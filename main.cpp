#include <iostream>
#include "Hesap.h"
using namespace std;

int main() {
	int secim;
	int no; string ad; double para;
	double ucret; double faiz;
	Hesap* hesaplar[2];
	
	cout << "Hangi hesabi secmek istersiniz?" << "\n" << "1-Vadesiz,2-Vadeli" << endl;
	int tercih;
	cin >> tercih;
	cout << "Hesap numaranizi girin:";
	cin >> no;
	cout << "Adinizi girin:";
	cin >> ad;
	cout << "Ilk paranizi girin:";
	cin >> para;
	
	if (tercih == 1) {
		cout << "Islem basina kesilecek ucreti girin:";
		cin >> ucret;
		hesaplar[0] = new VadesizHesap (ucret,no, ad, para);
	}
	else if  (tercih == 2) {
		cout << "Faiz oranini girin:";
		cin >> faiz;
		hesaplar[1] = new VadeliHesap(faiz,no, ad, para);
	}
	else{
		cout << "Belirtilen sayilardan birini giriniz." << endl;
	}



	if (tercih == 1) {
		hesaplar[0]->bilgiYazdir();
		delete hesaplar[0];
	}
	if (tercih == 2) {
		((VadeliHesap*)hesaplar[1])->vadeSonuFaizEkle();
		hesaplar[1]->bilgiYazdir();
		delete hesaplar[1];
	}


	return 0;


}
