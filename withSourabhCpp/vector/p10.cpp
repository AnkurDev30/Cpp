//stable partition

#include<iostream>

#include<vector>

#include<algorithm>

int main()
{
    std::vector<int>vec;

    for(int i=0;i<10;i++)
    {
        vec.push_back(rand()%200);   
    }

    std::cout<<"print vector\n";

    for(int i=0;i<vec.size();i++)
    {
        std::cout<<vec[i]<<" ";
    }
    std::cout<<"\n";

    std::stable_partition(vec.begin(),vec.end(),[](int x){
        return x>100==0;
    });

    std::cout<<"print vector after partition\n";

    for(int i=0;i<vec.size();i++)
    {
        std::cout<<vec[i]<<" ";
    }
    std::cout<<"\n";

}