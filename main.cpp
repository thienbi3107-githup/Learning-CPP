#include <iostream>

 using namespace std;

#if 0
int main(){
    int age;
    string password;

    cout << "how olds are you? " << endl;
    cin >> age;

    if(age >= 13)
    {
        cout << "enter your password: ";
        cin >> password;
        if(password.length() < 6)
        {
            cout << "The password must have at least 6 characters";
        }
        else
        {
            cout << "successful";
        }
    }
    else
    {
        cout << "you're still little, kid";
    }

    return 0;
}
#endif