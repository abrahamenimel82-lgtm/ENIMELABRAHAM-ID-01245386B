#include <iostream>
using namespace std;

int main()
{
    double reading, total = 0, average;
    int count = 0;

    for (int i = 1; i <= 12; i++)
    {
        cout << "Enter sensor reading " << i << ": ";
        cin >> reading;

        if (reading == 999)
        {
            cout << "Faulty sensor value. Reading skipped." << endl;
            continue;
        }

        total += reading;
        count++;
    }

    if (count > 0)
    {
        average = total / count;
        cout << "Average of valid readings = " << average << endl;
    }
    else
    {
        cout << "No valid readings entered." << endl;
    }

    return 0;
}
