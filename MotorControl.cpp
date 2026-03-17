int motor1Pos = A0;
int motor1RPWM = 2;
int motor1LPWM = 3;

int motor2Pos = A1;
int motor2RPWM = 4;
int motor2LPWM = 5;

int button1Up = 22;
int button1Down = 25;
int button2Up = 26;
int button2Down = 29;

void setup() {
  pinMode(motor1Pos, INPUT);
  pinMode(motor1RPWM, OUTPUT);
  pinMode(motor1LPWM, OUTPUT);

  pinMode(motor2Pos, INPUT);
  pinMode(motor2RPWM, OUTPUT);
  pinMode(motor2LPWM, OUTPUT);

  pinMode(button1Up, INPUT);
  pinMode(button1Down, INPUT);
  pinMode(button2Up, INPUT);
  pinMode(button2Down, INPUT);

  Serial.begin(9600);
}

void loop() {
  int button1UpStatus = digitalRead(button1Up);
  int button1DownStatus = digitalRead(button1Down);
  int button2UpStatus = digitalRead(button2Up);
  int button2DownStatus = digitalRead(button2Down);

  int motor1Position = analogRead(motor1Pos);
  int motor2Position = analogRead(motor2Pos);


  if (button1UpStatus == LOW && button1DownStatus == HIGH)
  {
    //Extend motor
    analogWrite(motor1RPWM, 0);
    analogWrite(motor1LPWM, 255);
    Serial.println("Motor 1 Extend");
  }
  else if (button1DownStatus == LOW && button1UpStatus == HIGH)
  {
    //Retract motor
    analogWrite(motor1RPWM, 255);
    analogWrite(motor1LPWM, 0);
    Serial.println("Motor 1 Retract");
  }
  else
  {
    //Stop motor
    analogWrite(motor1RPWM, 0);
    analogWrite(motor1LPWM, 0);
  }

  if (button2UpStatus == LOW && button2DownStatus == HIGH)
  {
    //Extend motor
    analogWrite(motor2RPWM, 0);
    analogWrite(motor2LPWM, 255);
    Serial.println("Motor 2 Extend");
  }
  else if (button2DownStatus == LOW && button2UpStatus == HIGH)
  {
    //Retract motor
    analogWrite(motor2RPWM, 255);
    analogWrite(motor2LPWM,0);
    Serial.println("Motor 2 Retract");
  }
  else
  {
    //Stop motor
    analogWrite(motor2RPWM, 0);
    analogWrite(motor2LPWM, 0);
  }
  
}







