// 시리얼 모니터에 질문을 입력하면 Grok API로 보내고 답을 출력합니다.
// 필요 라이브러리: ArduinoJson (라이브러리 매니저에서 설치)
#include <WiFi.h>
#include <WiFiClientSecure.h>
#include <HTTPClient.h>
#include <ArduinoJson.h>
#include "secrets.h"

const char* API_URL = "https://api.x.ai/v1/chat/completions";

String askGrok(const String& question) {
  WiFiClientSecure client;
  client.setInsecure();  // 학습용: 인증서 검증 생략
  HTTPClient http;
  http.begin(client, API_URL);
  http.addHeader("Content-Type", "application/json");
  http.addHeader("Authorization", String("Bearer ") + XAI_API_KEY);

  JsonDocument req;
  req["model"] = "grok-4";
  JsonArray msgs = req["messages"].to<JsonArray>();
  JsonObject sys = msgs.add<JsonObject>();
  sys["role"] = "system";
  sys["content"] = "짧고 쉽게 한국어로 답해줘.";
  JsonObject user = msgs.add<JsonObject>();
  user["role"] = "user";
  user["content"] = question;
  String body;
  serializeJson(req, body);

  int code = http.POST(body);
  String result;
  if (code == 200) {
    JsonDocument res;
    deserializeJson(res, http.getString());
    result = res["choices"][0]["message"]["content"].as<String>();
  } else {
    result = "오류: HTTP " + String(code);
  }
  http.end();
  return result;
}

void setup() {
  Serial.begin(115200);
  WiFi.begin(WIFI_SSID, WIFI_PASS);
  while (WiFi.status() != WL_CONNECTED) delay(500);
  Serial.println("와이파이 연결됨. 질문을 입력하세요.");
}

void loop() {
  if (Serial.available()) {
    String q = Serial.readStringUntil('\n');
    q.trim();
    if (q.length() == 0) return;
    Serial.println("Q: " + q);
    Serial.println("A: " + askGrok(q));
  }
}
