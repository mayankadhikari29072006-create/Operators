/*
And (&&)-> "In And Operator both expressions should give true to give true else false."
Or  (||)-> "In Or operator atleast one expression should give true to give true else false."
Not (!) -> "Not Operator turns true into false and vice versa"*/ 
#include <iostream>
using namespace std;
//Logical operators
int main(){
cout<<((3<5)&&(10>5))<<endl;//True->1
cout<<((3<5)&&(10==5))<<endl;//False->0
return 0;
}
/*And(&&)
exp1   |    exp2   |   output  
   T   |     T     |    T
   T   |     F     |    F
   F   |     T     |    F
   F   |     F     |    F     */