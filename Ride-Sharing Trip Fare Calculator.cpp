// Ride-Sharing Trip Fare Calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
using namespace std;

class Trip
{
    private:
        float distance_km;
        float rate_per_km;
    public:
        Trip()
        {
            distance_km = 0;
            rate_per_km = 12.5f;
        }
        void set_distance_km(int d)
        {
            if (d >= 0)
            {
                distance_km = d;
            }
            else
            {
                cout << "Invalid distance!" << endl;
            }
        }
        void set_rate_per_km(int r)
        {
            if (r > 0)
            {
                rate_per_km = r;
            }
            else
            {
                cout << "Invalid rate!" << endl;
            }
        }
        int get_fare()
        {
            return distance_km * rate_per_km;
        }
};

int main()
{
    Trip trip;

    float dist, rate;
    cout << "Enter distance and rate (per km): ";
    cin >> dist >> rate;

    trip.set_distance_km(dist);
    trip.set_rate_per_km(rate);

    cout.setf(ios::fixed);
    cout.precision(2);

    cout << "Fare: " << trip.get_fare() << endl;

    return 0;
}