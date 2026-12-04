//remove duplicate element
// 

#include<iostream>

#include<vector>

#include<algorithm>

int main()
{

    std::vector<int>vec;

    for(int i=0;i<10;i++)
    {
        if(i%3==0)
        {
            vec.push_back(4);
        }
        else
        {
            vec.push_back(rand()%200);
        }
    }

    std::cout<<"print vector\n";

    for(int i=0;i<vec.size();i++)
    {
        std::cout<<vec[i]<<" ";
    }
    std::cout<<"\n";

    //iterator

    //for(std::vector<int>::iterator it = vec.begin();it!=vec.end();)
    //{
    //    if(*it==4)
    //    {
    //        vec.erase(it);
    //    }
    //    else
    //    {
    //        it++;
    //    }
    //}
    std::cout<<"print vector after remove 4\n";

    for(int i=0;i<vec.size();i++)
    {
        std::cout<<vec[i]<<" ";
    }
    std::cout<<"\n";

    //int size =vec.size();
//
    //for(int i=0;i<size;i++)
    //{
    //    for(int j=i+1;j<size;j++)
    //    {
    //        if(vec[i]==vec[j])// 1 2 1 3 1 4 1 5
    //        {
    //            for(int k = j;k<size;k++)
    //            {
    //                vec[k] = vec[k+1];
    //            }
    //           j--;
    //           size --;
    //        }
    //    }
    //}
//
    //for(int i=0;i<size;i++)
    //{
    //    std::cout<<vec[i]<<" ";
    //}
    //std::cout<<"\n";

    //sort unique erase

    std::sort(vec.begin(),vec.end());

    auto dup = std::unique(vec.begin(),vec.end());

    vec.erase(dup,vec.end());

    std::cout<<"remove diplicate via algorithm\n";

    for(int i=0;i<vec.size();i++)    
    {                          
        std::cout<<vec[i]<<" ";
    }                          
    std::cout<<"\n";           
}