//Mostenirea

// COmpunerea/compozitia:

//class A{};
//class B {
//    A a;
// };


// e utila daca vrem sa modelam o legatura: B are un A;

// Insa mostenireadorim sa avem legaturi de tipuri "B este un fel de A";

//class A{};

//class B: A{};

// A- clasa de baza (superclasa);

// B - clasa derivata;

//clasa Baza{};

//clasa Derivata: Baza{};

// exemple:

// o biblioteca universitara este un fel de biblioteca

//mostenirea- folosita pentru definirea interfetelor

//o interfata= o clasa ce declara una sau mai multe functii

// o interfata, de cele mai multe ori NU ofera o implementare implicita a functiilor
// imposibil sa definim o functionalitate implicita care sa fie general valabila pentru orice tip de date

//E.g. :

//1. Interfata Queue - functiile push si pop , interfata se poate implementa in moduri diferite
//2.Serializable - transforma intr un format comun ptr a le stoca pe disc
//          Ex: toJSON, .toCSV, toXSLX, toXML, toProtoBuff
//          Nu orice obiect poate fi serializat: de ex, nu putem serializa conexiunea la o baza de date.
//3.Taggable- ptr gestionarea unor etichete si cautarea obiectelor pe baza etichetelor
//      -functii ajutatoare
//      -void addTags(std::vector<std::string>)
//          - o derivata are clasa de baza Taggable pentru a apela functiile addTags si hasTag
//        -folosim o asemenea interfata pentru clase ce modeleaza tabele dintr o baza de date

// Mostenirea, implementata CORECT, ne ajuta la:
// 1. Extinderea mai usoara a codului existent fara sa fie nevoie de multe modificari
// 2. Compunere- ptr reutilizarea codului, nu mostenirea, ptr ca nu suntem nevoiti sa pastram interfata anterioara.
// 3. Usor de folosit<=> interfete cat mai simple. Nu e simplu sa cream interfete simple;

// 4. Interfata:
//          - o clasa care doar declara functii fara a fi definite;
//          - functii publice dintr un modul / dintr o clasa.

//Constructori de initializare si destructori:

