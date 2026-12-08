/**
 * @brief Describe your system
 * @author First Last
 * @date Month Year
 */

#include "pitches.h"
#include <Tone.h>

int buttonOne = 8;
int buttonTwo = 9;
int buttonThree = 10;
int rightBuzzPin = 5;
int leftBuzzPin = 3;
boolean playing = false;
Tone right;
Tone left;
int pressed = false;

struct Note{
  unsigned short leftNote;
  unsigned short rightNote;
};

struct Note * song;

#include "songs.h"

void setup() {
    pinMode(buttonOne, INPUT_PULLUP);
    pinMode(buttonTwo, INPUT_PULLUP);
    pinMode(buttonThree, INPUT_PULLUP);
    right.begin(rightBuzzPin);
    left.begin(leftBuzzPin);
    pinMode(leftBuzzPin, OUTPUT);
    pinMode(rightBuzzPin, OUTPUT);
    Serial.begin(9600);
}

void loop() {
  int counter = 0;
  Serial.println(pressed);
  if (digitalRead(buttonOne) == 0) {
    if (!pressed) {
      playing = true;
      pressed = true;
      song = songOne;
    }
  }

  else if (digitalRead(buttonTwo) == 0) {
    if (!pressed) {
      playing = true;
      pressed = true;
      song = songTwo;
    }
  }

  else if (digitalRead(buttonThree) == 0) {
    if (!pressed) {
      playing = true;
      pressed = true;
      song = songThree;
    }
  }
  
  else  {
    pressed = false;
  }
  
  while (playing) {
    if (song[counter].leftNote == 1){
      right.stop();
      left.stop();
      playing = false;
      break;
    }
    if (song[counter].leftNote == 0){
      right.stop();
      left.stop();
    }
    else {
      left.play(song[counter].leftNote);
      right.play(song[counter].rightNote);
    }
    counter++;
    delay(350);
    if (digitalRead(buttonOne) == 0 || digitalRead(buttonTwo) == 0 || digitalRead(buttonThree) == 0) {
      if (!pressed) {
        pressed = true;
        right.stop();
        left.stop();
        playing = false;
        break;
      }
    }
    else {
      Serial.println(2);
      pressed = false;
    }
      
  }
    
}
  



