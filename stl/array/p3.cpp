//at() vs []
/*

Index operator not check bound limit but .at function checking
*/
#include<iostream>

#include<array>

int main()
{

    std::array<int , 5> array;

    std::cout<<"fill data in array and print :\n";

    for(int i=0;i<5;i++)
    {
        array[i] = rand()%100;
    }


    for(int i=0;i<5;i++)
    {
        std::cout<<array[i]<<" ";
    }
    std::cout<<"\n";

    std::cout<<"array data at at 0 : "<<array.at(0)<<std::endl;

    std::cout<<"array data [7] : "<<array[7]<<std::endl;


    std::cout<<"array data at 9  : "<<array.at(9)<<std::endl;
    
}