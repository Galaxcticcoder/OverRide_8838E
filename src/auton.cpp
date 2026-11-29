#include "main.h"
#include "api.h"
#include "pid.h"
#include "robot.h"
#include "auton.h"
using namespace pros;

// below is not accurate. I will renumbdriveArcLer later
//  auton1=red side ring side
//  auton2=blue side ring side
//  auton3= red side elims goal side
//  autons4= blue side elims goal side
//  autons5 = auto skills
// 1 = no blue rings, 2 = no red rings.
void DriveStraightAuto()
{
  driveStraightSlow(250, 50);
}

void LeftSide()
{
  cascade.move(110);
  cascade2.move(110);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  delay(250);
    driveStraight2(-450);//score preload
    cascade.move(-90);
  cascade2.move(-90);
  delay(500);
  cascade.move(0);
  cascade2.move(0);
    banshee.move(-90);
      delay(300);
    driveArcL(45, 200, 1500, 50);
    driveTurn2(45);
    driveStraight2(-500);
    banshee.move(90);
      driveArcR(-46, 300, 1200, 50);
  driveStraightSlow(-500, 25);
  delay(500);
  cascade2.move(-127);
  cascade.move(-127);
    delay(1000);
  driveTurn2(-135);
  driveStraightSlow(-1000, 25);
     cascade.move(0);
  cascade2.move(0);
  delay(250);
  cascade.move(127);
  cascade2.move(127);
  delay(1500);
     cascade2.move(0);
  cascade.move(0);
  driveStraight2(500);
   cascade.move(0);
  cascade2.move(0);
  driveTurn2(270);
  driveArcR(120, 200, 1200, 50);
  driveStraight2(1600);
  driveStraight2(-400);
 driveStraight2(1100);
driveStraight2(-250);
}

void RightSide()
{
  // Match Auton Right Side
  myToggle.move(127);
  delay(750);
  myToggle.move(0);
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  driveStraightSlow(-615, 80);
  cascade.move(-127);
  cascade2.move(-127);
  delay(800);
  cascade.move(0);
  cascade2.move(0);
  delay(250);
  RatchetClaw.move(-127);
  driveStraight2(-50);
  driveStraight2(870);
  driveArcL(45, 200, 2000, 50);
  RatchetClaw.move(105);
  driveStraight2(-700);
  delay(500);
  imu.set_heading(0);
  driveTurn2(36);
  driveStraightSlow(-1200, 30);
  cascade.move(127);
  cascade2.move(127);
  delay(1000);
  cascade.move(0);
  cascade2.move(0);
  imu.set_heading(0);
  driveTurn2(130);
  driveStraightSlow(-1000, 80);
  cascade.move(-90);
  cascade2.move(-90);
  delay(1000);
  cascade.move(0);
  cascade2.move(0);
  RatchetClaw.move(-127);
  driveStraight2(300);
 
}

void goal_safe_side_red()
{
  driveStraight2(-5000);
}

void Standard_AWP_blue()
{ // done
driveStraight2(4000);
}


void Goal_Rush_Blue()
{ // incosistent, but done
}

// blue ring side touch bar bc not doing corner stack
void goal_safe_side_blue()
{
}

void Ring_Rush_blue()
{
  banshee.move(-127);
}

void lift_arm_task(void* param)
{
    cascade.move(127);
    cascade2.move(127);
    pros::delay(1100);
    cascade.move(0);
    cascade2.move(0);
}

void lift_arm_task2(void* param)
{
  cascade.move(127);
  cascade2.move(127);
  delay(1800);
  cascade.move(0);
  cascade2.move(0);
}

void lift_arm_task3(void* param)
{
  cascade.move(127);
  cascade2.move(127);
  delay(2050);
  cascade.move(0);
  cascade2.move(0);
}

void lift_arm_task4(void* param)
{
  cascade.move(127);
  cascade2.move(127);
  delay(2400);
  cascade.move(0);
  cascade2.move(0);
}

