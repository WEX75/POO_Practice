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
/*
#include<iostream>
#include<string>

class Student {
private:
    std::string nume;
public:
    explicit Student(const std::string& nume_):nume{nume_} {
        std::cout<<"Constructor de initializare Student\n";
    }
    const std::string& getNume() const { return nume; }

};

void f(std::string& st) {
    std::cout<<"f cu string: "<< st<<"\n";
}
void f(Student st) {
    std::cout<<"f cu Student: "<<st.getNume()<<"\n";
}

int main() {
    using namespace std::string_literals;
    f(Student{"Nume"s});// s- tipul este std::string = std::string{"Nume"}
}
*/
/*
#include<iostream>

#include<string>

class Euro {
private:
    double suma;
public:
    Euro(double suma_): suma{suma_} {
        std::cout<<"Constructorul clasei Euro\n";
    }
    double getSuma() const {
        return suma;
    }
};
class ContBancar {
private:
    std::string titular;
    double sold;
public:
    ContBancar(const std::string& titular_, double sold_=0.0):titular{titular_}, sold{sold_} {
        std::cout<<"Costructor Cont Bancar \n";
    }
    const std::string& gettitular() const {return titular;}
    double getsold() const {return sold;}
};
void plateste(const Euro& e) {
    std::cout<<"Plata efectuata: "<<e.getSuma()<<" Euro\n";
}
void blocheazaCont(const ContBancar& c) {
    std::cout<<"Contul Titularului: "<<c.gettitular()<<" cu soldul: "<<c.getsold()<<"este blocat.\n";
}
int main() {
    using namespace std::string_literals;
    plateste(500);
    Euro e=100.5;
    blocheazaCont(std::string{"Ion"});
}
*/
#include<iostream>

#include<string>

class Euro {
private:
    double suma;
public:
    explicit Euro(double suma_): suma{suma_} {
        std::cout<<"Constructorul clasei Euro\n";
    }
    double getSuma() const {
        return suma;
    }
    ~Euro() {
        std::cout<<" Obiectul euro a fost distrus \n";
    }
};
class ContBancar {
private:
    std::string titular;
    double sold;
public:
    explicit ContBancar(const std::string& titular_, double sold_=0.0):titular{titular_}, sold{sold_}{
        std::cout<<"Costructor Cont Bancar \n";
    }
    const std::string& gettitular() const {return titular;}
    double getsold() const {return sold;}
    ~ContBancar() {
        std::cout<<"Obiectul ContBancar a fost distrus\n";
    }
};
void plateste(const Euro& e) {
    std::cout<<"Plata efectuata: "<<e.getSuma()<<" Euro\n";
}
void blocheazaCont(const ContBancar& c) {
    std::cout<<"Contul Titularului: "<<c.gettitular()<<" cu soldul: "<<c.getsold()<<" este blocat.\n";
}
int main() {
    using namespace std::string_literals;
    plateste(Euro{500});
    Euro e=Euro{100.5};
    blocheazaCont(ContBancar{"Ion"s});
}//explicit(false)- conversiile implicite sunt acceptate