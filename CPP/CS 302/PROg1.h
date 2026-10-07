#ifndef PROG1_H
#define PROG1_H

#include <string>

using namespace std;

class hardware {
    public:
        hardware();
        ~hardware();

        void setUp();
        double getBatteryLevel(double batteryPercentage, int hoursbeforeShutdown);
        string modelNumber(string modelNumber, string specifications, int yearOfManufacture);        
};

class roboto {
    public:
        roboto();
        ~roboto();

        string makeSound(string sound, int volume, int duration);
        string moveUPandDown(string direction, int speed, int distance);
        int checkPathObstacles(int distance, int speed, string direction);
};

class userInterface {
    public:
        userInterface();
        ~userInterface();

        int displayMenu(int option, string menuOptions);
        string danceasPertheBeat(string danceType, int speed, int duration);
        string lightUpLEDs(string color, int brightness, int duration);
};

class movements {
    public:
        movements();
        ~movements();

        int leftArm(int degrees, int speed, int distance);
        int rightArm(int degrees, int speed, int distance);
        int wholeBody(int degrees, int speed, int distance);

};

class dances {
    public:
        dances();
        ~dances();



};

#endif // PROG1_H