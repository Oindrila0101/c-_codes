#include<iostream>
#include<string>
using namespace std;

class teacher{
    private:
        double salary;
    public:
    //properties//attributes

    //non-parameterized constructor

    /*teacher()
    {
        dept="computer science";//constructor
    }*/

    //parameterized

   /* teacher(string n,string d,string s, double sal)
    {
        this->name=n;//this is a pointer
        dept=d;
        subject=s;
        salary=sal;
    }*/

    string name;
    string dept;
    string subject;

    /*copy constructor

    teacher(teacher &orgobj)
    {
    cout<< "i am custom copy constructor....\n";
      this->name=orgobj.name;
      this->dept=orgobj.dept;
      this->subject=orgobj.subject;
      this->salary=orgobj.salary;
    }*/
    

    //methods//member functions

    void changedept(string newdept)
    {
        dept=newdept;
    }

    //setter

    void setsalary(double s)
    {
        salary=s;
    }

    //getter

    double getsalary()
    {
        return salary;
    }

    /*
    void getinfo()
    {
       cout<< "name:"<< name<< endl;
       cout<< "subject:"<< subject<< endl;}
    */

};

/*class account{
    private:
    double balance;
    string password;//data hiding

    public:
    string accountid;
    string username;
}*/


int main()
{
   teacher t1;//constructor call

   //teacher t1("oindrila", "compuetr science", "c++", 3000);
   /*teacher t2;
   teacher t3;
   teacher t4;*/

   t1.name="oindrila";
   t1.subject="c++";
   t1.dept="computer science";

   //t1.salary=30000;

   t1.setsalary(30000);
   cout<< t1.name<<endl;
   cout<<t1.getsalary()<<endl;
   
   //t1.getinfo();
   //teacher t2(t1);//custom copy constructor
   //t2.getinfo();

    return 0;
}