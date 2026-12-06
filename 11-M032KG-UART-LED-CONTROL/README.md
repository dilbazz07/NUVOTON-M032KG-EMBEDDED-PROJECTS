Project 11 – UART LED Control

English

1. Project Overview

This project demonstrates LED control through UART communication using the Nuvoton M032KG microcontroller. Commands sent from a serial terminal are received by the microcontroller and used to control the LEDs.

2. Project Objectives

* Understand UART serial communication.
* Configure UART0.
* Receive commands from a computer.
* Control GPIO outputs using serial commands.
* Monitor communication through a terminal program.

3. Hardware and Software

Hardware:

* Nuvoton M032KG microcontroller
* Nu-Link2-Me debugger/programmer
* Development board LEDs
* USB connection

Software:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. UART Configuration

* Peripheral: UART0
* Baud Rate: 115200
* Data Bits: 8
* Parity: None
* Stop Bits: 1
* RX Pin: PB12
* TX Pin: PB13

5. Working Principle

The microcontroller initializes UART0 and waits for commands sent from the serial terminal. When a command is received, the program processes it and changes the LED output states through GPIO.

6. Main Concepts

* UART Communication
* Serial Data Reception
* GPIO Control
* Embedded C Programming
* Terminal Communication

7. Build and Run

1. Open the project in Keil µVision.
2. Build the project.
3. Connect the M032KG board.
4. Upload the firmware using Nu-Link2-Me.
5. Open Tera Term and select the correct COM port.
6. Configure the serial connection to 115200 baud, 8-N-1.
7. Send the supported commands and observe the LEDs.

8. Expected Result

The LEDs respond to commands received through UART communication.

9. Conclusion

This project demonstrates how UART communication can be used to control hardware outputs remotely through a serial terminal.

⸻

Türkçe

1. Proje Özeti

Bu proje, Nuvoton M032KG mikrodenetleyicisi kullanılarak UART haberleşmesi üzerinden LED kontrolünü göstermektedir. Seri terminal üzerinden gönderilen komutlar mikrodenetleyici tarafından alınır ve LED’leri kontrol etmek için kullanılır.

2. Projenin Amaçları

* UART seri haberleşmesini öğrenmek.
* UART0 çevre birimini yapılandırmak.
* Bilgisayardan komut almak.
* Seri komutlarla GPIO çıkışlarını kontrol etmek.
* Terminal programı üzerinden haberleşmeyi gözlemlemek.

3. Donanım ve Yazılım

Donanım:

* Nuvoton M032KG mikrodenetleyici
* Nu-Link2-Me programlama cihazı
* Geliştirme kartı LED’leri
* USB bağlantısı

Yazılım:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. UART Yapılandırması

* Çevre birimi: UART0
* Baud Rate: 115200
* Veri bitleri: 8
* Parite: Yok
* Stop bitleri: 1
* RX pini: PB12
* TX pini: PB13

5. Çalışma Prensibi

Mikrodenetleyici UART0 çevre birimini başlatır ve seri terminalden gönderilen komutları bekler. Bir komut alındığında program bu komutu işler ve GPIO üzerinden LED çıkışlarının durumunu değiştirir.

6. Kullanılan Temel Kavramlar

* UART Haberleşmesi
* Seri Veri Alma
* GPIO Kontrolü
* Gömülü C Programlama
* Terminal Haberleşmesi

7. Derleme ve Çalıştırma

1. Projeyi Keil µVision programında açın.
2. Projeyi derleyin.
3. M032KG geliştirme kartını bağlayın.
4. Nu-Link2-Me ile yazılımı karta yükleyin.
5. Tera Term programını açarak doğru COM portunu seçin.
6. Seri bağlantıyı 115200 baud, 8-N-1 olarak ayarlayın.
7. Desteklenen komutları göndererek LED’leri gözlemleyin.

8. Beklenen Sonuç

LED’ler, UART haberleşmesi üzerinden alınan komutlara göre tepki verir.

9. Sonuç

Bu proje, UART seri haberleşmesinin terminal üzerinden donanım çıkışlarını kontrol etmek amacıyla nasıl kullanılabileceğini göstermektedir.
