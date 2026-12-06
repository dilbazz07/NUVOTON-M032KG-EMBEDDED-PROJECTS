PROJECT 07 – ADC CONTINUOUS SCAN MODE

English

Project Description

This project demonstrates the ADC (Analog-to-Digital Converter) Continuous Scan Mode using the Nuvoton M032KG microcontroller.

In Continuous Scan Mode, the ADC peripheral continuously performs conversions on the configured ADC channels. This allows analog input values to be updated repeatedly without manually starting each conversion cycle.

The onboard potentiometers are used as analog input sources. ADC conversion results can be monitored through UART communication using Tera Term.

Hardware

* Nuvoton M032KG Development Board
* Onboard potentiometers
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

Working Principle

1. The system clock and pin configurations are initialized.
2. The ADC peripheral is configured in Continuous Scan Mode.
3. The selected ADC channels are continuously converted.
4. Conversion results are read by the program.
5. ADC values are transmitted through UART for monitoring.

Test Results

Test observations and screenshots are provided in this project folder.

⸻

Türkçe

Proje Açıklaması

Bu projede Nuvoton M032KG mikrodenetleyicisi kullanılarak ADC (Analog-Dijital Dönüştürücü) Continuous Scan Mode uygulaması ele alınmıştır.

Continuous Scan Mode’da ADC birimi, yapılandırılmış ADC kanallarında sürekli olarak dönüşüm gerçekleştirir. Böylece her dönüşüm çevrimini manuel olarak başlatmaya gerek kalmadan analog giriş değerleri tekrar tekrar güncellenebilir.

Analog giriş kaynağı olarak geliştirme kartı üzerindeki potansiyometreler kullanılır. ADC dönüşüm sonuçları UART haberleşmesi üzerinden Tera Term programında izlenebilir.

Kullanılan Donanım

* Nuvoton M032KG Geliştirme Kartı
* Kart üzerindeki potansiyometreler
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

Çalışma Prensibi

1. Sistem saatleri ve pin yapılandırmaları başlatılır.
2. ADC birimi Continuous Scan Mode olarak yapılandırılır.
3. Seçilen ADC kanallarında sürekli dönüşüm gerçekleştirilir.
4. Dönüşüm sonuçları program tarafından okunur.
5. ADC değerleri UART üzerinden bilgisayara gönderilerek izlenebilir.

Test Sonuçları

Projeye ait test gözlemleri ve ekran görüntüleri bu klasörde tutulur.

⸻

Project Files

This folder contains the source code, Keil project files and project documentation.

Test Images

* ADC output screenshots from Tera Term
* Nuvoton M032KG development board
