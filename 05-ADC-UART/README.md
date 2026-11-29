# Project 05 – ADC and UART Communication
# Proje 05 – ADC ve UART Haberleşmesi

## English
This project reads analog sensor and potentiometer values using the ADC peripheral and displays conversion results through UART serial communication.

## Türkçe
Bu projede ADC çevre birimi kullanılarak analog sensör ve potansiyometre değerleri okunmakta, dönüşüm sonuçları UART seri haberleşmesi üzerinden görüntülenmektedir.

### ADC Channel Mapping / ADC Kanal Bağlantıları

| Input | Pin | ADC Channel |
|---|---|---|
| NTC | PB2 | CH2 |
| POT1 | PB3 | CH3 |
| POT2 | PB4 | CH4 |
| POT3 | PB5 | CH5 |
| LDR | PB15 | CH15 |

### UART Configuration / UART Ayarları

| Parameter | Value |
|---|---|
| UART | UART0 |
| Baud Rate | 115200 |
| Data Bits | 8 |
| Parity | None |
| Stop Bits | 1 |
