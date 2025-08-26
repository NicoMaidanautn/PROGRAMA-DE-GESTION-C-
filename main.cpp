#include <iostream>
using namespace std;
#include "Funciones.h"

int main()

{
    const int TM=10,TP=10,TFP=5;
    int VcodMarca [10];
    string VnomMarca [10];
    int VcodProd[20];
    string VnomProd[20];
    float VpreVta[20];
    float VpreCmp[20];
    int Vstock[20];
    int VcodMarcaComp[20];
    string VcodFP[5] {"EF","MP","TR","TC","CT"};
    bool Vusados [5] {};
    string VnombFP[5];
    int Vporcen[5];

//vectores para punto 1
    int VacuRec [20] {};
    int VcantVnd[20] {};
    int Vindice[20];

//vector punto 2
    int VporcFP [5];
//vector punto 4
    bool VnoVtas[20] {};
//vector punto 5
    int Vclientes[50] {};
    int VindCli[50] {};


    int opcion;

    do
    {
        mostrarMenu();
        cout << "Ingrese una opción: ";
        cin >> opcion;

        switch (opcion)
        {
        case 1:
            CargarLoteMarcas(VcodMarca,VnomMarca);
            break;
        case 2:
            CargarLoteProd (VcodProd,VnomProd,VpreVta,VpreCmp,Vstock,VcodMarcaComp,VcodMarca);
            break;
        case 3:
            CargarLoteFPago(VcodFP,VnombFP,Vporcen,Vusados);
            break;
        case 4:
            Proceso(VcodProd,VnombFP,VacuRec,VcantVnd,Vindice,Vstock,VpreVta,Vporcen,VporcFP,VnoVtas,Vclientes,VindCli);
            break;
        case 5:
            subMenu(VcodProd,VnomProd,VacuRec,VcantVnd,Vstock,Vindice);
            break;
        case 0:
            cout << "Saliendo del programa...";
            break;
        default:
            cout << "Opción inválida";
        }
    }
    while (opcion != 0);









    return 0;
}
