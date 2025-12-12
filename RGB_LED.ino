//www.elegoo.com
//2016.12.8

// Define Pins
#define BLUE 5
#define GREEN 6
#define RED 3

#define delayTime 10  // fading time between colors

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
  digitalWrite(RED, LOW);
  digitalWrite(GREEN, LOW);
  digitalWrite(BLUE, LOW);
}

// define variables
int redValue;
int greenValue;
int blueValue;


void add_color(byte port, uint8_t time = delayTime) {
  int val = 0;
  for (int i = 0; i < 255; i++) {
    val += 1;
    analogWrite(port, val);
    delay(time);
  }
}

void remove_color(byte port, uint8_t time = delayTime) {
  int val = 255;
  for (int i = 0; i < 255; i++) {
    val -= 1;
    analogWrite(port, val);
    delay(time);
  }
}


void handle_two_colors(byte exitingPort, byte enteringPort, uint8_t time = delayTime) {
  int exitingVal = 255;
  int enteringVal = 0;
  for (int i = 0; i < 255; i++) {
    exitingVal -= 1;
    analogWrite(exitingPort, exitingVal);
    enteringVal += 1;
    analogWrite(enteringPort, enteringVal);
    delay(time);
  }
}

// main loop
void loop() {

  add_color(BLUE);
  remove_color(BLUE);
  add_color(GREEN);
  remove_color(GREEN);
  add_color(RED);


  handle_two_colors(RED, BLUE);
  handle_two_colors(BLUE, GREEN);
  handle_two_colors(GREEN, RED);

  remove_color(RED);
}
