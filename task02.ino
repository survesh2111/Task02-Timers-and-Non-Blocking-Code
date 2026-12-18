const int redLED = 2;
const int greenLED = 3;

unsigned long previousRed = 0;
unsigned long previousGreen = 0;

const unsigned long redInterval = 500;
const unsigned long greenInterval = 1000;

bool redState = LOW;
bool greenState = LOW;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {
  unsigned long currentMillis = millis();

  // Red LED timing
  if (currentMillis - previousRed >= redInterval) {
    previousRed = currentMillis;
    redState = !redState;
    digitalWrite(redLED, redState);
  }

  // Green LED timing
  if (currentMillis - previousGreen >= greenInterval) {
    previousGreen = currentMillis;
    greenState = !greenState;
    digitalWrite(greenLED, greenState);
  }
}
