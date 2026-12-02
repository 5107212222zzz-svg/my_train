#include <iostream>
using namespace std;

enum CPU_Rank {P1=1, P2, P3, P4, P5, P6, P7};
class CPU
{
private:
    CPU_Rank rank;
    int frequency;
    float voltage;
public:
    CPU (CPU_Rank r, int f, float v) :rank (r),  frequency (f) ,voltage(v)
    {
        cout << "构造了一个 CPU!" << endl;
    }
    ~CPU () { cout << "析构了一个 CPU!" << endl; }

    CPU_Rank GetRank() const { return rank; }
    int GetFrequency() const { return frequency; }
    float GetVoltag() const { return voltage; }

    void SetRank(CPU_Rank r) { rank = r; }
    void SetFrequency(int f) { frequency = f; }
    void SetVoltage(float v) { voltage = v; }

    void Run() {}
    void Stop() {}
};

class RAM
{
    private:
    int memory;
    int frequency;
    public:
    RAM(int m,int f): memory(m),frequency(f) {cout<<"构造了一个 RAM !"<<endl;}
    ~RAM() {cout<<"析构了一个 RAM !"<<endl;}
};

class CDROM
{
    private:
    int maxReadSpeed;
    public:
    CDROM(int m): maxReadSpeed(m) {cout<<"构造了一个 CDROM !"<<endl;}
   ~CDROM() {cout<<"析构了一个 CDROM!"<<endl;};
};

class Computer
{
    private:
    CPU cpu;
    RAM ram;
    CDROM cdrom;
    public:
    Computer(const CPU  &a,const RAM  &b,const CDROM &c):cpu(a),ram(b),cdrom(c) {}
    ~Computer() {cout<<"构析了一个Computer !"<<endl;}
void Run() 
{
    cout<<"Start to run"<<endl;
    return ;
}

void Stop()
{
    cout<<"Stop"<<endl;
    return ;
}

};


int main ()
{

     CPU a(P6, 300, 2.8);
     RAM b(12,12);
     CDROM c(2);

    Computer pc(a,b,c);
    pc.Run();
    pc.Stop();
    return 0;

}