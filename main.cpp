/*_Bir verinin geçerli olduðu bloða o verinin yaþam alaný (scope) denir.
_extern int i: bu ifadenin anlatmak istediði i bir tam sayýdýr ,baþka bir yerde taýmlamýþtýr. (BÝLDÝRÝMDÝR.)
_c++ da tanýmlamalar program kodunun içerisinde de olabilir.
_::(scope operatörü): bu operatör ile mevcut yaþam alanýnýn içerisinde; bu yaþam alanýnýn dýþýnda tanýmlanmýþ ayný isme sahip üzeri örtülmüþ olan deðere ulaþmak mümkündür.
_::(scope operatörü): sadece bu anlamda deðil baþka anlamý da vardýr. bu da ilerleyen bölümlerde söylenecektir.
_namespace keyword: programmcýnýn kendine göre belirlediði isim uzayýný kullanmak için kullanýlýr. Bir isim uzayýndaki verinin ismi baþka bir isim uzayýndaki veri ismiyle ayný olsa bile karýþýklýk olmaz.
_isim uzayýndaki verilere ulaþma: 
	programci1 :: tamsayi = 3; 
	programci2 :: tamsayi= -345;
_using Bildirimi: Eriþimi kolaylaþtýrýr ve her defasýnda isim uzayý kullanmamýza gerek kalmamasýný saðlar.
	using programci1::tamsayi; // tam sayi deðiþkeni için artýk isim uzayýýkullanmaya gerek kalmadý.
_using namespace: 
	using namespace programci1; //programci1 in tüm isim uzayýndaki verileri kullanacaðýmýzý bildirdik.
_Header Dosyalarý: 	
	#include<iostream> //input,output headeri
_cin: '>>' operatorü kullanýlýr.
_cout: '<<' operatorü kullanýlýr.
_using namespace std; // her defasýnda std yazýlmayacaktýr.
_mantýk Deðiþkenleri: 'bool' veri türü, 'true' ve 'false' deðerleridir.
_sabitler: 'const' keyword ü kullanýlýr.
	const int i= 5;--|
			 | aralarýnda bir fark yoktur.
	int const i= 5;--|
_dinamik Bellek yönetimi: 'new' bellektn yer almak için, 'delete' alýnan belleði geri vermek için.
	int *ip;
	ip = new int(6); //iþaretçi için bir tamsayýlýk yer ayrýlýyor, baþlangýç deðeri = 6 .
	...
	...
	delete ip;
_dizi ise oluþturulan eleman: 
	int *ipd = new int[10];
	...
	...
	delete[] ipd;
_Makrolar (inline fonksiyonlar): makro fonksiyonlarda çaðrýnýn yapýldýðý her yere kod eklenir.
	inline int max(int i1, int i2){
		return (i1>i2) ? i1 : i2;
	}
_Fonksiyon parametrelerrinin baþlangýç deðerleri: 
	_fonksiyonlar yazýlýrlarken baþlangýç deðerleri atlanmadan saðdan sola doðru (<-) verilmelidir.
	_fonksiyonlar çaðýrýlýrlarken ise parametrelere karþýlýk gelen deðerler atlanmadan soldan saða (->) doðru verilmelidir.
_Overloading of Function Names: fonksiyonun ismi ve parametre listesi o fonksiyonu imzasýdýr. (signature)
_referans (& iþareti ile): bir deðiþken için referans tanýmlanmasý ayný bellek gözüne ikinci bir isim vermek demektir.
	örn:
	int i = 5;
	int &j = i; // j, i'ye bir referanstýr. j ve i ayný adrese sahiptirler.
	j++; // i = 6 oldu.
_Constructor Ýnitializers: sabit sayýlara baþlangýç deðeri atama yapmanýn tek yoludur.
	const int i;
	int x;
	public:
	C() : i(0)
	{x=-2;};
_copy Constructor: Nesnelerin fonksiyonlara parametre olarak aktarýlmasýnda, nesne aktarýlýrken de kopyalama kurucusu çalýþýr. 
_Destructors: bellekten aldýðýmýz yerleri delete ile geri veririz. 
	delete[] içerik;*/
	
	
	
	
	
