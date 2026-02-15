int ledPin1 = 9;
int ledPin2 = 11;
int ledPin3 = 6;       // The pin the LED is connected to
int brightness = 255;   // Brightness level (starts at 0, meaning off)
int fadeAmount = 50;   // How much to increase/decrease brightness by each step

void setup() {
  pinMode(led1Pin, OUTPUT);
  pinMode(led2Pin, OUTPUT);
  pinMode(led3Pin, OUTPUT);  // Set the LED pin to be an output so it can send signals
}

void loop() {
  // Change the brightness of the LED
  analogWrite(led1Pin, brightness);
  analogWrite(led2Pin, brightness);
  analogWrite(led3Pin, brightness);  // Set the LED brightness (0 = off, 255 = fully bright)
  
  // Change the brightness for the next time the loop runs
  brightness = brightness + fadeAmount;  // Increase the brightness by 5 each time
  
  // Reverse direction when the brightness reaches the limits (0 or 255)
  if (brightness <= 0 || brightness >= 255) {
    fadeAmount = -fadeAmount;  // Reverse the direction of the fade
  }

  delay(100);  // Pause for a short time (30 milliseconds) before updating the LED again
}
  // put your setup code here, to run once:
