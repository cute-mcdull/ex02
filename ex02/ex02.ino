// 作业2：使用millis()非阻塞实现LED 1Hz稳定闪烁
// 板载LED连接GPIO2
const int ledPin = 2;

// 记录上一次LED状态翻转的时间戳，单位ms
unsigned long lastToggleTime = 0;
// LED翻转间隔，500ms亮、500ms灭，周期1秒即1Hz
const long interval = 500;
// 记录LED当前的亮灭状态
bool ledState = LOW;

void setup() {
  // 初始化串口，波特率115200，用于输出调试信息
  Serial.begin(115200);
  // 将LED引脚设置为输出模式
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // 获取当前系统运行时间
  unsigned long currentTime = millis();
  
  // 时间差达到设定间隔时，翻转LED状态
  if (currentTime - lastToggleTime >= interval) {
    // 更新上一次翻转的时间
    lastToggleTime = currentTime;
    // 翻转LED状态
    ledState = !ledState;
    // 输出对应电平到LED引脚
    digitalWrite(ledPin, ledState);
    // 串口输出当前状态
    Serial.println(ledState ? "LED ON" : "LED OFF");
  }
}