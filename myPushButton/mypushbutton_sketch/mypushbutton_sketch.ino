  int pushbutton = 8;
  int LED = 2;
  int buttonState = 0;
  int lastBtnState = 0;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(pushbutton,INPUT);
  pinMode(LED,OUTPUT);
  digitalWrite(LED,LOW);

}

void loop() {
  // put your main code here, to run repeatedly:
  buttonState = digitalRead(pushbutton);

  Serial.println(buttonState);
  if (buttonState == HIGH){
      digitalWrite(LED,HIGH);
    } else{
      digitalWrite(LED,LOW);
    }
  }

