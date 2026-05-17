#include "Hesap.h"
Hesap::~Hesap() {}
void Hesap:: paraYatir(double miktar) {
	bakiye = miktar + bakiye;
}
void Hesap::  bilgiYazdir() const  {
	cout << "Hesap Numaraniz:" << hesapNo << "|" << "Musteri Adiniz:" << musteriAd << "|" << "Bakiyeniz:"<<"|" << bakiye;
}

void VadesizHesap::paraCek(double miktar) {
	bakiye = bakiye - miktar - islemUcreti;
}
void VadesizHesap::bilgiYazdir() const {
	Hesap::bilgiYazdir();
	cout << "|" << "[Vadesiz Hesap - Islem Ucreti:" << islemUcreti << "TL]" << endl;
}
void VadeliHesap::paraCek(double miktar) {
	bakiye = bakiye - miktar;
}
void VadeliHesap::bilgiYazdir() const{
	Hesap::bilgiYazdir();
	cout << "|"<<"[Vadeli Hesap - Faiz Orani : % " << faizOrani << "]" << endl;
}
void VadeliHesap::vadeSonuFaizEkle() {
	bakiye += bakiye *faizOrani;
}