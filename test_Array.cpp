#include <iostream>
#include <iomanip>
using namespace std;

int main(){

	int tahun[3][3]={{150,159,230},
					{100,125,150},
					{210,125,156}};
	
	cout<<"==========================\n";
	cout<<"|   |   Data Penjualan   |\n";
	cout<<"|No |--------------------|\n";
	cout<<"|   | 2021 | 2022 | 2023 |\n";
	cout<<"--------------------------\n";
	
	for(int i=0;i<3;i++){
		cout<<"|"<<setw(2)<<i+1
		<<" |"<<setw(5)<<tahun[1][0]
		<<" |"<<setw(5)<<tahun[i][1]
		<<" |"<<setw(5)<<tahun[i][2]
		<<" |\n";
	}
	cout<<"==========================";
}
