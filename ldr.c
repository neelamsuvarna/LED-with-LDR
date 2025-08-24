int led1=2;
int led2=3;
int led3=4;
int led4=5;
int led5=6;
int ldr=A0;

void setup()
{
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(led5, OUTPUT);
  pinMode(ldr, INPUT);
  Serial.begin(9600);
}

void loop()
{ 
  int inn=analogRead(ldr);
  Serial.println("The Value of LDR is");
  Serial.println(inn);
  if(inn<=300){
    digitalWrite(led1, HIGH);delay(200);
    digitalWrite(led2,HIGH);delay(200);
    digitalWrite(led3,HIGH);delay(200);
    digitalWrite(led4,HIGH);delay(200);
    digitalWrite(led5,HIGH);delay(200);
    Serial.println("All lights are ON");
  }
  else{
    digitalWrite(led1, LOW);delay(200);
    digitalWrite(led2,LOW);delay(200);
    digitalWrite(led3,LOW);delay(200);
    digitalWrite(led4,LOW);delay(200);
    digitalWrite(led5,LOW); delay(200);
    Serial.println("All the lights are OFF");
  }
}
