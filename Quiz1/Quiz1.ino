// Delcare variables for pins and button as constants

// I kinda gave up on the breadboarding since I am a lost cause in that concept

const int buttonR = 2;
const int buttonB = 3;
const int buttonG = 4;

const int red = 5;
const int blue = 6;
const int green = 7;

// State of the buttons
int buttonRState = 0;
int buttonGState = 0;
int buttonBState = 0;

// Set for the buttons and LED to be configured
void setup() {

  pinMode(buttonR, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  pinMode(buttonG, INPUT_PULLUP);
  pinMode(red, OUTPUT);
  pinMode(blue, OUTPUT);
  pinMode(green, OUTPUT);
}


void loop() {
  buttonRState = digitalRead(buttonR);
  buttonGState = digitalRead(buttonG);
  buttonBState = digitalRead(buttonB);

   
  if (buttonRState== HIGH) {
    analogWrite(5, 255); //Turns on Red with full brightness 
  } else {
    analogWrite(5, 0); // If the button is not pressed, red is off 
  }
   if (buttonBState == HIGH) {
    analogWrite(6, 255); // Turns on Blue with full brightness
  } else {
    analogWrite(6, 0);   // Turn off Blue
  }

   if (buttonGState == HIGH) {
    analogWrite(7, 255); // Turns on Green with full brightness
  } else {
    analogWrite(7, 0);   // Turn off green
  }
}