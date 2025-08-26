#include <Arduino.h>

#include <FastLED.h>
CRGB monPixel;

void setup()
{
  FastLED.addLeds<WS2812, 27, GRB>(&monPixel, 1);
 
}

void loop()
{

  monPixel = CRGB(230, 255, 0);
  FastLED.show();
  delay(1000);

  monPixel = CRGB(0,0,0);
  FastLED.show();
  delay(1000);

}