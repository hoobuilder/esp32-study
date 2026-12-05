// 와이파이에 연결하고 받은 IP 주소를 시리얼 모니터에 출력합니다.
#include <WiFi.h>

const char* WIFI_SSID = "와이파이이름";
const char* WIFI_PASS = "비밀번호";

void setup() {
  Serial.begin(115200);
  WiFi.begin(WIFI_SSID, WIFI_PASS);
  Serial.print("연결 중");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();
  Serial.print("연결됨! IP: ");
  Serial.println(WiFi.localIP());
}

void loop() {}
