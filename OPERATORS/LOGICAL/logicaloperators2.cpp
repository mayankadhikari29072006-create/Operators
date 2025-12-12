//OR LOGICAL OPERATOR
#include <iostream>
using namespace std;

int main(){
cout<<((3<5)||(10==5))<<endl;//True->1
cout<<((3==5)||(10==5))<<endl;//False->0
return 0;
}

/*
exp1    |   exp2   |   Output  
  T     |    T     |     T
  T     |    F     |     T
  F     |    T     |     T
  F     |    F     |     F



*/