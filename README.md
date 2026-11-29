# NUVOTON-M032KG-EMBEDDED-PROJECTS
Five embedded systems projects developed using the Nuvoton M032KG microcontroller board.
# Nuvoton M032KG – Embedded Systems Projects
# Nuvoton M032KG – Gömülü Sistemler Projeleri

**English | Türkçe**

A collection of five practical embedded systems projects developed using the Nuvoton M032KG microcontroller development board.

Nuvoton M032KG mikrodenetleyici geliştirme kartı kullanılarak gerçekleştirilen beş uygulamalı gömülü sistem projesi.

---

# 🇬🇧 ENGLISH

## About the Project

This repository contains five embedded systems projects developed using the Nuvoton M032KG development board.

The projects focus on GPIO programming, LED control, button interaction, external interrupts, Analog-to-Digital Conversion (ADC), and UART serial communication.

The main goal is to gain practical experience in embedded C programming and understand the operation of microcontroller peripherals.

## Projects

### 01 – GPIO LED Control
Sequential control of four onboard LEDs using GPIO output pins.

**Topics:**
- GPIO output configuration
- LED control
- SysTick delay

### 02 – Four Different LED Animations
Implementation of four different LED animation patterns.

**Topics:**
- LED patterns
- Bit masks
- Timing and delays
- Forward and backward sequences

### 03 – Button-Controlled LED Animations
Controlling LED animations using four onboard push buttons.

**Button functions:**
- NEXT: Select next animation
- PREV: Select previous animation
- PLAY: Start or resume animation
- STOP: Stop animation

### 04 – Button Control Using Interrupts
Using a GPIO external interrupt to stop LED animations.

**Topics:**
- GPIO interrupts
- NVIC configuration
- Interrupt handling
- Button-controlled animation selection

### 05 – ADC and UART Communication
Reading analog values from onboard potentiometers and displaying the results on a computer through UART.

**Topics:**
- ADC conversion
- ADC Channel 3 – POT1
- ADC Channel 4 – POT2
- ADC interrupt handling
- UART0 serial communication
- Tera Term monitoring

## Hardware

- Nuvoton M032KG development board
- Onboard LEDs
- Onboard push buttons
- Onboard potentiometers
- USB cable

## Software and Tools

- Keil MDK
- Nuvoton M031BSP
- Tera Term
- Windows 11
- Embedded C

## Pin Configuration

### LED Pins

| LED | MCU Pin |
|---|---|
| LED5 | PF8 |
| LED6 | PF7 |
| LED7 | PF6 |
| LED8 | PF14 |

### Button Pins

| Function | MCU Pin |
|---|---|
| NEXT | PB1 |
| PREV | PC12 |
| PLAY | PC11 |
| STOP | PC10 |

### ADC Pins

| Component | MCU Pin | ADC Channel |
|---|---|---|
| NTC | PB2 | Channel 2 |
| POT1 | PB3 | Channel 3 |
| POT2 | PB4 | Channel 4 |
| POT3 | PB5 | Channel 5 |
| LDR | PB15 | Channel 15 |

## UART Configuration

| Parameter | Value |
|---|---|
| Peripheral | UART0 |
| Baud Rate | 115200 |
| Data Bits | 8 |
| Parity | None |
| Stop Bits | 1 |
| Terminal | Tera Term |

## Testing and Results

All five projects were built and tested on the development board.

The tests included LED sequences, button-controlled animations, interrupt-based STOP operation, ADC measurements, and UART communication.

In the fifth project, the values of ADC Channels 3 and 4 changed when POT1 and POT2 were rotated. The conversion results were successfully displayed in Tera Term.

## Learning Outcomes

- Embedded C programming
- GPIO configuration
- Bitwise operations
- LED animation design
- Button input handling
- Software timing
- External interrupts and NVIC
- ADC conversion
- UART serial communication
- Hardware testing and debugging

---

# 🇹🇷 TÜRKÇE

## Proje Hakkında

Bu depo, Nuvoton M032KG geliştirme kartı kullanılarak gerçekleştirilen beş farklı gömülü sistem uygulamasını içermektedir.

Projelerde GPIO programlama, LED kontrolü, buton kullanımı, harici kesmeler, Analog-Dijital Dönüştürücü (ADC) ve UART seri haberleşme konuları ele alınmıştır.

Çalışmanın temel amacı, gömülü C programlama konusunda uygulamalı deneyim kazanmak ve mikrodenetleyici çevre birimlerinin çalışma mantığını öğrenmektir.

## Projeler

### 01 – GPIO ile LED Kontrolü
Kart üzerindeki dört LED'in GPIO çıkış pinleri kullanılarak sıralı şekilde kontrol edilmesi.

**İçerik:**
- GPIO çıkış yapılandırması
- LED kontrolü
- SysTick gecikme fonksiyonu

