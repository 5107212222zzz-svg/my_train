#include <iostream>
#include <string>
using namespace std;

class Date
{
    private:
    int year,month,day;
    public:
    Date() {}
    Date(int y,int m,int d): year(y),month(m),day(d)  {}
      void showdate()
    {
       cout<<year<<'.'<<month<<'.'<<day<<endl;
    }
    
    
};

class person
{
    private:
    string name;
    int age;
    int number;
    string sex;
    Date birthday;

    public:
    person() {}
    void getname(string Name);
    void showname();
    void readdate(const Date &d);
    void showbirthday();
    ~person() {}

};
int main ()
{
    Date birth(2007,10,21);
    person A1;
    A1.readdate(birth);
    A1.getname("zhangzhiquan");
    A1.showname();
    A1.showbirthday();
    return 0;
}

inline void person::getname(string Name)
{
    name=Name;
}

inline void  person::showname()
{
    cout<<name<<endl;
}

inline void  person::readdate(const Date &d)
{
     birthday=d;
}

inline void person::showbirthday()
{
    birthday.showdate();
}