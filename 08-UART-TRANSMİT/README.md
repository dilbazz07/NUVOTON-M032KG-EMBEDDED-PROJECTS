PROJECT 08 – UART TRANSMIT (SERIAL DATA TRANSMISSION)

English

Project Description

This project demonstrates UART (Universal Asynchronous Receiver/Transmitter) serial communication using the Nuvoton M032KG microcontroller.

UART0 is configured to transmit a predefined message from the microcontroller to a computer. The transmitted message is displayed using the Tera Term serial terminal program.

The project introduces the basic configuration and operation of UART transmit functionality.

Hardware

* Nuvoton M032KG Development Board
* USB connection cable
* Computer

UART Pin Configuration

UART Signal	Pin
UART0 TX	PB13
UART0 RX	PB12

UART Configuration

* UART Module: UART0
* Baud Rate: 115200
* Data Bits: 8
* Parity: None
* Stop Bits: 1
* Flow Control: None

Software

* Keil MDK-ARM
* Nuvoton M031BSP
* Tera Term

Working Principle

1. The system clock is configured.
2. UART0 pins are initialized.
3. UART0 is opened with a baud rate of 115200.
4. A predefined text message is stored in a character array.
5. The message is transmitted through UART0 TX.
6. Tera Term displays the received message on the computer.

Test Results

The project was programmed onto the Nuvoton M032KG development board and tested using Tera Term.

The message “SELAM SANA IMPARATORICE” was successfully transmitted from the microcontroller and displayed in the serial terminal.

Result: UART0 transmit communication was successfully tested.

⸻

Türkçe

Proje Açıklaması

Bu projede Nuvoton M032KG mikrodenetleyicisi kullanılarak UART (Universal Asynchronous Receiver/Transmitter) seri haberleşme uygulaması gerçekleştirilmiştir.

UART0 haberleşme birimi, mikrodenetleyiciden bilgisayara önceden tanımlanmış bir mesaj gönderecek şekilde yapılandırılmıştır. Gönderilen mesaj Tera Term seri terminal programı üzerinden görüntülenmiştir.

Bu proje ile UART veri gönderme işleminin temel yapılandırması ve çalışma mantığı uygulanmıştır.

Kullanılan Donanım

* Nuvoton M032KG Geliştirme Kartı
* USB bağlantı kablosu
* Bilgisayar

UART Pin Yapılandırması

UART Sinyali	Pin
UART0 TX	PB13
UART0 RX	PB12

UART Haberleşme Ayarları

* UART Birimi: UART0
* Baud Rate: 115200
* Veri Biti: 8
* Parite: Yok
* Stop Biti: 1
* Akış Kontrolü: Yok

Kullanılan Yazılımlar

* Keil MDK-ARM
* Nuvoton M031BSP
* Tera Term

Çalışma Prensibi

1. Sistem saatleri yapılandırılır.
2. UART0 pinleri başlatılır.
3. UART0, 115200 baud hızında açılır.
4. Gönderilecek metin bir karakter dizisi içerisinde tanımlanır.
5. Mesaj UART0 TX pini üzerinden bilgisayara gönderilir.
6. Tera Term programında gönderilen mesaj görüntülenir.

Test Sonuçları

Proje Nuvoton M032KG geliştirme kartına yüklenmiş ve Tera Term kullanılarak test edilmiştir.

Mikrodenetleyici tarafından gönderilen “SELAM SANA IMPARATORICE” mesajı seri terminal ekranında başarıyla görüntülenmiştir.

Sonuç: UART0 veri gönderme uygulaması başarıyla test edilmiştir.

⸻

Project Files

This folder contains the source code, Keil project files and project documentation.

Test Images

* UART transmission output in Tera Term
* Nuvoton M032KG development board
