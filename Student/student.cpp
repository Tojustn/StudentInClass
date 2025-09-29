#include "student.hpp"
#include <string>


        std::string Student::getFName(){
            return this->firstName;
        }
        void Student::setFName(std::string fName){
            this->firstName = fName;
        }
        std::string Student::getLName(){
            return this->lastName;
        }

        void Student::setLName(std::string lName){
            this->lastName = lName;
        }

        int Student::getId(){
            return this->id;
        }

        int Student::getCredits(){
            return this->numCredits;
        }

        void Student::add_credits(int number){
            this->numCredits = this->numCredits + number;
        }

        void Student::reset_credits(){
            this->numCredits = 0;
        }

        