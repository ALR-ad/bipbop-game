#include <iostream>
using namespace std;

void Log(int Number){
   if(Number % 3  == 0 && Number % 5 == 0 ){
     cout << "bipbop";
   }
   else if ( Number % 3 == 0  ){
     cout << "bip";
   }
   else if ( Number % 5 == 0 ){
    cout << "bop";
   }
   else {
    cout << Number;
   }
   cout << endl;

}
int main(){
    int loopIttertaion{1};
    while (loopIttertaion  <= 100 ){
        Log(loopIttertaion);
        ++loopIttertaion;
    }

}