void skill_run()
{

// Skills Auton
  myToggle.move(127);
  delay(750);
  myToggle.move(0);
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  driveStraightSlow(-615, 80);
  cascade.move(-127);
  cascade2.move(-127);
  delay(600);
  cascade.move(0);
  cascade2.move(0);
  delay(250);
  RatchetClaw.move(-127);
  driveStraight2(-50);
  driveStraight2(550);
  RatchetClaw.move(105);
  imu.set_heading(0);
  driveTurn2(45);
  driveStraightSlow(-1800, 45);
  imu.set_heading(0);
  driveTurn2(107);
  driveStraightSlow(750, 45);
  imu.set_heading(0);
  driveTurn2(-30);
  driveStraightSlow(-950, 45);
  delay(250);
  driveStraight(680);
  imu.set_heading(0);
  driveTurn2(95);
  /*
  cascade.move(127);
  cascade2.move(127);
  delay(1300);
  cascade.move(0);
  cascade2.move(0);
  */
  pros::Task arm_task(lift_arm_task);

  delay(250);
  driveStraightSlow(-1600, 50); //first match load
  arm_task.join();

  cascade.move(-90);
  cascade2.move(-90);
  delay(1200);
  cascade.move(0);
  cascade2.move(0);
  RatchetClaw.move(-127); // open the claw
  driveStraight2(1500);
  RatchetClaw.move(105);
  imu.set_heading(0);
  driveTurn2(-96);
  driveStraightSlow(-760, 60);
  delay(250);
  driveStraight(700);
  imu.set_heading(0);
  driveTurn2(90);
  /*
  cascade.move(127);
  cascade2.move(127);
  delay(1950);
  cascade.move(0);
  cascade2.move(0);
  */
  pros::Task arm_task2(lift_arm_task2);

  delay(600);
  driveStraightSlow(-1600, 50);
  arm_task2.join();

  cascade.move(-90);
  cascade2.move(-90);
  delay(1000);
  RatchetClaw.move(-127);
  delay(800);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(1500);
  RatchetClaw.move(105);
  imu.set_heading(0);
  driveTurn2(-90);
  driveStraightSlow(-900, 70);
  delay(250);
  driveStraight(700);
  imu.set_heading(0);
  driveTurn2(94);
  /*
  cascade.move(127);
  cascade2.move(127);
  delay(2250);
  cascade.move(0);
  cascade2.move(0);
  */
  pros::Task arm_task3(lift_arm_task3);

  delay(900);
  driveStraightSlow(-1600, 50);
  arm_task3.join();

  cascade.move(-90);
  cascade2.move(-90);
  delay(1400);
  RatchetClaw.move(-127);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(1500);
  RatchetClaw.move(105);
  cascade.move(-90);
  cascade2.move(-90);
  delay(800);
  cascade.move(0);
  cascade2.move(0); 
  imu.set_heading(0); // 50 point auton 1 minute
  driveTurn2(-92);
  driveStraightSlow(-900, 70);
  delay(250);
  driveStraight2(700);
  imu.set_heading(0);
  driveTurn2(92);
  /*
  cascade.move(127);
  cascade2.move(127);
  delay(2550);
  cascade.move(0);
  cascade2.move(0);
  */
  pros::Task arm_task4(lift_arm_task4);

  delay(1500);
  driveStraightSlow(-1700, 55);
  arm_task4.join();

  cascade.move(-90);
  cascade2.move(-90);
  delay(1700);
  RatchetClaw.move(-127);
  delay(800);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(600); 
  imu.set_heading(0); // 48 point auton 0:55 minute
  driveTurn2(45);
  driveStraightSlow(-2500, 70);

}

void Ring_Rush_Red()
{ // done
 
  cascade.move(70);
  cascade2.move(70);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  delay(250);
    driveStraight2(-375);//score preload
    cascade.move(-70);
  cascade2.move(-70);
  delay(500);
  
      delay(500);
  driveStraightC(300);
  cascade.move(-70);
  cascade2.move(-70);
   cascade.move(0);
  cascade2.move(0);
  driveTurn2(30);
  driveStraight2(-250);
  driveStraight2(400);
  driveStraight2(-250);
  driveStraight2(400);//toggle changed
//  cored
}
void Grab_Pin()
{
}
void autonomous()
{
  if (atn == 0)
  {
  }
  else if (atn == 0)
  {
    DriveStraightAuto();
  }
  else if (atn == 1)
  {
    RightSide();
  }
  else if (atn == 2)
  {
    LeftSide();
  }
  else if (atn == 3)
  {
     Standard_AWP_blue();
  }
  else if (atn == 4)
  {
    Goal_Rush_Blue();
  }
  else if (atn == 5)
  {
    goal_safe_side_blue();
  }
  else if (atn == 6)
  {
    goal_safe_side_red();
  }
  else if (atn == 7)
  {
    Ring_Rush_Red();
  }
  else if (atn == 8)
  {
    Ring_Rush_blue();
  }
  else if (atn == 9)
  {
    skill_run();
  }
}
