int dig = LED_BUILTIN;
int an = A0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  Serial.println(analogRead(an));
  if (analogRead(an) > 570)
  {
    digitalWrite(dig, HIGH);
    delay(300);
  }
  digitalWrite(dig, LOW);
}
