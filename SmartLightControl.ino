int LDRPin = A0;       // аналогов пин за фоторезистора
int LEDPin = 9;        // пин за LED
int threshold = 350;   // праг за тъмнина (може да се настрои)

void setup() {
  pinMode(LEDPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int LDRValue = analogRead(LDRPin);  // четене на светлината

  if (LDRValue < threshold) {         // ако е тъмно
    digitalWrite(LEDPin, HIGH);      // включи LED
    Serial.println("NIGHT");
  } else {                            // ако е светло
    digitalWrite(LEDPin, LOW);       // изключи LED
    Serial.println("DAY");
  }

  delay(500); // малко забавяне
}
