// 3. 클래스3.h: 클래스1을 공개적으로 상속하는 클래스3 정의
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 
// private 
// -멤버 추가
// -추가한 멤버의 조건이 맞지 않을 경우 프로그램 종료하는 test멤버함수
// public 멤버함수
// -생성자: 모든 멤버변수 초기화, 기본값 설정, 클래스1 생성자 호출, test멤버함수 호출
// -접근함수들: 추가한 멤버 get, set함수
// -print(재정의)
// -출력연산자<<
// -입력연산자>>

//3. 클래스3.h: 지난 실습에서 만든 클래스를 이용

//-print함수를 가상으로 


#pragma once
#include "student.h"

namespace LeeNaKyung2593202 {

class studentUniversity : public student {

private:
    std::string major;

    void testMajor() {
        if (major.empty() ||
            (major[0] >= '0' && major[0] <= '9')) {
            std::cout << "Invalid major\n";
            std::exit(1);
        }
    }

public:
    studentUniversity(
        const std::string& n = "no name yet",
        int d = 1234567,
        int s = 0,
        const std::string& m = "no major yet")
        : student{n, d, s}, major{m} {
        testMajor();
    }

    const std::string& getMajor() const {
        return major;
    }

    void setMajor(const std::string& m) {
        major = m;
        testMajor();
    }

    void print(std::ostream& os = std::cout) const override{
        student::print(os);
        os << "Major: " << major << "\n";
    }

    friend std::ostream& operator<<(std::ostream& os,
                                   const studentUniversity& s) {
        s.print(os);
        return os;
    }

    friend std::istream& operator>>(std::istream& is,
                                   studentUniversity& s) {
        s.student::input(is);

        std::cout << "Enter Major: ";
        std::getline(is >> std::ws, s.major);
        s.testMajor();

        return is;
    }
};
}