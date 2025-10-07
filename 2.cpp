#include <iostream>

void task2() {
    using byte = unsigned char;
    std::pair<byte, byte> positionA, positionB;
    std::cin >> positionA.first >> positionA.second;
    std::cin >> positionB.first >> positionB.second;
    int a = positionA.first;
    int b = positionA.second;
    int c = positionB.first;
    int d = positionB.second;
    if (a==c or b==d) {std::cout<<"ladya"<<std::endl;}
    if (abs(a-c)==abs(b-d)) {std::cout<<"slon"<<std::endl;}
    if (abs(a-c)<=1 and abs(b-d)<=1) {std::cout<<"korol"<<std::endl;}
    if (a==c or b==d or (abs(a-c) == abs(b-d))) {std::cout<<"ferz"<<std::endl;}
    if (c==a and d==(b+1)) {std::cout<<"peshka"<<std::endl;}
    if ((d==(b+1)) and (abs(a-c)==1)) {std::cout<<"peshka biet"<<std::endl;}
}