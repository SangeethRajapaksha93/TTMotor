/* Smooth
 * Created by Sangeeth Rajapaksha 
 * <sangeethrajapaksha225@gmail.com>
 * This example code is in the public domain.
 * 
 * Description:
 * This program demonstrates smooth speed control of a TT motor using the TTMotor library.
 * It gradually increases and decreases the motor speed in both directions, creating a smooth 
 * and controlled motion.
 * 
 * Date: 3/23/2025
 */

#include <TTMotor.h>  // Include the TTMotor library for motor control

// Define the PWM range for controlling motor speed
#define PWM_MIN 150  // Minimum PWM for slowest speed
#define PWM_MAX 255  // Maximum PWM for fastest speed

// Define delay time for smooth transition
#define SMOOTH_DELAY 50

// Define the motor control pin
#define PIN 6

// Create a motor object to control the motor connected to the specified pin
TTMotor motor(PIN);

void setup() {
  motor.begin();  // Initialize the motor
  delay(1000);    // Wait 1 second to allow motor initialization
}

void loop() {

  // Smoothly increase motor speed from PWM_MIN to PWM_MAX
  for (int i = PWM_MIN; i <= PWM_MAX; i++) {
    motor.write(i);       // Adjust motor speed to the current PWM value
    delay(SMOOTH_DELAY);  // Delay to allow motor speed adjustment
  }

  // Smoothly decrease motor speed from PWM_MAX to PWM_MIN
  for (int i = PWM_MAX; i >= PWM_MIN; i--) {
    motor.write(i);       // Adjust motor speed to the current PWM value
    delay(SMOOTH_DELAY);  // Delay to allow motor speed adjustment
  }

  motor.write(0);  // Stop the motor by setting PWM to 0
  delay(1000);     // Wait for 1 second before reversing direction

  // Smoothly increase motor speed in reverse direction
  for (int i = -PWM_MIN; i >= -PWM_MAX; i--) {
    motor.write(i);       // Adjust motor speed to the current negative PWM value
    delay(SMOOTH_DELAY);  // Delay to allow motor speed adjustment
  }

  // Smoothly decrease motor speed in reverse direction
  for (int i = -PWM_MAX; i <= -PWM_MIN; i++) {
    motor.write(i);       // Adjust motor speed to the current negative PWM value
    delay(SMOOTH_DELAY);  // Delay to allow motor speed adjustment
  }

  motor.write(0);  // Stop the motor by setting PWM to 0
  delay(1000);     // Wait for 1 second before starting the loop again
}
