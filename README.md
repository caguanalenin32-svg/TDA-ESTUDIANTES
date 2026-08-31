# TDA REGISTRO DE ESTUDIANTES

## Descripción

Este proyecto implementa un Tipo de Dato Abstracto (TDA) para el registro de estudiantes mediante un arreglo estático.

El sistema fue desarrollado en **Java y C++** y permite realizar operaciones CRUD para registrar, listar, buscar, modificar y eliminar estudiantes.

Cada estudiante se identifica mediante un ID único y almacena su nombre y promedio.

---

## Datos del estudiante

Cada estudiante contiene los siguientes datos:

- ID
- Nombre
- Promedio

El **ID** permite identificar de forma única a cada estudiante y evita que se registren estudiantes con identificadores repetidos.

---

## Menú del programa

El programa presenta el siguiente menú:

1. Registrar estudiante
2. Listar estudiantes
3. Buscar estudiante
4. Modificar estudiante
5. Eliminar estudiante
0. Salir

---

## Operaciones CRUD

### Create - Registrar estudiante

Permite ingresar un nuevo estudiante al arreglo proporcionando su ID, nombre y promedio.

Antes de realizar el registro, el programa verifica que el ID ingresado no exista. Si el ID ya está registrado, el programa muestra un mensaje de error y no permite duplicarlo.

### Read - Listar y buscar estudiantes

La opción listar permite visualizar todos los estudiantes que se encuentran registrados actualmente.

La opción buscar solicita el ID de un estudiante. Si el ID existe, se muestran sus datos; si no existe, se informa que el estudiante no fue encontrado.

### Update - Modificar estudiante

Permite buscar un estudiante mediante su ID y modificar su promedio.

El programa primero comprueba que el estudiante exista antes de realizar la modificación.

### Delete - Eliminar estudiante

Permite eliminar un estudiante mediante su ID.

Después de eliminarlo, los elementos ubicados después de la posición eliminada se desplazan una posición hacia la izquierda. De esta manera, el arreglo no mantiene espacios vacíos entre estudiantes.

---

## Implementación del TDA

El TDA está representado mediante la clase `Estudiante`.

Los principales atributos utilizados son:

- `id`: identificador único del estudiante.
- `nombre`: nombre del estudiante.
- `promedio`: promedio académico del estudiante.

La implementación se encuentra en:

### Java

`Java/Estudiante.java`

### C++

`CPP/Estudiante.h`

---

## Implementación del arreglo estático

Para almacenar los estudiantes se utiliza un arreglo de tamaño fijo con una capacidad máxima de **40 estudiantes**.

### Java

```java
static final int MAX_ESTUDIANTES = 40;
static Estudiante[] estudiantes = new Estudiante[MAX_ESTUDIANTES];
static int cantidad = 0;
```

### C++

```cpp
const int MAX_ESTUDIANTES = 40;
Estudiante estudiantes[MAX_ESTUDIANTES];
int cantidad = 0;
```

El tamaño máximo del arreglo permanece fijo durante la ejecución del programa, por lo que corresponde a una implementación estática.

---

## ¿Por qué se utiliza la variable cantidad?

La variable `cantidad` es necesaria porque el tamaño físico del arreglo y la cantidad de estudiantes registrados representan valores diferentes.

Por ejemplo, el arreglo puede tener capacidad máxima para 40 estudiantes, pero en un momento determinado solamente pueden existir 10 estudiantes registrados.

En ese caso:

```text
MAX_ESTUDIANTES = 40
cantidad = 10
```

`MAX_ESTUDIANTES` representa la capacidad total disponible, mientras que `cantidad` indica cuántas posiciones del arreglo contienen estudiantes realmente registrados.

Esto permite recorrer únicamente las posiciones utilizadas, identificar la siguiente posición disponible para registrar un estudiante y evitar trabajar innecesariamente con posiciones vacías.

---

## Validación de ID repetido

Antes de registrar un estudiante, el programa busca el ID dentro del arreglo.

Si encuentra el mismo ID, el registro no se realiza.

En Java se utiliza:

```java
if (buscarPosicion(id) != -1) {
    System.out.println("Error: el ID ya existe.");
    return;
}
```

En C++ se utiliza:

```cpp
if (buscarPosicion(id) != -1) {
    cout << "Error: el ID ya existe." << endl;
    return;
}
```

Esto garantiza que cada estudiante tenga un identificador único.

---

## Búsqueda de estudiantes

Para buscar un estudiante se recorre solamente la parte utilizada del arreglo, desde la posición `0` hasta `cantidad - 1`.

Si el ID es encontrado, se devuelve su posición. Si no existe, se devuelve `-1`.

Esta función se utiliza para registrar, buscar, modificar y eliminar estudiantes.

---

## Modificación del promedio

La operación de modificación permite localizar un estudiante mediante su ID y cambiar su promedio.

En Java se realiza mediante:

```java
estudiantes[posicion].setPromedio(nuevoPromedio);
```

En C++:

```cpp
estudiantes[posicion].setPromedio(nuevoPromedio);
```

---

## Eliminación sin espacios intermedios

Cuando un estudiante es eliminado, no se deja su posición vacía.

Los estudiantes ubicados después de la posición eliminada se desplazan una posición hacia la izquierda.

Ejemplo:

```text
ANTES

[Estudiante 1] [Estudiante 2] [Estudiante 3] [Estudiante 4]

Eliminar Estudiante 2

DESPUÉS

[Estudiante 1] [Estudiante 3] [Estudiante 4]
```

### Java

```java
for (int i = posicion; i < cantidad - 1; i++) {
    estudiantes[i] = estudiantes[i + 1];
}

estudiantes[cantidad - 1] = null;
cantidad--;
```

### C++

```cpp
for (int i = posicion; i < cantidad - 1; i++) {
    estudiantes[i] = estudiantes[i + 1];
}

cantidad--;
```

Con este procedimiento se garantiza que el arreglo no tenga espacios intermedios después de una eliminación.

---

## Pruebas requeridas

Para comprobar el funcionamiento del TDA se deben realizar las siguientes pruebas:

1. Registrar a los estudiantes.
2. Intentar registrar un ID repetido.
3. Buscar un estudiante existente.
4. Buscar un estudiante inexistente.
5. Modificar el promedio de un estudiante.
6. Eliminar un estudiante ubicado en la mitad del arreglo.
7. Listar nuevamente los estudiantes.
8. Comprobar que después de eliminar no existan espacios intermedios.

---

## Estructura del proyecto

```text
TDA-ESTUDIANTES
│
├── Java
│   ├── Estudiante.java
│   └── Main.java
│
├── CPP
│   ├── Estudiante.h
│   └── main.cpp
│
└── README.md
```

---

## Lenguajes utilizados

El proyecto fue desarrollado utilizando:

- Java
- C++

---

## Conclusión

La implementación del TDA Registro de Estudiantes permite administrar información mediante las operaciones CRUD utilizando un arreglo estático.

La variable `cantidad` permite controlar únicamente los elementos realmente almacenados sin confundirlos con la capacidad máxima del arreglo. Además, al eliminar un estudiante se realiza un desplazamiento de los elementos posteriores, evitando espacios intermedios y manteniendo los registros almacenados de forma consecutiva.

La implementación realizada en Java y C++ demuestra el funcionamiento de un TDA estático y la aplicación de operaciones de registro, consulta, modificación y eliminación.

---

## Autor

**Lenin Josue Caguana Quishpe**
