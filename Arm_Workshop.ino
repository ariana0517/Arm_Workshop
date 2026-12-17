#include <Math.h>


//#include <Servo.h>
#include <MobaTools.h>


#define BA_POT A0
#define SH_POT A1
#define EL_POT A2
#define GR_POT A3

//Define custom speed variables for the arms

#define ARMSPEED 60
#define GRIPSPEED 90

MoToServo base, shoulder, elbow, gripper;


const float L1 = 125.0
const float L2 = 98.0 

void setup() {
  Serial.begin(9600);

  base.attach(9);
  shoulder.attach(10);
  elbow.attach(11);
  gripper.attach(3);

  base.setSpeed
  
}
