// Flood Detection System
// ระบบตรวจจับระดับน้ำท่วม

int waterSensor = A0;

int greenLED = 2;
int yellowLED = 3;
int redLED = 4;
int buzzer = 5;

int waterValue = 0;

void setup() {

  Serial.begin(9600);

  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

}

void loop() {

  waterValue = analogRead(waterSensor);

  Serial.print("Water Level: ");
  Serial.println(waterValue);

  // ระดับน้ำปกติ
  if (waterValue <= 300) {

    digitalWrite(greenLED, HIGH);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);
    digitalWrite(buzzer, LOW);

    Serial.println("Status: NORMAL");

  }

  // ระดับน้ำเฝ้าระวัง
  else if (waterValue <= 600) {

    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);
    digitalWrite(buzzer, LOW);

    Serial.println("Status: WARNING");

  }

  // ระดับน้ำท่วม
  else {

    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);
    digitalWrite(buzzer, HIGH);

    Serial.println("Status: FLOOD ALERT!");

  }

  delay(500);

}