//	
	
	
	
	
	

/*
#include <iostream>
using namespace std;



class Nufus {
  int kimlik;
  string sahip;
public:
Nufus(int kimlik, string sahip) : kimlik(kimlik), sahip(sahip)
{cout << "KURUCU " << kimlik << " " << sahip << endl; } 
~Nufus() {cout << "YIKICI " << kimlik << " " << sahip << endl; } 
}; 

void func1() {
  cout << "func1 basladi" << endl;
  Nufus a1(1, "func1 normal");
  static Nufus a2(2, "func1 statik");
  Nufus * a3 = new Nufus(3, "func1 dinamik");
  delete a3;
  cout << "func1 sona erdi " << endl;
}


Nufus a4(4, "global normal");	

int main() {
  cout << "Main basladi" << endl;
  Nufus a5(5, "Main normal");
  static Nufus a6(6, "Main statik ");
  func1();
  cout << "Main devam ediyor" << endl;
  Nufus * a7 = new Nufus(7, "Main dinamik");
  delete a7;
  cout << "Main sona erdi" << endl;
  static Nufus a8(8,"Main static 2");
  return 0;
}




 	Kurucu 4 Global Normal
 	Main basladi
 	Kurucu 5 Main Normal
 	Kurucu 6 Main Statik 		
 	func1 basladi
 	Kurucu 1 func1 normal
	Kurucu 2 func1 Statik
	Kurucu 3 func1 dinamik
	Yýkýcý 3 func1 dinamik
	func1 sona erdi
	Yýkýcý 1
	Main devam ediyor  
	Kurucu 7 main dinamik
	Yýkýcý 7 main dinamik  
	Main sona erdi
	Yýkýcý 2 	
	Yýkýcý 6
	Yýkýcý 5
	Yýkýcý 4
	*/	


/*#include <iostream>	

using namespace std;
	
class Distance{
	int feet;
	float inches;
	public:
		
		Distance():feet(0),inches(0.0){}	
		Distance(int f,float i):feet(f),inches(i){}
		
	
		
		void setDist(int f,float i){
			feet = f;
			inches = i;
		}
		void getDist(){
			cout << "Feet degerini gir" << endl;
			cin >> feet;
			cout << "Inches degerini gir" << endl;
			cin >> inches;
		}
		void showDist(){
			cout << "Feet degeri: "<< feet << endl;
			cout << "Inches degeri: "<< inches << endl;
		}
};	
 	
 int main(){
 	Distance dist1(10,6.25);
 	Distance dist2;
 	dist2.getDist();
 	
 	Distance dist3 = dist2;
 	
 	dist3.setDist(5,5.01);
 	
 	dist1.showDist();
 	dist2.showDist();
 	dist3.showDist();
 }
	

	
	*/
#include <iostream> 
#include <string> 
using namespace std;

class A { 
  int ID; 
  string owner; 
public: 
	A(int ID, string owner) :
 	ID(ID), owner(owner){cout << "CONST" << ID << " " << owner << endl; } 
 	~A() {cout << "DEST " << ID << " " << owner << endl; }  
};  
void f() { 
  cout << "f begins" << endl; 
  A a1(1, "f normal"); 
  static A a2(2, "f static"); 
  A * a3 = new A(3, "f dynamic"); 
  delete a3; 
  cout << "f ends " << endl; 
} 
A a4(4, "global normal"); 
	
int main() { 
  cout << "main begins" << endl; 
  A a5(5, "main normal"); 
  static A a6(6, "main static"); 
  f(); 
  cout << "main resumes" << endl; 
  A * a7 = new A(7, "main dynamic"); 
  delete a7; 
  cout << "main ends" << endl; 
  return 0; 
} 



string getSub(){
	return subject;
}

	
	
	
	

	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
