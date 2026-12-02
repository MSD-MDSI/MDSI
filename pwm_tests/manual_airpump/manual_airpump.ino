#define AIRPUMP_PIN 3

void setup() {
  Serial.begin(115200);
  pinMode(AIRPUMP_PIN, OUTPUT);
}

int incomingByte = 0;
bool pump_toggle = true;

void loop() {
    //analogWrite(airPumpPin, 175);
    if (Serial.available() > 0) {
        incomingByte = Serial.read();
        incomingByte = Serial.read();
        Serial.print("I received: ");
        Serial.println(incomingByte, DEC);
        pump_toggle = !pump_toggle;
    }
    if(pump_toggle){
        analogWrite(AIRPUMP_PIN, 175);
    }else{
        analogWrite(AIRPUMP_PIN, 0);
    }
}