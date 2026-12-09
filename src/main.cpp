#include "main.h"
#include <cmath>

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
	//assist.move_relative(300, 200);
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
	//assist.move_relative(540, 600);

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
	//assist.move_relative(300, 200);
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
	//assist.move_relative(540, 600);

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
	//assist.move_relative(300, 200);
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

void updateAssist(pros::Controller& master, pros::Motor& assist) {
    static int power = 0;
    static bool lastLeft = false, lastDown = false;
    static uint32_t start = 0, stallStart = 0;

    uint32_t now = pros::millis();
    bool left = master.get_digital(pros::E_CONTROLLER_DIGITAL_Y);
    bool down = master.get_digital(pros::E_CONTROLLER_DIGITAL_RIGHT);

    // Detect new presses
    if ((left && !lastLeft) || (down && !lastDown)) {
        power = (left && !lastLeft) ? 90 : -90;
        start = now;
        stallStart = 0;
    }

    lastLeft = left;
    lastDown = down;

    if (power == 0) return;

    assist.move(power);

    // Allow motor to accelerate
    if (now - start < 300) return;

    // Detect sustained stall
    bool stalled = std::abs(assist.get_actual_velocity()) < 5 &&
                   assist.get_current_draw() > 900;

    if (stalled) {
        if (stallStart == 0) stallStart = now;
    } else {
        stallStart = 0;
    }

    // Stop at hardstop or timeout
    if ((stallStart && now - stallStart >= 150) ||
        now - start >= 3000) {
        assist.move(power > 0 ? 2 : -2);
		power = 0;
    }
}

void opcontrol() {
	
	
	pros::Controller master(pros::E_CONTROLLER_MASTER);
	pros::Motor arm1(-2);	
	pros::Motor arm2(8);
	pros::MotorGroup claw({7, -5});		
	pros::MotorGroup left({-1, -4});    
	pros::MotorGroup right({9,10});  
	pros::Motor assist (11);

	arm1.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
	arm2.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);

	while (true) {
		                    


		int dir = master.get_analog(ANALOG_LEFT_Y);    
		int turn = master.get_analog(ANALOG_RIGHT_X);  
	
		left.move(dir + turn);                      
		right.move(dir - turn); 

		if (master.get_digital(pros::E_CONTROLLER_DIGITAL_L2)) {
			arm2.move(90);
			arm1.move(90);
		}
		else if (master.get_digital(pros::E_CONTROLLER_DIGITAL_L1)) {
			arm1.move(-90);
			arm2.move(-90);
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

		updateAssist(master, assist);


		pros::delay(20);   
	}
}