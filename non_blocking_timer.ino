
// Project: Non-Blocking Multi-Task Timer

const int ledPin = 13;

// Previous execution times
unsigned long previousLedTime = 0;
unsigned long previousSerialTime = 0;

// Different task intervals
const unsigned long ledInterval = 500;
const unsigned long serialInterval = 1000;

bool ledState = LOW;

void setup() {

  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);

  Serial.println("Non-Blocking Timer Started");
}

void loop() {

  // Read current time
  unsigned long currentTime = millis();

  // TASK 1: LED operation (500 ms)
  if (currentTime - previousLedTime >= ledInterval) {

    previousLedTime = currentTime;

    ledState = !ledState;

    digitalWrite(ledPin, ledState);
  }

  // TASK 2: Serial message (1000 ms)
  if (currentTime - previousSerialTime >= serialInterval) {

    previousSerialTime = currentTime;

    Serial.println("Task 2: Timer is running!");
  }

}
