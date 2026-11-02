# ft_printf

## Descripción

Este proyecto ha sido creado como parte del currículo de **42** por **efresnil**.

El proyecto **ft_printf** consiste en reimplementar la función `printf` de la libc, respetando su comportamiento básico y gestionando un número variable de argumentos mediante las funciones variádicas de C.

El objetivo principal es comprender cómo funciona internamente `printf`, aprender a manejar `va_list` y desarrollar una arquitectura modular capaz de gestionar distintos tipos de conversión.

Esta versión incluye únicamente la parte obligatoria, sin bonus.

---

## Funcionalidades

La función implementada es:

```c
int ft_printf(const char *format, ...);
```

Se han desarrollado las siguientes conversiones:

| Conversión | Descripción |
|------------|-------------|
| `%c` | Imprime un carácter |
| `%s` | Imprime una cadena |
| `%p` | Imprime un puntero en hexadecimal |
| `%d` | Imprime un número decimal con signo |
| `%i` | Imprime un entero con signo |
| `%u` | Imprime un número decimal sin signo |
| `%x` | Imprime un número hexadecimal en minúsculas |
| `%X` | Imprime un número hexadecimal en mayúsculas |
| `%%` | Imprime el carácter `%` |

> No se implementa gestión de buffer, tal como exige el enunciado.

---

## Estructura del proyecto

```text
.
├── ft_printf.c
├── ft_printf.h
├── ft_printf_utils.c
├── ft_print_hex_lower.c
├── ft_print_hex_upper.c
├── ft_print_pointer.c
├── libftprintf.a
├── main.c
└── Makefile
```

### Archivos principales

- **ft_printf.c** contiene el parser principal y la gestión de formatos.
- **ft_printf_utils.c** incluye funciones auxiliares para imprimir caracteres, strings y números.
- **ft_print_hex_lower.c** y **ft_print_hex_upper.c** gestionan la impresión hexadecimal.
- **ft_print_pointer.c** gestiona la conversión `%p`.
- **libftprintf.a** es la librería generada.
- **main.c** se utiliza únicamente para pruebas (no se entrega).
- **Makefile** compila la librería con las reglas obligatorias.

---

## Instrucciones de compilación

### Generar la librería

```bash
make
```

Esto creará `libftprintf.a`.

### Limpiar archivos objeto

```bash
make clean
```

### Eliminar archivos objeto y librería

```bash
make fclean
```

### Recompilar desde cero

```bash
make re
```

---

## Ejemplo de uso

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hola %s, el número es %d y el puntero es %p\n",
              "mundo", 42, (void *)&main);
    return 0;
}
```

### Compilación

```bash
cc main.c libftprintf.a
```

---

## Recursos

Documentación útil consultada durante el desarrollo:

- Manual de `printf`
- Documentación de `va_list`, `va_start`, `va_arg` y `va_end`
- Referencias sobre conversión numérica en C
- Norminette y guías de estilo de 42

---

## Uso de IA

La IA se ha utilizado únicamente para:

- Revisar la estructura del README.
- Aclarar dudas conceptuales sobre el funcionamiento de `printf` y las funciones variádicas.
- Obtener explicaciones teóricas sobre formatos y conversiones.

Todo el código ha sido escrito, razonado y depurado manualmente.

---

## Decisiones técnicas

- Se ha optado por una arquitectura modular, separando cada tipo de conversión en archivos distintos para mejorar la claridad y facilitar futuras ampliaciones.
- No se utiliza buffer interno; cada conversión escribe directamente con `write`, cumpliendo el enunciado.
- Se devuelve el número total de caracteres impresos, replicando el comportamiento de `printf`.
- Se evita el uso de funciones prohibidas y se gestiona correctamente la recursión para imprimir números y hexadecimales.
