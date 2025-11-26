/*
  Blink Example - MCP Test Repository
  
  這是一個簡單的 Arduino LED 閃爍程式
  使用 Claude Desktop 的 GitHub MCP Server 建立
  
  建立日期: 2025-11-26
*/

const int LED_PIN = 13;  // 內建 LED 腳位

void setup() {
  pinMode(LED_PIN, OUTPUT);  // 設定 LED 腳位為輸出
  Serial.begin(9600);        // 啟動序列埠通訊
  Serial.println("Arduino Blink Example Started!");
}

void loop() {
  digitalWrite(LED_PIN, HIGH);   // 打開 LED
  Serial.println("LED ON");
  delay(1000);                   // 等待 1 秒
  
  digitalWrite(LED_PIN, LOW);    // 關閉 LED
  Serial.println("LED OFF");
  delay(1000);                   // 等待 1 秒
}
