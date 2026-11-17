#include <iostream>
#include <string>

using namespace std;

void turnOn() {
    while (!(TouchLED9.pressing())) {
        TouchLED9.on(red);
    }
    //Can include any other intialiation code here
    BrainInertial.calibrate();
    while (BrainInertial.isCalibrating()) {
        TouchLED9.on(blue);
        TouchLED9.off();
        wait(10, msec);
    }
    while (TouchLED9.pressing())
        TouchLED9.on(green);
}

void resetBin(double &pistonPosition,int &t, int &c, int &r) {
    // Remove this as you are already recieving the value: double pistonPosition = //What every the variable I recieve is for it is
    double defaultPosition = 0.0;
    while(pistonPosition > defaultPosition) {
        pistonMotor.spin(reverse);
    }
    pistonMotor.stop(brake);
    if (Optical3.hue() < 30 || Optical3.hue() > 330) {
        t++;
    }
    else if (Optical3.hue() > /*Whatever the colour is*/ || Optical3.hue() < ) {
        c++;
    }
    else (Optical3.hue() > /*Whatever the colour is*/ || Optical3.hue() < ) {
        r++;
    }
    // On the screen display, the counter display should be a variable so that when it is updated here, then it will update on the screen.
}
Detect when garbage is thrown into a bin and display a counter on the screen 