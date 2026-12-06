Project 12 – GPIO Button Counter

English

1. Project Overview

This project implements a digital counter using GPIO push buttons on the Nuvoton M032KG microcontroller. Two buttons are used to increase and decrease the counter value. The counter is displayed in binary using four LEDs, while the current value is also sent through UART communication.

2. Project Objectives

* Understand GPIO input and output operations.
* Read push button states.
* Implement increment and decrement operations.
* Display a counter value using LEDs.
* Send counter information through UART.

3. Hardware and Software

Hardware:

* Nuvoton M032KG microcontroller
* Nu-Link2-Me debugger/programmer
* Two push buttons (SW2 and SW5)
* Four LEDs (LED5, LED6, LED7 and LED8)
* USB connection

Software:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. Pin Configuration

LED Outputs:

* LED5: PF8
* LED6: PF7
* LED7: PF6
* LED8: PF14

Buttons:

* SW2: Decrement counter
* SW5: Increment counter

UART0:

* RX: PB12
* TX: PB13
* Baud Rate: 115200

5. Working Principle

The counter starts at zero and can increase or decrease between 0 and 15.

* SW5 increases the counter value.
* SW2 decreases the counter value.
* Four LEDs display the counter in 4-bit binary format.
* UART0 sends the current counter value to the serial terminal.

The LED outputs are active-low, meaning a logic-low output turns an LED on.

6. Main Concepts

* GPIO Input and Output
* Push Button Reading
* Digital Counter
* Binary Representation
* UART Communication
* Embedded C Programming

7. Build and Run

1. Open the project in Keil µVision.
2. Build the project.
3. Connect the M032KG development board.
4. Upload the firmware using Nu-Link2-Me.
5. Open Tera Term and configure UART0 at 115200 baud, 8-N-1.
6. Press SW5 to increase the counter.
7. Press SW2 to decrease the counter.
8. Observe the LED binary display and UART output.

8. Expected Result

The counter changes between 0 and 15 according to button presses. Four LEDs display the binary value, and the current count is printed in Tera Term.

9. Conclusion

This project demonstrates the use of GPIO buttons as digital inputs and LEDs as digital outputs. It also combines GPIO operations with UART communication.

⸻

Türkçe

1. Proje Özeti

Bu proje, Nuvoton M032KG mikrodenetleyicisi üzerinde GPIO butonları kullanılarak dijital sayaç oluşturulmasını sağlar. İki buton sayaç değerini artırmak ve azaltmak için kullanılır. Sayaç değeri dört LED üzerinde ikilik sayı sistemiyle gösterilir ve aynı zamanda UART üzerinden bilgisayara gönderilir.

2. Projenin Amaçları

* GPIO giriş ve çıkış işlemlerini öğrenmek.
* Buton durumlarını okumak.
* Sayaç artırma ve azaltma işlemlerini gerçekleştirmek.
* Sayaç değerini LED’lerle göstermek.
* Sayaç bilgisini UART üzerinden göndermek.

3. Donanım ve Yazılım

Donanım:

* Nuvoton M032KG mikrodenetleyici
* Nu-Link2-Me programlama cihazı
* İki adet buton (SW2 ve SW5)
* Dört adet LED (LED5, LED6, LED7 ve LED8)
* USB bağlantısı

Yazılım:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library
* Tera Term

4. Pin Yapılandırması

LED Çıkışları:

* LED5: PF8
* LED6: PF7
* LED7: PF6
* LED8: PF14

Butonlar:

* SW2: Sayacı azaltır.
* SW5: Sayacı artırır.

UART0:

* RX: PB12
* TX: PB13
* Baud Rate: 115200

5. Çalışma Prensibi

Sayaç sıfırdan başlar ve 0 ile 15 arasında artırılıp azaltılabilir.

* SW5 butonuna basıldığında sayaç artar.
* SW2 butonuna basıldığında sayaç azalır.
* Dört LED, sayaç değerini 4 bitlik ikilik sayı sistemiyle gösterir.
* UART0, mevcut sayaç değerini seri terminale gönderir.

LED çıkışları aktif-low olarak çalışır. Yani çıkışa lojik 0 verildiğinde LED yanar.

6. Kullanılan Temel Kavramlar

* GPIO Giriş ve Çıkış İşlemleri
* Buton Okuma
* Dijital Sayaç
* İkilik Sayı Sistemi
* UART Haberleşmesi
* Gömülü C Programlama

7. Derleme ve Çalıştırma

1. Projeyi Keil µVision programında açın.
2. Projeyi derleyin.
3. M032KG geliştirme kartını bağlayın.
4. Nu-Link2-Me ile yazılımı karta yükleyin.
5. Tera Term programında UART0 bağlantısını 115200 baud, 8-N-1 olarak ayarlayın.
6. Sayacı artırmak için SW5 butonuna basın.
7. Sayacı azaltmak için SW2 butonuna basın.
8. LED’lerdeki ikilik gösterimi ve UART çıktısını gözlemleyin.

8. Beklenen Sonuç

Sayaç, butonlara basıldıkça 0 ile 15 arasında değişir. Dört LED sayaç değerini ikilik sistemde gösterirken mevcut sayaç değeri Tera Term ekranına yazdırılır.

9. Sonuç

Bu proje, GPIO butonlarının dijital giriş ve LED’lerin dijital çıkış olarak kullanımını göstermektedir. Ayrıca GPIO işlemleri UART haberleşmesiyle birleştirilmiştir.
