#include <iostream>

void task1() {
    int x, y, z;
    std::cin>>x;
    std::cin>>y;
    std::cin>>z;
    if (x%2==1 and y%2==1) { std::cout<<"condition is true"<<std::endl; }
    else { std::cout<<"condition is false"<<std::endl; }
    if (x<20 and y>=20 or x>=20 and y<20) { std::cout<<"condition is true"<<std::endl; }
    else { std::cout<<"condition is false"<<std::endl; }
    if (x==0 or y==0) { std::cout<<"condition is true"<<std::endl;}
    else { std::cout<<"condition is false"<<std::endl; }
    if (x<0 and y<0 and z<0) { std::cout<<"condition is true"<<std::endl;}
    else { std::cout<<"condition is false"<<std::endl; }
    if (x%5==0 and y%5!=0 and z%5!=0 or x%5!=0 and y%5==0 and z%5!=0 or x%5!=0 and y%5!=0 and z%5==0) { std::cout<<"condition is true"<<std::endl;}
    else { std::cout<<"condition is false"<<std::endl; }
    if (x>100 or y>100 or z>100) { std::cout<<"condition is true"<<std::endl;}
    else { std::cout<<"condition is false"<<std::endl; }
    }
