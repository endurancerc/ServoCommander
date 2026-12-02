#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

#undef GetObject

namespace controllerGUI {
	public __gc class AboutFrame : public System::Windows::Forms::Form
	{
	public: 
		AboutFrame(void)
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
	private: System::Windows::Forms::Label *  label1;
	private: System::Windows::Forms::Label *  label2;
	private: System::Windows::Forms::Label *  label3;
	private: System::Windows::Forms::LinkLabel *  linkLabel1;
	private: System::Windows::Forms::Button *  button1;
	private: System::ComponentModel::Container* components;

		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager*  resources = (new System::ComponentModel::ComponentResourceManager(__typeof(AboutFrame)));
			this->label1 = (new System::Windows::Forms::Label());
			this->label2 = (new System::Windows::Forms::Label());
			this->label3 = (new System::Windows::Forms::Label());
			this->linkLabel1 = (new System::Windows::Forms::LinkLabel());
			this->button1 = (new System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label1.Image")));
			this->label1->Location = System::Drawing::Point(16, 16);
			this->label1->Name = S"label1";
			this->label1->Size = System::Drawing::Size(296, 80);
			this->label1->TabIndex = 0;
			// 
			// label2
			// 
			this->label2->Location = System::Drawing::Point(76, 112);
			this->label2->Name = S"label2";
			this->label2->Size = System::Drawing::Size(176, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = S"ServoCommander v1.6.1";
			this->label2->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// label3
			// 
			this->label3->Location = System::Drawing::Point(91, 128);
			this->label3->Name = S"label3";
			this->label3->Size = System::Drawing::Size(146, 28);
			this->label3->TabIndex = 2;
			this->label3->Text = S"©2011 Endurance R/C";
			this->label3->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// linkLabel1
			// 
			this->linkLabel1->Location = System::Drawing::Point(97, 168);
			this->linkLabel1->Name = S"linkLabel1";
			this->linkLabel1->Size = System::Drawing::Size(134, 16);
			this->linkLabel1->TabIndex = 3;
			this->linkLabel1->TabStop = true;
			this->linkLabel1->Text = S"www.endurance-rc.com";
			this->linkLabel1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->linkLabel1->LinkClicked += new System::Windows::Forms::LinkLabelLinkClickedEventHandler(this, &AboutFrame::linkLabel1_LinkClicked_1);
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(127, 194);
			this->button1->Name = S"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 4;
			this->button1->Text = S"Close";
			this->button1->Click += new System::EventHandler(this, &AboutFrame::button1_Click);
			// 
			// AboutFrame
			// 
			this->AutoScaleBaseSize = System::Drawing::Size(5, 13);
			this->ClientSize = System::Drawing::Size(328, 237);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->linkLabel1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Icon = (__try_cast<System::Drawing::Icon*  >(resources->GetObject(S"$this.Icon")));
			this->MaximizeBox = false;
			this->MaximumSize = System::Drawing::Size(336, 264);
			this->MinimumSize = System::Drawing::Size(336, 264);
			this->Name = S"AboutFrame";
			this->ShowInTaskbar = false;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = S"About";
			this->Load += new System::EventHandler(this, &AboutFrame::AboutFrame_Load);
			this->ResumeLayout(false);

		}		
	private: System::Void AboutFrame_Load(System::Object *  sender, System::EventArgs *  e)
			 {
				//linkLabel1->Links->Remove(linkLabel1->Links->get_Item(0));
				//linkLabel1->Links->Add(0, linkLabel1->Text->Length, S"http://www.endurance-rc.com");
			 }


	private: System::Void button1_Click(System::Object *  sender, System::EventArgs *  e)
			 {
				 this->Close();
			 }



private: System::Void linkLabel1_LinkClicked_1(System::Object*  sender, System::Windows::Forms::LinkLabelLinkClickedEventArgs*  e) {
				 //System::Diagnostics::ProcessStartInfo * sInfo = new System::Diagnostics::ProcessStartInfo(e->Link->LinkData->ToString());
				 //System::Diagnostics::Process::Start(sInfo);
				 System::Diagnostics::Process::Start("http://www.endurance-rc.com");
		 }
};
}