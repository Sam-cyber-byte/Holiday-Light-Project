#include <FastLED.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

//array lists for pattern 1
int greenLEDs[] = {   68,150,153,154,166,164,169,170,171,181,180,179,185,186,188,198,197,196,195,201,203,214,213  };
int yellowLEDs[] = {    52,59,60,75,76,84,178,189  };
int redLEDs[] = {    54,57,70,73,86,71,69,165,172,202  };
int blueLEDs[] = {  53,55,56,58,72,74,87,85,182,217,187    };
int brownLEDs[] = {   183,184   };


//array lists for pattern 2
int green2LEDs[] = { 52,59,60,75,76,84,150,154,165,164,166,169,171,172,182,181,180,185,186,187,188,195,198,201,202,203,213,217 };
int red2LEDs[] = {  53,56,55,72,87,74,85,58,153,214,196  };
int blue2LEDs[] = {  54,57,70,69,71,73,86,170,197,179  };
int yellow2LEDs[] = { 68,178,189  };
int brown2LEDs[] = {  183,184  };

//array lists for pattern 3
int green3LEDs[] = { 54,57,70,73,86,71,69,150,153,154,165,169,170,171,172,182,181,179,186,187,188,198,197,196,201,203,214,213,217,165 };
int red3LEDs[] = { 68,166,180,202 };
int blue3LEDs[] = { 52,59,60,76,75,84,164,185,195  };
int yellow3LEDs[] = { 53,58,74,85,55,56,72,87,178,189  };
int brown3LEDs[] = {  183,184  };


void setup() {
  delay(1000);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(10);
  delay(500);
}

void setLEDColors(int* LEDs, int numLEDs, CRGB color) {
  for (int i = 0; i < numLEDs; i++) {
    leds[LEDs[i]] = color;
  }
}

void loop() {
  
  // Set pattern one
  setLEDColors(greenLEDs, sizeof(greenLEDs) / sizeof(greenLEDs[0]), CRGB(0, 255, 0));
  setLEDColors(yellowLEDs, sizeof(yellowLEDs) / sizeof(yellowLEDs[0]), CRGB(255, 255, 0));
  setLEDColors(redLEDs, sizeof(redLEDs) / sizeof(redLEDs[0]), CRGB(255, 0, 0));
  setLEDColors(blueLEDs, sizeof(blueLEDs) / sizeof(blueLEDs[0]), CRGB(0, 0, 255));
  setLEDColors(brownLEDs, sizeof(brownLEDs) / sizeof(brownLEDs[0]), CRGB(150, 75, 0));

  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();


 // Set pattern two
  setLEDColors(green2LEDs, sizeof(green2LEDs) / sizeof(green2LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(red2LEDs, sizeof(red2LEDs) / sizeof(red2LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(blue2LEDs, sizeof(blue2LEDs) / sizeof(blue2LEDs[0]), CRGB(0, 0, 255));
  setLEDColors(yellow2LEDs, sizeof(yellow2LEDs) / sizeof(yellow2LEDs[0]), CRGB(255, 255, 0));
  setLEDColors(brown2LEDs, sizeof(brown2LEDs) / sizeof(brown2LEDs[0]), CRGB(150, 75, 0));
  
  // Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();

// set pattern three
  setLEDColors(green3LEDs, sizeof(green3LEDs) / sizeof(green3LEDs[0]), CRGB(0, 255, 0));
  setLEDColors(red3LEDs, sizeof(red3LEDs) / sizeof(red3LEDs[0]), CRGB(255, 0, 0));
  setLEDColors(blue3LEDs, sizeof(blue3LEDs) / sizeof(blue3LEDs[0]), CRGB(0, 0, 255));
  setLEDColors(yellow3LEDs, sizeof(yellow3LEDs) / sizeof(yellow3LEDs[0]), CRGB(255, 255, 0));
  setLEDColors(brown3LEDs, sizeof(brown3LEDs) / sizeof(brown3LEDs[0]), CRGB(150, 75, 0));

// Wait for 1 second
  FastLED.show();
  delay(1000);

  // Clear all LEDs
  FastLED.clear();
}
