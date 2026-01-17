#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int DAYS = 7;
    double temps[DAYS];
    double sum = 0, avg, highest, lowest;

    cout << "=== Weekly Temperature Monitoring ===\n";

    for (int i = 0; i < DAYS; i++) {
        cout << "Enter temperature for day " << i + 1 << ": ";
        cin >> temps[i];
        sum += temps[i];
    }

    avg = sum / DAYS;
    highest = temps[0];
    lowest = temps[0];

    for (int i = 1; i < DAYS; i++) {
        if (temps[i] > highest) highest = temps[i];
        if (temps[i] < lowest) lowest = temps[i];
    }

    cout << fixed << setprecision(2);
    cout << "\nAverage Temperature: " << avg << "°C\n";
    cout << "Highest Temperature: " << highest << "°C\n";
    cout << "Lowest Temperature: " << lowest << "°C\n";

    cout << "\nTemperatures entered:\n";
    for (int i = 0; i < DAYS; i++)
        cout << "Day " << i + 1 << ": " << temps[i] << "°C\n";

    return 0;
}
