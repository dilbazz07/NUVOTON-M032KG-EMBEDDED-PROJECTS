Project 13 – ADC LDR Control

English

1. Project Overview

This project demonstrates analog light measurement using an LDR sensor and the ADC peripheral of the Nuvoton M032KG microcontroller. The measured light level is used to control four LEDs. ADC values are also displayed on a computer through UART communication.

2. Project Objectives

* Understand Analog-to-Digital Conversion (ADC).
* Read analog values from an LDR sensor.
* Use ADC channel 15.
* Control LEDs according to ambient light.
* Display ADC measurements through UART.

3. Hardware and Software

Hardware:

* Nuvoton M032KG microcontroller
* LDR light sensor
* Four LEDs (LED5, LED6, LED7 and LED8)
* Nu-Link2-Me debugger/programmer
* USB connection

Software:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. Pin Configuration

LDR Sensor:

* Pin: PB15
* ADC Channel: ADC0_CH15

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

The LDR sensor changes its electrical behavior according to the surrounding light level. Its analog signal is read by the ADC peripheral through channel 15.

The measured ADC value is processed by the program to control the four LEDs. In the implemented behavior, lower light levels cause more LEDs to turn on.

The ADC measurement is also transmitted to the computer through UART0.

6. Main Concepts

* Analog-to-Digital Conversion
* ADC Channel Configuration
* LDR Light Sensor
* GPIO Output Control
* UART Communication
* Embedded C Programming

7. Build and Run

1. Open the project in Keil µVision.
2. Build the project.
3. Connect the M032KG development board.
4. Upload the firmware using Nu-Link2-Me.
5. Open Tera Term and configure UART0 to 115200 baud, 8-N-1.
6. Change the light level around the LDR sensor.
7. Observe the LED states and ADC values on the terminal.

8. Expected Result

The ADC reads the LDR sensor value and the LEDs respond to the measured light level. ADC measurements are displayed in Tera Term.

9. Conclusion

This project demonstrates how an analog sensor can be read using the ADC peripheral and how sensor measurements can be used to control digital outputs.

⸻

Türkçe

1. Proje Özeti

Bu proje, Nuvoton M032KG mikrodenetleyicisinin ADC çevre birimi ve LDR ışık sensörü kullanılarak ortam ışığının ölçülmesini göstermektedir. Ölçülen ışık seviyesine göre dört LED kontrol edilir. ADC değerleri ayrıca UART haberleşmesiyle bilgisayarda görüntülenir.

2. Projenin Amaçları

* Analog-Dijital Dönüşüm (ADC) mantığını öğrenmek.
* LDR sensöründen analog değer okumak.
* ADC kanal 15’i kullanmak.
* Ortam ışığına göre LED kontrolü yapmak.
* ADC ölçümlerini UART üzerinden görüntülemek.

3. Donanım ve Yazılım

Donanım:

* Nuvoton M032KG mikrodenetleyici
* LDR ışık sensörü
* Dört adet LED (LED5, LED6, LED7 ve LED8)
* Nu-Link2-Me programlama cihazı
* USB bağlantısı

Yazılım:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. Pin Yapılandırması

LDR Sensörü:

* Pin: PB15
* ADC Kanalı: ADC0_CH15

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

LDR sensörünün elektriksel davranışı ortam ışığına bağlı olarak değişir. Sensörden gelen analog sinyal, ADC çevre biriminin 15. kanalı üzerinden okunur.

Ölçülen ADC değeri program tarafından işlenerek dört LED’in kontrolünde kullanılır. Projede uygulanan çalışma mantığına göre ortam ışığı azaldıkça daha fazla LED yanar.

ADC ölçüm değeri UART0 üzerinden bilgisayara gönderilir.

6. Kullanılan Temel Kavramlar

* Analog-Dijital Dönüşüm
* ADC Kanal Yapılandırması
* LDR Işık Sensörü
* GPIO Çıkış Kontrolü
* UART Haberleşmesi
* Gömülü C Programlama

7. Derleme ve Çalıştırma

1. Projeyi Keil µVision programında açın.
2. Projeyi derleyin.
3. M032KG geliştirme kartını bağlayın.
4. Nu-Link2-Me ile yazılımı karta yükleyin.
5. Tera Term programını açın ve UART0 bağlantısını 115200 baud, 8-N-1 olarak ayarlayın.
6. LDR sensörünün bulunduğu ortamdaki ışık seviyesini değiştirin.
7. LED durumlarını ve ADC değerlerini terminal ekranından gözlemleyin.

8. Beklenen Sonuç

ADC, LDR sensöründen gelen değeri okur ve LED’ler ölçülen ışık seviyesine göre tepki verir. ADC ölçümleri Tera Term ekranında görüntülenir.

9. Sonuç

Bu proje, analog bir sensörün ADC çevre birimi kullanılarak okunmasını ve sensör ölçümlerinin dijital çıkışları kontrol etmek için kullanılmasını göstermektedir.
