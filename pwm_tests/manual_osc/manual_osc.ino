// Linear Actuator PWM output pin
#define LAC_PWM_PIN 5


void setup() {
  Serial.begin(115200);

  // Configure airpump
  pinMode(LAC_PWM_PIN, OUTPUT);
  analogWrite(LAC_PWM_PIN, 255);
  delay(1000);
}
int incomingByte = 0; // for incoming serial data
bool pump_toggle = false;

void loop() {
        analogWrite(LAC_PWM_PIN, 255);
        delay(1000);

        // Extend actuator
        analogWrite(LAC_PWM_PIN, 180);
        delay(1000);
}