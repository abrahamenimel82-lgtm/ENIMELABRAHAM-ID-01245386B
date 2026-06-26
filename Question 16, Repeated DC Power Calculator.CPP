#include <iostream>
using namespace std;

int main()
{
    double voltage, current, power;
    #include <iostream>
    using namespace std;
	
	char choice;

    do
    {
        cout << "Enter Voltage (V): ";
        cin >> voltage;

        cout << "Enter Current (A): ";
        cin >> current;

        power = voltage * current;

        cout << "DC Power = " << power << " Watts" << endl;

        cout << "Perform another calculation? (Y/N): ";
        cin >> choice;

        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    cout << "Program terminated." << endl;

    return 0;
}
