int IN3 = 11;
int IN4 = 10;
int ENB = 9;

int r5 = 12;
int r6 = 13;

int speed = 100;
char x;

void setup() {

  Serial.begin(9600);   // REQUIRED for HC-06

  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(r5, OUTPUT);
  pinMode(r6, OUTPUT);
}

void loop() {

  if (Serial.available()) {
    x = Serial.read();
    Serial.println(x);
  }

  // Relay 1 (Pin 12)
  if (x == '1') {
    digitalWrite(r5, HIGH); // ON
  }
  else if (x == '2') {
    digitalWrite(r5, LOW);  // OFF
  }

  // Relay 2 (Pin 13)
  else if (x == '3') {
    digitalWrite(r6, HIGH); // ON
  }
  else if (x == '4') {
    digitalWrite(r6, LOW);  // OFF
  }

  // Motor forward
  else if (x == '5') {
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
    analogWrite(ENB, speed);
  }

  // Motor backward
  else if (x == '6') {
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
    analogWrite(ENB, speed);
  }

  // Motor stop
  else if (x == '4') {
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
    analogWrite(ENB, 0);
  }

}

