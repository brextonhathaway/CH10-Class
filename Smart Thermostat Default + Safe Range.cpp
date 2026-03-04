// Smart Thermostat Default + Safe Range.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class Thermostat
{
    private:
        int temperature;
    public:
        Thermostat()
        {
            temperature = 24;
        }
        void set_temperature(int t)
        {
            if (t <= 30 && t >= 16)
            {
                temperature = t;
            }
            else
            {
                cout << "Invalid Temperature!" << endl;
            }
        }
        int get_temperature()
        {
            return temperature;
        }
};

int main()
{
    Thermostat room;

    int new_temp;
    cout << "Enter New Temp: ";
    cin >> new_temp;

    room.set_temperature(new_temp);

    cout << "Current Temperature: " << room.get_temperature() << endl;

    return 0;
}