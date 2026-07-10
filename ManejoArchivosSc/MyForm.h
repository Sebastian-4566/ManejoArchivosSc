#pragma once
#include "Archivo.h"

namespace ManejoArchivosSc {
    using namespace System;
    using namespace System::Windows::Forms;
    using namespace System::Runtime::InteropServices;

    public ref class MyForm : public System::Windows::Forms::Form {
    public:
        MyForm(void) { InitializeComponent(); }

    private:
        System::Windows::Forms::TextBox^ txtVisualizador;
        System::Windows::Forms::Button^ btnCargar;

        void InitializeComponent(void) {
            this->txtVisualizador = (gcnew System::Windows::Forms::TextBox());
            this->btnCargar = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();
            // 
            // txtVisualizador
            // 
            this->txtVisualizador->Location = System::Drawing::Point(12, 12);
            this->txtVisualizador->Multiline = true;
            this->txtVisualizador->Name = L"txtVisualizador";
            this->txtVisualizador->Size = System::Drawing::Size(260, 200);
            this->txtVisualizador->TabIndex = 1;
            this->txtVisualizador->TextChanged += gcnew System::EventHandler(this, &MyForm::txtVisualizador_TextChanged);
            // 
            // btnCargar
            // 
            this->btnCargar->Location = System::Drawing::Point(12, 220);
            this->btnCargar->Name = L"btnCargar";
            this->btnCargar->Size = System::Drawing::Size(75, 23);
            this->btnCargar->TabIndex = 0;
            this->btnCargar->Text = L"Cargar";
            this->btnCargar->Click += gcnew System::EventHandler(this, &MyForm::btnCargar_Click);
            // 
            // MyForm
            // 
            this->ClientSize = System::Drawing::Size(284, 261);
            this->Controls->Add(this->btnCargar);
            this->Controls->Add(this->txtVisualizador);
            this->Name = L"MyForm";
            this->ResumeLayout(false);
            this->PerformLayout();

        }

        System::Void btnCargar_Click(System::Object^ sender, System::EventArgs^ e) {
            OpenFileDialog^ ofd = gcnew OpenFileDialog();
            if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
                String^ rutaNet = ofd->FileName;
                char* str = (char*)(void*)Marshal::StringToHGlobalAnsi(rutaNet);
                string rutaCpp(str);
                Marshal::FreeHGlobal((IntPtr)str);

                Archivo miArchivo(rutaCpp);
                this->txtVisualizador->Text = gcnew String(miArchivo.leerTexto().c_str());
            }
        }
    private: System::Void txtVisualizador_TextChanged(System::Object^ sender, System::EventArgs^ e) {
    }
    };
}