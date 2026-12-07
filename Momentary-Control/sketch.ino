int ledRed = 2;
int pushBtn = 4;


void setup(){
  pinMode(ledRed, OUTPUT);
  pinMode(pushBtn, INPUT_PULLUP);
}



void loop(){
 int currentState = digitalRead(pushBtn);

if(currentState == HIGH){
digitalWrite(ledRed,LOW);  //led off
}else{
digitalWrite(ledRed, HIGH);//led on 
}
}