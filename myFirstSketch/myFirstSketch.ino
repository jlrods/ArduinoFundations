int LED = 13;
int counter=0;
void setup() {
  // put your setup code here, to run once:
pinMode(LED,OUTPUT);
pinMode(2,OUTPUT);
Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
counter = counter + 1;
Serial.print("Blink Number:  ");
Serial.println(counter);
digitalWrite(2,HIGH);
digitalWrite(LED,LOW);
delay(750);
digitalWrite(2,LOW);
digitalWrite(LED,HIGH);
delay(750);
}
