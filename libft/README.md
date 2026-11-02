_Este proyecto ha sido creado como parte del currículo de 42 por efresnil._

Descripción
libft es una librería en C desarrollada desde cero como primer proyecto del currículo de 42.
Su objetivo es recrear un conjunto esencial de funciones estándar de la libc, además de implementar herramientas adicionales para manipulación de memoria, cadenas, conversión de tipos, manejo de listas enlazadas y utilidades de entrada/salida.

El propósito del proyecto es:

Comprender a fondo cómo funcionan internamente funciones clásicas de C.

Aprender a gestionar memoria manualmente (malloc, free).

Desarrollar código robusto, seguro y conforme a la Norminette.

Construir una librería reutilizable para futuros proyectos de 42.

La librería resultante puede incluirse en cualquier proyecto mediante #include "libft.h" y enlazarse con -lft.

Instrucciones
Compilación
Para compilar la librería:

bash
make
Esto generará libft.a.

Para limpiar archivos objeto:

bash
make clean
Para limpiar todo (incluyendo la librería):

bash
make fclean
Para recompilar desde cero:

bash
make re
Uso en otros proyectos
Copiar libft.a y el directorio includes/ o libft.h al proyecto.

Compilar enlazando la librería:

bash
gcc main.c -L. -lft -I./includes
Incluir la cabecera:

c
#include "libft.h"
Contenido de la librería
La librería se divide en varias categorías:

Funciones de comprobación de caracteres (ctype)
ft_isalpha

ft_isdigit

ft_isalnum

ft_isascii

ft_isprint

Conversión de caracteres
ft_toupper

ft_tolower

Funciones de strings
ft_strlen

ft_strchr / ft_strrchr

ft_strncmp

ft_strnstr

ft_strlcpy

ft_strlcat

Funciones de memoria
ft_memset

ft_bzero

ft_memcpy

ft_memmove

ft_memchr

ft_memcmp

Conversión
ft_atoi

ft_itoa

Funciones con malloc
ft_strdup

ft_substr

ft_strjoin

ft_strtrim

ft_split

ft_calloc

ft_strmapi

ft_striteri

Funciones de salida (file descriptors)
ft_putchar_fd

ft_putstr_fd

ft_putendl_fd

ft_putnbr_fd

Bonus: Listas enlazadas
ft_lstnew

ft_lstadd_front

ft_lstadd_back

ft_lstsize

ft_lstlast

ft_lstdelone

ft_lstclear

ft_lstiter

ft_lstmap

Incluyen creación, recorrido, modificación y destrucción segura de listas enlazadas simples.

Descripción detallada de la librería
La libft implementa desde cero:

Funciones esenciales de manipulación de memoria y cadenas.

Utilidades de conversión entre tipos numéricos y cadenas.

Funciones seguras para copiar y concatenar strings.

Herramientas para gestionar memoria dinámica.

Un módulo completo de listas enlazadas, incluyendo creación, iteración, mapeo y liberación segura.

Cada función está diseñada para ser:

Norminette-friendly

Robusta ante errores

Eficiente

Reutilizable en futuros proyectos (so_long, push_swap, pipex, minishell, etc.)

Recursos
Documentación clásica utilizada
Manual de funciones de la libc (man 3 <función>)

The C Programming Language — Kernighan & Ritchie

cppreference.com (sección de C)

ISO C Standard (extractos relevantes)

Artículos sobre gestión de memoria en C

Diagramas de listas enlazadas y estructuras dinámicas

Uso de IA en el proyecto
La IA se utilizó exclusivamente como apoyo pedagógico, nunca para generar código final directamente.
Las tareas donde se empleó fueron:

Explicaciones conceptuales sobre punteros, memoria y listas enlazadas.

Revisión teórica de funciones complejas (ft_split, ft_lstmap).

Aclaración de dudas sobre comportamiento de funciones estándar.

Generación de ejemplos y pseudocódigo para entender mejor la lógica.

Ayuda para estructurar este README.

Todo el código fue escrito manualmente, línea por línea, siguiendo la Norminette y verificando su funcionamiento.