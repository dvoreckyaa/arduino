const int BUTTON_PIN = 5; 
const int LED_PIN = 4;

bool ledState = false;       // Current LED state
bool lastButtonState = HIGH; // Previous button state

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  // Call our function in the main loop
  int ledStatus = toggleLED();

  // Serial.println(ledStatus);
}

/**
 * @brief Function to handle button press and toggle.
 *
 * @details
 * Used to toggle the button state.
 * @return Current button state HIGH or LOW.
 */
 int toggleLED() {
  bool currentButtonState = digitalRead(BUTTON_PIN);

  // Detect button press moment (transition from HIGH to LOW)
  if (lastButtonState == HIGH && currentButtonState == LOW) {
    ledState = !ledState;           // Toggle state to opposite
    digitalWrite(LED_PIN, ledState); // Update LED
    delay(15);                      // Debounce protection
  }

  // Save state for next iteration
  lastButtonState = currentButtonState;

  return ledState;
}
