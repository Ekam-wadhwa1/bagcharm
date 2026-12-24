#include <Adafruit_GFX.h>
#include <Adafruit_NeoPixel.h>
#include <Adafruit_SSD1306.h>
#include <Wire.h>

// included the libraries to use inthis code

#define led 0
#define sda 4
#define scl 5
#define bzr 8
#define btn 9

const int ledc = 20;
Adafruit_NeoPixel strip(ledc, led, NEO_GRB + NEO_KHZ800);

const int screenw = 128;
const int screenh = 64;

Adafruit_SSD1306 display(screenw, screenh, &Wire, -1);

int mode = 0;

void setup() {
  pinMode(btn, INPUT_PULLUP);

  pinMode(bzr, OUTPUT);

  wire.begin(sda, scl);

  strip.begin();
  strip.setBrightness(50);
  strip.show();

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C) display.clearDisplay();
  display.display();
}

void loop() {}