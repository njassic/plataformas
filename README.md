# Laboratorio 2: Programación concurrente en el procesador Nios V

**Curso:** Plataformas de Alto Desempeño  
**Programa académico:** Ingeniería Electrónica  
**Institución:** Universidad del Valle  
**Escuela:** Ingeniería Eléctrica y Electrónica  

---

## 1. Descripción

Este laboratorio aborda los fundamentos de la programación concurrente en sistemas embebidos utilizando el procesador **Nios V** y el sistema operativo de tiempo real **MicroC/OS-II**.

Se desarrollan aplicaciones con múltiples tareas que se ejecutan concurrentemente y comparten recursos del sistema. Para coordinar su ejecución y controlar el acceso a recursos compartidos se utilizan mecanismos de sincronización como semáforos y mutex.

Las prácticas se implementan en lenguaje C y se orientan a la ejecución sobre la tarjeta de desarrollo **DE10-Standard**, verificando su comportamiento mediante la consola Nios V y los periféricos de la tarjeta.

## 2. Objetivos

- Comprender el funcionamiento de los semáforos y mutex como mecanismos de sincronización.
- Implementar y ejecutar tareas concurrentes en el procesador Nios V.
- Controlar el acceso exclusivo a recursos compartidos.
- Aplicar los mecanismos de sincronización en ejercicios de visualización mediante LED, switches y displays de siete segmentos.

## 3. Herramientas y tecnologías

- Procesador Nios V.
- FPGA y tarjeta DE10-Standard.
- Intel Quartus Prime.
- Platform Designer.
- MicroC/OS-II RTOS.
- Nios V Command Shell.
- Lenguaje de programación C.
- Board Support Package (BSP).

## 4. Desarrollo de la práctica

El laboratorio está compuesto por seis programas:

| Programa | Descripción | Concepto principal |
|---|---|---|
| 1 | Ejecución inicial de MicroC/OS-II mediante el programa `hello_ucosii_2.c`. | Creación y ejecución de tareas |
| 2 | Desplazamiento de bits en sentidos opuestos mediante dos tareas. | Programación concurrente |
| 3 | Implementación del programa de desplazamiento utilizando semáforos. | Sincronización |
| 4 | Visualización de los desplazamientos mediante los ocho LED de la tarjeta. | Semáforos y periféricos |
| 5 | Ejecución de tres tareas que comparten la salida de consola. | Mutex |
| 6 | Lectura de grupos de switches y visualización de valores en los displays HEX0–HEX5. | Mutex y periféricos |

## 5. Organización del repositorio

Cada programa tendrá su propio directorio, con el código fuente y un archivo README que describirá su funcionamiento.

```text
Laboratorio_2/
│
├── README.md
│
├── Programa_1/
│   ├── hello_ucosii_2.c
│   └── README.md
│
├── Programa_2/
│   ├── desplazamiento_bits.c
│   └── README.md
│
├── Programa_3/
│   ├── semaforo_desplazamiento.c
│   └── README.md
│
├── Programa_4/
│   ├── semaforo_leds.c
│   └── README.md
│
├── Programa_5/
│   ├── hello_ucosii_3.c
│   └── README.md
│
├── Programa_6/
│   ├── mutex_switches_displays.c
│   └── README.md
│
├── informe/
│   └── Lab2_PADV2.pdf
│
└── resultados/
    ├── videos.md
    └── evidencias/
```

## 6. Resultados y evidencias

En el directorio `resultados/` se recopilarán las evidencias del desarrollo de la práctica, incluyendo:

- Capturas de la consola Nios V.
- Fotografías de la ejecución en la tarjeta DE10-Standard.
- Videos demostrativos de los programas.
- Observaciones sobre el comportamiento de las tareas y los mecanismos de sincronización.

Los resultados se incorporarán a medida que cada programa sea implementado y probado.

## 7. Informe de laboratorio

El informe incluirá, para cada uno de los seis programas:

- Descripción de la configuración de hardware.
- Código fuente en lenguaje C.
- Explicación del funcionamiento.
- Resultados y evidencias de ejecución.

### Videos

A continuación, se presentan las evidencias audiovisuales de las pruebas realizadas en la tarjeta DE10-Standard durante el desarrollo del Laboratorio 2.

**Video 1. Programa 4 – Funcionamiento de los indicadores LED**

[Ver video 1 en YouTube](https://youtube.com/shorts/vw22VRP54v4)

**Video 2. Programa 6 – Actividad del display de siete segmentos**

[Ver video 2 en YouTube](https://youtube.com/shorts/aL3NtLGte2A)

## 8. Referencia

Velasco Medina, J. y Rentería Mejía, C. P. *Práctica #2: Programación concurrente en el procesador Nios V*. Escuela de Ingeniería Eléctrica y Electrónica, Universidad del Valle.

---

**Nota:** Los códigos y resultados publicados en este repositorio corresponden al desarrollo de la práctica académica. La ejecución y validación de cada programa se documentarán individualmente.
