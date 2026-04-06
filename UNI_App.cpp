#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    cout << "=================================================================" << endl;
    cout << " SISTEMA DE GESTION - EMPRESA UNI " << endl;
    cout << "=================================================================" << endl;
    cout << endl;

    //Tabla Centros
    cout << "___________________________________________________" << endl;
    cout << " [ CATALOGO DE CENTROS - EMPRESA UNI ] " << endl;
    cout << "___________________________________________________" << endl;
    cout << " num_centro | nombre_centro        | ciudad " << endl;
    cout << "------------+----------------------+---------------" << endl;
    cout << " (Sin datos)|                      | " << endl;
    cout << "___________________________________________________" << endl;
    cout << endl;

    //Tabla Empleados
    cout << "__________________________________________________________________________________________" << endl;
    cout << " [ CATALOGO DE EMPLEADOS - EMPRESA UNI ] " << endl;
    cout << "__________________________________________________________________________________________" << endl;
    cout << " Num.Emp | Nombre | Ap.Pat | Ap.Mat | F.Nacim | RFC | Centro | Puesto | Descripcion | Dir " << endl;
    cout << "---------+--------+--------+--------+---------+-----+--------+--------+-------------+-----" << endl;
    cout << " (Sin datos) " << endl;
    cout << "__________________________________________________________________________________________" << endl;
    cout << endl;

    //Tabla Directivos
    cout << "______________________________________________________" << endl;
    cout << " [ CATALOGO DE DIRECTIVOS - EMPRESA UNI ] " << endl;
    cout << "______________________________________________________" << endl;
    cout << " id_empleado | num_centro_supervisa | prestacion_comb " << endl;
    cout << "-------------+----------------------+-----------------" << endl;
    cout << " (Sin datos) |                      | " << endl;
    cout << "______________________________________________________" << endl;
    cout << endl;

    //Tabla centros
    cout << "______________________________________________" << endl;
    cout << " [ CATALOGO DE PUESTOS - EMPRESA UNI ] " << endl;
    cout << "______________________________________________" << endl;
    cout << " numero_puesto | puesto         | descripcion " << endl;
    cout << "---------------+----------------+-------------" << endl;
    cout << " (Sin datos)   |                | " << endl;
    cout << "______________________________________________" << endl;
    cout << endl;

    return 0;
}