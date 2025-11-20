#include  <iostream>
using namespace std;

int main()
{
    double nilai;

cout << "===Program Renkap Nilai Mahasiswa By Maruw==="<< endl;
cout << " Masukan Nilai Mahasiawa " << endl;
cin >> nilai;

cout << " Nilai : " << nilai << endl;

if (nilai >= 85 && nilai <= 100) 
{
    cout << " Predikat : A" << endl;
    cout << " keterangan : naik kelas " << endl;

}
else if (nilai >= 80 && nilai <= 88)
{
    cout << " predikat : B " << endl;
    cout << " keterangan : naik kelas " << endl;

}
else if ( nilai >= 70 && nilai <= 79)
{
    cout << " predikat : C " << endl;
    cout << " keterangan : naik kelas " << endl;

}
else if ( nilai >= 60 && nilai <=69)
{
    cout << " predikat : D " << endl;
    cout << " keterangan : tinggal kelas " << endl;

}
else if (  nilai  >= 0 && nilai <= 59 )
{
    cout << "  predikat : E " << endl;
    cout << " keterangan : tinggal kelas " << endl;
    
}
return 0;

}