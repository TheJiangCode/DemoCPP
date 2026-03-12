#include <iostream>
using namespace std;

int main()
{
    /*
    int* pNum = NULL;
    
    pNum = new int;

    *pNum = 12;

    cout << "pNum the address is : " << pNum << "\n" << "The value is : " << *pNum;

    delete pNum;
    */

    char* nChar = NULL;

    int size;
    cout << "Enter you want size : " << endl;
    cin >> size;
    nChar = new char[size];

    // Dynamically allocate enough memory
    for (int i = 0; i < size; i++)
    {
        cout << "The grade is : " << (i + 1) << ": ";
        cin >> nChar[i];
    }

    cout <<"\n==================\n";
    
    for (int i = 0; i < size; i++)
    {
        cout << nChar[i] << " ";
    }

    delete[] nChar;
}
