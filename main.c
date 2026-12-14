#include <stdio.h>
#include <stdlib.h>

void deneygirisi(char *ad, char *soyad, char *sicil);
void menu_goster(void);
void en_buyuk_en_kucuk_bul(const double *sonuclar, int adet, int *en_yuksek_i, int *en_dusuk_i);
double mutlak_deger(double sayi);

void deney1(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozgul_isi);
void deney2(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozgul_isi);
void deney3(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozkutle);
void deney4(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozkutle, const double *ozgul_isi);
void deney5(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *uzama_katsayisi);
void deney6(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *uzama_katsayisi);
void deney7(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *isi_iletkenligi);
void deney8(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozgul_isi);
void deney9(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozgul_isi);

int main(void) {
    const int malzeme_sayisi = 8;
    const char *malzemeler[8] = {"Aluminyum", "Bakir", "Demir", "Gumus","Altin", "Kursun", "Titanyum", "Cam"};
    const double ozgul_isi[8]       = {900.0, 385.0, 450.0, 235.0, 129.0, 128.0, 523.0, 840.0};
    const double ozkutle[8]         = {2700.0, 8960.0, 7870.0, 10490.0, 19300.0, 11340.0, 4510.0, 2500.0};
    const double uzama_katsayisi[8] = {23e-6, 17e-6, 12e-6, 19e-6, 14e-6, 29e-6, 8.6e-6, 9e-6};
    const double isi_iletkenligi[8] = {237.0, 401.0, 80.0, 429.0, 318.0, 35.0, 22.0, 1.0};

    char ad[31], soyad[51], sicil[21];
    int secim;
    int yapilan_deney_sayisi = 0;

   deneygirisi(ad, soyad, sicil);

    do {
        menu_goster();
        printf("Deneyin sayisini giriniz (Cikis icin 0): ");
        scanf("%d", &secim);

        if (secim == 0) {
            printf("\n========== DENEY OZETI ==========\n");
            printf("Muhendis: %s %s | Sicil No: %s\n", ad, soyad, sicil);
            printf("Yapilan deney sayisi: %d\n", yapilan_deney_sayisi);
        } else if (secim < 0 || secim > 9) {
            printf("Gecersiz sayi girdiniz :(\n");
        } else {
            switch (secim) {
            case 1:
                    deney1(ad, soyad, sicil, malzemeler, ozgul_isi);
                    break;
            case 2:
                    deney2(ad, soyad, sicil, malzemeler, ozgul_isi);
                    break;
            case 3:
                 deney3(ad, soyad, sicil, malzemeler, ozkutle);
                    break;
            case 4:
                    deney4(ad, soyad, sicil, malzemeler, ozkutle, ozgul_isi);
                    break;
            case 5:
                    deney5(ad, soyad, sicil, malzemeler, uzama_katsayisi);
                    break;
            case 6:
                    deney6(ad, soyad, sicil, malzemeler, uzama_katsayisi);
                    break;
            case 7:
                deney7(ad, soyad, sicil, malzemeler, isi_iletkenligi);
                    break;
            case 8:
                    deney8(ad, soyad, sicil, malzemeler, ozgul_isi);
                    break;
            case 9:
                deney9(ad, soyad, sicil, malzemeler, ozgul_isi);
                    break;
            }
            yapilan_deney_sayisi++;
        }
    } while (secim != 0);

    (void)malzeme_sayisi;
    return 0;
}

void deneygirisi(char *ad, char *soyad, char *sicil) {
printf("********** DENEY TUTANAGI **********\n");
printf("Muhendisin ad ve soyadi: ");
scanf("%s %s", ad, soyad);
printf("Laboratuvar sicil numarasi: ");
scanf("%s", sicil);
}

