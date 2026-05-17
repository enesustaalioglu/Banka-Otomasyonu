#pragma once
#include <iostream>
using namespace std;
class Hesap {
protected:
	int hesapNo;
	string musteriAd;
	double bakiye;

public:
	Hesap(int _hesapNo, string _musteriAd, double _bakiye):hesapNo(_hesapNo), musteriAd(_musteriAd), bakiye(_bakiye){}
	virtual ~Hesap(); 
		virtual void  paraCek(double miktar) = 0;
		virtual void paraYatir(double miktar);
		virtual void bilgiYazdir() const ;

};

class VadesizHesap :public Hesap {
	double islemUcreti;
public:
	VadesizHesap(double _islemUcreti, int _hesapNo, string _musteriAd, double _bakiye):Hesap(_hesapNo,_musteriAd,_bakiye),islemUcreti(_islemUcreti){}
	void paraCek(double miktar) override;
	void bilgiYazdir() const  override;
};

class VadeliHesap :public Hesap {
	double faizOrani;
public:
	VadeliHesap(double _faizOrani, int _hesapNo, string _musteriAd, double _bakiye) :Hesap(_hesapNo, _musteriAd, _bakiye), faizOrani(_faizOrani) {}
	void paraCek(double miktar) override;
	void bilgiYazdir() const override;
	void vadeSonuFaizEkle();

};
