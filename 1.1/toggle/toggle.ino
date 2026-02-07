const int btn = 2;
const int light = 7;

int lightOn = LOW;
int lastBtnPos = HIGH;

void setup() {
  pinMode(btn, INPUT_PULLUP);
  pinMode(light, OUTPUT);
}

void loop() {
  int currentRead = digitalRead(btn);
    
  static int confirmedState = HIGH;
  if (currentRead != confirmedState) {
    confirmedState = currentRead;
    if (confirmedState == LOW) {
      lightOn = !lightOn;
      digitalWrite(light, lightOn);
    }
  }

  lastBtnPos = currentRead;
}