void menu_goster(void) {
printf("\n--- DENEY MENUSU ---\n");
printf("1. Isi Miktari Deneyi\n");
printf("2. Sicaklik Degisimi Deneyi\n");
printf("3. Kutle Olcum Deneyi\n");
printf("4. Isi Sigasi Deneyi\n");
printf("5. Boyca Uzama Deneyi\n");
printf("6. Hacimce Genlesme Deneyi\n");
printf("7. Isi Iletimi Deneyi\n");
printf("8. Isitici Suresi Deneyi\n");
printf("9. Isil Denge (Kalorimetre) Deneyi\n");
    printf("0. Cikis\n");
}
double mutlak_deger(double sayi) {
    return (sayi < 0.0) ? -sayi : sayi;
}

void en_buyuk_en_kucuk_bul(const double *sonuclar, int adet, int *en_yuksek_i, int *en_dusuk_i)
 {
    *en_yuksek_i = 0;
*en_dusuk_i = 0;

    for (int i = 1; i < adet; i++) {
        if (*(sonuclar + i) > *(sonuclar + (*en_yuksek_i))) {
            *en_yuksek_i = i;
        }
        if (*(sonuclar + i) < *(sonuclar + (*en_dusuk_i))) {
            *en_dusuk_i = i;
        }
    }
}

void deney1(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozgul_isi) {
    double kutle, sicaklik_farki;
    double *sonuclar = (double *)malloc(8 * sizeof(double));
    if (sonuclar == NULL) return;

printf("Kutle m (kg) giriniz: ");
scanf("%lf", &kutle);
kutle = mutlak_deger(kutle);

printf("Sicaklik degisimi dT (C) giriniz: ");
scanf("%lf", &sicaklik_farki);

printf("\n--- DENEY TUTANAGI (%s %s - %s) ---\n", ad, soyad, sicil);
printf("1. Deney: Isi Miktari (m = %.2f kg, dT = %.2f C)\n", kutle, sicaklik_farki);

    for (int i = 0; i < 8; i++) {
        *(sonuclar + i) = kutle * (*(ozgul_isi + i)) * sicaklik_farki;
        printf("%s : Q = %.2f J", *(malzemeler + i), *(sonuclar + i));
        if (sicaklik_farki < 0.0) {
            printf(" -> cisim isi verdi");
        }
        printf("\n");
    }

    int max_i, min_i;
    en_buyuk_en_kucuk_bul(sonuclar, 8, &max_i, &min_i);
    printf("En yuksek: %s (%.2f J)\n", *(malzemeler + max_i), *(sonuclar + max_i));
    printf("En dusuk : %s (%.2f J)\n", *(malzemeler + min_i), *(sonuclar + min_i));

    free(sonuclar);
}

void deney2(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozgul_isi) {
    double isi_miktari, kutle;
    double *sonuclar = (double *)malloc(8 * sizeof(double));
    if (sonuclar == NULL) return;

printf("Verilen isi Q (J) giriniz: ");
scanf("%lf", &isi_miktari);

do {
    printf("Kutle m (kg) giriniz (0 olamaz): ");
    scanf("%lf", &kutle);
    kutle = mutlak_deger(kutle);
        if (kutle == 0.0) {
            printf("Uyari: Kutle 0 olamaz, yeniden giriniz.\n");
        }
    } while (kutle == 0.0);

    printf("\n*** DENEY TUTANAGI (%s %s - %s) ***\n", ad, soyad, sicil);
    printf("2. Deney: Sicaklik Degisimi (Q = %.2f J, m = %.2f kg)\n", isi_miktari, kutle);

for (int i = 0; i < 8; i++) {
        *(sonuclar + i) = isi_miktari / (kutle * (*(ozgul_isi + i)));
        printf("%s : dT = %.2f C\n", *(malzemeler + i), *(sonuclar + i));
    }

int max_i, min_i;
en_buyuk_en_kucuk_bul(sonuclar, 8, &max_i, &min_i);
printf("En yuksek: %s (%.2f C)\n", *(malzemeler + max_i), *(sonuclar + max_i));
printf("En dusuk : %s (%.2f C)\n", *(malzemeler + min_i), *(sonuclar + min_i));

    free(sonuclar);
}

