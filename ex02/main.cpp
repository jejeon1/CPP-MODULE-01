#include <iostream>

int main()
{
    std::string string = "HI THIS IS BRAIN";
    std::string* stringPTR = &string;
    std::string& stringREF = string;

    std::cout << "변수의 메모리 주소   : " << &string << std::endl;
    std::cout << "포인터가 가진 주소   : " << stringPTR << std::endl;
    std::cout << "참조자의 메모리 주소 : " << &stringREF << std::endl;
    std::cout << std::endl;
    std::cout << "변수의 값            : " << string << std::endl;
    std::cout << "포인터가 가리키는 값 : " << *stringPTR << std::endl;
    std::cout << "참조자가 가리키는 값 : " << stringREF << std::endl;
    std::cout << std::endl;

    return 0;
}