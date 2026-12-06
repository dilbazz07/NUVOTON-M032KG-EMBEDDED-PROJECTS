PROJECT 06 – ADC SINGLE CYCLE SCAN MODE

English

Project Description

This project demonstrates the ADC (Analog-to-Digital Converter) Single Cycle Scan Mode using the Nuvoton M032KG microcontroller.

The ADC peripheral is configured to read analog signals from multiple ADC channels in a single scan cycle. Three onboard potentiometers are used as analog input sources.

The converted ADC values are transmitted to the computer through UART communication and monitored using Tera Term.

Hardware

* Nuvoton M032KG Development Board
* Onboard POT1, POT2 and POT3 potentiometers
* USB connection cable

ADC Channel Configuration

Potentiometer	ADC Channel	Pin
POT1	CH3	PB3
POT2	CH4	PB4
POT3	CH5	PB5

UART Configuration

* UART0
* Baud Rate: 115200
* Data Bits: 8
* Parity: None
* Stop Bits: 1

Software

* Keil MDK-ARM
* Nuvoton M031BSP
* Tera Term

Test Results

The project was programmed and tested on the Nuvoton M032KG development board.

ADC values from the three onboard potentiometers were observed through Tera Term. The displayed values changed when the potentiometers were rotated.

Result: ADC Single Cycle Scan Mode was successfully tested.

⸻

Türkçe

Proje Açıklaması

Bu projede Nuvoton M032KG mikrodenetleyicisi kullanılarak ADC (Analog-Dijital Dönüştürücü) Single Cycle Scan Mode uygulaması gerçekleştirilmiştir.

ADC birimi, birden fazla ADC kanalındaki analog sinyalleri tek bir tarama çevriminde okuyacak şekilde yapılandırılmıştır. Analog giriş kaynağı olarak geliştirme kartı üzerinde bulunan üç potansiyometre kullanılmıştır.

Dönüştürülen ADC değerleri UART haberleşmesi üzerinden bilgisayara gönderilmiş ve Tera Term programı aracılığıyla görüntülenmiştir.

Kullanılan Donanım

* Nuvoton M032KG Geliştirme Kartı
* Kart üzerindeki POT1, POT2 ve POT3 potansiyometreleri
* USB bağlantı kablosu

ADC Kanal Yapılandırması

Potansiyometre	ADC Kanalı	Pin
POT1	CH3	PB3
POT2	CH4	PB4
POT3	CH5	PB5

UART Yapılandırması

* UART0
* Baud Rate: 115200
* Veri Biti: 8
* Parite: Yok
* Stop Biti: 1

Kullanılan Yazılımlar

* Keil MDK-ARM
* Nuvoton M031BSP
* Tera Term

Test Sonuçları

Proje Nuvoton M032KG geliştirme kartına yüklenerek test edilmiştir.

Üç potansiyometreden okunan ADC değerleri Tera Term ekranında görüntülenmiştir. Potansiyometreler döndürüldüğünde ekrandaki ADC değerlerinin değiştiği gözlemlenmiştir.

Sonuç: ADC Single Cycle Scan Mode uygulaması başarıyla test edilmiştir.

⸻

Project Files

This folder contains the source code, Keil project files and project documentation.

Test Images

Test screenshots and development board photographs can be added to this section.

* ADC values displayed in Tera Term
* Nuvoton M032KG development board
