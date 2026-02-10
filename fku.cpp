#include<iostream>

/*
if  F

else if  F
else if  F
else if  T
else if


else

*/

int main(){

    // int score {0};
    // std::cout<<"enter your score : ";
    // std::cin >> score ;

    // if (score >= 90)
    // {
    //     std::cout<<"Grade : A"<<std::endl;
    // }

    // else if (score >= 70)


    
    // {
    //     std::cout<<"Grade : B"<<std::endl;
    // }

    // else if (score >= 60)
    // {
    //     std::cout<<"Grade : C"<<std::endl;



    // }


    // else {
        
    //     std::cout <<"Grade : F"<<std::endl;
    // }


    int number{};

    std::cout<<"Enter a number : ";
    std::cin>>number;

    if (number > 0)
    {
        std::cout<<"The number is positive ";
    }
    else if (number < 0)
    {
        std::cout<<"The number is negative ";
    }

    else
    {
        std::cout<<"The number is Zero ";
    }


    return 0;
}