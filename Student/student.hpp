 #pragma once
 #include <string>
 #include <cstdlib>
 class Student{
    private:
        std::string firstName;
        std::string lastName;
        int id;
        int numCredits;
    public:
        Student(std::string fName, std::string lName){
            this->firstName = fName;
            this->lastName = lName;
            this->id = rand();
            this->numCredits = 0;
        }

        std::string getFName();

        void setFName(std::string fName);

        std::string getLName();

        void setLName(std::string lName);

        int getId();

        int getCredits();

        void add_credits(int number);

        void reset_credits();

        


 };