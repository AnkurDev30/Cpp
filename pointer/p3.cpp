#include<iostream>

class engine
{
    public:
        virtual void fun()
        {}
        virtual ~engine()
        {}
};
class petrol:public engine
{
    public:
    void fun()
    {
        std::cout<<"petrol\n";
    }
};
class electric:public engine
{
    public:
    void fun()
    {
        std::cout<<"electric\n";
    }
};

class factory
{
    public:
        static engine* createObj(int type)
        {
            if(type ==1)
            {
                static petrol *p = new petrol();
                return p;
            }
            else  if(type ==2)
            {
                static electric *p = new electric();
                return p;                
            }
            return nullptr;
        }
};
int main()
{
    engine *e1 = factory::createObj(1);
    e1->fun();
    e1 = factory::createObj(2);
    e1->fun();
}