// 1. Define an array of pins connected to the light sensors
const int SENSOR_PINS[] = {A3, A2, A6}; 

// 2. Automatically calculate the number of sensors in the array
const int NUM_SENSORS = sizeof(SENSOR_PINS) / sizeof(SENSOR_PINS[0]);

void setup() {
  // Initialize serial communication at 9600 baud rate
  Serial.begin(9600); 
  
  // Configure each pin in the array as an input
  for (int i = 0; i < NUM_SENSORS; i++) {
    pinMode(SENSOR_PINS[i], INPUT);
  }
}

void loop() {
  // Read and process each sensor sequentially
  for (int i = 0; i < NUM_SENSORS; i++) {
    // Read the raw analog value (ranges from 0 to 1023)
    int rawValue = analogRead(SENSOR_PINS[i]);
    
    // Inverted mapping: 1023 (dark) becomes 0%, 0 (bright) becomes 100%
    int lightPercent = map(rawValue, 0, 1023, 100, 0);

    // Print data with the sensor index to the Serial Monitor
    Serial.print("Sensor ");
    Serial.print(i);
    Serial.print(" -> Raw: ");
    Serial.print(rawValue);
    Serial.print(" | Light: ");
    Serial.print(lightPercent);
    Serial.println("%");
  }
  
  // Print a separator line between complete reading cycles
  Serial.println("-----------------------------");

  // Wait 500 milliseconds before the next reading cycle
  delay(1500); 
}
