#include<iostream>

using namespace std;

int main()
{
    int a;

    cout << " enter a  number : ";
    
    cin >> a;               //taking input from user

    if(a % 2 == 0)          // checking given numebr is odd or even
    {
        cout << a << " is even number " << endl;
    }
    else
    {
        cout << a << " is odd number " << endl;
    }





    int a, b, c;
    
    cout << " enter three numbers : ";

    cin >> a >> b >> c;               //taking 3 inputs from user

    if(a >= b && a >= c)              // checking the largest number in three numbers
    {
        cout << "largest number is : " << a << endl;
    }
    else if(b >= a && b >= c)
    {
        cout << "largest number is : " << b << endl;
    }
    else
    {
        cout << "largest number is : " << c << endl;
    }






    int marks;

    cout << "Enter marks: ";

    cin >> marks;

    if(marks >= 90)               //checking the grade on given marks
    {
        cout << "Grade: A"<< endl;
    }
    else if (marks <=90 && marks >= 80)
    {
        cout << "Grade : B" << endl;
    }
    else if (marks <= 80 && marks >= 70)
    {
        cout << "Grade : C" << endl;
    }
    else if (marks <= 70 && marks >= 60)
    {
        cout << "Grade : D" << endl;
    }
    else
    {
        cout << "Grade : F" << endl;
    }





    int year;

    cout << "Enter a year: ";

    cin >> year;

    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)      // checking the wheather the given year is leap year or not
    {
        cout << year << " is a leap year." << endl;
    }
    else
    {
        cout << year << " is not a leap year." << endl;
    }
}