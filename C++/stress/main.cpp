#include <iostream>
#include <string.h>
using namespace std;
int main() {
 char str1[] = "String test";
 char str2[] = "Hello";
 char one[10];
 strncpy(one, str1, 9);
 one[9] = '\0';

 cout << one << endl;
 strncpy(one, str2, 2);
 cout << one << endl;
 strcpy(one, str2);
 cout << one << endl;
 return 0;
 }
