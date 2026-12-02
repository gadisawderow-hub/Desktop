#include <iostream>
#include<string>


using namespace std;

int main()
{
    char ch = 'w';
    char B[20];
    cout << "enter name " << endl;
    cin.get(B,20,ch);
    cout << " you have entered " << B <<endl;
    return 0;
}
