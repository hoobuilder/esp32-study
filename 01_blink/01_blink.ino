// 내장 LED를 1초 간격으로 깜빡입니다. (대부분의 ESP32 보드는 GPIO 2)
const int LED_PIN = 2;

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(1000);
  digitalWrite(LED_PIN, LOW);
  delay(1000);
}
