// Aim : To study Photo resistor using Arduino

Input

const int ledPin = 12;
const int ldrPin = A0;

void setup() {
    Serial.begin(9600);
    pinMode(ledPin, OUTPUT);
    pinMode(ldrPin, INPUT);
}

void loop() {
    int ldr_status = analogRead(ldrPin);
    Serial.println(ldr_status);
    if (ldr_status < 800) {
        digitalWrite(ledPin, HIGH);
    }
    else {
        digitalWrite(ledPin, LOW);
    }
}