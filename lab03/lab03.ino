// 实验3：PWM呼吸灯实验（旧版兼容写法）
const int ledPin = 2;          // 板载LED引脚
const int freq = 5000;         // PWM频率 5000Hz
const int resolution = 8;      // PWM分辨率 8位（0-255）
const int ledChannel = 0;      // PWM通道号（0-15任选）

void setup() {
  Serial.begin(115200);
  // 配置PWM通道参数
  ledcSetup(ledChannel, freq, resolution);
  // 将引脚绑定到PWM通道
  ledcAttachPin(ledPin, ledChannel);
}

void loop() {
  // LED逐渐变亮
  for(int dutyCycle = 0; dutyCycle <= 255; dutyCycle++){
    ledcWrite(ledChannel, dutyCycle);
    delay(10);
  }

  // LED逐渐变暗
  for(int dutyCycle = 255; dutyCycle >= 0; dutyCycle--){
    ledcWrite(ledChannel, dutyCycle);
    delay(10);
  }
  
  Serial.println("Breathing cycle completed");
}