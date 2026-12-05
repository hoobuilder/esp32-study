// GPIO 4에 연결한 버튼을 누를 때마다 LED가 켜지고 꺼집니다.
// 버튼 한쪽은 GPIO 4, 다른 쪽은 GND에 연결 (내부 풀업 사용)
const int LED_PIN = 2;
const int BUTTON_PIN = 4;
bool ledOn = false;
int lastState = HIGH;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
}

void loop() {
  int state = digitalRead(BUTTON_PIN);
  if (lastState == HIGH && state == LOW) {  // 눌린 순간
    ledOn = !ledOn;
    digitalWrite(LED_PIN, ledOn);
    delay(50);  // 채터링 방지
  }
  lastState = state;
}
