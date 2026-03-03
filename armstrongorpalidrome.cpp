#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int num, original, remainder, digits = 0, sum = 0, reverse = 0;

    cout << "enter a number:";
    cin >> num;

    original = num;
    int temp = num;
    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }
    temp = num;
    while (temp != 0)
    {
        remainder = temp % 10;
        sum += pow(remainder, digits);
        reverse = reverse * 10 + remainder;
        temp /= 10;
    }

    if (sum == original && reverse == original)
        cout << "the number is both armstong and palindrome";
    else if (sum == original)
        cout << "the number is an armstong number";
    else if (reverse == original)
        cout << "the number ia an palindrome number";
    else
        cout << "the number is neither a armstong nor palindrome";

    return 0;
}