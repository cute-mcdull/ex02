// 作业2：millis()实现LED 1Hz闪烁
const int ledPin = 2;
unsigned long lastToggleTime = 0;
const long interval = 500;
bool ledState = LOW;

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // 待补充逻辑
}