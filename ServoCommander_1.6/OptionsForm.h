#pragma once
#include "Form1.h"

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

//#undef GetObject

namespace controllerGUI {
	public __gc class OptionsForm: public System::Windows::Forms::Form
	{
	public: 
		//Form1 *f; //main frame object pointer

		//OptionsForm(void)
		OptionsForm(Form* mf)
		{
			InitializeComponent();
		}
        
	protected: 
		void Dispose(Boolean disposing)
		{
			if (disposing && components)
			{
				components->Dispose();
			}
			__super::Dispose(disposing);
		}
	private: System::Windows::Forms::GroupBox*  groupBox1;
	private: System::Windows::Forms::Button*  button1;
	private: System::Windows::Forms::Label*  label2;
	private: System::Windows::Forms::Label*  label1;
	private: System::Windows::Forms::TextBox*  textBox1;
	private: System::Windows::Forms::TextBox*  textBox9;
	private: System::Windows::Forms::TextBox*  textBox8;
	private: System::Windows::Forms::TextBox*  textBox7;
	private: System::Windows::Forms::TextBox*  textBox6;
	private: System::Windows::Forms::TextBox*  textBox5;
	private: System::Windows::Forms::TextBox*  textBox4;
	private: System::Windows::Forms::TextBox*  textBox3;
	private: System::Windows::Forms::TextBox*  textBox2;
	private: System::Windows::Forms::Label*  label7;
	private: System::Windows::Forms::Label*  label8;
	private: System::Windows::Forms::Label*  label9;
	private: System::Windows::Forms::Label*  label4;
	private: System::Windows::Forms::Label*  label5;
	private: System::Windows::Forms::Label*  label6;
	private: System::Windows::Forms::Label*  label3;
	private: System::Windows::Forms::Button*  button3;
	private: System::Windows::Forms::Button*  button2;

	private: System::ComponentModel::Container* components;

		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager*  resources = (new System::ComponentModel::ComponentResourceManager(__typeof(OptionsForm)));
			this->groupBox1 = (new System::Windows::Forms::GroupBox());
			this->button3 = (new System::Windows::Forms::Button());
			this->button2 = (new System::Windows::Forms::Button());
			this->textBox9 = (new System::Windows::Forms::TextBox());
			this->textBox8 = (new System::Windows::Forms::TextBox());
			this->textBox7 = (new System::Windows::Forms::TextBox());
			this->textBox6 = (new System::Windows::Forms::TextBox());
			this->textBox5 = (new System::Windows::Forms::TextBox());
			this->textBox4 = (new System::Windows::Forms::TextBox());
			this->textBox3 = (new System::Windows::Forms::TextBox());
			this->textBox2 = (new System::Windows::Forms::TextBox());
			this->label7 = (new System::Windows::Forms::Label());
			this->label8 = (new System::Windows::Forms::Label());
			this->label9 = (new System::Windows::Forms::Label());
			this->label4 = (new System::Windows::Forms::Label());
			this->label5 = (new System::Windows::Forms::Label());
			this->label6 = (new System::Windows::Forms::Label());
			this->label3 = (new System::Windows::Forms::Label());
			this->label2 = (new System::Windows::Forms::Label());
			this->label1 = (new System::Windows::Forms::Label());
			this->textBox1 = (new System::Windows::Forms::TextBox());
			this->button1 = (new System::Windows::Forms::Button());
			this->groupBox1->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->button3);
			this->groupBox1->Controls->Add(this->button2);
			this->groupBox1->Controls->Add(this->textBox9);
			this->groupBox1->Controls->Add(this->textBox8);
			this->groupBox1->Controls->Add(this->textBox7);
			this->groupBox1->Controls->Add(this->textBox6);
			this->groupBox1->Controls->Add(this->textBox5);
			this->groupBox1->Controls->Add(this->textBox4);
			this->groupBox1->Controls->Add(this->textBox3);
			this->groupBox1->Controls->Add(this->textBox2);
			this->groupBox1->Controls->Add(this->label7);
			this->groupBox1->Controls->Add(this->label8);
			this->groupBox1->Controls->Add(this->label9);
			this->groupBox1->Controls->Add(this->label4);
			this->groupBox1->Controls->Add(this->label5);
			this->groupBox1->Controls->Add(this->label6);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Controls->Add(this->textBox1);
			this->groupBox1->Controls->Add(this->button1);
			this->groupBox1->Location = System::Drawing::Point(12, 12);
			this->groupBox1->Name = S"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(278, 287);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = S"Tab Names";
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(197, 256);
			this->button3->Name = S"button3";
			this->button3->Size = System::Drawing::Size(75, 23);
			this->button3->TabIndex = 20;
			this->button3->Text = S"Close";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += new System::EventHandler(this, &OptionsForm::button3_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(197, 225);
			this->button2->Name = S"button2";
			this->button2->Size = System::Drawing::Size(75, 23);
			this->button2->TabIndex = 19;
			this->button2->Text = S"Defualts";
			this->button2->UseVisualStyleBackColor = true;
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(69, 253);
			this->textBox9->Name = S"textBox9";
			this->textBox9->Size = System::Drawing::Size(100, 20);
			this->textBox9->TabIndex = 18;
			this->textBox9->Text = S"Channel 9";
			// 
			// textBox8
			// 
			this->textBox8->Location = System::Drawing::Point(69, 225);
			this->textBox8->Name = S"textBox8";
			this->textBox8->Size = System::Drawing::Size(100, 20);
			this->textBox8->TabIndex = 17;
			this->textBox8->Text = S"Channel 8";
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(69, 195);
			this->textBox7->Name = S"textBox7";
			this->textBox7->Size = System::Drawing::Size(100, 20);
			this->textBox7->TabIndex = 16;
			this->textBox7->Text = S"Channel 7";
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(69, 169);
			this->textBox6->Name = S"textBox6";
			this->textBox6->Size = System::Drawing::Size(100, 20);
			this->textBox6->TabIndex = 15;
			this->textBox6->Text = S"Channel 6";
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(69, 141);
			this->textBox5->Name = S"textBox5";
			this->textBox5->Size = System::Drawing::Size(100, 20);
			this->textBox5->TabIndex = 14;
			this->textBox5->Text = S"Channel 5";
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(69, 111);
			this->textBox4->Name = S"textBox4";
			this->textBox4->Size = System::Drawing::Size(100, 20);
			this->textBox4->TabIndex = 13;
			this->textBox4->Text = S"Channel 4";
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(69, 85);
			this->textBox3->Name = S"textBox3";
			this->textBox3->Size = System::Drawing::Size(100, 20);
			this->textBox3->TabIndex = 12;
			this->textBox3->Text = S"Channel 3";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(69, 57);
			this->textBox2->Name = S"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 20);
			this->textBox2->TabIndex = 11;
			this->textBox2->Text = S"Channel 2";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(18, 256);
			this->label7->Name = S"label7";
			this->label7->Size = System::Drawing::Size(35, 13);
			this->label7->TabIndex = 10;
			this->label7->Text = S"Tab 9";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(18, 228);
			this->label8->Name = S"label8";
			this->label8->Size = System::Drawing::Size(35, 13);
			this->label8->TabIndex = 9;
			this->label8->Text = S"Tab 8";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(18, 200);
			this->label9->Name = S"label9";
			this->label9->Size = System::Drawing::Size(35, 13);
			this->label9->TabIndex = 8;
			this->label9->Text = S"Tab 7";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(18, 172);
			this->label4->Name = S"label4";
			this->label4->Size = System::Drawing::Size(35, 13);
			this->label4->TabIndex = 7;
			this->label4->Text = S"Tab 6";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(18, 144);
			this->label5->Name = S"label5";
			this->label5->Size = System::Drawing::Size(35, 13);
			this->label5->TabIndex = 6;
			this->label5->Text = S"Tab 5";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(18, 116);
			this->label6->Name = S"label6";
			this->label6->Size = System::Drawing::Size(35, 13);
			this->label6->TabIndex = 5;
			this->label6->Text = S"Tab 4";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(18, 88);
			this->label3->Name = S"label3";
			this->label3->Size = System::Drawing::Size(35, 13);
			this->label3->TabIndex = 4;
			this->label3->Text = S"Tab 3";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(18, 60);
			this->label2->Name = S"label2";
			this->label2->Size = System::Drawing::Size(35, 13);
			this->label2->TabIndex = 3;
			this->label2->Text = S"Tab 2";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(18, 32);
			this->label1->Name = S"label1";
			this->label1->Size = System::Drawing::Size(35, 13);
			this->label1->TabIndex = 2;
			this->label1->Text = S"Tab 1";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(69, 29);
			this->textBox1->Name = S"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 20);
			this->textBox1->TabIndex = 1;
			this->textBox1->Text = S"Channel 1";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(197, 195);
			this->button1->Name = S"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 0;
			this->button1->Text = S"Save";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += new System::EventHandler(this, &OptionsForm::button1_Click_1);
			// 
			// OptionsForm
			// 
			this->AutoScaleBaseSize = System::Drawing::Size(5, 13);
			this->ClientSize = System::Drawing::Size(300, 310);
			this->ControlBox = false;
			this->Controls->Add(this->groupBox1);
			this->Icon = (__try_cast<System::Drawing::Icon*  >(resources->GetObject(S"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = S"OptionsForm";
			this->ShowInTaskbar = false;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = S"Options";
			this->Load += new System::EventHandler(this, &OptionsForm::OptionsForm_Load);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->ResumeLayout(false);
		}		


	private: System::Void OptionsForm_Load(System::Object *  sender, System::EventArgs *  e){}


			 //Save button press
	private: System::Void button1_Click_1(System::Object*  sender, System::EventArgs*  e) {
				 
			 }

			//Close button press
	private: System::Void button3_Click(System::Object*  sender, System::EventArgs*  e) {
				 this->Visible = false;
			 }
};
}