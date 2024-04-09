//Proyecto Final Estructura de Datos
//Hector Izaguirre #3220530

#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <algorithm>

using namespace std;

struct Nodo {
    int valor;
    vector<int> vecinos;
    Nodo() : valor(0) {}
    Nodo(int val) : valor(val) {}
};

class Grafo {
    unordered_map<int, Nodo> nodos;

public:
    void agregarNodo(int valor) {
        nodos[valor] = Nodo(valor);
    }

    void agregarArista(int u, int v) {
        nodos[u].vecinos.push_back(v);
        nodos[v].vecinos.push_back(u);
    }

    vector<int> bfs(int inicio, int objetivo) {
        vector<int> ruta;
        unordered_map<int, bool> visitado;
        unordered_map<int, int> padre;
        queue<int> cola;

        cola.push(inicio);
        visitado[inicio] = true;
        padre[inicio] = -1;

        bool encontrado = false;

        while (!cola.empty()) {
            int actual = cola.front();
            cola.pop();

            if (actual == objetivo) {
                encontrado = true;
                break;
            }

            for (int vecino : nodos[actual].vecinos) {
                if (!visitado[vecino]) {
                    cola.push(vecino);
                    visitado[vecino] = true;
                    padre[vecino] = actual;
                }
            }
        }

        if (encontrado) {
            for (int v = objetivo; v != -1; v = padre[v]) {
                ruta.push_back(v);
            }
            reverse(ruta.begin(), ruta.end());
        }

        return ruta;
    }

    unordered_map<int, int> obtenerPadres(const vector<int>& ruta) {
        unordered_map<int, int> padres;
        for (int i = 1; i < ruta.size(); ++i) {
            padres[ruta[i]] = ruta[i - 1];
        }
        return padres;
    }
};

void dibujarArbol(const vector<int>& ruta, const unordered_map<int, int>& padres) {
    if (ruta.empty()) {
        cout << "No hay ruta para dibujar." << endl;
        return;
    }

    int nivel = 0;
    int offset = 32;
    for (int i = 0; i < ruta.size(); ++i) {
        if (i > 0) {
            nivel++;
            if (ruta[i] > padres.at(ruta[i])) {
                offset += 3; // Aumentar offset para la derecha
            } else {
                offset -= 3; // Reducir offset para la izquierda
            }
        }
        for (int j = 0; j < offset; ++j) {
            cout << " ";
        }
        cout << ruta[i];
        if (padres.find(ruta[i]) != padres.end()) {
            int padre = padres.at(ruta[i]);
            if (ruta[i] > padre) {
                cout << "\\";
            } else {
                cout << "/";
            }
        }
        cout << endl;
    }
}

int main() {
    Grafo grafo;

    int numNodos;
    cout << "Ingrese el número de nodos: ";
    cin >> numNodos;

    for (int i = 0; i < numNodos; ++i) {
        int valorNodo;
        cout << "Ingrese el valor del nodo " << i + 1 << ": ";
        cin >> valorNodo;
        grafo.agregarNodo(valorNodo);
    }

    int numAristas;
    cout << "Ingrese el número de aristas: ";
    cin >> numAristas;

    for (int i = 0; i < numAristas; ++i) {
        int u, v;
        cout << "Ingrese el nodo de inicio y el nodo destino de la arista " << i + 1 << ": ";
        cin >> u >> v;
        grafo.agregarArista(u, v);
    }

    int inicio, objetivo;
    cout << "Ingrese el nodo de inicio: ";
    cin >> inicio;
    cout << "Ingrese el nodo objetivo: ";
    cin >> objetivo;

    vector<int> ruta = grafo.bfs(inicio, objetivo);

    if (!ruta.empty()) {
        cout << "Ruta encontrada: ";
        for (int nodo : ruta) {
            cout << nodo << " ";
        }
        cout << endl;
        cout << "Camino recorrido en el grafo: ";
        for (int nodo : ruta) {
            cout << nodo << " -> ";
        }
        cout << endl;

        cout << "Ruta como árbol binario:" << endl;
        unordered_map<int, int> padres = grafo.obtenerPadres(ruta);
        dibujarArbol(ruta, padres);
    } else {
        cout << "No se encontró una ruta desde el nodo " << inicio << " hasta el nodo " << objetivo << endl;
    }

    return 0;
}