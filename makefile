# Variables de compilación
CXX = g++
CXXFLAGS = -std=c++11 -Wall -g  # Ajusta el nivel de optimización si es necesario
OBJ = main.o Administrativo.o Asignatura.o Centro.o Convenios.o Estudiante.o Grado.o Historial.o Inscripcion.o Profesor.o Solicitud.o Universidad.o Usuario.o Planes_convalidacion.o
EXEC = main.exe

# Regla predeterminada
all: $(EXEC) 

# Cómo compilar el ejecutable principal
$(EXEC): $(OBJ)
	$(CXX) $(OBJ) -o $(EXEC)

# Cómo compilar los archivos .cc a .o
main.o: main.cc Administrativo.h Asignatura.h Centro.h Convenios.h Estudiante.h Grado.h Historial.h Inscripcion.h Profesor.h Solicitud.h Universidad.h Usuario.h Planes_convalidacion.h
	$(CXX) $(CXXFLAGS) -c main.cc

Administrativo.o: Administrativo.cc Administrativo.h
	$(CXX) $(CXXFLAGS) -c Administrativo.cc

Asignatura.o: Asignatura.cc Asignatura.h
	$(CXX) $(CXXFLAGS) -c Asignatura.cc

Centro.o: Centro.cc Centro.h
	$(CXX) $(CXXFLAGS) -c Centro.cc

Convenios.o: Convenios.cc Convenios.h
	$(CXX) $(CXXFLAGS) -c Convenios.cc

Estudiante.o: Estudiante.cc Estudiante.h
	$(CXX) $(CXXFLAGS) -c Estudiante.cc

Grado.o: Grado.cc Grado.h
	$(CXX) $(CXXFLAGS) -c Grado.cc

Historial.o: Historial.cc Historial.h
	$(CXX) $(CXXFLAGS) -c Historial.cc

Inscripcion.o: Inscripcion.cc Inscripcion.h
	$(CXX) $(CXXFLAGS) -c Inscripcion.cc

Profesor.o: Profesor.cc Profesor.h
	$(CXX) $(CXXFLAGS) -c Profesor.cc

Solicitud.o: Solicitud.cc Solicitud.h
	$(CXX) $(CXXFLAGS) -c Solicitud.cc

Universidad.o: Universidad.cc Universidad.h
	$(CXX) $(CXXFLAGS) -c Universidad.cc

Usuario.o: Usuario.cc Usuario.h
	$(CXX) $(CXXFLAGS) -c Usuario.cc

Planes_convalidacion.o: Planes_convalidacion.cc Planes_convalidacion.h
	$(CXX) $(CXXFLAGS) -c Planes_convalidacion.cc


# Limpiar los archivos intermedios
.PHONY: clean
clean:
	rm -f $(OBJ) $(EXEC)
	