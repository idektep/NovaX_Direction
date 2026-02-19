void forward(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, HIGH);  //backright motor
  digitalWrite(MR_IN2, LOW);   //backright motor
  digitalWrite(MR_IN3, HIGH);  //frontright motor
  digitalWrite(MR_IN4, LOW);   //frontright motor
  digitalWrite(ML_IN1, HIGH);  //frontleft motor
  digitalWrite(ML_IN2, LOW);   //frontleft motor
  digitalWrite(ML_IN3, HIGH);  //backleft motor
  digitalWrite(ML_IN4, LOW);   //backleft motor
  delay(d);
}

void backward(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, LOW);   //backright motor
  digitalWrite(MR_IN2, HIGH);  //backright motor
  digitalWrite(MR_IN3, LOW);   //frontright motor
  digitalWrite(MR_IN4, HIGH);  //frontright motor
  digitalWrite(ML_IN1, LOW);   //frontleft motor
  digitalWrite(ML_IN2, HIGH);  //frontleft motor
  digitalWrite(ML_IN3, LOW);   //backleft motor
  digitalWrite(ML_IN4, HIGH);  //backleft motor
  delay(d);
}

void turn_right(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, LOW);   //backright motor
  digitalWrite(MR_IN2, HIGH);  //backright motor
  digitalWrite(MR_IN3, LOW);   //frontright motor
  digitalWrite(MR_IN4, HIGH);  //frontright motor
  digitalWrite(ML_IN1, HIGH);  //frontleft motor
  digitalWrite(ML_IN2, LOW);   //frontleft motor
  digitalWrite(ML_IN3, HIGH);  //backleft motor
  digitalWrite(ML_IN4, LOW);   //backleft motor
  delay(d);
}

void turn_left(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, HIGH);  //backright motor
  digitalWrite(MR_IN2, LOW);   //backright motor
  digitalWrite(MR_IN3, HIGH);  //frontright motor
  digitalWrite(MR_IN4, LOW);   //frontright motor
  digitalWrite(ML_IN1, LOW);   //frontleft motor
  digitalWrite(ML_IN2, HIGH);  //frontleft motor
  digitalWrite(ML_IN3, LOW);   //backleft motor
  digitalWrite(ML_IN4, HIGH);  //backleft motor
  delay(d);
}

void slide_left(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, LOW);   //backright motor
  digitalWrite(MR_IN2, HIGH);  //backright motor
  digitalWrite(MR_IN3, HIGH);  //frontright motor
  digitalWrite(MR_IN4, LOW);   //frontright motor
  digitalWrite(ML_IN1, LOW);   //frontleft motor
  digitalWrite(ML_IN2, HIGH);  //frontleft motor
  digitalWrite(ML_IN3, HIGH);  //backleft motor
  digitalWrite(ML_IN4, LOW);   //backleft motor
  delay(d);
}

void slide_right(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, HIGH);  //backright motor
  digitalWrite(MR_IN2, LOW);   //backright motor
  digitalWrite(MR_IN3, LOW);   //frontright motor
  digitalWrite(MR_IN4, HIGH);  //frontright motor
  digitalWrite(ML_IN1, HIGH);  //frontleft motor
  digitalWrite(ML_IN2, LOW);   //frontleft motor
  digitalWrite(ML_IN3, LOW);   //backleft motor
  digitalWrite(ML_IN4, HIGH);  //backleft motor
  delay(d);
}

void slide_left_forward(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, LOW);   //backright motor
  digitalWrite(MR_IN2, LOW);   //backright motor
  digitalWrite(MR_IN3, HIGH);  //frontright motor
  digitalWrite(MR_IN4, LOW);   //frontright motor
  digitalWrite(ML_IN1, LOW);   //frontleft motor
  digitalWrite(ML_IN2, LOW);   //frontleft motor
  digitalWrite(ML_IN3, HIGH);  //backleft motor
  digitalWrite(ML_IN4, LOW);   //backleft motor
  delay(d);
}

void slide_right_forward(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, HIGH);  //backright motor
  digitalWrite(MR_IN2, LOW);   //backright motor
  digitalWrite(MR_IN3, LOW);   //frontright motor
  digitalWrite(MR_IN4, LOW);   //frontright motor
  digitalWrite(ML_IN1, HIGH);  //frontleft motor
  digitalWrite(ML_IN2, LOW);   //frontleft motor
  digitalWrite(ML_IN3, LOW);   //backleft motor
  digitalWrite(ML_IN4, LOW);   //backleft motor
  delay(d);
}

void slide_left_backward(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, LOW);   //backright motor
  digitalWrite(MR_IN2, HIGH);  //backright motor
  digitalWrite(MR_IN3, LOW);   //frontright motor
  digitalWrite(MR_IN4, LOW);   //frontright motor
  digitalWrite(ML_IN1, LOW);   //frontleft motor
  digitalWrite(ML_IN2, HIGH);  //frontleft motor
  digitalWrite(ML_IN3, LOW);   //backleft motor
  digitalWrite(ML_IN4, LOW);   //backleft motor
  delay(d);
}

void slide_right_backward(int d) {
  analogWrite(BR_ENA, BR_Speed); //Pin speed //backright motor
  analogWrite(FR_ENB, FR_Speed); //Pin speed //frontright motor
  analogWrite(BL_ENB, BL_Speed); //Pin speed //backleft motor
  analogWrite(FL_ENA, FL_Speed); //Pin speed //frontleft motor

  digitalWrite(MR_IN1, LOW);   //backright motor
  digitalWrite(MR_IN2, LOW);   //backright motor
  digitalWrite(MR_IN3, LOW);   //frontright motor
  digitalWrite(MR_IN4, HIGH);  //frontright motor
  digitalWrite(ML_IN1, LOW);   //frontleft motor
  digitalWrite(ML_IN2, LOW);   //frontleft motor
  digitalWrite(ML_IN3, LOW);   //backleft motor
  digitalWrite(ML_IN4, HIGH);  //backleft motor
  delay(d);
}

void stop(int d) {
  digitalWrite(MR_IN1, 1);  //backright motor
  digitalWrite(MR_IN2, 1);  //backright motor
  digitalWrite(MR_IN3, 1);  //frontright motor
  digitalWrite(MR_IN4, 1);  //frontright motor
  digitalWrite(ML_IN1, 1);  //frontleft motor
  digitalWrite(ML_IN2, 1);  //frontleft motor
  digitalWrite(ML_IN3, 1);  //backleft motor
  digitalWrite(ML_IN4, 1);  //backleft motor
  delay(d);
}