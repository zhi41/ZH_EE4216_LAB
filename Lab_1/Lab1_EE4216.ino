#include <Adafruit_NeoPixel.h>
// must install above lib before using this code in Arduino IDE. 

// Define the GPIO pin where the built-in RGB LED is connected
#define LED_PIN GPIO_NUM_38  // Adjust this pin number to your specific board's configuration

// Define the number of LEDs in the strip. For a single built-in RGB LED, this is 1.
#define NUM_LEDS 1

// Create an instance of the Adafruit_NeoPixel class
Adafruit_NeoPixel strip = Adafruit_NeoPixel(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  Serial.begin(115200);
  
  // Initialize the NeoPixel library
  strip.begin();
  strip.show(); // Initialize all pixels to 'off'
  
  Serial.println("Onboard LED blink starts");
}

void loop() {
  strip.setPixelColor(0, strip.Color(244,164,96)); // sandy brown color
  strip.show();
  delay(1000); 
  
  strip.setPixelColor(0, strip.Color(255,69,0)); // orange red color
  strip.show();
  delay(1000); 

  strip.setPixelColor(0, strip.Color(0,128,0)); // Green color
  strip.show();
  delay(1000); 


  strip.setPixelColor(0, strip.Color(244,164,96)); // sandy brown color
  strip.show();
  delay(1000); 
  
  strip.setPixelColor(0, strip.Color(255,69,0)); // orange red color
  strip.show();
  delay(1000); 

  strip.setPixelColor(0, strip.Color(0,128,0)); // Green color
  strip.show();
  delay(1000); 
}