#include "Input.h"
#include <iostream>
#include <limits>
int readInt(const char* prompt){
    int value;
    while(true){
        std::cout<<prompt;
        if(std::cin>>value){std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');return value;}
        std::cout<<"Please enter a valid integer.\\n";
        std::cin.clear();std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
    }
}
Book readBook(){
    int id=readInt("Book ID: ");
    std::string title,author;
    std::cout<<"Book title: ";std::getline(std::cin,title);
    std::cout<<"Author: ";std::getline(std::cin,author);
    return Book(id,title,author);
}
