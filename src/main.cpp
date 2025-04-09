#include <iostream>
#include <cmath>
#include <vector>

#include "robot_base.h"


int main ( int argc, char ** argv)
{
    std::cout << "Starting Rhex Controller !" << std::endl;
    // Initialize the robot base and motors
    std::vector<int> motor_can_ids = {10,11,12,13,14,15};
    
    RobotBase Rhex(motor_can_ids);// Example motor IDs

    // Zero position
    std::cout << "Zeroing motors..." << std::endl;
    Rhex.zeroMotors();

    std::cout << "Motors zeroed." << std::endl;

    std::cout << "Setting motors to idle..." << std::endl;
    Rhex.setMotorsIdle();

    std::cout << "Motors set to idle." << std::endl;
    // make rhex stand up

    std::cout << "Standing up..." << std::endl;
    Rhex.stand();
    std::cout << "Rhex is standing." << std::endl;
    // start tripod gait
    while(true){
        sleep(0.1);
        Rhex.setMotorsIdle();
        
    }

    // cleanup and exit
    return 0;
}