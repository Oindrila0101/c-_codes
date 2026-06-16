//destructor
#include<iostream>
#include<string>
using namespace std;

class Person{
    public:
      string name;
      int age;

     /* Person(string name, int age){
        this->name=name;
        this->age=age;
      }
      */
     Person()
     {
         cout<<"parent constructor..\n";
     }
};

class Student :public Person{
    //name , age , rollno
    public:
    int rollno;

    Student(){
        cout<< "child constructor..\n";
    }

    void getInfo(){
        cout<< "name" <<endl<< name << endl;
        cout<< "age" << endl<<age << endl;
        cout<< "rollno" << endl<<rollno <<endl;
    }
};

int main()
{
    Student s1;
    s1.name="oindrila";
    s1.age=21;
    s1.rollno=2341;

    s1.getInfo();
    return 0;
}
