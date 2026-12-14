#include <iostream>
#include <string>
#include <ctime>
#include <fstream>
#include <sstream> // Para stringstream
#include <cstdlib> // Para system()

// Función para limpiar la pantalla (cross-platform)
void limpiarPantalla() {
    #ifdef _WIN32
        system("cls"); // Para Windows
    #else
        system("clear"); // Para Linux/Mac
    #endif
}

// Función para obtener la fecha actual
std::string obtenerFechaActual() {
    time_t t = time(0); 
    struct tm *now = localtime(&t);
    char buffer[80];
    strftime(buffer, 80, "%Y-%m-%d", now);
    return std::string(buffer);
}

// Función para generar un ID único de inscripción
std::string generarIdInscripcion(const std::string& dni, const std::string& idPlan) {
    std::stringstream ss;
    ss << "INS-" << dni << "-" << idPlan;
    return ss.str();
}

// Función para mostrar la inscripción en la terminal
void mostrarInscripcion(const std::string& id, const std::string& fecha, const std::string& nombre, 
                        const std::string& apellido1, const std::string& apellido2, const std::string& dni, 
                        const std::string& email, const std::string& universidadSiglas, const std::string& carrera,
                        const std::string& estado) {
    std::cout << "\n===============================================";
    std::cout << "\n       Inscripción Realizada";
    std::cout << "\n===============================================\n";
    std::cout << "ID: " << id << "\n";
    std::cout << "Fecha: " << fecha << "\n";
    std::cout << "Nombre: " << nombre << "\n";
    std::cout << "Primer Apellido: " << apellido1 << "\n";
    std::cout << "Segundo Apellido: " << apellido2 << "\n";
    std::cout << "DNI: " << dni << "\n";
    std::cout << "Email: " << email << "\n";
    std::cout << "Universidad (Siglas): " << universidadSiglas << "\n";
    std::cout << "Carrera: " << carrera << "\n";
    std::cout << "Estado: " << estado << "\n";
    std::cout << "===============================================\n";
}

// Función para realizar la inscripción
void realizarInscripcion() {
    limpiarPantalla(); // Limpiar la pantalla antes de mostrar la información

    std::ofstream file("inscripcion.txt", std::ios::app); // Abrir en modo de adición
    if (!file.is_open()) {
        std::cerr << "\n[ERROR] No se pudo abrir el archivo de inscripciones." << std::endl;
        return;
    }

    // Datos necesarios para la inscripción
    std::string nombre, apellido1, apellido2, dni, email, universidadSiglas, carrera, estado = "En proceso", idPlan;

    // Solicitar información al usuario
    std::cout << "\n===============================================";
    std::cout << "\n       Realizar Inscripción";
    std::cout << "\n===============================================\n";
    std::cout << "Introduce el nombre del estudiante: ";
    std::cin >> nombre;
    std::cout << "Introduce el primer apellido del estudiante: ";
    std::cin >> apellido1;
    std::cout << "Introduce el segundo apellido del estudiante: ";
    std::cin >> apellido2;
    std::cout << "Introduce el DNI del estudiante: ";
    std::cin >> dni;
    std::cout << "Introduce el email del estudiante: ";
    std::cin >> email;
    std::cin.ignore(); // Limpiar el buffer
    std::cout << "Introduce las siglas de la universidad de destino: ";
    std::cin >> universidadSiglas;
    std::cin.ignore(); // Limpiar el buffer
    std::cout << "Introduce la carrera (puede incluir espacios): ";
    std::getline(std::cin, carrera);
    std::cout << "Introduce el Id del Plan de Convalidación: ";
    std::cin >> idPlan;

    // Obtener la fecha actual y generar el ID
    std::string fecha = obtenerFechaActual();
    std::string id = generarIdInscripcion(dni, idPlan);

    // Guardar los datos en el archivo
    file << "\n===============================================";
    file << "\nID: " << id;
    file << "\nFecha: " << fecha;
    file << "\nNombre: " << nombre;
    file << "\nPrimer Apellido: " << apellido1;
    file << "\nSegundo Apellido: " << apellido2;
    file << "\nDNI: " << dni;
    file << "\nEmail: " << email;
    file << "\nUniversidad (Siglas): " << universidadSiglas;
    file << "\nCarrera: " << carrera;
    file << "\nEstado: " << estado;
    file << "\n===============================================\n";

    // Cerrar el archivo
    file.close();

    // Mostrar la inscripción realizada
    mostrarInscripcion(id, fecha, nombre, apellido1, apellido2, dni, email, universidadSiglas, carrera, estado);

    // Mensaje de confirmación
    std::cout << "\nInscripción realizada con éxito." << std::endl;
}

