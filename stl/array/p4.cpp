//C. front() and back()


/*
front give first element and back give last element.
*/

#include<iostream>

#include<array>

int main()
{

    std::array<char,5> array ;

    std::cout<<"fill data\n";



    for(int i=0;i<5;i++)
    {
        static int a = 65;
        array[i] = a++;
    }


    std::cout<<"print data\n";

    for(int i=0;i<5;i++)
    {
        std::cout<<static_cast<char>(array[i])<<" ";
    }
    
    std::cout<<"\n";


    char ab = array.front();

    char bc = array.back();

    std::cout<<ab<<" "<<bc<<std::endl;
}
