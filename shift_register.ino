const int latchPin = 12; // Pin 12 on HC595
const int clockPin = 13; // Pin 11 on HC595
const int dataPin = 11;  // Pin 14 on HC595

const int btnPin = 10; //Button input pin

//Defines the inital false states of the program
bool change = false;
bool lastState = true;

//Starts off as 0 :D
byte count = 0;

void setup() {
  pinMode(latchPin, OUTPUT);
  pinMode(dataPin, OUTPUT);  
  pinMode(clockPin, OUTPUT);

  pinMode(btnPin, INPUT_PULLUP);
}

void loop() {

//Reads the states and defines it as a variable
  bool state = digitalRead(btnPin);

  if((state == LOW) && (lastState == HIGH)){
    change = true;
  //Begins a change
  }

  lastState = state; //Flips the state to allow that 1 press = +1 counter

  if(change) {

//+1 to the counter
    count++;


    digitalWrite(latchPin, LOW);          
    shiftOut(dataPin, clockPin, MSBFIRST, count); //Defines the shifts (Least significant digit (1))
    digitalWrite(latchPin, HIGH);         

    change = false;  //Change is now false, ending the loop

    delay(67); //Six seven *moves hand agressivly
  }

//February 22, 2026
//This is a byte counter using a shift register :D
}
