#include <iostream>

void task4() {
    int a;
    int b;
    long long p = 1;
    for (int i=8; i<=15; i++) {
        p *= i;
    }
    std::cout<<"proizvedenie ot 8 do 15 = "<<p<<std::endl;
    p = 1;
    std::cin>>a;
    std::cin>>b;
    for (int i=a; i<=20; i++) {
        p *= i;
    }
    std::cout<<"proizvedenie ot a do 20 = "<<p<<std::endl;
    p=1;
    for (int i=1; i<=b; i++) {
        p *= i;
    }
    std::cout<<"proizvedenie ot 1 do b = "<<p<<std::endl;
    p=1;
    for (int i=a; i<=b; i++) {
        p *= i;
    }
    std::cout<<"proizvedenie ot a do b = "<<p<<std::endl;
}