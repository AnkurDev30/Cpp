//count

//return int 

#include<iostream>

#include<vector>

#include<algorithm>


int main()
{

    std::vector<int>vec;

    std::cout<<"enter data\n";

    for(int i=0;i<10;i++)
    {
        int a;
        std::cin>>a;
        vec.push_back(a);
    }

    std::cout<<"print vector\n";

    for(int i=0;i<vec.size();i++)
    {
        std::cout<<vec[i]<<" ";
    }
    std::cout<<std::endl;

    int count_var;

    std::cout<<"enter value for which element we need to count\n";
    std::cin>>count_var;

    int noOfCount = std::count(vec.begin(),vec.end(),count_var);

    try
    {
        if(noOfCount == 0)
        throw "ERROR!.Zero\n";

        std::cout<<"No of counts of "<<count_var<<" "<<noOfCount<<" times\n";
    }
    catch(const char *str)
    {
        std::cout<<str<<std::endl;
    }
}