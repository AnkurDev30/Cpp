#include<iostream>


class engine
{
    public:
        virtual void fun() = 0;
        virtual ~engine(){}
};

class petrol :public engine
{
    public:
        void fun()
        {
            std::cout<<"petrol\n";
        }
};
class electric :public engine
{
    public:
        void fun()
        {
            std::cout<<"electric\n";
        }
};

class abstraction 
{
    private:
        engine &e1;
    public:
        abstraction(engine &e2):e1(e2){}
        void perform()
        {
            e1.fun();
        }
};
int main()
{
    petrol p1;
    electric e1;

    abstraction a1(e1);
    a1.perform();

    abstraction a2(p1);
    a2.perform(); 
}