//Pin definitions for avoid sensor
const int left_sensor = 2;
const int right_sensor = 3;

// Left motor pins
int enable_motor_left = 6;
int In_left_a = 7;
int In_left_b = 8;

// Right motor pins
int enable_motor_right = 9;
int In_right_a = 12;
int In_right_b = 11;

// Speed (0–255)
int PWM = 150;

void setup() {

  Serial.begin(9600);
}


void loop() {
  
  int leftObstacle = digitalRead(left_sensor);
  int rightObstacle = digitalRead(right_sensor);

  if(leftObstacle==LOW)
  {
    move_forward(PWM);
  }
  else
  {
    turn_left(PWM);
  }
}


void left_motor_forward(int pwm) {
  analogWrite(enable_motor_left, pwm);
  digitalWrite(In_left_a, HIGH);
  digitalWrite(In_left_b, LOW);
}

void left_motor_backward(int pwm) {
  analogWrite(enable_motor_left, pwm);
  digitalWrite(In_left_a, LOW);
  digitalWrite(In_left_b, HIGH);
}

void left_motor_stop() {
  analogWrite(enable_motor_left, 0); // disable PWM
  digitalWrite(In_left_a, LOW);
  digitalWrite(In_left_b, LOW);
}

void right_motor_forward(int pwm) {
  analogWrite(enable_motor_right, pwm);
  digitalWrite(In_right_a, HIGH);
  digitalWrite(In_right_b, LOW);
}

void right_motor_backward(int pwm) {
  analogWrite(enable_motor_right, pwm);
  digitalWrite(In_right_a, LOW);
  digitalWrite(In_right_b, HIGH);
}

void right_motor_stop() {
  analogWrite(enable_motor_right, 0);
  digitalWrite(In_right_a, LOW);
  digitalWrite(In_right_b, LOW);
}

void turn_left(int pwm){
  right_motor_forward(pwm);
  left_motor_backward(pwm);
}

void move_forward(int pwm)
{
  right_motor_forward(pwm);
  left_motor_forward(pwm);
}

void move_backward(int pwm)
{
  right_motor_backward(pwm);
  left_motor_backward(pwm);
}