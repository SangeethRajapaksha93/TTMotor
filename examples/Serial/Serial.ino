/* Serial Motor Control Example
 * Created by Sangeeth Rajapaksha 
 * <sangeethrajapaksha225@gmail.com>
 * This example code is in the public domain.
 * 
 * Description:
 * This program demonstrates how to control the speed of a TT motor using serial communication.
 * You can send PWM values via the serial monitor, and the motor will adjust its speed accordingly.
 * 
 * Date: 3/23/2025
 */

#include <TTMotor.h>  // Include the TTMotor library for motor control

// Define the motor control pin
#define PIN 6

// Create a motor object to control the motor connected to the specified pin
TTMotor motor(PIN);

void setup() {
  Serial.begin(9600);  // Initialize serial communication at 9600 baud rate
  motor.begin();       // Initialize the motor
  delay(1000);         // Wait 1 second to allow motor initialization
}

void loop() {
  // Check if data is available from the serial input
  if (Serial.available()) {
    int pwmValue = Serial.parseInt();   // Read the PWM value from serial input
    motor.write(pwmValue);              // Set the motor speed to the received PWM value
  }
}
