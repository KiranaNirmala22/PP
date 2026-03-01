#include <iostream>

using namespace std;

int main()
{
    int item,harga,jumlah;
    float diskon,totalHarga,totalBayar;

    cout << "Jumlah Barang : ";
    cin >> item;

    for(int i=1;i<=item;i++){
        cout << "Barang ke-" << i << "\n";
        cout << "harga  : "; cin >> harga;
        cout << "jumlah : "; cin >> jumlah;
        totalHarga += harga*jumlah;
    }
    cout << "Total Harga : ";
    printf("%.f \n",totalHarga);

    if(totalHarga>=1000000) diskon=0.2;
    else if(totalHarga>=500000) diskon=0.1;
    else diskon=0;
    cout << "Diskon     : ";
    printf("%.0f \n",totalHarga*diskon);

    totalBayar=totalHarga-(diskon*totalHarga); // (1-diskon)*totalHarga
    cout << "Total bayar : ";
    printf("%.0f",totalBayar);
    return 0;
}
