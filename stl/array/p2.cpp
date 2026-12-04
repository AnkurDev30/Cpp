//size.

#include<iostream>

#include<array>

int main()
{
    int size = 0;


    std::array<int,5> arr;

    for(int i=0;i<5;i++)
    {
        arr[i]  = rand()%100;
    }

    std::cout<<"print data\n";
    for(int i=0;i<5;i++)
    {
        std::cout<<arr[i]<<" ";
    }
    std::cout<<std::endl;
    size = arr.size();

    std::cout<<"size of array = "<<size<<std::endl;
    std::cout<<std::endl;

}