#include <iostream>
using namespace std;

int main()
{
    int user_input = 0;
    int amount = 0;  // amount
    int count = 0;

    while (true)
    {
        cout << "\n";
        cout << "VEHICLE-----PARKING-----MANAGEMENT-----SYSTEM" << endl;
        cout << "\n";
        cout << "ENTER THE NUMBER ACCORDINGLY TO PARK THE LISTED VEHICLES" << endl;
        cout << "\n";
        cout << "1. Autorickshaw" << endl;
        cout << "2. Car" << endl;
        cout << "3. Bus" << endl;
        cout << "4.Record" << endl;
        cout << "5.Claer the record" << endl;

        cin >> user_input;
        switch (user_input)
        {
        case 1:
            count++;
            amount = amount + 100;
            break;
        case 2:
            count++;
            amount = amount + 200;
            break;
        case 3:
            count++;
            amount = amount + 300;
            break;
        case 4:
            cout << "TOTAL NUMBER OF VEHICLE PARKED : " << count << endl;
            cout << "TOTAL AMOUNT IS : " << amount << endl;
            break;
        case 5:  // Delete the record
            cout << "Clear the record" << endl;
            count = 0;
            amount = 0;
            break;
        default:
            cout << "ENTER THE VALID NUMBER WHICH CAN BE MAPPED WITH THE ABOVE OPERATION!" << endl;
            break;
        }
    }
    
    return 0;
}