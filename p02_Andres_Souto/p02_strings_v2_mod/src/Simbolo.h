// Universidad de La Laguna
// Escuela Superior de Ingeniería y Tecnología
// Grado en Ingeniería Informática
// Asignatura: Computabilidad y Algoritmia
// Curso: 2º
// Práctica 2: Cadenas y lenguajes
// Autor: Andrés José Souto Ramos
// Correo: alu0101656809@ull.edu.es
// Fecha: 16/09/2025
// Archivo cya-P02-strings.cc: programa cliente.
// Contiene la función main del proyecto que usa las clases X e Y
// para ... (indicar brevemente el objetivo)
// Referencias:
// Enlaces de interés
// Historial de revisiones
// 16/09/2025 - Creación (primera versión) del código

#ifndef SIMBOLO_H
#define SIMBOLO_H

#include <iostream>

class Simbolo {
  public:
    // Constructores
    // Simbolo() {}                   // Constructor por defecto
    Simbolo(const char s);       // Constructor 
    // Métodos
    // bool EsVacio() const;
    bool comprobadorASCII(const char) const;
    // Getters
    char get_s() const;
    char get_exist() const;
    // Setters
    void set_s(const char);
    char get_special(void) const;
    // Sobrecarga del operador
    bool operator==(int) const;
    bool operator==(const Simbolo&) const;
    bool operator==(char) const;
    char operator<(int) const;
    char operator<(const Simbolo&) const;
    char operator<(char) const;
    char operator<=(int) const;
    char operator<=(const Simbolo&) const;
    char operator<=(char) const;
    bool operator!=(int) const;
    bool operator!=(const Simbolo&) const;
    bool operator!=(char) const;
    friend std::ostream& operator<<(std::ostream&, const Simbolo&);
    friend std::istream& operator>>(std::istream&, Simbolo&);
  private:
    char s_;                  // Almacenar simbolo
    bool exist_;
};

#endif // SIMBOLO_H