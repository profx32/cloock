#include <iostream>
using namespace std;
//This is a class to deel with the clock
class Hashim
{
    private:
    int hour;
    int min;
    int sec;
    static int y;
    public:
    static int x;
   Hashim();
   Hashim(int,int ,int);
    void settime( const int& x ,const int& y ,const int& z );
    void printtaime()const ;
    void incHR();
    void incMIN();
    void incSEC ();
    bool compaer(Hashim) const;
    static void test();
    ~Hashim();
    friend iostream& operator<<( iostream& ,Hashim);
};
   
 int Hashim::x=0;
  int Hashim::y=0; 
int main()
{
Hashim::x++;
cout<<Hashim::x;
    
    /*Hashim c1,c2,c3;
    c1.settime(23,59,59);
    c2.settime(12,30,14);
    c1.incSEC();
      

cout<<endl;
 
*/
Hashim::test();
    return 0;
}
 void Hashim:: settime( const int& x ,const int& y ,const int& z )
    {   
    
        hour=x;
        min=y;
        sec=z;
        
    }
void Hashim::printtaime()const
    {
        if(hour<10)
        cout<<"0";
        cout<<hour<<":";
        if(min<10)
        cout <<"0";
        cout<<min<<":";
        if(sec<10)
       cout<<"0";
       cout<<sec;
    }
    void Hashim:: incHR()
    {
       
        
        hour++;
        
    }
    void Hashim:: incMIN()
    {
      if(min>=59)
        {
            min=0;
            incHR();
        }
                min++;  

    }
          void Hashim:: incSEC ()
            {
                
                if (sec>=59)
                {
                    sec=0;
                    incMIN();
                }
                sec++;
            }
    bool Hashim:: compaer(Hashim x1) const
    {
        if(hour==x1.hour&&min==x1.min&&sec==x1.sec)
        return true;
        return false;
        
    }
    Hashim::Hashim()
    {
        hour=0;
        min=0;
        sec=0;
    }
   Hashim::Hashim(int x,int y,int z)
   {
       settime(x,y,z);
   }

    
Hashim::~Hashim()
{
    cout<<10;
}
void Hashim::test()
{
    cout<<"hi";
}
iostream& operator<<( iostream& cout5 ,Hashim H1)
{
     cout5<<H1.hour<<":"<<H1.min<<":"<< H1.sec<<endl;
                          return cout5;
}