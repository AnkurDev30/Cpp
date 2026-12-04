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
        int a = rand()%100;
        
        vec.push_back(a);
    }

    std::cout<<"print vector\n";

    for(int i=0;i<vec.size();i++)
    {
        std::cout<<vec[i]<<" ";
    }
    std::cout<<std::endl;


    int noOfCount = std::count_if(vec.begin(),vec.end(),[](int x){
        return x%2==0;
    });

    try
    {
        if(noOfCount == 0)
        throw "ERROR!.Zero\n";

        std::cout<<"No of counts of even number"<<" "<<noOfCount<<" times\n";
    }
    catch(const char *str)
    {
        std::cout<<str<<std::endl;
    }
}