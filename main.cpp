
#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    const int TOTAL_SWIPES = 100000;

    const double FULL_FARE = 2.90;
    const double HALF_FARE = 1.45;
    const double JUMPER_FARE = 0.00;

    int jumpers = 0;
    int halfFare = 0;
    int fullFare = 0;

    double totalRevenue = 0.0;

    for (int swipe = 1; swipe <= TOTAL_SWIPES; swipe++) {

        if (swipe % 3 == 0) {
            totalRevenue = totalRevenue + JUMPER_FARE;
            jumpers++;
        }
        else if (swipe % 5 == 0) {
            totalRevenue = totalRevenue + HALF_FARE;
            halfFare++;
        }
        else {
            totalRevenue = totalRevenue + FULL_FARE;
            fullFare++;
        }
    }

    cout << "Fulton St. Turnstile Revenue Report" << endl;
    cout << "Weekday Simulation" << endl;

    cout << "Total Swipes: " << TOTAL_SWIPES << endl;
    cout << "Jumpers: " << jumpers << endl;
    cout << "Half Fare: " << halfFare << endl;
    cout << "Full Fare: " << fullFare << endl;

    cout << fixed << setprecision(2);
    cout << "Total Revenue: $" << totalRevenue << endl;

    return 0;
}