### 02 – Dört Farklı LED Animasyonu
Dört farklı LED animasyonunun geliştirilmesi ve kart üzerinde çalıştırılması.

**İçerik:**
- LED animasyonları
- Bit maskesi kullanımı
- Zamanlama ve gecikmeler
- İleri ve geri LED sıralaması

### 03 – Buton Kontrollü LED Animasyonları
Kart üzerindeki dört buton kullanılarak LED animasyonlarının kontrol edilmesi.

**Buton görevleri:**
- NEXT: Sonraki animasyona geçiş
- PREV: Önceki animasyona geçiş
- PLAY: Animasyonu başlatma veya devam ettirme
- STOP: Animasyonu durdurma

### 04 – Kesme (Interrupt) ile Buton Kontrolü
LED animasyonlarının STOP butonu için GPIO harici kesmesi kullanılarak durdurulması.

**İçerik:**
- GPIO kesmeleri
- NVIC yapılandırması
- Kesme yönetimi
- Butonlarla animasyon seçimi

### 05 – ADC ve UART Haberleşmesi
Kart üzerindeki potansiyometrelerden analog değerlerin okunması ve UART aracılığıyla bilgisayarda görüntülenmesi.

**İçerik:**
- ADC dönüşümü
- ADC Kanal 3 – POT1
- ADC Kanal 4 – POT2
- ADC kesme yönetimi
- UART0 seri haberleşmesi
- Tera Term üzerinden ölçüm takibi

## Kullanılan Donanımlar

- Nuvoton M032KG geliştirme kartı
- Kart üzerindeki LED'ler
- Kart üzerindeki butonlar
- Kart üzerindeki potansiyometreler
- USB kablosu

## Kullanılan Yazılımlar

- Keil MDK
- Nuvoton M031BSP
- Tera Term
- Windows 11
- C programlama dili

## Pin Yapılandırması

### LED Pinleri

| LED | Mikrodenetleyici Pini |
|---|---|
| LED5 | PF8 |
| LED6 | PF7 |
| LED7 | PF6 |
| LED8 | PF14 |

### Buton Pinleri

| Görev | Mikrodenetleyici Pini |
|---|---|
| NEXT | PB1 |
| PREV | PC12 |
| PLAY | PC11 |
| STOP | PC10 |

### ADC Pinleri

| Bileşen | Mikrodenetleyici Pini | ADC Kanalı |
|---|---|---|
| NTC | PB2 | Kanal 2 |
| POT1 | PB3 | Kanal 3 |
| POT2 | PB4 | Kanal 4 |
| POT3 | PB5 | Kanal 5 |
| LDR | PB15 | Kanal 15 |

## UART Haberleşme Ayarları

| Parametre | Değer |
|---|---|
| Haberleşme birimi | UART0 |
| Baud Rate | 115200 |
| Veri biti | 8 |
| Parity | None |
| Stop biti | 1 |
| Terminal programı | Tera Term |

## Testler ve Sonuçlar

Beş projenin tamamı geliştirme kartı üzerinde derlenmiş ve test edilmiştir.

Testlerde LED sıralamaları, buton kontrollü animasyonlar, kesme ile STOP işlemi, ADC ölçümleri ve UART haberleşmesi incelenmiştir.

Beşinci projede POT1 ve POT2 potansiyometreleri çevrildiğinde ADC Kanal 3 ve Kanal 4 ölçüm değerlerinin değiştiği gözlemlenmiştir. Dönüşüm sonuçları Tera Term ekranında başarıyla görüntülenmiştir.

## Kazanımlar

- Gömülü C programlama
- GPIO yapılandırması
- Bit düzeyinde işlemler
- LED animasyonu geliştirme
- Buton girişlerinin kontrolü
- Yazılımsal zamanlama
- Harici kesmeler ve NVIC
- ADC dönüşümü
- UART seri haberleşmesi
- Donanım testi ve hata ayıklama

---

## Repository Structure / Depo Yapısı

```text
NUVOTON-M032KG-EMBEDDED-PROJECTS/
│
├── README.md
├── LICENSE
├── .gitignore
├── BSP/
├── 01-GPIO-LED/
├── 02-LED-ANIMATIONS/
├── 03-BUTTON-CONTROL/
├── 04-BUTTON-INTERRUPT/
├── 05-ADC-UART/
└── images/
    ├── project-01/
    ├── project-02/
    ├── project-03/
    ├── project-04/
    └── project-05/
```

*The repository structure will be completed as the project files are uploaded.*

*Depo yapısı, proje dosyaları yüklendikçe tamamlanacaktır.*

---

**Microcontroller / Mikrodenetleyici:** Nuvoton M032KG  
**Programming Language / Programlama Dili:** C  
**Development Environment / Geliştirme Ortamı:** Keil MDK
