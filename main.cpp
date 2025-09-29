#include "Student/student.hpp"
#include <iostream>
#include <cassert>

int main(){
    Student student = Student("Bob", "Bobberson");

    assert(student.getFName() == "Bob");
    assert(student.getLName() == "Bobberson");
    assert(student.getCredits() == 0);

    student.add_credits(6);
    student.add_credits (2);

    assert(student.getCredits() == 8);
    
    student.reset_credits();
    assert (student.getCredits() ==0);

    

    std::cout << student.getId();





    return 0;
}