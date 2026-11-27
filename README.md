<div align="center">

  <img src="https://raw.githubusercontent.com/isocpp/logos/master/cpp_logo.png" alt="C++ Logo" width="90" />

  <h1>🧩 Polimorfismo y Funciones Virtuales en C++</h1>

  <p>
    <img src="https://img.shields.io/badge/Lenguaje-C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white" alt="C++" />
    <img src="https://img.shields.io/badge/Paradigma-POO-blueviolet?style=for-the-badge" alt="POO" />
    <img src="https://img.shields.io/badge/Estado-En%20Desarrollo-success?style=for-the-badge" alt="Estado" />
  </p>

  <p>
    Implementación práctica de enlace dinámico, jerarquía de clases, métodos virtuales y destructores virtuales aplicados a ejercicios de Programación Orientada a Objetos.
  </p>

</div>

---

## 📖 Descripción Conceptual

El **polimorfismo en tiempo de ejecución** permite invocar métodos sobrescritos de clases derivadas a través de un puntero o referencia de la clase base. Para que C++ resuelva qué función ejecutar dinámicamente (y no según el tipo del puntero), se emplea la palabra clave `virtual`.

### 📊 Diagrama de Jerarquía y Resolución Dinámica (vtable)

```mermaid
classDiagram
    class ClaseBase {
        <<abstract>>
        +virtual void mostrar()
        +virtual ~ClaseBase()
    }
    class ClaseDerivadaA {
        +void mostrar() override
    }
    class ClaseDerivadaB {
        +void mostrar() override
    }
    ClaseBase <|-- ClaseDerivadaA : Hereda
    ClaseBase <|-- ClaseDerivadaB : Hereda