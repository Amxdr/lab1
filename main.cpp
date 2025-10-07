#include <iostream>
extern void task1();
extern void task3();
extern void task4();
extern void task2();
int task;
int main() {
    std::cout<<"Enter task from 1 to 4"<<std::endl;
    std::cin>>task;
    if (task==1) {
        task1();
    }
    if (task==2) {
        task2();
    }
    if (task==3) {
        task3();
    }
    if (task==4) {
        task4();
    }
    }

    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
       // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.