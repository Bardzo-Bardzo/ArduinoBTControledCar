/*data prac sierpień-wrzesień 2025*/
#include <SoftwareSerial.h>

SoftwareSerial BT (2, 3); // RX, TX

int pin_1=12;
int pin_2=11;
int pin_3=10;
int pin_4=9;
int en_1=6;
int en_2=5;
int valSpeed=255;


void setup() {
  Serial.begin(9600);

  BT.begin(9600); // HC-06 Usually default baud-rate

  pinMode(pin_4, OUTPUT);
  pinMode(pin_3, OUTPUT);
  pinMode(pin_2, OUTPUT);
  pinMode(pin_1, OUTPUT);
  pinMode(en_1, OUTPUT);
  pinMode(en_2, OUTPUT);

  valSpeed=255;

  analogWrite(en_1, valSpeed);
  analogWrite(en_2, valSpeed);
}

void setspeed(int spVal){
  valSpeed=spVal;
  analogWrite(en_1, valSpeed);
  analogWrite(en_2, valSpeed);  
}

void loop() {

  if (BT.available()) // receive data if available.
  {
    while (BT.available()) // "keep receiving".
    {
      delay (10); // Delay added to make thing stable
      char inputvalue = char(BT.read());

    if (inputvalue == 'F') {
      digitalWrite(pin_1, HIGH);
      digitalWrite(pin_2, LOW);
      digitalWrite(pin_3, HIGH);
      digitalWrite(pin_4, LOW);
    }
    else if (inputvalue == 'B') {
      digitalWrite(pin_1, LOW);
      digitalWrite(pin_2, HIGH);
      digitalWrite(pin_3, LOW);
      digitalWrite(pin_4, HIGH);
    }
  else if (inputvalue == 'R') {
      digitalWrite(pin_1, HIGH);
      digitalWrite(pin_2, LOW);
      digitalWrite(pin_3, LOW);
      digitalWrite(pin_4, HIGH);
    }
    else if (inputvalue == 'L') {
      digitalWrite(pin_1, LOW);
      digitalWrite(pin_2, HIGH);
      digitalWrite(pin_3, HIGH);
      digitalWrite(pin_4, LOW);
    }        
  /*  else if (inputvalue == 'R') {
      digitalWrite(pin_1, LOW);
      digitalWrite(pin_2, LOW);
      digitalWrite(pin_3, HIGH);
      digitalWrite(pin_4, LOW);
    }
    else if (inputvalue == 'L') {
      digitalWrite(pin_1, HIGH);
      digitalWrite(pin_2, LOW);
      digitalWrite(pin_3, LOW);
      digitalWrite(pin_4, LOW);
    }*/
    else if (inputvalue == 'S') {
      digitalWrite(pin_1, LOW);
      digitalWrite(pin_2, LOW);
      digitalWrite(pin_3, LOW);
      digitalWrite(pin_4, LOW);
    }
    else if(inputvalue=='0'){setspeed(0);}
    else if(inputvalue=='1'){setspeed(100);}
    else if(inputvalue=='2'){setspeed(120);}
    else if(inputvalue=='3'){setspeed(145);}
    else if(inputvalue=='4'){setspeed(175);}
    else if(inputvalue=='5'){setspeed(195);}
    else if(inputvalue=='6'){setspeed(200);}
    else if(inputvalue=='7'){setspeed(215);}
    else if(inputvalue=='8'){setspeed(235);}
    else if(inputvalue=='9'){setspeed(255);}
    }
  }
}
