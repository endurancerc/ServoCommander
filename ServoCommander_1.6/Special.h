#pragma once
#include "tank.h"
#include <windows.h>

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

#ifdef GetObject
#undef GetObject
#endif

namespace controllerGUI {
	public __gc class Special : public System::Windows::Forms::Form {

	public: 
		tank *t;
		Special(tank *tt)
		{
			t = tt;
			InitializeComponent();

			for(int i = 0; i < 25; i++) {
			
				String *temp;
				temp = temp->Concat("Channel ", (i+1).ToString());

				comboBox4->Items->Add(temp);
				comboBox5->Items->Add(temp);
				comboBox6->Items->Add(temp);
				comboBox7->Items->Add(temp);

			}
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
	public: System::Windows::Forms::Label *  label25;
	public: System::Windows::Forms::Label *  label24;
	public: System::Windows::Forms::Label *  label23;
	public: System::Windows::Forms::Label *  label22;
	public: System::Windows::Forms::Label *  label21;
	public: System::Windows::Forms::Label *  label20;
	public: System::Windows::Forms::Label *  label19;
	public: System::Windows::Forms::Label *  label18;
	public: System::Windows::Forms::CheckBox *  checkBox1;
	public: System::Windows::Forms::Label *  label17;
	public: System::Windows::Forms::Label *  label16;
	public: System::Windows::Forms::VScrollBar *  vScrollBar1;
	public: System::Windows::Forms::HScrollBar *  hScrollBar1;
	public: System::Windows::Forms::Label *  label15;
	private: System::Windows::Forms::Label *  label14;


	public: System::Windows::Forms::Label *  label11;
	public: System::Windows::Forms::Label *  label10;
	public: System::Windows::Forms::Label *  label9;
	public: System::Windows::Forms::Label *  label8;
	public: System::Windows::Forms::Label *  label6;
	public: System::Windows::Forms::Label *  label7;
	private: System::Windows::Forms::Label *  label5;
	private: System::Windows::Forms::Label *  label4;
	private: System::Windows::Forms::Button *  button2;
	private: System::Windows::Forms::Button *  button1;
	private: System::Windows::Forms::Label *  label3;
	private: System::Windows::Forms::Label *  label2;


	public: System::Windows::Forms::Label*  label1;
	public: System::Windows::Forms::ComboBox*  comboBox3;
	private: System::Windows::Forms::ComboBox*  comboBox4;
	public: 
	private: System::Windows::Forms::ComboBox*  comboBox5;
	private: System::Windows::Forms::ComboBox*  comboBox6;
	private: System::Windows::Forms::ComboBox*  comboBox7;
	private:System::ComponentModel::Container* components;

		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager*  resources = (new System::ComponentModel::ComponentResourceManager(__typeof(Special)));
			this->label25 = (new System::Windows::Forms::Label());
			this->label24 = (new System::Windows::Forms::Label());
			this->label23 = (new System::Windows::Forms::Label());
			this->label22 = (new System::Windows::Forms::Label());
			this->label21 = (new System::Windows::Forms::Label());
			this->label20 = (new System::Windows::Forms::Label());
			this->label19 = (new System::Windows::Forms::Label());
			this->label18 = (new System::Windows::Forms::Label());
			this->checkBox1 = (new System::Windows::Forms::CheckBox());
			this->label17 = (new System::Windows::Forms::Label());
			this->label16 = (new System::Windows::Forms::Label());
			this->vScrollBar1 = (new System::Windows::Forms::VScrollBar());
			this->hScrollBar1 = (new System::Windows::Forms::HScrollBar());
			this->label15 = (new System::Windows::Forms::Label());
			this->label14 = (new System::Windows::Forms::Label());
			this->label11 = (new System::Windows::Forms::Label());
			this->label10 = (new System::Windows::Forms::Label());
			this->label9 = (new System::Windows::Forms::Label());
			this->label8 = (new System::Windows::Forms::Label());
			this->label6 = (new System::Windows::Forms::Label());
			this->label7 = (new System::Windows::Forms::Label());
			this->label5 = (new System::Windows::Forms::Label());
			this->label4 = (new System::Windows::Forms::Label());
			this->button2 = (new System::Windows::Forms::Button());
			this->button1 = (new System::Windows::Forms::Button());
			this->label3 = (new System::Windows::Forms::Label());
			this->label2 = (new System::Windows::Forms::Label());
			this->label1 = (new System::Windows::Forms::Label());
			this->comboBox3 = (new System::Windows::Forms::ComboBox());
			this->comboBox4 = (new System::Windows::Forms::ComboBox());
			this->comboBox5 = (new System::Windows::Forms::ComboBox());
			this->comboBox6 = (new System::Windows::Forms::ComboBox());
			this->comboBox7 = (new System::Windows::Forms::ComboBox());
			this->SuspendLayout();
			// 
			// label25
			// 
			this->label25->Location = System::Drawing::Point(380, 410);
			this->label25->Name = S"label25";
			this->label25->Size = System::Drawing::Size(32, 16);
			this->label25->TabIndex = 71;
			this->label25->Text = S"Max";
			// 
			// label24
			// 
			this->label24->Location = System::Drawing::Point(268, 410);
			this->label24->Name = S"label24";
			this->label24->Size = System::Drawing::Size(30, 16);
			this->label24->TabIndex = 70;
			this->label24->Text = S"Min";
			// 
			// label23
			// 
			this->label23->Location = System::Drawing::Point(156, 330);
			this->label23->Name = S"label23";
			this->label23->Size = System::Drawing::Size(32, 16);
			this->label23->TabIndex = 69;
			this->label23->Text = S"Max";
			// 
			// label22
			// 
			this->label22->Location = System::Drawing::Point(156, 226);
			this->label22->Name = S"label22";
			this->label22->Size = System::Drawing::Size(32, 16);
			this->label22->TabIndex = 68;
			this->label22->Text = S"Min";
			// 
			// label21
			// 
			this->label21->Location = System::Drawing::Point(188, 282);
			this->label21->Name = S"label21";
			this->label21->Size = System::Drawing::Size(56, 16);
			this->label21->TabIndex = 67;
			this->label21->Text = S"Spin Left";
			// 
			// label20
			// 
			this->label20->Location = System::Drawing::Point(425, 282);
			this->label20->Name = S"label20";
			this->label20->Size = System::Drawing::Size(65, 16);
			this->label20->TabIndex = 66;
			this->label20->Text = S"Spin Right";
			// 
			// label19
			// 
			this->label19->Location = System::Drawing::Point(316, 378);
			this->label19->Name = S"label19";
			this->label19->Size = System::Drawing::Size(53, 16);
			this->label19->TabIndex = 65;
			this->label19->Text = S"Reverse";
			// 
			// label18
			// 
			this->label18->Location = System::Drawing::Point(316, 178);
			this->label18->Name = S"label18";
			this->label18->Size = System::Drawing::Size(53, 16);
			this->label18->TabIndex = 64;
			this->label18->Text = S"Forward";
			// 
			// checkBox1
			// 
			this->checkBox1->Location = System::Drawing::Point(500, 426);
			this->checkBox1->Name = S"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(72, 16);
			this->checkBox1->TabIndex = 63;
			this->checkBox1->Text = S"Enabled";
			// 
			// label17
			// 
			this->label17->Location = System::Drawing::Point(308, 434);
			this->label17->Name = S"label17";
			this->label17->Size = System::Drawing::Size(78, 40);
			this->label17->TabIndex = 62;
			this->label17->Text = S"Throttle Axis Dead Zone";
			// 
			// label16
			// 
			this->label16->Location = System::Drawing::Point(84, 266);
			this->label16->Name = S"label16";
			this->label16->Size = System::Drawing::Size(69, 50);
			this->label16->TabIndex = 61;
			this->label16->Text = S"Steering Axis Dead Zone";
			// 
			// vScrollBar1
			// 
			this->vScrollBar1->LargeChange = 1;
			this->vScrollBar1->Location = System::Drawing::Point(156, 250);
			this->vScrollBar1->Maximum = 20;
			this->vScrollBar1->Minimum = 1;
			this->vScrollBar1->Name = S"vScrollBar1";
			this->vScrollBar1->Size = System::Drawing::Size(16, 80);
			this->vScrollBar1->TabIndex = 60;
			this->vScrollBar1->Value = 1;
			this->vScrollBar1->Scroll += new System::Windows::Forms::ScrollEventHandler(this, &Special::vScrollBar1_Scroll);
			// 
			// hScrollBar1
			// 
			this->hScrollBar1->LargeChange = 1;
			this->hScrollBar1->Location = System::Drawing::Point(300, 410);
			this->hScrollBar1->Maximum = 20;
			this->hScrollBar1->Minimum = 1;
			this->hScrollBar1->Name = S"hScrollBar1";
			this->hScrollBar1->Size = System::Drawing::Size(80, 16);
			this->hScrollBar1->TabIndex = 59;
			this->hScrollBar1->Value = 1;
			this->hScrollBar1->Scroll += new System::Windows::Forms::ScrollEventHandler(this, &Special::hScrollBar1_Scroll);
			// 
			// label15
			// 
			this->label15->Location = System::Drawing::Point(178, 458);
			this->label15->Name = S"label15";
			this->label15->Size = System::Drawing::Size(89, 16);
			this->label15->TabIndex = 58;
			this->label15->Text = S"na";
			// 
			// label14
			// 
			this->label14->Location = System::Drawing::Point(84, 458);
			this->label14->Name = S"label14";
			this->label14->Size = System::Drawing::Size(89, 16);
			this->label14->TabIndex = 57;
			this->label14->Text = S" Current Quad:";
			// 
			// label11
			// 
			this->label11->Location = System::Drawing::Point(372, 322);
			this->label11->Name = S"label11";
			this->label11->Size = System::Drawing::Size(52, 32);
			this->label11->TabIndex = 54;
			this->label11->Text = S"Reverse\nRight";
			// 
			// label10
			// 
			this->label10->Location = System::Drawing::Point(260, 322);
			this->label10->Name = S"label10";
			this->label10->Size = System::Drawing::Size(56, 32);
			this->label10->TabIndex = 53;
			this->label10->Text = S"Reverse\nLeft";
			// 
			// label9
			// 
			this->label9->Location = System::Drawing::Point(372, 226);
			this->label9->Name = S"label9";
			this->label9->Size = System::Drawing::Size(52, 32);
			this->label9->TabIndex = 52;
			this->label9->Text = S"Forward\nRight";
			// 
			// label8
			// 
			this->label8->Location = System::Drawing::Point(260, 226);
			this->label8->Name = S"label8";
			this->label8->Size = System::Drawing::Size(56, 32);
			this->label8->TabIndex = 51;
			this->label8->Text = S"Forward\nLeft";
			// 
			// label6
			// 
			this->label6->Location = System::Drawing::Point(178, 426);
			this->label6->Name = S"label6";
			this->label6->Size = System::Drawing::Size(89, 16);
			this->label6->TabIndex = 50;
			this->label6->Text = S"na";
			// 
			// label7
			// 
			this->label7->Location = System::Drawing::Point(178, 442);
			this->label7->Name = S"label7";
			this->label7->Size = System::Drawing::Size(89, 16);
			this->label7->TabIndex = 49;
			this->label7->Text = S"na";
			// 
			// label5
			// 
			this->label5->Location = System::Drawing::Point(123, 442);
			this->label5->Name = S"label5";
			this->label5->Size = System::Drawing::Size(49, 16);
			this->label5->TabIndex = 48;
			this->label5->Text = S"Tank y:";
			// 
			// label4
			// 
			this->label4->Location = System::Drawing::Point(123, 426);
			this->label4->Name = S"label4";
			this->label4->Size = System::Drawing::Size(49, 16);
			this->label4->TabIndex = 47;
			this->label4->Text = S"Tank x:";
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(532, 450);
			this->button2->Name = S"button2";
			this->button2->Size = System::Drawing::Size(75, 23);
			this->button2->TabIndex = 46;
			this->button2->Text = S"Save";
			this->button2->Click += new System::EventHandler(this, &Special::button2_Click);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(452, 450);
			this->button1->Name = S"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 45;
			this->button1->Text = S"Close";
			this->button1->Click += new System::EventHandler(this, &Special::button1_Click);
			// 
			// label3
			// 
			this->label3->BackColor = System::Drawing::SystemColors::ControlText;
			this->label3->Location = System::Drawing::Point(252, 282);
			this->label3->Name = S"label3";
			this->label3->Size = System::Drawing::Size(168, 8);
			this->label3->TabIndex = 44;
			// 
			// label2
			// 
			this->label2->BackColor = System::Drawing::SystemColors::ControlText;
			this->label2->Location = System::Drawing::Point(332, 202);
			this->label2->Name = S"label2";
			this->label2->Size = System::Drawing::Size(8, 168);
			this->label2->TabIndex = 43;
			// 
			// label1
			// 
			this->label1->Location = System::Drawing::Point(297, 9);
			this->label1->Name = S"label1";
			this->label1->Size = System::Drawing::Size(115, 16);
			this->label1->TabIndex = 73;
			this->label1->Text = S"Number of Motors";
			// 
			// comboBox3
			// 
			System::Object* __mcTemp__1[] = new System::Object*[2];
			__mcTemp__1[0] = S"2";
			__mcTemp__1[1] = S"4";
			this->comboBox3->Items->AddRange(__mcTemp__1);
			this->comboBox3->Location = System::Drawing::Point(308, 25);
			this->comboBox3->Name = S"comboBox3";
			this->comboBox3->Size = System::Drawing::Size(61, 21);
			this->comboBox3->TabIndex = 72;
			this->comboBox3->Text = S"2";
			this->comboBox3->SelectedIndexChanged += new System::EventHandler(this, &Special::comboBox3_SelectedIndexChanged);
			// 
			// comboBox4
			// 
			this->comboBox4->FormattingEnabled = true;
			this->comboBox4->Location = System::Drawing::Point(159, 173);
			this->comboBox4->Name = S"comboBox4";
			this->comboBox4->Size = System::Drawing::Size(121, 21);
			this->comboBox4->TabIndex = 74;
			// 
			// comboBox5
			// 
			this->comboBox5->FormattingEnabled = true;
			this->comboBox5->Location = System::Drawing::Point(396, 178);
			this->comboBox5->Name = S"comboBox5";
			this->comboBox5->Size = System::Drawing::Size(121, 21);
			this->comboBox5->TabIndex = 75;
			// 
			// comboBox6
			// 
			this->comboBox6->FormattingEnabled = true;
			this->comboBox6->Location = System::Drawing::Point(146, 357);
			this->comboBox6->Name = S"comboBox6";
			this->comboBox6->Size = System::Drawing::Size(121, 21);
			this->comboBox6->TabIndex = 76;
			this->comboBox6->Visible = false;
			// 
			// comboBox7
			// 
			this->comboBox7->FormattingEnabled = true;
			this->comboBox7->Location = System::Drawing::Point(406, 357);
			this->comboBox7->Name = S"comboBox7";
			this->comboBox7->Size = System::Drawing::Size(121, 21);
			this->comboBox7->TabIndex = 77;
			this->comboBox7->Visible = false;
			// 
			// Special
			// 
			this->AutoScaleBaseSize = System::Drawing::Size(5, 13);
			this->ClientSize = System::Drawing::Size(705, 515);
			this->ControlBox = false;
			this->Controls->Add(this->comboBox7);
			this->Controls->Add(this->comboBox6);
			this->Controls->Add(this->comboBox5);
			this->Controls->Add(this->comboBox4);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->comboBox3);
			this->Controls->Add(this->label25);
			this->Controls->Add(this->label24);
			this->Controls->Add(this->label23);
			this->Controls->Add(this->label22);
			this->Controls->Add(this->label21);
			this->Controls->Add(this->label20);
			this->Controls->Add(this->label19);
			this->Controls->Add(this->label18);
			this->Controls->Add(this->checkBox1);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->vScrollBar1);
			this->Controls->Add(this->hScrollBar1);
			this->Controls->Add(this->label15);
			this->Controls->Add(this->label14);
			this->Controls->Add(this->label11);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Icon = (__try_cast<System::Drawing::Icon*  >(resources->GetObject(S"$this.Icon")));
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = S"Special";
			this->ShowInTaskbar = false;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = S"Tank Control";
			this->ResumeLayout(false);

		}		



