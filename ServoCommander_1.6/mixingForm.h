#pragma once
#include "mixSettings.h"

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

namespace controllerGUI
{
	public __gc class mixingForm : public System::Windows::Forms::Form
	{

	int currentChannel;

	public: 
		mixingForm(mixSettings *mix, int c, int deviceConnected)
		{
			currentChannel = c;
			m = mix;
			device = deviceConnected;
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
	private: System::Windows::Forms::Label *  label1;
	private: System::Windows::Forms::CheckBox *  checkBox1;
	private: System::Windows::Forms::CheckBox *  checkBox2;
	private: System::Windows::Forms::CheckBox *  checkBox3;
	private: System::Windows::Forms::CheckBox *  checkBox4;
	private: System::Windows::Forms::CheckBox *  checkBox5;
	private: System::Windows::Forms::CheckBox *  checkBox6;
	private: System::Windows::Forms::CheckBox *  checkBox7;
	private: System::Windows::Forms::CheckBox *  checkBox8;
	private: System::Windows::Forms::CheckBox *  checkBox9;
	private: System::Windows::Forms::Button *  button1;
	private: System::Windows::Forms::Button *  button2;
	private: System::Windows::Forms::Button *  button3;
	private: System::ComponentModel::Container* components;
	private: System::Windows::Forms::Label *  label2;
	private: System::Windows::Forms::Label *  label3;
	public: System::Windows::Forms::CheckBox*  checkBox10;
	public: System::Windows::Forms::CheckBox*  checkBox11;
	public: System::Windows::Forms::CheckBox*  checkBox12;
	public: System::Windows::Forms::CheckBox*  checkBox13;
	public: System::Windows::Forms::CheckBox*  checkBox14;
	public: System::Windows::Forms::CheckBox*  checkBox15;
	public: System::Windows::Forms::CheckBox*  checkBox16;
	public: System::Windows::Forms::CheckBox*  checkBox17;
	public: System::Windows::Forms::CheckBox*  checkBox18;
	public: System::Windows::Forms::CheckBox*  checkBox19;
	public: System::Windows::Forms::CheckBox*  checkBox20;
	public: System::Windows::Forms::CheckBox*  checkBox21;
	public: System::Windows::Forms::CheckBox*  checkBox22;
	public: System::Windows::Forms::CheckBox*  checkBox23;
	public: System::Windows::Forms::CheckBox*  checkBox24;
	public: System::Windows::Forms::CheckBox*  checkBox25;

	mixSettings *m;
	int device;			//deviceConnected, 0 = Nothing, 1 = 25 Servo Controller, 2 = PCTx, 3 = PCTx 2.0, 4= HR PCTx

		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager*  resources = (new System::ComponentModel::ComponentResourceManager(__typeof(mixingForm)));
			this->label1 = (new System::Windows::Forms::Label());
			this->checkBox1 = (new System::Windows::Forms::CheckBox());
			this->checkBox2 = (new System::Windows::Forms::CheckBox());
			this->checkBox3 = (new System::Windows::Forms::CheckBox());
			this->checkBox4 = (new System::Windows::Forms::CheckBox());
			this->checkBox5 = (new System::Windows::Forms::CheckBox());
			this->checkBox6 = (new System::Windows::Forms::CheckBox());
			this->checkBox7 = (new System::Windows::Forms::CheckBox());
			this->checkBox8 = (new System::Windows::Forms::CheckBox());
			this->checkBox9 = (new System::Windows::Forms::CheckBox());
			this->button1 = (new System::Windows::Forms::Button());
			this->button2 = (new System::Windows::Forms::Button());
			this->button3 = (new System::Windows::Forms::Button());
			this->label2 = (new System::Windows::Forms::Label());
			this->label3 = (new System::Windows::Forms::Label());
			this->checkBox10 = (new System::Windows::Forms::CheckBox());
			this->checkBox11 = (new System::Windows::Forms::CheckBox());
			this->checkBox12 = (new System::Windows::Forms::CheckBox());
			this->checkBox13 = (new System::Windows::Forms::CheckBox());
			this->checkBox14 = (new System::Windows::Forms::CheckBox());
			this->checkBox15 = (new System::Windows::Forms::CheckBox());
			this->checkBox16 = (new System::Windows::Forms::CheckBox());
			this->checkBox17 = (new System::Windows::Forms::CheckBox());
			this->checkBox18 = (new System::Windows::Forms::CheckBox());
			this->checkBox20 = (new System::Windows::Forms::CheckBox());
			this->checkBox21 = (new System::Windows::Forms::CheckBox());
			this->checkBox19 = (new System::Windows::Forms::CheckBox());
			this->checkBox22 = (new System::Windows::Forms::CheckBox());
			this->checkBox23 = (new System::Windows::Forms::CheckBox());
			this->checkBox24 = (new System::Windows::Forms::CheckBox());
			this->checkBox25 = (new System::Windows::Forms::CheckBox());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->Font = (new System::Drawing::Font(S"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				(System::Byte)0));
			this->label1->Location = System::Drawing::Point(169, 16);
			this->label1->Name = S"label1";
			this->label1->Size = System::Drawing::Size(100, 23);
			this->label1->TabIndex = 0;
			this->label1->Text = S"Mix With\?";
			// 
			// checkBox1
			// 
			this->checkBox1->Location = System::Drawing::Point(12, 42);
			this->checkBox1->Name = S"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(56, 24);
			this->checkBox1->TabIndex = 1;
			this->checkBox1->Text = S"CH 1";
			// 
			// checkBox2
			// 
			this->checkBox2->Location = System::Drawing::Point(12, 66);
			this->checkBox2->Name = S"checkBox2";
			this->checkBox2->Size = System::Drawing::Size(56, 24);
			this->checkBox2->TabIndex = 2;
			this->checkBox2->Text = S"CH 2";
			// 
			// checkBox3
			// 
			this->checkBox3->Location = System::Drawing::Point(12, 90);
			this->checkBox3->Name = S"checkBox3";
			this->checkBox3->Size = System::Drawing::Size(56, 24);
			this->checkBox3->TabIndex = 3;
			this->checkBox3->Text = S"CH 3";
			// 
			// checkBox4
			// 
			this->checkBox4->Location = System::Drawing::Point(12, 114);
			this->checkBox4->Name = S"checkBox4";
			this->checkBox4->Size = System::Drawing::Size(56, 24);
			this->checkBox4->TabIndex = 4;
			this->checkBox4->Text = S"CH 4";
			// 
			// checkBox5
			// 
			this->checkBox5->Location = System::Drawing::Point(12, 138);
			this->checkBox5->Name = S"checkBox5";
			this->checkBox5->Size = System::Drawing::Size(56, 24);
			this->checkBox5->TabIndex = 8;
			this->checkBox5->Text = S"CH 5";
			// 
			// checkBox6
			// 
			this->checkBox6->Location = System::Drawing::Point(12, 162);
			this->checkBox6->Name = S"checkBox6";
			this->checkBox6->Size = System::Drawing::Size(56, 24);
			this->checkBox6->TabIndex = 7;
			this->checkBox6->Text = S"CH 6";
			// 
			// checkBox7
			// 
			this->checkBox7->Location = System::Drawing::Point(12, 186);
			this->checkBox7->Name = S"checkBox7";
			this->checkBox7->Size = System::Drawing::Size(56, 24);
			this->checkBox7->TabIndex = 6;
			this->checkBox7->Text = S"CH 7";
			// 
			// checkBox8
			// 
			this->checkBox8->Location = System::Drawing::Point(12, 210);
			this->checkBox8->Name = S"checkBox8";
			this->checkBox8->Size = System::Drawing::Size(56, 24);
			this->checkBox8->TabIndex = 5;
			this->checkBox8->Text = S"CH 8";
			// 
			// checkBox9
			// 
			this->checkBox9->Location = System::Drawing::Point(12, 234);
			this->checkBox9->Name = S"checkBox9";
			this->checkBox9->Size = System::Drawing::Size(56, 24);
			this->checkBox9->TabIndex = 9;
			this->checkBox9->Text = S"CH 9";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(211, 233);
			this->button1->Name = S"button1";
			this->button1->Size = System::Drawing::Size(96, 23);
			this->button1->TabIndex = 10;
			this->button1->Text = S"Cancel";
			this->button1->Click += new System::EventHandler(this, &mixingForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(211, 201);
			this->button2->Name = S"button2";
			this->button2->Size = System::Drawing::Size(96, 23);
			this->button2->TabIndex = 11;
			this->button2->Text = S"Save and Close";
			this->button2->Click += new System::EventHandler(this, &mixingForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(211, 169);
			this->button3->Name = S"button3";
			this->button3->Size = System::Drawing::Size(96, 23);
			this->button3->TabIndex = 12;
			this->button3->Text = S"Clear All";
			this->button3->Click += new System::EventHandler(this, &mixingForm::button3_Click);
			// 
			// label2
			// 
			this->label2->Font = (new System::Drawing::Font(S"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				(System::Byte)0));
			this->label2->Location = System::Drawing::Point(8, 16);
			this->label2->Name = S"label2";
			this->label2->Size = System::Drawing::Size(89, 23);
			this->label2->TabIndex = 13;
			this->label2->Text = S"Channel:";
			// 
			// label3
			// 
			this->label3->Font = (new System::Drawing::Font(S"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point, 
				(System::Byte)0));
			this->label3->Location = System::Drawing::Point(88, 16);
			this->label3->Name = S"label3";
			this->label3->Size = System::Drawing::Size(48, 23);
			this->label3->TabIndex = 14;
			this->label3->Text = S"NA";
			// 
			// checkBox10
			// 
			this->checkBox10->Location = System::Drawing::Point(74, 42);
			this->checkBox10->Name = S"checkBox10";
			this->checkBox10->Size = System::Drawing::Size(56, 24);
			this->checkBox10->TabIndex = 23;
			this->checkBox10->Text = S"CH 10";
			// 
			// checkBox11
			// 
			this->checkBox11->Location = System::Drawing::Point(74, 66);
			this->checkBox11->Name = S"checkBox11";
			this->checkBox11->Size = System::Drawing::Size(56, 24);
			this->checkBox11->TabIndex = 22;
			this->checkBox11->Text = S"CH 11";
			// 
			// checkBox12
			// 
			this->checkBox12->Location = System::Drawing::Point(74, 90);
			this->checkBox12->Name = S"checkBox12";
			this->checkBox12->Size = System::Drawing::Size(56, 24);
			this->checkBox12->TabIndex = 21;
			this->checkBox12->Text = S"CH 12";
			// 
			// checkBox13
			// 
			this->checkBox13->Location = System::Drawing::Point(74, 114);
			this->checkBox13->Name = S"checkBox13";
			this->checkBox13->Size = System::Drawing::Size(56, 24);
			this->checkBox13->TabIndex = 20;
			this->checkBox13->Text = S"CH 13";
			// 
			// checkBox14
			// 
			this->checkBox14->Location = System::Drawing::Point(74, 138);
			this->checkBox14->Name = S"checkBox14";
			this->checkBox14->Size = System::Drawing::Size(56, 24);
			this->checkBox14->TabIndex = 19;
			this->checkBox14->Text = S"CH 14";
			// 
			// checkBox15
			// 
			this->checkBox15->Location = System::Drawing::Point(74, 162);
			this->checkBox15->Name = S"checkBox15";
			this->checkBox15->Size = System::Drawing::Size(56, 24);
			this->checkBox15->TabIndex = 18;
			this->checkBox15->Text = S"CH 15";
			// 
			// checkBox16
			// 
			this->checkBox16->Location = System::Drawing::Point(74, 186);
			this->checkBox16->Name = S"checkBox16";
			this->checkBox16->Size = System::Drawing::Size(56, 24);
			this->checkBox16->TabIndex = 17;
			this->checkBox16->Text = S"CH 16";
			// 
			// checkBox17
			// 
			this->checkBox17->Location = System::Drawing::Point(74, 210);
			this->checkBox17->Name = S"checkBox17";
			this->checkBox17->Size = System::Drawing::Size(56, 24);
			this->checkBox17->TabIndex = 16;
			this->checkBox17->Text = S"CH 17";
			// 
			// checkBox18
			// 
			this->checkBox18->Location = System::Drawing::Point(74, 233);
			this->checkBox18->Name = S"checkBox18";
			this->checkBox18->Size = System::Drawing::Size(56, 24);
			this->checkBox18->TabIndex = 15;
			this->checkBox18->Text = S"CH 18";
			// 
			// checkBox20
			// 
			this->checkBox20->Location = System::Drawing::Point(136, 66);
			this->checkBox20->Name = S"checkBox20";
			this->checkBox20->Size = System::Drawing::Size(56, 24);
			this->checkBox20->TabIndex = 31;
			this->checkBox20->Text = S"CH 20";
			// 
			// checkBox21
			// 
			this->checkBox21->Location = System::Drawing::Point(136, 90);
			this->checkBox21->Name = S"checkBox21";
			this->checkBox21->Size = System::Drawing::Size(56, 24);
			this->checkBox21->TabIndex = 30;
			this->checkBox21->Text = S"CH 21";
			// 
			// checkBox19
			// 
			this->checkBox19->Location = System::Drawing::Point(136, 42);
			this->checkBox19->Name = S"checkBox19";
			this->checkBox19->Size = System::Drawing::Size(56, 24);
			this->checkBox19->TabIndex = 32;
			this->checkBox19->Text = S"CH 19";
			// 
			// checkBox22
			// 
			this->checkBox22->Location = System::Drawing::Point(136, 114);
			this->checkBox22->Name = S"checkBox22";
			this->checkBox22->Size = System::Drawing::Size(56, 24);
			this->checkBox22->TabIndex = 33;
			this->checkBox22->Text = S"CH 22";
			// 
			// checkBox23
			// 
			this->checkBox23->Location = System::Drawing::Point(136, 138);
			this->checkBox23->Name = S"checkBox23";
			this->checkBox23->Size = System::Drawing::Size(56, 24);
			this->checkBox23->TabIndex = 34;
			this->checkBox23->Text = S"CH 23";
			// 
			// checkBox24
			// 
			this->checkBox24->Location = System::Drawing::Point(136, 162);
			this->checkBox24->Name = S"checkBox24";
			this->checkBox24->Size = System::Drawing::Size(56, 24);
			this->checkBox24->TabIndex = 35;
			this->checkBox24->Text = S"CH 24";
			// 
			// checkBox25
			// 
			this->checkBox25->Location = System::Drawing::Point(136, 186);
			this->checkBox25->Name = S"checkBox25";
			this->checkBox25->Size = System::Drawing::Size(56, 24);
			this->checkBox25->TabIndex = 36;
			this->checkBox25->Text = S"CH 25";
			// 
			// mixingForm
			// 
			this->AutoScaleBaseSize = System::Drawing::Size(5, 13);
			this->ClientSize = System::Drawing::Size(319, 263);
			this->Controls->Add(this->checkBox25);
			this->Controls->Add(this->checkBox24);
			this->Controls->Add(this->checkBox23);
			this->Controls->Add(this->checkBox22);
			this->Controls->Add(this->checkBox19);
			this->Controls->Add(this->checkBox20);
			this->Controls->Add(this->checkBox21);
			this->Controls->Add(this->checkBox10);
			this->Controls->Add(this->checkBox11);
			this->Controls->Add(this->checkBox12);
			this->Controls->Add(this->checkBox13);
			this->Controls->Add(this->checkBox14);
			this->Controls->Add(this->checkBox15);
			this->Controls->Add(this->checkBox16);
			this->Controls->Add(this->checkBox17);
			this->Controls->Add(this->checkBox18);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->checkBox9);
			this->Controls->Add(this->checkBox5);
			this->Controls->Add(this->checkBox6);
			this->Controls->Add(this->checkBox7);
			this->Controls->Add(this->checkBox8);
			this->Controls->Add(this->checkBox4);
			this->Controls->Add(this->checkBox3);
			this->Controls->Add(this->checkBox2);
			this->Controls->Add(this->checkBox1);
			this->Controls->Add(this->label1);
			this->Icon = (__try_cast<System::Drawing::Icon*  >(resources->GetObject(S"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = S"mixingForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = S"Mix Settings";
			this->Load += new System::EventHandler(this, &mixingForm::mixingForm_Load);
			this->ResumeLayout(false);

		}		


	private: System::Void button1_Click(System::Object *  sender, System::EventArgs *  e)
			 {
				this->Visible = false;
			 }

//save button press
private: System::Void button2_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 if(currentChannel == 1){
				if(checkBox1->Checked){
					m->ch1MixSettings_1 = 1;
				}
				else {
					m->ch1MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch1MixSettings_2 = 1;
				}
				else {
					m->ch1MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch1MixSettings_3 = 1;
				}
				else {
					m->ch1MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch1MixSettings_4 = 1;
				}
				else {
					m->ch1MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch1MixSettings_5 = 1;
				}
				else {
					m->ch1MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch1MixSettings_6 = 1;
				}
				else {
					m->ch1MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch1MixSettings_7 = 1;
				}
				else {
					m->ch1MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch1MixSettings_8 = 1;
				}
				else {
					m->ch1MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch1MixSettings_9 = 1;
				}
				else {
					m->ch1MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch1MixSettings_10 = 1;
				}
				else {
					m->ch1MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch1MixSettings_11 = 1;
				}
				else {
					m->ch1MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch1MixSettings_12 = 1;
				}
				else {
					m->ch1MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch1MixSettings_13 = 1;
				}
				else {
					m->ch1MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch1MixSettings_14 = 1;
				}
				else {
					m->ch1MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch1MixSettings_15 = 1;
				}
				else {
					m->ch1MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch1MixSettings_16 = 1;
				}
				else {
					m->ch1MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch1MixSettings_17 = 1;
				}
				else {
					m->ch1MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch1MixSettings_18 = 1;
				}
				else {
					m->ch1MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch1MixSettings_19 = 1;
				}
				else {
					m->ch1MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch1MixSettings_20 = 1;
				}
				else {
					m->ch1MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch1MixSettings_21 = 1;
				}
				else {
					m->ch1MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch1MixSettings_22 = 1;
				}
				else {
					m->ch1MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch1MixSettings_23 = 1;
				}
				else {
					m->ch1MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch1MixSettings_24 = 1;
				}
				else {
					m->ch1MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch1MixSettings_25 = 1;
				}
				else {
					m->ch1MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 2){
				if(checkBox1->Checked){
					m->ch2MixSettings_1 = 1;
				}
				else {
					m->ch2MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch2MixSettings_2 = 1;
				}
				else {
					m->ch2MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch2MixSettings_3 = 1;
				}
				else {
					m->ch2MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch2MixSettings_4 = 1;
				}
				else {
					m->ch2MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch2MixSettings_5 = 1;
				}
				else {
					m->ch2MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch2MixSettings_6 = 1;
				}
				else {
					m->ch2MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch2MixSettings_7 = 1;
				}
				else {
					m->ch2MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch2MixSettings_8 = 1;
				}
				else {
					m->ch2MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch2MixSettings_9 = 1;
				}
				else {
					m->ch2MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch2MixSettings_10 = 1;
				}
				else {
					m->ch2MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch2MixSettings_11 = 1;
				}
				else {
					m->ch2MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch2MixSettings_12 = 1;
				}
				else {
					m->ch2MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch2MixSettings_13 = 1;
				}
				else {
					m->ch2MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch2MixSettings_14 = 1;
				}
				else {
					m->ch2MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch2MixSettings_15 = 1;
				}
				else {
					m->ch2MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch2MixSettings_16 = 1;
				}
				else {
					m->ch2MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch2MixSettings_17 = 1;
				}
				else {
					m->ch2MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch2MixSettings_18 = 1;
				}
				else {
					m->ch2MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch2MixSettings_19 = 1;
				}
				else {
					m->ch2MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch2MixSettings_20 = 1;
				}
				else {
					m->ch2MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch2MixSettings_21 = 1;
				}
				else {
					m->ch2MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch2MixSettings_22 = 1;
				}
				else {
					m->ch2MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch2MixSettings_23 = 1;
				}
				else {
					m->ch2MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch2MixSettings_24 = 1;
				}
				else {
					m->ch2MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch2MixSettings_25 = 1;
				}
				else {
					m->ch2MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 3){
				if(checkBox1->Checked){
					m->ch3MixSettings_1 = 1;
				}
				else {
					m->ch3MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch3MixSettings_2 = 1;
				}
				else {
					m->ch3MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch3MixSettings_3 = 1;
				}
				else {
					m->ch3MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch3MixSettings_4 = 1;
				}
				else {
					m->ch3MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch3MixSettings_5 = 1;
				}
				else {
					m->ch3MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch3MixSettings_6 = 1;
				}
				else {
					m->ch3MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch3MixSettings_7 = 1;
				}
				else {
					m->ch3MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch3MixSettings_8 = 1;
				}
				else {
					m->ch3MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch3MixSettings_9 = 1;
				}
				else {
					m->ch3MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch3MixSettings_10 = 1;
				}
				else {
					m->ch3MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch3MixSettings_11 = 1;
				}
				else {
					m->ch3MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch3MixSettings_12 = 1;
				}
				else {
					m->ch3MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch3MixSettings_13 = 1;
				}
				else {
					m->ch3MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch3MixSettings_14 = 1;
				}
				else {
					m->ch3MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch3MixSettings_15 = 1;
				}
				else {
					m->ch3MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch3MixSettings_16 = 1;
				}
				else {
					m->ch3MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch3MixSettings_17 = 1;
				}
				else {
					m->ch3MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch3MixSettings_18 = 1;
				}
				else {
					m->ch3MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch3MixSettings_19 = 1;
				}
				else {
					m->ch3MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch3MixSettings_20 = 1;
				}
				else {
					m->ch3MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch3MixSettings_21 = 1;
				}
				else {
					m->ch3MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch3MixSettings_22 = 1;
				}
				else {
					m->ch3MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch3MixSettings_23 = 1;
				}
				else {
					m->ch3MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch3MixSettings_24 = 1;
				}
				else {
					m->ch3MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch3MixSettings_25 = 1;
				}
				else {
					m->ch3MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 4){
					if(checkBox1->Checked){
					m->ch4MixSettings_1 = 1;
				}
				else {
					m->ch4MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch4MixSettings_2 = 1;
				}
				else {
					m->ch4MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch4MixSettings_3 = 1;
				}
				else {
					m->ch4MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch4MixSettings_4 = 1;
				}
				else {
					m->ch4MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch4MixSettings_5 = 1;
				}
				else {
					m->ch4MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch4MixSettings_6 = 1;
				}
				else {
					m->ch4MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch4MixSettings_7 = 1;
				}
				else {
					m->ch4MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch4MixSettings_8 = 1;
				}
				else {
					m->ch4MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch4MixSettings_9 = 1;
				}
				else {
					m->ch4MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch4MixSettings_10 = 1;
				}
				else {
					m->ch4MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch4MixSettings_11 = 1;
				}
				else {
					m->ch4MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch4MixSettings_12 = 1;
				}
				else {
					m->ch4MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch4MixSettings_13 = 1;
				}
				else {
					m->ch4MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch4MixSettings_14 = 1;
				}
				else {
					m->ch4MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch4MixSettings_15 = 1;
				}
				else {
					m->ch4MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch4MixSettings_16 = 1;
				}
				else {
					m->ch4MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch4MixSettings_17 = 1;
				}
				else {
					m->ch4MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch4MixSettings_18 = 1;
				}
				else {
					m->ch4MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch4MixSettings_19 = 1;
				}
				else {
					m->ch4MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch4MixSettings_20 = 1;
				}
				else {
					m->ch4MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch4MixSettings_21 = 1;
				}
				else {
					m->ch4MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch4MixSettings_22 = 1;
				}
				else {
					m->ch4MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch4MixSettings_23 = 1;
				}
				else {
					m->ch4MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch4MixSettings_24 = 1;
				}
				else {
					m->ch4MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch4MixSettings_25 = 1;
				}
				else {
					m->ch4MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 5){
				if(checkBox1->Checked){
					m->ch5MixSettings_1 = 1;
				}
				else {
					m->ch5MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch5MixSettings_2 = 1;
				}
				else {
					m->ch5MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch5MixSettings_3 = 1;
				}
				else {
					m->ch5MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch5MixSettings_4 = 1;
				}
				else {
					m->ch5MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch5MixSettings_5 = 1;
				}
				else {
					m->ch5MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch5MixSettings_6 = 1;
				}
				else {
					m->ch5MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch5MixSettings_7 = 1;
				}
				else {
					m->ch5MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch5MixSettings_8 = 1;
				}
				else {
					m->ch5MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch5MixSettings_9 = 1;
				}
				else {
					m->ch5MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch5MixSettings_10 = 1;
				}
				else {
					m->ch5MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch5MixSettings_11 = 1;
				}
				else {
					m->ch5MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch5MixSettings_12 = 1;
				}
				else {
					m->ch5MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch5MixSettings_13 = 1;
				}
				else {
					m->ch5MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch5MixSettings_14 = 1;
				}
				else {
					m->ch5MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch5MixSettings_15 = 1;
				}
				else {
					m->ch5MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch5MixSettings_16 = 1;
				}
				else {
					m->ch5MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch5MixSettings_17 = 1;
				}
				else {
					m->ch5MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch5MixSettings_18 = 1;
				}
				else {
					m->ch5MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch5MixSettings_19 = 1;
				}
				else {
					m->ch5MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch5MixSettings_20 = 1;
				}
				else {
					m->ch5MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch5MixSettings_21 = 1;
				}
				else {
					m->ch5MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch5MixSettings_22 = 1;
				}
				else {
					m->ch5MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch5MixSettings_23 = 1;
				}
				else {
					m->ch5MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch5MixSettings_24 = 1;
				}
				else {
					m->ch5MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch5MixSettings_25 = 1;
				}
				else {
					m->ch5MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 6){
				if(checkBox1->Checked){
					m->ch6MixSettings_1 = 1;
				}
				else {
					m->ch6MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch6MixSettings_2 = 1;
				}
				else {
					m->ch6MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch6MixSettings_3 = 1;
				}
				else {
					m->ch6MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch6MixSettings_4 = 1;
				}
				else {
					m->ch6MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch6MixSettings_5 = 1;
				}
				else {
					m->ch6MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch6MixSettings_6 = 1;
				}
				else {
					m->ch6MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch6MixSettings_7 = 1;
				}
				else {
					m->ch6MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch6MixSettings_8 = 1;
				}
				else {
					m->ch6MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch6MixSettings_9 = 1;
				}
				else {
					m->ch6MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch6MixSettings_10 = 1;
				}
				else {
					m->ch6MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch6MixSettings_11 = 1;
				}
				else {
					m->ch6MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch6MixSettings_12 = 1;
				}
				else {
					m->ch6MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch6MixSettings_13 = 1;
				}
				else {
					m->ch6MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch6MixSettings_14 = 1;
				}
				else {
					m->ch6MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch6MixSettings_15 = 1;
				}
				else {
					m->ch6MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch6MixSettings_16 = 1;
				}
				else {
					m->ch6MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch6MixSettings_17 = 1;
				}
				else {
					m->ch6MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch6MixSettings_18 = 1;
				}
				else {
					m->ch6MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch6MixSettings_19 = 1;
				}
				else {
					m->ch6MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch6MixSettings_20 = 1;
				}
				else {
					m->ch6MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch6MixSettings_21 = 1;
				}
				else {
					m->ch6MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch6MixSettings_22 = 1;
				}
				else {
					m->ch6MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch6MixSettings_23 = 1;
				}
				else {
					m->ch6MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch6MixSettings_24 = 1;
				}
				else {
					m->ch6MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch6MixSettings_25 = 1;
				}
				else {
					m->ch6MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 7){
				if(checkBox1->Checked){
					m->ch7MixSettings_1 = 1;
				}
				else {
					m->ch7MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch7MixSettings_2 = 1;
				}
				else {
					m->ch7MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch7MixSettings_3 = 1;
				}
				else {
					m->ch7MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch7MixSettings_4 = 1;
				}
				else {
					m->ch7MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch7MixSettings_5 = 1;
				}
				else {
					m->ch7MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch7MixSettings_6 = 1;
				}
				else {
					m->ch7MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch7MixSettings_7 = 1;
				}
				else {
					m->ch7MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch7MixSettings_8 = 1;
				}
				else {
					m->ch7MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch7MixSettings_9 = 1;
				}
				else {
					m->ch7MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch7MixSettings_10 = 1;
				}
				else {
					m->ch7MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch7MixSettings_11 = 1;
				}
				else {
					m->ch7MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch7MixSettings_12 = 1;
				}
				else {
					m->ch7MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch7MixSettings_13 = 1;
				}
				else {
					m->ch7MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch7MixSettings_14 = 1;
				}
				else {
					m->ch7MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch7MixSettings_15 = 1;
				}
				else {
					m->ch7MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch7MixSettings_16 = 1;
				}
				else {
					m->ch7MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch7MixSettings_17 = 1;
				}
				else {
					m->ch7MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch7MixSettings_18 = 1;
				}
				else {
					m->ch7MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch7MixSettings_19 = 1;
				}
				else {
					m->ch7MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch7MixSettings_20 = 1;
				}
				else {
					m->ch7MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch7MixSettings_21 = 1;
				}
				else {
					m->ch7MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch7MixSettings_22 = 1;
				}
				else {
					m->ch7MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch7MixSettings_23 = 1;
				}
				else {
					m->ch7MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch7MixSettings_24 = 1;
				}
				else {
					m->ch7MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch7MixSettings_25 = 1;
				}
				else {
					m->ch7MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 8){
				if(checkBox1->Checked){
					m->ch8MixSettings_1 = 1;
				}
				else {
					m->ch8MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch8MixSettings_2 = 1;
				}
				else {
					m->ch8MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch8MixSettings_3 = 1;
				}
				else {
					m->ch8MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch8MixSettings_4 = 1;
				}
				else {
					m->ch8MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch8MixSettings_5 = 1;
				}
				else {
					m->ch8MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch8MixSettings_6 = 1;
				}
				else {
					m->ch8MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch8MixSettings_7 = 1;
				}
				else {
					m->ch8MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch8MixSettings_8 = 1;
				}
				else {
					m->ch8MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch8MixSettings_9 = 1;
				}
				else {
					m->ch8MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch8MixSettings_10 = 1;
				}
				else {
					m->ch8MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch8MixSettings_11 = 1;
				}
				else {
					m->ch8MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch8MixSettings_12 = 1;
				}
				else {
					m->ch8MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch8MixSettings_13 = 1;
				}
				else {
					m->ch8MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch8MixSettings_14 = 1;
				}
				else {
					m->ch8MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch8MixSettings_15 = 1;
				}
				else {
					m->ch8MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch8MixSettings_16 = 1;
				}
				else {
					m->ch8MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch8MixSettings_17 = 1;
				}
				else {
					m->ch8MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch8MixSettings_18 = 1;
				}
				else {
					m->ch8MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch8MixSettings_19 = 1;
				}
				else {
					m->ch8MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch8MixSettings_20 = 1;
				}
				else {
					m->ch8MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch8MixSettings_21 = 1;
				}
				else {
					m->ch8MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch8MixSettings_22 = 1;
				}
				else {
					m->ch8MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch8MixSettings_23 = 1;
				}
				else {
					m->ch8MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch8MixSettings_24 = 1;
				}
				else {
					m->ch8MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch8MixSettings_25 = 1;
				}
				else {
					m->ch8MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 9){
				if(checkBox1->Checked){
					m->ch9MixSettings_1 = 1;
				}
				else {
					m->ch9MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch9MixSettings_2 = 1;
				}
				else {
					m->ch9MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch9MixSettings_3 = 1;
				}
				else {
					m->ch9MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch9MixSettings_4 = 1;
				}
				else {
					m->ch9MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch9MixSettings_5 = 1;
				}
				else {
					m->ch9MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch9MixSettings_6 = 1;
				}
				else {
					m->ch9MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch9MixSettings_7 = 1;
				}
				else {
					m->ch9MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch9MixSettings_8 = 1;
				}
				else {
					m->ch9MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch9MixSettings_9 = 1;
				}
				else {
					m->ch9MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch9MixSettings_10 = 1;
				}
				else {
					m->ch9MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch9MixSettings_11 = 1;
				}
				else {
					m->ch9MixSettings_1 = 0;
				}
				if(checkBox12->Checked){
					m->ch9MixSettings_12 = 1;
				}
				else {
					m->ch9MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch9MixSettings_13 = 1;
				}
				else {
					m->ch9MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch9MixSettings_14 = 1;
				}
				else {
					m->ch9MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch9MixSettings_15 = 1;
				}
				else {
					m->ch9MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch9MixSettings_16 = 1;
				}
				else {
					m->ch9MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch9MixSettings_17 = 1;
				}
				else {
					m->ch9MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch9MixSettings_18 = 1;
				}
				else {
					m->ch9MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch9MixSettings_19 = 1;
				}
				else {
					m->ch9MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch9MixSettings_20 = 1;
				}
				else {
					m->ch9MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch9MixSettings_21 = 1;
				}
				else {
					m->ch9MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch9MixSettings_22 = 1;
				}
				else {
					m->ch9MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch9MixSettings_23 = 1;
				}
				else {
					m->ch9MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch9MixSettings_24 = 1;
				}
				else {
					m->ch9MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch9MixSettings_25 = 1;
				}
				else {
					m->ch9MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 10){
				if(checkBox1->Checked){
					m->ch10MixSettings_1 = 1;
				}
				else {
					m->ch10MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch10MixSettings_2 = 1;
				}
				else {
					m->ch10MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch10MixSettings_3 = 1;
				}
				else {
					m->ch10MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch10MixSettings_4 = 1;
				}
				else {
					m->ch10MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch10MixSettings_5 = 1;
				}
				else {
					m->ch10MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch10MixSettings_6 = 1;
				}
				else {
					m->ch10MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch10MixSettings_7 = 1;
				}
				else {
					m->ch10MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch10MixSettings_8 = 1;
				}
				else {
					m->ch10MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch10MixSettings_9 = 1;
				}
				else {
					m->ch10MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch10MixSettings_10 = 1;
				}
				else {
					m->ch10MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch10MixSettings_11 = 1;
				}
				else {
					m->ch10MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch10MixSettings_12 = 1;
				}
				else {
					m->ch10MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch10MixSettings_13 = 1;
				}
				else {
					m->ch10MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch10MixSettings_14 = 1;
				}
				else {
					m->ch10MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch10MixSettings_15 = 1;
				}
				else {
					m->ch10MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch10MixSettings_16 = 1;
				}
				else {
					m->ch10MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch10MixSettings_17 = 1;
				}
				else {
					m->ch10MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch10MixSettings_18 = 1;
				}
				else {
					m->ch10MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch10MixSettings_19 = 1;
				}
				else {
					m->ch10MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch10MixSettings_20 = 1;
				}
				else {
					m->ch10MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch10MixSettings_21 = 1;
				}
				else {
					m->ch10MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch10MixSettings_22 = 1;
				}
				else {
					m->ch10MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch10MixSettings_23 = 1;
				}
				else {
					m->ch10MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch10MixSettings_24 = 1;
				}
				else {
					m->ch10MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch10MixSettings_25 = 1;
				}
				else {
					m->ch10MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 11){
				if(checkBox1->Checked){
					m->ch11MixSettings_1 = 1;
				}
				else {
					m->ch11MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch11MixSettings_2 = 1;
				}
				else {
					m->ch11MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch11MixSettings_3 = 1;
				}
				else {
					m->ch11MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch11MixSettings_4 = 1;
				}
				else {
					m->ch11MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch11MixSettings_5 = 1;
				}
				else {
					m->ch11MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch11MixSettings_6 = 1;
				}
				else {
					m->ch11MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch11MixSettings_7 = 1;
				}
				else {
					m->ch11MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch11MixSettings_8 = 1;
				}
				else {
					m->ch11MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch11MixSettings_9 = 1;
				}
				else {
					m->ch11MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch11MixSettings_10 = 1;
				}
				else {
					m->ch11MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch11MixSettings_11 = 1;
				}
				else {
					m->ch11MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch11MixSettings_12 = 1;
				}
				else {
					m->ch11MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch11MixSettings_13 = 1;
				}
				else {
					m->ch11MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch11MixSettings_14 = 1;
				}
				else {
					m->ch11MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch11MixSettings_15 = 1;
				}
				else {
					m->ch11MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch11MixSettings_16 = 1;
				}
				else {
					m->ch11MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch11MixSettings_17 = 1;
				}
				else {
					m->ch11MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch11MixSettings_18 = 1;
				}
				else {
					m->ch11MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch11MixSettings_19 = 1;
				}
				else {
					m->ch11MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch11MixSettings_20 = 1;
				}
				else {
					m->ch11MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch11MixSettings_21 = 1;
				}
				else {
					m->ch11MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch11MixSettings_22 = 1;
				}
				else {
					m->ch11MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch11MixSettings_23 = 1;
				}
				else {
					m->ch11MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch11MixSettings_24 = 1;
				}
				else {
					m->ch11MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch11MixSettings_25 = 1;
				}
				else {
					m->ch11MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 12){
				if(checkBox1->Checked){
					m->ch12MixSettings_1 = 1;
				}
				else {
					m->ch12MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch12MixSettings_2 = 1;
				}
				else {
					m->ch12MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch12MixSettings_3 = 1;
				}
				else {
					m->ch12MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch12MixSettings_4 = 1;
				}
				else {
					m->ch12MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch12MixSettings_5 = 1;
				}
				else {
					m->ch12MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch12MixSettings_6 = 1;
				}
				else {
					m->ch12MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch12MixSettings_7 = 1;
				}
				else {
					m->ch12MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch12MixSettings_8 = 1;
				}
				else {
					m->ch12MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch12MixSettings_9 = 1;
				}
				else {
					m->ch12MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch12MixSettings_10 = 1;
				}
				else {
					m->ch12MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch12MixSettings_11 = 1;
				}
				else {
					m->ch12MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch12MixSettings_12 = 1;
				}
				else {
					m->ch12MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch12MixSettings_13 = 1;
				}
				else {
					m->ch12MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch12MixSettings_14 = 1;
				}
				else {
					m->ch12MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch12MixSettings_15 = 1;
				}
				else {
					m->ch12MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch12MixSettings_16 = 1;
				}
				else {
					m->ch12MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch12MixSettings_17 = 1;
				}
				else {
					m->ch12MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch12MixSettings_18 = 1;
				}
				else {
					m->ch12MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch12MixSettings_19 = 1;
				}
				else {
					m->ch12MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch12MixSettings_20 = 1;
				}
				else {
					m->ch12MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch12MixSettings_21 = 1;
				}
				else {
					m->ch12MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch12MixSettings_22 = 1;
				}
				else {
					m->ch12MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch12MixSettings_23 = 1;
				}
				else {
					m->ch12MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch12MixSettings_24 = 1;
				}
				else {
					m->ch12MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch12MixSettings_25 = 1;
				}
				else {
					m->ch12MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 13){
				if(checkBox1->Checked){
					m->ch13MixSettings_1 = 1;
				}
				else {
					m->ch13MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch13MixSettings_2 = 1;
				}
				else {
					m->ch13MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch13MixSettings_3 = 1;
				}
				else {
					m->ch13MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch13MixSettings_4 = 1;
				}
				else {
					m->ch13MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch13MixSettings_5 = 1;
				}
				else {
					m->ch13MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch13MixSettings_6 = 1;
				}
				else {
					m->ch13MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch13MixSettings_7 = 1;
				}
				else {
					m->ch13MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch13MixSettings_8 = 1;
				}
				else {
					m->ch13MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch13MixSettings_9 = 1;
				}
				else {
					m->ch13MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch13MixSettings_10 = 1;
				}
				else {
					m->ch13MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch13MixSettings_11 = 1;
				}
				else {
					m->ch13MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch13MixSettings_12 = 1;
				}
				else {
					m->ch13MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch13MixSettings_13 = 1;
				}
				else {
					m->ch13MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch13MixSettings_14 = 1;
				}
				else {
					m->ch13MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch13MixSettings_15 = 1;
				}
				else {
					m->ch13MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch13MixSettings_16 = 1;
				}
				else {
					m->ch13MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch13MixSettings_17 = 1;
				}
				else {
					m->ch13MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch13MixSettings_18 = 1;
				}
				else {
					m->ch13MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch13MixSettings_19 = 1;
				}
				else {
					m->ch13MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch13MixSettings_20 = 1;
				}
				else {
					m->ch13MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch13MixSettings_21 = 1;
				}
				else {
					m->ch13MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch13MixSettings_22 = 1;
				}
				else {
					m->ch13MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch13MixSettings_23 = 1;
				}
				else {
					m->ch13MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch13MixSettings_24 = 1;
				}
				else {
					m->ch13MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch13MixSettings_25 = 1;
				}
				else {
					m->ch13MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 14){
				if(checkBox1->Checked){
					m->ch14MixSettings_1 = 1;
				}
				else {
					m->ch14MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch14MixSettings_2 = 1;
				}
				else {
					m->ch14MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch14MixSettings_3 = 1;
				}
				else {
					m->ch14MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch14MixSettings_4 = 1;
				}
				else {
					m->ch14MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch14MixSettings_5 = 1;
				}
				else {
					m->ch14MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch14MixSettings_6 = 1;
				}
				else {
					m->ch14MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch14MixSettings_7 = 1;
				}
				else {
					m->ch14MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch14MixSettings_8 = 1;
				}
				else {
					m->ch14MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch14MixSettings_9 = 1;
				}
				else {
					m->ch14MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch14MixSettings_10 = 1;
				}
				else {
					m->ch14MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch14MixSettings_11 = 1;
				}
				else {
					m->ch14MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch14MixSettings_12 = 1;
				}
				else {
					m->ch14MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch14MixSettings_13 = 1;
				}
				else {
					m->ch14MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch14MixSettings_14 = 1;
				}
				else {
					m->ch14MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch14MixSettings_15 = 1;
				}
				else {
					m->ch14MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch14MixSettings_16 = 1;
				}
				else {
					m->ch14MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch14MixSettings_17 = 1;
				}
				else {
					m->ch14MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch14MixSettings_18 = 1;
				}
				else {
					m->ch14MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch14MixSettings_19 = 1;
				}
				else {
					m->ch14MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch14MixSettings_20 = 1;
				}
				else {
					m->ch14MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch14MixSettings_21 = 1;
				}
				else {
					m->ch14MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch14MixSettings_22 = 1;
				}
				else {
					m->ch14MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch14MixSettings_23 = 1;
				}
				else {
					m->ch14MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch14MixSettings_24 = 1;
				}
				else {
					m->ch14MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch14MixSettings_25 = 1;
				}
				else {
					m->ch14MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 15){
				if(checkBox1->Checked){
					m->ch15MixSettings_1 = 1;
				}
				else {
					m->ch15MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch15MixSettings_2 = 1;
				}
				else {
					m->ch15MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch15MixSettings_3 = 1;
				}
				else {
					m->ch15MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch15MixSettings_4 = 1;
				}
				else {
					m->ch15MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch15MixSettings_5 = 1;
				}
				else {
					m->ch15MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch15MixSettings_6 = 1;
				}
				else {
					m->ch15MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch15MixSettings_7 = 1;
				}
				else {
					m->ch15MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch15MixSettings_8 = 1;
				}
				else {
					m->ch15MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch15MixSettings_9 = 1;
				}
				else {
					m->ch15MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch15MixSettings_10 = 1;
				}
				else {
					m->ch15MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch15MixSettings_11 = 1;
				}
				else {
					m->ch15MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch15MixSettings_12 = 1;
				}
				else {
					m->ch15MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch15MixSettings_13 = 1;
				}
				else {
					m->ch15MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch15MixSettings_14 = 1;
				}
				else {
					m->ch15MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch15MixSettings_15 = 1;
				}
				else {
					m->ch15MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch15MixSettings_16 = 1;
				}
				else {
					m->ch15MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch15MixSettings_17 = 1;
				}
				else {
					m->ch15MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch15MixSettings_18 = 1;
				}
				else {
					m->ch15MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch15MixSettings_19 = 1;
				}
				else {
					m->ch15MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch15MixSettings_20 = 1;
				}
				else {
					m->ch15MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch15MixSettings_21 = 1;
				}
				else {
					m->ch15MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch15MixSettings_22 = 1;
				}
				else {
					m->ch15MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch15MixSettings_23 = 1;
				}
				else {
					m->ch15MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch15MixSettings_24 = 1;
				}
				else {
					m->ch15MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch15MixSettings_25 = 1;
				}
				else {
					m->ch15MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 16){
				if(checkBox1->Checked){
					m->ch16MixSettings_1 = 1;
				}
				else {
					m->ch16MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch16MixSettings_2 = 1;
				}
				else {
					m->ch16MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch16MixSettings_3 = 1;
				}
				else {
					m->ch16MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch16MixSettings_4 = 1;
				}
				else {
					m->ch16MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch16MixSettings_5 = 1;
				}
				else {
					m->ch16MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch16MixSettings_6 = 1;
				}
				else {
					m->ch16MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch16MixSettings_7 = 1;
				}
				else {
					m->ch16MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch16MixSettings_8 = 1;
				}
				else {
					m->ch16MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch16MixSettings_9 = 1;
				}
				else {
					m->ch16MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch16MixSettings_10 = 1;
				}
				else {
					m->ch16MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch16MixSettings_11 = 1;
				}
				else {
					m->ch16MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch16MixSettings_12 = 1;
				}
				else {
					m->ch16MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch16MixSettings_13 = 1;
				}
				else {
					m->ch16MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch16MixSettings_14 = 1;
				}
				else {
					m->ch16MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch16MixSettings_15 = 1;
				}
				else {
					m->ch16MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch16MixSettings_16 = 1;
				}
				else {
					m->ch16MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch16MixSettings_17 = 1;
				}
				else {
					m->ch16MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch16MixSettings_18 = 1;
				}
				else {
					m->ch16MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch16MixSettings_19 = 1;
				}
				else {
					m->ch16MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch16MixSettings_20 = 1;
				}
				else {
					m->ch16MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch16MixSettings_21 = 1;
				}
				else {
					m->ch16MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch16MixSettings_22 = 1;
				}
				else {
					m->ch16MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch16MixSettings_23 = 1;
				}
				else {
					m->ch16MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch16MixSettings_24 = 1;
				}
				else {
					m->ch16MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch16MixSettings_25 = 1;
				}
				else {
					m->ch16MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 17){
				if(checkBox1->Checked){
					m->ch17MixSettings_1 = 1;
				}
				else {
					m->ch17MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch17MixSettings_2 = 1;
				}
				else {
					m->ch17MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch17MixSettings_3 = 1;
				}
				else {
					m->ch17MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch17MixSettings_4 = 1;
				}
				else {
					m->ch17MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch17MixSettings_5 = 1;
				}
				else {
					m->ch17MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch17MixSettings_6 = 1;
				}
				else {
					m->ch17MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch17MixSettings_7 = 1;
				}
				else {
					m->ch17MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch17MixSettings_8 = 1;
				}
				else {
					m->ch17MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch17MixSettings_9 = 1;
				}
				else {
					m->ch17MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch17MixSettings_10 = 1;
				}
				else {
					m->ch17MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch17MixSettings_11 = 1;
				}
				else {
					m->ch17MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch17MixSettings_12 = 1;
				}
				else {
					m->ch17MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch17MixSettings_13 = 1;
				}
				else {
					m->ch17MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch17MixSettings_14 = 1;
				}
				else {
					m->ch17MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch17MixSettings_15 = 1;
				}
				else {
					m->ch17MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch17MixSettings_16 = 1;
				}
				else {
					m->ch17MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch17MixSettings_17 = 1;
				}
				else {
					m->ch17MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch17MixSettings_18 = 1;
				}
				else {
					m->ch17MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch17MixSettings_19 = 1;
				}
				else {
					m->ch17MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch17MixSettings_20 = 1;
				}
				else {
					m->ch17MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch17MixSettings_21 = 1;
				}
				else {
					m->ch17MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch17MixSettings_22 = 1;
				}
				else {
					m->ch17MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch17MixSettings_23 = 1;
				}
				else {
					m->ch17MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch17MixSettings_24 = 1;
				}
				else {
					m->ch17MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch17MixSettings_25 = 1;
				}
				else {
					m->ch17MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 18){
				if(checkBox1->Checked){
					m->ch18MixSettings_1 = 1;
				}
				else {
					m->ch18MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch18MixSettings_2 = 1;
				}
				else {
					m->ch18MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch18MixSettings_3 = 1;
				}
				else {
					m->ch18MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch18MixSettings_4 = 1;
				}
				else {
					m->ch18MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch18MixSettings_5 = 1;
				}
				else {
					m->ch18MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch18MixSettings_6 = 1;
				}
				else {
					m->ch18MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch18MixSettings_7 = 1;
				}
				else {
					m->ch18MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch18MixSettings_8 = 1;
				}
				else {
					m->ch18MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch18MixSettings_9 = 1;
				}
				else {
					m->ch18MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch18MixSettings_10 = 1;
				}
				else {
					m->ch18MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch18MixSettings_11 = 1;
				}
				else {
					m->ch18MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch18MixSettings_12 = 1;
				}
				else {
					m->ch18MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch18MixSettings_13 = 1;
				}
				else {
					m->ch18MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch18MixSettings_14 = 1;
				}
				else {
					m->ch18MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch18MixSettings_15 = 1;
				}
				else {
					m->ch18MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch18MixSettings_16 = 1;
				}
				else {
					m->ch18MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch18MixSettings_17 = 1;
				}
				else {
					m->ch18MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch18MixSettings_18 = 1;
				}
				else {
					m->ch18MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch18MixSettings_19 = 1;
				}
				else {
					m->ch18MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch18MixSettings_20 = 1;
				}
				else {
					m->ch18MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch18MixSettings_21 = 1;
				}
				else {
					m->ch18MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch18MixSettings_22 = 1;
				}
				else {
					m->ch18MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch18MixSettings_23 = 1;
				}
				else {
					m->ch18MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch18MixSettings_24 = 1;
				}
				else {
					m->ch18MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch18MixSettings_25 = 1;
				}
				else {
					m->ch18MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 19){
				if(checkBox1->Checked){
					m->ch19MixSettings_1 = 1;
				}
				else {
					m->ch19MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch19MixSettings_2 = 1;
				}
				else {
					m->ch19MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch19MixSettings_3 = 1;
				}
				else {
					m->ch19MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch19MixSettings_4 = 1;
				}
				else {
					m->ch19MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch19MixSettings_5 = 1;
				}
				else {
					m->ch19MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch19MixSettings_6 = 1;
				}
				else {
					m->ch19MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch19MixSettings_7 = 1;
				}
				else {
					m->ch19MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch19MixSettings_8 = 1;
				}
				else {
					m->ch19MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch19MixSettings_9 = 1;
				}
				else {
					m->ch19MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch19MixSettings_10 = 1;
				}
				else {
					m->ch19MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch19MixSettings_11 = 1;
				}
				else {
					m->ch19MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch19MixSettings_12 = 1;
				}
				else {
					m->ch19MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch19MixSettings_13 = 1;
				}
				else {
					m->ch19MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch19MixSettings_14 = 1;
				}
				else {
					m->ch19MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch19MixSettings_15 = 1;
				}
				else {
					m->ch19MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch19MixSettings_16 = 1;
				}
				else {
					m->ch19MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch19MixSettings_17 = 1;
				}
				else {
					m->ch19MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch19MixSettings_18 = 1;
				}
				else {
					m->ch19MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch19MixSettings_19 = 1;
				}
				else {
					m->ch19MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch19MixSettings_20 = 1;
				}
				else {
					m->ch19MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch19MixSettings_21 = 1;
				}
				else {
					m->ch19MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch19MixSettings_22 = 1;
				}
				else {
					m->ch19MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch19MixSettings_23 = 1;
				}
				else {
					m->ch19MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch19MixSettings_24 = 1;
				}
				else {
					m->ch19MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch19MixSettings_25 = 1;
				}
				else {
					m->ch19MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 20){
				if(checkBox1->Checked){
					m->ch20MixSettings_1 = 1;
				}
				else {
					m->ch20MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch20MixSettings_2 = 1;
				}
				else {
					m->ch20MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch20MixSettings_3 = 1;
				}
				else {
					m->ch20MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch20MixSettings_4 = 1;
				}
				else {
					m->ch20MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch20MixSettings_5 = 1;
				}
				else {
					m->ch20MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch20MixSettings_6 = 1;
				}
				else {
					m->ch20MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch20MixSettings_7 = 1;
				}
				else {
					m->ch20MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch20MixSettings_8 = 1;
				}
				else {
					m->ch20MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch20MixSettings_9 = 1;
				}
				else {
					m->ch20MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch20MixSettings_10 = 1;
				}
				else {
					m->ch20MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch20MixSettings_11 = 1;
				}
				else {
					m->ch20MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch20MixSettings_12 = 1;
				}
				else {
					m->ch20MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch20MixSettings_13 = 1;
				}
				else {
					m->ch20MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch20MixSettings_14 = 1;
				}
				else {
					m->ch20MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch20MixSettings_15 = 1;
				}
				else {
					m->ch20MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch20MixSettings_16 = 1;
				}
				else {
					m->ch20MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch20MixSettings_17 = 1;
				}
				else {
					m->ch20MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch20MixSettings_18 = 1;
				}
				else {
					m->ch20MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch20MixSettings_19 = 1;
				}
				else {
					m->ch20MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch20MixSettings_20 = 1;
				}
				else {
					m->ch20MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch20MixSettings_21 = 1;
				}
				else {
					m->ch20MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch20MixSettings_22 = 1;
				}
				else {
					m->ch20MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch20MixSettings_23 = 1;
				}
				else {
					m->ch20MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch20MixSettings_24 = 1;
				}
				else {
					m->ch20MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch20MixSettings_25 = 1;
				}
				else {
					m->ch20MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 21){
				if(checkBox1->Checked){
					m->ch21MixSettings_1 = 1;
				}
				else {
					m->ch21MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch21MixSettings_2 = 1;
				}
				else {
					m->ch21MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch21MixSettings_3 = 1;
				}
				else {
					m->ch21MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch21MixSettings_4 = 1;
				}
				else {
					m->ch21MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch21MixSettings_5 = 1;
				}
				else {
					m->ch21MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch21MixSettings_6 = 1;
				}
				else {
					m->ch21MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch21MixSettings_7 = 1;
				}
				else {
					m->ch21MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch21MixSettings_8 = 1;
				}
				else {
					m->ch21MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch21MixSettings_9 = 1;
				}
				else {
					m->ch21MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch21MixSettings_10 = 1;
				}
				else {
					m->ch21MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch21MixSettings_11 = 1;
				}
				else {
					m->ch21MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch21MixSettings_12 = 1;
				}
				else {
					m->ch21MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch21MixSettings_13 = 1;
				}
				else {
					m->ch21MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch21MixSettings_14 = 1;
				}
				else {
					m->ch21MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch21MixSettings_15 = 1;
				}
				else {
					m->ch21MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch21MixSettings_16 = 1;
				}
				else {
					m->ch21MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch21MixSettings_17 = 1;
				}
				else {
					m->ch21MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch21MixSettings_18 = 1;
				}
				else {
					m->ch21MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch21MixSettings_19 = 1;
				}
				else {
					m->ch21MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch21MixSettings_20 = 1;
				}
				else {
					m->ch21MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch21MixSettings_21 = 1;
				}
				else {
					m->ch21MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch21MixSettings_22 = 1;
				}
				else {
					m->ch21MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch21MixSettings_23 = 1;
				}
				else {
					m->ch21MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch21MixSettings_24 = 1;
				}
				else {
					m->ch21MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch21MixSettings_25 = 1;
				}
				else {
					m->ch21MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 22){
				if(checkBox1->Checked){
					m->ch22MixSettings_1 = 1;
				}
				else {
					m->ch22MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch22MixSettings_2 = 1;
				}
				else {
					m->ch22MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch22MixSettings_3 = 1;
				}
				else {
					m->ch22MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch22MixSettings_4 = 1;
				}
				else {
					m->ch22MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch22MixSettings_5 = 1;
				}
				else {
					m->ch22MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch22MixSettings_6 = 1;
				}
				else {
					m->ch22MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch22MixSettings_7 = 1;
				}
				else {
					m->ch22MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch22MixSettings_8 = 1;
				}
				else {
					m->ch22MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch22MixSettings_9 = 1;
				}
				else {
					m->ch22MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch22MixSettings_10 = 1;
				}
				else {
					m->ch22MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch22MixSettings_11 = 1;
				}
				else {
					m->ch22MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch22MixSettings_12 = 1;
				}
				else {
					m->ch22MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch22MixSettings_13 = 1;
				}
				else {
					m->ch22MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch22MixSettings_14 = 1;
				}
				else {
					m->ch22MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch22MixSettings_15 = 1;
				}
				else {
					m->ch22MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch22MixSettings_16 = 1;
				}
				else {
					m->ch22MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch22MixSettings_17 = 1;
				}
				else {
					m->ch22MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch22MixSettings_18 = 1;
				}
				else {
					m->ch22MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch22MixSettings_19 = 1;
				}
				else {
					m->ch22MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch22MixSettings_20 = 1;
				}
				else {
					m->ch22MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch22MixSettings_21 = 1;
				}
				else {
					m->ch22MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch22MixSettings_22 = 1;
				}
				else {
					m->ch22MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch22MixSettings_23 = 1;
				}
				else {
					m->ch22MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch22MixSettings_24 = 1;
				}
				else {
					m->ch22MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch22MixSettings_25 = 1;
				}
				else {
					m->ch22MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 23){
				if(checkBox1->Checked){
					m->ch23MixSettings_1 = 1;
				}
				else {
					m->ch23MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch23MixSettings_2 = 1;
				}
				else {
					m->ch23MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch23MixSettings_3 = 1;
				}
				else {
					m->ch23MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch23MixSettings_4 = 1;
				}
				else {
					m->ch23MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch23MixSettings_5 = 1;
				}
				else {
					m->ch23MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch23MixSettings_6 = 1;
				}
				else {
					m->ch23MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch23MixSettings_7 = 1;
				}
				else {
					m->ch23MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch23MixSettings_8 = 1;
				}
				else {
					m->ch23MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch23MixSettings_9 = 1;
				}
				else {
					m->ch23MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch23MixSettings_10 = 1;
				}
				else {
					m->ch23MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch23MixSettings_11 = 1;
				}
				else {
					m->ch23MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch23MixSettings_12 = 1;
				}
				else {
					m->ch23MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch23MixSettings_13 = 1;
				}
				else {
					m->ch23MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch23MixSettings_14 = 1;
				}
				else {
					m->ch23MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch23MixSettings_15 = 1;
				}
				else {
					m->ch23MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch23MixSettings_16 = 1;
				}
				else {
					m->ch23MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch23MixSettings_17 = 1;
				}
				else {
					m->ch23MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch23MixSettings_18 = 1;
				}
				else {
					m->ch23MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch23MixSettings_19 = 1;
				}
				else {
					m->ch23MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch23MixSettings_20 = 1;
				}
				else {
					m->ch23MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch23MixSettings_21 = 1;
				}
				else {
					m->ch23MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch23MixSettings_22 = 1;
				}
				else {
					m->ch23MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch23MixSettings_23 = 1;
				}
				else {
					m->ch23MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch23MixSettings_24 = 1;
				}
				else {
					m->ch23MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch23MixSettings_25 = 1;
				}
				else {
					m->ch23MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 24){
				if(checkBox1->Checked){
					m->ch24MixSettings_1 = 1;
				}
				else {
					m->ch24MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch24MixSettings_2 = 1;
				}
				else {
					m->ch24MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch24MixSettings_3 = 1;
				}
				else {
					m->ch24MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch24MixSettings_4 = 1;
				}
				else {
					m->ch24MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch24MixSettings_5 = 1;
				}
				else {
					m->ch24MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch24MixSettings_6 = 1;
				}
				else {
					m->ch24MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch24MixSettings_7 = 1;
				}
				else {
					m->ch24MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch24MixSettings_8 = 1;
				}
				else {
					m->ch24MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch24MixSettings_9 = 1;
				}
				else {
					m->ch24MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch24MixSettings_10 = 1;
				}
				else {
					m->ch24MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch24MixSettings_11 = 1;
				}
				else {
					m->ch24MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch24MixSettings_12 = 1;
				}
				else {
					m->ch24MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch24MixSettings_13 = 1;
				}
				else {
					m->ch24MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch24MixSettings_14 = 1;
				}
				else {
					m->ch24MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch24MixSettings_15 = 1;
				}
				else {
					m->ch24MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch24MixSettings_16 = 1;
				}
				else {
					m->ch24MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch24MixSettings_17 = 1;
				}
				else {
					m->ch24MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch24MixSettings_18 = 1;
				}
				else {
					m->ch24MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch24MixSettings_19 = 1;
				}
				else {
					m->ch24MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch24MixSettings_20 = 1;
				}
				else {
					m->ch24MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch24MixSettings_21 = 1;
				}
				else {
					m->ch24MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch24MixSettings_22 = 1;
				}
				else {
					m->ch24MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch24MixSettings_23 = 1;
				}
				else {
					m->ch24MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch24MixSettings_24 = 1;
				}
				else {
					m->ch24MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch24MixSettings_25 = 1;
				}
				else {
					m->ch24MixSettings_25 = 0;
				}
			 }
			 else if(currentChannel == 25){
				if(checkBox1->Checked){
					m->ch25MixSettings_1 = 1;
				}
				else {
					m->ch25MixSettings_1 = 0;
				}
				if(checkBox2->Checked){
					m->ch25MixSettings_2 = 1;
				}
				else {
					m->ch25MixSettings_2 = 0;
				}
				if(checkBox3->Checked){
					m->ch25MixSettings_3 = 1;
				}
				else {
					m->ch25MixSettings_3 = 0;
				}
				if(checkBox4->Checked){
					m->ch25MixSettings_4 = 1;
				}
				else {
					m->ch25MixSettings_4 = 0;
				}
				if(checkBox5->Checked){
					m->ch25MixSettings_5 = 1;
				}
				else {
					m->ch25MixSettings_5 = 0;
				}
				if(checkBox6->Checked){
					m->ch25MixSettings_6 = 1;
				}
				else {
					m->ch25MixSettings_6 = 0;
				}
				if(checkBox7->Checked){
					m->ch25MixSettings_7 = 1;
				}
				else {
					m->ch25MixSettings_7 = 0;
				}
				if(checkBox8->Checked){
					m->ch25MixSettings_8 = 1;
				}
				else {
					m->ch25MixSettings_8 = 0;
				}
				if(checkBox9->Checked){
					m->ch25MixSettings_9 = 1;
				}
				else {
					m->ch25MixSettings_9 = 0;
				}
				if(checkBox10->Checked){
					m->ch25MixSettings_10 = 1;
				}
				else {
					m->ch25MixSettings_10 = 0;
				}
				if(checkBox11->Checked){
					m->ch25MixSettings_11 = 1;
				}
				else {
					m->ch25MixSettings_11 = 0;
				}
				if(checkBox12->Checked){
					m->ch25MixSettings_12 = 1;
				}
				else {
					m->ch25MixSettings_12 = 0;
				}
				if(checkBox13->Checked){
					m->ch25MixSettings_13 = 1;
				}
				else {
					m->ch25MixSettings_13 = 0;
				}
				if(checkBox14->Checked){
					m->ch25MixSettings_14 = 1;
				}
				else {
					m->ch25MixSettings_14 = 0;
				}
				if(checkBox15->Checked){
					m->ch25MixSettings_15 = 1;
				}
				else {
					m->ch25MixSettings_15 = 0;
				}
				if(checkBox16->Checked){
					m->ch25MixSettings_16 = 1;
				}
				else {
					m->ch25MixSettings_16 = 0;
				}
				if(checkBox17->Checked){
					m->ch25MixSettings_17 = 1;
				}
				else {
					m->ch25MixSettings_17 = 0;
				}
				if(checkBox18->Checked){
					m->ch25MixSettings_18 = 1;
				}
				else {
					m->ch25MixSettings_18 = 0;
				}
				if(checkBox19->Checked){
					m->ch25MixSettings_19 = 1;
				}
				else {
					m->ch25MixSettings_19 = 0;
				}
				if(checkBox20->Checked){
					m->ch25MixSettings_20 = 1;
				}
				else {
					m->ch25MixSettings_20 = 0;
				}
				if(checkBox21->Checked){
					m->ch25MixSettings_21 = 1;
				}
				else {
					m->ch25MixSettings_21 = 0;
				}
				if(checkBox22->Checked){
					m->ch25MixSettings_22 = 1;
				}
				else {
					m->ch25MixSettings_22 = 0;
				}
				if(checkBox23->Checked){
					m->ch25MixSettings_23 = 1;
				}
				else {
					m->ch25MixSettings_23 = 0;
				}
				if(checkBox24->Checked){
					m->ch25MixSettings_24 = 1;
				}
				else {
					m->ch25MixSettings_24 = 0;
				}
				if(checkBox25->Checked){
					m->ch25MixSettings_25 = 1;
				}
				else {
					m->ch25MixSettings_25 = 0;
				}
			 }

			 this->Close();
		 }

private: System::Void mixingForm_Load(System::Object *  sender, System::EventArgs *  e)
		 {
			 //deviceConnected, 0 = Nothing, 1 = 25 Servo Controller, 2 = PCTx, 3 = PCTx 2.0, 4 = HR PCTx
			 if(device == 2 || device == 3 || device == 4) {
				 disablech10_25();
			 }
			 else {
				 enablech10_25();
			 }
			 
			 label3->Text = currentChannel.ToString();

			 if(currentChannel == 1){
				 checkBox1->Enabled = false;
//				if(m->ch1MixSettings_1 == 1){
//					checkBox1->Checked = true;
//				}
//				else {
//					checkBox1->Checked = false;
//				}
				if(m->ch1MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch1MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch1MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch1MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch1MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch1MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch1MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch1MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch1MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch1MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch1MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch1MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch1MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch1MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch1MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch1MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch1MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch1MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch1MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch1MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch1MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch1MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch1MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch1MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 2){
				if(m->ch2MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				checkBox2->Enabled = false;
//				if(m->ch2MixSettings_2 == 1){
//					checkBox2->Checked = true;
//				}
//				else {
//					checkBox2->Checked = false;
//				}
				if(m->ch2MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch2MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch2MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch2MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch2MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch2MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch2MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch2MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch2MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch2MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch2MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch2MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch2MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch2MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch2MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch2MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch2MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch2MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch2MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch2MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch2MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch2MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch2MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 3){
				if(m->ch3MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch3MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				checkBox3->Enabled = false;
//				if(m->ch3MixSettings_3 == 1){
//					checkBox3->Checked = true;
//				}
//				else {
//					checkBox3->Checked = false;
//				}
				if(m->ch3MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch3MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch3MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch3MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch3MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch3MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch3MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch3MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch3MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch3MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch3MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch3MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch3MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch3MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch3MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch3MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch3MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch3MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch3MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch3MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch3MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch3MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 4){
				if(m->ch4MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch4MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch4MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				checkBox4->Enabled = false;
//				if(m->ch4MixSettings_4 == 1){
//					checkBox4->Checked = true;
//				}
//				else {
//					checkBox4->Checked = false;
//				}
				if(m->ch4MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch4MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch4MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch4MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch4MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch4MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch4MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch4MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch4MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch4MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch4MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch4MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch4MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch4MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch4MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch4MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch4MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch4MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch4MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch4MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch4MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 5){
				if(m->ch5MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch5MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch5MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch5MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				checkBox5->Enabled = false;
//				if(m->ch5MixSettings_5 == 1){
//					checkBox5->Checked = true;
//				}
//				else {
//					checkBox5->Checked = false;
//				}
				if(m->ch5MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch5MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch5MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch5MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch5MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch5MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch5MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch5MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch5MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch5MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch5MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch5MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch5MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch5MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch5MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch5MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch5MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch5MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch5MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch5MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 6){
				if(m->ch6MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch6MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch6MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch6MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch6MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				checkBox6->Enabled = false;
//				if(m->ch6MixSettings_6 == 1){
//					checkBox6->Checked = true;
//				}
//				else {
//					checkBox6->Checked = false;
//				}
				if(m->ch6MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch6MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch6MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch6MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch6MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch6MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch6MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch6MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch6MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch6MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch6MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch6MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch6MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch6MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch6MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch6MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch6MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch6MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch6MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 7){
				if(m->ch7MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch7MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch7MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch7MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch7MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch7MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				checkBox7->Enabled = false;
//				if(m->ch7MixSettings_7 == 1){
//					checkBox7->Checked = true;
//				}
//				else {
//					checkBox7->Checked = false;
//				}
				if(m->ch7MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch7MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch7MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch7MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch7MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch7MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch7MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch7MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch7MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch7MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch7MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch7MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch7MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch7MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch7MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch7MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch7MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch7MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 8){
				if(m->ch8MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch8MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch8MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch8MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch8MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch8MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch8MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				checkBox8->Enabled = false;
//				if(m->ch8MixSettings_8 == 1){
//					checkBox8->Checked = true;
//				}
//				else {
//					checkBox8->Checked = false;
//				}
				if(m->ch8MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch8MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch8MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch8MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch8MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch8MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch8MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch8MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch8MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch8MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch8MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch8MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch8MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch8MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch8MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch8MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch8MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 9){
				if(m->ch9MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch9MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch9MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch9MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch9MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch9MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch9MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch9MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				checkBox9->Enabled = false;
//				if(m->ch9MixSettings_9 == 1){
//					checkBox9->Checked = true;
//				}
//				else {
//					checkBox9->Checked = false;
//				}
				if(m->ch9MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch9MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch9MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch9MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch9MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch9MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch9MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch9MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch9MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch9MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch9MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch9MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch9MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch9MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch9MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch9MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 10){
				if(m->ch10MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch10MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch10MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch10MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch10MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch10MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch10MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch10MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch10MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				checkBox10->Enabled = false;
				//if(m->ch10MixSettings_10 == 1){
				//	checkBox10->Checked = true;
				//}
				//else {
				//	checkBox10->Checked = false;
				//}
				if(m->ch10MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch10MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch10MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch10MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch10MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch10MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch10MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch10MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch10MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch10MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch10MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch10MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch10MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch10MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch10MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 11){
				if(m->ch11MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch11MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch11MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch11MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch11MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch11MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch11MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch11MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch11MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch11MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				checkBox11->Enabled = false;
				//if(m->ch11MixSettings_11 == 1){
				//	checkBox11->Checked = true;
				//}
				//else {
				//	checkBox11->Checked = false;
				//}
				if(m->ch11MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch11MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch11MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch11MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch11MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch11MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch11MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch11MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch11MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch11MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch11MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch11MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch11MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch11MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 12){
				if(m->ch12MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch12MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch12MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch12MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch12MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch12MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch12MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch12MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch12MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch12MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch12MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				checkBox12->Enabled = false;
				//if(m->ch12MixSettings_12 == 1){
				//	checkBox12->Checked = true;
				//}
				//else {
				//	checkBox12->Checked = false;
				//}
				if(m->ch12MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch12MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch12MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch12MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch12MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch12MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch12MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch12MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch12MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch12MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch12MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch12MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch12MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 13){
				if(m->ch13MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch13MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch13MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch13MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch13MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch13MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch13MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch13MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch13MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch13MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch13MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch13MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				checkBox13->Enabled = false;
				//if(m->ch13MixSettings_13 == 1){
				//	checkBox13->Checked = true;
				//}
				//else {
				//	checkBox13->Checked = false;
				//}
				if(m->ch13MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch13MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch13MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch13MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch13MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch13MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch13MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch13MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch13MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch13MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch13MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch13MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 14){
				if(m->ch14MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch14MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch14MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch14MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch14MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch14MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch14MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch14MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch14MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch14MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch14MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch14MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch14MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				checkBox14->Enabled = false;
				//if(m->ch14MixSettings_14 == 1){
				//	checkBox14->Checked = true;
				//}
				//else {
				//	checkBox14->Checked = false;
				//}
				if(m->ch14MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch14MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch14MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch14MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch14MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch14MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch14MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch14MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch14MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch14MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch14MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 15){
				if(m->ch15MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch15MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch15MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch15MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch15MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch15MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch15MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch15MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch15MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch15MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch15MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch15MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch15MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch15MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				checkBox15->Enabled = false;
				//if(m->ch15MixSettings_15 == 1){
				//	checkBox15->Checked = true;
				//}
				//else {
				//	checkBox15->Checked = false;
				//}
				if(m->ch15MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch15MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch15MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch15MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch15MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch15MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch15MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch15MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch15MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch15MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 16){
				if(m->ch16MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch16MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch16MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch16MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch16MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch16MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch16MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch16MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch16MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch16MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch16MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch16MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch16MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch16MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch16MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				checkBox16->Enabled = false;
				//if(m->ch16MixSettings_16 == 1){
				//	checkBox16->Checked = true;
				//}
				//else {
				//	checkBox16->Checked = false;
				//}
				if(m->ch16MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch16MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch16MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch16MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch16MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch16MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch16MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch16MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch16MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 17){
				if(m->ch17MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch17MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch17MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch17MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch17MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch17MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch17MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch17MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch17MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch17MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch17MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch17MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch17MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch17MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch17MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch17MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				checkBox17->Enabled = false;
				//if(m->ch17MixSettings_17 == 1){
				//	checkBox17->Checked = true;
				//}
				//else {
				//	checkBox17->Checked = false;
				//}
				if(m->ch17MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch17MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch17MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch17MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch17MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch17MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch17MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch17MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 18){
				if(m->ch18MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch18MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch18MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch18MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch18MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch18MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch18MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch18MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch18MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch18MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch18MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch18MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch18MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch18MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch18MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch18MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch18MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				checkBox18->Enabled = false;
				//if(m->ch18MixSettings_18 == 1){
				//	checkBox18->Checked = true;
				//}
				//else {
				//	checkBox18->Checked = false;
				//}
				if(m->ch18MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch18MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch18MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch18MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch18MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch18MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch18MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 19){
				if(m->ch19MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch19MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch19MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch19MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch19MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch19MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch19MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch19MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch19MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch19MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch19MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch19MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch19MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch19MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch19MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch19MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch19MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch19MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				checkBox19->Enabled = false;
				//if(m->ch19MixSettings_19 == 1){
				//	checkBox19->Checked = true;
				//}
				//else {
				//	checkBox19->Checked = false;
				//}
				if(m->ch19MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch19MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch19MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch19MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch19MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch19MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 20){
				if(m->ch20MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch20MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch20MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch20MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch20MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch20MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch20MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch20MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch20MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch20MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch20MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch20MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch20MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch20MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch20MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch20MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch20MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch20MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch20MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				checkBox20->Enabled = false;
				//if(m->ch20MixSettings_20 == 1){
				//	checkBox20->Checked = true;
				//}
				//else {
				//	checkBox20->Checked = false;
				//}
				if(m->ch20MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch20MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch20MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch20MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch20MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 21){
				if(m->ch21MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch21MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch21MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch21MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch21MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch21MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch21MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch21MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch21MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch21MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch21MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch21MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch21MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch21MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch21MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch21MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch21MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch21MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch21MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch21MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				checkBox21->Enabled = false;
				//if(m->ch21MixSettings_21 == 1){
				//	checkBox21->Checked = true;
				//}
				//else {
				//	checkBox21->Checked = false;
				//}
				if(m->ch21MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch21MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch21MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch21MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 22){
				if(m->ch22MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch22MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch22MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch22MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch22MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch22MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch22MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch22MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch22MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch22MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch22MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch22MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch22MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch22MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch22MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch22MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch22MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch22MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch22MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch22MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch22MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				checkBox22->Enabled = false;
				//if(m->ch22MixSettings_22 == 1){
				//	checkBox22->Checked = true;
				//}
				//else {
				//	checkBox22->Checked = false;
				//}
				if(m->ch22MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch22MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch22MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 23){
				if(m->ch23MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch23MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch23MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch23MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch23MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch23MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch23MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch23MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch23MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch23MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch23MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch23MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch23MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch23MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch23MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch23MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch23MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch23MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch23MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch23MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch23MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch23MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				checkBox23->Enabled = false;
				//if(m->ch23MixSettings_23 == 1){
				//	checkBox23->Checked = true;
				//}
				//else {
				//	checkBox23->Checked = false;
				//}
				if(m->ch23MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				if(m->ch23MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 24){
				if(m->ch24MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch24MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch24MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch24MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch24MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch24MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch24MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch24MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}

				if(m->ch24MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch24MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch24MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch24MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch24MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch24MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch24MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch24MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch24MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch24MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch24MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch24MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch24MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch24MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch24MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				checkBox24->Enabled = false;
				//if(m->ch24MixSettings_24 == 1){
				//	checkBox24->Checked = true;
				//}
				//else {
				//	checkBox24->Checked = false;
				//}
				if(m->ch24MixSettings_25 == 1){
					checkBox25->Checked = true;
				}
				else {
					checkBox25->Checked = false;
				}
			 }
			 else if(currentChannel == 25){
				if(m->ch25MixSettings_1 == 1){
					checkBox1->Checked = true;
				}
				else {
					checkBox1->Checked = false;
				}
				if(m->ch25MixSettings_2 == 1){
					checkBox2->Checked = true;
				}
				else {
					checkBox2->Checked = false;
				}
				if(m->ch25MixSettings_3 == 1){
					checkBox3->Checked = true;
				}
				else {
					checkBox3->Checked = false;
				}
				if(m->ch25MixSettings_4 == 1){
					checkBox4->Checked = true;
				}
				else {
					checkBox4->Checked = false;
				}
				if(m->ch25MixSettings_5 == 1){
					checkBox5->Checked = true;
				}
				else {
					checkBox5->Checked = false;
				}
				if(m->ch25MixSettings_6 == 1){
					checkBox6->Checked = true;
				}
				else {
					checkBox6->Checked = false;
				}
				if(m->ch25MixSettings_7 == 1){
					checkBox7->Checked = true;
				}
				else {
					checkBox7->Checked = false;
				}
				if(m->ch25MixSettings_8 == 1){
					checkBox8->Checked = true;
				}
				else {
					checkBox8->Checked = false;
				}
				if(m->ch25MixSettings_9 == 1){
					checkBox9->Checked = true;
				}
				else {
					checkBox9->Checked = false;
				}
				if(m->ch25MixSettings_10 == 1){
					checkBox10->Checked = true;
				}
				else {
					checkBox10->Checked = false;
				}
				if(m->ch25MixSettings_11 == 1){
					checkBox11->Checked = true;
				}
				else {
					checkBox11->Checked = false;
				}
				if(m->ch25MixSettings_12 == 1){
					checkBox12->Checked = true;
				}
				else {
					checkBox12->Checked = false;
				}
				if(m->ch25MixSettings_13 == 1){
					checkBox13->Checked = true;
				}
				else {
					checkBox13->Checked = false;
				}
				if(m->ch25MixSettings_14 == 1){
					checkBox14->Checked = true;
				}
				else {
					checkBox14->Checked = false;
				}
				if(m->ch25MixSettings_15 == 1){
					checkBox15->Checked = true;
				}
				else {
					checkBox15->Checked = false;
				}
				if(m->ch25MixSettings_16 == 1){
					checkBox16->Checked = true;
				}
				else {
					checkBox16->Checked = false;
				}
				if(m->ch25MixSettings_17 == 1){
					checkBox17->Checked = true;
				}
				else {
					checkBox17->Checked = false;
				}
				if(m->ch25MixSettings_18 == 1){
					checkBox18->Checked = true;
				}
				else {
					checkBox18->Checked = false;
				}
				if(m->ch25MixSettings_19 == 1){
					checkBox19->Checked = true;
				}
				else {
					checkBox19->Checked = false;
				}
				if(m->ch25MixSettings_20 == 1){
					checkBox20->Checked = true;
				}
				else {
					checkBox20->Checked = false;
				}
				if(m->ch25MixSettings_21 == 1){
					checkBox21->Checked = true;
				}
				else {
					checkBox21->Checked = false;
				}
				if(m->ch25MixSettings_22 == 1){
					checkBox22->Checked = true;
				}
				else {
					checkBox22->Checked = false;
				}
				if(m->ch25MixSettings_23 == 1){
					checkBox23->Checked = true;
				}
				else {
					checkBox23->Checked = false;
				}
				if(m->ch25MixSettings_24 == 1){
					checkBox24->Checked = true;
				}
				else {
					checkBox24->Checked = false;
				}
				checkBox25->Enabled = false;
				//if(m->ch25MixSettings_25 == 1){
				//	checkBox25->Checked = true;
				//}
				//else {
				//	checkBox25->Checked = false;
				//}
			 }
		 }

//clear button pressed
private: System::Void button3_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 checkBox1->Checked = false;
			 checkBox2->Checked = false;
			 checkBox3->Checked = false;
			 checkBox4->Checked = false;
			 checkBox5->Checked = false;
			 checkBox6->Checked = false;
			 checkBox7->Checked = false;
			 checkBox8->Checked = false;
			 checkBox9->Checked = false;
			 checkBox10->Checked = false;
			 checkBox11->Checked = false;
			 checkBox12->Checked = false;
			 checkBox13->Checked = false;
			 checkBox14->Checked = false;
			 checkBox15->Checked = false;
			 checkBox16->Checked = false;
			 checkBox17->Checked = false;
			 checkBox18->Checked = false;
			 checkBox19->Checked = false;
			 checkBox20->Checked = false;
			 checkBox21->Checked = false;
			 checkBox22->Checked = false;
			 checkBox23->Checked = false;
			 checkBox24->Checked = false;
			 checkBox25->Checked = false;

			 if(currentChannel == 1){
				m->ch1MixSettings_1 = 0;
				m->ch1MixSettings_2 = 0;
				m->ch1MixSettings_3 = 0;
				m->ch1MixSettings_3 = 0;
				m->ch1MixSettings_5 = 0;
				m->ch1MixSettings_6 = 0;
				m->ch1MixSettings_7 = 0;
				m->ch1MixSettings_8 = 0;
				m->ch1MixSettings_9 = 0;
				m->ch1MixSettings_10 = 0;
				m->ch1MixSettings_11 = 0;
				m->ch1MixSettings_12 = 0;
				m->ch1MixSettings_13 = 0;
				m->ch1MixSettings_14 = 0;
				m->ch1MixSettings_15 = 0;
				m->ch1MixSettings_16 = 0;
				m->ch1MixSettings_17 = 0;
				m->ch1MixSettings_18 = 0;
				m->ch1MixSettings_19 = 0;
				m->ch1MixSettings_20 = 0;
				m->ch1MixSettings_21 = 0;
				m->ch1MixSettings_22 = 0;
				m->ch1MixSettings_23 = 0;
				m->ch1MixSettings_24 = 0;
				m->ch1MixSettings_25 = 0;
			 }
			 else if(currentChannel == 2){
				m->ch2MixSettings_1 = 0;
				m->ch2MixSettings_2 = 0;
				m->ch2MixSettings_3 = 0;
				m->ch2MixSettings_4 = 0;
				m->ch2MixSettings_5 = 0;
				m->ch2MixSettings_6 = 0;
				m->ch2MixSettings_7 = 0;
				m->ch2MixSettings_8 = 0;
				m->ch2MixSettings_9 = 0;
				m->ch2MixSettings_10 = 0;
				m->ch2MixSettings_11 = 0;
				m->ch2MixSettings_12 = 0;
				m->ch2MixSettings_13 = 0;
				m->ch2MixSettings_14 = 0;
				m->ch2MixSettings_15 = 0;
				m->ch2MixSettings_16 = 0;
				m->ch2MixSettings_17 = 0;
				m->ch2MixSettings_18 = 0;
				m->ch2MixSettings_19 = 0;
				m->ch2MixSettings_20 = 0;
				m->ch2MixSettings_21 = 0;
				m->ch2MixSettings_22 = 0;
				m->ch2MixSettings_23 = 0;
				m->ch2MixSettings_24 = 0;
				m->ch2MixSettings_25 = 0;
			 }
			 else if(currentChannel == 3){
				m->ch3MixSettings_1 = 0;
				m->ch3MixSettings_2 = 0;
				m->ch3MixSettings_3 = 0;
				m->ch3MixSettings_4 = 0;
				m->ch3MixSettings_5 = 0;
				m->ch3MixSettings_6 = 0;
				m->ch3MixSettings_7 = 0;
				m->ch3MixSettings_8 = 0;
				m->ch3MixSettings_9 = 0;
				m->ch3MixSettings_10 = 0;
				m->ch3MixSettings_11 = 0;
				m->ch3MixSettings_12 = 0;
				m->ch3MixSettings_13 = 0;
				m->ch3MixSettings_14 = 0;
				m->ch3MixSettings_15 = 0;
				m->ch3MixSettings_16 = 0;
				m->ch3MixSettings_17 = 0;
				m->ch3MixSettings_18 = 0;
				m->ch3MixSettings_19 = 0;
				m->ch3MixSettings_20 = 0;
				m->ch3MixSettings_21 = 0;
				m->ch3MixSettings_22 = 0;
				m->ch3MixSettings_23 = 0;
				m->ch3MixSettings_24 = 0;
				m->ch3MixSettings_25 = 0;
			 }
			 else if(currentChannel == 4){
				m->ch4MixSettings_1 = 0;
				m->ch4MixSettings_2 = 0;
				m->ch4MixSettings_3 = 0;
				m->ch4MixSettings_4 = 0;
				m->ch4MixSettings_5 = 0;
				m->ch4MixSettings_6 = 0;
				m->ch4MixSettings_7 = 0;
				m->ch4MixSettings_8 = 0;
				m->ch4MixSettings_9 = 0;
				m->ch4MixSettings_10 = 0;
				m->ch4MixSettings_11 = 0;
				m->ch4MixSettings_12 = 0;
				m->ch4MixSettings_13 = 0;
				m->ch4MixSettings_14 = 0;
				m->ch4MixSettings_15 = 0;
				m->ch4MixSettings_16 = 0;
				m->ch4MixSettings_17 = 0;
				m->ch4MixSettings_18 = 0;
				m->ch4MixSettings_19 = 0;
				m->ch4MixSettings_20 = 0;
				m->ch4MixSettings_21 = 0;
				m->ch4MixSettings_22 = 0;
				m->ch4MixSettings_23 = 0;
				m->ch4MixSettings_24 = 0;
				m->ch4MixSettings_25 = 0;
			 }
			 else if(currentChannel == 5){
				m->ch5MixSettings_1 = 0;
				m->ch5MixSettings_2 = 0;
				m->ch5MixSettings_3 = 0;
				m->ch5MixSettings_4 = 0;
				m->ch5MixSettings_5 = 0;
				m->ch5MixSettings_6 = 0;
				m->ch5MixSettings_7 = 0;
				m->ch5MixSettings_8 = 0;
				m->ch5MixSettings_9 = 0;
				m->ch5MixSettings_10 = 0;
				m->ch5MixSettings_11 = 0;
				m->ch5MixSettings_12 = 0;
				m->ch5MixSettings_13 = 0;
				m->ch5MixSettings_14 = 0;
				m->ch5MixSettings_15 = 0;
				m->ch5MixSettings_16 = 0;
				m->ch5MixSettings_17 = 0;
				m->ch5MixSettings_18 = 0;
				m->ch5MixSettings_19 = 0;
				m->ch5MixSettings_20 = 0;
				m->ch5MixSettings_21 = 0;
				m->ch5MixSettings_22 = 0;
				m->ch5MixSettings_23 = 0;
				m->ch5MixSettings_24 = 0;
				m->ch5MixSettings_25 = 0;
			 }
			 else if(currentChannel == 6){
				m->ch6MixSettings_1 = 0;
				m->ch6MixSettings_2 = 0;
				m->ch6MixSettings_3 = 0;
				m->ch6MixSettings_4 = 0;
				m->ch6MixSettings_5 = 0;
				m->ch6MixSettings_6 = 0;
				m->ch6MixSettings_7 = 0;
				m->ch6MixSettings_8 = 0;
				m->ch6MixSettings_9 = 0;
				m->ch6MixSettings_10 = 0;
				m->ch6MixSettings_11 = 0;
				m->ch6MixSettings_12 = 0;
				m->ch6MixSettings_13 = 0;
				m->ch6MixSettings_14 = 0;
				m->ch6MixSettings_15 = 0;
				m->ch6MixSettings_16 = 0;
				m->ch6MixSettings_17 = 0;
				m->ch6MixSettings_18 = 0;
				m->ch6MixSettings_19 = 0;
				m->ch6MixSettings_20 = 0;
				m->ch6MixSettings_21 = 0;
				m->ch6MixSettings_22 = 0;
				m->ch6MixSettings_23 = 0;
				m->ch6MixSettings_24 = 0;
				m->ch6MixSettings_25 = 0;
			 }
			 else if(currentChannel == 7){
				m->ch7MixSettings_1 = 0;
				m->ch7MixSettings_2 = 0;
				m->ch7MixSettings_3 = 0;
				m->ch7MixSettings_4 = 0;
				m->ch7MixSettings_5 = 0;
				m->ch7MixSettings_6 = 0;
				m->ch7MixSettings_7 = 0;
				m->ch7MixSettings_8 = 0;
				m->ch7MixSettings_9 = 0;
				m->ch7MixSettings_10 = 0;
				m->ch7MixSettings_11 = 0;
				m->ch7MixSettings_12 = 0;
				m->ch7MixSettings_13 = 0;
				m->ch7MixSettings_14 = 0;
				m->ch7MixSettings_15 = 0;
				m->ch7MixSettings_16 = 0;
				m->ch7MixSettings_17 = 0;
				m->ch7MixSettings_18 = 0;
				m->ch7MixSettings_19 = 0;
				m->ch7MixSettings_20 = 0;
				m->ch7MixSettings_21 = 0;
				m->ch7MixSettings_22 = 0;
				m->ch7MixSettings_23 = 0;
				m->ch7MixSettings_24 = 0;
				m->ch7MixSettings_25 = 0;
			 }
			 else if(currentChannel == 8){
				m->ch8MixSettings_1 = 0;
				m->ch8MixSettings_2 = 0;
				m->ch8MixSettings_3 = 0;
				m->ch8MixSettings_4 = 0;
				m->ch8MixSettings_5 = 0;
				m->ch8MixSettings_6 = 0;
				m->ch8MixSettings_7 = 0;
				m->ch8MixSettings_8 = 0;
				m->ch8MixSettings_9 = 0;
				m->ch8MixSettings_10 = 0;
				m->ch8MixSettings_11 = 0;
				m->ch8MixSettings_12 = 0;
				m->ch8MixSettings_13 = 0;
				m->ch8MixSettings_14 = 0;
				m->ch8MixSettings_15 = 0;
				m->ch8MixSettings_16 = 0;
				m->ch8MixSettings_17 = 0;
				m->ch8MixSettings_18 = 0;
				m->ch8MixSettings_19 = 0;
				m->ch8MixSettings_20 = 0;
				m->ch8MixSettings_21 = 0;
				m->ch8MixSettings_22 = 0;
				m->ch8MixSettings_23 = 0;
				m->ch8MixSettings_24 = 0;
				m->ch8MixSettings_25 = 0;
			 }
			 else if(currentChannel == 9){
				m->ch9MixSettings_1 = 0;
				m->ch9MixSettings_2 = 0;
				m->ch9MixSettings_3 = 0;
				m->ch9MixSettings_4 = 0;
				m->ch9MixSettings_5 = 0;
				m->ch9MixSettings_6 = 0;
				m->ch9MixSettings_7 = 0;
				m->ch9MixSettings_8 = 0;
				m->ch9MixSettings_9 = 0;
				m->ch9MixSettings_10 = 0;
				m->ch9MixSettings_11 = 0;
				m->ch9MixSettings_12 = 0;
				m->ch9MixSettings_13 = 0;
				m->ch9MixSettings_14 = 0;
				m->ch9MixSettings_15 = 0;
				m->ch9MixSettings_16 = 0;
				m->ch9MixSettings_17 = 0;
				m->ch9MixSettings_18 = 0;
				m->ch9MixSettings_19 = 0;
				m->ch9MixSettings_20 = 0;
				m->ch9MixSettings_21 = 0;
				m->ch9MixSettings_22 = 0;
				m->ch9MixSettings_23 = 0;
				m->ch9MixSettings_24 = 0;
				m->ch9MixSettings_25 = 0;
			 }
			 else if(currentChannel == 10){
				m->ch10MixSettings_1 = 0;
				m->ch10MixSettings_2 = 0;
				m->ch10MixSettings_3 = 0;
				m->ch10MixSettings_4 = 0;
				m->ch10MixSettings_5 = 0;
				m->ch10MixSettings_6 = 0;
				m->ch10MixSettings_7 = 0;
				m->ch10MixSettings_8 = 0;
				m->ch10MixSettings_9 = 0;
				m->ch10MixSettings_10 = 0;
				m->ch10MixSettings_11 = 0;
				m->ch10MixSettings_12 = 0;
				m->ch10MixSettings_13 = 0;
				m->ch10MixSettings_14 = 0;
				m->ch10MixSettings_15 = 0;
				m->ch10MixSettings_16 = 0;
				m->ch10MixSettings_17 = 0;
				m->ch10MixSettings_18 = 0;
				m->ch10MixSettings_19 = 0;
				m->ch10MixSettings_20 = 0;
				m->ch10MixSettings_21 = 0;
				m->ch10MixSettings_22 = 0;
				m->ch10MixSettings_23 = 0;
				m->ch10MixSettings_24 = 0;
				m->ch10MixSettings_25 = 0;
			 }
			 else if(currentChannel == 11){
				m->ch11MixSettings_1 = 0;
				m->ch11MixSettings_2 = 0;
				m->ch11MixSettings_3 = 0;
				m->ch11MixSettings_4 = 0;
				m->ch11MixSettings_5 = 0;
				m->ch11MixSettings_6 = 0;
				m->ch11MixSettings_7 = 0;
				m->ch11MixSettings_8 = 0;
				m->ch11MixSettings_9 = 0;
				m->ch11MixSettings_10 = 0;
				m->ch11MixSettings_11 = 0;
				m->ch11MixSettings_12 = 0;
				m->ch11MixSettings_13 = 0;
				m->ch11MixSettings_14 = 0;
				m->ch11MixSettings_15 = 0;
				m->ch11MixSettings_16 = 0;
				m->ch11MixSettings_17 = 0;
				m->ch11MixSettings_18 = 0;
				m->ch11MixSettings_19 = 0;
				m->ch11MixSettings_20 = 0;
				m->ch11MixSettings_21 = 0;
				m->ch11MixSettings_22 = 0;
				m->ch11MixSettings_23 = 0;
				m->ch11MixSettings_24 = 0;
				m->ch11MixSettings_25 = 0;
			 }
			 else if(currentChannel == 12){
				m->ch12MixSettings_1 = 0;
				m->ch12MixSettings_2 = 0;
				m->ch12MixSettings_3 = 0;
				m->ch12MixSettings_4 = 0;
				m->ch12MixSettings_5 = 0;
				m->ch12MixSettings_6 = 0;
				m->ch12MixSettings_7 = 0;
				m->ch12MixSettings_8 = 0;
				m->ch12MixSettings_9 = 0;
				m->ch12MixSettings_10 = 0;
				m->ch12MixSettings_11 = 0;
				m->ch12MixSettings_12 = 0;
				m->ch12MixSettings_13 = 0;
				m->ch12MixSettings_14 = 0;
				m->ch12MixSettings_15 = 0;
				m->ch12MixSettings_16 = 0;
				m->ch12MixSettings_17 = 0;
				m->ch12MixSettings_18 = 0;
				m->ch12MixSettings_19 = 0;
				m->ch12MixSettings_20 = 0;
				m->ch12MixSettings_21 = 0;
				m->ch12MixSettings_22 = 0;
				m->ch12MixSettings_23 = 0;
				m->ch12MixSettings_24 = 0;
				m->ch12MixSettings_25 = 0;
			 }
			 else if(currentChannel == 13){
				m->ch13MixSettings_1 = 0;
				m->ch13MixSettings_2 = 0;
				m->ch13MixSettings_3 = 0;
				m->ch13MixSettings_4 = 0;
				m->ch13MixSettings_5 = 0;
				m->ch13MixSettings_6 = 0;
				m->ch13MixSettings_7 = 0;
				m->ch13MixSettings_8 = 0;
				m->ch13MixSettings_9 = 0;
				m->ch13MixSettings_10 = 0;
				m->ch13MixSettings_11 = 0;
				m->ch13MixSettings_12 = 0;
				m->ch13MixSettings_13 = 0;
				m->ch13MixSettings_14 = 0;
				m->ch13MixSettings_15 = 0;
				m->ch13MixSettings_16 = 0;
				m->ch13MixSettings_17 = 0;
				m->ch13MixSettings_18 = 0;
				m->ch13MixSettings_19 = 0;
				m->ch13MixSettings_20 = 0;
				m->ch13MixSettings_21 = 0;
				m->ch13MixSettings_22 = 0;
				m->ch13MixSettings_23 = 0;
				m->ch13MixSettings_24 = 0;
				m->ch13MixSettings_25 = 0;
			 }
			 else if(currentChannel == 14){
				m->ch14MixSettings_1 = 0;
				m->ch14MixSettings_2 = 0;
				m->ch14MixSettings_3 = 0;
				m->ch14MixSettings_4 = 0;
				m->ch14MixSettings_5 = 0;
				m->ch14MixSettings_6 = 0;
				m->ch14MixSettings_7 = 0;
				m->ch14MixSettings_8 = 0;
				m->ch14MixSettings_9 = 0;
				m->ch14MixSettings_10 = 0;
				m->ch14MixSettings_11 = 0;
				m->ch14MixSettings_12 = 0;
				m->ch14MixSettings_13 = 0;
				m->ch14MixSettings_14 = 0;
				m->ch14MixSettings_15 = 0;
				m->ch14MixSettings_16 = 0;
				m->ch14MixSettings_17 = 0;
				m->ch14MixSettings_18 = 0;
				m->ch14MixSettings_19 = 0;
				m->ch14MixSettings_20 = 0;
				m->ch14MixSettings_21 = 0;
				m->ch14MixSettings_22 = 0;
				m->ch14MixSettings_23 = 0;
				m->ch14MixSettings_24 = 0;
				m->ch14MixSettings_25 = 0;
			 }
			 else if(currentChannel == 15){
				m->ch15MixSettings_1 = 0;
				m->ch15MixSettings_2 = 0;
				m->ch15MixSettings_3 = 0;
				m->ch15MixSettings_4 = 0;
				m->ch15MixSettings_5 = 0;
				m->ch15MixSettings_6 = 0;
				m->ch15MixSettings_7 = 0;
				m->ch15MixSettings_8 = 0;
				m->ch15MixSettings_9 = 0;
				m->ch15MixSettings_10 = 0;
				m->ch15MixSettings_11 = 0;
				m->ch15MixSettings_12 = 0;
				m->ch15MixSettings_13 = 0;
				m->ch15MixSettings_14 = 0;
				m->ch15MixSettings_15 = 0;
				m->ch15MixSettings_16 = 0;
				m->ch15MixSettings_17 = 0;
				m->ch15MixSettings_18 = 0;
				m->ch15MixSettings_19 = 0;
				m->ch15MixSettings_20 = 0;
				m->ch15MixSettings_21 = 0;
				m->ch15MixSettings_22 = 0;
				m->ch15MixSettings_23 = 0;
				m->ch15MixSettings_24 = 0;
				m->ch15MixSettings_25 = 0;
			 }
			 else if(currentChannel == 16){
				m->ch16MixSettings_1 = 0;
				m->ch16MixSettings_2 = 0;
				m->ch16MixSettings_3 = 0;
				m->ch16MixSettings_4 = 0;
				m->ch16MixSettings_5 = 0;
				m->ch16MixSettings_6 = 0;
				m->ch16MixSettings_7 = 0;
				m->ch16MixSettings_8 = 0;
				m->ch16MixSettings_9 = 0;
				m->ch16MixSettings_10 = 0;
				m->ch16MixSettings_11 = 0;
				m->ch16MixSettings_12 = 0;
				m->ch16MixSettings_13 = 0;
				m->ch16MixSettings_14 = 0;
				m->ch16MixSettings_15 = 0;
				m->ch16MixSettings_16 = 0;
				m->ch16MixSettings_17 = 0;
				m->ch16MixSettings_18 = 0;
				m->ch16MixSettings_19 = 0;
				m->ch16MixSettings_20 = 0;
				m->ch16MixSettings_21 = 0;
				m->ch16MixSettings_22 = 0;
				m->ch16MixSettings_23 = 0;
				m->ch16MixSettings_24 = 0;
				m->ch16MixSettings_25 = 0;
			 }
			 else if(currentChannel == 17){
				m->ch17MixSettings_1 = 0;
				m->ch17MixSettings_2 = 0;
				m->ch17MixSettings_3 = 0;
				m->ch17MixSettings_4 = 0;
				m->ch17MixSettings_5 = 0;
				m->ch17MixSettings_6 = 0;
				m->ch17MixSettings_7 = 0;
				m->ch17MixSettings_8 = 0;
				m->ch17MixSettings_9 = 0;
				m->ch17MixSettings_10 = 0;
				m->ch17MixSettings_11 = 0;
				m->ch17MixSettings_12 = 0;
				m->ch17MixSettings_13 = 0;
				m->ch17MixSettings_14 = 0;
				m->ch17MixSettings_15 = 0;
				m->ch17MixSettings_16 = 0;
				m->ch17MixSettings_17 = 0;
				m->ch17MixSettings_18 = 0;
				m->ch17MixSettings_19 = 0;
				m->ch17MixSettings_20 = 0;
				m->ch17MixSettings_21 = 0;
				m->ch17MixSettings_22 = 0;
				m->ch17MixSettings_23 = 0;
				m->ch17MixSettings_24 = 0;
				m->ch17MixSettings_25 = 0;
			 }
			 else if(currentChannel == 18){
				m->ch18MixSettings_1 = 0;
				m->ch18MixSettings_2 = 0;
				m->ch18MixSettings_3 = 0;
				m->ch18MixSettings_4 = 0;
				m->ch18MixSettings_5 = 0;
				m->ch18MixSettings_6 = 0;
				m->ch18MixSettings_7 = 0;
				m->ch18MixSettings_8 = 0;
				m->ch18MixSettings_9 = 0;
				m->ch18MixSettings_10 = 0;
				m->ch18MixSettings_11 = 0;
				m->ch18MixSettings_12 = 0;
				m->ch18MixSettings_13 = 0;
				m->ch18MixSettings_14 = 0;
				m->ch18MixSettings_15 = 0;
				m->ch18MixSettings_16 = 0;
				m->ch18MixSettings_17 = 0;
				m->ch18MixSettings_18 = 0;
				m->ch18MixSettings_19 = 0;
				m->ch18MixSettings_20 = 0;
				m->ch18MixSettings_21 = 0;
				m->ch18MixSettings_22 = 0;
				m->ch18MixSettings_23 = 0;
				m->ch18MixSettings_24 = 0;
				m->ch18MixSettings_25 = 0;
			 }
			 else if(currentChannel == 19){
				m->ch19MixSettings_1 = 0;
				m->ch19MixSettings_2 = 0;
				m->ch19MixSettings_3 = 0;
				m->ch19MixSettings_4 = 0;
				m->ch19MixSettings_5 = 0;
				m->ch19MixSettings_6 = 0;
				m->ch19MixSettings_7 = 0;
				m->ch19MixSettings_8 = 0;
				m->ch19MixSettings_9 = 0;
				m->ch19MixSettings_10 = 0;
				m->ch19MixSettings_11 = 0;
				m->ch19MixSettings_12 = 0;
				m->ch19MixSettings_13 = 0;
				m->ch19MixSettings_14 = 0;
				m->ch19MixSettings_15 = 0;
				m->ch19MixSettings_16 = 0;
				m->ch19MixSettings_17 = 0;
				m->ch19MixSettings_18 = 0;
				m->ch19MixSettings_19 = 0;
				m->ch19MixSettings_20 = 0;
				m->ch19MixSettings_21 = 0;
				m->ch19MixSettings_22 = 0;
				m->ch19MixSettings_23 = 0;
				m->ch19MixSettings_24 = 0;
				m->ch19MixSettings_25 = 0;
			 }
			 else if(currentChannel == 20){
				m->ch20MixSettings_1 = 0;
				m->ch20MixSettings_2 = 0;
				m->ch20MixSettings_3 = 0;
				m->ch20MixSettings_4 = 0;
				m->ch20MixSettings_5 = 0;
				m->ch20MixSettings_6 = 0;
				m->ch20MixSettings_7 = 0;
				m->ch20MixSettings_8 = 0;
				m->ch20MixSettings_9 = 0;
				m->ch20MixSettings_10 = 0;
				m->ch20MixSettings_11 = 0;
				m->ch20MixSettings_12 = 0;
				m->ch20MixSettings_13 = 0;
				m->ch20MixSettings_14 = 0;
				m->ch20MixSettings_15 = 0;
				m->ch20MixSettings_16 = 0;
				m->ch20MixSettings_17 = 0;
				m->ch20MixSettings_18 = 0;
				m->ch20MixSettings_19 = 0;
				m->ch20MixSettings_20 = 0;
				m->ch20MixSettings_21 = 0;
				m->ch20MixSettings_22 = 0;
				m->ch20MixSettings_23 = 0;
				m->ch20MixSettings_24 = 0;
				m->ch20MixSettings_25 = 0;
			 }
			 else if(currentChannel == 21){
				m->ch21MixSettings_1 = 0;
				m->ch21MixSettings_2 = 0;
				m->ch21MixSettings_3 = 0;
				m->ch21MixSettings_4 = 0;
				m->ch21MixSettings_5 = 0;
				m->ch21MixSettings_6 = 0;
				m->ch21MixSettings_7 = 0;
				m->ch21MixSettings_8 = 0;
				m->ch21MixSettings_9 = 0;
				m->ch21MixSettings_10 = 0;
				m->ch21MixSettings_11 = 0;
				m->ch21MixSettings_12 = 0;
				m->ch21MixSettings_13 = 0;
				m->ch21MixSettings_14 = 0;
				m->ch21MixSettings_15 = 0;
				m->ch21MixSettings_16 = 0;
				m->ch21MixSettings_17 = 0;
				m->ch21MixSettings_18 = 0;
				m->ch21MixSettings_19 = 0;
				m->ch21MixSettings_20 = 0;
				m->ch21MixSettings_21 = 0;
				m->ch21MixSettings_22 = 0;
				m->ch21MixSettings_23 = 0;
				m->ch21MixSettings_24 = 0;
				m->ch21MixSettings_25 = 0;
			 }
			 else if(currentChannel == 22){
				m->ch22MixSettings_1 = 0;
				m->ch22MixSettings_2 = 0;
				m->ch22MixSettings_3 = 0;
				m->ch22MixSettings_4 = 0;
				m->ch22MixSettings_5 = 0;
				m->ch22MixSettings_6 = 0;
				m->ch22MixSettings_7 = 0;
				m->ch22MixSettings_8 = 0;
				m->ch22MixSettings_9 = 0;
				m->ch22MixSettings_10 = 0;
				m->ch22MixSettings_11 = 0;
				m->ch22MixSettings_12 = 0;
				m->ch22MixSettings_13 = 0;
				m->ch22MixSettings_14 = 0;
				m->ch22MixSettings_15 = 0;
				m->ch22MixSettings_16 = 0;
				m->ch22MixSettings_17 = 0;
				m->ch22MixSettings_18 = 0;
				m->ch22MixSettings_19 = 0;
				m->ch22MixSettings_20 = 0;
				m->ch22MixSettings_21 = 0;
				m->ch22MixSettings_22 = 0;
				m->ch22MixSettings_23 = 0;
				m->ch22MixSettings_24 = 0;
				m->ch22MixSettings_25 = 0;
			 }
			 else if(currentChannel == 23){
				m->ch23MixSettings_1 = 0;
				m->ch23MixSettings_2 = 0;
				m->ch23MixSettings_3 = 0;
				m->ch23MixSettings_4 = 0;
				m->ch23MixSettings_5 = 0;
				m->ch23MixSettings_6 = 0;
				m->ch23MixSettings_7 = 0;
				m->ch23MixSettings_8 = 0;
				m->ch23MixSettings_9 = 0;
				m->ch23MixSettings_10 = 0;
				m->ch23MixSettings_11 = 0;
				m->ch23MixSettings_12 = 0;
				m->ch23MixSettings_13 = 0;
				m->ch23MixSettings_14 = 0;
				m->ch23MixSettings_15 = 0;
				m->ch23MixSettings_16 = 0;
				m->ch23MixSettings_17 = 0;
				m->ch23MixSettings_18 = 0;
				m->ch23MixSettings_19 = 0;
				m->ch23MixSettings_20 = 0;
				m->ch23MixSettings_21 = 0;
				m->ch23MixSettings_22 = 0;
				m->ch23MixSettings_23 = 0;
				m->ch23MixSettings_24 = 0;
				m->ch23MixSettings_25 = 0;
			 }
			 else if(currentChannel == 24){
				m->ch24MixSettings_1 = 0;
				m->ch24MixSettings_2 = 0;
				m->ch24MixSettings_3 = 0;
				m->ch24MixSettings_4 = 0;
				m->ch24MixSettings_5 = 0;
				m->ch24MixSettings_6 = 0;
				m->ch24MixSettings_7 = 0;
				m->ch24MixSettings_8 = 0;
				m->ch24MixSettings_9 = 0;
				m->ch24MixSettings_10 = 0;
				m->ch24MixSettings_11 = 0;
				m->ch24MixSettings_12 = 0;
				m->ch24MixSettings_13 = 0;
				m->ch24MixSettings_14 = 0;
				m->ch24MixSettings_15 = 0;
				m->ch24MixSettings_16 = 0;
				m->ch24MixSettings_17 = 0;
				m->ch24MixSettings_18 = 0;
				m->ch24MixSettings_19 = 0;
				m->ch24MixSettings_20 = 0;
				m->ch24MixSettings_21 = 0;
				m->ch24MixSettings_22 = 0;
				m->ch24MixSettings_23 = 0;
				m->ch24MixSettings_24 = 0;
				m->ch24MixSettings_25 = 0;
			 }
			 else if(currentChannel == 25){
				m->ch25MixSettings_1 = 0;
				m->ch25MixSettings_2 = 0;
				m->ch25MixSettings_3 = 0;
				m->ch25MixSettings_4 = 0;
				m->ch25MixSettings_5 = 0;
				m->ch25MixSettings_6 = 0;
				m->ch25MixSettings_7 = 0;
				m->ch25MixSettings_8 = 0;
				m->ch25MixSettings_9 = 0;
				m->ch25MixSettings_10 = 0;
				m->ch25MixSettings_11 = 0;
				m->ch25MixSettings_12 = 0;
				m->ch25MixSettings_13 = 0;
				m->ch25MixSettings_14 = 0;
				m->ch25MixSettings_15 = 0;
				m->ch25MixSettings_16 = 0;
				m->ch25MixSettings_17 = 0;
				m->ch25MixSettings_18 = 0;
				m->ch25MixSettings_19 = 0;
				m->ch25MixSettings_20 = 0;
				m->ch25MixSettings_21 = 0;
				m->ch25MixSettings_22 = 0;
				m->ch25MixSettings_23 = 0;
				m->ch25MixSettings_24 = 0;
				m->ch25MixSettings_25 = 0;
			 }
		 }

		 void disablech10_25(){
			 checkBox10->Enabled = false;
			 checkBox11->Enabled = false;
			 checkBox12->Enabled = false;
			 checkBox13->Enabled = false;
			 checkBox14->Enabled = false;
			 checkBox15->Enabled = false;
			 checkBox16->Enabled = false;
			 checkBox17->Enabled = false;
			 checkBox18->Enabled = false;
			 checkBox19->Enabled = false;
			 checkBox20->Enabled = false;
			 checkBox21->Enabled = false;
			 checkBox22->Enabled = false;
			 checkBox23->Enabled = false;
			 checkBox24->Enabled = false;
			 checkBox25->Enabled = false;
		 }

		 void enablech10_25(){
			 checkBox10->Enabled = true;
			 checkBox11->Enabled = true;
			 checkBox12->Enabled = true;
			 checkBox13->Enabled = true;
			 checkBox14->Enabled = true;
			 checkBox15->Enabled = true;
			 checkBox16->Enabled = true;
			 checkBox17->Enabled = true;
			 checkBox18->Enabled = true;
			 checkBox19->Enabled = true;
			 checkBox20->Enabled = true;
			 checkBox21->Enabled = true;
			 checkBox22->Enabled = true;
			 checkBox23->Enabled = true;
			 checkBox24->Enabled = true;
			 checkBox25->Enabled = true;
		 }
};
}