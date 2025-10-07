#include <iostream>

void task3() {
    for (int i=1; i<=9; i++) {
        std::cout<<i<<"*7="<<i*7<<std::endl;
    }
    int N;
    std::cin>>N;
    for (int i=1; i<=9; i++) {
        std::cout<<i<<"*"<<N<<"="<<i*N<<std::endl;
    }

}
