//Declare an array of 5 integers and print all elements.
#include<iostream>
class arrayData
{
    public:
        std::array<int,5>array;

        void fill()
        {
            for(int i=0;i<5;i++)
            {
                array[i] = rand()%100;
            }
        }
        void print()
        {
            for(int i=0;i<5;i++)
            {
                std::cout<<array[i]<<" "
            }
        }
};