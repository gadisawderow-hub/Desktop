#include <iostream>
#include <string.h>
using namespace std;
 int main() {
 char str1[30];
 strcpy(str1, "abc");
 cout << str1 << endl;
 strncat(str1, "def", 2);
 str1[5] = '\0';
 cout << str1 << endl;
 char str2[] = "ghi";
 strcat(str1, str2);
 cout << str1 << endl;
 str1[4] = '\0';

 cout << str1 << endl;
 }
