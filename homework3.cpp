#include <iostream>

using namespace std;


int main(){
#if 0
    float point;
    cout << "print your mark: ";
    cin >> point;

    if(point <= 0 && point >= 10)
    {
        cout << "valid";
    }
    else if(point >= 6.5)
    {
        cout << "great";
    }
    else if(point >= 8)
    {
        cout << "excellent";
    }
    else
    {
        cout << "awful";
    }
#endif

#if 0
    float time;

    cout << "What's time is it now? ";
    cin >> time;

    if (0 <= time < 5 || 23 <= time <= 24)
    {
        cout << "It's night";
    }
    else if (5 <= time < 11)
    {
        cout << "It's day";
    }
    else if (11 <= time < 13)
    {
        cout << "It's noon";
    }
    else if (13 <= time < 18)
    {
        cout << "It's afternoon";
    }
    else if (16 <= time < 23)
    {
        cout << "It's evening";
    }
    else
    {
        cout << "valid";
    }

#endif

#if 0
    int a, b, c;
    int max;

    cout << "choose 3 number to compare: ";
    cin >> a >> b >> c;

    max = (a > b) ? a : b;
    max = (max > c) ? max : c;

    cout << "The largest number is: " << max;
#endif

#if 1
    int age;

    cout << "how old are you? ";
    cin >> age;

    age >= 18 ? 1 : 0;

    if(age == 1)
    {
        cout << "satifies";
    }
    else
    {
        cout << "not Satisfies";
    }

#endif
return 0;
}