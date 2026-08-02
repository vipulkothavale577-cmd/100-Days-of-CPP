#include <iostream>
using namespace std;

int main()
{
    int age;

    age = 21;

    cout << "my age is : " << age - 2 << endl;

    {
        int age = 38;
        cout << age << endl;
    }
    {
        int age = 43;
        cout << age << endl;
    }

    return 0;
}