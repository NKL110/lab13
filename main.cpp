//4. main.cpp: 테스트

//-slicing problem

//클래스3 객체를 원하는 값으로 초기화하여 선언한 후 print함수 호출

//클래스1 객체를 클래스3 객체로 초기화하여 선언한 후 print함수 호출

//-slicing problem defeated (pointer)

//클래스3 객체를 가리키는 포인터변수 선언한 후 print함수 호출

//클래스1을 가리키는 포인터변수를 선언, 클래스3 객체를 가리키는 포인터변수를 할당 후 print함수 호출

//-slicing problem defeated (dynamic)

//클래스1을 가리키는 포인터변수를 선언, 클래스3으로 동적할당, print함수 호출, 동적할당 해제

//-slicing problem defeated (smart pointer)

//스마트포인터로도 테스트



//std::vector로도 테스트

//클래스1 객체형 std::vector를 선언하고 첫번째에는 클래스1형, 두번째에는 클래스3형을 넣어준 후 각각 print함수 호출

//포인터변수, 동적할당, 스마트포인터

#include "studentUniversity.h"
#include <sstream>
#include <fstream>

namespace LeeNaKyung2593202 {

    void parsingStudentUniversity(std::iostream& io) {
        studentUniversity s;

        io >> s;
        io.clear();
        io.seekp(0, std::ios::end);
        io << s;
    }
}

class student {
    virtual ~student() {std::cout<<"~student() destructor\n";}
};

class derived : public student {
    int* a{};
public:
    derived (int length) : a{new int [length]} {}
    ~derived(){
        std::cout<<"~derived() destructor\n";
        delete[] a;
    }
    };

int main(){
    using namespace LeeNaKyung2593202;
    derived* d{new derived(5)};
    student* pb{d};
    delte pb;
    
    studentUniversity su{"Lee",1234567,100,"Enngineering"}; su.print();
    
}