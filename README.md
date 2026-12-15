# isil-deney-simulasyonu-26360859413_MONEER-ELNEIL-ELHADI--AHMED-
## Proje Hakkında
Bu uygulama, bir malzeme mühendisinin laboratuvarda 8 farklı malzeme (**Alüminyum, Bakır, Demir, Gümüş, Altın, Kurşun, Titanyum, Cam**) üzerinde 9 farklı termodinamik deneyi simüle etmesini sağlar. Program açılışta mühendis adı ve sicil numarasını alır, seçilen her deneyi SI birimleriyle hesaplayarak **"DENEY TUTANAGI"** formatında ekrana yazdırır.
## Kodun Çalışma Mantığı
1. **Başlangıç ve Kullanıcı Bilgileri:** Program `main()` fonksiyonu ile çalışmaya başlar; 8 malzemeye ait sabit fiziksel özellik dizilerini (`ozgul_isi`, `ozkutle`, `boyuca_uzama_katsayi`, `isi_iletkenlik`) tanımlar ve kullanıcıdan mühendis adı (`muhendis_adi`) ile sicil numarasını (`Sicil_No`) alır.
2. **Menü Döngüsü ve Seçim:** Sonsuz bir `while(1)` döngüsü içinde 1'den 9'a kadar olan deney listesi ekrana yazdırılır. Kullanıcının seçimi `if - else if` bloklarıyla kontrol edilerek ilgili deney fonksiyonu çağrılır; geçersiz bir sayı girilirse yeniden seçim istenir.
3. **Girdi Doğrulama:** Sıfıra bölme hatası oluşturabilecek durumlar (Deney 2'de `m = 0`, Deney 7'de `d = 0`, Deney 9'da `m1 = m2 = 0`) ve Deney 8'deki negatif sıcaklık artışı (`Delta_T < 0`), `do-while` ve `while` döngüleri ile engellenir.
4. **Dinamik Bellek ve Pointer Aritmetiği ile Hesaplama:** Çağrılan her deney fonksiyonu içinde `malloc(8 * sizeof(double))` ile 8 elemanlı dinamik sonuç dizisi oluşturulur. Tüm dizilere köşeli parantez (`[]`) yerine `*(dizi + i)` pointer aritmetiği ile erişilerek hesaplamalar SI birimleriyle yapılır.
5. **Deney Tutanağı ve Bellek Temizliği:** Hesaplanan sonuçlar **"DENEY TUTANAGI"** başlığı altında birimleriyle ekrana basılır. Ardından `enBuyukEnKucuk()` fonksiyonu en yüksek ve en düşük sonucu veren malzemeleri gösterir, `free(sonuclar)` ile bellek serbest bırakılır ve menüye geri dönülür.
   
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

3. **Girdi Doğrulama:** Sıfıra bölme hatası oluşturabilecek durumlar (Deney 2'de `m = 0`, Deney 7'de `d = 0`, Deney 9'da `m1 = m2 = 0`) ve Deney 8'deki negatif sıcaklık artışı (`Delta_T < 0`), `do-while` ve `while` döngüleri ile engellenir.
4. **Dinamik Bellek ve Pointer Aritmetiği ile Hesaplama:** Çağrılan her deney fonksiyonu içinde `malloc(8 * sizeof(double))` ile 8 elemanlı dinamik sonuç dizisi oluşturulur. Tüm dizilere köşeli parantez (`[]`) yerine `*(dizi + i)` pointer aritmetiği ile erişilerek hesaplamalar SI birimleriyle yapılır.
5. **Deney Tutanağı ve Bellek Temizliği:** Hesaplanan sonuçlar **"DENEY TUTANAGI"** başlığı altında birimleriyle ekrana basılır. Ardından `enBuyukEnKucuk()` fonksiyonu en yüksek ve en düşük sonucu veren malzemeleri gösterir, `free(sonuclar)` ile bellek serbest bırakılır ve menüye geri dönülür.
 ## Projenin Faydaları ve Kazanımları
- **Hızlı ve Hatasız Çoklu Malzeme Analizi:** Kullanıcı tek bir girdi seti vererek 8 farklı mühendislik malzemesinin (Alüminyum, Bakır, Demir, Gümüş, Altın, Kurşun, Titanyum, Cam) termodinamik davranışlarını aynı anda hesaplayabilir; bu da el ile yapılan tekrarlı hesaplamalarda oluşabilecek işlem hatalarını ortadan kaldırır.
- **Otomatik Karşılaştırma ve Malzeme Seçimi:** Her deney sonunda `enBuyukEnKucuk` fonksiyonu ile en yüksek ve en düşük sonucu veren malzemeler otomatik olarak belirlenerek mühendislik uygulamalarında (örneğin ısı yalıtımı, ısı iletimi veya genleşme toleransı gerektiren tasarımlarda) en uygun malzemenin hızla seçilmesini sağlar.
- **Standart Birim ve Tutanak Düzeni:** Tüm hesaplamaları uluslararası SI birimlerine dönüştürür ve çıktıları mühendis adı ile sicil numarasını içeren düzenli bir **"DENEY TUTANAGI"** formatında sunarak laboratuvar raporlamasını kolaylaştırır.
- **Verimli Bellek ve Donanım Kullanımı:** Grafik arayüz gerektirmeyen hafif konsol yapısı ve `malloc`/`free` tabanlı dinamik bellek yönetimi sayesinde sistem kaynaklarını minimum düzeyde tüketir, işlem bitiminde belleği temizleyerek bellek sızıntılarını (memory leak) önler.
