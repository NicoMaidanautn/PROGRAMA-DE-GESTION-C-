#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED
#include <string>
#include <iostream>
using namespace std;

void mostrarMenu();
void menuReportes();
void subMenu(int VcodProd[20],string VnomProd[20],int VacuRec[20],int VcantVnd[20],int Vstock[20],int Vindice[20]);
//   LOTE       MARCAS     ------------------------------------------------

void CargarLoteMarcas (int VcodMarca[10],string VnomMarca[10]);

void CargarCodMarca(int i,int VcodMarca[10]);

void CargarNomMarca (int i,string VnomMarca[10]);


//   LOTE       PRODUCTOS    -----------------------------------------------

void CargarLoteProd (int VcodProd[20],
                     string VnomProd[20],
                     float VpreVta[20],
                     float VpreCmp[20],
                     int Vstock[20],
                     int VcodMarcaComp[20],int VcodMarca[10]);

void VerifComp(int i,int VcodMarcaComp[20],int VcodMarca[10]);



//    LOTE   FORMAS  DE  PAGO  -------------------------------------------------
void CargarLoteFPago (string VcodFP[5],string VnombFP[5],int Vporcen[5],bool Vusados[5]);


bool validFP(int i,bool Vusados[5]);


//  LOTE   DE  PROCESO      -----------------------------------------------------

void Proceso (int VcodProd[20],string VnombFP[5],int VacuRec [20],int VcantVnd[20],int Vindice[20],int Vstock[20],float VpreVta[20],int Vporcen[5],int VporcFP [5] ,bool VnoVtas[20],int Vclientes[50],int VindCli[50]);

int indiceProducto(int codProd,int VcodProd[20]);

int indiceFormaPago(string formPag,string VnombFP[5]);

int calcularTotal (int inpr,int infp,int cantVnd,float VpreVta[20],int Vporcen[5]);

void ordenPunto1(int VcantVnd[20],int Vindice[20]);

void porcVtaFP (int contVtas,int VporcFP[5]);

void ranking (int Vclientes[50],int VindCli[50]);


// REPORTES   --------------------------

void mostrarP1(int VcodProd[20],string VnomProd[20],int VacuRec[20],int VcantVnd[20],int Vstock[20],int Vindice[20]);




#endif // FUNCIONES_H_INCLUDED
