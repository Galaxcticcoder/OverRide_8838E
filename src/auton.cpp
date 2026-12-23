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

void lift_arm_task0(void* param)
{
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade.move(0);
  cascade2.move(0);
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
  delay(1600);
  cascade.move(0);
  cascade2.move(0);
}

void RightSide()
{
  // Match Auton Right Side
  myToggle.move(127);
  delay(500);

  pros::Task arm_task0(lift_arm_task0);

  delay(500);
  myToggle.move(0);
  driveArcL(-90, 275, 1500, 50);
  arm_task0.join();
    
  /*cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  */
  
  driveStraight2(-400);
  driveStraight2(-50);
  cascade.move(-127);
  cascade2.move(-127);
  delay(600);
  cascade.move(0);
  cascade2.move(0);
  RatchetClaw.move(-127);
  driveStraight2(500);
  imu.set_heading(0);
  driveTurn2(-62);
  driveStraightSlow(-900, 45);
  Grab_Pin();
  imu.set_heading(0);
  driveTurn2(135);

  pros::Task arm_task(lift_arm_task);

  delay(250);
  driveStraight2(-1000);
  arm_task.join();

  cascade.move(-127);
  cascade2.move(-127);
  delay(700);
  RatchetClaw.move(-127);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(600);
  imu.set_heading(0);
  driveTurn2(-55);
  driveStraight2(-1075);
  Grab_Pin();
  imu.set_heading(0);
  driveTurn2(135);

  pros::Task arm_task2(lift_arm_task2);

  delay(500);
  driveStraight2(-1100);
  arm_task2.join();

  cascade.move(-127);
  cascade2.move(-127);
  delay(350);
  RatchetClaw.move(-127);
  delay(350);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(1500);
  imu.set_heading(0);
  driveTurn2(-90);
  driveStraightSlow(-800, 70);
  delay(250);
  driveStraight(700);
  imu.set_heading(0);
  driveTurn2(94); 

  /*delay(250);
  RatchetClaw.move(-127);
  driveStraight2(-50);
  driveStraight2(550);
  RatchetClaw.move(105);
  imu.set_heading(0);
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
 */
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

/*(void lift_arm_task(void* param)
{
    cascade.move(127);
    cascade2.move(127);
    pros::delay(1100);
    cascade.move(0);
    cascade2.move(0);
}
*/

/*void lift_arm_task2(void* param)
{
  cascade.move(127);
  cascade2.move(127);
  delay(1600);
  cascade.move(0);
  cascade2.move(0);
}
*/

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

/*void lift_arm_task0(void* param)
{
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade.move(0);
  cascade2.move(0);
}
*/

void lift_arm_task5(void* param)
{
  cascade.move(127);
  cascade2.move(127);
  delay(3000);
  cascade.move(0);
  cascade2.move(0);
}

void lift_arm_task6(void* param)
{
  cascade.move(127);
  cascade2.move(127);
  delay(3000);
  cascade.move(0);
  cascade2.move(0);
}
void skill_run()
{
cascade.tare_position();
cascade2.tare_position();
// Skills Auton
  myToggle.move(127);
  delay(500);

  pros::Task arm_task0(lift_arm_task0);

  delay(500);
  myToggle.move(0);
  driveStraightSlow(-800, 70);
  arm_task0.join();
    
  /*cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  */
  
  driveStraight2(-50);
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
  driveStraightSlow(-1850, 45);
  imu.set_heading(0);
  driveTurn2(107);
  driveStraightSlow(750, 45);
  imu.set_heading(0);
  driveTurn2(-30);
  driveStraightSlow(-950, 45);
  delay(250);
  driveStraight(600);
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
  delay(1150);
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
  delay(800);
  RatchetClaw.move(-127);
  delay(800);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(1500);
  RatchetClaw.move(105);
  imu.set_heading(0);
  driveTurn2(-90);
  driveStraightSlow(-800, 70);
  delay(200);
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
  delay(900);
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
  driveStraightSlow(-800, 70);
  delay(200);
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
  delay(1200);
  RatchetClaw.move(-127);
  delay(800);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(1500);
  RatchetClaw.move(105);
  imu.set_heading(0);
  driveTurn2(-90);
  driveStraightSlow(-800, 70);
  delay(200);
  driveStraight2(600);
  imu.set_heading(0);
  driveTurn2(90);
  pros::Task arm_task5(lift_arm_task5);

  delay(2000);
  driveStraightSlow(-1700, 55);
  arm_task5.join();

  cascade.move(-90);
  cascade2.move(-90);
  delay(1600);
  RatchetClaw.move(-127);
  delay(800);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(1500);
  RatchetClaw.move(105);
  imu.set_heading(0);
  driveTurn2(-90);
  driveStraightSlow(-800, 70);
  delay(200);
  driveStraight2(600);
  imu.set_heading(0);
  driveTurn2(145);
  pros::Task arm_task6(lift_arm_task6);

  delay(2000);
  driveStraightSlow(-1100, 55);
  arm_task6.join();

  cascade.move(-90);
  cascade2.move(-90);
  delay(800);
  RatchetClaw.move(-127);
  delay(1600);
  cascade.move(0);
  cascade2.move(0);
  driveStraight2(1000);
  RatchetClaw.move(105);
  imu.set_heading(0);
  driveTurn2(-145);
  driveStraightSlow(-800, 70);
  delay(200);
  driveStraight2(600);
  imu.set_heading(0);
  driveTurn2(145);
  /*driveStraight2(600); 
  imu.set_heading(0); // 48 point auton 0:55 minute
  driveTurn2(45);
  driveStraightSlow(-2500, 70);
  */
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
bool Grab_Pin()
{
  const int scanSpeed = 18;
  const int approachSpeed = 35;
  const int scanTimeoutMs = 8000;
  const int rightScanDurationMs = 1000;
  const int approachTimeoutMs = 5000;
  const int lostReadingGraceMs = 300;
  const int slowApproachDistanceMm = 60;
  const int slowApproachSpeed = 20;
  const int sampleMs = 10;
  const int changeThresholdMm = 10;
  const int leftStopDistanceMm = 25;
  const int rightStopDistanceMm = 25;

  auto setDrive = [](int left, int right) {
    LF.move(left);
    LM.move(left);
    LB.move(left);
    RF.move(right);
    RM.move(right);
    RB.move(right);
  };
  auto stopDrive = [&setDrive]() {
    setDrive(0, 0);
  };
  auto validDistance = [](int distanceMm) {
    return distanceMm >= 20 && distanceMm <= 300;
  };
  auto closeClaw = []() {
    RatchetClaw.move(105);
    delay(350);
  };

  RatchetClaw.move(-127);
  delay(250);

  int previousDistance = dis.get();
  bool havePreviousDistance = validDistance(previousDistance);
  bool foundTarget = havePreviousDistance;
  bool foundWhileTurningLeft = false;
  int targetDistanceMm = previousDistance;

  for (int elapsed = 0;
       !foundTarget && elapsed < scanTimeoutMs;
       elapsed += sampleMs) {
    if (elapsed < rightScanDurationMs) {
      setDrive(scanSpeed, -scanSpeed);
    } else {
      setDrive(-scanSpeed, scanSpeed);
    }
    delay(sampleMs);

    int distanceMm = dis.get();
    if (distanceMm == PROS_ERR) {
      stopDrive();
      return false;
    }

    if (!validDistance(distanceMm)) {
      havePreviousDistance = false;
      continue;
    }

    if (!havePreviousDistance) {
      previousDistance = 300;
      havePreviousDistance = true;
    }

    int distanceChange = distanceMm - previousDistance;
    if (distanceChange < 0) {
      distanceChange = -distanceChange;
    }
    if (distanceChange >= changeThresholdMm) {
      foundTarget = true;
      foundWhileTurningLeft = elapsed >= rightScanDurationMs;
      targetDistanceMm = distanceMm;
      break;
    }

    previousDistance = distanceMm;
  }

  if (!foundTarget) {
    stopDrive();
    return false;
  }
  const int centerTimeoutMs = 600;
  const int minimumCenterTurnMs = 100;
  const int centerIncreaseMm = 5;
  const int increasingSamplesNeeded = 3;
  const int centerLeftCommand = foundWhileTurningLeft ? -scanSpeed : scanSpeed;
  const int centerRightCommand = -centerLeftCommand;
  int closestDistanceMm = targetDistanceMm;
  double closestHeading = imu.get_heading();
  int turnElapsedMs = 0;
  int increasingSamples = 0;

  while (turnElapsedMs < centerTimeoutMs) {
    setDrive(centerLeftCommand, centerRightCommand);
    delay(sampleMs);
    turnElapsedMs += sampleMs;

    int distanceMm = dis.get();
    if (distanceMm == PROS_ERR) {
      stopDrive();
      closeClaw();
      return true;
    }
    if (!validDistance(distanceMm)) {
      if (turnElapsedMs >= minimumCenterTurnMs) {
        break;
      }
      continue;
    }

    if (distanceMm < closestDistanceMm) {
      closestDistanceMm = distanceMm;
      closestHeading = imu.get_heading();
      increasingSamples = 0;
    } else if (distanceMm >= closestDistanceMm + centerIncreaseMm) {
      increasingSamples++;
    } else {
      increasingSamples = 0;
    }

    if (turnElapsedMs >= minimumCenterTurnMs &&
        increasingSamples >= increasingSamplesNeeded) {
      break;
    }
  }

  stopDrive();
  int targetHeading = static_cast<int>(closestHeading + 0.5);
  if (targetHeading > 180) {
    targetHeading -= 360;
  }
  driveTurn2(targetHeading);

  const int stopDistanceMm =
      foundWhileTurningLeft ? leftStopDistanceMm : rightStopDistanceMm;
  int lostReadingMs = 0;
  int lastApproachDistanceMm = targetDistanceMm;
  for (int elapsed = 0; elapsed < approachTimeoutMs; elapsed += sampleMs) {
    int distanceMm = dis.get();
    if (distanceMm == PROS_ERR || distanceMm <= 0 || distanceMm > 300) {
      if (distanceMm <= 0 &&
          lastApproachDistanceMm <= stopDistanceMm + 5) {
        break;
      }
      if (lostReadingMs >= lostReadingGraceMs) {
        break;
      }
      lostReadingMs += sampleMs;
      setDrive(-approachSpeed, -approachSpeed);
      delay(sampleMs);
      continue;
    }
    lostReadingMs = 0;
    if (distanceMm <= stopDistanceMm) {
      break;
    }

    lastApproachDistanceMm = distanceMm;
    const int driveSpeed =
        distanceMm <= slowApproachDistanceMm ? slowApproachSpeed : approachSpeed;
    setDrive(-driveSpeed, -driveSpeed);
    delay(sampleMs);
  }

  stopDrive();
  closeClaw();
  return true;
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
