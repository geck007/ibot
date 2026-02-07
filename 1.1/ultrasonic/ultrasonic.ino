const int trig = 7;
const int echo = 6;

void setup() {
  Serial.begin(9600);
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(10);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  int travelTime = pulseIn(echo, HIGH);

  Serial.print("Distance: ");
  Serial.print((travelTime * 0.0343) / 2);
  Serial.println(" cm");
}
