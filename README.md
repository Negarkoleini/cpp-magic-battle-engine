# 🧙‍♂️ Harry Potter C++ OOP Simulation: Magic Engine & Battle Arena

This repository features a comprehensive, multi-stage C++ project that demonstrates **Object-Oriented Programming (OOP)** mechanics, abstract interfaces, implementation inheritance, and runtime polymorphism. The entire architecture is modeled around the Harry Potter universe.

---

## 🚀 Repository Overview & Evolution

The project is divided into two progressive phases to demonstrate code reusability and architectural scaling:

### 📂 1. Magic Engine Core (`/01-Magic-Engine-Core`)
* **Focus:** Dynamic binding, abstract classes, and virtual tables.
* **Details:** Implements a core `Spell` base class with pure virtual methods (`getPower()`). Subclasses like `Expelliarmus`, `Stupefy`, `Lumos`, and `Expecto Patronum` override these behaviors to calculate specific spell effects and dynamic mana consumption based on runtime states.
* **Theory Include:** Features a breakdown of virtual destructors and static vs. dynamic polymorphism.

### 📂 2. Wizard Battle Arena (`/02-Wizard-Battle-Arena`)
* **Focus:** Complex hierarchical inheritance and composition.
* **Details:** Expands the system by introducing a `Wizard` hierarchy representing Hogwarts houses (`Gryffindor`, `Slytherin`, `Ravenclaw`, `Hufflepuff`). Wizards are injected with lists of `Spell` pointers, allowing them to participate in turn-based duels and team combat simulations where houses have distinct defensive perks and tactical spell selection algorithms.

---

## 🛠️ Key Technical Paradigms Demonstrated

* **Runtime Polymorphism:** Using base class pointers (`Spell*` and `Wizard*`) to invoke specialized behavior dynamically.
* **Memory Management:** Managing dynamic pointer allocations inside collections (`std::vector<Spell*>`) and enforcing safe cleanup cycles via explicit virtual destructors.
* **Method Overriding & Encapsulation:** Customizing house behaviors (e.g., Slytherin's custom damage mitigation or Ravenclaw's analytical spell picking).

---

## 🔨 Compilation Instructions

### Phase 1: Magic Engine
```bash
g++ 01-Magic-Engine-Core/week3s1.cpp 01-Magic-Engine-Core/magic.cpp -o MagicEngine
