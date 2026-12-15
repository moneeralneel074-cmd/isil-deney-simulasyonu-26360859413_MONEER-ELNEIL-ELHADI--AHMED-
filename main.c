#include <stdio.h>
#include <stdlib.h>

void enBuyukEnKucuk(double *sonuclar, char **malzemeler){
    int en_kucuk_indis = 0;
    int en_kucuk = *(sonuclar + 0);
    int en_buyuk_indis = 0;
    int en_buyuk = *(sonuclar + 0);

    for(int i=0; i < 8; i++){
        int sonuc = *(sonuclar + i);

        if(sonuc < en_kucuk){
            en_kucuk = sonuc;
            en_kucuk_indis = i;
        }

        if(sonuc > en_buyuk){
            en_buyuk = sonuc;
            en_buyuk_indis = i;
        }
    }

    printf("En buyuk: %s (%d)\n", malzemeler[en_buyuk_indis], en_buyuk);
    printf("En kucuk: %s (%d)\n", malzemeler[en_kucuk_indis], en_kucuk);
    printf("------------------------------------\n");
}

void isi_Miktari_Deneyi(char *muhendis_adi, int sicil_no, double *ozgul_isi, char **malzemeler){
    double m ;
    double Delta_T;
    printf("Cismin kutesi: ");
    scanf("%lf" , &m);
    printf("sicaklik degisimi: ");
    scanf("%lf" , &Delta_T);
    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i=0; i < 8; i++){
        (*(sonuclar + i)) = m * (*(ozgul_isi + i)) * Delta_T;
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 1  : isi Miktari (m = %.2lf kg, Delta_T = %.2lf C)\n", m, Delta_T);
    printf("------------------------------------\n");
    for(int i=0; i < 8; i++){
        printf("%s : Q = %.2lf J\n" , (*(malzemeler + i)), (*(sonuclar + i)));
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}

void Sicaklik_Degisimi_Deneyi(char *muhendis_adi, int sicil_no, double *ozgul_isi, char **malzemeler){
    double m ;
    double Q;
   do {
    printf("Cismin kutesi: ");
    scanf("%lf" , &m);
    if(m == 0){
        printf("sifir giremezsiniz , tekrar deneyin\n");
    }
    }while(m == 0);
    printf("cisme verilen isi: ");
    scanf("%lf" , &Q);
    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i=0; i < 8; i++){
        (*(sonuclar + i)) = Q / ((*(ozgul_isi + i)) * m);
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 2 : Sicaklik Degisimi Deneyi (m = %.2lf kg, Q = %.2lf J)\n", m, Q);
    printf("------------------------------------\n");
    for(int i=0; i < 8; i++){
        printf("%s : Delta_T = %.2lf C\n" , (*(malzemeler + i)), (*(sonuclar + i)));
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}
void  kutle_olcum_Deneyi(char *muhendis_adi, int sicil_no, double *ozkutle, char **malzemeler){
    double V ;
    printf("numunenin hacmi: ");
    scanf("%lf" , &V);
    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i=0; i < 8; i++){
        (*(sonuclar + i)) = *(ozkutle + i) * V;
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 3  : kutle_olcum_Deneyi (V = %.2lf m^3)\n", V);
    printf("------------------------------------\n");
    for(int i=0; i < 8; i++){
        printf("%s : m = %.2lf kg\n" , (*(malzemeler + i)), (*(sonuclar + i)));
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}
void  isi_Sigasi_Deneyi(char *muhendis_adi, int sicil_no, double *ozkutle, double *ozgul_isi, char **malzemeler){
    double V ;
    printf("numunenin hacmi: ");
    scanf("%lf" , &V);
    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i=0; i < 8; i++){
        double m = *(ozkutle + i) * V;
        (*(sonuclar + i)) = m*(*(ozgul_isi + i));
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 4  : isi_Sigasi_Deneyi(V = %.2lf m^3)\n", V);
    printf("------------------------------------\n");
    for(int i=0; i < 8; i++){
        printf("%s : C = %.2lf J\K\n" , (*(malzemeler + i)), (*(sonuclar + i)));
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}
void boyca_uzama_Deneyi(char *muhendis_adi, int sicil_no, double *boyuca_uzama_katsayi, char **malzemeler){
    double L;
    double Delta_T;
    printf("Cubugun ilk boyu (m): ");
    scanf("%lf", &L);
    printf("sicaklik degisimi (C): ");
    scanf("%lf", &Delta_T);
    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i = 0; i < 8; i++){
        // Yönerge: Sonuç dizisine deltaL (mm) yazýlýr
        (*(sonuclar + i)) = (L * (*(boyuca_uzama_katsayi + i)) * Delta_T) * 1000.0;
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 5  : boyca_uzama_Deneyi (L0 = %.2lf m | Delta_T = %.2lf C)\n", L, Delta_T);
    printf("------------------------------------\n");
    for(int i = 0; i < 8; i++){
        double son_boy = L + ((*(sonuclar + i)) / 1000.0);
        printf("%s : deltaL = %.2lf mm | L = %.6lf m\n", (*(malzemeler + i)), (*(sonuclar + i)), son_boy);
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}
void  Hacimce_GenleSme_Deneyi(char *muhendis_adi, int sicil_no, double *boyuca_uzama_katsayi, char **malzemeler){
    double V;
    double Delta_T;
    printf("Cismin ilk hacmi (m): ");
    scanf("%lf", &V);
    printf("sicaklik degisimi (C): ");
    scanf("%lf", &Delta_T);
    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i=0; i < 8; i++){
        (*(sonuclar + i)) = (V * (3.0*(*(boyuca_uzama_katsayi + i))) * Delta_T)*1000000.0;
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 6  : Hacimce_GenleSme_Deneyi(V = %.2lf m^3 |  Delta_T = %.2lf C)\n", V , Delta_T);
    printf("------------------------------------\n");
    for(int i=0; i < 8; i++){
        printf("%s : Delta-V = %.2lf cm^3\n" , (*(malzemeler + i)), (*(sonuclar + i)));
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}
void  isi_İletimi_Deneyi(char *muhendis_adi, int sicil_no, double *isi_iletkenlik, char **malzemeler){
    double A;
    double d;
    double T1;
    double T2;
    printf("levhanin alani (m^2): ");
    scanf("%lf", &A);
    printf("levhanin kalinligi (m): ");
    scanf("%lf", &d);
    while(d == 0){
        printf(" kalinlik sifir olmaz!: ");
        scanf("%lf", &d);
    }
     printf("sicak tarafin sicakligi (C): ");
    scanf("%lf", &T1);
     printf("soguk tarafin sicakligi (C): ");
    scanf("%lf", &T2);
    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i=0; i < 8; i++){
        (*(sonuclar + i)) = ((*(isi_iletkenlik + i)) * A * (T1 - T2))/ d ;
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 7  : isi_iletimi_Deneyi(A = %.2lf m^2 |  d = %.2lf m  | T1 = %.2lf C | T2 = %.2lf C)\n", A , d , T1, T2);
    printf("------------------------------------\n");
    for(int i=0; i < 8; i++){
        printf("%s : P = %.2lf W\n" , (*(malzemeler + i)), (*(sonuclar + i)));
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}
void isitma_suresi_Deneyi(char *muhendis_adi, int sicil_no, double *ozgul_isi, char **malzemeler){
    double m, Delta_T, P;
    printf("Cismin kutlesi (kg): ");
    scanf("%lf", &m);

    // Negatif sicaklik artisi kontrolu
    do {
        printf("Istenen sicaklik artisi (C): ");
        scanf("%lf", &Delta_T);
        if (Delta_T < 0) {
            printf("Uyari: Isitici sogutma yapamaz! Sicaklik artisi negatif olamaz, tekrar giriniz.\n");
        }
    } while (Delta_T < 0);

    printf("Isiticinin gucu (W): ");
    scanf("%lf", &P);

    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i = 0; i < 8; i++){
        // t = (m * c * Delta_T) / P  (saniye cinsinden)
        (*(sonuclar + i)) = (m * (*(ozgul_isi + i)) * Delta_T) / P;
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 8  : isitma_suresi_Deneyi (m = %.2lf kg | Delta_T = %.2lf C | P = %.2lf W)\n", m, Delta_T, P);
    printf("------------------------------------\n");
    for(int i = 0; i < 8; i++){
        int toplam_saniye = (int)(*(sonuclar + i));
        int dakika = toplam_saniye / 60;
        int saniye = toplam_saniye % 60;

        printf("%s : t = %.2lf sn | (%d dakika : %d saniye)\n", (*(malzemeler + i)), (*(sonuclar + i)), dakika, saniye);
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}
void isil_denge_Deneyi(char *muhendis_adi, int sicil_no, double *ozgul_isi, char **malzemeler){
    double m1, T1, m2, T2;
    double c_su = 4186.0; // Suyun ozisisi: 4186 J/(kg*C)
    do {
    printf("Malzemenin kutlesi m1 (kg): ");
    scanf("%lf", &m1);
    printf("Suyun kutlesi m2 (kg): ");
    scanf("%lf", &m2);
    if(m1 == 0 && m2 == 0){
        printf("m1 , m2 sifir olamaz , tekrar deneyiniz");
    }

    }while(m1 ==0 && m2 == 0);
     printf("Malzemenin ilk sicakligi T1 (C): ");
    scanf("%lf", &T1);
    printf("Suyun ilk sicakligi T2 (C): ");
    scanf("%lf", &T2);
    if(T1 > T2){
        printf("malzeme isi verdi, su isi aldi\n");
    }else if(T1 < T2){
        printf("su isi verdi , malzeme isi aldi\n");
    }else {
        printf("isi alışverişi olmad\n");
    }

    double *sonuclar = (double *)malloc(8 * sizeof(double));

    for(int i = 0; i < 8; i++){
        double c = (*(ozgul_isi + i));
        // T_son = (m1 * c * T1 + m2 * c_su * T2) / (m1 * c + m2 * c_su)
        (*(sonuclar + i)) = ((m1 * c * T1) + (m2 * c_su * T2)) / ((m1 * c) + (m2 * c_su));
    }

    printf("========== DENEY TUTANAGI ==========\nMuhendis : %s\nSicil No : %d\n", muhendis_adi, sicil_no);
    printf("Deney 9  : isil_denge_Deneyi (m1 = %.2lf kg, T1 = %.2lf C | m2 = %.2lf kg, T2 = %.2lf C)\n", m1, T1, m2, T2);
    printf("------------------------------------\n");
    for(int i = 0; i < 8; i++){
        printf("%s : T_son = %.2lf C\n", (*(malzemeler + i)), (*(sonuclar + i)));
    }
    printf("------------------------------------\n");
    enBuyukEnKucuk(sonuclar, malzemeler);
    free(sonuclar);
}
int main()
{
    char *malzemeler[8] = {
        "Aluminyum",
        "Bakir    ",
        "Demir    ",
        "Gumus    ",
        "Altin    ",
        "Kursun   ",
        "Titanyum ",
        "Cam      "
    };
    double ozgul_isi[8] = {900.0,   385.0,   450.0,   235.0,   129.0,   128.0,    523.0,     840.0};
    double ozkutle[8] = {2700.0,  8960.0,  7870.0,  10490.0, 19300.0, 11340.0,  4510.0,    2500.0};
    double boyuca_uzama_katsayi[8] = {23e-6,   17e-6,   12e-6,   19e-6,   14e-6,   29e-6,    8.6e-6,    9e-6};
    double isi_iletkenlik[8] = {237.0,   401.0,   80.0,    429.0,   318.0,   35.0,     22.0,      1.0};

    char muhendis_adi[50];
    int Sicil_No;
    int Deney_No;
    printf("Muhendisin adi: ");
    scanf("%s" , muhendis_adi);
    printf("Sicil No: ");
    scanf("%d" , &Sicil_No);

    while(1){
        printf("1. Isi Miktari Deneyi\n"
           "2. Sicaklik Degisimi Deneyi\n"
           "3. Kutle Olcum Deneyi\n"
           "4. Isi Sigasi Deneyi\n"
           "5. Boyca Uzama Deneyi\n"
           "6. Hacimce Genlesme Deneyi\n"
           "7. Isi Iletimi Deneyi\n"
           "8. Isitici Suresi Deneyi\n"
           "9. Isil Denge (Kalorimetre) Deneyi\n");
        printf("1-9 Bir deneyi seciniz: ");
        scanf("%d" , &Deney_No);
        if(Deney_No == 1){
            isi_Miktari_Deneyi(muhendis_adi, Sicil_No, ozgul_isi, malzemeler);
        }else if(Deney_No == 2){
            Sicaklik_Degisimi_Deneyi(muhendis_adi, Sicil_No, ozgul_isi, malzemeler);
        }else if(Deney_No == 3){
            kutle_olcum_Deneyi(muhendis_adi, Sicil_No , ozkutle, malzemeler);
        }else if(Deney_No == 4){
            isi_Sigasi_Deneyi(muhendis_adi, Sicil_No , ozkutle,ozgul_isi,  malzemeler);
        }else if(Deney_No == 5){
            boyca_uzama_Deneyi(muhendis_adi, Sicil_No,boyuca_uzama_katsayi ,malzemeler);
        }else if(Deney_No == 6){
            Hacimce_GenleSme_Deneyi(muhendis_adi, Sicil_No,boyuca_uzama_katsayi ,malzemeler);
        }else if(Deney_No == 7){
            isi_İletimi_Deneyi(muhendis_adi, Sicil_No,isi_iletkenlik ,malzemeler);
        }else if(Deney_No == 8){
            isitma_suresi_Deneyi(muhendis_adi, Sicil_No, ozgul_isi, malzemeler);
        }else if(Deney_No == 9){
            isil_denge_Deneyi(muhendis_adi, Sicil_No, ozgul_isi, malzemeler);
        }else {
            printf("bir deneyi seciniz : ");
            scanf("%d" ,&Deney_No );
        }
    }
    return 0;
}
