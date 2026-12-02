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
#include <iostream>
#include <memory>
#include <vector>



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
    public:
    virtual ~student() {
        std::cout<<"~student() destructor\n";
    }
};

class derived : public student {
    int* a{};

public:
    derived (int length) : a{new int [length]} {}
    ~derived() override {
        std::cout<<"~derived() destructor\n";
        delete[] a;
    }
    };

int main(){
    using namespace LeeNaKyung2593202;
    std::cout<< "\n=========1. slicing Problem========\n";

    studentUniversity su1{"Lee", 1234567, 100, "Engineering"};

    su1.print();

    student s1=su1;
    s1.print();


    std::cout<< "\n=========2. slicing Problem Defeated (pointer)========\n";



    studentUniversity* p3= &su1;
    
    p3-> print();
    
    student*p1 =p3;
    
    p1->print();

    std::cout<< "\n=========3. slicing Problem Defeated (dynamic)========\n";

    student*p2 =new studentUniversity {
        "Kim", 2345678, 95, "Computer Science"
    };

    p2->print();

    delete p2;
    std::cout<< "\n=========4. slicing Problem Defeated (smart pointer)========\n";

    std:: unique_ptr<student> sp=
        std:: make_unique<studentUniversity> (
            "Park", 3456789, 90, "Mathematics"
        );
    sp->print();

    std::cout<< "\n=========5. std::vectpr (object slicing)========\n";

    std::vector<student> v;
    v.emplace_back("Choi",4567890,85);
    v.push_back(studentUniversity{
        "Jung",5678901,98,"Physics"});

    for (const auto& s:v){
        s.print();
    }
    
    std::cout << "\n===== 6. std::vector (Smart Pointer) =====\n";

    // 다형성을 유지하는 vector
    std::vector<std::unique_ptr<student>> vp;

    // 첫 번째: 클래스1 객체
    vp.push_back(
        std::make_unique<student>(
            "Han", 6789012, 80
        )
    );

    // 두 번째: 클래스3 객체
    vp.push_back(
        std::make_unique<studentUniversity>(
            "Yoon", 7890123, 99, "Chemistry"
        )
    );

    // 각각 출력
    for (const auto& s : vp) {
        s->print();
    }

    return 0;
}