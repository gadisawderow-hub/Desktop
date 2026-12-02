#include <iostream>
#include <string.h>
using namespace std;
 int main() {
 char str1[30];
 strcpy(str1, "abe");
 cout << str1 << endl;
 strcat(str1, "be");
 cout << str1 << endl;
 char str2[] = "ch";
 strcat(str1, str2);
 cout << str1 << endl;
 str1[2] = '\0';
 cout << str1 << endl;
 }
