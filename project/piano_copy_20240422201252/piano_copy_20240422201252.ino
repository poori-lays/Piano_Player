#include <Vector.h>

int but1 = 2;
int but2 = 3;
int but3 = 4;
int but4 = 5;
int but5 = 6;
int but6 = 7;
int but7 = 8;
int but8 = 9;
int butplay=11;
int buzzer = 13;
int count=0;

int arr[500]={0};
int ind=0;

void setup()
{
  // Serial.begin(9600);
  //let's declare the button pins as input
  pinMode(but1,INPUT);
  pinMode(but2,INPUT);
  pinMode(but3,INPUT);
  pinMode(but4,INPUT);
  pinMode(but5,INPUT);
  pinMode(but6,INPUT);
  pinMode(but7,INPUT);
  pinMode(but8,INPUT);
  //declare buzzer pin as output
  pinMode(buzzer,OUTPUT);
  
}

void loop()
{
  // read the value from buttons
  int b1 = digitalRead(but1);
  int b2 = digitalRead(but2);
  int b3 = digitalRead(but3);
  int b4 = digitalRead(but4);
  int b5 = digitalRead(but5);
  int b6 = digitalRead(but6);
  int b7 = digitalRead(but7);
  int b8 = digitalRead(but8);
  if (digitalRead(butplay)){
    for (int i=0; i<ind; i++){
      int a=arr[i];
      Serial.println(a);
        if( a == 1 ){
        tone(buzzer,300,100);
      }
        if( a == 2 ){
        tone(buzzer,400,100);
      }
        if( a == 3 ){
        tone(buzzer,500,100);
      }
        if( a == 4 ){
        tone(buzzer,600,100);
      }
        if( a == 5 ){
        tone(buzzer,700,100);
      }
        if( a == 6 ){
        tone(buzzer,800,100);
      }
        if( a == 7 ){
        tone(buzzer,900,100);
      }
        if( a == 8 ){
        tone(buzzer,1000,100);
      }
      delay(300); //300
    }
    ind=0;
    count=0;
  }
  if (!b1 && !b2 && !b3 && !b4 && !b5 && !b6 && !b7 && !b8){
    count++;
    delay(100);
    return;
  }
  if( b1 == 1 ){
     arr[ind++]=1;
     tone(buzzer,300,100);
  }
    if( b2 == 1 ){
     arr[ind++]=2;1
     tone(buzzer,400,100);
  }
    if( b3 == 1 ){
     arr[ind++]=3;
     tone(buzzer,500,100);
  }
    if( b4 == 1 ){
     arr[ind++]=4;
     tone(buzzer,600,100);
  }
    if( b5 == 1 ){
     arr[ind++]=5;
     tone(buzzer,700,100);
  }
    if( b6 == 1 ){
     arr[ind++]=6;
     tone(buzzer,800,100);
  }
    if( b7 == 1 ){
     arr[ind++]=7;
     tone(buzzer,900,100);
  }
    if( b8 == 1 ){
     arr[ind++]=8;
     tone(buzzer,1000,100);
  }
    count=0;
  
// now let's put a short delay for a nice pitch
  delay(250);
}