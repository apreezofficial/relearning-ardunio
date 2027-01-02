// const int ledPin = LED_BUILTIN; //same as int ledPin = 13;
// int waitingTime = 100;
// //this is a line comment
// /**
// multi line comment lol
// */
// void setup() {
//   pinMode(ledPin, OUTPUT);
// }

// void loop() {
//   digitalWrite(ledPin, HIGH);
//   delay(waitingTime);

//   digitalWrite(ledPin, LOW);
//   delay(waitingTime);
  
// }

const int greenLed = 8;
const int redLed = 9;

void setup(){
  pinMode(greenLed , OUTPUT);
  pinMode(redLed , OUTPUT);
}

void loop(){
  digitalWrite(greenLed, HIGH);
  delay(150);

 digitalWrite(redLed, HIGH);
  delay(150);

  digitalWrite(greenLed, LOW);
  delay(150);
   digitalWrite(redLed, LOW);
  delay(150);
}
