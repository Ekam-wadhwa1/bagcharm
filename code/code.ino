// made by ekam wadhwa
// helloo. and thanks for reading this

// libraries:
#include <Adafruit_GFX.h>
#include <Adafruit_NeoPixel.h>
#include <Adafruit_SSD1306.h>
#include <Wire.h>

// defining pins:
#define led 0
#define sda 4
#define scl 5
#define bzr 8
#define btn 9

// neopixel:
const int ledc = 20;
Adafruit_NeoPixel strip(ledc, led, NEO_GRB + NEO_KHZ800);

// oled:
const int screenw = 128;
const int screenh = 64;

Adafruit_SSD1306 display(screenw, screenh, &Wire, -1);
// mode:
int mode = 0;

// debounce:
bool lastReading = HIGH;
bool buttonState = HIGH;
unsigned long lastDebounceTime = 0;
const unsigned long DEBOUNCE_MS = 40;

void setup() {

  pinMode(btn, INPUT_PULLUP);

  pinMode(bzr, OUTPUT);

  Wire.begin(sda, scl);

  strip.begin();
  strip.setBrightness(50);
  strip.show();

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  display.display();
}

void loop() {

  bool reading = digitalRead(btn);
  reading != lastReading;
  lastDebounceTime = millis();
  lastReading = reading;

  if (millis() - lastDebounceTime > DEBOUNCE_MS)
    ;
  if (reading != buttonState)
    ;
  buttonState = reading;
  buttonState == LOW;

  mode = (mode + 1) % 3;

  tone(bzr, 1500, 40);
}