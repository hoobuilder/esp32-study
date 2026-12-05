# ESP32 학습 노트

ESP32를 처음 배우면서 정리하는 예제 모음입니다. Arduino IDE 기준이며, 마지막 예제에서는 ESP32에서 Grok API를 직접 호출해 봅니다.

## 준비물
- ESP32 개발보드 (ESP32-DevKitC 등), USB 케이블
- Arduino IDE + ESP32 보드 패키지 (보드 매니저에서 `esp32` 설치)

## 예제 목록
| 폴더 | 내용 |
|---|---|
| `01_blink` | 내장 LED 깜빡이기 |
| `02_button` | 버튼 입력으로 LED 켜고 끄기 |
| `03_wifi` | 와이파이 연결하고 IP 확인하기 |
| `04_grok_api` | 와이파이로 Grok API에 질문 보내고 답 받기 |

## Grok API 예제 사용법
1. `04_grok_api/secrets.example.h`를 `secrets.h`로 복사합니다.
2. 와이파이 이름·비밀번호와 xAI API 키를 넣습니다. (`secrets.h`는 깃에 올리지 않습니다)
3. 업로드 후 시리얼 모니터(115200)에 질문을 입력하면 답이 출력됩니다.
