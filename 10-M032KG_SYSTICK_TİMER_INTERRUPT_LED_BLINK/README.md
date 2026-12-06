Project 10 – SysTick Timer Interrupt LED Blink

English

1. Project Overview

This project demonstrates the use of the SysTick timer interrupt on the Nuvoton M032KG microcontroller. The SysTick timer generates periodic interrupts, allowing an LED to blink at regular intervals without relying on a software delay loop.

2. Project Objectives

* Understand the SysTick timer peripheral.
* Learn how timer interrupts work.
* Configure a periodic system tick.
* Control an LED using an interrupt routine.
* Gain experience with embedded C programming.

3. Hardware and Software

Hardware:

* Nuvoton M032KG microcontroller
* Nu-Link2-Me debugger/programmer
* LED on the development board
* USB connection

Software:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library

4. Working Principle

The SysTick timer is configured to generate periodic interrupts. Whenever an interrupt occurs, the interrupt service routine (ISR) updates the LED control logic.

This allows the LED to blink periodically while the main program continues running.

5. Main Concepts

* SysTick Timer
* Timer Interrupt
* Interrupt Service Routine (ISR)
* GPIO Output Control
* Embedded C Programming

6. Build and Run

1. Open the project in Keil µVision.
2. Check the project configuration and source files.
3. Build the project.
4. Connect the Nu-Link2-Me debugger/programmer.
5. Upload the firmware to the M032KG board.
6. Observe the LED behavior.

7. Expected Result

The LED blinks periodically according to the configured SysTick interrupt interval.

8. Conclusion

This project introduces timer-based control using interrupts. It demonstrates how the SysTick peripheral can generate regular timing events and control GPIO outputs in an embedded system.

⸻

Türkçe

1. Proje Özeti

Bu proje, Nuvoton M032KG mikrodenetleyicisi üzerinde SysTick zamanlayıcı kesmesinin kullanımını göstermektedir. SysTick zamanlayıcısı belirli aralıklarla kesme oluşturarak yazılımsal bekleme döngülerine ihtiyaç duymadan LED’in düzenli şekilde yanıp sönmesini sağlar.

2. Projenin Amaçları

* SysTick zamanlayıcısının çalışma prensibini öğrenmek.
* Zamanlayıcı kesmelerini anlamak.
* Periyodik sistem zamanlayıcısını yapılandırmak.
* Kesme fonksiyonu kullanarak LED kontrolü yapmak.
* Gömülü C programlama deneyimi kazanmak.

3. Donanım ve Yazılım

Donanım:

* Nuvoton M032KG mikrodenetleyici
* Nu-Link2-Me hata ayıklama ve programlama cihazı
* Geliştirme kartı üzerindeki LED
* USB bağlantısı

Yazılım:

* Keil µVision
* ARM Compiler 6
* M031BSP Peripheral Driver Library

4. Çalışma Prensibi

SysTick zamanlayıcısı belirli aralıklarla kesme oluşturacak şekilde yapılandırılır. Her kesme gerçekleştiğinde kesme servis fonksiyonu (ISR) çalışır ve LED kontrol işlemini gerçekleştirir.

Bu sayede ana program çalışmaya devam ederken LED düzenli aralıklarla yanıp söner.

5. Kullanılan Temel Kavramlar

* SysTick Zamanlayıcısı
* Zamanlayıcı Kesmesi
* Kesme Servis Fonksiyonu (ISR)
* GPIO Çıkış Kontrolü
* Gömülü C Programlama

6. Derleme ve Çalıştırma

1. Projeyi Keil µVision programında açın.
2. Proje yapılandırmasını ve kaynak dosyalarını kontrol edin.
3. Projeyi derleyin.
4. Nu-Link2-Me programlama cihazını bağlayın.
5. Yazılımı M032KG geliştirme kartına yükleyin.
6. LED’in çalışma davranışını gözlemleyin.

7. Beklenen Sonuç

LED, yapılandırılan SysTick kesme aralığına bağlı olarak düzenli şekilde yanıp söner.

8. Sonuç

Bu proje, kesmeler kullanılarak zaman tabanlı kontrolün temelini göstermektedir. SysTick çevre biriminin düzenli zamanlama olayları oluşturmak ve gömülü sistemlerde GPIO çıkışlarını kontrol etmek için nasıl kullanılabileceğini açıklar.
