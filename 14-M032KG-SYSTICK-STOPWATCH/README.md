Project 14 – SysTick Stopwatch

English

1. Project Overview

This project implements a digital stopwatch using the SysTick timer of the Nuvoton M032KG microcontroller. The stopwatch can be started, stopped and reset using commands sent through UART communication.

2. Project Objectives

* Understand the SysTick timer.
* Generate 1 ms periodic interrupts.
* Measure elapsed time.
* Control the stopwatch through UART commands.
* Display elapsed time on a serial terminal.

3. Hardware and Software

Hardware:

* Nuvoton M032KG microcontroller
* Nu-Link2-Me debugger/programmer
* Development board LED
* USB connection

Software:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. Pin Configuration

LED:

* LED5: PF8

UART0:

* RX: PB12
* TX: PB13
* Baud Rate: 115200

5. Working Principle

The SysTick timer is configured to generate an interrupt every 1 millisecond. The interrupt routine updates the elapsed time while the stopwatch is running.

The stopwatch is controlled through UART commands:

* S: Start or stop the stopwatch.
* R: Reset the stopwatch.
* ?: Display the help information.

LED5 turns on while the stopwatch is running and turns off when it is stopped or reset.

The elapsed time is displayed in the format:

MM:SS.mmm

6. Main Concepts

* SysTick Timer
* Periodic Interrupts
* Millisecond Time Measurement
* UART Command Processing
* GPIO LED Control
* Embedded C Programming

7. Build and Run

1. Open the project in Keil µVision.
2. Build the project.
3. Connect the M032KG development board.
4. Upload the firmware using Nu-Link2-Me.
5. Open Tera Term.
6. Configure UART0 to 115200 baud, 8-N-1.
7. Send S to start or stop the stopwatch.
8. Send R to reset the elapsed time.
9. Send ? to display the available commands.

8. Expected Result

The stopwatch measures elapsed time in milliseconds. The current time is displayed in Tera Term, and LED5 indicates whether the stopwatch is running.

9. Conclusion

This project demonstrates accurate time measurement using SysTick interrupts and serial command control through UART communication.

⸻

Türkçe

1. Proje Özeti

Bu proje, Nuvoton M032KG mikrodenetleyicisinin SysTick zamanlayıcısı kullanılarak dijital kronometre oluşturulmasını sağlar. Kronometre UART haberleşmesi üzerinden gönderilen komutlarla başlatılabilir, durdurulabilir ve sıfırlanabilir.

2. Projenin Amaçları

* SysTick zamanlayıcısını öğrenmek.
* 1 ms periyodik kesmeler oluşturmak.
* Geçen zamanı ölçmek.
* Kronometreyi UART komutlarıyla kontrol etmek.
* Geçen süreyi seri terminalde görüntülemek.

3. Donanım ve Yazılım

Donanım:

* Nuvoton M032KG mikrodenetleyici
* Nu-Link2-Me programlama cihazı
* Geliştirme kartı LED’i
* USB bağlantısı

Yazılım:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. Pin Yapılandırması

LED:

* LED5: PF8

UART0:

* RX: PB12
* TX: PB13
* Baud Rate: 115200

5. Çalışma Prensibi

SysTick zamanlayıcısı her 1 milisaniyede bir kesme oluşturacak şekilde yapılandırılır. Kronometre çalışırken kesme fonksiyonu geçen süreyi günceller.

Kronometre UART komutlarıyla kontrol edilir:

* S: Kronometreyi başlatır veya durdurur.
* R: Kronometreyi sıfırlar.
* ?: Yardım bilgilerini görüntüler.

Kronometre çalışırken LED5 yanar. Kronometre durdurulduğunda veya sıfırlandığında LED5 söner.

Geçen süre şu formatta görüntülenir:

MM:SS.mmm

6. Kullanılan Temel Kavramlar

* SysTick Zamanlayıcısı
* Periyodik Kesmeler
* Milisaniye Cinsinden Zaman Ölçümü
* UART Komut İşleme
* GPIO LED Kontrolü
* Gömülü C Programlama

7. Derleme ve Çalıştırma

1. Projeyi Keil µVision programında açın.
2. Projeyi derleyin.
3. M032KG geliştirme kartını bağlayın.
4. Nu-Link2-Me ile yazılımı karta yükleyin.
5. Tera Term programını açın.
6. UART0 bağlantısını 115200 baud, 8-N-1 olarak ayarlayın.
7. Kronometreyi başlatmak veya durdurmak için S gönderin.
8. Geçen süreyi sıfırlamak için R gönderin.
9. Kullanılabilir komutları görmek için ? gönderin.

8. Beklenen Sonuç

Kronometre geçen süreyi milisaniye hassasiyetinde ölçer. Geçerli süre Tera Term ekranında görüntülenir ve LED5 kronometrenin çalışıp çalışmadığını gösterir.

9. Sonuç

Bu proje, SysTick kesmeleri kullanılarak zaman ölçümünü ve UART üzerinden seri komutlarla kontrol işlemini göstermektedir.
