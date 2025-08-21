#include <iostream>
#include <string>
using namespace std;

int main(int argc, char const *argv[])
{
    string name;
    int age;

    cout << "What is your name? ";
    getline(cin, name);
    cout << " What is your age? ";
    cin >> age;
    cout << "Welcome to C++, "<<name<<endl;
    cout << "You are " <<age<<" years old."<<endl;
    return 0;
}
