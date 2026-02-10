#include<iostream>

/*
if
    if
        if
else if 

else



*/

int main()
{
    int score {};
    std::cout<<"Enter your score : ";
    std::cin>>score;


    if( score >= 90)
    {
        if (score >= 95)
        {
            std::cout<<"Grade : A+"<<std::endl;
        }

        else if (score >= 92)
        {
            std::cout<<"Grade : A"<<std::endl;
        }

        else 
        {
            std::cout<<"Grade : A-"<<std::endl;
        }
    }
    else if( score >= 80)
    {
        if (score >= 85)
        {
            std::cout<<"Grade : B+"<<std::endl;
        }

        else if (score >= 82)
        {
            std::cout<<"Grade : B"<<std::endl;
        }

        else 
        {
            std::cout<<"Grade : B-"<<std::endl;
        }
    }


    else if( score >= 70)
    {
        if (score >= 75)
        {
            std::cout<<"Grade : C+"<<std::endl;
        }

        else if (score >= 72)
        {
            std::cout<<"Grade : C"<<std::endl;
        }

        else 
        {
            std::cout<<"Grade : C-"<<std::endl;
        }
    }
    else if( score >= 60)
    {
        if (score >= 65)
        {
            std::cout<<"Grade : D+"<<std::endl;
        }

        else if (score >= 62)
        {
            std::cout<<"Grade : D"<<std::endl;
        }

        else 
        {
            std::cout<<"Grade : D-"<<std::endl;
        }
    }
    else 
    {
         std::cout<<"Grade : F"<<std::endl;

    }
    

    


    

    return 0;
}