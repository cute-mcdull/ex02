// 作业3：millis()非阻塞实现SOS摩斯码闪烁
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
  unsigned long now = millis();

  switch (currentState) {
    // 第一个S
    case S_DOT1_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S_DOT1_OFF;
        lastStateChangeTime = now;
      }
      break;
    case S_DOT1_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S_DOT2_ON;
        lastStateChangeTime = now;
      }
      break;
    case S_DOT2_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S_DOT2_OFF;
        lastStateChangeTime = now;
      }
      break;
    case S_DOT2_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S_DOT3_ON;
        lastStateChangeTime = now;
      }
      break;
    case S_DOT3_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S_DOT3_OFF;
        lastStateChangeTime = now;
      }
      break;
    case S_DOT3_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S_LETTER_GAP;
        lastStateChangeTime = now;
      }
      break;
    case S_LETTER_GAP:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= 2 * UNIT_TIME) {
        currentState = O_DASH1_ON;
        lastStateChangeTime = now;
      }
      break;

    // O
    case O_DASH1_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= 3 * UNIT_TIME) {
        currentState = O_DASH1_OFF;
        lastStateChangeTime = now;
      }
      break;
    case O_DASH1_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = O_DASH2_ON;
        lastStateChangeTime = now;
      }
      break;
    case O_DASH2_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= 3 * UNIT_TIME) {
        currentState = O_DASH2_OFF;
        lastStateChangeTime = now;
      }
      break;
    case O_DASH2_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = O_DASH3_ON;
        lastStateChangeTime = now;
      }
      break;
    case O_DASH3_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= 3 * UNIT_TIME) {
        currentState = O_DASH3_OFF;
        lastStateChangeTime = now;
      }
      break;
    case O_DASH3_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = O_LETTER_GAP;
        lastStateChangeTime = now;
      }
      break;
    case O_LETTER_GAP:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= 2 * UNIT_TIME) {
        currentState = S2_DOT1_ON;
        lastStateChangeTime = now;
      }
      break;

    // 第二个S
    case S2_DOT1_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S2_DOT1_OFF;
        lastStateChangeTime = now;
      }
      break;
    case S2_DOT1_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S2_DOT2_ON;
        lastStateChangeTime = now;
      }
      break;
    case S2_DOT2_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S2_DOT2_OFF;
        lastStateChangeTime = now;
      }
      break;
    case S2_DOT2_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S2_DOT3_ON;
        lastStateChangeTime = now;
      }
      break;
    case S2_DOT3_ON:
      digitalWrite(ledPin, HIGH);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = S2_DOT3_OFF;
        lastStateChangeTime = now;
      }
      break;
    case S2_DOT3_OFF:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= UNIT_TIME) {
        currentState = WORD_GAP;
        lastStateChangeTime = now;
      }
      break;

    // 一轮结束，长停顿
    case WORD_GAP:
      digitalWrite(ledPin, LOW);
      if (now - lastStateChangeTime >= 6 * UNIT_TIME) {
        currentState = S_DOT1_ON;
        lastStateChangeTime = now;
      }
      break;
  }
}