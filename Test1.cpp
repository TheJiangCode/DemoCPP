#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string readMe;
    cout << "Enter you want to input string : " << endl;
    /*
    while(getline(cin, readMe))  // getline function argument is istream and string
        if (!readMe.empty())
            {
                cout << "The string is : " << endl;
                cout << readMe << endl;
            }
        else
            {
                cout << "The string is empty" << endl;
            }
    */

    /*
    while (getline(cin, readMe))
    {
        size_t len = readMe.size();  // string::size return value is int or size_t, but correct is size_t, we use the auto to automatically identify the return type
        cout << "The string size is : " << len << endl;
    }
    */

    string largest;
    string str1 = "Phone";
    string str2 = "Telephone";
    string str3 = "Telephone booth";

    if ((str1 > str2) && (str1 > str3))
    {
        largest = str1;
    }
    else if((str2 > str1) && (str2 > str3))
    {
        largest = str2;
    }
    else
    {
        largest = str3;
    }

    cout << "Largest : " << largest << endl;

    string str4 = "book";
    string str5 = "bookrack";
    string str6 = "bookkeeper";
    string largest_book;
    if ((str4 > str5) && (str4 > str6))
    {
        largest_book = str4;
    }
    else if ((str5 > str4) && (str5 > str6))
    {
        largest_book = str5;
    }
    else
    {
        largest_book = str6;
    }

    cout << "The largest_book : " << largest_book << endl; 

    string largest_g;
    string s1 = "Grape";
    string s2 = "Grapefruit";
    string s3 = "Gym";
    
    if ((s1 > s2) && (s1 > s3))
    {
        largest_g = s1;
    }
    else if ((s2 > s1) && (s2 > s3))
    {
        largest_g = s2;
    }
    else
    {
        largest_g = s3;
    }

    cout << "The largest_g : " << largest_g << endl;  // result is Gym 

    string str7 = "english";
    string copy_here = str7;
    string str8(3, 'A');  // str8 is AAA

    cout << "str7 : " << str7 << endl;
    cout << "str8 : " << str8 << endl;
    cout << "copy_here : " << copy_here << endl;

    string str9 = "English";
    // str9.

    cout << "===============" << endl;
    // Print each character from a string on a new line
    string str10 ("English and Programming!!!,,,");

    for (auto s : str10)
    {
        cout << s << endl;
    }

    // ispunct judge the character is or not punctuation symbol
    int punctuation_count = 0;
    for (auto ch : str10)
    {
        if (ispunct(ch))
        {
            ++punctuation_count;
        }
    }

    /*
    for (auto ch : str10)
        if (ispunct(ch))
            punctuation_count++;
    */

    cout << "In the string " << str10 << ", the pounctuation count : " << punctuation_count << endl;

    // ch is a reference, stand for address
    for (auto ch : str10)
    {
        ch = toupper(ch);
    }

    cout << "str10 : " << str10 << endl;

    int val = 50;
    int *p = &val;

    cout << "val :" << val << ", p:" << p << ", *p :" << *p << endl;  // 50 0x....... 50

    *p = 54;
    cout << "val :" << val << ", p:" << p << ", *p :" << *p << endl;  // 54 0x....... 54
    
    val = 67;
    cout << "val :" << val << ", p:" << p << ", *p :" << *p << endl;  // 67 0x....... 67

    int value1 = 1024;
    int &value2 = value1;

    // int &value3;

    cout << "Value1 : " << value1 << ", value2 : " << value2 << endl;

    value2 = 1000;  // reference is an alternative name

    cout << "Value1 : " << value1 << ", value2 : " << value2 << endl;

    // Pointer is the address of the object
    // Reference is the alternative of the object

    // I will know the QT develop in the next stage, have a good time with you
    // First, study the programming language, and then study data structure

    return 0;
}