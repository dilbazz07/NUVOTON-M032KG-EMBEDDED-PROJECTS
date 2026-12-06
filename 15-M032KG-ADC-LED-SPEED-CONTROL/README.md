Project 15 – ADC LED Speed Control

English

1. Project Overview

This project demonstrates LED animation speed control using a potentiometer and the ADC peripheral of the Nuvoton M032KG microcontroller. The potentiometer provides an analog input, and the ADC value determines the LED animation delay.

2. Project Objectives

* Understand ADC conversion.
* Read analog values from a potentiometer.
* Use ADC channel 3.
* Control LED animation speed according to the ADC value.
* Display ADC measurements and delay values through UART.

3. Hardware and Software

Hardware:

* Nuvoton M032KG microcontroller
* POT1 potentiometer
* Four LEDs (LED5, LED6, LED7 and LED8)
* Nu-Link2-Me debugger/programmer
* USB connection

Software:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. Pin Configuration

Potentiometer:

* Pin: PB3
* ADC Channel: ADC0_CH3

LED Outputs:

* LED5: PF8
* LED6: PF7
* LED7: PF6
* LED8: PF14

UART0:

* RX: PB12
* TX: PB13
* Baud Rate: 115200

5. Working Principle

The potentiometer generates an analog voltage depending on its position. This voltage is read by ADC channel 3.

The ADC value is mapped to a delay between 1000 ms and 100 ms:

delay_ms = 1000 - ((uint32_t)adcValue * 900 / 4095);

The four LEDs are controlled in sequence. Changing the potentiometer position changes the delay and therefore the animation speed.

ADC values and calculated delay values are transmitted through UART0.

6. Main Concepts

* Analog-to-Digital Conversion
* Potentiometer Input
* ADC Channel Configuration
* LED Sequence Control
* Variable Delay
* UART Communication
* Embedded C Programming

7. Build and Run

1. Open the project in Keil µVision.
2. Build the project.
3. Connect the M032KG development board.
4. Upload the firmware using Nu-Link2-Me.
5. Open Tera Term and configure UART0 to 115200 baud, 8-N-1.
6. Rotate the POT1 potentiometer.
7. Observe the changing LED animation speed.
8. Monitor ADC and delay values in the terminal.

8. Expected Result

The four LEDs blink in sequence. Turning the potentiometer changes the ADC value and adjusts the LED animation speed. ADC and delay information are displayed in Tera Term.

9. Conclusion

This project demonstrates how an analog input can dynamically control the timing of a digital output sequence using ADC conversion.

⸻

Türkçe

1. Proje Özeti

Bu proje, Nuvoton M032KG mikrodenetleyicisi üzerinde potansiyometre ve ADC çevre birimi kullanılarak LED animasyon hızının kontrol edilmesini sağlar. Potansiyometreden alınan analog değer, LED animasyonunun bekleme süresini belirler.

2. Projenin Amaçları

* ADC dönüşümünü öğrenmek.
* Potansiyometreden analog değer okumak.
* ADC kanal 3’ü kullanmak.
* ADC değerine göre LED animasyon hızını kontrol etmek.
* ADC ölçümlerini ve gecikme değerlerini UART üzerinden görüntülemek.

3. Donanım ve Yazılım

Donanım:

* Nuvoton M032KG mikrodenetleyici
* POT1 potansiyometre
* Dört adet LED (LED5, LED6, LED7 ve LED8)
* Nu-Link2-Me programlama cihazı
* USB bağlantısı

Yazılım:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. Pin Yapılandırması

Potansiyometre:

* Pin: PB3
* ADC Kanalı: ADC0_CH3

LED Çıkışları:

* LED5: PF8
* LED6: PF7
* LED7: PF6
* LED8: PF14

UART0:

* RX: PB12
* TX: PB13
* Baud Rate: 115200

5. Çalışma Prensibi

Potansiyometre, konumuna bağlı olarak analog gerilim üretir. Bu gerilim ADC kanal 3 üzerinden okunur.

ADC değeri 1000 ms ile 100 ms arasındaki bir gecikme süresine dönüştürülür:

delay_ms = 1000 - ((uint32_t)adcValue * 900 / 4095);

Dört LED sıralı olarak kontrol edilir. Potansiyometrenin konumu değiştirildiğinde gecikme süresi ve dolayısıyla LED animasyon hızı değişir.

ADC değerleri ve hesaplanan gecikme süreleri UART0 üzerinden bilgisayara gönderilir.

6. Kullanılan Temel Kavramlar

* Analog-Dijital Dönüşüm
* Potansiyometre Girişi
* ADC Kanal Yapılandırması
* LED Sıralı Kontrolü
* Değişken Gecikme Süresi
* UART Haberleşmesi
* Gömülü C Programlama

7. Derleme ve Çalıştırma

1. Projeyi Keil µVision programında açın.
2. Projeyi derleyin.
3. M032KG geliştirme kartını bağlayın.
4. Nu-Link2-Me ile yazılımı karta yükleyin.
5. Tera Term programını açın ve UART0 bağlantısını 115200 baud, 8-N-1 olarak ayarlayın.
6. POT1 potansiyometresini çevirin.
7. LED animasyon hızındaki değişimi gözlemleyin.
8. ADC ve gecikme değerlerini terminal ekranından takip edin.

8. Beklenen Sonuç

Dört LED sırayla yanıp söner. Potansiyometre çevrildiğinde ADC değeri değişir ve LED animasyon hızı buna göre ayarlanır. ADC ve gecikme bilgileri Tera Term ekranında görüntülenir.

9. Sonuç

Bu proje, ADC dönüşümü kullanılarak analog bir girişin dijital çıkış dizisinin zamanlamasını dinamik olarak nasıl kontrol edebileceğini göstermektedir.
