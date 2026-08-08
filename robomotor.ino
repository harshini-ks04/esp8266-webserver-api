int M11=D0;
int M12=D1;
int M21=D2;
int M22=D3;

int EN1=D4;
int EN2=D5;
void fwd()
{
  digitalWrite(M11, HIGH);
  digitalWrite(M12, LOW);
  digitalWrite(M21, HIGH);
  digitalWrite(M22, LOW);
}
void rev()
{
  digitalWrite(M21, HIGH);
  digitalWrite(M11, LOW);
  digitalWrite(M22, HIGH);
  digitalWrite(M21, LOW);
}
void setup() {

  // put your setup code here, to run once:
  pinMode(M11,OUTPUT);
  pinMode(M12,OUTPUT);
  pinMode(M21,OUTPUT);
  pinMode(M22,OUTPUT);
  pinMode(EN1,OUTPUT);
  pinMode(EN2,OUTPUT);
  analogWrite(EN1,255);
  analogWrite(EN2,255);
  
}

void loop() {
  // put your main code here, to run repeatedly:
  fwd();
  delay(2000);
  delay(500);
  rev();
  delay(2000);


}