// Función para anular la inscripción sin borrar los datos
void anularInscripcion() {
    limpiarPantalla(); // Limpiar la pantalla antes de mostrar la información

    std::ifstream inputFile("inscripcion.txt");
    if (!inputFile.is_open()) {
        std::cerr << "\n[ERROR] No se pudo abrir el archivo de inscripciones." << std::endl;
        return;
    }

    std::ofstream tempFile("temp.txt");
    if (!tempFile.is_open()) {
        std::cerr << "\n[ERROR] No se pudo crear el archivo temporal." << std::endl;
        inputFile.close();
        return;
    }

    std::string id;
    std::cout << "\n===============================================";
    std::cout << "\n       Anular Inscripción";
    std::cout << "\n===============================================\n";
    std::cout << "Introduce el ID de la inscripción a anular: ";
    std::cin >> id;

    std::string line;
    bool found = false;
    std::string idInscripcion, fecha, nombre, apellido1, apellido2, dni, email, universidadSiglas, carrera, estado;

    // Leer todo el archivo y procesarlo
    while (std::getline(inputFile, line)) {
        // Si encontramos el ID de la inscripción
        if (line.find("ID: " + id) != std::string::npos) {
            found = true;
            idInscripcion = line.substr(4); // Extraemos la ID
            tempFile << line << "\n"; // Escribe la línea del ID

            // Ahora leemos las siguientes líneas con los datos
            while (std::getline(inputFile, line) && line != "=========================================") {
                if (line.find("Fecha:") != std::string::npos) {
                    fecha = line.substr(7);
                } else if (line.find("Nombre:") != std::string::npos) {
                    nombre = line.substr(8);
                } else if (line.find("Primer Apellido:") != std::string::npos) {
                    apellido1 = line.substr(17);
                } else if (line.find("Segundo Apellido:") != std::string::npos) {
                    apellido2 = line.substr(17);
                } else if (line.find("DNI:") != std::string::npos) {
                    dni = line.substr(5);
                } else if (line.find("Email:") != std::string::npos) {
                    email = line.substr(7);
                } else if (line.find("Universidad (Siglas):") != std::string::npos) {
                    universidadSiglas = line.substr(21);
                } else if (line.find("Carrera:") != std::string::npos) {
                    carrera = line.substr(9);
                }
            }

            // Mostrar la inscripción antes de anularla
            estado = "En proceso"; // Estado antes de cambiarlo
            mostrarInscripcion(idInscripcion, fecha, nombre, apellido1, apellido2, dni, email, universidadSiglas, carrera, estado);

            // Cambiar el estado de la inscripción
            estado = "Anulada";
            tempFile << "Estado: " << estado << "\n"; // Cambiar estado a Anulada
        } else {
            tempFile << line << "\n"; // Copiar el resto de líneas sin cambios
        }
    }

    inputFile.close();
    tempFile.close();

    if (found) {
        // Reemplazar el archivo original con el archivo temporal
        std::remove("inscripcion.txt");
        std::rename("temp.txt", "inscripcion.txt");

        // Mostrar la inscripción anulada
        std::cout << "\n===============================================" << std::endl;
        std::cout << "       Inscripción Anulada" << std::endl;
        std::cout << "===============================================" << std::endl;
        mostrarInscripcion(idInscripcion, fecha, nombre, apellido1, apellido2, dni, email, universidadSiglas, carrera, estado);

        std::cout << "\nInscripción anulada con éxito." << std::endl;
    } else {
        std::remove("temp.txt");
        std::cerr << "\n[ERROR] ID no encontrado." << std::endl;
    }

    std::cout << "Presiona Enter para continuar...";
    std::cin.ignore();
    std::cin.get(); // Esperar que el usuario presione Enter
}

// Función para consultar planes de convalidación
void consultarPlanes() {
    limpiarPantalla(); // Limpiar la pantalla antes de mostrar la información

    std::ifstream file("planes_convalidacion.txt");
    if (!file.is_open()) {
        std::cerr << "\n[ERROR] No se pudo abrir el archivo de planes de convalidación." << std::endl;
        return;
    }

    std::cout << "\n===============================================";
    std::cout << "\n       Planes de Convalidación";
    std::cout << "\n===============================================\n";
    std::string line;
    while (std::getline(file, line)) {
        std::cout << line << "\n";
    }
    file.close();
    std::cout << "\n===============================================" << std::endl;
}

// Función para mostrar el menú principal
void mostrarMenu() {
    while (true) {
        limpiarPantalla(); // Limpiar la pantalla cada vez que se muestra el menú

        std::cout << "\n===============================================";
        std::cout << "\n              Menu Principal";
        std::cout << "\n===============================================\n";
        std::cout << "1. Realizar inscripción\n";
        std::cout << "2. Anular inscripción\n";
        std::cout << "3. Consultar planes de convalidación\n";
        std::cout << "0. Salir\n";
        std::cout << "Elige una opción: ";

        int opcion;
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                realizarInscripcion();
                break;
            case 2:
                anularInscripcion();
                break;
            case 3:
                consultarPlanes();
                break;
            case 0:
                std::cout << "Saliendo...\n";
                return;
            default:
                std::cout << "\nOpción no válida. Intenta nuevamente.\n";
        }

        // Pausa antes de volver a mostrar el menú
        std::cout << "\nPresiona Enter para continuar...";
        std::cin.ignore(); // Limpiar el buffer
        std::cin.get();   // Esperar a que el usuario presione Enter
    }
}

int main() {
    mostrarMenu();
    return 0;
}
