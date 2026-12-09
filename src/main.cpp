#include "main.h"
#include <algorithm>
#include <cmath>

// Arm rotation sensor. Use -3 if the reading goes down as the arm lifts.
const int ARM_ROTATION_PORT = 3;

// Y sends the arm to this angle (degrees from where it sat when the program started)
const double ARM_TARGET = 138.0;

// PID tuning: error is in degrees, output is motor power (-127 to 127)
const double ARM_KP = 2.0;
const double ARM_KI = 0.05;
const double ARM_KD = 8.0;
const double ARM_I_ZONE = 10.0;     // only build up integral within this many degrees of the target
const double ARM_TOLERANCE = 1.0;   // degrees
const uint32_t ARM_TIMEOUT = 2000;  // ms

/**
 * A callback function for LLEMU's center button.
 *
 * When this callback is fired, it will toggle line 2 of the LCD text between
 * "I was pressed!" and nothing.
 */
void on_center_button() {
	static bool pressed = false;
	pressed = !pressed;
	if (pressed) {
		pros::lcd::set_text(2, "I was pressed!");
	} else {
		pros::lcd::clear_line(2);
	}
}

/**
 * Runs initialization code. This occurs as soon as the program is started.
 *
 * All other competition modes are blocked by initialize; it is recommended
 * to keep execution time for this mode under a few seconds.
 */
void initialize() {
	pros::lcd::initialize();
	pros::lcd::set_text(1, "    _________");
	pros::lcd::set_text(2, "   / _______/");
	pros::lcd::set_text(3, "  /____   |");
	pros::lcd::set_text(4, " _____/ /  ");
	pros::lcd::set_text(5, "/_____/ ");

	pros::lcd::register_btn1_cb(on_center_button);

	// the arm must be all the way down when the program starts, since this is 0
	pros::Rotation armRotation(ARM_ROTATION_PORT);
	armRotation.reset_position();
}


/**
 * Runs while the robot is in the disabled state of Field Management System or
 * the VEX Competition Switch, following either autonomous or opcontrol. When
 * the robot is enabled, this task will exit.
 */
void disabled() {}

/**
 * Runs after initialize(), and before autonomous when connected to the Field
 * Management System or the VEX Competition Switch. This is intended for
 * competition-specific initialization routines, such as an autonomous selector
 * on the LCD.
 *
 * This task will exit when the robot is enabled and autonomous or opcontrol
 * starts.
 */

void competition_initialize() {}


void single() {
	pros::Motor arm1(-2);	
	pros::Motor arm2(8);
	pros::Motor claw(7);		
	pros::MotorGroup left({-1, -4});    
	pros::MotorGroup right({9,10});  

	arm1.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
	arm2.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);


	const double ID = 360.0 * (60.0 / 36.0) / (M_PI * 3.25);
	const double AD = 5* 84.0 / 36.0;

	claw.move(20);
	arm1.move_relative(65*AD, 100);
	arm2.move_relative(65*AD, 100);

	pros::delay(250);

	left.move_relative(8.6*ID, 150);
	right.move_relative(8.6*ID, 150);

	//arm down and outtake
	pros::delay(400);
	arm1.move_relative(-10*AD, 100);
	arm2.move_relative(-10*AD, 100);

	pros::delay(100);
	claw.move(-30);

	left.move_relative(-4*ID, 150);
	right.move_relative(-4*ID, 150);
}

