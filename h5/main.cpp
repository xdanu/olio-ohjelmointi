#include <iostream>
#include "classa1.h"
#include "classb.h"
#include "classa2.h"
using namespace std;

int main()
{   //pointeri
    int a = 5;
    cout << "Int a arvo on " << a << " ja osoite on "<< &a <<endl;
    int* pointerA = &a;
    cout << "Pointerin osoittama osoite on "<<pointerA<< endl;
    cout << "Pointerin osoittaman muistipaikan arvo on "<<*pointerA<<endl;

    int& refA = a;
    cout<<"refA osoittaa osoitteeseen "<<&refA<<endl;
    cout<<"refA osoittaman muistipaikan arvo on "<<refA<<endl;

    //referenssi
    int b = 6;
    refA = b;
    cout<<"refA osoittaman muistipaikan arvo on nyt "<<refA<<endl;
    pointerA = &b;
    cout << "Pointerin osoittama osoite on nyt "<<pointerA<< endl;
    cout << a <<endl; //a:n arvo muuttuu

    //olio argumenttina
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    //referenssi argumenttina
    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;




    return 0;
}
