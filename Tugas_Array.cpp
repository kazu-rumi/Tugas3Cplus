#include <iostream>
#include <string>
#include <iomanip>

using namespace std;
	
	int main(){
		int banyakjenis;
		
		char kodejenis[10];
		float pajak = 0.10;
		string jenispotong[10];
		int jumlahbeli[10];
		long hargasatuan[10];
		long jumlahharga[10];
		long totalbayar;
		long jumlahbayar=0;
		
		cout<<"BEROBAK FRIED CHICKEN"<<endl;
		cout<<"---------------------"<<endl;
		cout<<"Kode Jenis Harga"<<endl;
		cout<<"---------------------"<<endl;
		cout<<"D Dada Rp.2.500"<<endl;
		cout<<"P Paha Rp.2000"<<endl;
		cout<<"S Sayap Rp.1.500"<<endl;
		cout<<"---------------------\n"<<endl;
		
		cout<<"Banyak Jenis : "; cin>>banyakjenis;
		
		for(int i=0;i<banyakjenis;i++){
			cout<<"\nJenis ke           : "<<i+1<<endl;
			cout<<"Jenis Potong[D/P/S]: "; cin>>kodejenis[i];
			cout<<"Banyak Potong      : "; cin>>jumlahbeli[i];
			
			if(kodejenis[i]=='D' || kodejenis[i]=='d'){
				jenispotong[i] = "Dada";
				hargasatuan[i] = 2500;
			}
			else if(kodejenis[i]=='P' || kodejenis[i]=='p'){
				jenispotong[i] = "Paha";
				hargasatuan[i] = 2000;
			}
			else if(kodejenis[i]=='S' || kodejenis[i]=='s'){
				jenispotong[i] = "Sayap";
				hargasatuan[i] = 1500;
			}
			else {
				jenispotong[i] = "Tidak diketahui";
				hargasatuan[i] = 0;
			}
			
			jumlahharga[i] = hargasatuan[i] * jumlahbeli[i];
			
			jumlahbayar += jumlahharga[i];
			
		}
		system("cls");
		
		cout<<"\tGEROBAK FRIED CHICKEN"<<endl;
		cout<<"----------------------------------------------"<<endl;
		cout<<"No.	Jenis     Harga     Banyak    Jumlah"<<endl;
		cout<<"        potong    satuan    beli      harga"<<endl;
		cout<<"----------------------------------------------"<<endl;
		
		for(int i=0;i<banyakjenis;i++){
			cout << setw(2)<<i+1 << setw(10)
			 <<jenispotong[i]<<setw(9)
             << "Rp."<<hargasatuan[i] 
             << setw(7)<<jumlahbeli[i]<<setw(9)
             << "Rp."<<jumlahharga[i] << endl;
		}
		
		long totalpajak = jumlahbayar *pajak;
		totalbayar = jumlahbayar + totalpajak;
		
		cout<<"----------------------------------------------"<<endl;
		cout<<"\t\t\tJumlah Bayar: Rp."<<jumlahbayar<<endl;
		cout<<"\t\t\tPajak  10%  : Rp."<<totalpajak<<endl;
		cout<<"\t\t\tTotal  Bayar: Rp."<<totalbayar<<endl;
	}
