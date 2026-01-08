const int pH_pin = A0;
float pH_output = 0;
float pH_step;
int pH_analog_value;
double pH_voltage;
int pH_value;
float voltage;

float PH4 = 3.69; //3.73
float PH7 = 3.33; //3.40

// float PH4 = 2.88;
// float PH7 = 2.55;

void setup() {
  pinMode(pH_pin, INPUT);
  Serial.begin(9600);
}

void loop() {
  //* Code to print voltage only (awal kalibrasi)
  // pH_value = analogRead(pH_pin);
  // voltage = pH_value * (5.0 / 1024.0);
  // Serial.print("Voltage: ");
  // Serial.println(voltage, 2);
  // delay(1000);

  //* Code to print ph value * voltage
  int pH_analog_value = analogRead(pH_pin);
  Serial.print("pH ADC Value: ");
  Serial.println(pH_analog_value);

  pH_voltage = pH_analog_value * (5.0 / 1024.0);
  Serial.print("pH Voltage: ");
  Serial.println(pH_voltage, 2);

  pH_step = (PH4 - PH7) / 3.0;
  pH_output = 7.00 + (PH7 - pH_voltage) / pH_step;
  Serial.print("pH Output: ");
  Serial.println(pH_output, 2);
  delay(2000);

  pH_value = analogRead(pH_pin);
  voltage = pH_value * (5.0 / 1023.0);
  Serial.print("Voltage: ");
  Serial.println(voltage, 2);
  Serial.println("");
  delay(1000);
}