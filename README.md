# isil-deney-simulasyonu-26360859413_MONEER-ELNEIL-ELHADI--AHMED-
## Proje Hakkında
Bu uygulama, bir malzeme mühendisinin laboratuvarda 8 farklı malzeme (**Alüminyum, Bakır, Demir, Gümüş, Altın, Kurşun, Titanyum, Cam**) üzerinde 9 farklı termodinamik deneyi simüle etmesini sağlar. Program açılışta mühendis adı ve sicil numarasını alır, seçilen her deneyi SI birimleriyle hesaplayarak **"DENEY TUTANAGI"** formatında ekrana yazdırır.

## Program Yapısı ve Fonksiyonlar
Kodda `struct` kullanılmamış, malzeme verileri aynı indisli paralel dizilerde tutulmuştur. Programdaki fonksiyonlar:
- `isi_Miktari_Deneyi` — Cismin aldığı veya verdiği ısı miktarını (`J`) hesaplar.
- `Sicaklik_Degisimi_Deneyi` — Verilen ısıya göre sıcaklık değişimini (`°C`) hesaplar.
- `kutle_olcum_Deneyi` — Verilen hacim için malzemelerin kütlelerini (`kg`) bulur.
- `isi_Sigasi_Deneyi` — Özkütle ve özgül ısı dizilerini kullanarak ısı sığasını (`J/K`) hesaplar.
- `boyca_uzama_Deneyi` — Çubuktaki boyca uzama miktarını (`mm`) ve son boyu (`m`) hesaplar.
- `Hacimce_GenleSme_Deneyi` — Katılarda `3α` katsayısı ile hacim artışını (`cm³`) hesaplar.
- `isi_İletimi_Deneyi` — Fourier yasasına göre levha üzerinden ısı iletim gücünü (`W`) bulur.
- `isitma_suresi_Deneyi` — Isıtma süresini saniye ve `dakika : saniye` biçiminde hesaplar.
- `isil_denge_Deneyi` — Malzeme ve su karışımının denge sıcaklığını (`°C`) ve ısı alışverişi yönünü belirler.
- `enBuyukEnKucuk` — Her deney sonunda en yüksek ve en düşük sonucu veren malzemeleri listeler.

## Teknik Özellikler
- **Pointer Aritmetiği ve Dinamik Bellek:** Dizi elemanlarına köşeli parantez yerine `*(dizi + i)` pointer aritmetiği ile erişilmiş, sonuç dizileri `malloc` ile ayrılıp işlem sonunda `free(sonuclar)` ile temizlenmiştir.
- **Girdi Doğrulama:** Sıfıra bölme hataları (`m = 0`, `d = 0`, `m1 = m2 = 0`) ve Deney 8'deki negatif sıcaklık artışı (`Delta_T < 0`) `do-while` ve `while` döngüleri ile kontrol edilerek kullanıcı uyarılır.
