#include<iostream>

class singletone
{
    private:
        singletone()
        {

        }
        singletone(singletone& obj) = delete;
        singletone& operator =(singletone &obj) = delete;
    public:
        static singletone& getId()
        {
            static singletone obj;
            return obj;
        }
};
int main()
{
    singletone &one =singletone::getId();
    singletone &two =singletone::getId();

    std::cout<<&one<<" "<<&two<<std::endl;
}