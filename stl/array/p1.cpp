//std::array is a fixed-size sequence container introduced in C++11.

//providing useful STL functions and iterators.

#include<iostream>
#include<array>

int main()
{

    std::array<int ,5> ar;

    std::cout<<"fill array:\n";

    for(int i=0;i<5;i++)
    {
        ar[i] = rand()%100;
    }

    std::cout<<"print data\n";

    for(int i=0;i<5;i++)
    {
        std::cout<<ar[i]<<std::endl;
    }
}