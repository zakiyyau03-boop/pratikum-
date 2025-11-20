#include  <iostream>
using namespace std;

int main()
{
    double hargabarang, diskon,hargadiskon, hargabayar;
    cout << "masukan harga barang:";
    cin >> hargabarang;
    cout<< "masukan diskon(%)";
    cin >> diskon;
    hargadiskon=(diskon/100)*hargabarang;
    hargabayar=hargabarang-hargadiskon;
    cout << "harga yang harus dibayar: " << hargabayar << endl;
    return 0; 
}

