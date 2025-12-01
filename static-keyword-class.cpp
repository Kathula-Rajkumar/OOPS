#include <iostream>
#include <string>
using namespace std;

class ABC{
public:
   ABC(){
     cout<<"Constructor \n";
   } 

   ~ABC(){
     cout<<"Destructor \n";
   } 

};

int main(){
    if(true){
        static ABC obj;
    }
    cout<<"End of main function\n";
    return 0;
}

/*
output:
    Constructor 
    End of main function
    Destructor 
*/