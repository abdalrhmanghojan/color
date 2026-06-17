#include <iostream>
#include <string>
using namespace std;
enum enScreenColor { Red = 1, Blue = 2, Green = 3, Yellow = 4 };
void ReadInformation()
{
    cout << "********************************************\n";
    cout << "Please choies the color ? \n";
    cout << "(1) Red\n";
    cout << "(2) Blue\n";
    cout << "(3) Green\n";
    cout << "(4) Yallo\n";
    cout << "********************************************\n";
    cout << "Your chois are : ";
}
int main()
{
    cout << "\a";
    ReadInformation();
    int Num;
    enScreenColor Color;
    
    cin >> Num;
    Color = (enScreenColor)Num; //Color=Number ;

    if (Color == enScreenColor::Red)
    {
        system("color 4F");
        cout << "\a";
    }
    else if (Color == enScreenColor::Blue)
    {
        system("color 1F");
        cout << "\a";
    }
    else if (Color == enScreenColor::Green)
    {
        system("color 2F");
        cout << "\a";
    }
    else if (Color == enScreenColor::Yellow)
    {
        system("color 6F");
        cout << "\a";
    }
    else
    {
        system("color 1F");
        cout << "\a";
    }
    return 0;
}

