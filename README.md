#  Banka Hesap Yönetim Sistemi (C++)

Okulumda öğrendiğim Algoritma ve Programlamalar 2 dersinde gördüğümüz C++ dilinde Nesne Yönelimli Programlama (OOP) mantığını kullanarak yazdığım bir banka hesap simülasyonu. Projede dinamik bellek yönetimi, kalıtım ve polimorfizm (çok biçimlilik) mantığını oturtmaya çalıştım.

---

## Projede Ne Yaptım?

* **Sınıf Yapısı ve Kalıtım:** `Hesap` adında bir ana baba sınıf oluşturdum. Vadeli ve vadesiz hesapları bu sınıftan türettim.
* **Polimorfizm (Çok Biçimlilik):** İşaretçi (pointer) dizileri ve dinamik bellek mantığı (`new`/`delete`) kullanarak programın çalışma anında hangi hesabın çalışacağını bilgisayara otomatik buldurdum.
* **Kullanıcı Girişli Akış:** Kodun içine bilgileri elle gömmek yerine sistemi tamamen interaktif yaptım. Program açılınca hesap türünü seçip numara, isim ve para bilgilerini klavyeden kendimiz giriyoruz.
* **Hafıza Temizliği:** Bellekte çöp veri kalmasın ve program çökmesin  diye sanal yıkıcılar (`virtual destructor`) kullanarak temizliği yaptım.

---

## Nasıl Çalışıyor? (Örnek Çıktı)

```text
Hangi hesabi secmek istersiniz?
1-Vadesiz, 2-Vadeli
2

Hesap numaranizi girin: 16
Adinizi girin: Enes
İlk paranizi girin: 774
Faiz oranini girin: 0.08

Hesap Numarasi: 16 | Musteri Adi: Enes | Bakiyeniz: 835.92 | [Vadeli Hesap - Faiz Orani : % 0.08]
