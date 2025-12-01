/*
Abstraction: Hiding all unnecesary details and showing only the important parts..

Access modifiers are one of the way for implementing abstraction...

Abstract class is like a blue print for another classes that are going to implement it.

(Normal class -> (obj 1, obj 2, obj 3))
(abstract class - > (class A , class B, class C))
*/

#include <iostream>
#include <string>
using namespace std;

class Shape{ // pure virtual function = abstraction
    virtual void draw() = 0; //pure virtual function
   
};

class Circle : public Shape{
public:
   void draw(){
      cout<<"Drawing a circle\n";
   }
};

int main(){
  Circle c1;
  c1.draw();
}