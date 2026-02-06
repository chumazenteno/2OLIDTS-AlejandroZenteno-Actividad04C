#include <iostream>
#include <vector>  
#include <string>  

using namespace std;


void mostrar_aves(const vector<string>& aves) {
    cout << "--- Lista de aves (" << aves.size() << " en total) ---" << endl;

    if (aves.empty()) {
        cout << "La lista esta vacia." << endl;
    }
    else {
       
        for (int i = 0; i < aves.size(); i++) {
            cout << (i + 1) << ". " << aves[i] << endl;
        }
    }
    cout << "------------------------------" << endl << endl;
}

void agregar_ave(vector<string>& aves, string nueva_ave) {
    aves.push_back(nueva_ave); // push_back es el equivalente a append
    cout << "Se agrego: '" << nueva_ave << "'" << endl;
}

void eliminar_ultima_ave(vector<string>& aves) {
    if (!aves.empty()) {
     
        string eliminado = aves.back();
        aves.pop_back();
        cout << "Se elimino: '" << eliminado << "'" << endl;
    }
    else {
        cout << "Error: No se puede eliminar, la lista ya esta vacia." << endl;
    }
}

int main() {
   
    vector<string> mis_aves = { "Loro gris", "Paloma de diamante", "Coctel" };

    cout << "ESTADO INICIAL:" << endl;
    mostrar_aves(mis_aves);


    cout << "AGREGANDO ELEMENTOS (PUSH):" << endl;
 
    vector<string> nuevas = { "Mayna", "Periquitos", "Cacatua" };

    for (const string& ave : nuevas) {
        agregar_ave(mis_aves, ave);
    }

    cout << endl << "Despues de insertar:" << endl;
    mostrar_aves(mis_aves);

    // --- ELIMINAR (POP) ---
    cout << "ELIMINANDO ELEMENTO (POP):" << endl;
    eliminar_ultima_ave(mis_aves);

    cout << endl << "Despues del pop:" << endl;
    mostrar_aves(mis_aves);

    return 0;
}