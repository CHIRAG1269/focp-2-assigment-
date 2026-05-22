#include <iostream>
using namespace std;

class SmartLight {
public:
    string brand;
    int brightness;
    bool isOn;

    SmartLight() {
        brand = "Unknown";
        brightness = 50;
        isOn = false;
    }

    SmartLight(string b, int br, bool on) {
        brand = b;
        brightness = br;
        isOn = on;
    }

    void turnOn() {
        isOn = true;
    }

    void turnOff() {
        isOn = false;
    }

    void increaseBrightness() {
        brightness = brightness + 10;
    }

    void decreaseBrightness() {
        brightness = brightness - 10;
    }

    void displayStatus() {
        cout << "Brand: " << brand << endl;
        cout << "Brightness: " << brightness << endl;
        cout << "Light is: " << (isOn ? "ON" : "OFF") << endl;
        cout << "------------------" << endl;
    }

};  