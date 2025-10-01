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

#ifndef LENGUAJE_H
#define LENGUAJE_H

#include <set>
#include "Cadena.h"

class Lenguaje {
  public:
    Lenguaje() = default;
    explicit Lenguaje(const std::set<Cadena>& cadenas) : cadenas_(cadenas) {}

    // Modificadores y consultas básicas
    void insert(const Cadena& c) { cadenas_.insert(c); }
    void clear() { cadenas_.clear(); }
    size_t size() const { return cadenas_.size(); }
    bool not_empty() const { return !cadenas_.empty(); }

    //Modificación
    Lenguaje un(Lenguaje&);
 
    // Sobrecarga de operadores (coherente con Simbolo/Cadena/Alfabeto)
    bool operator==(const Lenguaje&) const;
    bool operator==(const std::set<Cadena>&) const;
    char operator<(const Lenguaje&) const;
    char operator<(const std::set<Cadena>&) const;
    char operator<=(const Lenguaje&) const;
    char operator<=(const std::set<Cadena>&) const;
    bool operator!=(const Lenguaje&) const;
    bool operator!=(const std::set<Cadena>&) const;

    friend std::ostream& operator<<(std::ostream&, const Lenguaje&);
    friend std::istream& operator>>(std::istream&, Lenguaje&);

  private:
    std::set<Cadena> cadenas_;
};

#endif // LENGUAJE_H