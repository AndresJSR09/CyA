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

#ifndef ALFABETO_H
#define ALFABETO_H

#include <set>
#include <iostream>
#include "Simbolo.h"

class Alfabeto {
  public:
    Alfabeto() = default;
    explicit Alfabeto(const std::set<Simbolo>& symbols) : symbols_(symbols) {}

    // Verificación de vaciedad
    bool not_empty() const;

    // Sobrecarga de operadores (análogos a Simbolo y Cadena)
    bool operator==(const Alfabeto&) const;
    bool operator==(const std::set<Simbolo>&) const;
    char operator<(const Alfabeto&) const;
    char operator<(const std::set<Simbolo>&) const;
    char operator<=(const Alfabeto&) const;
    char operator<=(const std::set<Simbolo>&) const;
    bool operator!=(const Alfabeto&) const;
    bool operator!=(const std::set<Simbolo>&) const;

    friend std::ostream& operator<<(std::ostream&, const Alfabeto&);
    friend std::istream& operator>>(std::istream&, Alfabeto&);

  private:
    std::set<Simbolo> symbols_;
};

#endif // ALFABETO_H
