//begin and end

#include<iostream>

#include<array>

#include<cstring>

std::string ab[5] =  {"ANKUR","KOPAL","KRATI","RAMESH","DEEPAK"};
int main()
{

    int r=5,c=100;
    char **p = new char*[r];
    for(int i=0;i<r;i++)
    {
        p[i] = new char[c];

        strcpy(p[i],ab[i].c_str());
    }


    std::array<std::string,5>array;

    std::cout<<"fill array and print\n";

    for(int i=0;i<5;i++)
    {
        array[i] = p[i];
    }

    std::cout<<"print data\n";

    for(std::array<std::string,5>::iterator it = array.begin();it!=array.end();it++)
    {
        std::cout<<*it<<" ";
    }
    std::cout<<std::endl;

}