void doubler2() { 
	
	pros::Motor arm1(-2);	
	pros::Motor arm2(8);
	pros::MotorGroup claw({7, -5});		
	pros::MotorGroup left({-1, -4});    
	pros::MotorGroup right({9,10});  

	arm1.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
	arm2.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);


	const double ID = 360.0 * (60.0 / 36.0) / (M_PI * 3.25);
	const double AD = 5* 84.0 / 36.0;

	claw.move(30);
	arm1.move_relative(68*AD, 100);
	arm2.move_relative(68*AD, 100);
	pros::delay(250);

	left.move_relative(8.5*ID, 150); //8.4
	right.move_relative(8.7*ID, 150); //8.4

	//arm down and outtake
	pros::delay(400);
	arm1.move_relative(-10*AD, 100);
	arm2.move_relative(-10*AD, 100);
	
	pros::delay(80);
	claw.move(-40);
	pros::delay(100);
	pros::delay(300);
	left.move_relative(-4.4*ID, 150); //-4
	right.move_relative(-4.4*ID, 150);//-4
	pros::delay(100);
	
	left.move_relative(13.4*ID, 100); //.4
	right.move_relative(-13*ID, 100);

	arm1.move_relative(-53*AD, 100);
	arm2.move_relative(-53*AD, 100);
	
	pros::delay(600);
	claw.move(30);

	left.move_relative(5.2*ID, 100);
	right.move_relative(5.2*ID, 100);


	pros::delay(500);

	left.move_relative(-8*ID, 100);
	right.move_relative(-8*ID, 100);
	claw.move(5);


	arm1.move_relative(58.4*AD, 100);
	arm2.move_relative(58.4*AD, 100);
	pros::delay(800);
	
	left.move_relative(-10.5*ID, 60);
	right.move_relative(10.5*ID, 60);

	pros::delay(800);

	left.move_relative(2.3*ID, 80);
	right.move_relative(1.75*ID, 80);
	//left.move_relative(3.1*ID, 80);
	//right.move_relative(3.1*ID, 80);

	pros::delay(200);

	arm1.move_relative(-4*AD, 100);
	arm2.move_relative(-4*AD, 100);
	pros::delay(200);
	claw.move(-40);

	pros::delay(200);
	left.move_relative(-0.25*ID, 127);
	right.move_relative(-0.25*ID, 127);
	
	

}
void doubler1() { 
		pros::Motor arm1(-2);	
	pros::Motor arm2(8);
	pros::MotorGroup claw({7, -5});		
	pros::MotorGroup left({-1, -4});    
	pros::MotorGroup right({9,10});  

	arm1.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
	arm2.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);


	const double ID = 360.0 * (60.0 / 36.0) / (M_PI * 3.25);
	const double AD = 5* 84.0 / 36.0;

	claw.move(30);
	arm1.move_relative(68*AD, 100);
	arm2.move_relative(68*AD, 100);
	pros::delay(250);

	left.move_relative(8.8*ID, 150); //8.4
	right.move_relative(8.8*ID, 150); //8.4

	//arm down and outtake
	pros::delay(400);
	arm1.move_relative(-10*AD, 100);
	arm2.move_relative(-10*AD, 100);
	
	pros::delay(80);
	claw.move(-40);
	pros::delay(100);
	pros::delay(300);
	left.move_relative(-4.4*ID, 150); //-4
	right.move_relative(-4.4*ID, 150);//-4
	pros::delay(100);
	
	left.move_relative(13.4*ID, 100); //.4
	right.move_relative(-13*ID, 100);

	arm1.move_relative(-53*AD, 100);
	arm2.move_relative(-53*AD, 100);
	
	pros::delay(600);
	claw.move(30);

	left.move_relative(5.2*ID, 100);
	right.move_relative(5.2*ID, 100);


	pros::delay(500);

	left.move_relative(-8*ID, 100);
	right.move_relative(-8*ID, 100);
	claw.move(5);


	arm1.move_relative(58.4*AD, 100);
	arm2.move_relative(58.4*AD, 100);
	pros::delay(800);
	
	left.move_relative(-10.5*ID, 60);
	right.move_relative(10.5*ID, 60);

	pros::delay(800);

	//left.move_relative(-1.5*ID, 80);
	//right.move_relative(-1.5*ID, 80);
	left.move_relative(3.1*ID, 80);
	right.move_relative(3.1*ID, 80);

	pros::delay(200);

	arm1.move_relative(-4*AD, 100);
	arm2.move_relative(-4*AD, 100);
	pros::delay(200);
	claw.move(-40);

	pros::delay(200);
	left.move_relative(-0.75*ID, 127);
	right.move_relative(-0.75*ID, 127);
	
	

}
void rushblue(){
	pros::Motor arm1(-2);	
	pros::Motor arm2(8);
	pros::Motor claw(7);		
	pros::MotorGroup left({-1, -4});    
	pros::MotorGroup right({9,10});  

	arm1.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
	arm2.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);


	const double ID = 360.0 * (60.0 / 36.0) / (M_PI * 3.25);
	const double AD = 5* 84.0 / 36.0;

	claw.move(40);
	arm1.move_relative(5*AD, 100);
	arm2.move_relative(5*AD, 100);
	left.move_relative(24.3*ID, 400);
	right.move_relative(24.3*ID, 400);

	pros::delay(200);
	arm1.move_relative(-2*AD, 100);
	arm2.move_relative(-2*AD, 100);
	
	pros::delay(900);

	left.move_relative(-10*ID, 400);
	right.move_relative(-10*ID, 400);
	claw.move(5);

	arm1.move_relative(68*AD, 100);
	arm2.move_relative(68*AD, 100);

	pros::delay(400);
	//turn

	left.move_relative(6*ID, 400);
	right.move_relative(-6*ID, 400);



}

