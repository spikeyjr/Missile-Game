#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
//****************************************************************

//*  FILE NAME: Missle Maker! 

//*

//*   AUTHOR: Aiden Cintron AKA the goat

//*

//*  DESCRIPTION: A game to do the mathmatically practice to CALCULATE THE RANGE OF A PROJECTILE FIRED AT AN ANGLE.

//*

//* 

//*

//****************************************************************
//function declaration
double GetTargetDistance();
double GetLauncherAngle();
double DegreesToRadians(double degrees);
double GetMissileVelocity();
void  CalcWinningRange(double distance, double dist, bool &win);
double CalcMissileDistance(double angle, double vel);
// test Case 
//  Target Distance 100
//  Angle 45
//  Velocity 56.749
int main() {
    // boolean to know if the user had won or not which is in the function.
    bool userwin = false;
    double GetTargetDistance();
    double distance = GetTargetDistance();
    // the 5 attempt in a for loop
    for (int i = 1; i <=5; i++){
        cout << "Attempt: " << i << endl;
        double angle = GetLauncherAngle();
        double vel = GetMissileVelocity();
        double calcdist = CalcMissileDistance(angle,vel);
        CalcWinningRange(distance,calcdist, userwin);
        if (userwin){
            break;
        }
        
    }
    if (!userwin){
        cout<< "Out of attempts ):"; 
    }



   return 0;
}
//function defination
double GetTargetDistance(){
    double distance;
    cout << "What distance?: ";
    cin >> distance; 
    return distance;
}
double GetLauncherAngle(){
    double angle;
    cout << "Enter in the angle in Degrees: ";
    cin >> angle;
    return angle;
}
double DegreesToRadians(double degrees){
    return degrees * 3.14159265 / 180.0;
}
double GetMissileVelocity(){
    double vel;
    cout << "Give me the velocity: ";
    cin >> vel;
    return vel;
}
void CalcWinningRange(double distance, double dist, bool &won) {
    double tolerance = distance * 0.001;
    double diff = fabs(dist - distance);
    if (diff <= tolerance){
        cout << "You win!!";
        won = true;
    }
    else {
         if (dist < distance){
            cout << "The missile landed " << diff << " feet short of the target." << endl;
        } else {
            cout << "The missile landed " << diff << " feet past the target." << endl;
        }
    }
}
double CalcMissileDistance(double angle, double vel) {
    double angleRad = DegreesToRadians(angle);
    return (vel * vel * sin(2* angleRad)) / 32.2;
}