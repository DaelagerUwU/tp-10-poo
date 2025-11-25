#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Alumno {
private:
    string nombre;
    float nota1;
    float nota2;
    float nota3;
public:
    Alumno(string nombre, float nota1, float nota2, float nota3)
        : nombre(nombre), nota1(nota1), nota2(nota2), nota3(nota3) {}

    string getnombre() const { return nombre; }
    float getnota1() const { return nota1; }
    float getnota2() const { return nota2; }
    float getnota3() const { return nota3; }
};

int main() {
    vector<Alumno> alumnos;

    string nombre;
    float nota1, nota2, nota3;

    int numAlumnos;
    cout<<"ingresael numero de alumnos: ";
    cin>>numAlumnos;

    for(int i = 0; i < numAlumnos; i++) {
        cout<<"ingresa el nombre del alumno: ";
        cin>>nombre;
        cout<<"ingresa la nota 1 del alumno: ";
        cin>>nota1;
        cout<<"ingresa la nota 2 del alumno: ";
        cin>>nota2;
        cout<<"ingresa la nota 3 del alumno: ";
        cin>>nota3;
        alumnos.push_back(Alumno(nombre, nota1, nota2, nota3));
    }

    cout<<"\nDatos de los alumnos:\n";
    for (size_t i = 0; i < alumnos.size(); ++i) {
        const Alumno& a = alumnos[i];
        cout<<"nombre: "<<a.getnombre()<<endl;
        cout<<"nota 1: "<<a.getnota1()<<endl;
        cout<<"nota 2: "<<a.getnota2()<<endl;
        cout<<"nota 3: "<<a.getnota3()<<endl<<endl;
    }

    return 0;
}

