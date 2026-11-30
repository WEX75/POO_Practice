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
/*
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
    explicit(true) ContBancar(const std::string& titular_, double sold_=0.0):titular{titular_}, sold{sold_}{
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
*/
/*
#include<iostream>
#include<string>
class Student {
private:
    std::string nume;
    int an;
public:
    Student(const Student& other): nume{other.nume},an{other.an} {
        std::cout<<"Constructor de copiere\n";
    }
    Student(const std::string& nume_, int an_):nume{nume_}, an{an_} {
        std::cout<<"Constructor de initializare ptr Student\n";
    }
    const std::string& getNume()const {return nume;}
    int getAn()const{return an;}

    ~Student() {
        std::cout<<"Obiect distrus\n";
    }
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
    std::cout<<s.getNume()<<s.getAn()<<std::endl;
    Facultate f1{"FMI","TD",2};
    Facultate f2{"HVD",s};
    return 0;
}
*/
//Constructori de mutare
/****
#include<iostream>
#include<utility>
#include<string>
class Student {
private:
    std::string nume;
    int an;
public:
    Student(const std::string& nume_,int an_):nume{nume_},an{an_} {
        std::cout<<"Constr de initializare\n";
    }
    Student(const Student& other): nume{other.nume}, an{other.an} {
        std::cout<<"Constr de copiere\n";
    }
    Student(Student&& other): nume{std::move(other.nume)},an{std::move(other.an)} {
        std::cout<<"Constructor de mutare\n";
    }
    const std::string& getNume() const {return nume;}
    int getan() const{return an;}
    ~Student() {
        std::cout<<"Am distrus obiectul Student: '"<<nume<<"'\n";
    }
};
class Facultate {
private:
    std::string nume;
    Student stud;
public:
    Facultate(const std::string& nume_, const Student& stud_):nume{nume_},stud{stud_} {
        std::cout<<"constr 1 init\n";
    }
   /* Facultate(const std::string& nume_,Student stud_):nume{nume_},stud{std::move(stud_)} {
        std::cout<<"Constructor 2 initi!\n";
    }
    */
/**
    Facultate(const std::string& nume_, Student&& stud_):nume{nume_}, stud{std::move(stud_)} {
        std::cout<<"Constructor 3 initi!\n";
    }//rvalue reference
    ~Facultate() {
        std::cout<<"Am distrus obiectul facultate\n";
    }
};
int main() {
    Facultate f1{"fmi", Student{"s1",1}};
    return 0;
}
*/

//OPERATOR= de copiere
/*
#include <string>
#include <utility>
#include <iostream>

class Student {
    std::string nume;
    int an;
public:
    Student(const std::string& nume_="st", int an_=1) : nume{nume_}, an{an_} {
        std::cout << "Constr de initializare Student\n";
    }

    Student(const Student& other) : nume{other.nume}, an{other.an} {
        std::cout << "Constr de copiere Student\n";
    }
    const std::string& getnume()const{return nume;}
};

class Facultate {
    std::string nume;
    Student stud;
public:
    Facultate(const std::string& nume_, const Student& stud_) {
        nume = nume_;
        std::cout<<stud.getnume()<<"\n";
        stud = stud_;// op= e facut de compilator in mod automat ptr a face atribuirea
        std::cout<<stud.getnume()<<"\n";
    }
};

int main() {
    Facultate f1{"fmi", Student{"s1", 1}};
}

// in CC si op= lasam obiectul initial intact :)
// in op= putem recicla resurse pentru a nu le aloca din nou de la 0 + nu vrem rescriere

*/

/*
#include<iostream>
#include<utility>
#include<iostream>

class Student {
private:
    std::string nume;
    int an;
public:
    Student(const std::string& nume_="st", int an_=1):nume{nume_},an{an_} {
        std::cout<<"Constructor de init Student\n";
    }
    Student(const Student& other):nume{other.nume}, an{other.an} {
        std::cout<<"Constr de copiere Student\n";
    }
    Student& operator=(const Student& other) {
        nume=other.nume;
        an=other.an;
        std::cout<<"Operator=copiere Student\n";
        return *this;
    }

};
class Facultate {
    std::string nume;
    Student stud;
public:
    Facultate(const std::string& nume_, const Student& stud_) {
        nume = nume_;
        stud = stud_;
    }
};

int main() {
    Facultate f1{"fmi", Student{"s1", 1}};
}
*/
/*
#include<iostream>
#include<utility>
#include<iostream>

class Student {
private:
    std::string nume;
    int an;
public:
    Student(const std::string& nume_="st", int an_=1):nume{nume_},an{an_} {
        std::cout<<"Constructor de init Student\n";
    }
    Student(Student&& other):nume{std::move(other.nume)}, an{std::move(other.an)} {
        std::cout<<"Constr de copiere Student\n";
    }
    Student& operator=(Student&& other) {
        nume=std::move(other.nume);
        an=std::move(other.an);
        std::cout<<"Operator=copiere Student\n";
        return *this;
    }

};

int main() {
    Student s1=Student{"st1",1};
        Student s2=Student("st2",1);
        Student s3=std::move(s1);
        s2=std::move(s3);
        return 0;
}
*/

#include <vector>
#include <iostream>

class Student {
    std::string nume = "st";
    int an = 1;
public:
    friend std::ostream& operator<<(std::ostream& os, const Student& st) {
        os << "Nume: " << st.nume << ", an: " << st.an << "\n";
        return os;
    }
};

int main() {
    std::vector<int> vec{1, 2, 3, 4, 5};
    vec.push_back(6);
    for(unsigned i = 0; i < vec.size(); i++) {
        std::cout << vec[i] << " ";
    }
    std::cout << "\n";
    std::vector<Student> vec2{Student{}, Student{}, Student{}};
    for(const auto& stud : vec2) {
        std::cout << stud;
    }
}


















