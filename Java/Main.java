import java.util.Scanner;

public class Main {

    static final int MAX_ESTUDIANTES = 40;
    static Estudiante[] estudiantes = new Estudiante[MAX_ESTUDIANTES];
    static int cantidad = 0;

    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {

        int opcion;

        do {
            System.out.println("\n===== TDA REGISTRO DE ESTUDIANTES =====");
            System.out.println("1. Registrar estudiante");
            System.out.println("2. Listar estudiantes");
            System.out.println("3. Buscar estudiante");
            System.out.println("4. Modificar estudiante");
            System.out.println("5. Eliminar estudiante");
            System.out.println("0. Salir");
            System.out.print("Seleccione una opcion: ");

            opcion = sc.nextInt();
            sc.nextLine();

            switch (opcion) {
                case 1:
                    registrarEstudiante();
                    break;

                case 2:
                    listarEstudiantes();
                    break;

                case 3:
                    buscarEstudiante();
                    break;

                case 4:
                    modificarEstudiante();
                    break;

                case 5:
                    eliminarEstudiante();
                    break;

                case 0:
                    System.out.println("Programa finalizado.");
                    break;

                default:
                    System.out.println("Opcion invalida.");
            }

        } while (opcion != 0);
    }

    public static void registrarEstudiante() {

        if (cantidad >= MAX_ESTUDIANTES) {
            System.out.println("El arreglo esta lleno.");
            return;
        }

        System.out.print("Ingrese ID: ");
        int id = sc.nextInt();
        sc.nextLine();

        if (buscarPosicion(id) != -1) {
            System.out.println("Error: el ID ya existe.");
            return;
        }

        System.out.print("Ingrese nombre: ");
        String nombre = sc.nextLine();

        System.out.print("Ingrese promedio: ");
        double promedio = sc.nextDouble();
        sc.nextLine();

        estudiantes[cantidad] =
                new Estudiante(id, nombre, promedio);

        cantidad++;

        System.out.println("Estudiante registrado correctamente.");
    }

    public static void listarEstudiantes() {

        if (cantidad == 0) {
            System.out.println("No existen estudiantes registrados.");
            return;
        }

        System.out.println("\n===== LISTA DE ESTUDIANTES =====");

        for (int i = 0; i < cantidad; i++) {
            System.out.println(estudiantes[i]);
        }
    }

    public static void buscarEstudiante() {

        System.out.print("Ingrese el ID del estudiante: ");
        int id = sc.nextInt();
        sc.nextLine();

        int posicion = buscarPosicion(id);

        if (posicion == -1) {
            System.out.println("Estudiante no encontrado.");
        } else {
            System.out.println("Estudiante encontrado:");
            System.out.println(estudiantes[posicion]);
        }
    }

    public static void modificarEstudiante() {

        System.out.print("Ingrese el ID del estudiante: ");
        int id = sc.nextInt();
        sc.nextLine();

        int posicion = buscarPosicion(id);

        if (posicion == -1) {
            System.out.println("Estudiante no encontrado.");
            return;
        }

        System.out.print("Ingrese el nuevo promedio: ");
        double nuevoPromedio = sc.nextDouble();
        sc.nextLine();

        estudiantes[posicion].setPromedio(nuevoPromedio);

        System.out.println("Promedio modificado correctamente.");
    }

    public static void eliminarEstudiante() {

        System.out.print("Ingrese el ID del estudiante a eliminar: ");
        int id = sc.nextInt();
        sc.nextLine();

        int posicion = buscarPosicion(id);

        if (posicion == -1) {
            System.out.println("Estudiante no encontrado.");
            return;
        }

        for (int i = posicion; i < cantidad - 1; i++) {
            estudiantes[i] = estudiantes[i + 1];
        }

        estudiantes[cantidad - 1] = null;
        cantidad--;

        System.out.println("Estudiante eliminado correctamente.");
    }

    public static int buscarPosicion(int id) {

        for (int i = 0; i < cantidad; i++) {

            if (estudiantes[i].getId() == id) {
                return i;
            }
        }

        return -1;
    }
}
