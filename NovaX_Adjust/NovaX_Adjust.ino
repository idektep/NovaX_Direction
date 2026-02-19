#define MR_IN1 12 //backright motor
#define MR_IN2 13 //backright motor
#define MR_IN3 32 //frontright motor
#define MR_IN4 33 //frontright motor

#define ML_IN3 25 //backleft motor
#define ML_IN4 26 //backleft motor
#define ML_IN1 27 //frontleft motor
#define ML_IN2 14 //frontleft motor

#define BR_ENA 15  //Pin speed backright motor
#define FR_ENB 2   //Pin speed frontright motor
#define BL_ENB 4   //Pin speed backleft motor
#define FL_ENA 19  //Pin speed frontleft motor

uint8_t BR_Speed = 120;  //Adjust speed //backright motor
uint8_t FR_Speed = 120;  //Adjust speed //frontright motor
uint8_t BL_Speed = 120;  //Adjust speed //backleft motor
uint8_t FL_Speed = 120;  //Adjust speed //frontleft motor



void setup() {
  pinMode(MR_IN1, OUTPUT);
  pinMode(MR_IN2, OUTPUT);
  pinMode(MR_IN3, OUTPUT);
  pinMode(MR_IN4, OUTPUT);
  pinMode(ML_IN1, OUTPUT);
  pinMode(ML_IN2, OUTPUT);
  pinMode(ML_IN3, OUTPUT);
  pinMode(ML_IN4, OUTPUT);

  pinMode(FL_ENA, OUTPUT);
  pinMode(BL_ENB, OUTPUT);
  pinMode(BR_ENA, OUTPUT);
  pinMode(FR_ENB, OUTPUT);
  stop(100);

  forward(100);
  stop(100);

}

void loop() {


}
