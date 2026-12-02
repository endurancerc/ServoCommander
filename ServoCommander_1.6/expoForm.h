#pragma once
#include "math.h"
#include "expoSettings.h"

//replicate this
//http://www.rmfm.org/dual_rates_and_exponential1.htm

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;



namespace controllerGUI
{
	public __gc class expoForm : public System::Windows::Forms::Form
	{

	int currentChannel;
	private: System::Windows::Forms::Label*  label6;
	private: System::Windows::Forms::Label*  label7;

	private: System::Windows::Forms::HScrollBar*  hScrollBar1;
	private: System::Windows::Forms::Panel*  panel1;
	private: System::Drawing::Pen* black;
	private: System::Drawing::Pen* black2;
	private: System::Drawing::Pen* red;
	private: System::Drawing::Pen* green;
	private: System::Drawing::Brush* blackBrush;
	private: System::Drawing::Graphics* formGraphics;
	private: System::Windows::Forms::Label*  label2;
	private: System::Windows::Forms::HScrollBar*  hScrollBar2;
	private: System::Windows::Forms::Label*  label3;
	private: System::Windows::Forms::Label*  label4;
	private: System::Windows::Forms::Label*  label5;
	private: System::Windows::Forms::Label*  label1;
	private: System::ComponentModel::IContainer*  components;


	expoSettings *eS;

	public: 
		expoForm(expoSettings *es)
		{
			eS = es;

	//		hScrollBar1->Value = ((eS->getChExponent() * 100)-1);

			InitializeComponent();

			//setstyle(ControlStyles.UserPaint, True);
			//setstyle(ControlStyles.AllPaintingInWmPaint, True);
			//setstyle(ControlStyles.DoubleBuffer, True);
			this->SetStyle(ControlStyles::UserPaint, true);
			this->SetStyle(ControlStyles::AllPaintingInWmPaint, true);
			this->SetStyle(ControlStyles::DoubleBuffer, true);
			//this->panel1->SetStyle(ControlStyles::UserPaint, true);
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


		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager*  resources = (new System::ComponentModel::ComponentResourceManager(__typeof(expoForm)));
			this->hScrollBar1 = (new System::Windows::Forms::HScrollBar());
			this->panel1 = (new System::Windows::Forms::Panel());
			this->label2 = (new System::Windows::Forms::Label());
			this->hScrollBar2 = (new System::Windows::Forms::HScrollBar());
			this->label3 = (new System::Windows::Forms::Label());
			this->label4 = (new System::Windows::Forms::Label());
			this->label5 = (new System::Windows::Forms::Label());
			this->label1 = (new System::Windows::Forms::Label());
			this->label6 = (new System::Windows::Forms::Label());
			this->label7 = (new System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// hScrollBar1
			// 
			this->hScrollBar1->LargeChange = 1;
			this->hScrollBar1->Location = System::Drawing::Point(66, 294);
			this->hScrollBar1->Name = S"hScrollBar1";
			this->hScrollBar1->Size = System::Drawing::Size(239, 16);
			this->hScrollBar1->TabIndex = 0;
			this->hScrollBar1->Scroll += new System::Windows::Forms::ScrollEventHandler(this, &expoForm::hScrollBar1_Scroll);
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::White;
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Location = System::Drawing::Point(57, 27);
			this->panel1->Name = S"panel1";
			this->panel1->Size = System::Drawing::Size(256, 256);
			this->panel1->TabIndex = 5;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(328, 297);
			this->label2->Name = S"label2";
			this->label2->Size = System::Drawing::Size(18, 13);
			this->label2->TabIndex = 7;
			this->label2->Text = S"x^";
			// 
			// hScrollBar2
			// 
			this->hScrollBar2->LargeChange = 1;
			this->hScrollBar2->Location = System::Drawing::Point(66, 327);
			this->hScrollBar2->Name = S"hScrollBar2";
			this->hScrollBar2->Size = System::Drawing::Size(239, 16);
			this->hScrollBar2->TabIndex = 8;
			this->hScrollBar2->Scroll += new System::Windows::Forms::ScrollEventHandler(this, &expoForm::hScrollBar2_Scroll);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(9, 294);
			this->label3->Name = S"label3";
			this->label3->Size = System::Drawing::Size(31, 13);
			this->label3->TabIndex = 9;
			this->label3->Text = S"Expo";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(9, 330);
			this->label4->Name = S"label4";
			this->label4->Size = System::Drawing::Size(45, 13);
			this->label4->TabIndex = 10;
			this->label4->Text = S"X Offset";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(328, 327);
			this->label5->Name = S"label5";
			this->label5->Size = System::Drawing::Size(13, 13);
			this->label5->TabIndex = 11;
			this->label5->Text = S"0";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(344, 297);
			this->label1->Name = S"label1";
			this->label1->Size = System::Drawing::Size(35, 13);
			this->label1->TabIndex = 6;
			this->label1->Text = S"label1";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(168, 10);
			this->label6->Name = S"label6";
			this->label6->Size = System::Drawing::Size(35, 13);
			this->label6->TabIndex = 12;
			this->label6->Text = S"Servo";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(319, 149);
			this->label7->Name = S"label7";
			this->label7->Size = System::Drawing::Size(31, 13);
			this->label7->TabIndex = 13;
			this->label7->Text = S"Input";
			// 
			// expoForm
			// 
			this->AutoScaleBaseSize = System::Drawing::Size(5, 13);
			this->ClientSize = System::Drawing::Size(381, 354);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->hScrollBar2);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->hScrollBar1);
			this->Icon = (__try_cast<System::Drawing::Icon*  >(resources->GetObject(S"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = S"expoForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = S"Expo Settings";
			this->Load += new System::EventHandler(this, &expoForm::expoForm_Load);
			this->Paint += new System::Windows::Forms::PaintEventHandler(this, &expoForm::expoForm_Paint);
			this->ResumeLayout(false);
			this->PerformLayout();

		}


private: System::Void expoForm_Load(System::Object *  sender, System::EventArgs *  e)
		 {
				green = new System::Drawing::Pen(System::Drawing::Color::Green, 3);
				blackBrush = new System::Drawing::SolidBrush(System::Drawing::Color::Black);			 
				black = new System::Drawing::Pen(System::Drawing::Color::Black);
				black2 = new System::Drawing::Pen(System::Drawing::Color::Black);
				black2->Width = 6;
				red = new System::Drawing::Pen(System::Drawing::Color::Red, 3);



				hScrollBar1->Value = (eS->getChExponent()*100)-100;
				label1->Text = hScrollBar1->Value.ToString();
			

				hScrollBar2->Value = eS->getChXoffset();
				label5->Text = hScrollBar2->Value.ToString();


				formGraphics = panel1->CreateGraphics();
		 }






	private: System::Void hScrollBar1_Scroll(System::Object*  sender, System::Windows::Forms::ScrollEventArgs*  e) {
				
				double temp = ((double)hScrollBar1->Value/100)+1;
				
				eS->setChExponent(temp);

				updateGraph();
			 }


	 //draw a graph x^1 to x^2
	 //also adjust the x position
	 void updateGraph(){   
		 panel1->Refresh(); 

		 formGraphics->DrawLine(black, 0, panel1->Height/2, panel1->Width, panel1->Height/2);	
		 formGraphics->DrawLine(black, panel1->Width/2, 0, panel1->Width/2, panel1->Height);	

	     double temp = ((double)hScrollBar1->Value/100)+1;
		 label1->Text = temp.ToString(); 


		 label5->Text = hScrollBar2->Value.ToString();



		 int xoffset = hScrollBar2->Value;

		 int x,y;
		 int xLast,yLast;

		 bool firstIteration = true;

			 for(int i = (0-(panel1->Width/2)); i < (panel1->Width/2); i++){
			 int test;

			 if(i < 0) {
				 if(i > (0 - xoffset)) {
					x = i;
					y = i;
				 } 
				 else {
					 int ii = 0	- i - xoffset;				//if i < 0 then get the absolute value of i
					 test = 0 - pow(ii, temp);				//ii^temp then convert to negative

					 //x offset should be a positive number here
					 x = i;
					 y = test-xoffset;
				 }
			 }
			 else if(i == 0) {

				 //x offset sould be a negative number here
				 x = 0;
				 y = 0;
			 }
			 else {
				 if(i < xoffset) {
					x = i;
					y = i;
				 }
				 else {
					 test = pow(i-xoffset, temp);

					 //x offset sould be a negative number here
					 x = i;
					 y = test+xoffset;
				 }
			 }		

			 if(!firstIteration) {
				 drawLine(x, y, xLast, yLast);
			 }

			 firstIteration = false;

 			 xLast = x;
			 yLast = y;
		 }	
	 }

	//plot a point at x,y on the coordinate plane
	 bool plotPoint(int x, int y) {
			x = x + (panel1->Width/2) -3; //-5 for point offset (10x10 dot)
			y = ((panel1->Height/2) -3) - y;

			formGraphics->FillRectangle(blackBrush,System::Drawing::RectangleF(x,y,6,6));

			return true;
	 }

	 //draw a line from x,y to xx,yy on the coordinate plane
	 bool drawLine(int x, int y, int xx, int yy) {
			x = x + (panel1->Width/2) ;
			y = (panel1->Height/2) - y;
			xx = xx + (panel1->Width/2) ;
			yy = (panel1->Height/2) - yy;

			formGraphics->DrawLine(black2, x, y, xx, yy);

			return true;
	 }


//x offset
private: System::Void hScrollBar2_Scroll(System::Object*  sender, System::Windows::Forms::ScrollEventArgs*  e) {

			 eS->setChXoffset(hScrollBar2->Value);
			 updateGraph();
		 }


private: System::Void expoForm_Paint(System::Object*  sender, System::Windows::Forms::PaintEventArgs*  e) {
			 updateGraph();
		 }
};
}