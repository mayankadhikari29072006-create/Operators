/*
#Assignment Operators
= a=5
+= a=a+5 => a+=5
-= a=a-5 => a-=5
*= a=a*5 => a*=5
/= a=a/5 => a/=5
*/

#include <iostream>
using namespace std;
//Assignment Operators
int main(){
int a=10;
a+=5;//a=a+5=>15
cout<<a<<endl;//15
a-=5;//a=a-5=>10
cout<<a<<endl;//10
a*=5;//a=a*5=>50
cout<<a<<endl;
a/=5;//a=a/5=>10
cout<<a<<endl;//10
return 0;
}