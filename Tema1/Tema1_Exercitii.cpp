/*
#include<iostream>
#include<string>
class Student {
private:
    std::string nume;
    int an;
public:
    Student(const std::string& nume_, int an_):nume{nume_}, an{an_} {
        std::cout<<"Constructor de initializare ptr Student\n";
    }
    const std::string& getNume()const {return nume;}
    int getAn()const{return an;}

};
class Facultate {
    std::string nume;
    Student stud;
public:
    Facultate(const std::string& numeFacultate,
                const std::string& numeStudent, int anStudent):nume{numeFacultate}, stud{numeStudent, anStudent}
    {
        std::cout<<"Primul constructor de initializare\n";
    }
    Facultate(const std::string& numeFacultate,const Student& student_)
        :nume{numeFacultate}, stud(student_) {
        std::cout<<"Am ajuns in al doilea constructor din clasa facultate \n";
    }
};
int main() {
    Student s{"MJ",2};
    std::cout<<s.getNume()<<std::endl;
    Facultate f1{"FMI","TD",2};
    Facultate f2{"HVD",s};
    return 0;
}
*/

