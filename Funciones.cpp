#include "Funciones.h"


void mostrarMenu()
{
    cout << "\n====== GESTIÓN DE COMERCIO ======\n";
    cout << "1. Cargar lote de marcas\n";
    cout << "2. Cargar lote de productos\n";
    cout << "3. Cargar lote de formas de pago\n";
    cout << "4. Cargar lote de ventas\n";
    cout << "5. Mostrar reportes\n";
    cout << "0. Salir\n";

}



void subMenu(int VcodProd[20],string VnomProd[20],int VacuRec[20],int VcantVnd[20],int Vstock[20],int Vindice[20])

{

    int opcion;

    do
    {
        menuReportes();
        cout << "Ingrese una opción: ";
        cin >> opcion;

        switch (opcion)
        {
        case 1:
            mostrarP1(VcodProd,VnomProd,VacuRec,VcantVnd,Vstock,Vindice);
            break;
        case 2:

            break;
        case 3:

            break;
        case 4:

            break;
        case 5:

            break;
        case 0:
            cout << "Saliendo del programa...";
            break;
        default:
            cout << "Opción inválida";
        }
    }
    while (opcion != 0);





}




void menuReportes()

{
    system("cls");
    cout << "========== SUBMENU DE REPORTES ======================="<<endl;
    cout << "##                                                 ## "<<endl;
    cout << "##   [1] Recaudacion por producto                  ## "<<endl;
    cout << "##   [2] Porcentaje de ventas por forma de pago    ## "<<endl;
    cout << "##   [3] Ventas por marca y forma de pago          ##  "<<endl;
    cout << "##   [4] Productos sin ventas                      ##   "<<endl;
    cout << "##   [5] Top 10 clientes y Sorteo de cupones       ##       "<<endl;
    cout << "##   [0] Salir                                     ##           "<<endl;
    cout << "##                                                 ##           "<<endl;
    cout<<"=======================================================             "<<endl;
    cout<<endl;

    //system("pause");
}


//   LOTE     DE     MARCAS   ---------------------------------------------------

void CargarLoteMarcas (int VcodMarca[10],string VnomMarca[10])
{
    for (int i = 0; i < 10; i++)
    {
        CargarCodMarca(i,VcodMarca);
        CargarNomMarca(i,VnomMarca);
    }
}


void CargarCodMarca(int i,int VcodMarca[10])
{
    int cod;
    bool BC=false;
    while (!BC)
    {
        cout<<"Ingrese el codigo de marca: "<<endl;
        cin>>cod;

        if (cod>=1&&cod<=10)
        {
            VcodMarca[i]=cod;
            BC=true;
        }
        else
        {
            cout<<"Numero no valido."<<endl;
        }
    }
}


void CargarNomMarca (int i,string VnomMarca[10])
{
    string nom;
    bool BN=false;
    while (!BN)
    {
        cout<<"Ingrese el nombre de la marca: "<<endl;
        cin.ignore();
        getline(cin, nom);
        VnomMarca[i]=nom;
        if(VnomMarca[i]=="")
        {
            cout<<"Nombre no ingresado."<<endl<<endl;
        }
        else
        {
            BN=true;
        }
    }
}




//       LOTE      DE     PRODUCTOS     ----------------------------------------------

void CargarLoteProd(int VcodProd[20],
                    string VnomProd[20],
                    float VpreVta[20],
                    float VpreCmp[20],
                    int Vstock[20],
                    int VcodMarcaComp[20],int VcodMarca[10])
{

    for (int i=0; i<20; i++)
    {
        cout<<"Ingrese el codigo del producto:"<<endl;
        cin>>VcodProd[i];
        cout<<"Ingrese el nombre del producto:"<<endl;
        cin.ignore();
        getline(cin, VnomProd[i]);
        cout<<"Ingrese el precio de venta del producto:"<<endl;
        cin>>VpreVta[i];
        cout<<"Ingrese el precio de compra del producto:"<<endl;
        cin>>VpreCmp[i];
        cout<<"Ingrese el stock:"<<endl;
        cin>>Vstock[i];
        VerifComp(i,VcodMarcaComp,VcodMarca);
    }
}

void VerifComp(int i,int VcodMarcaComp[20],int VcodMarca[10])
{
    bool BCM=false;
    while(!BCM)
    {
        cout<<"Ingrese Codigo Marca:"<<endl;
        cin>>VcodMarcaComp[i];
        BCM=false;

        for(int y=0; y<10; y++)
        {
            if (VcodMarcaComp[i]==VcodMarca[y])
            {
                BCM=true;
                break;
            }
        }
        if (!BCM)
        {
            cout<<"no existe"<<endl;
            break;
        }
    }

}


//   LOTE    FORMAS   DE   PAGO     ------------------------------------------------


void CargarLoteFPago(string VcodFP[5], string VnombFP[5], int Vporcen[5], bool Vusados[5])
{
    int con = 0;
    string codIng;

    while (con < 5)
    {
        cout << "Ingrese codigo de forma de pago: "<<endl;
        cin >> codIng;

        int ind = indiceFormaPago(codIng, VcodFP);

        if (validFP(ind, Vusados))
        {


            cout << "Ingrese nombre de la forma de pago: "<<endl;
            cin.ignore();
            getline(cin, VnombFP[ind]);
            cout << "Ingrese porcentaje de descuento o interés: ";
            cin >> Vporcen[ind];

            con++;
        }

    }
}

