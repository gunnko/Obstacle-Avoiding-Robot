#define echoPin 13
#define triggerPin 12
#define motorRF 7
#define motorRB 8
#define motorLF 10
#define motorLB 9
#define enableR 5
#define enableL 6

int speedR = 180;
int speedL = 130;

void setup() {

  pinMode(echoPin, INPUT);
  pinMode(triggerPin, OUTPUT);

  pinMode(motorRF, OUTPUT);
  pinMode(motorRB, OUTPUT);
  pinMode(motorLF, OUTPUT);
  pinMode(motorLB, OUTPUT);
  pinMode(enableR, OUTPUT);
  pinMode(enableL, OUTPUT);

  stop();
  delay(1000);
}

void loop() {
  int frontDistance = getDistance();

  if(frontDistance > 15) {
  forward();
  }else {
    stop();
    delay(200);
    
    back();
    delay(350);
    
    stop();
    delay(200);
    
    right();
    stop();
    delay(200);
  }
}

int getDistance(){
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(5);

  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(triggerPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 25000);
  if(duration == 0){
    return 200;
  }

  return duration * 0.034 / 2;
}

void forward(){
  digitalWrite(motorRF, HIGH);
  digitalWrite(motorRB, LOW);
  analogWrite(enableR, speedR);

  digitalWrite(motorLF, HIGH);
  digitalWrite(motorLB, LOW);
  analogWrite(enableL, speedL);
}

void right(){
  digitalWrite(motorRF, LOW);
  digitalWrite(motorRB, HIGH);
  analogWrite(enableR, speedR);

  digitalWrite(motorLF, HIGH);
  digitalWrite(motorLB, LOW);
  analogWrite(enableL, speedL);
  
  delay(400);
}

void back(){
  digitalWrite(motorRF, LOW);
  digitalWrite(motorRB, HIGH);
  analogWrite(enableR, speedR);

  digitalWrite(motorLF, LOW);
  digitalWrite(motorLB, HIGH);
  analogWrite(enableL, speedL);
}

void stop(){
  digitalWrite(motorRF, LOW);
  digitalWrite(motorRB, LOW);
  analogWrite(enableR, 0);

  digitalWrite(motorLF, LOW);
  digitalWrite(motorLB, LOW);
  analogWrite(enableL, 0);
}