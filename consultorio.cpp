#include <iostream>
using namespace std;

struct Paciente{
    string nombre;
    int edad;
    double temperatura;
};



int main(){
    Paciente pacientes[3];

    for(int i=0; i<3; i++){
        cout<<endl<<"PACIENTE # "<<i+1<<endl;
        cout<<"----------------------------------"<<endl;

        cout<<"Nombre: ";
        cin>>pacientes[i].nombre;

        cout<<"Edad: ";
        cin>>pacientes[i].edad;

        cout<<"temperatura: ";
        cin>>pacientes[i].temperatura;

    }

    int mayor;
    for(int i=0; i<3; i++){
        if(pacientes[i].temperatura > mayor){
            mayor = pacientes[i].temperatura;
        }
    }
    int menor;
     for(int i=0; i<3; i++){
        if(pacientes[i].temperatura < menor){
            menor = pacientes[i].temperatura;
        }
    }

    

   

    float suma =0;
    double promedio =0;

    for(int i=0; i<3; i++){
        suma += pacientes[i].temperatura;
    }
    
    promedio = suma/3;
    
    cout<<endl<<"==========================="<<endl;
    cout<<"    LISTADO DE  "<<endl;
    cout<<"     PACIENTES  "<<endl;
    cout<<"==========================="<<endl;

    for(int i=0; i<3; i++){
        cout<<"PACIENTE # "<<i+1;
        cout<<endl<<"-----------------"<<endl;
        cout<<"Nombre: "<<pacientes[i].nombre<<endl;
        cout<<"Edad: "<<pacientes[i].edad<<endl;
        cout<<"Temperatura: "<<pacientes[i].temperatura<<" grados"<<endl;
        if(pacientes[i].temperatura>37.5){
            cout<<"Alerta: Paciente con fiebre"<<endl;
        }
        cout<<"========================================"<<endl;
    }
    cout<<"==== DATOS DEL GRUPO ==="<<endl;
    cout<<"Temperatura promedio del grupo: "<<promedio<<endl;
    cout<<"Temperatura mayor: "<<mayor<<" grados"<<endl;
    cout<<"Temperatura menor: "<<menor<<" grados";

    return 0;
}