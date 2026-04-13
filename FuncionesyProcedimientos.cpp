#include <iostream>
#include <string>
using namespace std;

// FUNCION PARA CALCULAR EL PROMEDIO
double CalcularPromedio(double notas[], int cantidad){
    if (cantidad <= 0) return 0.0;

    double suma = 0.0;
    for (int i = 0; i < cantidad; i++){
        suma += notas[i];        
    }

    return suma / cantidad;
}

// FUNCION PARA EL ESTADO DEL ESTUDIANTE
string Estado(double promedio){
    if (promedio >= 61){
        return "Aprobado";
    } else {
        return "Reprobado";
    }
}

//FUNCION PARA CATEGORIA DEL ESTUDIANTE
string Categoria(double promedio){
    if (promedio >= 85 && promedio <=100){
        return "Excelente";
    } else if (promedio >= 70 && promedio <= 84){
        return "Bueno";
    } else if (promedio >= 61 && promedio <= 69){
        return "Regular";
    } else {
        return "Deficiente";
    }
}

//FUNCION PARA EL RESULTADO FINAL
void Resultado(string nombre, string curso, double promedio, string estado, string categoria){
    cout << "\n===============\n" <<
    "RESULTADOS FINALES\n" <<
    "===============\n" <<
    "Nombre => " << nombre << "\n" <<
    "Curso => " << curso << "\n" <<
    "Promedio => " << promedio << "\n" <<
    "Estado => " << estado << "\n" <<
    "Categoria => " << categoria << "\n" <<
    "===============";
}

int main(){
    string nombre, curso;
    int cantidadNotas;

    cout << "Ingrese el nombre del Estudiante => ";
    getline(cin, nombre);
    cout << "Ingrese el nombre del Curso => ";
    getline(cin, curso);
    cout << "Ingrese la cantidad de notas => ";
    cin >> cantidadNotas;

    double* notas = new double[cantidadNotas];
    for(int i = 0; i < cantidadNotas; i++){
        cout << "Ingrese la nota " << (i +1) << ": ";
        cin >> notas[i];
    }

    //FUNCIONES LLAMADO
    double promedioFinal = CalcularPromedio(notas, cantidadNotas);
    string estadoFinal = Estado(promedioFinal);
    string categoriaFinal = Categoria(promedioFinal);

    Resultado(nombre, curso, promedioFinal, estadoFinal, categoriaFinal);

    delete[] notas;

    return 0;
}