//save
private: System::Void button2_Click(System::Object *  sender, System::EventArgs *  e)
		 {
/*
			 //check to see if the combo boxes have actual values
			 if(comboBox1->SelectedIndex != -1 && comboBox2->SelectedIndex != -1){
                 if(comboBox1->SelectedIndex != comboBox2->SelectedIndex){
					 t->xSet = true;
					 t->ySet = true;

                     t->y = comboBox1->SelectedIndex;
					 t->x = comboBox2->SelectedIndex;

					 //2 or 4 wheels
					 if(comboBox3->SelectedIndex == 0){
						t->wheels = 2;
					 }
					 else {
						t->wheels = 4;
					 }
				 }
				 else {
					 MessageBox::Show(S"Duplicate channel assignments exist!",S"Error",MessageBoxButtons::OK, MessageBoxIcon::Error,MessageBoxDefaultButton::Button1);
				 }
			 }
			 else {
				 MessageBox::Show(S"Channels not set!",S"Error",MessageBoxButtons::OK, MessageBoxIcon::Error,MessageBoxDefaultButton::Button1);
			 }
*/
		 }


//close
private: System::Void button1_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			this->Visible = false;
		 }


//x dead zone
private: System::Void vScrollBar1_Scroll(System::Object *  sender, System::Windows::Forms::ScrollEventArgs *  e)
		 {
			 t->xDeadZone = vScrollBar1->Value;
		 }


//y dead zone
private: System::Void hScrollBar1_Scroll(System::Object *  sender, System::Windows::Forms::ScrollEventArgs *  e)
		 {
			 t->yDeadZone = hScrollBar1->Value;
		 }



//combo box for 2 or 4 wheels
private: System::Void comboBox3_SelectedIndexChanged(System::Object*  sender, System::EventArgs*  e) {
			 if(comboBox3->SelectedIndex == 0){	//2 wheels
				 comboBox6->Visible = false;
				 comboBox7->Visible = false;
			 }
			 else {								//4 wheels
				 comboBox6->Visible = true;
				 comboBox7->Visible = true;
			 }
		 }
};
}