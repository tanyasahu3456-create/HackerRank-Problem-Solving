#include<iostream>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int hour = stoi(s.substr(0, 2));

    if (s[8] == 'A')
    {
        if (hour == 12)
        {
            hour = 0;
        }
    }
    else
    {
        if (hour != 12)
        {
            hour += 12;
        }
    }
    if (hour < 10)
    {
        s[0] = '0';
        s[1] = '0' + hour;
    }
    else
    {
        s[0] = '0' + (hour / 10);
        s[1] = '0' + (hour % 10);
    }

    cout << s.substr(0, 8) << endl;

    return 0;
}
