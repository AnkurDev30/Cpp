#include<iostream>
#include<cstring>
void fun(int const *p)
{
    std::cout<<*p<<std::endl;
   // (*p)++; give compilation error becuase its const.
}
void findDuplicat(int *p)
{
    std::cout<<"first print array\n";

    for(int i=0;i<10;i++)
    {
        std::cout<<p[i]<<" ";
    }
    std::cout<<"\n";

    for(int i=0;i<10;i++)
    {
        int count =0;
        for(int j=i+1;j<10;j++)
        {
            if(p[i] == p[j])
            {
                count++;
            }
        }

        if(count>0)
        {
            bool boALreadyFInd=false;

            for(int k=0;k<i;k++)
            {
                if(p[i]==p[k])
                {
                    boALreadyFInd=true;
                    break;
                }
            }

            if(boALreadyFInd==false)
            {
                std::cout<<"dupliicate: "<<p[i]<<"\n";
            }
        }
    }
}
void seprateEvenOdd(int *p)
{
    for(int i=0;i<10;i++)
    {
        if(p[i]>80)
        {
            for(int j=i+1;j<10;j++)
            {
                if(!(p[j]>80))
                {
                    int temp = p[j];
                    p[j]=p[i];
                    p[i]=temp;
                    break;
                }
            }
        }
    }
    for(int i=0;i<10;i++)
    {
        std::cout<<p[i]<<" ";
    }
    std::cout<<"\n";
}
void fun(char *p)
{
    char i=0;
    for( i=0;p[i];i++);

    std::cout<<"length = "<<i<<std::endl;
    char *q = new char [i+1];

    strcpy(q,p);

    std::cout<<q<<std::endl;
}
int main()
{
    int a=10;
    fun(&a);

    std::cout<<a<<std::endl;

    int array[10];

    for(int i=0;i<10;i++)
    {
        if(i%2==0)
        {
            array[i] = rand()%100;
        }
        else
        {
            array[i] = 5;
        }
    }

    findDuplicat(array);
    seprateEvenOdd(array);


    char *p =new char[10];

    std::cout<<"enter name\n";
    std::cin>>p;

    std::cout<<p<<std::endl;

    fun(p);
}