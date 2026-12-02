#include <iostream>
using namespace std;

int main()
{
    char F[15];
    cout << " enter your name " << endl;
    cin.get(F,3);
    cout << " you have entered " << F << endl;
    cout << "enter name again " << endl;
    cin.get(F,15);
    cout << " now you entered " << F<< endl;
    return 0;
}
