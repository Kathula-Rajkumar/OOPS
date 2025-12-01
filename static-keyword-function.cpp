/*
Static keyword: variables declared as static in a function are created and initialized once for the lifetime of the program (in Function)


*/



#include <iostream>
#include <string>
using namespace std;

void fun(){
    int x = 0;
    cout<<"x :"<< x <<endl;
    x++;
}

int main(){
    fun();// when calling this call stack created with variable x = 0;
    fun();// when calling second time it pops up first and create new one with variable x = 0
    fun();// same thing again
    return 0;
}

/*
before using static keyword 
output:

x:0
x:0
x:0

*/

#include <iostream>
#include <string>

using namespace std;

void func(){
    static int x = 0;
    cout<<"X : "<<" "<< x<<endl;
    x++;
}

int main(){
    func(); // creates new memory space
    func();
    func();
}

/*
After using static keyword 
output:

x:0
x:1
x:2

*/