void deney3(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozkutle) {
    double hacim;
    double *sonuclar = (double *)malloc(8 * sizeof(double));
    if (sonuclar == NULL) return;

printf("Hacim V (m^3) giriniz: ");
scanf("%lf", &hacim);
hacim = mutlak_deger(hacim);

printf("\n*** DENEY TUTANAGI (%s %s - %s) ***\n", ad, soyad, sicil);
printf("3. Deney: Kutle Olcum (V = %.2f m^3)\n", hacim);

    for (int i = 0; i < 8; i++) {
        *(sonuclar + i) = (*(ozkutle + i)) * hacim;
        printf("%s : m = %.2f kg\n", *(malzemeler + i), *(sonuclar + i));
    }

    int max_i, min_i;
    en_buyuk_en_kucuk_bul(sonuclar, 8, &max_i, &min_i);
    printf("En yuksek: %s (%.2f kg)\n", *(malzemeler + max_i), *(sonuclar + max_i));
    printf("En dusuk : %s (%.2f kg)\n", *(malzemeler + min_i), *(sonuclar + min_i));

    free(sonuclar);
}

void deney4(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozkutle, const double *ozgul_isi) {
    double hacim;
    double *sonuclar = (double *)malloc(8 * sizeof(double));
    if (sonuclar == NULL) return;

printf("Hacim V (m^3) giriniz: ");
scanf("%lf", &hacim);
hacim = mutlak_deger(hacim);

printf("\n--- DENEY TUTANAGI (%s %s - %s) ---\n", ad, soyad, sicil);
printf("4. Deney: Isi Sigasi (V = %.2f m^3)\n", hacim);

    for (int i = 0; i < 8; i++) {
        double hesaplanan_kutle = (*(ozkutle + i)) * hacim;
        *(sonuclar + i) = hesaplanan_kutle * (*(ozgul_isi + i));
        printf("%s : C = %.2f J/K\n", *(malzemeler + i), *(sonuclar + i));
    }

    int max_i, min_i;
    en_buyuk_en_kucuk_bul(sonuclar, 8, &max_i, &min_i);
    printf("En yuksek: %s (%.2f J/K)\n", *(malzemeler + max_i), *(sonuclar + max_i));
    printf("En dusuk : %s (%.2f J/K)\n", *(malzemeler + min_i), *(sonuclar + min_i));

    free(sonuclar);
}

void deney5(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *uzama_katsayisi) {
    double ilk_boy, sicaklik_farki;
    double *uzama_mm = (double *)malloc(8 * sizeof(double));
    double *son_boy_m = (double *)malloc(8 * sizeof(double));
    if (uzama_mm == NULL || son_boy_m == NULL) {
        free(uzama_mm);
        free(son_boy_m);
        return;
    }

printf("Ilk boy L0 (m) giriniz: ");
scanf("%lf", &ilk_boy);
ilk_boy = mutlak_deger(ilk_boy);

    printf("Sicaklik degisimi dT (C) giriniz: ");
    scanf("%lf", &sicaklik_farki);

    printf("\n--- DENEY TUTANAGI (%s %s - %s) ---\n", ad, soyad, sicil);
    printf("5. Deney: Boyca Uzama (L0 = %.2f m, dT = %.2f C)\n", ilk_boy, sicaklik_farki);

    for (int i = 0; i < 8; i++) {
        double uzama_m = ilk_boy * (*(uzama_katsayisi + i)) * sicaklik_farki;
        *(uzama_mm + i) = uzama_m * 1000.0;
        *(son_boy_m + i) = ilk_boy + uzama_m;
        printf("%s : dL = %.2f mm, L = %.6f m\n",
               *(malzemeler + i), *(uzama_mm + i), *(son_boy_m + i));
    }

    int max_i, min_i;
    en_buyuk_en_kucuk_bul(uzama_mm, 8, &max_i, &min_i);
    printf("En yuksek: %s (%.2f mm)\n", *(malzemeler + max_i), *(uzama_mm + max_i));
    printf("En dusuk : %s (%.2f mm)\n", *(malzemeler + min_i), *(uzama_mm + min_i));

    free(uzama_mm);
    free(son_boy_m);
}

