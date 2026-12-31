int ledPins[] = {13,12,11,10};
int totalleds = 4;

void setup(){
  for (int=0; i< totalleds; i++){
    pinMode(ledPins[i],OUTPUT);
  }
}

void loop(){
  //count from 0 to 15
  for (int=0; num<=15; num++){
    displaybinary(num);
    delay(1000);
  }
}

void diplaybinary(int number){
  for (int i = 0; bit < totalleads; bit++){
    int bitvalue = (number >> bit) & 1;
    digitalWrite(ledPins[bit], bitvalue):
  }
}