bool validFP(int i, bool Vusados[5])
{
    if (i == -1)
    {
        cout << "Código no existente." << endl;
        return false;
    }
    else if (!Vusados[i])
    {
        Vusados[i] = true;
        return true;
    }
    else
    {
        cout << "Código repetido." << endl;
        return false;
    }
}











//   LOTE      DE      PROCESO     -----------------------------------------------

void  Proceso (int VcodProd[20],string VnombFP[5],int VacuRec [20],int VcantVnd[20],int Vindice[20],int Vstock[20],float VpreVta[20],int Vporcen[5],int VporcFP [5],bool VnoVtas[20],int Vclientes[50],int VindCli[50])
{
    int nroComp;
    int codProd;
    string formPag;
    int cantVnd;
    int codCli;
    int diaVta;


    int inpr;
    int infp;
    int total;
    int contVtas=0;

    cout<<"Ingrese Numero de compra: "<<endl;
    cin>>nroComp;
    cout<<"Ingrese Codigo de Producto: "<<endl;
    cin>>codProd;
    cout<<"Ingrese Forma de pago: "<<endl;
    cin>>formPag;
    cout<<"Ingrese Cantidad vendida: "<<endl;
    cin>>cantVnd;
    cout<<"Ingrese codigo de cliente: "<<endl;
    cin>>codCli;
    cout<<"Ingrese dia de la venta: "<<endl;
    cin>>diaVta;

    while(diaVta!=0)
    {
        inpr=indiceProducto(codProd,VcodProd);       //   punto 1

        infp=indiceFormaPago (formPag,VnombFP);

        total=calcularTotal (inpr,infp,cantVnd,VpreVta,Vporcen);

        VcantVnd[inpr]+=cantVnd;
        VacuRec[inpr]+=total;
        Vstock[inpr] -= cantVnd;

        VporcFP[infp]++;                 //  punto 2
        contVtas++;
        VnoVtas[inpr]=true ;          //   punto   4
        Vclientes[codCli-1]++;       //    punto 5
















        cout<<"Ingrese Numero de compra: "<<endl;
        cin>>nroComp;
        cout<<"Ingrese Codigo de Producto: "<<endl;
        cin>>codProd;
        cout<<"Ingrese Forma de pago: "<<endl;
        cin>>formPag;
        cout<<"Ingrese Cantidad vendida: "<<endl;
        cin>>cantVnd;
        cout<<"Ingrese codigo de cliente: "<<endl;
        cin>>codCli;
        cout<<"Ingrese dia de la venta: "<<endl;
        cin>>diaVta;



    }

//      PROCESOS    FUERA DE  WHILE    ------------------------
    ordenPunto1(VcantVnd,Vindice);

    porcVtaFP (contVtas,VporcFP);

    ranking(Vclientes,VindCli);

}










//  F U N C I O N E S   G E N E R A L E S   ---------------------------------------


int indiceProducto(int codProd,int VcodProd[20])
{
    for (int i=0; i<20; i++)
    {
        if(codProd==VcodProd[i])
        {
            return i;
        }
    }
}


int indiceFormaPago(string formPag,string VnombFP[5])
{
    for (int i=0; i<5; i++)
    {
        if(formPag==VnombFP[i])
        {

            return i;
        }
    }
}


int calcularTotal (int inpr,int infp,int cantVnd,float VpreVta[20],int Vporcen[5])
{
    return VpreVta[inpr]*cantVnd*(1+Vporcen[infp]/100.0f);
}



void ordenPunto1(int VcantVnd[20],int Vindice[20]) // PUNTO 1
{
    int aux;
    for (int x=0; x<20; x++)
    {
        Vindice[x]=x;
    }

    for (int i=0; i<20; i++)
    {
        for (int y=0; y<19; y++)
        {
            if (VcantVnd[y] <VcantVnd[y+1] )
            {
                aux=VcantVnd[y+1];
                VcantVnd[y+1]=VcantVnd[y];
                VcantVnd[y]=aux;
                aux=Vindice[y+1];
                Vindice[y+1]=Vindice[y];
                Vindice[y]=aux;
            }
        }
    }
}

void porcVtaFP (int contVtas,int VporcFP[5])
{

    for (int i=0; i<5; i++)
    {

        VporcFP[i] =VporcFP[i] *100/contVtas;
    }


}



void ranking(int Vclientes[50],int VindCli[50]) // PUNTO 5
{
    int aux;
    for (int x=0; x<50; x++)
    {
        VindCli[x]=x;
    }

    for (int i=0; i<50; i++)
    {
        for (int y=0; y<49; y++)
        {
            if (Vclientes[y] <Vclientes[y+1] )
            {
                aux=Vclientes[y+1];
                Vclientes[y+1]=Vclientes[y];
                Vclientes[y]=aux;
                aux=VindCli[y+1];
                VindCli[y+1]=VindCli[y];
                VindCli[y]=aux;
            }
        }
    }
}











//   ---------------- REPORTES -----------------------------------------------------

void mostrarP1(int VcodProd[20],string VnomProd[20],int VacuRec[20],int VcantVnd[20],int Vstock[20],int Vindice[20])
{
    cout<<"Productos mas vendidos----"<<endl;

    for(int i=0; i<20; i++)


    {

        cout<<"codigo: "<<VcodProd[Vindice[i]]<<endl;
        cout<<"nombre: "<<VnomProd[Vindice[i]]<<endl;
        cout<<"total recaudado: "<<VacuRec[Vindice[i]]<<endl;
        cout<<"cantidad vendida: "<<VcantVnd[Vindice[i]]<<endl;
        cout<<"stock remanente: "<<Vstock[Vindice[i]]<<endl;

    }

    system("pause");
}