void deney6(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *uzama_katsayisi) {
    double ilk_hacim, sicaklik_farki;
    double *sonuclar = (double *)malloc(8 * sizeof(double));
    if (sonuclar == NULL) return;

printf("Ilk hacim V0 (m^3) giriniz: ");
scanf("%lf", &ilk_hacim);
ilk_hacim = mutlak_deger(ilk_hacim);

printf("Sicaklik degisimi dT (C) giriniz: ");
scanf("%lf", &sicaklik_farki);

    printf("\n*** DENEY TUTANAGI (%s %s - %s) ***\n", ad, soyad, sicil);
    printf("6. Deney: Hacimce Genlesme (V0 = %.2f m^3, dT = %.2f C)\n", ilk_hacim, sicaklik_farki);

    for (int i = 0; i < 8; i++) {
        double hacim_degisimi_m3 = ilk_hacim * (3.0 * (*(uzama_katsayisi + i))) * sicaklik_farki;
        *(sonuclar + i) = hacim_degisimi_m3 * 1000000.0;
        printf("%s : dV = %.2f cm^3\n", *(malzemeler + i), *(sonuclar + i));
    }

    int max_i, min_i;
    en_buyuk_en_kucuk_bul(sonuclar, 8, &max_i, &min_i);
    printf("En yuksek: %s (%.2f cm^3)\n", *(malzemeler + max_i), *(sonuclar + max_i));
    printf("En dusuk : %s (%.2f cm^3)\n", *(malzemeler + min_i), *(sonuclar + min_i));

    free(sonuclar);
}

void deney7(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *isi_iletkenligi) {
    double alan, kalinlik, sicak_t, soguk_t;
    double *sonuclar = (double *)malloc(8 * sizeof(double));
    if (sonuclar == NULL) return;

    printf("Alan A (m^2) giriniz: ");
    scanf("%lf", &alan);
    alan = mutlak_deger(alan);

do {
        printf("Kalinlik d (m) giriniz (0 olamaz): ");
    scanf("%lf", &kalinlik);
    kalinlik = mutlak_deger(kalinlik);
        if (kalinlik == 0.0) {
            printf("Uyari: Kalinlik 0 olamaz, yeniden giriniz.\n");
        }
    } while (kalinlik == 0.0);

    printf("Sicak taraf T1 (C) ve soguk taraf T2 (C) giriniz: ");
    scanf("%lf %lf", &sicak_t, &soguk_t);

    printf("\n--- DENEY TUTANAGI (%s %s - %s) ---\n", ad, soyad, sicil);
    printf("7. Deney: Isi Iletimi (A = %.2f m^2, d = %.2f m, T1 = %.2f C, T2 = %.2f C)\n",
           alan, kalinlik, sicak_t, soguk_t);

    for (int i = 0; i < 8; i++) {
        *(sonuclar + i) = ((*(isi_iletkenligi + i)) * alan * (sicak_t - soguk_t)) / kalinlik;
        printf("%s : P = %.2f W\n", *(malzemeler + i), *(sonuclar + i));
    }

    int max_i, min_i;
    en_buyuk_en_kucuk_bul(sonuclar, 8, &max_i, &min_i);
    printf("En yuksek: %s (%.2f W)\n", *(malzemeler + max_i), *(sonuclar + max_i));
    printf("En dusuk : %s (%.2f W)\n", *(malzemeler + min_i), *(sonuclar + min_i));

    free(sonuclar);
}

