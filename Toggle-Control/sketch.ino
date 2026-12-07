int ledRed = 2;
int pushBtn = 4;

int currentState;
int preState = HIGH;
int ledState = LOW;

void setup(){
  pinMode(ledRed, OUTPUT);
  pinMode(pushBtn, INPUT_PULLUP);
}



void loop(){
  currentState = digitalRead(pushBtn);
if(currentState == LOW && preState == HIGH){
  ledState =! ledState;
}
digitalWrite(ledRed,ledState);
  preState = currentState;

}