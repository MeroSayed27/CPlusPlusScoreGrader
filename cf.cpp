#include<iostream>
//else if 
/*
if F
else if F
else if F
else if T
else if
else if

else
*/
int main ()
{

    int score {};

    std::cout<<"enter your score: ";
    std::cin >>score;

    if (score >= 90)
    {
        std::cout<<"Grade : A"<<std::endl;
    }

    else if (score >=70)
    {
        std::cout<<"Grade : B"<<std::endl;
    }
    else if (score >=60)
    {
        std::cout<<"Grade : C"<<std::endl;
    }
    else {
        std::cout<<"Grade : F"<<std::endl;
    }

    return 0;
}