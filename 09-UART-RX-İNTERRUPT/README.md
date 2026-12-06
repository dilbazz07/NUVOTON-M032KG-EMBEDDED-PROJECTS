M032GK_UART_2_RX_INT

English

Project Description

This project demonstrates interrupt-based UART data reception using the Nuvoton M032KG microcontroller.

UART0 receive interrupts are used to receive serial data from a computer. The received characters are stored in a ring buffer and then transmitted back to the computer (echo).

Hardware Configuration

* Microcontroller: Nuvoton M032KG
* UART Peripheral: UART0
* TX Pin: PB13
* RX Pin: PB12
* Baud Rate: 115200
* Data Bits: 8
* Parity: None
* Stop Bits: 1
* Flow Control: None

Software and Tools

* Keil MDK-ARM
* M031BSP
* Tera Term

Working Principle

1. UART0 is initialized at 115200 baud.
2. UART receive data available interrupt is enabled.
3. When data arrives, UART02_IRQHandler() is executed.
4. The received byte is read from UART0.
5. The byte is stored in a 128-byte ring buffer.
6. The main loop checks the buffer for received data.
7. The received character is transmitted back to the computer.

Test and Results

The project was programmed to the Nuvoton M032KG development board and tested using Tera Term.

When the text MERHABA was entered in Tera Term, the microcontroller received the characters through the UART receive interrupt and transmitted the same characters back.

Result: Successfully tested.

Project Files

* main.c – Main application code
* Keil project files
* Configuration files
* README.md
* Test screenshots

⸻

Türkçe

Proje Açıklaması

Bu projede Nuvoton M032KG mikrodenetleyicisi kullanılarak kesme tabanlı UART veri alma işlemi gerçekleştirilmiştir.

Bilgisayardan gönderilen seri veriler UART0 alım kesmesi aracılığıyla alınır. Alınan karakterler ring buffer (dairesel tampon) içerisinde saklanır ve ardından bilgisayara geri gönderilir (echo).

Donanım Yapılandırması

* Mikrodenetleyici: Nuvoton M032KG
* UART Birimi: UART0
* TX Pini: PB13
* RX Pini: PB12
* Baud Rate: 115200
* Veri Bit Sayısı: 8
* Parity: Yok
* Stop Bit: 1
* Flow Control: Yok

Kullanılan Yazılımlar ve Araçlar

* Keil MDK-ARM
* M031BSP
* Tera Term

Çalışma Prensibi

1. UART0, 115200 baud hızında başlatılır.
2. UART veri alma kesmesi etkinleştirilir.
3. Bilgisayardan veri geldiğinde UART02_IRQHandler() kesme fonksiyonu çalışır.
4. Gelen karakter UART0 üzerinden okunur.
5. Karakter 128 baytlık ring buffer içerisine kaydedilir.
6. Ana döngü tamponda bekleyen veri olup olmadığını kontrol eder.
7. Alınan karakter bilgisayara geri gönderilir.

Test ve Sonuçlar

Proje Nuvoton M032KG geliştirme kartına yüklenmiş ve Tera Term kullanılarak test edilmiştir.

Tera Term ekranına MERHABA yazıldığında mikrodenetleyici karakterleri UART alım kesmesi aracılığıyla almış ve aynı karakterleri bilgisayara geri göndermiştir.

Sonuç: Proje başarıyla test edilmiştir.

Proje Dosyaları

* main.c – Ana uygulama kodu
* Keil proje dosyaları
* Yapılandırma dosyaları
* README.md
* Test ekran görüntüleri
