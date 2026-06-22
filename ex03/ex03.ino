// 作业3：millis()非阻塞实现SOS闪烁信号
const int ledPin = 2;
#define UNIT_TIME 200  // 摩斯码基础时间单位

// SOS全流程状态枚举
enum SosState {
  // 第一个S（三短）
  S_DOT1_ON, S_DOT1_OFF,
  S_DOT2_ON, S_DOT2_OFF,
  S_DOT3_ON, S_DOT3_OFF,
  S_LETTER_GAP,
  // O（三长）
  O_DASH1_ON, O_DASH1_OFF,
  O_DASH2_ON, O_DASH2_OFF,
  O_DASH3_ON, O_DASH3_OFF,
  O_LETTER_GAP,
  // 第二个S（三短）
  S2_DOT1_ON, S2_DOT1_OFF,
  S2_DOT2_ON, S2_DOT2_OFF,
  S2_DOT3_ON, S2_DOT3_OFF,
  WORD_GAP  // 单词间隔，一轮结束
};

SosState currentState = S_DOT1_ON;
unsigned long lastStateChangeTime = 0;

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // 待补充状态切换逻辑
}