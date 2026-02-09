#include <iostream>

using namespace std;

int main()
{
    // int n;

    // cin >> n;

    // cout << "printing first n natural numbers : " << endl;

    // for(int i=1;i<=n;i++)   
    // {
    //     cout << i << " ";
    // }

    // cout << endl;

    // cout << "printing first n even numbers : " << endl;

    // for(int i=1;i<=n;i++)
    // {
    //     if(i%2 == 0)
    //     {
    //         cout << i << " ";   
    //     }
    // }







    // int n;

    // cin >> n;

    // int sum = 0;

    // while(n > 0)
    // {
    //     int digit = n % 10;

    //     sum = sum + digit;

    //     n = n/10;
    // }

    // cout << "the sum of digits in a number is : " << sum << endl;

    // int n;

    // cin >> n;

    // int cnt=0;

    // while(n>0)
    // {
    //     cnt++;

    //     n = n/10;
    // }

    // cout << "checking how many digits in a number : " << cnt << endl;

    int n;

    cout << " Enter a number : ";
    
    cin >> n;

    int rev = 0;

    while(n > 0)
    {
        int a = n % 10;

        rev = rev * 10 + a;

        n = n/10;
    }

    cout << "the reverse of a given number is : " << rev << endl;

    if (n == rev)
    {
        cout << "its a palindrome number" << endl;
    }
    else
    {
        cout << "its not a palindrome number" << endl;
    }
}