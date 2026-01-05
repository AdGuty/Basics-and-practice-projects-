int BOTON1=12;
int datos=0;
int izqA=3;
int izqB=4;
int derA=5;
int derB=6;
int DISTANCIA;
int DURACION;
int ECHO=10;
int TRIG=11;
int SENSOR1=A1;
int LSENSOR1=0;
int SENSOR2=A0;
int LSENSOR2=0;
int SENSOR3=A2;
int LSENSOR3=0;

void setup() {
Serial.begin(9600);
pinMode(izqA,OUTPUT);
pinMode(izqB,OUTPUT);
pinMode(derA,OUTPUT);
pinMode(derB,OUTPUT);
pinMode(TRIG,OUTPUT);
pinMode(ECHO,INPUT);
digitalWrite(TRIG,LOW);
}

int DistanciaCal(){
  digitalWrite(TRIG,LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG,HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG,LOW);
  DURACION=pulseIn(ECHO,HIGH);
  DISTANCIA=DURACION*0.034/2;
  return DISTANCIA;
}

void loop() {
 
  LSENSOR1=digitalRead(SENSOR1);
  LSENSOR2=digitalRead(SENSOR2);
  LSENSOR3=digitalRead(SENSOR3);
  DISTANCIA=DistanciaCal();
  Serial.println(DISTANCIA);

   if(LSENSOR1==1 || LSENSOR2==1){
    analogWrite(derA,0);
    analogWrite(derB,200);
    analogWrite(izqA,200);
    analogWrite(izqB,0);
    delay(1);
    }
    else{
    //deteccion de oponente
  if(DISTANCIA<=20){
     analogWrite(derA,0);
     analogWrite(derB,200);
     analogWrite(izqA,200);
     analogWrite(izqB,0);
     delay(1);
  }
//no detecta opotente
  if(DISTANCIA>=20){
    analogWrite(derA,200);
    analogWrite(derB,0);
    analogWrite(izqA,0);
    analogWrite(izqB,100);
    delay(1);
  }
    }
}
