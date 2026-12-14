# Termodinamik ve Malzeme Deneyleri Simülasyonu (C)

8 malzeme (*Aluminyum, Bakir, Demir, Gumus, Altin, Kursun, Titanyum, Cam*) için 9 deney hesaplayan konsol programı.

## İçerik
- *Mühendis Girişi ve Tutanak:* Başlangıçta ad, soyad ve sicil numarası alır; deney çıktılarında tutanak olarak gösterir.
- *Deneyler:*
  1. *Isı Miktarı:* Q = m * ozgul_isi * dT
  2. *Sıcaklık Değişimi:* dT = Q / (m * ozgul_isi)
  3. *Kütle Ölçüm:* m = ozkutle * V
  4. *Isı Sığası:* C = (ozkutle * V) * ozgul_isi
  5. *Boyca Uzama:* dL = L0 * uzama_katsayisi * dT
  6. *Hacimce Genleşme:* dV = V0 * (3 * uzama_katsayisi) * dT
  7. *Isı İletimi:* P = isi_iletkenligi * A * (T1 - T2) / d
  8. *Isıtıcı Süresi:* t = (m * ozgul_isi * dT) / P
  9. *Isıl Denge:* T_son = (m1 * ozgul_isi * T1 + m2 * su_ozgul_isi * T2) / (m1 * ozgul_isi + m2 * su_ozgul_isi)
- *En Yüksek / En Düşük ve Özet:* Her deneyde en büyük ve en küçük sonucu bulur; çıkışta yapılan toplam deney sayısını yazar.

## Çalıştırma

