1. La memoria principal de un ordenador tiene un tamaño reducido y su información es volátil.
   > **Verdadero.**
2. El comando `cd ~/..` en Linux sería equivalente al comando `cd /home`.
   > **Verdadero,** ambos corresponden al directorio padre del subdirectorio del usuario.
3. La opción `-c` del compilador `g++` permite obtener el resultado del *preprocesado* de un código C++.
   > **Falso,** el resultado del preprocesado puede obtenerse con el comando `cpp`, la opción `-c` genera el código objeto.
4. El ámbito de toda variable abarca desde el `{` hasta el `}` del bloque de código en el que ha sido declarada.
   > **Falso,** el ámbito de una variable comienza en su declaración, no antes.
5. En C++, una función no puede ser invocada antes de haberse definido.
   > **Falso,** puede invocarse si se ha *declarado,* aunque no se haya definido aún.
6. Para obtener un valor entero desde la línea de comandos, se debe realizar un `static_cast` sobre el elemento correspondiente de `argv`.
   > **Falso,** `static_cast` no es compatible con `char*`, debe usarse `atoi`.
7. `std::cin` es un objeto de la clase `std::istream` incluida en el módulo `iostream`.
   > **Verdadero.**
8. Los *getters* siempre deberían ser constantes y devolver por valor o por referencia constante.
   > **Verdadero.**
9. Si un operador externo a una clase necesita acceder a sus atributos, pero éstos no tienen *getters* ni *setters,* entonces el operador deberá ser *amigo* de la clase.
   > **Verdadero.**
10. Puesto que contiene un conjunto de elementos del mismo tipo, la clase descrita en el ejercicio 2 se puede considerar un *contenedor.*
    > **Falso,** el atributo de tipo vector sería un contenedor, pero la clase persona sólo tiene un *componente* de tipo vector.
11. La capa de *presentación* del modelo OSI se encarga de encriptar y desencriptar los datos proporcionados por los usuarios.
    > **Verdadero.**
12. La clave primaria de una relación se escoge entre sus claves candidatas; las que no sean escogidas serán claves secundarias.
    > **Verdadero.**