void singler(){

	pros::Motor arm1(-2);	
	pros::Motor arm2(8);
	pros::MotorGroup claw({7, -5});		
	pros::MotorGroup left({-1, -4});    
	pros::MotorGroup right({9,10});  

	arm1.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
	arm2.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);


	const double ID = 360.0 * (60.0 / 36.0) / (M_PI * 3.25);
	const double AD = 5* 84.0 / 36.0;

	claw.move(30);
	arm1.move_relative(68*AD, 100);
	arm2.move_relative(68*AD, 100);
	pros::delay(250);

	left.move_relative(8.8*ID, 150); //8.4
	right.move_relative(8.8*ID, 150); //8.4

	//arm down and outtake
	pros::delay(400);
	arm1.move_relative(-10*AD, 100);
	arm2.move_relative(-10*AD, 100);
	
	pros::delay(80);
	claw.move(-40);
	pros::delay(100);
	pros::delay(300);
	left.move_relative(-2*ID, 150); //-4
	right.move_relative(-2*ID, 150);//-4
	pros::delay(100);
}
void autonomous() {
	doubler2();
	//singler();

}

// One PID step toward ARM_TARGET. Returns motor power.
double armPid(double angle, double& integral, double& prevError) {
	double error = ARM_TARGET - angle;
	integral = std::abs(error) < ARM_I_ZONE ? integral + error : 0;
	double derivative = error - prevError;
	prevError = error;

	double power = ARM_KP * error + ARM_KI * integral + ARM_KD * derivative;
	return std::clamp(power, -127.0, 127.0);
}

void opcontrol() {


	pros::Controller master(pros::E_CONTROLLER_MASTER);
	pros::Motor arm1(-2);
	pros::Motor arm2(8);
	pros::MotorGroup claw({7, -5});
	pros::MotorGroup left({-1, -4});
	pros::MotorGroup right({9,10});
	pros::Rotation armRotation(ARM_ROTATION_PORT);

	arm1.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
	arm2.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);

	bool armToTarget = false;
	double armIntegral = 0, armPrevError = 0;
	uint32_t armStart = 0;
	int armSettledLoops = 0;

	while (true) {
		                    


		int dir = master.get_analog(ANALOG_LEFT_Y);    
		int turn = master.get_analog(ANALOG_RIGHT_X);  
	
		left.move(dir + turn);                      
		right.move(dir - turn);

		int32_t rawAngle = armRotation.get_position();  // centidegrees
		double armAngle = rawAngle / 100.0;
		pros::lcd::print(6, "Arm: %.1f deg", armAngle);

		if (master.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_Y)) {
			armToTarget = true;
			armIntegral = 0;
			armPrevError = ARM_TARGET - armAngle;
			armStart = pros::millis();
			armSettledLoops = 0;
		}

		// don't drive the arm off a bad reading (e.g. sensor unplugged)
		if (rawAngle == PROS_ERR) armToTarget = false;

		// L1/L2 always take over from the PID
		if (master.get_digital(pros::E_CONTROLLER_DIGITAL_L2)) {
			armToTarget = false;
			arm2.move(90);
			arm1.move(90);
		}
		else if (master.get_digital(pros::E_CONTROLLER_DIGITAL_L1)) {
			armToTarget = false;
			arm1.move(-90);
			arm2.move(-90);
		}
		else if (armToTarget) {
			double power = armPid(armAngle, armIntegral, armPrevError);
			arm1.move(power);
			arm2.move(power);

			// done once it holds within tolerance for 100 ms, or on timeout;
			// then the hold brake keeps it there
			armSettledLoops = std::abs(ARM_TARGET - armAngle) < ARM_TOLERANCE ? armSettledLoops + 1 : 0;
			if (armSettledLoops >= 5 || pros::millis() - armStart >= ARM_TIMEOUT) {
				armToTarget = false;
			}
		}
		else{
			arm2.move(0);
			arm1.move(0);
		}

		if (master.get_digital(pros::E_CONTROLLER_DIGITAL_R1)) {
			claw.move(80);
			
		}
		else if (master.get_digital(pros::E_CONTROLLER_DIGITAL_R2)) {
			claw.move(-60);
			
		}
		else{
			claw.move(0);
			
		}

		pros::delay(20);
	}
}