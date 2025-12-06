//1.inheritance and single inheritance

// #include <iostream>
// #include <string>

// using namespace std;

// class Person{
// public:
//    string name;
//    int age;

//    Person(string name, int age){
//       this -> name = name;
//       this -> age = age;
//    }

// };

// class Student : public Person{
// public:
//     int rollNo;

//     Student(string name, int age, int rollNo ) : Person(name, age){
//           this -> rollNo = rollNo;
    
//     }

//     void getInfo(){
//         cout<< name <<endl;
//         cout<< age <<endl;
//         cout<< rollNo << endl;
//     }
// };

// int main(){
//     Student s1("Rajkumar", 22, 12345);
//     s1.getInfo();
// }

/*

2.Multilevel inheritance: (Person → Student → Teacher)
Each class inherits from only one parent, one level after another.

*/


// #include <iostream>
// #include <string>
// using namespace std;

// class Person {
// public:
//    string name;
//    int age;
// };

// class Student : public Person{
// public: 
//     int rollNo;
// };

// class Teacher : public Student{
// public:
//      string subject;
// };

// int main(){
//     Teacher t1;
//     t1.name = "Rajkumar";
//     t1.age = 22;
//     t1.rollNo = 12345;
//     t1.subject = "maths";

//     cout<< t1.name << " "<<t1.age<<" "<< t1.rollNo<<" "<<t1.subject<<endl;
// }


/*
3.multiple inheritance: 
*/

// #include <iostream>
// #include <string>
// using namespace std;

// class Person{
// public: 
//     string name;
//     int age;
// };

// class Student{
// public:
//     int rollNo;
//     int id;
// };

// class Teacher : public Person, public Student{
// public:
//    void getInfo(){
//       cout<<name<<endl;
//       cout<< age<< endl;
//       cout<<rollNo<<endl;
//       cout<<id<<endl;
//    }
// };

// int main(){
//     Teacher t1;
//     t1.name = "Rajkumar";
//     t1.age =22;
//     t1.rollNo = 12345;
//     t1.id = 1;

//     t1.getInfo();
// }

// #include <iostream>
// #include <string>
// using namespace std;

// class Person{
// public :
//     string name;
//     int age;
// };

// class Student : virtual public Person{
// public: 
//     int rollNo;
// };

// class Teacher : virtual public Person{
// public:
//     string subject;
//     double salary;
// };

// class Ta : public Student, public Teacher{
// public: 
//      void getInfo(){
//         cout<<name<<endl;
//         cout<<age<<endl;
//         cout<<rollNo<<endl;
//         cout<<subject<<endl;
//         cout<<salary<<endl;
//      }
// };

// int main(){
//     Ta t1;
//     t1.name = "Rajkumar";
//     t1.age = 22;
//     t1.rollNo = 12345;
//     t1.subject = "Maths";
//     t1.salary = 45000;

//     t1.getInfo();
// }


#include <iostream>
#include <string>
using namespace std;

class Person{
public:
   string name;
   int age;
};

class Student : virtual public Person{
public:
  int rollNo;
};

class Teacher : virtual public Person{
public:
    double salary;
};

class Ta : public Student, public Teacher{
public: 
    void getInfo(){
        cout<< name <<endl;
        cout<< age << endl;
        cout<< rollNo<<endl;
        cout<< salary<< endl;
    } 
};

int main(){
    Ta t1;
    t1.name = "Raj";
    t1.age = 22;
    t1.rollNo = 12345;
    t1.salary = 25000;

    t1.getInfo();
}