void deney8(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozgul_isi) {
    double kutle, sicaklik_artisi, guc;
    double *sonuclar = (double *)malloc(8 * sizeof(double));
    if (sonuclar == NULL) return;

printf("Kutle m (kg) giriniz: ");
scanf("%lf", &kutle);
kutle = mutlak_deger(kutle);

    do {
        printf("Sicaklik artisi dT (C, negatif olamaz) giriniz: ");
        scanf("%lf", &sicaklik_artisi);
        if (sicaklik_artisi < 0.0) {
            printf("Uyari: dT negatif olamaz, yeniden giriniz.\n");
        }
    } while (sicaklik_artisi < 0.0);

    do {
        printf("Isitici gucu P (W, 0 olamaz) giriniz: ");
        scanf("%lf", &guc);
        guc = mutlak_deger(guc);
        if (guc == 0.0) {
            printf("Uyari: Guc 0 olamaz, yeniden giriniz.\n");
        }
    } while (guc == 0.0);

    printf("\n--- DENEY TUTANAGI (%s %s - %s) ---\n", ad, soyad, sicil);
    printf("8. Deney: Isitici Suresi (m = %.2f kg, dT = %.2f C, P = %.2f W)\n",
           kutle, sicaklik_artisi, guc);

    for (int i = 0; i < 8; i++) {
        double sure_saniye = (kutle * (*(ozgul_isi + i)) * sicaklik_artisi) / guc;
        *(sonuclar + i) = sure_saniye;
        int dakika = (int)(sure_saniye / 60.0);
        double saniye = sure_saniye - (dakika * 60.0);
        printf("%s : t = %.2f s (%d:%.2f dk:sn)\n",
               *(malzemeler + i), *(sonuclar + i), dakika, saniye);
    }

    int max_i, min_i;
    en_buyuk_en_kucuk_bul(sonuclar, 8, &max_i, &min_i);
    printf("En yuksek: %s (%.2f s)\n", *(malzemeler + max_i), *(sonuclar + max_i));
    printf("En dusuk : %s (%.2f s)\n", *(malzemeler + min_i), *(sonuclar + min_i));

    free(sonuclar);
}

void deney9(const char *ad, const char *soyad, const char *sicil,const char **malzemeler, const double *ozgul_isi) {
    const double su_ozgul_isi = 4186.0;
    double m1, t1, m2, t2;
    double *sonuclar = (double *)malloc(8 * sizeof(double));
    if (sonuclar == NULL) return;

do {
printf("Malzeme kutlesi m1 (kg) ve su kutlesi m2 (kg) giriniz: ");
scanf("%lf %lf", &m1, &m2);
m1 = mutlak_deger(m1);
m2 = mutlak_deger(m2);
        if (m1 == 0.0 && m2 == 0.0) {
            printf("Uyari: m1 ve m2 birlikte 0 olamaz, yeniden giriniz.\n");
        }
    } while (m1 == 0.0 && m2 == 0.0);

    printf("Malzeme sicakligi T1 (C) ve su sicakligi T2 (C) giriniz: ");
    scanf("%lf %lf", &t1, &t2);

    printf("\n--- DENEY TUTANAGI (%s %s - %s) ---\n", ad, soyad, sicil);
    printf("9. Deney: Isil Denge (m1 = %.2f kg, T1 = %.2f C, m2 = %.2f kg, T2 = %.2f C)\n",
           m1, t1, m2, t2);

    for (int i = 0; i < 8; i++) {
        double pay = (m1 * (*(ozgul_isi + i)) * t1) + (m2 * su_ozgul_isi * t2);
        double payda = (m1 * (*(ozgul_isi + i))) + (m2 * su_ozgul_isi);
        *(sonuclar + i) = pay / payda;

        printf("%s : T_son = %.2f C -> ", *(malzemeler + i), *(sonuclar + i));
        if (t1 > t2) {
            printf("malzeme isi verdi, su isi aldi\n");
        } else if (t1 < t2) {
            printf("su isi verdi, malzeme isi aldi\n");
        } else {
            printf("isi alisverisi olmadi\n");
        }
    }

    int max_i, min_i;
    en_buyuk_en_kucuk_bul(sonuclar, 8, &max_i, &min_i);
    printf("En yuksek: %s (%.2f C)\n", *(malzemeler + max_i), *(sonuclar + max_i));
    printf("En dusuk : %s (%.2f C)\n", *(malzemeler + min_i), *(sonuclar + min_i));

    free(sonuclar);
}
