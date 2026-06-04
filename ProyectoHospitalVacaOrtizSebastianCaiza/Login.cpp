#include "Login.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<System::String^>^ args) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    // Esto abre tu ventana de Login al arrancar
    ProyectoHospitalBacaOrtizSebastianCaiza::Login form;
    Application::Run(% form);
    return 0;
}