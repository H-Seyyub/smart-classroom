# Arduino IDE – addım-addım təlimat

1. Arduino UNO-nu USB məlumat kabeli ilə kompüterə qoşun və Arduino IDE-ni açın.
2. Tools → Board → Arduino AVR Boards → Arduino Uno seçin.
3. Tools → Port bölməsində uyğun COM portu seçin (əvvəlki testdə COM5).
4. File → New Sketch (Ctrl+N) seçin.
5. Mövcud kodu silin və [hazır Arduino kodunu](../Smart_Classroom/Smart_Classroom.ino) yerləşdirin. Alternativ olaraq həmin .ino faylını birbaşa açın.
6. Ctrl+S ilə Smart_Classroom adı altında yadda saxlayın.
7. Verify (✓) düyməsi ilə kodu kompilyasiya edin.
8. Upload (→) düyməsi ilə Arduino-ya yükləyin. Uğurlu yükləmə zamanı Done uploading mesajı görünür.
9. Tools → Serial Monitor (Ctrl+Shift+M) seçin və 9600 baud sürətini təyin edin.
10. LDR sensorunun üzərini bağlayıb-açaraq dəyərlərin və LED vəziyyətinin dəyişməsini müşahidə edin.

## Həssaslıq

Kodda ilkin sərhəd qiyməti:

```cpp
int threshold = 500;
```

İşıqlı və qaranlıq şəraitdə sabitləşmiş sensor dəyərlərini qeyd edin. İşıqlı dəyər qaranlıq dəyərdən böyükdürsə, başlanğıc həddi onların ədədi ortası kimi seçin. Məsələn, 600 və 200 üçün hədd 400-dür. Kodu dəyişdikdən sonra yenidən Upload edin.

## Problemlərin həlli

- Port görünmürsə, USB məlumat kabelini, Device Manager-də COM portunu və lövhənin USB sürücüsünü yoxlayın.
- Sensorun dəyəri dəyişmirsə, A0 bağlantısını və LDR gərginlik bölücüsünü yoxlayın.
- Serial Monitor LED ON göstərir, lakin LED yanmırsa, USB-ni ayırıb LED-in istiqamətini, rezistoru, D8 və GND bağlantılarını yoxlayın.
- Hər hansı fiziki bağlantını dəyişməzdən əvvəl USB-ni ayırın.
- Əlavə kitabxana tələb olunmur.

Kod Arduino yaddaşında qalır və enerji verildikdə avtomatik işləyir.
