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

#ifndef CADENA_H
#define CADENA_H

#include <vector>
#include <string>
#include <iostream>
#include "Simbolo.h"
#include "Alfabeto.h"

class Lenguaje;
class Cadena {
  public:
    Cadena(const std::vector<std::string>&);
    Cadena(const std::string&);
    size_t get_size() const;  // Para que el minimo sea 0 y no pueda ser negativo
    Cadena reverse();
    // Prefijos, sufijos y subcadenas de la cadena como secuencias de símbolos
    Lenguaje get_prefix() const;
    Lenguaje get_sufix() const;
    Lenguaje get_substring() const;
    void add_symbol(Simbolo);

    std::string get_value() const;

    // Sobrecarga de operadores (análogos a Simbolo)
    bool operator==(const Cadena&) const;
    bool operator==(const std::string&) const;
    char operator<(const Cadena&) const;
    char operator<(const std::string&) const;
    char operator<=(const Cadena&) const;
    char operator<=(const std::string&) const;
    bool operator!=(const Cadena&) const;
    bool operator!=(const std::string&) const;
    friend std::ostream& operator<<(std::ostream&, const Cadena&);
    friend std::istream& operator>>(std::istream&, Cadena&);

  private:
    std::vector<Simbolo> symbols_;
    std::string value_;
};

#endif // CADENA_H