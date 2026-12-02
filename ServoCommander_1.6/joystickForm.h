#pragma once
#include "joystick.h"
#include "positions.h"
#include "JoystickSettings.h"
#include <string>
#include "channels.h"
#include "tank.h"

#ifdef GetObject
#undef GetObject
#endif

#include "EMADevice.h"

namespace controllerGUI
{
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Runtime::InteropServices;

	public __gc class JoystickForm : public System::Windows::Forms::Form
	{
	private:
	[DllImport("user32.dll")] static bool GetCursorPos(Point *lpPoint);
	[DllImport("user32.dll")] static short GetAsyncKeyState(int);

	public: 
		JoystickSettings *set;	//joystick settings passed from the main frame
		JoystickSettings *set2;	//joystick2 settings passed from the main frame

		channels *ch;			//keeps the channels value of selected or not selected for combo box selection
		positions *pos;			//joystick positions
		positions *pos2;		//joystick2 positions

		joystick *js;			//Joystick object (holds both 1 and 2 joysticks)
		EMADevice *headset;		//Z800 headset object
		int lastKey;			//integer value of the last key pressed

		tank *t;				//Tank object pointer

		int resolution;

	private: System::Windows::Forms::TabControl *  tabControl1;
	private: System::Windows::Forms::TabPage *  tabPage1;
	private: System::Windows::Forms::TabPage *  tabPage2;
	private: System::Windows::Forms::TabPage *  tabPage3;
	private: System::Windows::Forms::TabPage *  tabPage4;
	private: System::Windows::Forms::Label *  label12;
	private: System::Windows::Forms::Label *  label11;
	private: System::Windows::Forms::Button *  button9;
	private: System::Windows::Forms::Button *  button8;
	private: System::Windows::Forms::Button *  button7;
	private: System::Windows::Forms::Button *  button6;
	private: System::Windows::Forms::Button *  button5;
	private: System::Windows::Forms::Label *  label13;
	private: System::Windows::Forms::Label *  label15;
	private: System::Windows::Forms::Label *  label16;
	private: System::Windows::Forms::Label *  label20;
	private: System::Windows::Forms::Label *  label21;
	private: System::Windows::Forms::Label *  label22;
	private: System::Windows::Forms::Label *  label65;
	private: System::Windows::Forms::TextBox *  textBox29;
	private: System::Windows::Forms::TextBox *  textBox30;
	private: System::Windows::Forms::TextBox *  textBox31;
	private: System::Windows::Forms::TextBox *  textBox32;
	private: System::Windows::Forms::TextBox *  textBox33;
	private: System::Windows::Forms::Label *  label69;
	private: System::Windows::Forms::Label *  label71;
	private: System::Windows::Forms::Label *  label73;
	private: System::Windows::Forms::ComboBox *  comboBox33;
	private: System::Windows::Forms::ComboBox *  comboBox34;
	private: System::Windows::Forms::ComboBox *  comboBox35;
	private: System::Windows::Forms::ComboBox *  comboBox36;
	private: System::Windows::Forms::ComboBox *  comboBox37;
	private: System::Windows::Forms::Button *  button4;
	private: System::Windows::Forms::TabPage*  tabPage5;
	private: System::Windows::Forms::ComboBox*  comboBox29;
	private: System::Windows::Forms::ComboBox*  comboBox30;
	private: System::Windows::Forms::ComboBox*  comboBox31;
	private: System::Windows::Forms::ComboBox*  comboBox32;
	private: System::Windows::Forms::ComboBox*  comboBox38;
	private: System::Windows::Forms::Label*  label14;
	private: System::Windows::Forms::ComboBox*  comboBox39;
	private: System::Windows::Forms::ComboBox*  comboBox40;
	private: System::Windows::Forms::ComboBox*  comboBox41;
	private: System::Windows::Forms::ComboBox*  comboBox42;
	private: System::Windows::Forms::ComboBox*  comboBox43;
	private: System::Windows::Forms::Label*  label17;
	private: System::Windows::Forms::Label*  label18;
	private: System::Windows::Forms::Label*  label19;
	private: System::Windows::Forms::Label*  label68;
	private: System::Windows::Forms::Label*  label70;
	private: System::Windows::Forms::Label*  label72;
	private: System::Windows::Forms::Label*  label74;
	private: System::Windows::Forms::Label*  label75;
	private: System::Windows::Forms::Label*  label76;
	private: System::Windows::Forms::Label*  label77;
	private: System::Windows::Forms::Label*  label78;
	private: System::Windows::Forms::Label*  label79;
	private: System::Windows::Forms::Label*  label80;
	private: System::Windows::Forms::Label*  label81;
	private: System::Windows::Forms::Label*  label82;
	private: System::Windows::Forms::Label*  label83;
	private: System::Windows::Forms::Label*  label84;
	private: System::Windows::Forms::Label*  label85;
	private: System::Windows::Forms::Label*  label86;
	private: System::Windows::Forms::Label*  label87;
	private: System::Windows::Forms::Label*  label88;
	private: System::Windows::Forms::Label*  label89;
	private: System::Windows::Forms::Label*  label90;
	private: System::Windows::Forms::Label*  label91;
	private: System::Windows::Forms::Label*  label92;
	private: System::Windows::Forms::Label*  label93;
	private: System::Windows::Forms::Label*  label94;
	private: System::Windows::Forms::Label*  label95;
	private: System::Windows::Forms::Label*  label96;
	private: System::Windows::Forms::TextBox*  textBox34;
	private: System::Windows::Forms::TextBox*  textBox35;
	private: System::Windows::Forms::TextBox*  textBox36;
	private: System::Windows::Forms::TextBox*  textBox37;
	private: System::Windows::Forms::TextBox*  textBox38;
	private: System::Windows::Forms::TextBox*  textBox39;
	private: System::Windows::Forms::TextBox*  textBox40;
	private: System::Windows::Forms::TextBox*  textBox41;
	private: System::Windows::Forms::TextBox*  textBox42;
	private: System::Windows::Forms::ComboBox*  comboBox44;
	private: System::Windows::Forms::ComboBox*  comboBox45;
	private: System::Windows::Forms::TextBox*  textBox43;
	private: System::Windows::Forms::Label*  label97;
	private: System::Windows::Forms::Label*  label98;
	private: System::Windows::Forms::Label*  label99;
	private: System::Windows::Forms::TextBox*  textBox44;
	private: System::Windows::Forms::Label*  label100;
	private: System::Windows::Forms::TextBox*  textBox45;
	private: System::Windows::Forms::TextBox*  textBox46;
	private: System::Windows::Forms::TextBox*  textBox47;
	private: System::Windows::Forms::TextBox*  textBox48;
	private: System::Windows::Forms::TextBox*  textBox49;
	private: System::Windows::Forms::TextBox*  textBox50;
	private: System::Windows::Forms::TextBox*  textBox51;
	private: System::Windows::Forms::Label*  label103;
	private: System::Windows::Forms::Label*  label104;
	private: System::Windows::Forms::ComboBox*  comboBox46;
	private: System::Windows::Forms::ComboBox*  comboBox47;
	private: System::Windows::Forms::ComboBox*  comboBox48;
	private: System::Windows::Forms::ComboBox*  comboBox49;
	private: System::Windows::Forms::ComboBox*  comboBox50;
	private: System::Windows::Forms::ComboBox*  comboBox51;
	private: System::Windows::Forms::Timer *  timer2;
	private: System::Windows::Forms::Label *  label101;
	private: System::Windows::Forms::Label *  label102;
	private: System::Windows::Forms::Label *  label9;
	private: System::Windows::Forms::Label *  label10;
	private: System::Windows::Forms::ComboBox *  comboBox27;
	private: System::Windows::Forms::ComboBox *  comboBox28;
	private: System::Windows::Forms::TextBox *  textBox27;
	private: System::Windows::Forms::TextBox *  textBox28;
	private: System::Windows::Forms::Label *  label42;
	private: System::Windows::Forms::Label *  label45;
	private: System::Windows::Forms::Label *  label46;
	private: System::Windows::Forms::Label *  label47;
	private: System::Windows::Forms::Label *  label48;
	private: System::Windows::Forms::Label *  label49;
	private: System::Windows::Forms::Label *  label50;
	private: System::Windows::Forms::Label *  label51;
	private: System::Windows::Forms::Label *  label52;
	private: System::Windows::Forms::Label *  label53;
	private: System::Windows::Forms::Label *  label59;
	private: System::Windows::Forms::Label *  label60;
	private: System::Windows::Forms::Label *  label61;
	private: System::Windows::Forms::Label *  label62;
	private: System::Windows::Forms::Label *  label63;
	private: System::Windows::Forms::Label *  label64;
	private: System::Windows::Forms::Label *  label66;
	private: System::Windows::Forms::Label *  label67;
	private: System::Windows::Forms::TextBox *  textBox2;
	private: System::Windows::Forms::TextBox *  textBox3;
	private: System::Windows::Forms::TextBox *  textBox4;
	private: System::Windows::Forms::TextBox *  textBox5;
	private: System::Windows::Forms::TextBox *  textBox6;
	private: System::Windows::Forms::TextBox *  textBox7;
	private: System::Windows::Forms::TextBox *  textBox8;
	private: System::Windows::Forms::TextBox *  textBox9;
	private: System::Windows::Forms::TextBox *  textBox10;
	private: System::Windows::Forms::TextBox *  textBox11;
	private: System::Windows::Forms::TextBox *  textBox15;
	private: System::Windows::Forms::TextBox *  textBox16;
	private: System::Windows::Forms::TextBox *  textBox17;
	private: System::Windows::Forms::TextBox *  textBox18;
	private: System::Windows::Forms::TextBox *  textBox19;
	private: System::Windows::Forms::TextBox *  textBox20;
	private: System::Windows::Forms::TextBox *  textBox21;
	private: System::Windows::Forms::TextBox *  textBox22;
	private: System::Windows::Forms::TextBox *  textBox23;
	private: System::Windows::Forms::TextBox *  textBox24;
	private: System::Windows::Forms::Label *  label1;
	private: System::Windows::Forms::Label *  label2;
	private: System::Windows::Forms::ComboBox *  comboBox15;
	private: System::Windows::Forms::ComboBox *  comboBox22;
	private: System::Windows::Forms::Label *  label3;
	private: System::Windows::Forms::Label *  label4;
	private: System::Windows::Forms::Label *  label5;
	private: System::Windows::Forms::Label *  label6;
	private: System::Windows::Forms::ComboBox *  comboBox25;
	private: System::Windows::Forms::ComboBox *  comboBox26;
	private: System::Windows::Forms::TextBox *  textBox25;
	private: System::Windows::Forms::TextBox *  textBox26;
	private: System::Windows::Forms::Label *  label7;
	private: System::Windows::Forms::Label *  label8;
	private: System::Windows::Forms::Button*  button17;
	private: System::Windows::Forms::Button*  button16;
	private: System::Windows::Forms::Button*  button15;
	private: System::Windows::Forms::Button*  button14;
	private: System::Windows::Forms::Button*  button13;
	private: System::Windows::Forms::Button*  button12;
	private: System::Windows::Forms::Button*  button11;
	private: System::Windows::Forms::Button*  button10;
	private: System::Windows::Forms::Button*  button18;
	private: System::Windows::Forms::Button*  button19;
	private: System::Windows::Forms::Button*  button20;
	private: System::Windows::Forms::Button*  button21;
	private: System::Windows::Forms::Button*  button22;
	private: System::Windows::Forms::Button*  button23;
	private: System::Windows::Forms::Button*  button24;
	private: System::Windows::Forms::Button*  button25;
	private: System::Windows::Forms::TabPage*  tabPage6;
	public: System::Windows::Forms::Label*  label105;
	public: System::Windows::Forms::ComboBox*  comboBox52;
	public: System::Windows::Forms::Label*  label106;
	public: System::Windows::Forms::Label*  label107;
	public: System::Windows::Forms::Label*  label108;
	public: System::Windows::Forms::Label*  label109;
	public: System::Windows::Forms::Label*  label114;
	public: System::Windows::Forms::Label*  label115;
	public: System::Windows::Forms::VScrollBar*  vScrollBar1;
	public: System::Windows::Forms::HScrollBar*  hScrollBar1;
	public: System::Windows::Forms::Label*  label118;
	public: System::Windows::Forms::Label*  label120;
	public: System::Windows::Forms::Label*  label121;
	private: System::Windows::Forms::Label*  label131;
	private: System::Windows::Forms::Label*  label130;
	private: System::Windows::Forms::Label*  label129;
	private: System::Windows::Forms::Label*  label128;
	private: System::Windows::Forms::TextBox *  textBox1;
	public: System::Windows::Forms::ComboBox*  comboBox53;
	public: System::Windows::Forms::ComboBox*  comboBox55;
	public: System::Windows::Forms::ComboBox*  comboBox54;
	public: System::Windows::Forms::Label*  label119;
	private: System::Windows::Forms::Label*  label123;
	private: System::Windows::Forms::Label*  label117;
	private: System::Windows::Forms::Label*  label41;
	private: System::Windows::Forms::ComboBox*  comboBox14;
	private: System::Windows::Forms::TextBox*  textBox14;
	private: System::Windows::Forms::Label*  label40;
	private: System::Windows::Forms::ComboBox*  comboBox13;
	private: System::Windows::Forms::TextBox*  textBox13;
	private: System::Windows::Forms::Label*  label39;
	private: System::Windows::Forms::ComboBox*  comboBox12;
	private: System::Windows::Forms::TextBox*  textBox12;
	private: System::Windows::Forms::Label*  label38;
	private: System::Windows::Forms::Label*  label54;
	private: System::Windows::Forms::ComboBox*  comboBox57;
	private: System::Windows::Forms::TextBox*  textBox52;
	private: System::Windows::Forms::Label*  label56;
	private: System::Windows::Forms::ComboBox*  comboBox58;
	private: System::Windows::Forms::TextBox*  textBox53;
	private: System::Windows::Forms::Label*  label57;
	private: System::Windows::Forms::ComboBox*  comboBox59;
	private: System::Windows::Forms::TextBox*  textBox54;
	private: System::Windows::Forms::Label*  label58;
	private: System::Windows::Forms::ComboBox*  comboBox60;
	private: System::Windows::Forms::TextBox*  textBox55;
	private: System::Windows::Forms::Label*  label125;
	private: System::Windows::Forms::ComboBox*  comboBox61;
	private: System::Windows::Forms::TextBox*  textBox56;
	private: System::Windows::Forms::Label*  label126;
	private: System::Windows::Forms::ComboBox*  comboBox62;
	private: System::Windows::Forms::TextBox*  textBox57;
	private: System::Windows::Forms::Label*  label127;
	private: System::Windows::Forms::ComboBox*  comboBox63;
	private: System::Windows::Forms::TextBox*  textBox58;
	private: System::Windows::Forms::Label*  label132;
	private: System::Windows::Forms::ComboBox*  comboBox64;
	private: System::Windows::Forms::TextBox*  textBox59;
	private: System::Windows::Forms::Label*  label133;
	private: System::Windows::Forms::ComboBox*  comboBox65;
	private: System::Windows::Forms::TextBox*  textBox60;
	private: System::Windows::Forms::Label*  label134;
	private: System::Windows::Forms::ComboBox*  comboBox66;
	private: System::Windows::Forms::TextBox*  textBox61;
	private: System::Windows::Forms::Label*  label135;
	private: System::Windows::Forms::ComboBox*  comboBox67;
	private: System::Windows::Forms::TextBox*  textBox62;
	private: System::Windows::Forms::Label*  label136;
	private: System::Windows::Forms::Label*  label138;
	private: System::Windows::Forms::Label*  label140;
	private: System::Windows::Forms::Label*  label142;
	private: System::Windows::Forms::Label*  label144;
	private: System::Windows::Forms::ComboBox*  comboBox68;
	private: System::Windows::Forms::TextBox*  textBox63;
	public: System::Windows::Forms::Label*  label145;
	public: System::Windows::Forms::Label*  label110;
	private: System::Windows::Forms::Label*  label146;
	private: System::Windows::Forms::Label*  label113;
	private: System::Windows::Forms::Label*  label111;
	private: System::Windows::Forms::Label*  label116;
	private: System::Windows::Forms::Label*  label122;
	private: System::Windows::Forms::Label*  label124;
	private: System::Windows::Forms::Label*  label112;
	private: System::Windows::Forms::Label*  label147;
	private: System::Windows::Forms::Label*  label141;
	private: System::Windows::Forms::Label*  label139;
	private: System::Windows::Forms::Label*  label143;
	private: System::Windows::Forms::Label*  label137;
public: System::Windows::Forms::Label*  label148;
public: System::Windows::Forms::Label*  label149;
private: System::Windows::Forms::CheckBox*  checkBox1;


public: 

public: 
private: 
	public: System::Windows::Forms::ComboBox*  comboBox56;

	protected: 
		void Dispose(Boolean disposing) {
			if (disposing && components)
			{
				components->Dispose();
			}
			__super::Dispose(disposing);
		}

	public:
		JoystickForm(JoystickSettings *s, JoystickSettings *s2, channels *c, joystick *j, EMADevice *h, tank *tt) {
			set = s;
			set2 = s2;
			ch = c;
			js = j;
			headset = h;
			duplicate = false;

			t = tt;

			InitializeComponent();
		}

	private: System::Windows::Forms::Button *  button3;
	private: System::Windows::Forms::Button *  button1;
	private: System::Windows::Forms::Button *  button2;
	private: System::Windows::Forms::Label *  label35;
	private: System::Windows::Forms::Label *  label36;
	private: System::Windows::Forms::Label *  label37;
	private: System::Windows::Forms::Label *  label43;
	private: System::Windows::Forms::Label *  label44;
	private: System::Windows::Forms::Timer *  timer1;
	private: System::Windows::Forms::ComboBox *  comboBox1;
	private: System::Windows::Forms::ComboBox *  comboBox2;
	private: System::Windows::Forms::ComboBox *  comboBox3;
	private: System::Windows::Forms::ComboBox *  comboBox4;
	private: System::Windows::Forms::ComboBox *  comboBox5;
	private: System::Windows::Forms::ComboBox *  comboBox6;
	private: System::Windows::Forms::ComboBox *  comboBox7;
	private: System::Windows::Forms::ComboBox *  comboBox8;
	private: System::Windows::Forms::ComboBox *  comboBox9;
	private: System::Windows::Forms::ComboBox *  comboBox10;
	private: System::Windows::Forms::ComboBox *  comboBox11;
	private: System::Windows::Forms::ComboBox *  comboBox16;
	private: System::Windows::Forms::ComboBox *  comboBox17;
	private: System::Windows::Forms::ComboBox *  comboBox18;
	private: System::Windows::Forms::ComboBox *  comboBox19;
	private: System::Windows::Forms::ComboBox *  comboBox20;
	private: System::Windows::Forms::ComboBox *  comboBox21;
	private: System::Windows::Forms::ComboBox *  comboBox23;
	private: System::Windows::Forms::ComboBox *  comboBox24;
	private: System::Windows::Forms::Label *  label55;
	private: System::Windows::Forms::Label *  label23;
	private: System::Windows::Forms::Label *  label24;
	private: System::Windows::Forms::Label *  label25;
	private: System::Windows::Forms::Label *  label26;
	private: System::Windows::Forms::Label *  label27;
	private: System::Windows::Forms::Label *  label28;
	private: System::Windows::Forms::Label *  label29;
	private: System::Windows::Forms::Label *  label30;
	private: System::Windows::Forms::Label *  label31;
	private: System::Windows::Forms::Label *  label32;
	private: System::Windows::Forms::Label *  label33;
	private: System::Windows::Forms::Label *  label34;
	private: System::ComponentModel::IContainer *  components;

	bool duplicate;



	private:
		void InitializeComponent(void)
		{
			this->components = (new System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager*  resources = (new System::ComponentModel::ComponentResourceManager(__typeof(JoystickForm)));
			this->timer1 = (new System::Windows::Forms::Timer(this->components));
			this->comboBox1 = (new System::Windows::Forms::ComboBox());
			this->comboBox2 = (new System::Windows::Forms::ComboBox());
			this->comboBox3 = (new System::Windows::Forms::ComboBox());
			this->comboBox4 = (new System::Windows::Forms::ComboBox());
			this->comboBox5 = (new System::Windows::Forms::ComboBox());
			this->comboBox6 = (new System::Windows::Forms::ComboBox());
			this->comboBox7 = (new System::Windows::Forms::ComboBox());
			this->comboBox8 = (new System::Windows::Forms::ComboBox());
			this->comboBox9 = (new System::Windows::Forms::ComboBox());
			this->comboBox10 = (new System::Windows::Forms::ComboBox());
			this->comboBox11 = (new System::Windows::Forms::ComboBox());
			this->comboBox16 = (new System::Windows::Forms::ComboBox());
			this->comboBox17 = (new System::Windows::Forms::ComboBox());
			this->comboBox18 = (new System::Windows::Forms::ComboBox());
			this->comboBox19 = (new System::Windows::Forms::ComboBox());
			this->comboBox20 = (new System::Windows::Forms::ComboBox());
			this->comboBox21 = (new System::Windows::Forms::ComboBox());
			this->comboBox23 = (new System::Windows::Forms::ComboBox());
			this->comboBox24 = (new System::Windows::Forms::ComboBox());
			this->label55 = (new System::Windows::Forms::Label());
			this->label23 = (new System::Windows::Forms::Label());
			this->label24 = (new System::Windows::Forms::Label());
			this->label25 = (new System::Windows::Forms::Label());
			this->label26 = (new System::Windows::Forms::Label());
			this->label27 = (new System::Windows::Forms::Label());
			this->label28 = (new System::Windows::Forms::Label());
			this->label29 = (new System::Windows::Forms::Label());
			this->label30 = (new System::Windows::Forms::Label());
			this->label31 = (new System::Windows::Forms::Label());
			this->label32 = (new System::Windows::Forms::Label());
			this->label33 = (new System::Windows::Forms::Label());
			this->label34 = (new System::Windows::Forms::Label());
			this->label35 = (new System::Windows::Forms::Label());
			this->label36 = (new System::Windows::Forms::Label());
			this->label37 = (new System::Windows::Forms::Label());
			this->label43 = (new System::Windows::Forms::Label());
			this->label44 = (new System::Windows::Forms::Label());
			this->button1 = (new System::Windows::Forms::Button());
			this->button2 = (new System::Windows::Forms::Button());
			this->button3 = (new System::Windows::Forms::Button());
			this->label42 = (new System::Windows::Forms::Label());
			this->label45 = (new System::Windows::Forms::Label());
			this->label46 = (new System::Windows::Forms::Label());
			this->label47 = (new System::Windows::Forms::Label());
			this->label48 = (new System::Windows::Forms::Label());
			this->label49 = (new System::Windows::Forms::Label());
			this->label50 = (new System::Windows::Forms::Label());
			this->label51 = (new System::Windows::Forms::Label());
			this->label52 = (new System::Windows::Forms::Label());
			this->label53 = (new System::Windows::Forms::Label());
			this->label59 = (new System::Windows::Forms::Label());
			this->label60 = (new System::Windows::Forms::Label());
			this->label61 = (new System::Windows::Forms::Label());
			this->label62 = (new System::Windows::Forms::Label());
			this->label63 = (new System::Windows::Forms::Label());
			this->label64 = (new System::Windows::Forms::Label());
			this->label66 = (new System::Windows::Forms::Label());
			this->label67 = (new System::Windows::Forms::Label());
			this->textBox1 = (new System::Windows::Forms::TextBox());
			this->textBox2 = (new System::Windows::Forms::TextBox());
			this->textBox3 = (new System::Windows::Forms::TextBox());
			this->textBox4 = (new System::Windows::Forms::TextBox());
			this->textBox5 = (new System::Windows::Forms::TextBox());
			this->textBox6 = (new System::Windows::Forms::TextBox());
			this->textBox7 = (new System::Windows::Forms::TextBox());
			this->textBox8 = (new System::Windows::Forms::TextBox());
			this->textBox9 = (new System::Windows::Forms::TextBox());
			this->textBox10 = (new System::Windows::Forms::TextBox());
			this->textBox11 = (new System::Windows::Forms::TextBox());
			this->textBox15 = (new System::Windows::Forms::TextBox());
			this->textBox16 = (new System::Windows::Forms::TextBox());
			this->textBox17 = (new System::Windows::Forms::TextBox());
			this->textBox18 = (new System::Windows::Forms::TextBox());
			this->textBox19 = (new System::Windows::Forms::TextBox());
			this->textBox20 = (new System::Windows::Forms::TextBox());
			this->textBox21 = (new System::Windows::Forms::TextBox());
			this->textBox22 = (new System::Windows::Forms::TextBox());
			this->textBox23 = (new System::Windows::Forms::TextBox());
			this->textBox24 = (new System::Windows::Forms::TextBox());
			this->label1 = (new System::Windows::Forms::Label());
			this->label2 = (new System::Windows::Forms::Label());
			this->comboBox15 = (new System::Windows::Forms::ComboBox());
			this->comboBox22 = (new System::Windows::Forms::ComboBox());
			this->label3 = (new System::Windows::Forms::Label());
			this->label4 = (new System::Windows::Forms::Label());
			this->label5 = (new System::Windows::Forms::Label());
			this->label6 = (new System::Windows::Forms::Label());
			this->comboBox25 = (new System::Windows::Forms::ComboBox());
			this->comboBox26 = (new System::Windows::Forms::ComboBox());
			this->textBox25 = (new System::Windows::Forms::TextBox());
			this->textBox26 = (new System::Windows::Forms::TextBox());
			this->label7 = (new System::Windows::Forms::Label());
			this->label8 = (new System::Windows::Forms::Label());
			this->timer2 = (new System::Windows::Forms::Timer(this->components));
			this->label101 = (new System::Windows::Forms::Label());
			this->label102 = (new System::Windows::Forms::Label());
			this->label9 = (new System::Windows::Forms::Label());
			this->label10 = (new System::Windows::Forms::Label());
			this->comboBox27 = (new System::Windows::Forms::ComboBox());
			this->comboBox28 = (new System::Windows::Forms::ComboBox());
			this->textBox27 = (new System::Windows::Forms::TextBox());
			this->textBox28 = (new System::Windows::Forms::TextBox());
			this->tabControl1 = (new System::Windows::Forms::TabControl());
			this->tabPage1 = (new System::Windows::Forms::TabPage());
			this->label116 = (new System::Windows::Forms::Label());
			this->label122 = (new System::Windows::Forms::Label());
			this->label124 = (new System::Windows::Forms::Label());
			this->label112 = (new System::Windows::Forms::Label());
			this->label113 = (new System::Windows::Forms::Label());
			this->label111 = (new System::Windows::Forms::Label());
			this->label146 = (new System::Windows::Forms::Label());
			this->label54 = (new System::Windows::Forms::Label());
			this->comboBox57 = (new System::Windows::Forms::ComboBox());
			this->textBox52 = (new System::Windows::Forms::TextBox());
			this->label56 = (new System::Windows::Forms::Label());
			this->comboBox58 = (new System::Windows::Forms::ComboBox());
			this->textBox53 = (new System::Windows::Forms::TextBox());
			this->label57 = (new System::Windows::Forms::Label());
			this->comboBox59 = (new System::Windows::Forms::ComboBox());
			this->textBox54 = (new System::Windows::Forms::TextBox());
			this->label58 = (new System::Windows::Forms::Label());
			this->comboBox60 = (new System::Windows::Forms::ComboBox());
			this->textBox55 = (new System::Windows::Forms::TextBox());
			this->label41 = (new System::Windows::Forms::Label());
			this->comboBox14 = (new System::Windows::Forms::ComboBox());
			this->textBox14 = (new System::Windows::Forms::TextBox());
			this->label40 = (new System::Windows::Forms::Label());
			this->comboBox13 = (new System::Windows::Forms::ComboBox());
			this->textBox13 = (new System::Windows::Forms::TextBox());
			this->label39 = (new System::Windows::Forms::Label());
			this->comboBox12 = (new System::Windows::Forms::ComboBox());
			this->textBox12 = (new System::Windows::Forms::TextBox());
			this->label38 = (new System::Windows::Forms::Label());
			this->label123 = (new System::Windows::Forms::Label());
			this->label117 = (new System::Windows::Forms::Label());
			this->button17 = (new System::Windows::Forms::Button());
			this->button16 = (new System::Windows::Forms::Button());
			this->button15 = (new System::Windows::Forms::Button());
			this->button14 = (new System::Windows::Forms::Button());
			this->button13 = (new System::Windows::Forms::Button());
			this->button12 = (new System::Windows::Forms::Button());
			this->button11 = (new System::Windows::Forms::Button());
			this->button10 = (new System::Windows::Forms::Button());
			this->tabPage5 = (new System::Windows::Forms::TabPage());
			this->label141 = (new System::Windows::Forms::Label());
			this->label139 = (new System::Windows::Forms::Label());
			this->label143 = (new System::Windows::Forms::Label());
			this->label137 = (new System::Windows::Forms::Label());
			this->label147 = (new System::Windows::Forms::Label());
			this->label125 = (new System::Windows::Forms::Label());
			this->comboBox61 = (new System::Windows::Forms::ComboBox());
			this->textBox56 = (new System::Windows::Forms::TextBox());
			this->label126 = (new System::Windows::Forms::Label());
			this->comboBox62 = (new System::Windows::Forms::ComboBox());
			this->textBox57 = (new System::Windows::Forms::TextBox());
			this->label127 = (new System::Windows::Forms::Label());
			this->comboBox63 = (new System::Windows::Forms::ComboBox());
			this->textBox58 = (new System::Windows::Forms::TextBox());
			this->label132 = (new System::Windows::Forms::Label());
			this->comboBox64 = (new System::Windows::Forms::ComboBox());
			this->textBox59 = (new System::Windows::Forms::TextBox());
			this->label133 = (new System::Windows::Forms::Label());
			this->comboBox65 = (new System::Windows::Forms::ComboBox());
			this->textBox60 = (new System::Windows::Forms::TextBox());
			this->label134 = (new System::Windows::Forms::Label());
			this->comboBox66 = (new System::Windows::Forms::ComboBox());
			this->textBox61 = (new System::Windows::Forms::TextBox());
			this->label135 = (new System::Windows::Forms::Label());
			this->comboBox67 = (new System::Windows::Forms::ComboBox());
			this->textBox62 = (new System::Windows::Forms::TextBox());
			this->label136 = (new System::Windows::Forms::Label());
			this->label138 = (new System::Windows::Forms::Label());
			this->label140 = (new System::Windows::Forms::Label());
			this->label142 = (new System::Windows::Forms::Label());
			this->label144 = (new System::Windows::Forms::Label());
			this->comboBox68 = (new System::Windows::Forms::ComboBox());
			this->textBox63 = (new System::Windows::Forms::TextBox());
			this->button18 = (new System::Windows::Forms::Button());
			this->button19 = (new System::Windows::Forms::Button());
			this->button20 = (new System::Windows::Forms::Button());
			this->button21 = (new System::Windows::Forms::Button());
			this->button22 = (new System::Windows::Forms::Button());
			this->button23 = (new System::Windows::Forms::Button());
			this->button24 = (new System::Windows::Forms::Button());
			this->button25 = (new System::Windows::Forms::Button());
			this->comboBox29 = (new System::Windows::Forms::ComboBox());
			this->comboBox30 = (new System::Windows::Forms::ComboBox());
			this->comboBox31 = (new System::Windows::Forms::ComboBox());
			this->comboBox32 = (new System::Windows::Forms::ComboBox());
			this->comboBox38 = (new System::Windows::Forms::ComboBox());
			this->label14 = (new System::Windows::Forms::Label());
			this->comboBox39 = (new System::Windows::Forms::ComboBox());
			this->comboBox40 = (new System::Windows::Forms::ComboBox());
			this->comboBox41 = (new System::Windows::Forms::ComboBox());
			this->comboBox42 = (new System::Windows::Forms::ComboBox());
			this->comboBox43 = (new System::Windows::Forms::ComboBox());
			this->label17 = (new System::Windows::Forms::Label());
			this->label18 = (new System::Windows::Forms::Label());
			this->label19 = (new System::Windows::Forms::Label());
			this->label68 = (new System::Windows::Forms::Label());
			this->label70 = (new System::Windows::Forms::Label());
			this->label72 = (new System::Windows::Forms::Label());
			this->label74 = (new System::Windows::Forms::Label());
			this->label75 = (new System::Windows::Forms::Label());
			this->label76 = (new System::Windows::Forms::Label());
			this->label77 = (new System::Windows::Forms::Label());
			this->label78 = (new System::Windows::Forms::Label());
			this->label79 = (new System::Windows::Forms::Label());
			this->label80 = (new System::Windows::Forms::Label());
			this->label81 = (new System::Windows::Forms::Label());
			this->label82 = (new System::Windows::Forms::Label());
			this->label83 = (new System::Windows::Forms::Label());
			this->label84 = (new System::Windows::Forms::Label());
			this->label85 = (new System::Windows::Forms::Label());
			this->label86 = (new System::Windows::Forms::Label());
			this->label87 = (new System::Windows::Forms::Label());
			this->label88 = (new System::Windows::Forms::Label());
			this->label89 = (new System::Windows::Forms::Label());
			this->label90 = (new System::Windows::Forms::Label());
			this->label91 = (new System::Windows::Forms::Label());
			this->label92 = (new System::Windows::Forms::Label());
			this->label93 = (new System::Windows::Forms::Label());
			this->label94 = (new System::Windows::Forms::Label());
			this->label95 = (new System::Windows::Forms::Label());
			this->label96 = (new System::Windows::Forms::Label());
			this->textBox34 = (new System::Windows::Forms::TextBox());
			this->textBox35 = (new System::Windows::Forms::TextBox());
			this->textBox36 = (new System::Windows::Forms::TextBox());
			this->textBox37 = (new System::Windows::Forms::TextBox());
			this->textBox38 = (new System::Windows::Forms::TextBox());
			this->textBox39 = (new System::Windows::Forms::TextBox());
			this->textBox40 = (new System::Windows::Forms::TextBox());
			this->textBox41 = (new System::Windows::Forms::TextBox());
			this->textBox42 = (new System::Windows::Forms::TextBox());
			this->comboBox44 = (new System::Windows::Forms::ComboBox());
			this->comboBox45 = (new System::Windows::Forms::ComboBox());
			this->textBox43 = (new System::Windows::Forms::TextBox());
			this->label97 = (new System::Windows::Forms::Label());
			this->label98 = (new System::Windows::Forms::Label());
			this->label99 = (new System::Windows::Forms::Label());
			this->textBox44 = (new System::Windows::Forms::TextBox());
			this->label100 = (new System::Windows::Forms::Label());
			this->textBox45 = (new System::Windows::Forms::TextBox());
			this->textBox46 = (new System::Windows::Forms::TextBox());
			this->textBox47 = (new System::Windows::Forms::TextBox());
			this->textBox48 = (new System::Windows::Forms::TextBox());
			this->textBox49 = (new System::Windows::Forms::TextBox());
			this->textBox50 = (new System::Windows::Forms::TextBox());
			this->textBox51 = (new System::Windows::Forms::TextBox());
			this->label103 = (new System::Windows::Forms::Label());
			this->label104 = (new System::Windows::Forms::Label());
			this->comboBox46 = (new System::Windows::Forms::ComboBox());
			this->comboBox47 = (new System::Windows::Forms::ComboBox());
			this->comboBox48 = (new System::Windows::Forms::ComboBox());
			this->comboBox49 = (new System::Windows::Forms::ComboBox());
			this->comboBox50 = (new System::Windows::Forms::ComboBox());
			this->comboBox51 = (new System::Windows::Forms::ComboBox());
			this->tabPage2 = (new System::Windows::Forms::TabPage());
			this->tabPage3 = (new System::Windows::Forms::TabPage());
			this->checkBox1 = (new System::Windows::Forms::CheckBox());
			this->tabPage4 = (new System::Windows::Forms::TabPage());
			this->label12 = (new System::Windows::Forms::Label());
			this->label11 = (new System::Windows::Forms::Label());
			this->button9 = (new System::Windows::Forms::Button());
			this->button8 = (new System::Windows::Forms::Button());
			this->button7 = (new System::Windows::Forms::Button());
			this->button6 = (new System::Windows::Forms::Button());
			this->button5 = (new System::Windows::Forms::Button());
			this->label13 = (new System::Windows::Forms::Label());
			this->label15 = (new System::Windows::Forms::Label());
			this->label16 = (new System::Windows::Forms::Label());
			this->label20 = (new System::Windows::Forms::Label());
			this->label21 = (new System::Windows::Forms::Label());
			this->label22 = (new System::Windows::Forms::Label());
			this->label65 = (new System::Windows::Forms::Label());
			this->textBox29 = (new System::Windows::Forms::TextBox());
			this->textBox30 = (new System::Windows::Forms::TextBox());
			this->textBox31 = (new System::Windows::Forms::TextBox());
			this->textBox32 = (new System::Windows::Forms::TextBox());
			this->textBox33 = (new System::Windows::Forms::TextBox());
			this->label69 = (new System::Windows::Forms::Label());
			this->label71 = (new System::Windows::Forms::Label());
			this->label73 = (new System::Windows::Forms::Label());
			this->comboBox33 = (new System::Windows::Forms::ComboBox());
			this->comboBox34 = (new System::Windows::Forms::ComboBox());
			this->comboBox35 = (new System::Windows::Forms::ComboBox());
			this->comboBox36 = (new System::Windows::Forms::ComboBox());
			this->comboBox37 = (new System::Windows::Forms::ComboBox());
			this->tabPage6 = (new System::Windows::Forms::TabPage());
			this->label149 = (new System::Windows::Forms::Label());
			this->label148 = (new System::Windows::Forms::Label());
			this->label145 = (new System::Windows::Forms::Label());
			this->label110 = (new System::Windows::Forms::Label());
			this->label131 = (new System::Windows::Forms::Label());
			this->label130 = (new System::Windows::Forms::Label());
			this->label129 = (new System::Windows::Forms::Label());
			this->label128 = (new System::Windows::Forms::Label());
			this->comboBox53 = (new System::Windows::Forms::ComboBox());
			this->comboBox54 = (new System::Windows::Forms::ComboBox());
			this->comboBox55 = (new System::Windows::Forms::ComboBox());
			this->comboBox56 = (new System::Windows::Forms::ComboBox());
			this->label106 = (new System::Windows::Forms::Label());
			this->label107 = (new System::Windows::Forms::Label());
			this->label108 = (new System::Windows::Forms::Label());
			this->label109 = (new System::Windows::Forms::Label());
			this->label114 = (new System::Windows::Forms::Label());
			this->label115 = (new System::Windows::Forms::Label());
			this->vScrollBar1 = (new System::Windows::Forms::VScrollBar());
			this->hScrollBar1 = (new System::Windows::Forms::HScrollBar());
			this->label118 = (new System::Windows::Forms::Label());
			this->label119 = (new System::Windows::Forms::Label());
			this->label120 = (new System::Windows::Forms::Label());
			this->label121 = (new System::Windows::Forms::Label());
			this->label105 = (new System::Windows::Forms::Label());
			this->comboBox52 = (new System::Windows::Forms::ComboBox());
			this->button4 = (new System::Windows::Forms::Button());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->tabPage5->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->tabPage3->SuspendLayout();
			this->tabPage4->SuspendLayout();
			this->tabPage6->SuspendLayout();
			this->SuspendLayout();
			// 
			// timer1
			// 
			this->timer1->Enabled = true;
			this->timer1->Interval = 33;
			this->timer1->Tick += new System::EventHandler(this, &JoystickForm::timer1_Tick);
			// 
			// comboBox1
			// 
			this->comboBox1->Location = System::Drawing::Point(96, 8);
			this->comboBox1->Name = S"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(96, 21);
			this->comboBox1->TabIndex = 22;
			// 
			// comboBox2
			// 
			this->comboBox2->Location = System::Drawing::Point(96, 32);
			this->comboBox2->Name = S"comboBox2";
			this->comboBox2->Size = System::Drawing::Size(96, 21);
			this->comboBox2->TabIndex = 23;
			// 
			// comboBox3
			// 
			this->comboBox3->Location = System::Drawing::Point(96, 56);
			this->comboBox3->Name = S"comboBox3";
			this->comboBox3->Size = System::Drawing::Size(96, 21);
			this->comboBox3->TabIndex = 25;
			// 
			// comboBox4
			// 
			this->comboBox4->Location = System::Drawing::Point(96, 80);
			this->comboBox4->Name = S"comboBox4";
			this->comboBox4->Size = System::Drawing::Size(96, 21);
			this->comboBox4->TabIndex = 24;
			// 
			// comboBox5
			// 
			this->comboBox5->Location = System::Drawing::Point(96, 104);
			this->comboBox5->Name = S"comboBox5";
			this->comboBox5->Size = System::Drawing::Size(96, 21);
			this->comboBox5->TabIndex = 29;
			// 
			// comboBox6
			// 
			this->comboBox6->Location = System::Drawing::Point(96, 128);
			this->comboBox6->Name = S"comboBox6";
			this->comboBox6->Size = System::Drawing::Size(96, 21);
			this->comboBox6->TabIndex = 28;
			// 
			// comboBox7
			// 
			this->comboBox7->Location = System::Drawing::Point(96, 152);
			this->comboBox7->Name = S"comboBox7";
			this->comboBox7->Size = System::Drawing::Size(96, 21);
			this->comboBox7->TabIndex = 27;
			// 
			// comboBox8
			// 
			this->comboBox8->Location = System::Drawing::Point(96, 176);
			this->comboBox8->Name = S"comboBox8";
			this->comboBox8->Size = System::Drawing::Size(96, 21);
			this->comboBox8->TabIndex = 26;
			// 
			// comboBox9
			// 
			this->comboBox9->Location = System::Drawing::Point(96, 200);
			this->comboBox9->Name = S"comboBox9";
			this->comboBox9->Size = System::Drawing::Size(96, 21);
			this->comboBox9->TabIndex = 31;
			// 
			// comboBox10
			// 
			this->comboBox10->Location = System::Drawing::Point(96, 224);
			this->comboBox10->Name = S"comboBox10";
			this->comboBox10->Size = System::Drawing::Size(96, 21);
			this->comboBox10->TabIndex = 30;
			// 
			// comboBox11
			// 
			this->comboBox11->Enabled = false;
			this->comboBox11->Location = System::Drawing::Point(96, 256);
			this->comboBox11->Name = S"comboBox11";
			this->comboBox11->Size = System::Drawing::Size(96, 21);
			this->comboBox11->TabIndex = 35;
			// 
			// comboBox16
			// 
			this->comboBox16->Location = System::Drawing::Point(344, 8);
			this->comboBox16->Name = S"comboBox16";
			this->comboBox16->Size = System::Drawing::Size(96, 21);
			this->comboBox16->TabIndex = 38;
			// 
			// comboBox17
			// 
			this->comboBox17->Location = System::Drawing::Point(344, 32);
			this->comboBox17->Name = S"comboBox17";
			this->comboBox17->Size = System::Drawing::Size(96, 21);
			this->comboBox17->TabIndex = 37;
			// 
			// comboBox18
			// 
			this->comboBox18->Location = System::Drawing::Point(344, 56);
			this->comboBox18->Name = S"comboBox18";
			this->comboBox18->Size = System::Drawing::Size(96, 21);
			this->comboBox18->TabIndex = 36;
			// 
			// comboBox19
			// 
			this->comboBox19->Location = System::Drawing::Point(344, 96);
			this->comboBox19->Name = S"comboBox19";
			this->comboBox19->Size = System::Drawing::Size(96, 21);
			this->comboBox19->TabIndex = 41;
			// 
			// comboBox20
			// 
			this->comboBox20->Location = System::Drawing::Point(344, 120);
			this->comboBox20->Name = S"comboBox20";
			this->comboBox20->Size = System::Drawing::Size(96, 21);
			this->comboBox20->TabIndex = 40;
			// 
			// comboBox21
			// 
			this->comboBox21->Location = System::Drawing::Point(344, 144);
			this->comboBox21->Name = S"comboBox21";
			this->comboBox21->Size = System::Drawing::Size(96, 21);
			this->comboBox21->TabIndex = 39;
			// 
			// comboBox23
			// 
			this->comboBox23->Location = System::Drawing::Point(344, 184);
			this->comboBox23->Name = S"comboBox23";
			this->comboBox23->Size = System::Drawing::Size(96, 21);
			this->comboBox23->TabIndex = 43;
			// 
			// comboBox24
			// 
			this->comboBox24->Location = System::Drawing::Point(344, 208);
			this->comboBox24->Name = S"comboBox24";
			this->comboBox24->Size = System::Drawing::Size(96, 21);
			this->comboBox24->TabIndex = 42;
			// 
			// label55
			// 
			this->label55->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label55.Image")));
			this->label55->Location = System::Drawing::Point(208, 12);
			this->label55->Name = S"label55";
			this->label55->Size = System::Drawing::Size(13, 13);
			this->label55->TabIndex = 110;
			this->label55->Visible = false;
			// 
			// label23
			// 
			this->label23->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label23.Image")));
			this->label23->Location = System::Drawing::Point(208, 36);
			this->label23->Name = S"label23";
			this->label23->Size = System::Drawing::Size(13, 13);
			this->label23->TabIndex = 111;
			this->label23->Visible = false;
			// 
			// label24
			// 
			this->label24->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label24.Image")));
			this->label24->Location = System::Drawing::Point(208, 61);
			this->label24->Name = S"label24";
			this->label24->Size = System::Drawing::Size(13, 13);
			this->label24->TabIndex = 112;
			this->label24->Visible = false;
			// 
			// label25
			// 
			this->label25->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label25.Image")));
			this->label25->Location = System::Drawing::Point(208, 133);
			this->label25->Name = S"label25";
			this->label25->Size = System::Drawing::Size(13, 13);
			this->label25->TabIndex = 115;
			this->label25->Visible = false;
			// 
			// label26
			// 
			this->label26->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label26.Image")));
			this->label26->Location = System::Drawing::Point(208, 108);
			this->label26->Name = S"label26";
			this->label26->Size = System::Drawing::Size(13, 13);
			this->label26->TabIndex = 114;
			this->label26->Visible = false;
			// 
			// label27
			// 
			this->label27->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label27.Image")));
			this->label27->Location = System::Drawing::Point(208, 84);
			this->label27->Name = S"label27";
			this->label27->Size = System::Drawing::Size(13, 13);
			this->label27->TabIndex = 113;
			this->label27->Visible = false;
			// 
			// label28
			// 
			this->label28->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label28.Image")));
			this->label28->Location = System::Drawing::Point(208, 205);
			this->label28->Name = S"label28";
			this->label28->Size = System::Drawing::Size(13, 13);
			this->label28->TabIndex = 118;
			this->label28->Visible = false;
			// 
			// label29
			// 
			this->label29->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label29.Image")));
			this->label29->Location = System::Drawing::Point(208, 180);
			this->label29->Name = S"label29";
			this->label29->Size = System::Drawing::Size(13, 13);
			this->label29->TabIndex = 117;
			this->label29->Visible = false;
			// 
			// label30
			// 
			this->label30->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label30.Image")));
			this->label30->Location = System::Drawing::Point(208, 156);
			this->label30->Name = S"label30";
			this->label30->Size = System::Drawing::Size(13, 13);
			this->label30->TabIndex = 116;
			this->label30->Visible = false;
			// 
			// label31
			// 
			this->label31->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label31.Image")));
			this->label31->Location = System::Drawing::Point(208, 228);
			this->label31->Name = S"label31";
			this->label31->Size = System::Drawing::Size(13, 13);
			this->label31->TabIndex = 119;
			this->label31->Visible = false;
			// 
			// label32
			// 
			this->label32->Location = System::Drawing::Point(456, 8);
			this->label32->Name = S"label32";
			this->label32->Size = System::Drawing::Size(40, 16);
			this->label32->TabIndex = 132;
			this->label32->Text = S"0";
			// 
			// label33
			// 
			this->label33->Location = System::Drawing::Point(456, 32);
			this->label33->Name = S"label33";
			this->label33->Size = System::Drawing::Size(40, 16);
			this->label33->TabIndex = 133;
			this->label33->Text = S"0";
			// 
			// label34
			// 
			this->label34->Location = System::Drawing::Point(456, 56);
			this->label34->Name = S"label34";
			this->label34->Size = System::Drawing::Size(40, 16);
			this->label34->TabIndex = 134;
			this->label34->Text = S"0";
			// 
			// label35
			// 
			this->label35->Location = System::Drawing::Point(456, 144);
			this->label35->Name = S"label35";
			this->label35->Size = System::Drawing::Size(40, 16);
			this->label35->TabIndex = 137;
			this->label35->Text = S"0";
			// 
			// label36
			// 
			this->label36->Location = System::Drawing::Point(456, 120);
			this->label36->Name = S"label36";
			this->label36->Size = System::Drawing::Size(40, 16);
			this->label36->TabIndex = 136;
			this->label36->Text = S"0";
			// 
			// label37
			// 
			this->label37->Location = System::Drawing::Point(456, 96);
			this->label37->Name = S"label37";
			this->label37->Size = System::Drawing::Size(40, 16);
			this->label37->TabIndex = 135;
			this->label37->Text = S"0";
			// 
			// label43
			// 
			this->label43->Location = System::Drawing::Point(456, 216);
			this->label43->Name = S"label43";
			this->label43->Size = System::Drawing::Size(40, 16);
			this->label43->TabIndex = 139;
			this->label43->Text = S"0";
			// 
			// label44
			// 
			this->label44->Location = System::Drawing::Point(456, 192);
			this->label44->Name = S"label44";
			this->label44->Size = System::Drawing::Size(40, 16);
			this->label44->TabIndex = 138;
			this->label44->Text = S"0";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(496, 434);
			this->button1->Name = S"button1";
			this->button1->Size = System::Drawing::Size(104, 23);
			this->button1->TabIndex = 144;
			this->button1->Text = S"Save";
			this->button1->Click += new System::EventHandler(this, &JoystickForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(384, 434);
			this->button2->Name = S"button2";
			this->button2->Size = System::Drawing::Size(104, 23);
			this->button2->TabIndex = 146;
			this->button2->Text = S"Close";
			this->button2->Click += new System::EventHandler(this, &JoystickForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(12, 434);
			this->button3->Name = S"button3";
			this->button3->Size = System::Drawing::Size(104, 23);
			this->button3->TabIndex = 147;
			this->button3->Text = S"Clear All Settings";
			this->button3->Click += new System::EventHandler(this, &JoystickForm::button3_Click);
			// 
			// label42
			// 
			this->label42->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label42.Image")));
			this->label42->Location = System::Drawing::Point(8, 227);
			this->label42->Name = S"label42";
			this->label42->Size = System::Drawing::Size(13, 13);
			this->label42->TabIndex = 157;
			this->label42->Visible = false;
			// 
			// label45
			// 
			this->label45->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label45.Image")));
			this->label45->Location = System::Drawing::Point(8, 204);
			this->label45->Name = S"label45";
			this->label45->Size = System::Drawing::Size(13, 13);
			this->label45->TabIndex = 156;
			this->label45->Visible = false;
			// 
			// label46
			// 
			this->label46->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label46.Image")));
			this->label46->Location = System::Drawing::Point(8, 179);
			this->label46->Name = S"label46";
			this->label46->Size = System::Drawing::Size(13, 13);
			this->label46->TabIndex = 155;
			this->label46->Visible = false;
			// 
			// label47
			// 
			this->label47->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label47.Image")));
			this->label47->Location = System::Drawing::Point(8, 155);
			this->label47->Name = S"label47";
			this->label47->Size = System::Drawing::Size(13, 13);
			this->label47->TabIndex = 154;
			this->label47->Visible = false;
			// 
			// label48
			// 
			this->label48->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label48.Image")));
			this->label48->Location = System::Drawing::Point(8, 132);
			this->label48->Name = S"label48";
			this->label48->Size = System::Drawing::Size(13, 13);
			this->label48->TabIndex = 153;
			this->label48->Visible = false;
			// 
			// label49
			// 
			this->label49->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label49.Image")));
			this->label49->Location = System::Drawing::Point(8, 107);
			this->label49->Name = S"label49";
			this->label49->Size = System::Drawing::Size(13, 13);
			this->label49->TabIndex = 152;
			this->label49->Visible = false;
			// 
			// label50
			// 
			this->label50->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label50.Image")));
			this->label50->Location = System::Drawing::Point(8, 83);
			this->label50->Name = S"label50";
			this->label50->Size = System::Drawing::Size(13, 13);
			this->label50->TabIndex = 151;
			this->label50->Visible = false;
			// 
			// label51
			// 
			this->label51->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label51.Image")));
			this->label51->Location = System::Drawing::Point(8, 60);
			this->label51->Name = S"label51";
			this->label51->Size = System::Drawing::Size(13, 13);
			this->label51->TabIndex = 150;
			this->label51->Visible = false;
			// 
			// label52
			// 
			this->label52->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label52.Image")));
			this->label52->Location = System::Drawing::Point(8, 36);
			this->label52->Name = S"label52";
			this->label52->Size = System::Drawing::Size(13, 13);
			this->label52->TabIndex = 149;
			this->label52->Visible = false;
			// 
			// label53
			// 
			this->label53->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label53.Image")));
			this->label53->Location = System::Drawing::Point(8, 11);
			this->label53->Name = S"label53";
			this->label53->Size = System::Drawing::Size(13, 13);
			this->label53->TabIndex = 148;
			this->label53->Visible = false;
			// 
			// label59
			// 
			this->label59->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label59.Image")));
			this->label59->Location = System::Drawing::Point(240, 60);
			this->label59->Name = S"label59";
			this->label59->Size = System::Drawing::Size(12, 13);
			this->label59->TabIndex = 164;
			this->label59->Visible = false;
			// 
			// label60
			// 
			this->label60->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label60.Image")));
			this->label60->Location = System::Drawing::Point(240, 36);
			this->label60->Name = S"label60";
			this->label60->Size = System::Drawing::Size(12, 13);
			this->label60->TabIndex = 163;
			this->label60->Visible = false;
			// 
			// label61
			// 
			this->label61->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label61.Image")));
			this->label61->Location = System::Drawing::Point(240, 11);
			this->label61->Name = S"label61";
			this->label61->Size = System::Drawing::Size(12, 13);
			this->label61->TabIndex = 162;
			this->label61->Visible = false;
			// 
			// label62
			// 
			this->label62->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label62.Image")));
			this->label62->Location = System::Drawing::Point(240, 147);
			this->label62->Name = S"label62";
			this->label62->Size = System::Drawing::Size(12, 13);
			this->label62->TabIndex = 167;
			this->label62->Visible = false;
			// 
			// label63
			// 
			this->label63->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label63.Image")));
			this->label63->Location = System::Drawing::Point(240, 123);
			this->label63->Name = S"label63";
			this->label63->Size = System::Drawing::Size(12, 13);
			this->label63->TabIndex = 166;
			this->label63->Visible = false;
			// 
			// label64
			// 
			this->label64->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label64.Image")));
			this->label64->Location = System::Drawing::Point(240, 100);
			this->label64->Name = S"label64";
			this->label64->Size = System::Drawing::Size(12, 13);
			this->label64->TabIndex = 165;
			this->label64->Visible = false;
			// 
			// label66
			// 
			this->label66->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label66.Image")));
			this->label66->Location = System::Drawing::Point(240, 211);
			this->label66->Name = S"label66";
			this->label66->Size = System::Drawing::Size(12, 13);
			this->label66->TabIndex = 169;
			this->label66->Visible = false;
			// 
			// label67
			// 
			this->label67->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label67.Image")));
			this->label67->Location = System::Drawing::Point(240, 187);
			this->label67->Name = S"label67";
			this->label67->Size = System::Drawing::Size(12, 13);
			this->label67->TabIndex = 168;
			this->label67->Visible = false;
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(32, 8);
			this->textBox1->Name = S"textBox1";
			this->textBox1->Size = System::Drawing::Size(56, 20);
			this->textBox1->TabIndex = 170;
			this->textBox1->Text = S"Button 1";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(32, 32);
			this->textBox2->Name = S"textBox2";
			this->textBox2->Size = System::Drawing::Size(56, 20);
			this->textBox2->TabIndex = 171;
			this->textBox2->Text = S"Button 2";
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(32, 56);
			this->textBox3->Name = S"textBox3";
			this->textBox3->Size = System::Drawing::Size(56, 20);
			this->textBox3->TabIndex = 172;
			this->textBox3->Text = S"Button 3";
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(32, 80);
			this->textBox4->Name = S"textBox4";
			this->textBox4->Size = System::Drawing::Size(56, 20);
			this->textBox4->TabIndex = 173;
			this->textBox4->Text = S"Button 4";
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(32, 104);
			this->textBox5->Name = S"textBox5";
			this->textBox5->Size = System::Drawing::Size(56, 20);
			this->textBox5->TabIndex = 174;
			this->textBox5->Text = S"Button 5";
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(32, 128);
			this->textBox6->Name = S"textBox6";
			this->textBox6->Size = System::Drawing::Size(56, 20);
			this->textBox6->TabIndex = 175;
			this->textBox6->Text = S"Button 6";
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(32, 152);
			this->textBox7->Name = S"textBox7";
			this->textBox7->Size = System::Drawing::Size(56, 20);
			this->textBox7->TabIndex = 176;
			this->textBox7->Text = S"Button 7";
			// 
			// textBox8
			// 
			this->textBox8->Location = System::Drawing::Point(32, 176);
			this->textBox8->Name = S"textBox8";
			this->textBox8->Size = System::Drawing::Size(56, 20);
			this->textBox8->TabIndex = 177;
			this->textBox8->Text = S"Button 8";
			// 
			// textBox9
			// 
			this->textBox9->Location = System::Drawing::Point(32, 200);
			this->textBox9->Name = S"textBox9";
			this->textBox9->Size = System::Drawing::Size(56, 20);
			this->textBox9->TabIndex = 178;
			this->textBox9->Text = S"Button 9";
			// 
			// textBox10
			// 
			this->textBox10->Location = System::Drawing::Point(32, 224);
			this->textBox10->Name = S"textBox10";
			this->textBox10->Size = System::Drawing::Size(56, 20);
			this->textBox10->TabIndex = 179;
			this->textBox10->Text = S"Button 10";
			// 
			// textBox11
			// 
			this->textBox11->Location = System::Drawing::Point(32, 256);
			this->textBox11->Name = S"textBox11";
			this->textBox11->Size = System::Drawing::Size(56, 20);
			this->textBox11->TabIndex = 180;
			this->textBox11->Text = S"POV 0";
			// 
			// textBox15
			// 
			this->textBox15->Location = System::Drawing::Point(272, 8);
			this->textBox15->Name = S"textBox15";
			this->textBox15->Size = System::Drawing::Size(56, 20);
			this->textBox15->TabIndex = 184;
			this->textBox15->Text = S"Axis 1";
			// 
			// textBox16
			// 
			this->textBox16->Location = System::Drawing::Point(272, 32);
			this->textBox16->Name = S"textBox16";
			this->textBox16->Size = System::Drawing::Size(56, 20);
			this->textBox16->TabIndex = 185;
			this->textBox16->Text = S"Axis 2";
			// 
			// textBox17
			// 
			this->textBox17->Location = System::Drawing::Point(272, 56);
			this->textBox17->Name = S"textBox17";
			this->textBox17->Size = System::Drawing::Size(56, 20);
			this->textBox17->TabIndex = 186;
			this->textBox17->Text = S"Axis 3";
			// 
			// textBox18
			// 
			this->textBox18->Location = System::Drawing::Point(272, 96);
			this->textBox18->Name = S"textBox18";
			this->textBox18->Size = System::Drawing::Size(56, 20);
			this->textBox18->TabIndex = 187;
			this->textBox18->Text = S"Dial 1";
			// 
			// textBox19
			// 
			this->textBox19->Location = System::Drawing::Point(272, 120);
			this->textBox19->Name = S"textBox19";
			this->textBox19->Size = System::Drawing::Size(56, 20);
			this->textBox19->TabIndex = 188;
			this->textBox19->Text = S"Dial 2";
			// 
			// textBox20
			// 
			this->textBox20->Location = System::Drawing::Point(272, 144);
			this->textBox20->Name = S"textBox20";
			this->textBox20->Size = System::Drawing::Size(56, 20);
			this->textBox20->TabIndex = 189;
			this->textBox20->Text = S"Dial 3";
			// 
			// textBox21
			// 
			this->textBox21->Location = System::Drawing::Point(272, 184);
			this->textBox21->Name = S"textBox21";
			this->textBox21->Size = System::Drawing::Size(56, 20);
			this->textBox21->TabIndex = 190;
			this->textBox21->Text = S"Slider 1";
			// 
			// textBox22
			// 
			this->textBox22->Location = System::Drawing::Point(272, 208);
			this->textBox22->Name = S"textBox22";
			this->textBox22->Size = System::Drawing::Size(56, 20);
			this->textBox22->TabIndex = 191;
			this->textBox22->Text = S"Slider 2";
			// 
			// textBox23
			// 
			this->textBox23->Location = System::Drawing::Point(32, 32);
			this->textBox23->Name = S"textBox23";
			this->textBox23->Size = System::Drawing::Size(56, 20);
			this->textBox23->TabIndex = 197;
			this->textBox23->Text = S"Z800 Tilt";
			// 
			// textBox24
			// 
			this->textBox24->Location = System::Drawing::Point(32, 8);
			this->textBox24->Name = S"textBox24";
			this->textBox24->Size = System::Drawing::Size(56, 20);
			this->textBox24->TabIndex = 196;
			this->textBox24->Text = S"Z800 Pan";
			// 
			// label1
			// 
			this->label1->Location = System::Drawing::Point(216, 40);
			this->label1->Name = S"label1";
			this->label1->Size = System::Drawing::Size(269, 16);
			this->label1->TabIndex = 195;
			this->label1->Text = S"0";
			// 
			// label2
			// 
			this->label2->Location = System::Drawing::Point(216, 16);
			this->label2->Name = S"label2";
			this->label2->Size = System::Drawing::Size(269, 16);
			this->label2->TabIndex = 194;
			this->label2->Text = S"0";
			// 
			// comboBox15
			// 
			this->comboBox15->Location = System::Drawing::Point(104, 8);
			this->comboBox15->Name = S"comboBox15";
			this->comboBox15->Size = System::Drawing::Size(96, 21);
			this->comboBox15->TabIndex = 198;
			// 
			// comboBox22
			// 
			this->comboBox22->Location = System::Drawing::Point(104, 32);
			this->comboBox22->Name = S"comboBox22";
			this->comboBox22->Size = System::Drawing::Size(96, 21);
			this->comboBox22->TabIndex = 199;
			// 
			// label3
			// 
			this->label3->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label3.Image")));
			this->label3->Location = System::Drawing::Point(8, 36);
			this->label3->Name = S"label3";
			this->label3->Size = System::Drawing::Size(13, 13);
			this->label3->TabIndex = 201;
			this->label3->Visible = false;
			// 
			// label4
			// 
			this->label4->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label4.Image")));
			this->label4->Location = System::Drawing::Point(8, 11);
			this->label4->Name = S"label4";
			this->label4->Size = System::Drawing::Size(13, 13);
			this->label4->TabIndex = 200;
			this->label4->Visible = false;
			// 
			// label5
			// 
			this->label5->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label5.Image")));
			this->label5->Location = System::Drawing::Point(8, 36);
			this->label5->Name = S"label5";
			this->label5->Size = System::Drawing::Size(13, 13);
			this->label5->TabIndex = 209;
			this->label5->Visible = false;
			// 
			// label6
			// 
			this->label6->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label6.Image")));
			this->label6->Location = System::Drawing::Point(8, 11);
			this->label6->Name = S"label6";
			this->label6->Size = System::Drawing::Size(13, 13);
			this->label6->TabIndex = 208;
			this->label6->Visible = false;
			// 
			// comboBox25
			// 
			this->comboBox25->Location = System::Drawing::Point(120, 32);
			this->comboBox25->Name = S"comboBox25";
			this->comboBox25->Size = System::Drawing::Size(96, 21);
			this->comboBox25->TabIndex = 207;
			// 
			// comboBox26
			// 
			this->comboBox26->Location = System::Drawing::Point(120, 8);
			this->comboBox26->Name = S"comboBox26";
			this->comboBox26->Size = System::Drawing::Size(96, 21);
			this->comboBox26->TabIndex = 206;
			// 
			// textBox25
			// 
			this->textBox25->Location = System::Drawing::Point(32, 32);
			this->textBox25->Name = S"textBox25";
			this->textBox25->Size = System::Drawing::Size(72, 20);
			this->textBox25->TabIndex = 205;
			this->textBox25->Text = S"Right Mouse";
			// 
			// textBox26
			// 
			this->textBox26->Location = System::Drawing::Point(32, 8);
			this->textBox26->Name = S"textBox26";
			this->textBox26->Size = System::Drawing::Size(72, 20);
			this->textBox26->TabIndex = 204;
			this->textBox26->Text = S"Left Mouse";
			// 
			// label7
			// 
			this->label7->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label7.Image")));
			this->label7->Location = System::Drawing::Point(232, 12);
			this->label7->Name = S"label7";
			this->label7->Size = System::Drawing::Size(12, 13);
			this->label7->TabIndex = 211;
			this->label7->Visible = false;
			// 
			// label8
			// 
			this->label8->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label8.Image")));
			this->label8->Location = System::Drawing::Point(232, 36);
			this->label8->Name = S"label8";
			this->label8->Size = System::Drawing::Size(12, 13);
			this->label8->TabIndex = 210;
			this->label8->Visible = false;
			// 
			// timer2
			// 
			this->timer2->Enabled = true;
			this->timer2->Interval = 33;
			this->timer2->Tick += new System::EventHandler(this, &JoystickForm::timer2_Tick);
			// 
			// label101
			// 
			this->label101->Location = System::Drawing::Point(232, 72);
			this->label101->Name = S"label101";
			this->label101->Size = System::Drawing::Size(45, 16);
			this->label101->TabIndex = 215;
			this->label101->Text = S"NA";
			// 
			// label102
			// 
			this->label102->Location = System::Drawing::Point(232, 88);
			this->label102->Name = S"label102";
			this->label102->Size = System::Drawing::Size(45, 16);
			this->label102->TabIndex = 214;
			this->label102->Text = S"NA";
			// 
			// label9
			// 
			this->label9->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label9.Image")));
			this->label9->Location = System::Drawing::Point(8, 92);
			this->label9->Name = S"label9";
			this->label9->Size = System::Drawing::Size(13, 13);
			this->label9->TabIndex = 226;
			this->label9->Visible = false;
			// 
			// label10
			// 
			this->label10->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label10.Image")));
			this->label10->Location = System::Drawing::Point(8, 68);
			this->label10->Name = S"label10";
			this->label10->Size = System::Drawing::Size(13, 13);
			this->label10->TabIndex = 225;
			this->label10->Visible = false;
			// 
			// comboBox27
			// 
			this->comboBox27->Location = System::Drawing::Point(120, 88);
			this->comboBox27->Name = S"comboBox27";
			this->comboBox27->Size = System::Drawing::Size(96, 21);
			this->comboBox27->TabIndex = 224;
			// 
			// comboBox28
			// 
			this->comboBox28->Location = System::Drawing::Point(120, 64);
			this->comboBox28->Name = S"comboBox28";
			this->comboBox28->Size = System::Drawing::Size(96, 21);
			this->comboBox28->TabIndex = 223;
			// 
			// textBox27
			// 
			this->textBox27->Location = System::Drawing::Point(32, 88);
			this->textBox27->Name = S"textBox27";
			this->textBox27->Size = System::Drawing::Size(72, 20);
			this->textBox27->TabIndex = 222;
			this->textBox27->Text = S"Mouse X";
			// 
			// textBox28
			// 
			this->textBox28->Location = System::Drawing::Point(32, 64);
			this->textBox28->Name = S"textBox28";
			this->textBox28->Size = System::Drawing::Size(72, 20);
			this->textBox28->TabIndex = 221;
			this->textBox28->Text = S"Mouse Y";
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage5);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Controls->Add(this->tabPage3);
			this->tabControl1->Controls->Add(this->tabPage4);
			this->tabControl1->Controls->Add(this->tabPage6);
			this->tabControl1->Location = System::Drawing::Point(8, 8);
			this->tabControl1->Name = S"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(600, 401);
			this->tabControl1->TabIndex = 227;
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->label116);
			this->tabPage1->Controls->Add(this->label122);
			this->tabPage1->Controls->Add(this->label124);
			this->tabPage1->Controls->Add(this->label112);
			this->tabPage1->Controls->Add(this->label113);
			this->tabPage1->Controls->Add(this->label111);
			this->tabPage1->Controls->Add(this->label146);
			this->tabPage1->Controls->Add(this->label54);
			this->tabPage1->Controls->Add(this->comboBox57);
			this->tabPage1->Controls->Add(this->textBox52);
			this->tabPage1->Controls->Add(this->label56);
			this->tabPage1->Controls->Add(this->comboBox58);
			this->tabPage1->Controls->Add(this->textBox53);
			this->tabPage1->Controls->Add(this->label57);
			this->tabPage1->Controls->Add(this->comboBox59);
			this->tabPage1->Controls->Add(this->textBox54);
			this->tabPage1->Controls->Add(this->label58);
			this->tabPage1->Controls->Add(this->comboBox60);
			this->tabPage1->Controls->Add(this->textBox55);
			this->tabPage1->Controls->Add(this->label41);
			this->tabPage1->Controls->Add(this->comboBox14);
			this->tabPage1->Controls->Add(this->textBox14);
			this->tabPage1->Controls->Add(this->label40);
			this->tabPage1->Controls->Add(this->comboBox13);
			this->tabPage1->Controls->Add(this->textBox13);
			this->tabPage1->Controls->Add(this->label39);
			this->tabPage1->Controls->Add(this->comboBox12);
			this->tabPage1->Controls->Add(this->textBox12);
			this->tabPage1->Controls->Add(this->label38);
			this->tabPage1->Controls->Add(this->label123);
			this->tabPage1->Controls->Add(this->label117);
			this->tabPage1->Controls->Add(this->button17);
			this->tabPage1->Controls->Add(this->button16);
			this->tabPage1->Controls->Add(this->button15);
			this->tabPage1->Controls->Add(this->button14);
			this->tabPage1->Controls->Add(this->button13);
			this->tabPage1->Controls->Add(this->button12);
			this->tabPage1->Controls->Add(this->button11);
			this->tabPage1->Controls->Add(this->button10);
			this->tabPage1->Controls->Add(this->comboBox9);
			this->tabPage1->Controls->Add(this->comboBox10);
			this->tabPage1->Controls->Add(this->comboBox16);
			this->tabPage1->Controls->Add(this->comboBox17);
			this->tabPage1->Controls->Add(this->comboBox18);
			this->tabPage1->Controls->Add(this->label45);
			this->tabPage1->Controls->Add(this->comboBox19);
			this->tabPage1->Controls->Add(this->comboBox20);
			this->tabPage1->Controls->Add(this->comboBox21);
			this->tabPage1->Controls->Add(this->comboBox23);
			this->tabPage1->Controls->Add(this->comboBox24);
			this->tabPage1->Controls->Add(this->label47);
			this->tabPage1->Controls->Add(this->label24);
			this->tabPage1->Controls->Add(this->label25);
			this->tabPage1->Controls->Add(this->label26);
			this->tabPage1->Controls->Add(this->label27);
			this->tabPage1->Controls->Add(this->label29);
			this->tabPage1->Controls->Add(this->label30);
			this->tabPage1->Controls->Add(this->label31);
			this->tabPage1->Controls->Add(this->label32);
			this->tabPage1->Controls->Add(this->label33);
			this->tabPage1->Controls->Add(this->label34);
			this->tabPage1->Controls->Add(this->label35);
			this->tabPage1->Controls->Add(this->label36);
			this->tabPage1->Controls->Add(this->label37);
			this->tabPage1->Controls->Add(this->label43);
			this->tabPage1->Controls->Add(this->label44);
			this->tabPage1->Controls->Add(this->label50);
			this->tabPage1->Controls->Add(this->label51);
			this->tabPage1->Controls->Add(this->label52);
			this->tabPage1->Controls->Add(this->label53);
			this->tabPage1->Controls->Add(this->label48);
			this->tabPage1->Controls->Add(this->label59);
			this->tabPage1->Controls->Add(this->label60);
			this->tabPage1->Controls->Add(this->label61);
			this->tabPage1->Controls->Add(this->label62);
			this->tabPage1->Controls->Add(this->label63);
			this->tabPage1->Controls->Add(this->label64);
			this->tabPage1->Controls->Add(this->label66);
			this->tabPage1->Controls->Add(this->label67);
			this->tabPage1->Controls->Add(this->textBox1);
			this->tabPage1->Controls->Add(this->textBox2);
			this->tabPage1->Controls->Add(this->textBox3);
			this->tabPage1->Controls->Add(this->textBox4);
			this->tabPage1->Controls->Add(this->textBox5);
			this->tabPage1->Controls->Add(this->textBox6);
			this->tabPage1->Controls->Add(this->textBox7);
			this->tabPage1->Controls->Add(this->textBox8);
			this->tabPage1->Controls->Add(this->textBox9);
			this->tabPage1->Controls->Add(this->comboBox7);
			this->tabPage1->Controls->Add(this->comboBox6);
			this->tabPage1->Controls->Add(this->textBox10);
			this->tabPage1->Controls->Add(this->label55);
			this->tabPage1->Controls->Add(this->label28);
			this->tabPage1->Controls->Add(this->label23);
			this->tabPage1->Controls->Add(this->textBox15);
			this->tabPage1->Controls->Add(this->label42);
			this->tabPage1->Controls->Add(this->textBox16);
			this->tabPage1->Controls->Add(this->textBox17);
			this->tabPage1->Controls->Add(this->textBox18);
			this->tabPage1->Controls->Add(this->textBox19);
			this->tabPage1->Controls->Add(this->textBox20);
			this->tabPage1->Controls->Add(this->textBox21);
			this->tabPage1->Controls->Add(this->textBox22);
			this->tabPage1->Controls->Add(this->label49);
			this->tabPage1->Controls->Add(this->label46);
			this->tabPage1->Controls->Add(this->comboBox1);
			this->tabPage1->Controls->Add(this->comboBox2);
			this->tabPage1->Controls->Add(this->comboBox3);
			this->tabPage1->Controls->Add(this->comboBox4);
			this->tabPage1->Controls->Add(this->comboBox5);
			this->tabPage1->Controls->Add(this->comboBox8);
			this->tabPage1->Controls->Add(this->comboBox11);
			this->tabPage1->Controls->Add(this->textBox11);
			this->tabPage1->Location = System::Drawing::Point(4, 22);
			this->tabPage1->Name = S"tabPage1";
			this->tabPage1->Size = System::Drawing::Size(592, 375);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = S"Joystick 1";
			this->tabPage1->UseVisualStyleBackColor = true;
			// 
			// label116
			// 
			this->label116->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label116.Image")));
			this->label116->Location = System::Drawing::Point(338, 339);
			this->label116->Name = S"label116";
			this->label116->Size = System::Drawing::Size(13, 13);
			this->label116->TabIndex = 274;
			this->label116->Visible = false;
			// 
			// label122
			// 
			this->label122->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label122.Image")));
			this->label122->Location = System::Drawing::Point(250, 340);
			this->label122->Name = S"label122";
			this->label122->Size = System::Drawing::Size(13, 13);
			this->label122->TabIndex = 273;
			this->label122->Visible = false;
			// 
			// label124
			// 
			this->label124->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label124.Image")));
			this->label124->Location = System::Drawing::Point(250, 252);
			this->label124->Name = S"label124";
			this->label124->Size = System::Drawing::Size(13, 13);
			this->label124->TabIndex = 272;
			this->label124->Visible = false;
			// 
			// label112
			// 
			this->label112->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label112.Image")));
			this->label112->Location = System::Drawing::Point(338, 252);
			this->label112->Name = S"label112";
			this->label112->Size = System::Drawing::Size(13, 13);
			this->label112->TabIndex = 271;
			this->label112->Visible = false;
			// 
			// label113
			// 
			this->label113->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label113.Image")));
			this->label113->Location = System::Drawing::Point(351, 295);
			this->label113->Name = S"label113";
			this->label113->Size = System::Drawing::Size(13, 13);
			this->label113->TabIndex = 270;
			this->label113->Visible = false;
			// 
			// label111
			// 
			this->label111->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label111.Image")));
			this->label111->Location = System::Drawing::Point(294, 237);
			this->label111->Name = S"label111";
			this->label111->Size = System::Drawing::Size(13, 13);
			this->label111->TabIndex = 269;
			this->label111->Visible = false;
			// 
			// label146
			// 
			this->label146->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label146.Image")));
			this->label146->Location = System::Drawing::Point(250, 252);
			this->label146->Name = S"label146";
			this->label146->Size = System::Drawing::Size(101, 101);
			this->label146->TabIndex = 268;
			// 
			// label54
			// 
			this->label54->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label54.Image")));
			this->label54->Location = System::Drawing::Point(392, 340);
			this->label54->Name = S"label54";
			this->label54->Size = System::Drawing::Size(13, 13);
			this->label54->TabIndex = 267;
			this->label54->Visible = false;
			// 
			// comboBox57
			// 
			this->comboBox57->Enabled = false;
			this->comboBox57->Location = System::Drawing::Point(480, 337);
			this->comboBox57->Name = S"comboBox57";
			this->comboBox57->Size = System::Drawing::Size(96, 21);
			this->comboBox57->TabIndex = 265;
			// 
			// textBox52
			// 
			this->textBox52->Location = System::Drawing::Point(416, 337);
			this->textBox52->Name = S"textBox52";
			this->textBox52->Size = System::Drawing::Size(56, 20);
			this->textBox52->TabIndex = 266;
			this->textBox52->Text = S"POV 315";
			// 
			// label56
			// 
			this->label56->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label56.Image")));
			this->label56->Location = System::Drawing::Point(392, 314);
			this->label56->Name = S"label56";
			this->label56->Size = System::Drawing::Size(13, 13);
			this->label56->TabIndex = 264;
			this->label56->Visible = false;
			// 
			// comboBox58
			// 
			this->comboBox58->Enabled = false;
			this->comboBox58->Location = System::Drawing::Point(480, 311);
			this->comboBox58->Name = S"comboBox58";
			this->comboBox58->Size = System::Drawing::Size(96, 21);
			this->comboBox58->TabIndex = 262;
			// 
			// textBox53
			// 
			this->textBox53->Location = System::Drawing::Point(416, 311);
			this->textBox53->Name = S"textBox53";
			this->textBox53->Size = System::Drawing::Size(56, 20);
			this->textBox53->TabIndex = 263;
			this->textBox53->Text = S"POV 270";
			// 
			// label57
			// 
			this->label57->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label57.Image")));
			this->label57->Location = System::Drawing::Point(392, 288);
			this->label57->Name = S"label57";
			this->label57->Size = System::Drawing::Size(13, 13);
			this->label57->TabIndex = 261;
			this->label57->Visible = false;
			// 
			// comboBox59
			// 
			this->comboBox59->Enabled = false;
			this->comboBox59->Location = System::Drawing::Point(480, 285);
			this->comboBox59->Name = S"comboBox59";
			this->comboBox59->Size = System::Drawing::Size(96, 21);
			this->comboBox59->TabIndex = 259;
			// 
			// textBox54
			// 
			this->textBox54->Location = System::Drawing::Point(416, 285);
			this->textBox54->Name = S"textBox54";
			this->textBox54->Size = System::Drawing::Size(56, 20);
			this->textBox54->TabIndex = 260;
			this->textBox54->Text = S"POV 225";
			// 
			// label58
			// 
			this->label58->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label58.Image")));
			this->label58->Location = System::Drawing::Point(392, 262);
			this->label58->Name = S"label58";
			this->label58->Size = System::Drawing::Size(13, 13);
			this->label58->TabIndex = 258;
			this->label58->Visible = false;
			// 
			// comboBox60
			// 
			this->comboBox60->Enabled = false;
			this->comboBox60->Location = System::Drawing::Point(480, 259);
			this->comboBox60->Name = S"comboBox60";
			this->comboBox60->Size = System::Drawing::Size(96, 21);
			this->comboBox60->TabIndex = 256;
			// 
			// textBox55
			// 
			this->textBox55->Location = System::Drawing::Point(416, 259);
			this->textBox55->Name = S"textBox55";
			this->textBox55->Size = System::Drawing::Size(56, 20);
			this->textBox55->TabIndex = 257;
			this->textBox55->Text = S"POV 180";
			// 
			// label41
			// 
			this->label41->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label41.Image")));
			this->label41->Location = System::Drawing::Point(8, 337);
			this->label41->Name = S"label41";
			this->label41->Size = System::Drawing::Size(13, 13);
			this->label41->TabIndex = 255;
			this->label41->Visible = false;
			// 
			// comboBox14
			// 
			this->comboBox14->Enabled = false;
			this->comboBox14->Location = System::Drawing::Point(96, 334);
			this->comboBox14->Name = S"comboBox14";
			this->comboBox14->Size = System::Drawing::Size(96, 21);
			this->comboBox14->TabIndex = 253;
			// 
			// textBox14
			// 
			this->textBox14->Location = System::Drawing::Point(32, 334);
			this->textBox14->Name = S"textBox14";
			this->textBox14->Size = System::Drawing::Size(56, 20);
			this->textBox14->TabIndex = 254;
			this->textBox14->Text = S"POV 135";
			// 
			// label40
			// 
			this->label40->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label40.Image")));
			this->label40->Location = System::Drawing::Point(8, 311);
			this->label40->Name = S"label40";
			this->label40->Size = System::Drawing::Size(13, 13);
			this->label40->TabIndex = 252;
			this->label40->Visible = false;
			// 
			// comboBox13
			// 
			this->comboBox13->Enabled = false;
			this->comboBox13->Location = System::Drawing::Point(96, 308);
			this->comboBox13->Name = S"comboBox13";
			this->comboBox13->Size = System::Drawing::Size(96, 21);
			this->comboBox13->TabIndex = 250;
			// 
			// textBox13
			// 
			this->textBox13->Location = System::Drawing::Point(32, 308);
			this->textBox13->Name = S"textBox13";
			this->textBox13->Size = System::Drawing::Size(56, 20);
			this->textBox13->TabIndex = 251;
			this->textBox13->Text = S"POV 90";
			// 
			// label39
			// 
			this->label39->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label39.Image")));
			this->label39->Location = System::Drawing::Point(8, 285);
			this->label39->Name = S"label39";
			this->label39->Size = System::Drawing::Size(13, 13);
			this->label39->TabIndex = 249;
			this->label39->Visible = false;
			// 
			// comboBox12
			// 
			this->comboBox12->Enabled = false;
			this->comboBox12->Location = System::Drawing::Point(96, 282);
			this->comboBox12->Name = S"comboBox12";
			this->comboBox12->Size = System::Drawing::Size(96, 21);
			this->comboBox12->TabIndex = 247;
			// 
			// textBox12
			// 
			this->textBox12->Location = System::Drawing::Point(32, 282);
			this->textBox12->Name = S"textBox12";
			this->textBox12->Size = System::Drawing::Size(56, 20);
			this->textBox12->TabIndex = 248;
			this->textBox12->Text = S"POV 45";
			// 
			// label38
			// 
			this->label38->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label38.Image")));
			this->label38->Location = System::Drawing::Point(8, 259);
			this->label38->Name = S"label38";
			this->label38->Size = System::Drawing::Size(13, 13);
			this->label38->TabIndex = 246;
			this->label38->Visible = false;
			// 
			// label123
			// 
			this->label123->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label123.Image")));
			this->label123->Location = System::Drawing::Point(234, 296);
			this->label123->Name = S"label123";
			this->label123->Size = System::Drawing::Size(13, 13);
			this->label123->TabIndex = 244;
			this->label123->Visible = false;
			// 
			// label117
			// 
			this->label117->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label117.Image")));
			this->label117->Location = System::Drawing::Point(294, 355);
			this->label117->Name = S"label117";
			this->label117->Size = System::Drawing::Size(13, 13);
			this->label117->TabIndex = 242;
			this->label117->Visible = false;
			// 
			// button17
			// 
			this->button17->Location = System::Drawing::Point(502, 206);
			this->button17->Name = S"button17";
			this->button17->Size = System::Drawing::Size(74, 23);
			this->button17->TabIndex = 237;
			this->button17->Text = S"Set Center";
			this->button17->Click += new System::EventHandler(this, &JoystickForm::button17_Click);
			// 
			// button16
			// 
			this->button16->Location = System::Drawing::Point(502, 182);
			this->button16->Name = S"button16";
			this->button16->Size = System::Drawing::Size(74, 23);
			this->button16->TabIndex = 236;
			this->button16->Text = S"Set Center";
			this->button16->Click += new System::EventHandler(this, &JoystickForm::button16_Click);
			// 
			// button15
			// 
			this->button15->Location = System::Drawing::Point(502, 139);
			this->button15->Name = S"button15";
			this->button15->Size = System::Drawing::Size(74, 23);
			this->button15->TabIndex = 235;
			this->button15->Text = S"Set Center";
			this->button15->Click += new System::EventHandler(this, &JoystickForm::button15_Click);
			// 
			// button14
			// 
			this->button14->Location = System::Drawing::Point(502, 115);
			this->button14->Name = S"button14";
			this->button14->Size = System::Drawing::Size(74, 23);
			this->button14->TabIndex = 234;
			this->button14->Text = S"Set Center";
			this->button14->Click += new System::EventHandler(this, &JoystickForm::button14_Click);
			// 
			// button13
			// 
			this->button13->Location = System::Drawing::Point(502, 91);
			this->button13->Name = S"button13";
			this->button13->Size = System::Drawing::Size(74, 23);
			this->button13->TabIndex = 233;
			this->button13->Text = S"Set Center";
			this->button13->Click += new System::EventHandler(this, &JoystickForm::button13_Click);
			// 
			// button12
			// 
			this->button12->Location = System::Drawing::Point(502, 55);
			this->button12->Name = S"button12";
			this->button12->Size = System::Drawing::Size(74, 23);
			this->button12->TabIndex = 232;
			this->button12->Text = S"Set Center";
			this->button12->Click += new System::EventHandler(this, &JoystickForm::button12_Click);
			// 
			// button11
			// 
			this->button11->Location = System::Drawing::Point(502, 31);
			this->button11->Name = S"button11";
			this->button11->Size = System::Drawing::Size(74, 23);
			this->button11->TabIndex = 231;
			this->button11->Text = S"Set Center";
			this->button11->Click += new System::EventHandler(this, &JoystickForm::button11_Click);
			// 
			// button10
			// 
			this->button10->Location = System::Drawing::Point(502, 6);
			this->button10->Name = S"button10";
			this->button10->Size = System::Drawing::Size(74, 23);
			this->button10->TabIndex = 230;
			this->button10->Text = S"Set Center";
			this->button10->Click += new System::EventHandler(this, &JoystickForm::button10_Click);
			// 
			// tabPage5
			// 
			this->tabPage5->Controls->Add(this->label141);
			this->tabPage5->Controls->Add(this->label139);
			this->tabPage5->Controls->Add(this->label143);
			this->tabPage5->Controls->Add(this->label137);
			this->tabPage5->Controls->Add(this->label147);
			this->tabPage5->Controls->Add(this->label125);
			this->tabPage5->Controls->Add(this->comboBox61);
			this->tabPage5->Controls->Add(this->textBox56);
			this->tabPage5->Controls->Add(this->label126);
			this->tabPage5->Controls->Add(this->comboBox62);
			this->tabPage5->Controls->Add(this->textBox57);
			this->tabPage5->Controls->Add(this->label127);
			this->tabPage5->Controls->Add(this->comboBox63);
			this->tabPage5->Controls->Add(this->textBox58);
			this->tabPage5->Controls->Add(this->label132);
			this->tabPage5->Controls->Add(this->comboBox64);
			this->tabPage5->Controls->Add(this->textBox59);
			this->tabPage5->Controls->Add(this->label133);
			this->tabPage5->Controls->Add(this->comboBox65);
			this->tabPage5->Controls->Add(this->textBox60);
			this->tabPage5->Controls->Add(this->label134);
			this->tabPage5->Controls->Add(this->comboBox66);
			this->tabPage5->Controls->Add(this->textBox61);
			this->tabPage5->Controls->Add(this->label135);
			this->tabPage5->Controls->Add(this->comboBox67);
			this->tabPage5->Controls->Add(this->textBox62);
			this->tabPage5->Controls->Add(this->label136);
			this->tabPage5->Controls->Add(this->label138);
			this->tabPage5->Controls->Add(this->label140);
			this->tabPage5->Controls->Add(this->label142);
			this->tabPage5->Controls->Add(this->label144);
			this->tabPage5->Controls->Add(this->comboBox68);
			this->tabPage5->Controls->Add(this->textBox63);
			this->tabPage5->Controls->Add(this->button18);
			this->tabPage5->Controls->Add(this->button19);
			this->tabPage5->Controls->Add(this->button20);
			this->tabPage5->Controls->Add(this->button21);
			this->tabPage5->Controls->Add(this->button22);
			this->tabPage5->Controls->Add(this->button23);
			this->tabPage5->Controls->Add(this->button24);
			this->tabPage5->Controls->Add(this->button25);
			this->tabPage5->Controls->Add(this->comboBox29);
			this->tabPage5->Controls->Add(this->comboBox30);
			this->tabPage5->Controls->Add(this->comboBox31);
			this->tabPage5->Controls->Add(this->comboBox32);
			this->tabPage5->Controls->Add(this->comboBox38);
			this->tabPage5->Controls->Add(this->label14);
			this->tabPage5->Controls->Add(this->comboBox39);
			this->tabPage5->Controls->Add(this->comboBox40);
			this->tabPage5->Controls->Add(this->comboBox41);
			this->tabPage5->Controls->Add(this->comboBox42);
			this->tabPage5->Controls->Add(this->comboBox43);
			this->tabPage5->Controls->Add(this->label17);
			this->tabPage5->Controls->Add(this->label18);
			this->tabPage5->Controls->Add(this->label19);
			this->tabPage5->Controls->Add(this->label68);
			this->tabPage5->Controls->Add(this->label70);
			this->tabPage5->Controls->Add(this->label72);
			this->tabPage5->Controls->Add(this->label74);
			this->tabPage5->Controls->Add(this->label75);
			this->tabPage5->Controls->Add(this->label76);
			this->tabPage5->Controls->Add(this->label77);
			this->tabPage5->Controls->Add(this->label78);
			this->tabPage5->Controls->Add(this->label79);
			this->tabPage5->Controls->Add(this->label80);
			this->tabPage5->Controls->Add(this->label81);
			this->tabPage5->Controls->Add(this->label82);
			this->tabPage5->Controls->Add(this->label83);
			this->tabPage5->Controls->Add(this->label84);
			this->tabPage5->Controls->Add(this->label85);
			this->tabPage5->Controls->Add(this->label86);
			this->tabPage5->Controls->Add(this->label87);
			this->tabPage5->Controls->Add(this->label88);
			this->tabPage5->Controls->Add(this->label89);
			this->tabPage5->Controls->Add(this->label90);
			this->tabPage5->Controls->Add(this->label91);
			this->tabPage5->Controls->Add(this->label92);
			this->tabPage5->Controls->Add(this->label93);
			this->tabPage5->Controls->Add(this->label94);
			this->tabPage5->Controls->Add(this->label95);
			this->tabPage5->Controls->Add(this->label96);
			this->tabPage5->Controls->Add(this->textBox34);
			this->tabPage5->Controls->Add(this->textBox35);
			this->tabPage5->Controls->Add(this->textBox36);
			this->tabPage5->Controls->Add(this->textBox37);
			this->tabPage5->Controls->Add(this->textBox38);
			this->tabPage5->Controls->Add(this->textBox39);
			this->tabPage5->Controls->Add(this->textBox40);
			this->tabPage5->Controls->Add(this->textBox41);
			this->tabPage5->Controls->Add(this->textBox42);
			this->tabPage5->Controls->Add(this->comboBox44);
			this->tabPage5->Controls->Add(this->comboBox45);
			this->tabPage5->Controls->Add(this->textBox43);
			this->tabPage5->Controls->Add(this->label97);
			this->tabPage5->Controls->Add(this->label98);
			this->tabPage5->Controls->Add(this->label99);
			this->tabPage5->Controls->Add(this->textBox44);
			this->tabPage5->Controls->Add(this->label100);
			this->tabPage5->Controls->Add(this->textBox45);
			this->tabPage5->Controls->Add(this->textBox46);
			this->tabPage5->Controls->Add(this->textBox47);
			this->tabPage5->Controls->Add(this->textBox48);
			this->tabPage5->Controls->Add(this->textBox49);
			this->tabPage5->Controls->Add(this->textBox50);
			this->tabPage5->Controls->Add(this->textBox51);
			this->tabPage5->Controls->Add(this->label103);
			this->tabPage5->Controls->Add(this->label104);
			this->tabPage5->Controls->Add(this->comboBox46);
			this->tabPage5->Controls->Add(this->comboBox47);
			this->tabPage5->Controls->Add(this->comboBox48);
			this->tabPage5->Controls->Add(this->comboBox49);
			this->tabPage5->Controls->Add(this->comboBox50);
			this->tabPage5->Controls->Add(this->comboBox51);
			this->tabPage5->Location = System::Drawing::Point(4, 22);
			this->tabPage5->Name = S"tabPage5";
			this->tabPage5->Size = System::Drawing::Size(592, 375);
			this->tabPage5->TabIndex = 4;
			this->tabPage5->Text = S"Joystick 2";
			this->tabPage5->UseVisualStyleBackColor = true;
			// 
			// label141
			// 
			this->label141->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label141.Image")));
			this->label141->Location = System::Drawing::Point(338, 339);
			this->label141->Name = S"label141";
			this->label141->Size = System::Drawing::Size(13, 13);
			this->label141->TabIndex = 308;
			this->label141->Visible = false;
			// 
			// label139
			// 
			this->label139->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label139.Image")));
			this->label139->Location = System::Drawing::Point(250, 340);
			this->label139->Name = S"label139";
			this->label139->Size = System::Drawing::Size(13, 13);
			this->label139->TabIndex = 307;
			this->label139->Visible = false;
			// 
			// label143
			// 
			this->label143->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label143.Image")));
			this->label143->Location = System::Drawing::Point(338, 252);
			this->label143->Name = S"label143";
			this->label143->Size = System::Drawing::Size(13, 13);
			this->label143->TabIndex = 306;
			this->label143->Visible = false;
			// 
			// label137
			// 
			this->label137->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label137.Image")));
			this->label137->Location = System::Drawing::Point(250, 252);
			this->label137->Name = S"label137";
			this->label137->Size = System::Drawing::Size(13, 13);
			this->label137->TabIndex = 305;
			this->label137->Visible = false;
			// 
			// label147
			// 
			this->label147->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label147.Image")));
			this->label147->Location = System::Drawing::Point(250, 252);
			this->label147->Name = S"label147";
			this->label147->Size = System::Drawing::Size(101, 101);
			this->label147->TabIndex = 304;
			// 
			// label125
			// 
			this->label125->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label125.Image")));
			this->label125->Location = System::Drawing::Point(392, 340);
			this->label125->Name = S"label125";
			this->label125->Size = System::Drawing::Size(13, 13);
			this->label125->TabIndex = 303;
			this->label125->Visible = false;
			// 
			// comboBox61
			// 
			this->comboBox61->Enabled = false;
			this->comboBox61->Location = System::Drawing::Point(480, 337);
			this->comboBox61->Name = S"comboBox61";
			this->comboBox61->Size = System::Drawing::Size(96, 21);
			this->comboBox61->TabIndex = 301;
			// 
			// textBox56
			// 
			this->textBox56->Location = System::Drawing::Point(416, 337);
			this->textBox56->Name = S"textBox56";
			this->textBox56->Size = System::Drawing::Size(56, 20);
			this->textBox56->TabIndex = 302;
			this->textBox56->Text = S"POV 315";
			// 
			// label126
			// 
			this->label126->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label126.Image")));
			this->label126->Location = System::Drawing::Point(392, 314);
			this->label126->Name = S"label126";
			this->label126->Size = System::Drawing::Size(13, 13);
			this->label126->TabIndex = 300;
			this->label126->Visible = false;
			// 
			// comboBox62
			// 
			this->comboBox62->Enabled = false;
			this->comboBox62->Location = System::Drawing::Point(480, 311);
			this->comboBox62->Name = S"comboBox62";
			this->comboBox62->Size = System::Drawing::Size(96, 21);
			this->comboBox62->TabIndex = 298;
			// 
			// textBox57
			// 
			this->textBox57->Location = System::Drawing::Point(416, 311);
			this->textBox57->Name = S"textBox57";
			this->textBox57->Size = System::Drawing::Size(56, 20);
			this->textBox57->TabIndex = 299;
			this->textBox57->Text = S"POV 270";
			// 
			// label127
			// 
			this->label127->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label127.Image")));
			this->label127->Location = System::Drawing::Point(392, 288);
			this->label127->Name = S"label127";
			this->label127->Size = System::Drawing::Size(13, 13);
			this->label127->TabIndex = 297;
			this->label127->Visible = false;
			// 
			// comboBox63
			// 
			this->comboBox63->Enabled = false;
			this->comboBox63->Location = System::Drawing::Point(480, 285);
			this->comboBox63->Name = S"comboBox63";
			this->comboBox63->Size = System::Drawing::Size(96, 21);
			this->comboBox63->TabIndex = 295;
			// 
			// textBox58
			// 
			this->textBox58->Location = System::Drawing::Point(416, 285);
			this->textBox58->Name = S"textBox58";
			this->textBox58->Size = System::Drawing::Size(56, 20);
			this->textBox58->TabIndex = 296;
			this->textBox58->Text = S"POV 225";
			// 
			// label132
			// 
			this->label132->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label132.Image")));
			this->label132->Location = System::Drawing::Point(392, 262);
			this->label132->Name = S"label132";
			this->label132->Size = System::Drawing::Size(13, 13);
			this->label132->TabIndex = 294;
			this->label132->Visible = false;
			// 
			// comboBox64
			// 
			this->comboBox64->Enabled = false;
			this->comboBox64->Location = System::Drawing::Point(480, 259);
			this->comboBox64->Name = S"comboBox64";
			this->comboBox64->Size = System::Drawing::Size(96, 21);
			this->comboBox64->TabIndex = 292;
			// 
			// textBox59
			// 
			this->textBox59->Location = System::Drawing::Point(416, 259);
			this->textBox59->Name = S"textBox59";
			this->textBox59->Size = System::Drawing::Size(56, 20);
			this->textBox59->TabIndex = 293;
			this->textBox59->Text = S"POV 180";
			// 
			// label133
			// 
			this->label133->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label133.Image")));
			this->label133->Location = System::Drawing::Point(8, 337);
			this->label133->Name = S"label133";
			this->label133->Size = System::Drawing::Size(13, 13);
			this->label133->TabIndex = 291;
			this->label133->Visible = false;
			// 
			// comboBox65
			// 
			this->comboBox65->Enabled = false;
			this->comboBox65->Location = System::Drawing::Point(96, 334);
			this->comboBox65->Name = S"comboBox65";
			this->comboBox65->Size = System::Drawing::Size(96, 21);
			this->comboBox65->TabIndex = 289;
			// 
			// textBox60
			// 
			this->textBox60->Location = System::Drawing::Point(32, 334);
			this->textBox60->Name = S"textBox60";
			this->textBox60->Size = System::Drawing::Size(56, 20);
			this->textBox60->TabIndex = 290;
			this->textBox60->Text = S"POV 135";
			// 
			// label134
			// 
			this->label134->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label134.Image")));
			this->label134->Location = System::Drawing::Point(8, 311);
			this->label134->Name = S"label134";
			this->label134->Size = System::Drawing::Size(13, 13);
			this->label134->TabIndex = 288;
			this->label134->Visible = false;
			// 
			// comboBox66
			// 
			this->comboBox66->Enabled = false;
			this->comboBox66->Location = System::Drawing::Point(96, 308);
			this->comboBox66->Name = S"comboBox66";
			this->comboBox66->Size = System::Drawing::Size(96, 21);
			this->comboBox66->TabIndex = 286;
			// 
			// textBox61
			// 
			this->textBox61->Location = System::Drawing::Point(32, 308);
			this->textBox61->Name = S"textBox61";
			this->textBox61->Size = System::Drawing::Size(56, 20);
			this->textBox61->TabIndex = 287;
			this->textBox61->Text = S"POV 90";
			// 
			// label135
			// 
			this->label135->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label135.Image")));
			this->label135->Location = System::Drawing::Point(8, 285);
			this->label135->Name = S"label135";
			this->label135->Size = System::Drawing::Size(13, 13);
			this->label135->TabIndex = 285;
			this->label135->Visible = false;
			// 
			// comboBox67
			// 
			this->comboBox67->Enabled = false;
			this->comboBox67->Location = System::Drawing::Point(96, 282);
			this->comboBox67->Name = S"comboBox67";
			this->comboBox67->Size = System::Drawing::Size(96, 21);
			this->comboBox67->TabIndex = 283;
			// 
			// textBox62
			// 
			this->textBox62->Location = System::Drawing::Point(32, 282);
			this->textBox62->Name = S"textBox62";
			this->textBox62->Size = System::Drawing::Size(56, 20);
			this->textBox62->TabIndex = 284;
			this->textBox62->Text = S"POV 45";
			// 
			// label136
			// 
			this->label136->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label136.Image")));
			this->label136->Location = System::Drawing::Point(8, 259);
			this->label136->Name = S"label136";
			this->label136->Size = System::Drawing::Size(13, 13);
			this->label136->TabIndex = 282;
			this->label136->Visible = false;
			// 
			// label138
			// 
			this->label138->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label138.Image")));
			this->label138->Location = System::Drawing::Point(234, 296);
			this->label138->Name = S"label138";
			this->label138->Size = System::Drawing::Size(13, 13);
			this->label138->TabIndex = 280;
			this->label138->Visible = false;
			// 
			// label140
			// 
			this->label140->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label140.Image")));
			this->label140->Location = System::Drawing::Point(294, 355);
			this->label140->Name = S"label140";
			this->label140->Size = System::Drawing::Size(13, 13);
			this->label140->TabIndex = 278;
			this->label140->Visible = false;
			// 
			// label142
			// 
			this->label142->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label142.Image")));
			this->label142->Location = System::Drawing::Point(351, 295);
			this->label142->Name = S"label142";
			this->label142->Size = System::Drawing::Size(13, 13);
			this->label142->TabIndex = 276;
			this->label142->Visible = false;
			// 
			// label144
			// 
			this->label144->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label144.Image")));
			this->label144->Location = System::Drawing::Point(294, 237);
			this->label144->Name = S"label144";
			this->label144->Size = System::Drawing::Size(13, 13);
			this->label144->TabIndex = 274;
			this->label144->Visible = false;
			// 
			// comboBox68
			// 
			this->comboBox68->Enabled = false;
			this->comboBox68->Location = System::Drawing::Point(96, 256);
			this->comboBox68->Name = S"comboBox68";
			this->comboBox68->Size = System::Drawing::Size(96, 21);
			this->comboBox68->TabIndex = 272;
			// 
			// textBox63
			// 
			this->textBox63->Location = System::Drawing::Point(32, 256);
			this->textBox63->Name = S"textBox63";
			this->textBox63->Size = System::Drawing::Size(56, 20);
			this->textBox63->TabIndex = 273;
			this->textBox63->Text = S"POV 0";
			// 
			// button18
			// 
			this->button18->Location = System::Drawing::Point(502, 206);
			this->button18->Name = S"button18";
			this->button18->Size = System::Drawing::Size(74, 23);
			this->button18->TabIndex = 271;
			this->button18->Text = S"Set Center";
			this->button18->Click += new System::EventHandler(this, &JoystickForm::button18_Click);
			// 
			// button19
			// 
			this->button19->Location = System::Drawing::Point(502, 182);
			this->button19->Name = S"button19";
			this->button19->Size = System::Drawing::Size(74, 23);
			this->button19->TabIndex = 270;
			this->button19->Text = S"Set Center";
			this->button19->Click += new System::EventHandler(this, &JoystickForm::button19_Click);
			// 
			// button20
			// 
			this->button20->Location = System::Drawing::Point(502, 139);
			this->button20->Name = S"button20";
			this->button20->Size = System::Drawing::Size(74, 23);
			this->button20->TabIndex = 269;
			this->button20->Text = S"Set Center";
			this->button20->Click += new System::EventHandler(this, &JoystickForm::button20_Click);
			// 
			// button21
			// 
			this->button21->Location = System::Drawing::Point(502, 115);
			this->button21->Name = S"button21";
			this->button21->Size = System::Drawing::Size(74, 23);
			this->button21->TabIndex = 268;
			this->button21->Text = S"Set Center";
			this->button21->Click += new System::EventHandler(this, &JoystickForm::button21_Click);
			// 
			// button22
			// 
			this->button22->Location = System::Drawing::Point(502, 91);
			this->button22->Name = S"button22";
			this->button22->Size = System::Drawing::Size(74, 23);
			this->button22->TabIndex = 267;
			this->button22->Text = S"Set Center";
			this->button22->Click += new System::EventHandler(this, &JoystickForm::button22_Click);
			// 
			// button23
			// 
			this->button23->Location = System::Drawing::Point(502, 55);
			this->button23->Name = S"button23";
			this->button23->Size = System::Drawing::Size(74, 23);
			this->button23->TabIndex = 266;
			this->button23->Text = S"Set Center";
			this->button23->Click += new System::EventHandler(this, &JoystickForm::button23_Click);
			// 
			// button24
			// 
			this->button24->Location = System::Drawing::Point(502, 31);
			this->button24->Name = S"button24";
			this->button24->Size = System::Drawing::Size(74, 23);
			this->button24->TabIndex = 265;
			this->button24->Text = S"Set Center";
			this->button24->Click += new System::EventHandler(this, &JoystickForm::button24_Click);
			// 
			// button25
			// 
			this->button25->Location = System::Drawing::Point(502, 6);
			this->button25->Name = S"button25";
			this->button25->Size = System::Drawing::Size(74, 23);
			this->button25->TabIndex = 264;
			this->button25->Text = S"Set Center";
			this->button25->Click += new System::EventHandler(this, &JoystickForm::button25_Click);
			// 
			// comboBox29
			// 
			this->comboBox29->Location = System::Drawing::Point(96, 200);
			this->comboBox29->Name = S"comboBox29";
			this->comboBox29->Size = System::Drawing::Size(96, 21);
			this->comboBox29->TabIndex = 201;
			// 
			// comboBox30
			// 
			this->comboBox30->Location = System::Drawing::Point(96, 224);
			this->comboBox30->Name = S"comboBox30";
			this->comboBox30->Size = System::Drawing::Size(96, 21);
			this->comboBox30->TabIndex = 200;
			// 
			// comboBox31
			// 
			this->comboBox31->Location = System::Drawing::Point(344, 8);
			this->comboBox31->Name = S"comboBox31";
			this->comboBox31->Size = System::Drawing::Size(96, 21);
			this->comboBox31->TabIndex = 204;
			// 
			// comboBox32
			// 
			this->comboBox32->Location = System::Drawing::Point(344, 32);
			this->comboBox32->Name = S"comboBox32";
			this->comboBox32->Size = System::Drawing::Size(96, 21);
			this->comboBox32->TabIndex = 203;
			// 
			// comboBox38
			// 
			this->comboBox38->Location = System::Drawing::Point(344, 56);
			this->comboBox38->Name = S"comboBox38";
			this->comboBox38->Size = System::Drawing::Size(96, 21);
			this->comboBox38->TabIndex = 202;
			// 
			// label14
			// 
			this->label14->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label14.Image")));
			this->label14->Location = System::Drawing::Point(8, 204);
			this->label14->Name = S"label14";
			this->label14->Size = System::Drawing::Size(13, 13);
			this->label14->TabIndex = 236;
			this->label14->Visible = false;
			// 
			// comboBox39
			// 
			this->comboBox39->Location = System::Drawing::Point(344, 96);
			this->comboBox39->Name = S"comboBox39";
			this->comboBox39->Size = System::Drawing::Size(96, 21);
			this->comboBox39->TabIndex = 207;
			// 
			// comboBox40
			// 
			this->comboBox40->Location = System::Drawing::Point(344, 120);
			this->comboBox40->Name = S"comboBox40";
			this->comboBox40->Size = System::Drawing::Size(96, 21);
			this->comboBox40->TabIndex = 206;
			// 
			// comboBox41
			// 
			this->comboBox41->Location = System::Drawing::Point(344, 144);
			this->comboBox41->Name = S"comboBox41";
			this->comboBox41->Size = System::Drawing::Size(96, 21);
			this->comboBox41->TabIndex = 205;
			// 
			// comboBox42
			// 
			this->comboBox42->Location = System::Drawing::Point(344, 184);
			this->comboBox42->Name = S"comboBox42";
			this->comboBox42->Size = System::Drawing::Size(96, 21);
			this->comboBox42->TabIndex = 209;
			// 
			// comboBox43
			// 
			this->comboBox43->Location = System::Drawing::Point(344, 208);
			this->comboBox43->Name = S"comboBox43";
			this->comboBox43->Size = System::Drawing::Size(96, 21);
			this->comboBox43->TabIndex = 208;
			// 
			// label17
			// 
			this->label17->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label17.Image")));
			this->label17->Location = System::Drawing::Point(8, 155);
			this->label17->Name = S"label17";
			this->label17->Size = System::Drawing::Size(13, 13);
			this->label17->TabIndex = 234;
			this->label17->Visible = false;
			// 
			// label18
			// 
			this->label18->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label18.Image")));
			this->label18->Location = System::Drawing::Point(208, 61);
			this->label18->Name = S"label18";
			this->label18->Size = System::Drawing::Size(13, 13);
			this->label18->TabIndex = 212;
			this->label18->Visible = false;
			// 
			// label19
			// 
			this->label19->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label19.Image")));
			this->label19->Location = System::Drawing::Point(208, 133);
			this->label19->Name = S"label19";
			this->label19->Size = System::Drawing::Size(13, 13);
			this->label19->TabIndex = 215;
			this->label19->Visible = false;
			// 
			// label68
			// 
			this->label68->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label68.Image")));
			this->label68->Location = System::Drawing::Point(208, 108);
			this->label68->Name = S"label68";
			this->label68->Size = System::Drawing::Size(13, 13);
			this->label68->TabIndex = 214;
			this->label68->Visible = false;
			// 
			// label70
			// 
			this->label70->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label70.Image")));
			this->label70->Location = System::Drawing::Point(208, 84);
			this->label70->Name = S"label70";
			this->label70->Size = System::Drawing::Size(13, 13);
			this->label70->TabIndex = 213;
			this->label70->Visible = false;
			// 
			// label72
			// 
			this->label72->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label72.Image")));
			this->label72->Location = System::Drawing::Point(208, 180);
			this->label72->Name = S"label72";
			this->label72->Size = System::Drawing::Size(13, 13);
			this->label72->TabIndex = 217;
			this->label72->Visible = false;
			// 
			// label74
			// 
			this->label74->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label74.Image")));
			this->label74->Location = System::Drawing::Point(208, 156);
			this->label74->Name = S"label74";
			this->label74->Size = System::Drawing::Size(13, 13);
			this->label74->TabIndex = 216;
			this->label74->Visible = false;
			// 
			// label75
			// 
			this->label75->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label75.Image")));
			this->label75->Location = System::Drawing::Point(208, 228);
			this->label75->Name = S"label75";
			this->label75->Size = System::Drawing::Size(13, 13);
			this->label75->TabIndex = 219;
			this->label75->Visible = false;
			// 
			// label76
			// 
			this->label76->Location = System::Drawing::Point(456, 8);
			this->label76->Name = S"label76";
			this->label76->Size = System::Drawing::Size(40, 16);
			this->label76->TabIndex = 220;
			this->label76->Text = S"0";
			// 
			// label77
			// 
			this->label77->Location = System::Drawing::Point(456, 32);
			this->label77->Name = S"label77";
			this->label77->Size = System::Drawing::Size(40, 16);
			this->label77->TabIndex = 221;
			this->label77->Text = S"0";
			// 
			// label78
			// 
			this->label78->Location = System::Drawing::Point(456, 56);
			this->label78->Name = S"label78";
			this->label78->Size = System::Drawing::Size(40, 16);
			this->label78->TabIndex = 222;
			this->label78->Text = S"0";
			// 
			// label79
			// 
			this->label79->Location = System::Drawing::Point(456, 144);
			this->label79->Name = S"label79";
			this->label79->Size = System::Drawing::Size(40, 16);
			this->label79->TabIndex = 225;
			this->label79->Text = S"0";
			// 
			// label80
			// 
			this->label80->Location = System::Drawing::Point(456, 120);
			this->label80->Name = S"label80";
			this->label80->Size = System::Drawing::Size(40, 16);
			this->label80->TabIndex = 224;
			this->label80->Text = S"0";
			// 
			// label81
			// 
			this->label81->Location = System::Drawing::Point(456, 96);
			this->label81->Name = S"label81";
			this->label81->Size = System::Drawing::Size(40, 16);
			this->label81->TabIndex = 223;
			this->label81->Text = S"0";
			// 
			// label82
			// 
			this->label82->Location = System::Drawing::Point(456, 216);
			this->label82->Name = S"label82";
			this->label82->Size = System::Drawing::Size(40, 16);
			this->label82->TabIndex = 227;
			this->label82->Text = S"0";
			// 
			// label83
			// 
			this->label83->Location = System::Drawing::Point(456, 192);
			this->label83->Name = S"label83";
			this->label83->Size = System::Drawing::Size(40, 16);
			this->label83->TabIndex = 226;
			this->label83->Text = S"0";
			// 
			// label84
			// 
			this->label84->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label84.Image")));
			this->label84->Location = System::Drawing::Point(8, 83);
			this->label84->Name = S"label84";
			this->label84->Size = System::Drawing::Size(13, 13);
			this->label84->TabIndex = 231;
			this->label84->Visible = false;
			// 
			// label85
			// 
			this->label85->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label85.Image")));
			this->label85->Location = System::Drawing::Point(8, 60);
			this->label85->Name = S"label85";
			this->label85->Size = System::Drawing::Size(13, 13);
			this->label85->TabIndex = 230;
			this->label85->Visible = false;
			// 
			// label86
			// 
			this->label86->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label86.Image")));
			this->label86->Location = System::Drawing::Point(8, 36);
			this->label86->Name = S"label86";
			this->label86->Size = System::Drawing::Size(13, 13);
			this->label86->TabIndex = 229;
			this->label86->Visible = false;
			// 
			// label87
			// 
			this->label87->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label87.Image")));
			this->label87->Location = System::Drawing::Point(8, 11);
			this->label87->Name = S"label87";
			this->label87->Size = System::Drawing::Size(13, 13);
			this->label87->TabIndex = 228;
			this->label87->Visible = false;
			// 
			// label88
			// 
			this->label88->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label88.Image")));
			this->label88->Location = System::Drawing::Point(8, 132);
			this->label88->Name = S"label88";
			this->label88->Size = System::Drawing::Size(13, 13);
			this->label88->TabIndex = 233;
			this->label88->Visible = false;
			// 
			// label89
			// 
			this->label89->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label89.Image")));
			this->label89->Location = System::Drawing::Point(240, 60);
			this->label89->Name = S"label89";
			this->label89->Size = System::Drawing::Size(12, 13);
			this->label89->TabIndex = 240;
			this->label89->Visible = false;
			// 
			// label90
			// 
			this->label90->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label90.Image")));
			this->label90->Location = System::Drawing::Point(240, 36);
			this->label90->Name = S"label90";
			this->label90->Size = System::Drawing::Size(12, 13);
			this->label90->TabIndex = 239;
			this->label90->Visible = false;
			// 
			// label91
			// 
			this->label91->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label91.Image")));
			this->label91->Location = System::Drawing::Point(240, 11);
			this->label91->Name = S"label91";
			this->label91->Size = System::Drawing::Size(12, 13);
			this->label91->TabIndex = 238;
			this->label91->Visible = false;
			// 
			// label92
			// 
			this->label92->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label92.Image")));
			this->label92->Location = System::Drawing::Point(240, 147);
			this->label92->Name = S"label92";
			this->label92->Size = System::Drawing::Size(12, 13);
			this->label92->TabIndex = 243;
			this->label92->Visible = false;
			// 
			// label93
			// 
			this->label93->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label93.Image")));
			this->label93->Location = System::Drawing::Point(240, 123);
			this->label93->Name = S"label93";
			this->label93->Size = System::Drawing::Size(12, 13);
			this->label93->TabIndex = 242;
			this->label93->Visible = false;
			// 
			// label94
			// 
			this->label94->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label94.Image")));
			this->label94->Location = System::Drawing::Point(240, 100);
			this->label94->Name = S"label94";
			this->label94->Size = System::Drawing::Size(12, 13);
			this->label94->TabIndex = 241;
			this->label94->Visible = false;
			// 
			// label95
			// 
			this->label95->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label95.Image")));
			this->label95->Location = System::Drawing::Point(240, 211);
			this->label95->Name = S"label95";
			this->label95->Size = System::Drawing::Size(12, 13);
			this->label95->TabIndex = 245;
			this->label95->Visible = false;
			// 
			// label96
			// 
			this->label96->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label96.Image")));
			this->label96->Location = System::Drawing::Point(240, 187);
			this->label96->Name = S"label96";
			this->label96->Size = System::Drawing::Size(12, 13);
			this->label96->TabIndex = 244;
			this->label96->Visible = false;
			// 
			// textBox34
			// 
			this->textBox34->Location = System::Drawing::Point(32, 8);
			this->textBox34->Name = S"textBox34";
			this->textBox34->Size = System::Drawing::Size(56, 20);
			this->textBox34->TabIndex = 246;
			this->textBox34->Text = S"Button 1";
			// 
			// textBox35
			// 
			this->textBox35->Location = System::Drawing::Point(32, 32);
			this->textBox35->Name = S"textBox35";
			this->textBox35->Size = System::Drawing::Size(56, 20);
			this->textBox35->TabIndex = 247;
			this->textBox35->Text = S"Button 2";
			// 
			// textBox36
			// 
			this->textBox36->Location = System::Drawing::Point(32, 56);
			this->textBox36->Name = S"textBox36";
			this->textBox36->Size = System::Drawing::Size(56, 20);
			this->textBox36->TabIndex = 248;
			this->textBox36->Text = S"Button 3";
			// 
			// textBox37
			// 
			this->textBox37->Location = System::Drawing::Point(32, 80);
			this->textBox37->Name = S"textBox37";
			this->textBox37->Size = System::Drawing::Size(56, 20);
			this->textBox37->TabIndex = 249;
			this->textBox37->Text = S"Button 4";
			// 
			// textBox38
			// 
			this->textBox38->Location = System::Drawing::Point(32, 104);
			this->textBox38->Name = S"textBox38";
			this->textBox38->Size = System::Drawing::Size(56, 20);
			this->textBox38->TabIndex = 250;
			this->textBox38->Text = S"Button 5";
			// 
			// textBox39
			// 
			this->textBox39->Location = System::Drawing::Point(32, 128);
			this->textBox39->Name = S"textBox39";
			this->textBox39->Size = System::Drawing::Size(56, 20);
			this->textBox39->TabIndex = 251;
			this->textBox39->Text = S"Button 6";
			// 
			// textBox40
			// 
			this->textBox40->Location = System::Drawing::Point(32, 152);
			this->textBox40->Name = S"textBox40";
			this->textBox40->Size = System::Drawing::Size(56, 20);
			this->textBox40->TabIndex = 252;
			this->textBox40->Text = S"Button 7";
			// 
			// textBox41
			// 
			this->textBox41->Location = System::Drawing::Point(32, 176);
			this->textBox41->Name = S"textBox41";
			this->textBox41->Size = System::Drawing::Size(56, 20);
			this->textBox41->TabIndex = 253;
			this->textBox41->Text = S"Button 8";
			// 
			// textBox42
			// 
			this->textBox42->Location = System::Drawing::Point(32, 200);
			this->textBox42->Name = S"textBox42";
			this->textBox42->Size = System::Drawing::Size(56, 20);
			this->textBox42->TabIndex = 254;
			this->textBox42->Text = S"Button 9";
			// 
			// comboBox44
			// 
			this->comboBox44->Location = System::Drawing::Point(96, 152);
			this->comboBox44->Name = S"comboBox44";
			this->comboBox44->Size = System::Drawing::Size(96, 21);
			this->comboBox44->TabIndex = 197;
			// 
			// comboBox45
			// 
			this->comboBox45->Location = System::Drawing::Point(96, 128);
			this->comboBox45->Name = S"comboBox45";
			this->comboBox45->Size = System::Drawing::Size(96, 21);
			this->comboBox45->TabIndex = 198;
			// 
			// textBox43
			// 
			this->textBox43->Location = System::Drawing::Point(32, 224);
			this->textBox43->Name = S"textBox43";
			this->textBox43->Size = System::Drawing::Size(56, 20);
			this->textBox43->TabIndex = 255;
			this->textBox43->Text = S"Button 10";
			// 
			// label97
			// 
			this->label97->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label97.Image")));
			this->label97->Location = System::Drawing::Point(208, 12);
			this->label97->Name = S"label97";
			this->label97->Size = System::Drawing::Size(13, 13);
			this->label97->TabIndex = 210;
			this->label97->Visible = false;
			// 
			// label98
			// 
			this->label98->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label98.Image")));
			this->label98->Location = System::Drawing::Point(208, 205);
			this->label98->Name = S"label98";
			this->label98->Size = System::Drawing::Size(13, 13);
			this->label98->TabIndex = 218;
			this->label98->Visible = false;
			// 
			// label99
			// 
			this->label99->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label99.Image")));
			this->label99->Location = System::Drawing::Point(208, 36);
			this->label99->Name = S"label99";
			this->label99->Size = System::Drawing::Size(13, 13);
			this->label99->TabIndex = 211;
			this->label99->Visible = false;
			// 
			// textBox44
			// 
			this->textBox44->Location = System::Drawing::Point(272, 8);
			this->textBox44->Name = S"textBox44";
			this->textBox44->Size = System::Drawing::Size(56, 20);
			this->textBox44->TabIndex = 256;
			this->textBox44->Text = S"Axis 1";
			// 
			// label100
			// 
			this->label100->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label100.Image")));
			this->label100->Location = System::Drawing::Point(8, 227);
			this->label100->Name = S"label100";
			this->label100->Size = System::Drawing::Size(13, 13);
			this->label100->TabIndex = 237;
			this->label100->Visible = false;
			// 
			// textBox45
			// 
			this->textBox45->Location = System::Drawing::Point(272, 32);
			this->textBox45->Name = S"textBox45";
			this->textBox45->Size = System::Drawing::Size(56, 20);
			this->textBox45->TabIndex = 257;
			this->textBox45->Text = S"Axis 2";
			// 
			// textBox46
			// 
			this->textBox46->Location = System::Drawing::Point(272, 56);
			this->textBox46->Name = S"textBox46";
			this->textBox46->Size = System::Drawing::Size(56, 20);
			this->textBox46->TabIndex = 258;
			this->textBox46->Text = S"Axis 3";
			// 
			// textBox47
			// 
			this->textBox47->Location = System::Drawing::Point(272, 96);
			this->textBox47->Name = S"textBox47";
			this->textBox47->Size = System::Drawing::Size(56, 20);
			this->textBox47->TabIndex = 259;
			this->textBox47->Text = S"Dial 1";
			// 
			// textBox48
			// 
			this->textBox48->Location = System::Drawing::Point(272, 120);
			this->textBox48->Name = S"textBox48";
			this->textBox48->Size = System::Drawing::Size(56, 20);
			this->textBox48->TabIndex = 260;
			this->textBox48->Text = S"Dial 2";
			// 
			// textBox49
			// 
			this->textBox49->Location = System::Drawing::Point(272, 144);
			this->textBox49->Name = S"textBox49";
			this->textBox49->Size = System::Drawing::Size(56, 20);
			this->textBox49->TabIndex = 261;
			this->textBox49->Text = S"Dial 3";
			// 
			// textBox50
			// 
			this->textBox50->Location = System::Drawing::Point(272, 184);
			this->textBox50->Name = S"textBox50";
			this->textBox50->Size = System::Drawing::Size(56, 20);
			this->textBox50->TabIndex = 262;
			this->textBox50->Text = S"Slider 1";
			// 
			// textBox51
			// 
			this->textBox51->Location = System::Drawing::Point(272, 208);
			this->textBox51->Name = S"textBox51";
			this->textBox51->Size = System::Drawing::Size(56, 20);
			this->textBox51->TabIndex = 263;
			this->textBox51->Text = S"Slider 2";
			// 
			// label103
			// 
			this->label103->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label103.Image")));
			this->label103->Location = System::Drawing::Point(8, 107);
			this->label103->Name = S"label103";
			this->label103->Size = System::Drawing::Size(13, 13);
			this->label103->TabIndex = 232;
			this->label103->Visible = false;
			// 
			// label104
			// 
			this->label104->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label104.Image")));
			this->label104->Location = System::Drawing::Point(8, 179);
			this->label104->Name = S"label104";
			this->label104->Size = System::Drawing::Size(13, 13);
			this->label104->TabIndex = 235;
			this->label104->Visible = false;
			// 
			// comboBox46
			// 
			this->comboBox46->Location = System::Drawing::Point(96, 8);
			this->comboBox46->Name = S"comboBox46";
			this->comboBox46->Size = System::Drawing::Size(96, 21);
			this->comboBox46->TabIndex = 192;
			// 
			// comboBox47
			// 
			this->comboBox47->Location = System::Drawing::Point(96, 32);
			this->comboBox47->Name = S"comboBox47";
			this->comboBox47->Size = System::Drawing::Size(96, 21);
			this->comboBox47->TabIndex = 193;
			// 
			// comboBox48
			// 
			this->comboBox48->Location = System::Drawing::Point(96, 56);
			this->comboBox48->Name = S"comboBox48";
			this->comboBox48->Size = System::Drawing::Size(96, 21);
			this->comboBox48->TabIndex = 195;
			// 
			// comboBox49
			// 
			this->comboBox49->Location = System::Drawing::Point(96, 80);
			this->comboBox49->Name = S"comboBox49";
			this->comboBox49->Size = System::Drawing::Size(96, 21);
			this->comboBox49->TabIndex = 194;
			// 
			// comboBox50
			// 
			this->comboBox50->Location = System::Drawing::Point(96, 104);
			this->comboBox50->Name = S"comboBox50";
			this->comboBox50->Size = System::Drawing::Size(96, 21);
			this->comboBox50->TabIndex = 199;
			// 
			// comboBox51
			// 
			this->comboBox51->Location = System::Drawing::Point(96, 176);
			this->comboBox51->Name = S"comboBox51";
			this->comboBox51->Size = System::Drawing::Size(96, 21);
			this->comboBox51->TabIndex = 196;
			// 
			// tabPage2
			// 
			this->tabPage2->Controls->Add(this->textBox23);
			this->tabPage2->Controls->Add(this->textBox24);
			this->tabPage2->Controls->Add(this->label1);
			this->tabPage2->Controls->Add(this->label2);
			this->tabPage2->Controls->Add(this->comboBox15);
			this->tabPage2->Controls->Add(this->comboBox22);
			this->tabPage2->Controls->Add(this->label3);
			this->tabPage2->Controls->Add(this->label4);
			this->tabPage2->Location = System::Drawing::Point(4, 22);
			this->tabPage2->Name = S"tabPage2";
			this->tabPage2->Size = System::Drawing::Size(592, 375);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = S"Z800 Headset";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// tabPage3
			// 
			this->tabPage3->Controls->Add(this->checkBox1);
			this->tabPage3->Controls->Add(this->label5);
			this->tabPage3->Controls->Add(this->label6);
			this->tabPage3->Controls->Add(this->comboBox25);
			this->tabPage3->Controls->Add(this->comboBox26);
			this->tabPage3->Controls->Add(this->textBox25);
			this->tabPage3->Controls->Add(this->textBox26);
			this->tabPage3->Controls->Add(this->label7);
			this->tabPage3->Controls->Add(this->label8);
			this->tabPage3->Controls->Add(this->label101);
			this->tabPage3->Controls->Add(this->label102);
			this->tabPage3->Controls->Add(this->label9);
			this->tabPage3->Controls->Add(this->label10);
			this->tabPage3->Controls->Add(this->comboBox27);
			this->tabPage3->Controls->Add(this->comboBox28);
			this->tabPage3->Controls->Add(this->textBox27);
			this->tabPage3->Controls->Add(this->textBox28);
			this->tabPage3->Location = System::Drawing::Point(4, 22);
			this->tabPage3->Name = S"tabPage3";
			this->tabPage3->Size = System::Drawing::Size(592, 375);
			this->tabPage3->TabIndex = 2;
			this->tabPage3->Text = S"Mouse";
			this->tabPage3->UseVisualStyleBackColor = true;
			// 
			// checkBox1
			// 
			this->checkBox1->AutoSize = true;
			this->checkBox1->Location = System::Drawing::Point(32, 114);
			this->checkBox1->Name = S"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(140, 17);
			this->checkBox1->TabIndex = 227;
			this->checkBox1->Text = S"Cover multiple monitors\?";
			this->checkBox1->UseVisualStyleBackColor = true;
			this->checkBox1->Visible = false;
			// 
			// tabPage4
			// 
			this->tabPage4->Controls->Add(this->label12);
			this->tabPage4->Controls->Add(this->label11);
			this->tabPage4->Controls->Add(this->button9);
			this->tabPage4->Controls->Add(this->button8);
			this->tabPage4->Controls->Add(this->button7);
			this->tabPage4->Controls->Add(this->button6);
			this->tabPage4->Controls->Add(this->button5);
			this->tabPage4->Controls->Add(this->label13);
			this->tabPage4->Controls->Add(this->label15);
			this->tabPage4->Controls->Add(this->label16);
			this->tabPage4->Controls->Add(this->label20);
			this->tabPage4->Controls->Add(this->label21);
			this->tabPage4->Controls->Add(this->label22);
			this->tabPage4->Controls->Add(this->label65);
			this->tabPage4->Controls->Add(this->textBox29);
			this->tabPage4->Controls->Add(this->textBox30);
			this->tabPage4->Controls->Add(this->textBox31);
			this->tabPage4->Controls->Add(this->textBox32);
			this->tabPage4->Controls->Add(this->textBox33);
			this->tabPage4->Controls->Add(this->label69);
			this->tabPage4->Controls->Add(this->label71);
			this->tabPage4->Controls->Add(this->label73);
			this->tabPage4->Controls->Add(this->comboBox33);
			this->tabPage4->Controls->Add(this->comboBox34);
			this->tabPage4->Controls->Add(this->comboBox35);
			this->tabPage4->Controls->Add(this->comboBox36);
			this->tabPage4->Controls->Add(this->comboBox37);
			this->tabPage4->Location = System::Drawing::Point(4, 22);
			this->tabPage4->Name = S"tabPage4";
			this->tabPage4->Size = System::Drawing::Size(592, 375);
			this->tabPage4->TabIndex = 3;
			this->tabPage4->Text = S"Keyboard";
			this->tabPage4->UseVisualStyleBackColor = true;
			// 
			// label12
			// 
			this->label12->Location = System::Drawing::Point(8, 174);
			this->label12->Name = S"label12";
			this->label12->Size = System::Drawing::Size(96, 16);
			this->label12->TabIndex = 248;
			this->label12->Text = S"Last Key Pressed:";
			// 
			// label11
			// 
			this->label11->Location = System::Drawing::Point(110, 174);
			this->label11->Name = S"label11";
			this->label11->Size = System::Drawing::Size(100, 16);
			this->label11->TabIndex = 247;
			this->label11->Text = S"NA";
			// 
			// button9
			// 
			this->button9->Location = System::Drawing::Point(240, 135);
			this->button9->Name = S"button9";
			this->button9->Size = System::Drawing::Size(72, 23);
			this->button9->TabIndex = 246;
			this->button9->Text = S"Set To Last";
			this->button9->Click += new System::EventHandler(this, &JoystickForm::button9_Click);
			// 
			// button8
			// 
			this->button8->Location = System::Drawing::Point(240, 103);
			this->button8->Name = S"button8";
			this->button8->Size = System::Drawing::Size(72, 23);
			this->button8->TabIndex = 245;
			this->button8->Text = S"Set To Last";
			this->button8->Click += new System::EventHandler(this, &JoystickForm::button8_Click);
			// 
			// button7
			// 
			this->button7->Location = System::Drawing::Point(240, 71);
			this->button7->Name = S"button7";
			this->button7->Size = System::Drawing::Size(72, 23);
			this->button7->TabIndex = 244;
			this->button7->Text = S"Set To Last";
			this->button7->Click += new System::EventHandler(this, &JoystickForm::button7_Click);
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(240, 39);
			this->button6->Name = S"button6";
			this->button6->Size = System::Drawing::Size(72, 23);
			this->button6->TabIndex = 243;
			this->button6->Text = S"Set To Last";
			this->button6->Click += new System::EventHandler(this, &JoystickForm::button6_Click);
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(240, 7);
			this->button5->Name = S"button5";
			this->button5->Size = System::Drawing::Size(72, 23);
			this->button5->TabIndex = 242;
			this->button5->Text = S"Set To Last";
			this->button5->Click += new System::EventHandler(this, &JoystickForm::button5_Click);
			// 
			// label13
			// 
			this->label13->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label13.Image")));
			this->label13->Location = System::Drawing::Point(208, 75);
			this->label13->Name = S"label13";
			this->label13->Size = System::Drawing::Size(13, 13);
			this->label13->TabIndex = 229;
			this->label13->Visible = false;
			// 
			// label15
			// 
			this->label15->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label15.Image")));
			this->label15->Location = System::Drawing::Point(208, 140);
			this->label15->Name = S"label15";
			this->label15->Size = System::Drawing::Size(13, 13);
			this->label15->TabIndex = 231;
			this->label15->Visible = false;
			// 
			// label16
			// 
			this->label16->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label16.Image")));
			this->label16->Location = System::Drawing::Point(208, 107);
			this->label16->Name = S"label16";
			this->label16->Size = System::Drawing::Size(13, 13);
			this->label16->TabIndex = 230;
			this->label16->Visible = false;
			// 
			// label20
			// 
			this->label20->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label20.Image")));
			this->label20->Location = System::Drawing::Point(8, 107);
			this->label20->Name = S"label20";
			this->label20->Size = System::Drawing::Size(13, 13);
			this->label20->TabIndex = 235;
			this->label20->Visible = false;
			// 
			// label21
			// 
			this->label21->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label21.Image")));
			this->label21->Location = System::Drawing::Point(8, 75);
			this->label21->Name = S"label21";
			this->label21->Size = System::Drawing::Size(13, 13);
			this->label21->TabIndex = 234;
			this->label21->Visible = false;
			// 
			// label22
			// 
			this->label22->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label22.Image")));
			this->label22->Location = System::Drawing::Point(8, 43);
			this->label22->Name = S"label22";
			this->label22->Size = System::Drawing::Size(13, 13);
			this->label22->TabIndex = 233;
			this->label22->Visible = false;
			// 
			// label65
			// 
			this->label65->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label65.Image")));
			this->label65->Location = System::Drawing::Point(8, 11);
			this->label65->Name = S"label65";
			this->label65->Size = System::Drawing::Size(13, 13);
			this->label65->TabIndex = 232;
			this->label65->Visible = false;
			// 
			// textBox29
			// 
			this->textBox29->Location = System::Drawing::Point(32, 8);
			this->textBox29->Name = S"textBox29";
			this->textBox29->Size = System::Drawing::Size(56, 20);
			this->textBox29->TabIndex = 237;
			this->textBox29->Text = S"Key 1";
			// 
			// textBox30
			// 
			this->textBox30->Location = System::Drawing::Point(32, 40);
			this->textBox30->Name = S"textBox30";
			this->textBox30->Size = System::Drawing::Size(56, 20);
			this->textBox30->TabIndex = 238;
			this->textBox30->Text = S"Key 2";
			// 
			// textBox31
			// 
			this->textBox31->Location = System::Drawing::Point(32, 72);
			this->textBox31->Name = S"textBox31";
			this->textBox31->Size = System::Drawing::Size(56, 20);
			this->textBox31->TabIndex = 239;
			this->textBox31->Text = S"Key 3";
			// 
			// textBox32
			// 
			this->textBox32->Location = System::Drawing::Point(32, 104);
			this->textBox32->Name = S"textBox32";
			this->textBox32->Size = System::Drawing::Size(56, 20);
			this->textBox32->TabIndex = 240;
			this->textBox32->Text = S"Key 4";
			// 
			// textBox33
			// 
			this->textBox33->Location = System::Drawing::Point(32, 136);
			this->textBox33->Name = S"textBox33";
			this->textBox33->Size = System::Drawing::Size(56, 20);
			this->textBox33->TabIndex = 241;
			this->textBox33->Text = S"Key 5";
			// 
			// label69
			// 
			this->label69->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label69.Image")));
			this->label69->Location = System::Drawing::Point(208, 11);
			this->label69->Name = S"label69";
			this->label69->Size = System::Drawing::Size(13, 13);
			this->label69->TabIndex = 227;
			this->label69->Visible = false;
			// 
			// label71
			// 
			this->label71->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label71.Image")));
			this->label71->Location = System::Drawing::Point(208, 43);
			this->label71->Name = S"label71";
			this->label71->Size = System::Drawing::Size(13, 13);
			this->label71->TabIndex = 228;
			this->label71->Visible = false;
			// 
			// label73
			// 
			this->label73->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label73.Image")));
			this->label73->Location = System::Drawing::Point(8, 140);
			this->label73->Name = S"label73";
			this->label73->Size = System::Drawing::Size(13, 13);
			this->label73->TabIndex = 236;
			this->label73->Visible = false;
			// 
			// comboBox33
			// 
			this->comboBox33->Location = System::Drawing::Point(96, 8);
			this->comboBox33->Name = S"comboBox33";
			this->comboBox33->Size = System::Drawing::Size(96, 21);
			this->comboBox33->TabIndex = 222;
			// 
			// comboBox34
			// 
			this->comboBox34->Location = System::Drawing::Point(96, 40);
			this->comboBox34->Name = S"comboBox34";
			this->comboBox34->Size = System::Drawing::Size(96, 21);
			this->comboBox34->TabIndex = 223;
			// 
			// comboBox35
			// 
			this->comboBox35->Location = System::Drawing::Point(96, 72);
			this->comboBox35->Name = S"comboBox35";
			this->comboBox35->Size = System::Drawing::Size(96, 21);
			this->comboBox35->TabIndex = 225;
			// 
			// comboBox36
			// 
			this->comboBox36->Location = System::Drawing::Point(96, 104);
			this->comboBox36->Name = S"comboBox36";
			this->comboBox36->Size = System::Drawing::Size(96, 21);
			this->comboBox36->TabIndex = 224;
			// 
			// comboBox37
			// 
			this->comboBox37->Location = System::Drawing::Point(96, 136);
			this->comboBox37->Name = S"comboBox37";
			this->comboBox37->Size = System::Drawing::Size(96, 21);
			this->comboBox37->TabIndex = 226;
			// 
			// tabPage6
			// 
			this->tabPage6->Controls->Add(this->label149);
			this->tabPage6->Controls->Add(this->label148);
			this->tabPage6->Controls->Add(this->label145);
			this->tabPage6->Controls->Add(this->label110);
			this->tabPage6->Controls->Add(this->label131);
			this->tabPage6->Controls->Add(this->label130);
			this->tabPage6->Controls->Add(this->label129);
			this->tabPage6->Controls->Add(this->label128);
			this->tabPage6->Controls->Add(this->comboBox53);
			this->tabPage6->Controls->Add(this->comboBox54);
			this->tabPage6->Controls->Add(this->comboBox55);
			this->tabPage6->Controls->Add(this->comboBox56);
			this->tabPage6->Controls->Add(this->label106);
			this->tabPage6->Controls->Add(this->label107);
			this->tabPage6->Controls->Add(this->label108);
			this->tabPage6->Controls->Add(this->label109);
			this->tabPage6->Controls->Add(this->label114);
			this->tabPage6->Controls->Add(this->label115);
			this->tabPage6->Controls->Add(this->vScrollBar1);
			this->tabPage6->Controls->Add(this->hScrollBar1);
			this->tabPage6->Controls->Add(this->label118);
			this->tabPage6->Controls->Add(this->label119);
			this->tabPage6->Controls->Add(this->label120);
			this->tabPage6->Controls->Add(this->label121);
			this->tabPage6->Controls->Add(this->label105);
			this->tabPage6->Controls->Add(this->comboBox52);
			this->tabPage6->Location = System::Drawing::Point(4, 22);
			this->tabPage6->Name = S"tabPage6";
			this->tabPage6->Size = System::Drawing::Size(592, 375);
			this->tabPage6->TabIndex = 5;
			this->tabPage6->Text = S"Tank Control";
			this->tabPage6->UseVisualStyleBackColor = true;
			// 
			// label149
			// 
			this->label149->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label149.Image")));
			this->label149->Location = System::Drawing::Point(174, 123);
			this->label149->Name = S"label149";
			this->label149->Size = System::Drawing::Size(238, 168);
			this->label149->TabIndex = 156;
			this->label149->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			this->label149->Visible = false;
			// 
			// label148
			// 
			this->label148->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label148.Image")));
			this->label148->Location = System::Drawing::Point(174, 123);
			this->label148->Name = S"label148";
			this->label148->Size = System::Drawing::Size(238, 168);
			this->label148->TabIndex = 155;
			this->label148->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// label145
			// 
			this->label145->Location = System::Drawing::Point(277, 299);
			this->label145->Name = S"label145";
			this->label145->Size = System::Drawing::Size(32, 16);
			this->label145->TabIndex = 154;
			this->label145->Text = S"1";
			this->label145->TextAlign = System::Drawing::ContentAlignment::BottomCenter;
			// 
			// label110
			// 
			this->label110->Location = System::Drawing::Point(104, 202);
			this->label110->Name = S"label110";
			this->label110->Size = System::Drawing::Size(32, 16);
			this->label110->TabIndex = 153;
			this->label110->Text = S"1";
			this->label110->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			// 
			// label131
			// 
			this->label131->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label131.Image")));
			this->label131->Location = System::Drawing::Point(564, 319);
			this->label131->Name = S"label131";
			this->label131->Size = System::Drawing::Size(13, 13);
			this->label131->TabIndex = 152;
			this->label131->Visible = false;
			// 
			// label130
			// 
			this->label130->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label130.Image")));
			this->label130->Location = System::Drawing::Point(14, 319);
			this->label130->Name = S"label130";
			this->label130->Size = System::Drawing::Size(13, 13);
			this->label130->TabIndex = 151;
			this->label130->Visible = false;
			// 
			// label129
			// 
			this->label129->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label129.Image")));
			this->label129->Location = System::Drawing::Point(564, 89);
			this->label129->Name = S"label129";
			this->label129->Size = System::Drawing::Size(13, 13);
			this->label129->TabIndex = 150;
			this->label129->Visible = false;
			// 
			// label128
			// 
			this->label128->Image = (__try_cast<System::Drawing::Image*  >(resources->GetObject(S"label128.Image")));
			this->label128->Location = System::Drawing::Point(14, 89);
			this->label128->Name = S"label128";
			this->label128->Size = System::Drawing::Size(13, 13);
			this->label128->TabIndex = 149;
			this->label128->Visible = false;
			// 
			// comboBox53
			// 
			this->comboBox53->FormattingEnabled = true;
			this->comboBox53->Location = System::Drawing::Point(437, 316);
			this->comboBox53->Name = S"comboBox53";
			this->comboBox53->Size = System::Drawing::Size(121, 21);
			this->comboBox53->TabIndex = 108;
			this->comboBox53->Visible = false;
			// 
			// comboBox54
			// 
			this->comboBox54->FormattingEnabled = true;
			this->comboBox54->Location = System::Drawing::Point(33, 316);
			this->comboBox54->Name = S"comboBox54";
			this->comboBox54->Size = System::Drawing::Size(121, 21);
			this->comboBox54->TabIndex = 107;
			this->comboBox54->Visible = false;
			// 
			// comboBox55
			// 
			this->comboBox55->FormattingEnabled = true;
			this->comboBox55->Location = System::Drawing::Point(437, 86);
			this->comboBox55->Name = S"comboBox55";
			this->comboBox55->Size = System::Drawing::Size(121, 21);
			this->comboBox55->TabIndex = 106;
			// 
			// comboBox56
			// 
			this->comboBox56->FormattingEnabled = true;
			this->comboBox56->Location = System::Drawing::Point(33, 86);
			this->comboBox56->Name = S"comboBox56";
			this->comboBox56->Size = System::Drawing::Size(121, 21);
			this->comboBox56->TabIndex = 105;
			// 
			// label106
			// 
			this->label106->Location = System::Drawing::Point(336, 318);
			this->label106->Name = S"label106";
			this->label106->Size = System::Drawing::Size(32, 16);
			this->label106->TabIndex = 104;
			this->label106->Text = S"Max";
			this->label106->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			// 
			// label107
			// 
			this->label107->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->label107->Location = System::Drawing::Point(220, 318);
			this->label107->Name = S"label107";
			this->label107->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->label107->Size = System::Drawing::Size(30, 16);
			this->label107->TabIndex = 103;
			this->label107->Text = S"Min";
			this->label107->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			// 
			// label108
			// 
			this->label108->Location = System::Drawing::Point(77, 253);
			this->label108->Name = S"label108";
			this->label108->Size = System::Drawing::Size(32, 16);
			this->label108->TabIndex = 102;
			this->label108->Text = S"Max";
			this->label108->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// label109
			// 
			this->label109->Location = System::Drawing::Point(77, 151);
			this->label109->Name = S"label109";
			this->label109->Size = System::Drawing::Size(32, 16);
			this->label109->TabIndex = 101;
			this->label109->Text = S"Min";
			this->label109->TextAlign = System::Drawing::ContentAlignment::BottomCenter;
			// 
			// label114
			// 
			this->label114->Location = System::Drawing::Point(254, 342);
			this->label114->Name = S"label114";
			this->label114->Size = System::Drawing::Size(78, 40);
			this->label114->TabIndex = 95;
			this->label114->Text = S"Steering Axis Dead Zone";
			this->label114->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// label115
			// 
			this->label115->ImageAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->label115->Location = System::Drawing::Point(13, 193);
			this->label115->Name = S"label115";
			this->label115->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label115->Size = System::Drawing::Size(69, 34);
			this->label115->TabIndex = 94;
			this->label115->Text = S"Throttle Axis Dead Zone";
			this->label115->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			// 
			// vScrollBar1
			// 
			this->vScrollBar1->LargeChange = 1;
			this->vScrollBar1->Location = System::Drawing::Point(85, 170);
			this->vScrollBar1->Maximum = 255;
			this->vScrollBar1->Minimum = 1;
			this->vScrollBar1->Name = S"vScrollBar1";
			this->vScrollBar1->Size = System::Drawing::Size(16, 80);
			this->vScrollBar1->TabIndex = 93;
			this->vScrollBar1->Value = 1;
			this->vScrollBar1->Scroll += new System::Windows::Forms::ScrollEventHandler(this, &JoystickForm::vScrollBar1_Scroll);
			// 
			// hScrollBar1
			// 
			this->hScrollBar1->LargeChange = 1;
			this->hScrollBar1->Location = System::Drawing::Point(253, 318);
			this->hScrollBar1->Maximum = 255;
			this->hScrollBar1->Minimum = 1;
			this->hScrollBar1->Name = S"hScrollBar1";
			this->hScrollBar1->Size = System::Drawing::Size(80, 16);
			this->hScrollBar1->TabIndex = 92;
			this->hScrollBar1->Value = 1;
			this->hScrollBar1->Scroll += new System::Windows::Forms::ScrollEventHandler(this, &JoystickForm::hScrollBar1_Scroll);
			// 
			// label118
			// 
			this->label118->Location = System::Drawing::Point(372, 316);
			this->label118->Name = S"label118";
			this->label118->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label118->Size = System::Drawing::Size(61, 32);
			this->label118->TabIndex = 89;
			this->label118->Text = S"Rear Right Wheel";
			// 
			// label119
			// 
			this->label119->Location = System::Drawing::Point(160, 316);
			this->label119->Name = S"label119";
			this->label119->Size = System::Drawing::Size(56, 32);
			this->label119->TabIndex = 88;
			this->label119->Text = S"Rearl Left Wheel";
			// 
			// label120
			// 
			this->label120->Location = System::Drawing::Point(362, 86);
			this->label120->Name = S"label120";
			this->label120->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label120->Size = System::Drawing::Size(69, 42);
			this->label120->TabIndex = 87;
			this->label120->Text = S"Front Right Wheel";
			// 
			// label121
			// 
			this->label121->Location = System::Drawing::Point(160, 86);
			this->label121->Name = S"label121";
			this->label121->Size = System::Drawing::Size(56, 32);
			this->label121->TabIndex = 86;
			this->label121->Text = S"Front Left Wheel";
			// 
			// label105
			// 
			this->label105->Location = System::Drawing::Point(236, 36);
			this->label105->Name = S"label105";
			this->label105->Size = System::Drawing::Size(115, 28);
			this->label105->TabIndex = 75;
			this->label105->Text = S"Number of Powered Motors";
			this->label105->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// comboBox52
			// 
			System::Object* __mcTemp__1[] = new System::Object*[2];
			__mcTemp__1[0] = S"2";
			__mcTemp__1[1] = S"4";
			this->comboBox52->Items->AddRange(__mcTemp__1);
			this->comboBox52->Location = System::Drawing::Point(272, 64);
			this->comboBox52->Name = S"comboBox52";
			this->comboBox52->Size = System::Drawing::Size(42, 21);
			this->comboBox52->TabIndex = 74;
			this->comboBox52->Text = S"2";
			this->comboBox52->SelectedIndexChanged += new System::EventHandler(this, &JoystickForm::comboBox52_SelectedIndexChanged);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(274, 435);
			this->button4->Name = S"button4";
			this->button4->Size = System::Drawing::Size(104, 23);
			this->button4->TabIndex = 229;
			this->button4->Text = S"Set All Centers";
			this->button4->Click += new System::EventHandler(this, &JoystickForm::button4_Click);
			// 
			// JoystickForm
			// 
			this->AutoScaleBaseSize = System::Drawing::Size(5, 13);
			this->ClientSize = System::Drawing::Size(617, 468);
			this->ControlBox = false;
			this->Controls->Add(this->button4);
			this->Controls->Add(this->tabControl1);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Icon = (__try_cast<System::Drawing::Icon*  >(resources->GetObject(S"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = S"JoystickForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = S"Input Settings";
			this->Load += new System::EventHandler(this, &JoystickForm::JoystickForm_Load);
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			this->tabPage5->ResumeLayout(false);
			this->tabPage5->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			this->tabPage2->PerformLayout();
			this->tabPage3->ResumeLayout(false);
			this->tabPage3->PerformLayout();
			this->tabPage4->ResumeLayout(false);
			this->tabPage4->PerformLayout();
			this->tabPage6->ResumeLayout(false);
			this->ResumeLayout(false);

		}		


		//called on a timer tick
		bool update(){
			if(js != NULL){
				if(js->numJS == 1){
					pos = js->getVars(); 
					pos2 = NULL;
				}
				else if (js->numJS == 2){
					pos = js->getVars(); 
					pos2 = js->getVars2(); 
				}
				else {
					pos = NULL;
					pos2 = NULL;
				}
			}

			//Display the headset data if there is one
			if(headset != NULL){
				EMADeviceData DeviceData; 
				headset->PollHeadTrackerRawData(&DeviceData); 

				DeviceData.ToDirectX(); //reverses the DeviceData coords

				label2->Text = ((double)DeviceData.Yaw * 57.2957795).ToString(); //Pan, label2
				label1->Text = ((double)DeviceData.Pitch * 57.2957795).ToString(); //Tilt, label1

				comboBox15->Enabled = true;
				comboBox22->Enabled = true;
			}
			else {
				comboBox15->Enabled = false;
				comboBox22->Enabled = false;
			}


			//set the last key pressed to the label
			short key[256];
			for (int x = 0; x < 256; x++) {
				key[x] = GetAsyncKeyState(x);
				if(key[x] != 0) { //turn on
					if(x == set->key1val){
						label69->Visible = true;
					}
					if(x == set->key2val){
						label71->Visible = true;
					}
					if(x == set->key3val){
						label13->Visible = true;
					}
					if(x == set->key4val){
						label16->Visible = true;
					}
					if(x == set->key5val){
						label15->Visible = true;
					}
				}
				else {	//turn off
					if(x == set->key1val){
						label69->Visible = false;
					}
					if(x == set->key2val){
						label71->Visible = false;
					}
					if(x == set->key3val){
						label13->Visible = false;
					}
					if(x == set->key4val){
						label16->Visible = false;
					}
					if(x == set->key5val){
						label15->Visible = false;
					}
				}
			}


			//comboBox Master, do not erase. If needing to add more, add to this and then copy
/*
				if(															 comboBox1->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox1->SelectedIndex != comboBox2->SelectedIndex  && comboBox1->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox1->SelectedIndex != comboBox4->SelectedIndex  && comboBox1->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox1->SelectedIndex != comboBox6->SelectedIndex  && comboBox1->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox1->SelectedIndex != comboBox8->SelectedIndex  && comboBox1->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox1->SelectedIndex != comboBox10->SelectedIndex && comboBox1->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox12->SelectedIndex && comboBox1->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox1->SelectedIndex != comboBox14->SelectedIndex && comboBox1->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox1->SelectedIndex != comboBox16->SelectedIndex && comboBox1->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox1->SelectedIndex != comboBox18->SelectedIndex && comboBox1->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox20->SelectedIndex && comboBox1->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox22->SelectedIndex && comboBox1->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox24->SelectedIndex && comboBox1->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox26->SelectedIndex && comboBox1->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox28->SelectedIndex && comboBox1->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox30->SelectedIndex && comboBox1->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox32->SelectedIndex && comboBox1->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox34->SelectedIndex && comboBox1->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox36->SelectedIndex && comboBox1->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox38->SelectedIndex && comboBox1->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox40->SelectedIndex && comboBox1->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox42->SelectedIndex && comboBox1->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox44->SelectedIndex && comboBox1->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox46->SelectedIndex && comboBox1->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox48->SelectedIndex && comboBox1->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox50->SelectedIndex && comboBox1->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox1->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox54->SelectedIndex && comboBox1->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox56->SelectedIndex && comboBox1->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox58->SelectedIndex && comboBox1->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox60->SelectedIndex && comboBox1->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox62->SelectedIndex && comboBox1->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox64->SelectedIndex && comboBox1->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox66->SelectedIndex && comboBox1->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox68->SelectedIndex )
*/

			//combo box 1 check
			if(comboBox1->SelectedIndex != -1) {
				if(	comboBox1->SelectedIndex != comboBox2->SelectedIndex  && comboBox1->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox1->SelectedIndex != comboBox4->SelectedIndex  && comboBox1->SelectedIndex != comboBox5->SelectedIndex  &&
					comboBox1->SelectedIndex != comboBox6->SelectedIndex  && comboBox1->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox1->SelectedIndex != comboBox8->SelectedIndex  && comboBox1->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox1->SelectedIndex != comboBox10->SelectedIndex && comboBox1->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox12->SelectedIndex && comboBox1->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox1->SelectedIndex != comboBox14->SelectedIndex && comboBox1->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox1->SelectedIndex != comboBox16->SelectedIndex && comboBox1->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox1->SelectedIndex != comboBox18->SelectedIndex && comboBox1->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox20->SelectedIndex && comboBox1->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox22->SelectedIndex && comboBox1->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox24->SelectedIndex && comboBox1->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox26->SelectedIndex && comboBox1->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox28->SelectedIndex && comboBox1->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox30->SelectedIndex && comboBox1->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox32->SelectedIndex && comboBox1->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox34->SelectedIndex && comboBox1->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox36->SelectedIndex && comboBox1->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox38->SelectedIndex && comboBox1->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox40->SelectedIndex && comboBox1->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox42->SelectedIndex && comboBox1->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox44->SelectedIndex && comboBox1->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox46->SelectedIndex && comboBox1->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox48->SelectedIndex && comboBox1->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox50->SelectedIndex && comboBox1->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox1->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox54->SelectedIndex && comboBox1->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox56->SelectedIndex && comboBox1->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox58->SelectedIndex && comboBox1->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox60->SelectedIndex && comboBox1->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox62->SelectedIndex && comboBox1->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox64->SelectedIndex && comboBox1->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox66->SelectedIndex && comboBox1->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox1->SelectedIndex != comboBox68->SelectedIndex )
				{
					label53->Visible = false;
					duplicate = false;
				}
				else {
					label53->Visible = true;
					duplicate = true;
				}
			}

			//combo box 2 check
			if(comboBox2->SelectedIndex != -1) {
				if(															 comboBox2->SelectedIndex != comboBox1->SelectedIndex  &&
																			 comboBox2->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox2->SelectedIndex != comboBox4->SelectedIndex  && comboBox2->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox2->SelectedIndex != comboBox6->SelectedIndex  && comboBox2->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox2->SelectedIndex != comboBox8->SelectedIndex  && comboBox2->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox2->SelectedIndex != comboBox10->SelectedIndex && comboBox2->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox12->SelectedIndex && comboBox2->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox2->SelectedIndex != comboBox14->SelectedIndex && comboBox2->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox2->SelectedIndex != comboBox16->SelectedIndex && comboBox2->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox2->SelectedIndex != comboBox18->SelectedIndex && comboBox2->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox20->SelectedIndex && comboBox2->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox22->SelectedIndex && comboBox2->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox24->SelectedIndex && comboBox2->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox26->SelectedIndex && comboBox2->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox28->SelectedIndex && comboBox2->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox30->SelectedIndex && comboBox2->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox32->SelectedIndex && comboBox2->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox34->SelectedIndex && comboBox2->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox36->SelectedIndex && comboBox2->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox38->SelectedIndex && comboBox2->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox40->SelectedIndex && comboBox2->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox42->SelectedIndex && comboBox2->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox44->SelectedIndex && comboBox2->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox46->SelectedIndex && comboBox2->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox48->SelectedIndex && comboBox2->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox50->SelectedIndex && comboBox2->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox2->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox54->SelectedIndex && comboBox2->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox56->SelectedIndex && comboBox2->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox58->SelectedIndex && comboBox2->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox60->SelectedIndex && comboBox2->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox62->SelectedIndex && comboBox2->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox64->SelectedIndex && comboBox2->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox66->SelectedIndex && comboBox2->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox2->SelectedIndex != comboBox68->SelectedIndex )
				{
					label52->Visible = false;
					duplicate = false;
				}
				else {
					label52->Visible = true;
					duplicate = true;
				}
			}

			//combo box 3 check
			if(comboBox3->SelectedIndex != -1) {
				if(															 comboBox3->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox3->SelectedIndex != comboBox2->SelectedIndex  &&
					comboBox3->SelectedIndex != comboBox4->SelectedIndex  && comboBox3->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox3->SelectedIndex != comboBox6->SelectedIndex  && comboBox3->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox3->SelectedIndex != comboBox8->SelectedIndex  && comboBox3->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox3->SelectedIndex != comboBox10->SelectedIndex && comboBox3->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox12->SelectedIndex && comboBox3->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox3->SelectedIndex != comboBox14->SelectedIndex && comboBox3->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox3->SelectedIndex != comboBox16->SelectedIndex && comboBox3->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox3->SelectedIndex != comboBox18->SelectedIndex && comboBox3->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox20->SelectedIndex && comboBox3->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox22->SelectedIndex && comboBox3->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox24->SelectedIndex && comboBox3->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox26->SelectedIndex && comboBox3->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox28->SelectedIndex && comboBox3->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox30->SelectedIndex && comboBox3->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox32->SelectedIndex && comboBox3->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox34->SelectedIndex && comboBox3->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox36->SelectedIndex && comboBox3->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox38->SelectedIndex && comboBox3->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox40->SelectedIndex && comboBox3->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox42->SelectedIndex && comboBox3->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox44->SelectedIndex && comboBox3->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox46->SelectedIndex && comboBox3->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox48->SelectedIndex && comboBox3->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox50->SelectedIndex && comboBox3->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox3->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox54->SelectedIndex && comboBox3->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox56->SelectedIndex && comboBox3->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox58->SelectedIndex && comboBox3->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox60->SelectedIndex && comboBox3->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox62->SelectedIndex && comboBox3->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox64->SelectedIndex && comboBox3->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox66->SelectedIndex && comboBox3->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox3->SelectedIndex != comboBox68->SelectedIndex )
				{
					label51->Visible = false;
					duplicate = false;
				}
				else {
					label51->Visible = true;
					duplicate = true;
				}
			}

			//combo box 4 check
			if(comboBox4->SelectedIndex != -1) {
				if(															 comboBox4->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox4->SelectedIndex != comboBox2->SelectedIndex  && comboBox4->SelectedIndex != comboBox3->SelectedIndex  && 
																			 comboBox4->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox4->SelectedIndex != comboBox6->SelectedIndex  && comboBox4->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox4->SelectedIndex != comboBox8->SelectedIndex  && comboBox4->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox4->SelectedIndex != comboBox10->SelectedIndex && comboBox4->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox12->SelectedIndex && comboBox4->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox4->SelectedIndex != comboBox14->SelectedIndex && comboBox4->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox4->SelectedIndex != comboBox16->SelectedIndex && comboBox4->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox4->SelectedIndex != comboBox18->SelectedIndex && comboBox4->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox20->SelectedIndex && comboBox4->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox22->SelectedIndex && comboBox4->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox24->SelectedIndex && comboBox4->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox26->SelectedIndex && comboBox4->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox28->SelectedIndex && comboBox4->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox30->SelectedIndex && comboBox4->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox32->SelectedIndex && comboBox4->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox34->SelectedIndex && comboBox4->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox36->SelectedIndex && comboBox4->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox38->SelectedIndex && comboBox4->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox40->SelectedIndex && comboBox4->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox42->SelectedIndex && comboBox4->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox44->SelectedIndex && comboBox4->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox46->SelectedIndex && comboBox4->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox48->SelectedIndex && comboBox4->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox50->SelectedIndex && comboBox4->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox4->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox54->SelectedIndex && comboBox4->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox56->SelectedIndex && comboBox4->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox58->SelectedIndex && comboBox4->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox60->SelectedIndex && comboBox4->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox62->SelectedIndex && comboBox4->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox64->SelectedIndex && comboBox4->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox66->SelectedIndex && comboBox4->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox4->SelectedIndex != comboBox68->SelectedIndex )

				{
					label50->Visible = false;
					duplicate = false;
				}
				else {
					label50->Visible = true;
					duplicate = true;
				}
			}

			//combo box 5 check
			if(comboBox5->SelectedIndex != -1) {
				if(															 comboBox5->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox5->SelectedIndex != comboBox2->SelectedIndex  && comboBox5->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox5->SelectedIndex != comboBox4->SelectedIndex  &&
					comboBox5->SelectedIndex != comboBox6->SelectedIndex  && comboBox5->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox5->SelectedIndex != comboBox8->SelectedIndex  && comboBox5->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox5->SelectedIndex != comboBox10->SelectedIndex && comboBox5->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox12->SelectedIndex && comboBox5->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox5->SelectedIndex != comboBox14->SelectedIndex && comboBox5->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox5->SelectedIndex != comboBox16->SelectedIndex && comboBox5->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox5->SelectedIndex != comboBox18->SelectedIndex && comboBox5->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox20->SelectedIndex && comboBox5->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox22->SelectedIndex && comboBox5->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox24->SelectedIndex && comboBox5->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox26->SelectedIndex && comboBox5->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox28->SelectedIndex && comboBox5->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox30->SelectedIndex && comboBox5->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox32->SelectedIndex && comboBox5->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox34->SelectedIndex && comboBox5->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox36->SelectedIndex && comboBox5->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox38->SelectedIndex && comboBox5->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox40->SelectedIndex && comboBox5->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox42->SelectedIndex && comboBox5->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox44->SelectedIndex && comboBox5->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox46->SelectedIndex && comboBox5->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox48->SelectedIndex && comboBox5->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox50->SelectedIndex && comboBox5->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox5->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox54->SelectedIndex && comboBox5->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox56->SelectedIndex && comboBox5->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox58->SelectedIndex && comboBox5->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox60->SelectedIndex && comboBox5->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox62->SelectedIndex && comboBox5->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox64->SelectedIndex && comboBox5->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox66->SelectedIndex && comboBox5->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox5->SelectedIndex != comboBox68->SelectedIndex )
				{
					label49->Visible = false;
					duplicate = false;
				}
				else {
					label49->Visible = true;
					duplicate = true;
				}
			}

			//combo box 6 check
			if(comboBox6->SelectedIndex != -1) {
				if(															 comboBox6->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox6->SelectedIndex != comboBox2->SelectedIndex  && comboBox6->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox6->SelectedIndex != comboBox4->SelectedIndex  && comboBox6->SelectedIndex != comboBox5->SelectedIndex  && 
																			 comboBox6->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox6->SelectedIndex != comboBox8->SelectedIndex  && comboBox6->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox6->SelectedIndex != comboBox10->SelectedIndex && comboBox6->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox12->SelectedIndex && comboBox6->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox6->SelectedIndex != comboBox14->SelectedIndex && comboBox6->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox6->SelectedIndex != comboBox16->SelectedIndex && comboBox6->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox6->SelectedIndex != comboBox18->SelectedIndex && comboBox6->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox20->SelectedIndex && comboBox6->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox22->SelectedIndex && comboBox6->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox24->SelectedIndex && comboBox6->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox26->SelectedIndex && comboBox6->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox28->SelectedIndex && comboBox6->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox30->SelectedIndex && comboBox6->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox32->SelectedIndex && comboBox6->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox34->SelectedIndex && comboBox6->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox36->SelectedIndex && comboBox6->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox38->SelectedIndex && comboBox6->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox40->SelectedIndex && comboBox6->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox42->SelectedIndex && comboBox6->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox44->SelectedIndex && comboBox6->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox46->SelectedIndex && comboBox6->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox48->SelectedIndex && comboBox6->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox50->SelectedIndex && comboBox6->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox6->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox54->SelectedIndex && comboBox6->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox56->SelectedIndex && comboBox6->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox58->SelectedIndex && comboBox6->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox60->SelectedIndex && comboBox6->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox62->SelectedIndex && comboBox6->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox64->SelectedIndex && comboBox6->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox66->SelectedIndex && comboBox6->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox6->SelectedIndex != comboBox68->SelectedIndex )
				{
					label48->Visible = false;
					duplicate = false;
				}
				else {
					label48->Visible = true;
					duplicate = true;
				}
			}


			//combo box 7 check
			if(comboBox7->SelectedIndex != -1) {
				if(															 comboBox7->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox7->SelectedIndex != comboBox2->SelectedIndex  && comboBox7->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox7->SelectedIndex != comboBox4->SelectedIndex  && comboBox7->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox7->SelectedIndex != comboBox6->SelectedIndex  &&
					comboBox7->SelectedIndex != comboBox8->SelectedIndex  && comboBox7->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox7->SelectedIndex != comboBox10->SelectedIndex && comboBox7->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox12->SelectedIndex && comboBox7->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox7->SelectedIndex != comboBox14->SelectedIndex && comboBox7->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox7->SelectedIndex != comboBox16->SelectedIndex && comboBox7->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox7->SelectedIndex != comboBox18->SelectedIndex && comboBox7->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox20->SelectedIndex && comboBox7->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox22->SelectedIndex && comboBox7->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox24->SelectedIndex && comboBox7->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox26->SelectedIndex && comboBox7->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox28->SelectedIndex && comboBox7->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox30->SelectedIndex && comboBox7->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox32->SelectedIndex && comboBox7->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox34->SelectedIndex && comboBox7->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox36->SelectedIndex && comboBox7->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox38->SelectedIndex && comboBox7->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox40->SelectedIndex && comboBox7->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox42->SelectedIndex && comboBox7->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox44->SelectedIndex && comboBox7->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox46->SelectedIndex && comboBox7->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox48->SelectedIndex && comboBox7->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox50->SelectedIndex && comboBox7->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox7->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox54->SelectedIndex && comboBox7->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox56->SelectedIndex && comboBox7->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox58->SelectedIndex && comboBox7->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox60->SelectedIndex && comboBox7->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox62->SelectedIndex && comboBox7->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox64->SelectedIndex && comboBox7->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox66->SelectedIndex && comboBox7->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox7->SelectedIndex != comboBox68->SelectedIndex )
				{
					label47->Visible = false;
					duplicate = false;
				}
				else {
					label47->Visible = true;
					duplicate = true;
				}
			}

			//combo box 8 check
			if(comboBox8->SelectedIndex != -1) {
				if(															 comboBox8->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox8->SelectedIndex != comboBox2->SelectedIndex  && comboBox8->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox8->SelectedIndex != comboBox4->SelectedIndex  && comboBox8->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox8->SelectedIndex != comboBox6->SelectedIndex  && comboBox8->SelectedIndex != comboBox7->SelectedIndex  && 
																			 comboBox8->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox8->SelectedIndex != comboBox10->SelectedIndex && comboBox8->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox12->SelectedIndex && comboBox8->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox8->SelectedIndex != comboBox14->SelectedIndex && comboBox8->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox8->SelectedIndex != comboBox16->SelectedIndex && comboBox8->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox8->SelectedIndex != comboBox18->SelectedIndex && comboBox8->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox20->SelectedIndex && comboBox8->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox22->SelectedIndex && comboBox8->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox24->SelectedIndex && comboBox8->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox26->SelectedIndex && comboBox8->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox28->SelectedIndex && comboBox8->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox30->SelectedIndex && comboBox8->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox32->SelectedIndex && comboBox8->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox34->SelectedIndex && comboBox8->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox36->SelectedIndex && comboBox8->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox38->SelectedIndex && comboBox8->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox40->SelectedIndex && comboBox8->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox42->SelectedIndex && comboBox8->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox44->SelectedIndex && comboBox8->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox46->SelectedIndex && comboBox8->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox48->SelectedIndex && comboBox8->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox50->SelectedIndex && comboBox8->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox8->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox54->SelectedIndex && comboBox8->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox56->SelectedIndex && comboBox8->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox58->SelectedIndex && comboBox8->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox60->SelectedIndex && comboBox8->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox62->SelectedIndex && comboBox8->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox64->SelectedIndex && comboBox8->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox66->SelectedIndex && comboBox8->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox8->SelectedIndex != comboBox68->SelectedIndex )
				{
					label46->Visible = false;
					duplicate = false;
				}
				else {
					label46->Visible = true;
					duplicate = true;
				}
			}

			//combo box 9 check
			if(comboBox9->SelectedIndex != -1) {
				if(															 comboBox9->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox9->SelectedIndex != comboBox2->SelectedIndex  && comboBox9->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox9->SelectedIndex != comboBox4->SelectedIndex  && comboBox9->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox9->SelectedIndex != comboBox6->SelectedIndex  && comboBox9->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox9->SelectedIndex != comboBox8->SelectedIndex  &&
					comboBox9->SelectedIndex != comboBox10->SelectedIndex && comboBox9->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox12->SelectedIndex && comboBox9->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox9->SelectedIndex != comboBox14->SelectedIndex && comboBox9->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox9->SelectedIndex != comboBox16->SelectedIndex && comboBox9->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox9->SelectedIndex != comboBox18->SelectedIndex && comboBox9->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox20->SelectedIndex && comboBox9->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox22->SelectedIndex && comboBox9->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox24->SelectedIndex && comboBox9->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox26->SelectedIndex && comboBox9->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox28->SelectedIndex && comboBox9->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox30->SelectedIndex && comboBox9->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox32->SelectedIndex && comboBox9->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox34->SelectedIndex && comboBox9->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox36->SelectedIndex && comboBox9->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox38->SelectedIndex && comboBox9->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox40->SelectedIndex && comboBox9->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox42->SelectedIndex && comboBox9->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox44->SelectedIndex && comboBox9->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox46->SelectedIndex && comboBox9->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox48->SelectedIndex && comboBox9->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox50->SelectedIndex && comboBox9->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox9->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox54->SelectedIndex && comboBox9->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox56->SelectedIndex && comboBox9->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox58->SelectedIndex && comboBox9->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox60->SelectedIndex && comboBox9->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox62->SelectedIndex && comboBox9->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox64->SelectedIndex && comboBox9->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox66->SelectedIndex && comboBox9->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox9->SelectedIndex != comboBox68->SelectedIndex )
				{
					label45->Visible = false;
					duplicate = false;
				}
				else {
					label45->Visible = true;
					duplicate = true;
				}
			}

			//combo box 10 check
			if(comboBox10->SelectedIndex != -1) {
				if(															 comboBox10->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox10->SelectedIndex != comboBox2->SelectedIndex  && comboBox10->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox10->SelectedIndex != comboBox4->SelectedIndex  && comboBox10->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox10->SelectedIndex != comboBox6->SelectedIndex  && comboBox10->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox10->SelectedIndex != comboBox8->SelectedIndex  && comboBox10->SelectedIndex != comboBox9->SelectedIndex  && 
																		      comboBox10->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox12->SelectedIndex && comboBox10->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox10->SelectedIndex != comboBox14->SelectedIndex && comboBox10->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox10->SelectedIndex != comboBox16->SelectedIndex && comboBox10->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox10->SelectedIndex != comboBox18->SelectedIndex && comboBox10->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox20->SelectedIndex && comboBox10->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox22->SelectedIndex && comboBox10->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox24->SelectedIndex && comboBox10->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox26->SelectedIndex && comboBox10->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox28->SelectedIndex && comboBox10->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox30->SelectedIndex && comboBox10->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox32->SelectedIndex && comboBox10->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox34->SelectedIndex && comboBox10->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox36->SelectedIndex && comboBox10->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox38->SelectedIndex && comboBox10->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox40->SelectedIndex && comboBox10->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox42->SelectedIndex && comboBox10->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox44->SelectedIndex && comboBox10->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox46->SelectedIndex && comboBox10->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox48->SelectedIndex && comboBox10->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox50->SelectedIndex && comboBox10->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox10->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox54->SelectedIndex && comboBox10->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox56->SelectedIndex && comboBox10->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox58->SelectedIndex && comboBox10->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox60->SelectedIndex && comboBox10->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox62->SelectedIndex && comboBox10->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox64->SelectedIndex && comboBox10->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox66->SelectedIndex && comboBox10->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox10->SelectedIndex != comboBox68->SelectedIndex )
				{
					label42->Visible = false;
					duplicate = false;
				}
				else {
					label42->Visible = true;
					duplicate = true;
				}
			}

			

			//combo box 16 check
			if(comboBox16->SelectedIndex != -1) {
				if(															 comboBox16->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox16->SelectedIndex != comboBox2->SelectedIndex  && comboBox16->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox16->SelectedIndex != comboBox4->SelectedIndex  && comboBox16->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox16->SelectedIndex != comboBox6->SelectedIndex  && comboBox16->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox16->SelectedIndex != comboBox8->SelectedIndex  && comboBox16->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox16->SelectedIndex != comboBox10->SelectedIndex && comboBox16->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox12->SelectedIndex && comboBox16->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox16->SelectedIndex != comboBox14->SelectedIndex && comboBox16->SelectedIndex != comboBox15->SelectedIndex && 
																		      comboBox16->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox16->SelectedIndex != comboBox18->SelectedIndex && comboBox16->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox20->SelectedIndex && comboBox16->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox22->SelectedIndex && comboBox16->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox24->SelectedIndex && comboBox16->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox26->SelectedIndex && comboBox16->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox28->SelectedIndex && comboBox16->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox30->SelectedIndex && comboBox16->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox32->SelectedIndex && comboBox16->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox34->SelectedIndex && comboBox16->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox36->SelectedIndex && comboBox16->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox38->SelectedIndex && comboBox16->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox40->SelectedIndex && comboBox16->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox42->SelectedIndex && comboBox16->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox44->SelectedIndex && comboBox16->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox46->SelectedIndex && comboBox16->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox48->SelectedIndex && comboBox16->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox50->SelectedIndex && comboBox16->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox16->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox54->SelectedIndex && comboBox16->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox56->SelectedIndex && comboBox16->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox58->SelectedIndex && comboBox16->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox60->SelectedIndex && comboBox16->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox62->SelectedIndex && comboBox16->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox64->SelectedIndex && comboBox16->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox66->SelectedIndex && comboBox16->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox16->SelectedIndex != comboBox68->SelectedIndex )
				{
					label61->Visible = false;
					duplicate = false;
				}
				else {
					label61->Visible = true;
					duplicate = true;
				}
			}

			//combo box 17 check
			if(comboBox17->SelectedIndex != -1) {
				if(															  comboBox17->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox17->SelectedIndex != comboBox2->SelectedIndex  && comboBox17->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox17->SelectedIndex != comboBox4->SelectedIndex  && comboBox17->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox17->SelectedIndex != comboBox6->SelectedIndex  && comboBox17->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox17->SelectedIndex != comboBox8->SelectedIndex  && comboBox17->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox17->SelectedIndex != comboBox10->SelectedIndex && comboBox17->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox12->SelectedIndex && comboBox17->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox17->SelectedIndex != comboBox14->SelectedIndex && comboBox17->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox17->SelectedIndex != comboBox16->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox18->SelectedIndex && comboBox17->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox20->SelectedIndex && comboBox17->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox22->SelectedIndex && comboBox17->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox24->SelectedIndex && comboBox17->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox26->SelectedIndex && comboBox17->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox28->SelectedIndex && comboBox17->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox30->SelectedIndex && comboBox17->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox32->SelectedIndex && comboBox17->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox34->SelectedIndex && comboBox17->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox36->SelectedIndex && comboBox17->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox38->SelectedIndex && comboBox17->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox40->SelectedIndex && comboBox17->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox42->SelectedIndex && comboBox17->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox44->SelectedIndex && comboBox17->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox46->SelectedIndex && comboBox17->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox48->SelectedIndex && comboBox17->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox50->SelectedIndex && comboBox17->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox17->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox54->SelectedIndex && comboBox17->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox56->SelectedIndex && comboBox17->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox58->SelectedIndex && comboBox17->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox60->SelectedIndex && comboBox17->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox62->SelectedIndex && comboBox17->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox64->SelectedIndex && comboBox17->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox66->SelectedIndex && comboBox17->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox17->SelectedIndex != comboBox68->SelectedIndex )
				{
					label60->Visible = false;
					duplicate = false;
				}
				else {
					label60->Visible = true;
					duplicate = true;
				}
			}

			//combo box 18 check
			if(comboBox18->SelectedIndex != -1) {
				if(															  comboBox18->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox18->SelectedIndex != comboBox2->SelectedIndex  && comboBox18->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox18->SelectedIndex != comboBox4->SelectedIndex  && comboBox18->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox18->SelectedIndex != comboBox6->SelectedIndex  && comboBox18->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox18->SelectedIndex != comboBox8->SelectedIndex  && comboBox18->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox18->SelectedIndex != comboBox10->SelectedIndex && comboBox18->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox12->SelectedIndex && comboBox18->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox18->SelectedIndex != comboBox14->SelectedIndex && comboBox18->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox18->SelectedIndex != comboBox16->SelectedIndex && comboBox18->SelectedIndex != comboBox17->SelectedIndex && 
																		      comboBox18->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox20->SelectedIndex && comboBox18->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox22->SelectedIndex && comboBox18->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox24->SelectedIndex && comboBox18->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox26->SelectedIndex && comboBox18->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox28->SelectedIndex && comboBox18->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox30->SelectedIndex && comboBox18->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox32->SelectedIndex && comboBox18->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox34->SelectedIndex && comboBox18->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox36->SelectedIndex && comboBox18->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox38->SelectedIndex && comboBox18->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox40->SelectedIndex && comboBox18->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox42->SelectedIndex && comboBox18->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox44->SelectedIndex && comboBox18->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox46->SelectedIndex && comboBox18->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox48->SelectedIndex && comboBox18->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox50->SelectedIndex && comboBox18->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox18->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox54->SelectedIndex && comboBox18->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox56->SelectedIndex && comboBox18->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox58->SelectedIndex && comboBox18->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox60->SelectedIndex && comboBox18->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox62->SelectedIndex && comboBox18->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox64->SelectedIndex && comboBox18->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox66->SelectedIndex && comboBox18->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox18->SelectedIndex != comboBox68->SelectedIndex )
				{
					label59->Visible = false;
					duplicate = false;
				}
				else {
					label59->Visible = true;
					duplicate = true;
				}
			}

			//combo box 19 check
			if(comboBox19->SelectedIndex != -1) {
				if(															  comboBox19->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox19->SelectedIndex != comboBox2->SelectedIndex  && comboBox19->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox19->SelectedIndex != comboBox4->SelectedIndex  && comboBox19->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox19->SelectedIndex != comboBox6->SelectedIndex  && comboBox19->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox19->SelectedIndex != comboBox8->SelectedIndex  && comboBox19->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox19->SelectedIndex != comboBox10->SelectedIndex && comboBox19->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox12->SelectedIndex && comboBox19->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox19->SelectedIndex != comboBox14->SelectedIndex && comboBox19->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox19->SelectedIndex != comboBox16->SelectedIndex && comboBox19->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox19->SelectedIndex != comboBox18->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox20->SelectedIndex && comboBox19->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox22->SelectedIndex && comboBox19->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox24->SelectedIndex && comboBox19->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox26->SelectedIndex && comboBox19->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox28->SelectedIndex && comboBox19->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox30->SelectedIndex && comboBox19->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox32->SelectedIndex && comboBox19->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox34->SelectedIndex && comboBox19->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox36->SelectedIndex && comboBox19->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox38->SelectedIndex && comboBox19->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox40->SelectedIndex && comboBox19->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox42->SelectedIndex && comboBox19->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox44->SelectedIndex && comboBox19->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox46->SelectedIndex && comboBox19->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox48->SelectedIndex && comboBox19->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox50->SelectedIndex && comboBox19->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox19->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox54->SelectedIndex && comboBox19->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox56->SelectedIndex && comboBox19->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox58->SelectedIndex && comboBox19->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox60->SelectedIndex && comboBox19->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox62->SelectedIndex && comboBox19->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox64->SelectedIndex && comboBox19->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox66->SelectedIndex && comboBox19->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox19->SelectedIndex != comboBox68->SelectedIndex )
				{
					label64->Visible = false;
					duplicate = false;
				}
				else {
					label64->Visible = true;
					duplicate = true;
				}
			}

			//combo box 20 check
			if(comboBox20->SelectedIndex != -1) {		
				if(															  comboBox20->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox20->SelectedIndex != comboBox2->SelectedIndex  && comboBox20->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox20->SelectedIndex != comboBox4->SelectedIndex  && comboBox20->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox20->SelectedIndex != comboBox6->SelectedIndex  && comboBox20->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox20->SelectedIndex != comboBox8->SelectedIndex  && comboBox20->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox20->SelectedIndex != comboBox10->SelectedIndex && comboBox20->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox12->SelectedIndex && comboBox20->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox20->SelectedIndex != comboBox14->SelectedIndex && comboBox20->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox20->SelectedIndex != comboBox16->SelectedIndex && comboBox20->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox20->SelectedIndex != comboBox18->SelectedIndex && comboBox20->SelectedIndex != comboBox19->SelectedIndex &&
																		      comboBox20->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox22->SelectedIndex && comboBox20->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox24->SelectedIndex && comboBox20->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox26->SelectedIndex && comboBox20->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox28->SelectedIndex && comboBox20->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox30->SelectedIndex && comboBox20->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox32->SelectedIndex && comboBox20->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox34->SelectedIndex && comboBox20->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox36->SelectedIndex && comboBox20->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox38->SelectedIndex && comboBox20->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox40->SelectedIndex && comboBox20->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox42->SelectedIndex && comboBox20->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox44->SelectedIndex && comboBox20->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox46->SelectedIndex && comboBox20->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox48->SelectedIndex && comboBox20->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox50->SelectedIndex && comboBox20->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox20->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox54->SelectedIndex && comboBox20->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox56->SelectedIndex && comboBox20->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox58->SelectedIndex && comboBox20->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox60->SelectedIndex && comboBox20->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox62->SelectedIndex && comboBox20->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox64->SelectedIndex && comboBox20->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox66->SelectedIndex && comboBox20->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox20->SelectedIndex != comboBox68->SelectedIndex )
				{
					label63->Visible = false;
					duplicate = false;
				}
				else {
					label63->Visible = true;
					duplicate = true;
				}
			}

			//combo box 21 check
			if(comboBox21->SelectedIndex != -1) {
				if(															  comboBox21->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox21->SelectedIndex != comboBox2->SelectedIndex  && comboBox21->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox21->SelectedIndex != comboBox4->SelectedIndex  && comboBox21->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox21->SelectedIndex != comboBox6->SelectedIndex  && comboBox21->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox21->SelectedIndex != comboBox8->SelectedIndex  && comboBox21->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox21->SelectedIndex != comboBox10->SelectedIndex && comboBox21->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox12->SelectedIndex && comboBox21->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox21->SelectedIndex != comboBox14->SelectedIndex && comboBox21->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox21->SelectedIndex != comboBox16->SelectedIndex && comboBox21->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox21->SelectedIndex != comboBox18->SelectedIndex && comboBox21->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox20->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox22->SelectedIndex && comboBox21->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox24->SelectedIndex && comboBox21->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox26->SelectedIndex && comboBox21->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox28->SelectedIndex && comboBox21->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox30->SelectedIndex && comboBox21->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox32->SelectedIndex && comboBox21->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox34->SelectedIndex && comboBox21->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox36->SelectedIndex && comboBox21->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox38->SelectedIndex && comboBox21->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox40->SelectedIndex && comboBox21->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox42->SelectedIndex && comboBox21->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox44->SelectedIndex && comboBox21->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox46->SelectedIndex && comboBox21->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox48->SelectedIndex && comboBox21->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox50->SelectedIndex && comboBox21->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox21->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox54->SelectedIndex && comboBox21->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox56->SelectedIndex && comboBox21->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox58->SelectedIndex && comboBox21->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox60->SelectedIndex && comboBox21->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox62->SelectedIndex && comboBox21->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox64->SelectedIndex && comboBox21->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox66->SelectedIndex && comboBox21->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox21->SelectedIndex != comboBox68->SelectedIndex )
				{
					label62->Visible = false;
					duplicate = false;
				}
				else {
					label62->Visible = true;
					duplicate = true;
				}
			}

			//combo box 23 check
			if(comboBox23->SelectedIndex != -1) {
				if(															  comboBox23->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox23->SelectedIndex != comboBox2->SelectedIndex  && comboBox23->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox23->SelectedIndex != comboBox4->SelectedIndex  && comboBox23->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox23->SelectedIndex != comboBox6->SelectedIndex  && comboBox23->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox23->SelectedIndex != comboBox8->SelectedIndex  && comboBox23->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox23->SelectedIndex != comboBox10->SelectedIndex && comboBox23->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox12->SelectedIndex && comboBox23->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox23->SelectedIndex != comboBox14->SelectedIndex && comboBox23->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox23->SelectedIndex != comboBox16->SelectedIndex && comboBox23->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox23->SelectedIndex != comboBox18->SelectedIndex && comboBox23->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox20->SelectedIndex && comboBox23->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox22->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox24->SelectedIndex && comboBox23->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox26->SelectedIndex && comboBox23->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox28->SelectedIndex && comboBox23->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox30->SelectedIndex && comboBox23->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox32->SelectedIndex && comboBox23->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox34->SelectedIndex && comboBox23->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox36->SelectedIndex && comboBox23->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox38->SelectedIndex && comboBox23->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox40->SelectedIndex && comboBox23->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox42->SelectedIndex && comboBox23->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox44->SelectedIndex && comboBox23->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox46->SelectedIndex && comboBox23->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox48->SelectedIndex && comboBox23->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox50->SelectedIndex && comboBox23->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox23->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox54->SelectedIndex && comboBox23->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox56->SelectedIndex && comboBox23->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox58->SelectedIndex && comboBox23->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox60->SelectedIndex && comboBox23->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox62->SelectedIndex && comboBox23->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox64->SelectedIndex && comboBox23->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox66->SelectedIndex && comboBox23->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox23->SelectedIndex != comboBox68->SelectedIndex )
				{
					label67->Visible = false;
					duplicate = false;
				}
				else {
					label67->Visible = true;
					duplicate = true;
				}
			}

			//combo box 24 check
			if(comboBox24->SelectedIndex != -1) {
				if(															  comboBox24->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox24->SelectedIndex != comboBox2->SelectedIndex  && comboBox24->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox24->SelectedIndex != comboBox4->SelectedIndex  && comboBox24->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox24->SelectedIndex != comboBox6->SelectedIndex  && comboBox24->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox24->SelectedIndex != comboBox8->SelectedIndex  && comboBox24->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox24->SelectedIndex != comboBox10->SelectedIndex && comboBox24->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox12->SelectedIndex && comboBox24->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox24->SelectedIndex != comboBox14->SelectedIndex && comboBox24->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox24->SelectedIndex != comboBox16->SelectedIndex && comboBox24->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox24->SelectedIndex != comboBox18->SelectedIndex && comboBox24->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox20->SelectedIndex && comboBox24->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox22->SelectedIndex && comboBox24->SelectedIndex != comboBox23->SelectedIndex &&
																		      comboBox24->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox26->SelectedIndex && comboBox24->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox28->SelectedIndex && comboBox24->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox30->SelectedIndex && comboBox24->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox32->SelectedIndex && comboBox24->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox34->SelectedIndex && comboBox24->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox36->SelectedIndex && comboBox24->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox38->SelectedIndex && comboBox24->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox40->SelectedIndex && comboBox24->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox42->SelectedIndex && comboBox24->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox44->SelectedIndex && comboBox24->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox46->SelectedIndex && comboBox24->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox48->SelectedIndex && comboBox24->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox50->SelectedIndex && comboBox24->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox24->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox54->SelectedIndex && comboBox24->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox56->SelectedIndex && comboBox24->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox58->SelectedIndex && comboBox24->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox60->SelectedIndex && comboBox24->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox62->SelectedIndex && comboBox24->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox64->SelectedIndex && comboBox24->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox66->SelectedIndex && comboBox24->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox24->SelectedIndex != comboBox68->SelectedIndex )
				{
					label66->Visible = false;
					duplicate = false;
				}
				else {
					label66->Visible = true;
					duplicate = true;
				}
			}

			//combo box 15 check
			if(comboBox15->SelectedIndex != -1) {
				if(															  comboBox15->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox15->SelectedIndex != comboBox2->SelectedIndex  && comboBox15->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox15->SelectedIndex != comboBox4->SelectedIndex  && comboBox15->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox15->SelectedIndex != comboBox6->SelectedIndex  && comboBox15->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox15->SelectedIndex != comboBox8->SelectedIndex  && comboBox15->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox15->SelectedIndex != comboBox10->SelectedIndex && comboBox15->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox12->SelectedIndex && comboBox15->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox15->SelectedIndex != comboBox14->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox16->SelectedIndex && comboBox15->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox15->SelectedIndex != comboBox18->SelectedIndex && comboBox15->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox20->SelectedIndex && comboBox15->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox22->SelectedIndex && comboBox15->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox24->SelectedIndex && comboBox15->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox26->SelectedIndex && comboBox15->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox28->SelectedIndex && comboBox15->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox30->SelectedIndex && comboBox15->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox32->SelectedIndex && comboBox15->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox34->SelectedIndex && comboBox15->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox36->SelectedIndex && comboBox15->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox38->SelectedIndex && comboBox15->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox40->SelectedIndex && comboBox15->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox42->SelectedIndex && comboBox15->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox44->SelectedIndex && comboBox15->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox46->SelectedIndex && comboBox15->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox48->SelectedIndex && comboBox15->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox50->SelectedIndex && comboBox15->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox15->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox54->SelectedIndex && comboBox15->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox56->SelectedIndex && comboBox15->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox58->SelectedIndex && comboBox15->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox60->SelectedIndex && comboBox15->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox62->SelectedIndex && comboBox15->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox64->SelectedIndex && comboBox15->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox66->SelectedIndex && comboBox15->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox15->SelectedIndex != comboBox68->SelectedIndex )
				{
					label4->Visible = false;
					duplicate = false;
				}
				else {
					label4->Visible = true;
					duplicate = true;
				}
			}

			//combo box 22 check
			if(comboBox22->SelectedIndex != -1) {
				if(															  comboBox22->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox22->SelectedIndex != comboBox2->SelectedIndex  && comboBox22->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox22->SelectedIndex != comboBox4->SelectedIndex  && comboBox22->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox22->SelectedIndex != comboBox6->SelectedIndex  && comboBox22->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox22->SelectedIndex != comboBox8->SelectedIndex  && comboBox22->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox22->SelectedIndex != comboBox10->SelectedIndex && comboBox22->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox12->SelectedIndex && comboBox22->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox22->SelectedIndex != comboBox14->SelectedIndex && comboBox22->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox22->SelectedIndex != comboBox16->SelectedIndex && comboBox22->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox22->SelectedIndex != comboBox18->SelectedIndex && comboBox22->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox20->SelectedIndex && comboBox22->SelectedIndex != comboBox21->SelectedIndex &&
																		      comboBox22->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox24->SelectedIndex && comboBox22->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox26->SelectedIndex && comboBox22->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox28->SelectedIndex && comboBox22->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox30->SelectedIndex && comboBox22->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox32->SelectedIndex && comboBox22->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox34->SelectedIndex && comboBox22->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox36->SelectedIndex && comboBox22->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox38->SelectedIndex && comboBox22->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox40->SelectedIndex && comboBox22->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox42->SelectedIndex && comboBox22->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox44->SelectedIndex && comboBox22->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox46->SelectedIndex && comboBox22->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox48->SelectedIndex && comboBox22->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox50->SelectedIndex && comboBox22->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox22->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox54->SelectedIndex && comboBox22->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox56->SelectedIndex && comboBox22->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox58->SelectedIndex && comboBox22->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox60->SelectedIndex && comboBox22->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox62->SelectedIndex && comboBox22->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox64->SelectedIndex && comboBox22->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox66->SelectedIndex && comboBox22->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox22->SelectedIndex != comboBox68->SelectedIndex )
				{
					label3->Visible = false;
					duplicate = false;
				}
				else {
					label3->Visible = true;
					duplicate = true;
				}
			}

			//combo box 26 check
			if(comboBox26->SelectedIndex != -1) {
				if(															  comboBox26->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox26->SelectedIndex != comboBox2->SelectedIndex  && comboBox26->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox26->SelectedIndex != comboBox4->SelectedIndex  && comboBox26->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox26->SelectedIndex != comboBox6->SelectedIndex  && comboBox26->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox26->SelectedIndex != comboBox8->SelectedIndex  && comboBox26->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox26->SelectedIndex != comboBox10->SelectedIndex && comboBox26->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox12->SelectedIndex && comboBox26->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox26->SelectedIndex != comboBox14->SelectedIndex && comboBox26->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox26->SelectedIndex != comboBox16->SelectedIndex && comboBox26->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox26->SelectedIndex != comboBox18->SelectedIndex && comboBox26->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox20->SelectedIndex && comboBox26->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox22->SelectedIndex && comboBox26->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox24->SelectedIndex && comboBox26->SelectedIndex != comboBox25->SelectedIndex &&
																		      comboBox26->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox28->SelectedIndex && comboBox26->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox30->SelectedIndex && comboBox26->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox32->SelectedIndex && comboBox26->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox34->SelectedIndex && comboBox26->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox36->SelectedIndex && comboBox26->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox38->SelectedIndex && comboBox26->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox40->SelectedIndex && comboBox26->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox42->SelectedIndex && comboBox26->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox44->SelectedIndex && comboBox26->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox46->SelectedIndex && comboBox26->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox48->SelectedIndex && comboBox26->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox50->SelectedIndex && comboBox26->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox26->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox54->SelectedIndex && comboBox26->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox56->SelectedIndex && comboBox26->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox58->SelectedIndex && comboBox26->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox60->SelectedIndex && comboBox26->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox62->SelectedIndex && comboBox26->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox64->SelectedIndex && comboBox26->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox66->SelectedIndex && comboBox26->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox26->SelectedIndex != comboBox68->SelectedIndex )
				{
					label6->Visible = false;
					duplicate = false;
				}
				else {
					label6->Visible = true;
					duplicate = true;
				}
			}

			//combo box 25 check
			if(comboBox25->SelectedIndex != -1) {
				if(															  comboBox25->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox25->SelectedIndex != comboBox2->SelectedIndex  && comboBox25->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox25->SelectedIndex != comboBox4->SelectedIndex  && comboBox25->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox25->SelectedIndex != comboBox6->SelectedIndex  && comboBox25->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox25->SelectedIndex != comboBox8->SelectedIndex  && comboBox25->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox25->SelectedIndex != comboBox10->SelectedIndex && comboBox25->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox12->SelectedIndex && comboBox25->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox25->SelectedIndex != comboBox14->SelectedIndex && comboBox25->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox25->SelectedIndex != comboBox16->SelectedIndex && comboBox25->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox25->SelectedIndex != comboBox18->SelectedIndex && comboBox25->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox20->SelectedIndex && comboBox25->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox22->SelectedIndex && comboBox25->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox24->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox26->SelectedIndex && comboBox25->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox28->SelectedIndex && comboBox25->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox30->SelectedIndex && comboBox25->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox32->SelectedIndex && comboBox25->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox34->SelectedIndex && comboBox25->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox36->SelectedIndex && comboBox25->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox38->SelectedIndex && comboBox25->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox40->SelectedIndex && comboBox25->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox42->SelectedIndex && comboBox25->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox44->SelectedIndex && comboBox25->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox46->SelectedIndex && comboBox25->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox48->SelectedIndex && comboBox25->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox50->SelectedIndex && comboBox25->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox25->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox54->SelectedIndex && comboBox25->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox56->SelectedIndex && comboBox25->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox58->SelectedIndex && comboBox25->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox60->SelectedIndex && comboBox25->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox62->SelectedIndex && comboBox25->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox64->SelectedIndex && comboBox25->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox66->SelectedIndex && comboBox25->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox25->SelectedIndex != comboBox68->SelectedIndex )
				{
					label5->Visible = false;
					duplicate = false;
				}
				else {
					label5->Visible = true;
					duplicate = true;
				}
			}

			//combo box 28 check
			if(comboBox28->SelectedIndex != -1) {
				if(															  comboBox28->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox28->SelectedIndex != comboBox2->SelectedIndex  && comboBox28->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox28->SelectedIndex != comboBox4->SelectedIndex  && comboBox28->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox28->SelectedIndex != comboBox6->SelectedIndex  && comboBox28->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox28->SelectedIndex != comboBox8->SelectedIndex  && comboBox28->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox28->SelectedIndex != comboBox10->SelectedIndex && comboBox28->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox12->SelectedIndex && comboBox28->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox28->SelectedIndex != comboBox14->SelectedIndex && comboBox28->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox28->SelectedIndex != comboBox16->SelectedIndex && comboBox28->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox28->SelectedIndex != comboBox18->SelectedIndex && comboBox28->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox20->SelectedIndex && comboBox28->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox22->SelectedIndex && comboBox28->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox24->SelectedIndex && comboBox28->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox26->SelectedIndex && comboBox28->SelectedIndex != comboBox27->SelectedIndex &&
																		      comboBox28->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox30->SelectedIndex && comboBox28->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox32->SelectedIndex && comboBox28->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox34->SelectedIndex && comboBox28->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox36->SelectedIndex && comboBox28->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox38->SelectedIndex && comboBox28->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox40->SelectedIndex && comboBox28->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox42->SelectedIndex && comboBox28->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox44->SelectedIndex && comboBox28->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox46->SelectedIndex && comboBox28->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox48->SelectedIndex && comboBox28->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox50->SelectedIndex && comboBox28->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox28->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox54->SelectedIndex && comboBox28->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox56->SelectedIndex && comboBox28->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox58->SelectedIndex && comboBox28->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox60->SelectedIndex && comboBox28->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox62->SelectedIndex && comboBox28->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox64->SelectedIndex && comboBox28->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox66->SelectedIndex && comboBox28->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox28->SelectedIndex != comboBox68->SelectedIndex )
				{
					label10->Visible = false;
					duplicate = false;
				}
				else {
					label10->Visible = true;
					duplicate = true;
				}
			}

			//combo box 27 check
			if(comboBox27->SelectedIndex != -1) {
				if(															  comboBox27->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox27->SelectedIndex != comboBox2->SelectedIndex  && comboBox27->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox27->SelectedIndex != comboBox4->SelectedIndex  && comboBox27->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox27->SelectedIndex != comboBox6->SelectedIndex  && comboBox27->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox27->SelectedIndex != comboBox8->SelectedIndex  && comboBox27->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox27->SelectedIndex != comboBox10->SelectedIndex && comboBox27->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox12->SelectedIndex && comboBox27->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox27->SelectedIndex != comboBox14->SelectedIndex && comboBox27->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox27->SelectedIndex != comboBox16->SelectedIndex && comboBox27->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox27->SelectedIndex != comboBox18->SelectedIndex && comboBox27->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox20->SelectedIndex && comboBox27->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox22->SelectedIndex && comboBox27->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox24->SelectedIndex && comboBox27->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox26->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox28->SelectedIndex && comboBox27->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox30->SelectedIndex && comboBox27->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox32->SelectedIndex && comboBox27->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox34->SelectedIndex && comboBox27->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox36->SelectedIndex && comboBox27->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox38->SelectedIndex && comboBox27->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox40->SelectedIndex && comboBox27->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox42->SelectedIndex && comboBox27->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox44->SelectedIndex && comboBox27->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox46->SelectedIndex && comboBox27->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox48->SelectedIndex && comboBox27->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox50->SelectedIndex && comboBox27->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox27->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox54->SelectedIndex && comboBox27->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox56->SelectedIndex && comboBox27->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox58->SelectedIndex && comboBox27->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox60->SelectedIndex && comboBox27->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox62->SelectedIndex && comboBox27->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox64->SelectedIndex && comboBox27->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox66->SelectedIndex && comboBox27->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox27->SelectedIndex != comboBox68->SelectedIndex )
				{
					label9->Visible = false;
					duplicate = false;
				}
				else {
					label9->Visible = true;
					duplicate = true;
				}
			}

			//combo box 33 check
			if(comboBox33->SelectedIndex != -1) {
				if(															  comboBox33->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox33->SelectedIndex != comboBox2->SelectedIndex  && comboBox33->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox33->SelectedIndex != comboBox4->SelectedIndex  && comboBox33->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox33->SelectedIndex != comboBox6->SelectedIndex  && comboBox33->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox33->SelectedIndex != comboBox8->SelectedIndex  && comboBox33->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox33->SelectedIndex != comboBox10->SelectedIndex && comboBox33->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox12->SelectedIndex && comboBox33->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox33->SelectedIndex != comboBox14->SelectedIndex && comboBox33->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox33->SelectedIndex != comboBox16->SelectedIndex && comboBox33->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox33->SelectedIndex != comboBox18->SelectedIndex && comboBox33->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox20->SelectedIndex && comboBox33->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox22->SelectedIndex && comboBox33->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox24->SelectedIndex && comboBox33->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox26->SelectedIndex && comboBox33->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox28->SelectedIndex && comboBox33->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox30->SelectedIndex && comboBox33->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox32->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox34->SelectedIndex && comboBox33->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox36->SelectedIndex && comboBox33->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox38->SelectedIndex && comboBox33->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox40->SelectedIndex && comboBox33->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox42->SelectedIndex && comboBox33->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox44->SelectedIndex && comboBox33->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox46->SelectedIndex && comboBox33->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox48->SelectedIndex && comboBox33->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox50->SelectedIndex && comboBox33->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox33->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox54->SelectedIndex && comboBox33->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox56->SelectedIndex && comboBox33->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox58->SelectedIndex && comboBox33->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox60->SelectedIndex && comboBox33->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox62->SelectedIndex && comboBox33->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox64->SelectedIndex && comboBox33->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox66->SelectedIndex && comboBox33->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox33->SelectedIndex != comboBox68->SelectedIndex )
				{
					label65->Visible = false;
					duplicate = false;
				}
				else {
					label65->Visible = true;
					duplicate = true;
				}
			}

			//combo box 34 check
			if(comboBox34->SelectedIndex != -1) {
				if(															  comboBox34->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox34->SelectedIndex != comboBox2->SelectedIndex  && comboBox34->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox34->SelectedIndex != comboBox4->SelectedIndex  && comboBox34->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox34->SelectedIndex != comboBox6->SelectedIndex  && comboBox34->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox34->SelectedIndex != comboBox8->SelectedIndex  && comboBox34->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox34->SelectedIndex != comboBox10->SelectedIndex && comboBox34->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox12->SelectedIndex && comboBox34->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox34->SelectedIndex != comboBox14->SelectedIndex && comboBox34->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox34->SelectedIndex != comboBox16->SelectedIndex && comboBox34->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox34->SelectedIndex != comboBox18->SelectedIndex && comboBox34->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox20->SelectedIndex && comboBox34->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox22->SelectedIndex && comboBox34->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox24->SelectedIndex && comboBox34->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox26->SelectedIndex && comboBox34->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox28->SelectedIndex && comboBox34->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox30->SelectedIndex && comboBox34->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox32->SelectedIndex && comboBox34->SelectedIndex != comboBox33->SelectedIndex &&
																		      comboBox34->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox36->SelectedIndex && comboBox34->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox38->SelectedIndex && comboBox34->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox40->SelectedIndex && comboBox34->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox42->SelectedIndex && comboBox34->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox44->SelectedIndex && comboBox34->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox46->SelectedIndex && comboBox34->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox48->SelectedIndex && comboBox34->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox50->SelectedIndex && comboBox34->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox34->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox54->SelectedIndex && comboBox34->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox56->SelectedIndex && comboBox34->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox58->SelectedIndex && comboBox34->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox60->SelectedIndex && comboBox34->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox62->SelectedIndex && comboBox34->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox64->SelectedIndex && comboBox34->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox66->SelectedIndex && comboBox34->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox34->SelectedIndex != comboBox68->SelectedIndex )
				{
					label22->Visible = false;
					duplicate = false;
				}
				else {
					label22->Visible = true;
					duplicate = true;
				}
			}


			//combo box 35 check
			if(comboBox35->SelectedIndex != -1) {
				if(															 comboBox35->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox35->SelectedIndex != comboBox2->SelectedIndex  && comboBox35->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox35->SelectedIndex != comboBox4->SelectedIndex  && comboBox35->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox35->SelectedIndex != comboBox6->SelectedIndex  && comboBox35->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox35->SelectedIndex != comboBox8->SelectedIndex  && comboBox35->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox35->SelectedIndex != comboBox10->SelectedIndex && comboBox35->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox12->SelectedIndex && comboBox35->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox35->SelectedIndex != comboBox14->SelectedIndex && comboBox35->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox35->SelectedIndex != comboBox16->SelectedIndex && comboBox35->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox35->SelectedIndex != comboBox18->SelectedIndex && comboBox35->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox20->SelectedIndex && comboBox35->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox22->SelectedIndex && comboBox35->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox24->SelectedIndex && comboBox35->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox26->SelectedIndex && comboBox35->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox28->SelectedIndex && comboBox35->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox30->SelectedIndex && comboBox35->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox32->SelectedIndex && comboBox35->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox34->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox36->SelectedIndex && comboBox35->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox38->SelectedIndex && comboBox35->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox40->SelectedIndex && comboBox35->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox42->SelectedIndex && comboBox35->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox44->SelectedIndex && comboBox35->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox46->SelectedIndex && comboBox35->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox48->SelectedIndex && comboBox35->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox50->SelectedIndex && comboBox35->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox35->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox54->SelectedIndex && comboBox35->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox56->SelectedIndex && comboBox35->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox58->SelectedIndex && comboBox35->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox60->SelectedIndex && comboBox35->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox62->SelectedIndex && comboBox35->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox64->SelectedIndex && comboBox35->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox66->SelectedIndex && comboBox35->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox35->SelectedIndex != comboBox68->SelectedIndex )
				{
					label21->Visible = false;
					duplicate = false;
				}
				else {
					label21->Visible = true;
					duplicate = true;
				}
			}

			//combo box 36 check
			if(comboBox36->SelectedIndex != -1) {
				if(															  comboBox36->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox36->SelectedIndex != comboBox2->SelectedIndex  && comboBox36->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox36->SelectedIndex != comboBox4->SelectedIndex  && comboBox36->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox36->SelectedIndex != comboBox6->SelectedIndex  && comboBox36->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox36->SelectedIndex != comboBox8->SelectedIndex  && comboBox36->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox36->SelectedIndex != comboBox10->SelectedIndex && comboBox36->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox12->SelectedIndex && comboBox36->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox36->SelectedIndex != comboBox14->SelectedIndex && comboBox36->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox36->SelectedIndex != comboBox16->SelectedIndex && comboBox36->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox36->SelectedIndex != comboBox18->SelectedIndex && comboBox36->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox20->SelectedIndex && comboBox36->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox22->SelectedIndex && comboBox36->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox24->SelectedIndex && comboBox36->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox26->SelectedIndex && comboBox36->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox28->SelectedIndex && comboBox36->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox30->SelectedIndex && comboBox36->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox32->SelectedIndex && comboBox36->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox34->SelectedIndex && comboBox36->SelectedIndex != comboBox35->SelectedIndex &&
																			  comboBox36->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox38->SelectedIndex && comboBox36->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox40->SelectedIndex && comboBox36->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox42->SelectedIndex && comboBox36->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox44->SelectedIndex && comboBox36->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox46->SelectedIndex && comboBox36->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox48->SelectedIndex && comboBox36->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox50->SelectedIndex && comboBox36->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox36->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox54->SelectedIndex && comboBox36->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox56->SelectedIndex && comboBox36->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox58->SelectedIndex && comboBox36->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox60->SelectedIndex && comboBox36->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox62->SelectedIndex && comboBox36->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox64->SelectedIndex && comboBox36->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox66->SelectedIndex && comboBox36->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox36->SelectedIndex != comboBox68->SelectedIndex )
				{
					label20->Visible = false;
					duplicate = false;
				}
				else {
					label20->Visible = true;
					duplicate = true;
				}
			}

			//combo box 37 check
			if(comboBox37->SelectedIndex != -1) {
				if(															  comboBox37->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox37->SelectedIndex != comboBox2->SelectedIndex  && comboBox37->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox37->SelectedIndex != comboBox4->SelectedIndex  && comboBox37->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox37->SelectedIndex != comboBox6->SelectedIndex  && comboBox37->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox37->SelectedIndex != comboBox8->SelectedIndex  && comboBox37->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox37->SelectedIndex != comboBox10->SelectedIndex && comboBox37->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox12->SelectedIndex && comboBox37->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox37->SelectedIndex != comboBox14->SelectedIndex && comboBox37->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox37->SelectedIndex != comboBox16->SelectedIndex && comboBox37->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox37->SelectedIndex != comboBox18->SelectedIndex && comboBox37->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox20->SelectedIndex && comboBox37->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox22->SelectedIndex && comboBox37->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox24->SelectedIndex && comboBox37->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox26->SelectedIndex && comboBox37->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox28->SelectedIndex && comboBox37->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox30->SelectedIndex && comboBox37->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox32->SelectedIndex && comboBox37->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox34->SelectedIndex && comboBox37->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox36->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox38->SelectedIndex && comboBox37->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox40->SelectedIndex && comboBox37->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox42->SelectedIndex && comboBox37->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox44->SelectedIndex && comboBox37->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox46->SelectedIndex && comboBox37->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox48->SelectedIndex && comboBox37->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox50->SelectedIndex && comboBox37->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox37->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox54->SelectedIndex && comboBox37->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox56->SelectedIndex && comboBox37->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox58->SelectedIndex && comboBox37->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox60->SelectedIndex && comboBox37->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox62->SelectedIndex && comboBox37->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox64->SelectedIndex && comboBox37->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox66->SelectedIndex && comboBox37->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox37->SelectedIndex != comboBox68->SelectedIndex )
				{
					label73->Visible = false;
					duplicate = false;
				}
				else {
					label73->Visible = true;
					duplicate = true;
				}
			}

			//combo box 46 check, button 1
			if(comboBox46->SelectedIndex != -1) {
				if(															  comboBox46->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox46->SelectedIndex != comboBox2->SelectedIndex  && comboBox46->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox46->SelectedIndex != comboBox4->SelectedIndex  && comboBox46->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox46->SelectedIndex != comboBox6->SelectedIndex  && comboBox46->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox46->SelectedIndex != comboBox8->SelectedIndex  && comboBox46->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox46->SelectedIndex != comboBox10->SelectedIndex && comboBox46->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox12->SelectedIndex && comboBox46->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox46->SelectedIndex != comboBox14->SelectedIndex && comboBox46->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox46->SelectedIndex != comboBox16->SelectedIndex && comboBox46->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox46->SelectedIndex != comboBox18->SelectedIndex && comboBox46->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox20->SelectedIndex && comboBox46->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox22->SelectedIndex && comboBox46->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox24->SelectedIndex && comboBox46->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox26->SelectedIndex && comboBox46->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox28->SelectedIndex && comboBox46->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox30->SelectedIndex && comboBox46->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox32->SelectedIndex && comboBox46->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox34->SelectedIndex && comboBox46->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox36->SelectedIndex && comboBox46->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox38->SelectedIndex && comboBox46->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox40->SelectedIndex && comboBox46->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox42->SelectedIndex && comboBox46->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox44->SelectedIndex && comboBox46->SelectedIndex != comboBox45->SelectedIndex &&
																			  comboBox46->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox48->SelectedIndex && comboBox46->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox50->SelectedIndex && comboBox46->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox46->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox54->SelectedIndex && comboBox46->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox56->SelectedIndex && comboBox46->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox58->SelectedIndex && comboBox46->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox60->SelectedIndex && comboBox46->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox62->SelectedIndex && comboBox46->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox64->SelectedIndex && comboBox46->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox66->SelectedIndex && comboBox46->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox46->SelectedIndex != comboBox68->SelectedIndex )
				{
					label87->Visible = false;
					duplicate = false;
				}
				else {
					label87->Visible = true;
					duplicate = true;
				}
			}


			//combo box 47 check, button 2
			if(comboBox47->SelectedIndex != -1) {
				if(															  comboBox47->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox47->SelectedIndex != comboBox2->SelectedIndex  && comboBox47->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox47->SelectedIndex != comboBox4->SelectedIndex  && comboBox47->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox47->SelectedIndex != comboBox6->SelectedIndex  && comboBox47->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox47->SelectedIndex != comboBox8->SelectedIndex  && comboBox47->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox47->SelectedIndex != comboBox10->SelectedIndex && comboBox47->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox12->SelectedIndex && comboBox47->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox47->SelectedIndex != comboBox14->SelectedIndex && comboBox47->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox47->SelectedIndex != comboBox16->SelectedIndex && comboBox47->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox47->SelectedIndex != comboBox18->SelectedIndex && comboBox47->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox20->SelectedIndex && comboBox47->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox22->SelectedIndex && comboBox47->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox24->SelectedIndex && comboBox47->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox26->SelectedIndex && comboBox47->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox28->SelectedIndex && comboBox47->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox30->SelectedIndex && comboBox47->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox32->SelectedIndex && comboBox47->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox34->SelectedIndex && comboBox47->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox36->SelectedIndex && comboBox47->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox38->SelectedIndex && comboBox47->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox40->SelectedIndex && comboBox47->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox42->SelectedIndex && comboBox47->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox44->SelectedIndex && comboBox47->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox46->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox48->SelectedIndex && comboBox47->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox50->SelectedIndex && comboBox47->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox47->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox54->SelectedIndex && comboBox47->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox56->SelectedIndex && comboBox47->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox58->SelectedIndex && comboBox47->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox60->SelectedIndex && comboBox47->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox62->SelectedIndex && comboBox47->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox64->SelectedIndex && comboBox47->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox66->SelectedIndex && comboBox47->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox47->SelectedIndex != comboBox68->SelectedIndex )
				{
					label86->Visible = false;
					duplicate = false;
				}
				else {
					label86->Visible = true;
					duplicate = true;
				}
			}


			//combo box 48 check, button 3
			if(comboBox48->SelectedIndex != -1) {
				if(															  comboBox48->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox48->SelectedIndex != comboBox2->SelectedIndex  && comboBox48->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox48->SelectedIndex != comboBox4->SelectedIndex  && comboBox48->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox48->SelectedIndex != comboBox6->SelectedIndex  && comboBox48->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox48->SelectedIndex != comboBox8->SelectedIndex  && comboBox48->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox48->SelectedIndex != comboBox10->SelectedIndex && comboBox48->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox12->SelectedIndex && comboBox48->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox48->SelectedIndex != comboBox14->SelectedIndex && comboBox48->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox48->SelectedIndex != comboBox16->SelectedIndex && comboBox48->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox48->SelectedIndex != comboBox18->SelectedIndex && comboBox48->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox20->SelectedIndex && comboBox48->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox22->SelectedIndex && comboBox48->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox24->SelectedIndex && comboBox48->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox26->SelectedIndex && comboBox48->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox28->SelectedIndex && comboBox48->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox30->SelectedIndex && comboBox48->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox32->SelectedIndex && comboBox48->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox34->SelectedIndex && comboBox48->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox36->SelectedIndex && comboBox48->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox38->SelectedIndex && comboBox48->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox40->SelectedIndex && comboBox48->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox42->SelectedIndex && comboBox48->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox44->SelectedIndex && comboBox48->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox46->SelectedIndex && comboBox48->SelectedIndex != comboBox47->SelectedIndex &&
																			  comboBox48->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox50->SelectedIndex && comboBox48->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox48->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox54->SelectedIndex && comboBox48->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox56->SelectedIndex && comboBox48->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox58->SelectedIndex && comboBox48->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox60->SelectedIndex && comboBox48->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox62->SelectedIndex && comboBox48->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox64->SelectedIndex && comboBox48->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox66->SelectedIndex && comboBox48->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox48->SelectedIndex != comboBox68->SelectedIndex )
				{
					label85->Visible = false;
					duplicate = false;
				}
				else {
					label85->Visible = true;
					duplicate = true;
				}
			}

			//combo box 49 check, button 4
			if(comboBox49->SelectedIndex != -1) {
				if(															  comboBox49->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox49->SelectedIndex != comboBox2->SelectedIndex  && comboBox49->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox49->SelectedIndex != comboBox4->SelectedIndex  && comboBox49->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox49->SelectedIndex != comboBox6->SelectedIndex  && comboBox49->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox49->SelectedIndex != comboBox8->SelectedIndex  && comboBox49->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox49->SelectedIndex != comboBox10->SelectedIndex && comboBox49->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox12->SelectedIndex && comboBox49->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox49->SelectedIndex != comboBox14->SelectedIndex && comboBox49->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox49->SelectedIndex != comboBox16->SelectedIndex && comboBox49->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox49->SelectedIndex != comboBox18->SelectedIndex && comboBox49->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox20->SelectedIndex && comboBox49->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox22->SelectedIndex && comboBox49->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox24->SelectedIndex && comboBox49->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox26->SelectedIndex && comboBox49->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox28->SelectedIndex && comboBox49->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox30->SelectedIndex && comboBox49->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox32->SelectedIndex && comboBox49->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox34->SelectedIndex && comboBox49->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox36->SelectedIndex && comboBox49->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox38->SelectedIndex && comboBox49->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox40->SelectedIndex && comboBox49->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox42->SelectedIndex && comboBox49->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox44->SelectedIndex && comboBox49->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox46->SelectedIndex && comboBox49->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox48->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox50->SelectedIndex && comboBox49->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox49->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox54->SelectedIndex && comboBox49->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox56->SelectedIndex && comboBox49->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox58->SelectedIndex && comboBox49->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox60->SelectedIndex && comboBox49->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox62->SelectedIndex && comboBox49->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox64->SelectedIndex && comboBox49->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox66->SelectedIndex && comboBox49->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox49->SelectedIndex != comboBox68->SelectedIndex )
				{
					label84->Visible = false;
					duplicate = false;
				}
				else {
					label84->Visible = true;
					duplicate = true;
				}
			}

			//combo box 50 check, button 5
			if(comboBox50->SelectedIndex != -1) {
				if(															  comboBox50->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox50->SelectedIndex != comboBox2->SelectedIndex  && comboBox50->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox50->SelectedIndex != comboBox4->SelectedIndex  && comboBox50->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox50->SelectedIndex != comboBox6->SelectedIndex  && comboBox50->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox50->SelectedIndex != comboBox8->SelectedIndex  && comboBox50->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox50->SelectedIndex != comboBox10->SelectedIndex && comboBox50->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox12->SelectedIndex && comboBox50->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox50->SelectedIndex != comboBox14->SelectedIndex && comboBox50->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox50->SelectedIndex != comboBox16->SelectedIndex && comboBox50->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox50->SelectedIndex != comboBox18->SelectedIndex && comboBox50->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox20->SelectedIndex && comboBox50->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox22->SelectedIndex && comboBox50->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox24->SelectedIndex && comboBox50->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox26->SelectedIndex && comboBox50->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox28->SelectedIndex && comboBox50->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox30->SelectedIndex && comboBox50->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox32->SelectedIndex && comboBox50->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox34->SelectedIndex && comboBox50->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox36->SelectedIndex && comboBox50->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox38->SelectedIndex && comboBox50->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox40->SelectedIndex && comboBox50->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox42->SelectedIndex && comboBox50->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox44->SelectedIndex && comboBox50->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox46->SelectedIndex && comboBox50->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox48->SelectedIndex && comboBox50->SelectedIndex != comboBox49->SelectedIndex &&
																			  comboBox50->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox50->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox54->SelectedIndex && comboBox50->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox56->SelectedIndex && comboBox50->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox58->SelectedIndex && comboBox50->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox60->SelectedIndex && comboBox50->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox62->SelectedIndex && comboBox50->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox64->SelectedIndex && comboBox50->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox66->SelectedIndex && comboBox50->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox50->SelectedIndex != comboBox68->SelectedIndex )
				{
					label103->Visible = false;
					duplicate = false;
				}
				else {
					label103->Visible = true;
					duplicate = true;
				}
			}

			//combo box 45 check, button 6
			if(comboBox45->SelectedIndex != -1) {
				if(															  comboBox45->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox45->SelectedIndex != comboBox2->SelectedIndex  && comboBox45->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox45->SelectedIndex != comboBox4->SelectedIndex  && comboBox45->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox45->SelectedIndex != comboBox6->SelectedIndex  && comboBox45->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox45->SelectedIndex != comboBox8->SelectedIndex  && comboBox45->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox45->SelectedIndex != comboBox10->SelectedIndex && comboBox45->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox12->SelectedIndex && comboBox45->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox45->SelectedIndex != comboBox14->SelectedIndex && comboBox45->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox45->SelectedIndex != comboBox16->SelectedIndex && comboBox45->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox45->SelectedIndex != comboBox18->SelectedIndex && comboBox45->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox20->SelectedIndex && comboBox45->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox22->SelectedIndex && comboBox45->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox24->SelectedIndex && comboBox45->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox26->SelectedIndex && comboBox45->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox28->SelectedIndex && comboBox45->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox30->SelectedIndex && comboBox45->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox32->SelectedIndex && comboBox45->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox34->SelectedIndex && comboBox45->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox36->SelectedIndex && comboBox45->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox38->SelectedIndex && comboBox45->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox40->SelectedIndex && comboBox45->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox42->SelectedIndex && comboBox45->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox44->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox46->SelectedIndex && comboBox45->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox48->SelectedIndex && comboBox45->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox50->SelectedIndex && comboBox45->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox45->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox54->SelectedIndex && comboBox45->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox56->SelectedIndex && comboBox45->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox58->SelectedIndex && comboBox45->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox60->SelectedIndex && comboBox45->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox62->SelectedIndex && comboBox45->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox64->SelectedIndex && comboBox45->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox66->SelectedIndex && comboBox45->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox45->SelectedIndex != comboBox68->SelectedIndex )
				{
					label88->Visible = false;
					duplicate = false;
				}
				else {
					label88->Visible = true;
					duplicate = true;
				}
			}

			//combo box 44 check, button 7
			if(comboBox44->SelectedIndex != -1) {
				if(															  comboBox44->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox44->SelectedIndex != comboBox2->SelectedIndex  && comboBox44->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox44->SelectedIndex != comboBox4->SelectedIndex  && comboBox44->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox44->SelectedIndex != comboBox6->SelectedIndex  && comboBox44->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox44->SelectedIndex != comboBox8->SelectedIndex  && comboBox44->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox44->SelectedIndex != comboBox10->SelectedIndex && comboBox44->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox12->SelectedIndex && comboBox44->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox44->SelectedIndex != comboBox14->SelectedIndex && comboBox44->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox44->SelectedIndex != comboBox16->SelectedIndex && comboBox44->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox44->SelectedIndex != comboBox18->SelectedIndex && comboBox44->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox20->SelectedIndex && comboBox44->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox22->SelectedIndex && comboBox44->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox24->SelectedIndex && comboBox44->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox26->SelectedIndex && comboBox44->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox28->SelectedIndex && comboBox44->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox30->SelectedIndex && comboBox44->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox32->SelectedIndex && comboBox44->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox34->SelectedIndex && comboBox44->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox36->SelectedIndex && comboBox44->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox38->SelectedIndex && comboBox44->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox40->SelectedIndex && comboBox44->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox42->SelectedIndex && comboBox44->SelectedIndex != comboBox43->SelectedIndex &&
																			  comboBox44->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox46->SelectedIndex && comboBox44->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox48->SelectedIndex && comboBox44->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox50->SelectedIndex && comboBox44->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox44->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox54->SelectedIndex && comboBox44->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox56->SelectedIndex && comboBox44->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox58->SelectedIndex && comboBox44->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox60->SelectedIndex && comboBox44->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox62->SelectedIndex && comboBox44->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox64->SelectedIndex && comboBox44->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox66->SelectedIndex && comboBox44->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox44->SelectedIndex != comboBox68->SelectedIndex )
				{
					label17->Visible = false;
					duplicate = false;
				}
				else {
					label17->Visible = true;
					duplicate = true;
				}
			}

			//combo box 51 check, button 8
			if(comboBox51->SelectedIndex != -1) {
				if(															  comboBox51->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox51->SelectedIndex != comboBox2->SelectedIndex  && comboBox51->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox51->SelectedIndex != comboBox4->SelectedIndex  && comboBox51->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox51->SelectedIndex != comboBox6->SelectedIndex  && comboBox51->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox51->SelectedIndex != comboBox8->SelectedIndex  && comboBox51->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox51->SelectedIndex != comboBox10->SelectedIndex && comboBox51->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox12->SelectedIndex && comboBox51->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox51->SelectedIndex != comboBox14->SelectedIndex && comboBox51->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox51->SelectedIndex != comboBox16->SelectedIndex && comboBox51->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox51->SelectedIndex != comboBox18->SelectedIndex && comboBox51->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox20->SelectedIndex && comboBox51->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox22->SelectedIndex && comboBox51->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox24->SelectedIndex && comboBox51->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox26->SelectedIndex && comboBox51->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox28->SelectedIndex && comboBox51->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox30->SelectedIndex && comboBox51->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox32->SelectedIndex && comboBox51->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox34->SelectedIndex && comboBox51->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox36->SelectedIndex && comboBox51->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox38->SelectedIndex && comboBox51->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox40->SelectedIndex && comboBox51->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox42->SelectedIndex && comboBox51->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox44->SelectedIndex && comboBox51->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox46->SelectedIndex && comboBox51->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox48->SelectedIndex && comboBox51->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox50->SelectedIndex &&
																			  comboBox51->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox54->SelectedIndex && comboBox51->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox56->SelectedIndex && comboBox51->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox58->SelectedIndex && comboBox51->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox60->SelectedIndex && comboBox51->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox62->SelectedIndex && comboBox51->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox64->SelectedIndex && comboBox51->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox66->SelectedIndex && comboBox51->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox51->SelectedIndex != comboBox68->SelectedIndex )
				{
					label104->Visible = false;
					duplicate = false;
				}
				else {
					label104->Visible = true;
					duplicate = true;
				}
			}

			//combo box 29 check, button 9
			if(comboBox29->SelectedIndex != -1) {
				if(															  comboBox29->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox29->SelectedIndex != comboBox2->SelectedIndex  && comboBox29->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox29->SelectedIndex != comboBox4->SelectedIndex  && comboBox29->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox29->SelectedIndex != comboBox6->SelectedIndex  && comboBox29->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox29->SelectedIndex != comboBox8->SelectedIndex  && comboBox29->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox29->SelectedIndex != comboBox10->SelectedIndex && comboBox29->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox12->SelectedIndex && comboBox29->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox29->SelectedIndex != comboBox14->SelectedIndex && comboBox29->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox29->SelectedIndex != comboBox16->SelectedIndex && comboBox29->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox29->SelectedIndex != comboBox18->SelectedIndex && comboBox29->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox20->SelectedIndex && comboBox29->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox22->SelectedIndex && comboBox29->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox24->SelectedIndex && comboBox29->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox26->SelectedIndex && comboBox29->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox28->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox30->SelectedIndex && comboBox29->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox32->SelectedIndex && comboBox29->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox34->SelectedIndex && comboBox29->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox36->SelectedIndex && comboBox29->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox38->SelectedIndex && comboBox29->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox40->SelectedIndex && comboBox29->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox42->SelectedIndex && comboBox29->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox44->SelectedIndex && comboBox29->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox46->SelectedIndex && comboBox29->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox48->SelectedIndex && comboBox29->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox50->SelectedIndex && comboBox29->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox29->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox54->SelectedIndex && comboBox29->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox56->SelectedIndex && comboBox29->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox58->SelectedIndex && comboBox29->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox60->SelectedIndex && comboBox29->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox62->SelectedIndex && comboBox29->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox64->SelectedIndex && comboBox29->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox66->SelectedIndex && comboBox29->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox29->SelectedIndex != comboBox68->SelectedIndex )
				{
					label14->Visible = false;
					duplicate = false;
				}
				else {
					label14->Visible = true;
					duplicate = true;
				}
			}

			//combo box 30 check, button 10
			if(comboBox30->SelectedIndex != -1) {
				if(															  comboBox30->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox30->SelectedIndex != comboBox2->SelectedIndex  && comboBox30->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox30->SelectedIndex != comboBox4->SelectedIndex  && comboBox30->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox30->SelectedIndex != comboBox6->SelectedIndex  && comboBox30->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox30->SelectedIndex != comboBox8->SelectedIndex  && comboBox30->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox30->SelectedIndex != comboBox10->SelectedIndex && comboBox30->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox12->SelectedIndex && comboBox30->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox30->SelectedIndex != comboBox14->SelectedIndex && comboBox30->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox30->SelectedIndex != comboBox16->SelectedIndex && comboBox30->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox30->SelectedIndex != comboBox18->SelectedIndex && comboBox30->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox20->SelectedIndex && comboBox30->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox22->SelectedIndex && comboBox30->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox24->SelectedIndex && comboBox30->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox26->SelectedIndex && comboBox30->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox28->SelectedIndex && comboBox30->SelectedIndex != comboBox29->SelectedIndex &&
																			  comboBox30->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox32->SelectedIndex && comboBox30->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox34->SelectedIndex && comboBox30->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox36->SelectedIndex && comboBox30->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox38->SelectedIndex && comboBox30->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox40->SelectedIndex && comboBox30->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox42->SelectedIndex && comboBox30->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox44->SelectedIndex && comboBox30->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox46->SelectedIndex && comboBox30->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox48->SelectedIndex && comboBox30->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox50->SelectedIndex && comboBox30->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox30->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox54->SelectedIndex && comboBox30->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox56->SelectedIndex && comboBox30->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox58->SelectedIndex && comboBox30->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox60->SelectedIndex && comboBox30->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox62->SelectedIndex && comboBox30->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox64->SelectedIndex && comboBox30->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox66->SelectedIndex && comboBox30->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox30->SelectedIndex != comboBox68->SelectedIndex )
				{
					label100->Visible = false;
					duplicate = false;
				}
				else {
					label100->Visible = true;
					duplicate = true;
				}
			}

			//combo box 31 check, axis 1
			if(comboBox31->SelectedIndex != -1) {
				if(															  comboBox31->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox31->SelectedIndex != comboBox2->SelectedIndex  && comboBox31->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox31->SelectedIndex != comboBox4->SelectedIndex  && comboBox31->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox31->SelectedIndex != comboBox6->SelectedIndex  && comboBox31->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox31->SelectedIndex != comboBox8->SelectedIndex  && comboBox31->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox31->SelectedIndex != comboBox10->SelectedIndex && comboBox31->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox12->SelectedIndex && comboBox31->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox31->SelectedIndex != comboBox14->SelectedIndex && comboBox31->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox31->SelectedIndex != comboBox16->SelectedIndex && comboBox31->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox31->SelectedIndex != comboBox18->SelectedIndex && comboBox31->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox20->SelectedIndex && comboBox31->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox22->SelectedIndex && comboBox31->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox24->SelectedIndex && comboBox31->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox26->SelectedIndex && comboBox31->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox28->SelectedIndex && comboBox31->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox30->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox32->SelectedIndex && comboBox31->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox34->SelectedIndex && comboBox31->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox36->SelectedIndex && comboBox31->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox38->SelectedIndex && comboBox31->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox40->SelectedIndex && comboBox31->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox42->SelectedIndex && comboBox31->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox44->SelectedIndex && comboBox31->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox46->SelectedIndex && comboBox31->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox48->SelectedIndex && comboBox31->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox50->SelectedIndex && comboBox31->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox31->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox54->SelectedIndex && comboBox31->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox56->SelectedIndex && comboBox31->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox58->SelectedIndex && comboBox31->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox60->SelectedIndex && comboBox31->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox62->SelectedIndex && comboBox31->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox64->SelectedIndex && comboBox31->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox66->SelectedIndex && comboBox31->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox31->SelectedIndex != comboBox68->SelectedIndex )
				{
					label91->Visible = false;
					duplicate = false;
				}
				else {
					label91->Visible = true;
					duplicate = true;
				}
			}

			//combo box 32 check, axis 2
			if(comboBox32->SelectedIndex != -1) {
				if(															  comboBox32->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox32->SelectedIndex != comboBox2->SelectedIndex  && comboBox32->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox32->SelectedIndex != comboBox4->SelectedIndex  && comboBox32->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox32->SelectedIndex != comboBox6->SelectedIndex  && comboBox32->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox32->SelectedIndex != comboBox8->SelectedIndex  && comboBox32->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox32->SelectedIndex != comboBox10->SelectedIndex && comboBox32->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox12->SelectedIndex && comboBox32->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox32->SelectedIndex != comboBox14->SelectedIndex && comboBox32->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox32->SelectedIndex != comboBox16->SelectedIndex && comboBox32->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox32->SelectedIndex != comboBox18->SelectedIndex && comboBox32->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox20->SelectedIndex && comboBox32->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox22->SelectedIndex && comboBox32->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox24->SelectedIndex && comboBox32->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox26->SelectedIndex && comboBox32->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox28->SelectedIndex && comboBox32->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox30->SelectedIndex && comboBox32->SelectedIndex != comboBox31->SelectedIndex &&
																			  comboBox32->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox34->SelectedIndex && comboBox32->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox36->SelectedIndex && comboBox32->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox38->SelectedIndex && comboBox32->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox40->SelectedIndex && comboBox32->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox42->SelectedIndex && comboBox32->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox44->SelectedIndex && comboBox32->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox46->SelectedIndex && comboBox32->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox48->SelectedIndex && comboBox32->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox50->SelectedIndex && comboBox32->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox32->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox54->SelectedIndex && comboBox32->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox56->SelectedIndex && comboBox32->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox58->SelectedIndex && comboBox32->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox60->SelectedIndex && comboBox32->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox62->SelectedIndex && comboBox32->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox64->SelectedIndex && comboBox32->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox66->SelectedIndex && comboBox32->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox32->SelectedIndex != comboBox68->SelectedIndex )
				{
					label90->Visible = false;
					duplicate = false;
				}
				else {
					label90->Visible = true;
					duplicate = true;
				}
			}

			//combo box 38 check, axis 3
			if(comboBox38->SelectedIndex != -1) {
				if(															  comboBox38->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox38->SelectedIndex != comboBox2->SelectedIndex  && comboBox38->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox38->SelectedIndex != comboBox4->SelectedIndex  && comboBox38->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox38->SelectedIndex != comboBox6->SelectedIndex  && comboBox38->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox38->SelectedIndex != comboBox8->SelectedIndex  && comboBox38->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox38->SelectedIndex != comboBox10->SelectedIndex && comboBox38->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox12->SelectedIndex && comboBox38->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox38->SelectedIndex != comboBox14->SelectedIndex && comboBox38->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox38->SelectedIndex != comboBox16->SelectedIndex && comboBox38->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox38->SelectedIndex != comboBox18->SelectedIndex && comboBox38->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox20->SelectedIndex && comboBox38->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox22->SelectedIndex && comboBox38->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox24->SelectedIndex && comboBox38->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox26->SelectedIndex && comboBox38->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox28->SelectedIndex && comboBox38->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox30->SelectedIndex && comboBox38->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox32->SelectedIndex && comboBox38->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox34->SelectedIndex && comboBox38->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox36->SelectedIndex && comboBox38->SelectedIndex != comboBox37->SelectedIndex &&
																			  comboBox38->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox40->SelectedIndex && comboBox38->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox42->SelectedIndex && comboBox38->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox44->SelectedIndex && comboBox38->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox46->SelectedIndex && comboBox38->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox48->SelectedIndex && comboBox38->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox50->SelectedIndex && comboBox38->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox38->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox54->SelectedIndex && comboBox38->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox56->SelectedIndex && comboBox38->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox58->SelectedIndex && comboBox38->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox60->SelectedIndex && comboBox38->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox62->SelectedIndex && comboBox38->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox64->SelectedIndex && comboBox38->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox66->SelectedIndex && comboBox38->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox38->SelectedIndex != comboBox68->SelectedIndex )
				{
					label89->Visible = false;
					duplicate = false;
				}
				else {
					label89->Visible = true;
					duplicate = true;
				}
			}

			//combo box 39 check, dial 1
			if(comboBox39->SelectedIndex != -1) {
				if(															  comboBox39->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox39->SelectedIndex != comboBox2->SelectedIndex  && comboBox39->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox39->SelectedIndex != comboBox4->SelectedIndex  && comboBox39->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox39->SelectedIndex != comboBox6->SelectedIndex  && comboBox39->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox39->SelectedIndex != comboBox8->SelectedIndex  && comboBox39->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox39->SelectedIndex != comboBox10->SelectedIndex && comboBox39->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox12->SelectedIndex && comboBox39->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox39->SelectedIndex != comboBox14->SelectedIndex && comboBox39->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox39->SelectedIndex != comboBox16->SelectedIndex && comboBox39->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox39->SelectedIndex != comboBox18->SelectedIndex && comboBox39->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox20->SelectedIndex && comboBox39->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox22->SelectedIndex && comboBox39->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox24->SelectedIndex && comboBox39->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox26->SelectedIndex && comboBox39->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox28->SelectedIndex && comboBox39->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox30->SelectedIndex && comboBox39->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox32->SelectedIndex && comboBox39->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox34->SelectedIndex && comboBox39->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox36->SelectedIndex && comboBox39->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox38->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox40->SelectedIndex && comboBox39->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox42->SelectedIndex && comboBox39->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox44->SelectedIndex && comboBox39->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox46->SelectedIndex && comboBox39->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox48->SelectedIndex && comboBox39->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox50->SelectedIndex && comboBox39->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox39->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox54->SelectedIndex && comboBox39->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox56->SelectedIndex && comboBox39->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox58->SelectedIndex && comboBox39->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox60->SelectedIndex && comboBox39->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox62->SelectedIndex && comboBox39->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox64->SelectedIndex && comboBox39->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox66->SelectedIndex && comboBox39->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox39->SelectedIndex != comboBox68->SelectedIndex )
				{
					label94->Visible = false;
					duplicate = false;
				}
				else {
					label94->Visible = true;
					duplicate = true;
				}
			}

			//combo box 40 check, dial 2
			if(comboBox40->SelectedIndex != -1) {
				if(															  comboBox40->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox40->SelectedIndex != comboBox2->SelectedIndex  && comboBox40->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox40->SelectedIndex != comboBox4->SelectedIndex  && comboBox40->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox40->SelectedIndex != comboBox6->SelectedIndex  && comboBox40->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox40->SelectedIndex != comboBox8->SelectedIndex  && comboBox40->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox40->SelectedIndex != comboBox10->SelectedIndex && comboBox40->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox12->SelectedIndex && comboBox40->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox40->SelectedIndex != comboBox14->SelectedIndex && comboBox40->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox40->SelectedIndex != comboBox16->SelectedIndex && comboBox40->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox40->SelectedIndex != comboBox18->SelectedIndex && comboBox40->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox20->SelectedIndex && comboBox40->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox22->SelectedIndex && comboBox40->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox24->SelectedIndex && comboBox40->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox26->SelectedIndex && comboBox40->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox28->SelectedIndex && comboBox40->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox30->SelectedIndex && comboBox40->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox32->SelectedIndex && comboBox40->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox34->SelectedIndex && comboBox40->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox36->SelectedIndex && comboBox40->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox38->SelectedIndex && comboBox40->SelectedIndex != comboBox39->SelectedIndex &&
																			  comboBox40->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox42->SelectedIndex && comboBox40->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox44->SelectedIndex && comboBox40->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox46->SelectedIndex && comboBox40->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox48->SelectedIndex && comboBox40->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox50->SelectedIndex && comboBox40->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox40->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox54->SelectedIndex && comboBox40->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox56->SelectedIndex && comboBox40->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox58->SelectedIndex && comboBox40->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox60->SelectedIndex && comboBox40->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox62->SelectedIndex && comboBox40->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox64->SelectedIndex && comboBox40->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox66->SelectedIndex && comboBox40->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox40->SelectedIndex != comboBox68->SelectedIndex )
				{
					label93->Visible = false;
					duplicate = false;
				}
				else {
					label93->Visible = true;
					duplicate = true;
				}
			}

			//combo box 41 check, dial 3
			if(comboBox41->SelectedIndex != -1) {
				if(															 comboBox41->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox41->SelectedIndex != comboBox2->SelectedIndex  && comboBox41->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox41->SelectedIndex != comboBox4->SelectedIndex  && comboBox41->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox41->SelectedIndex != comboBox6->SelectedIndex  && comboBox41->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox41->SelectedIndex != comboBox8->SelectedIndex  && comboBox41->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox41->SelectedIndex != comboBox10->SelectedIndex && comboBox41->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox12->SelectedIndex && comboBox41->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox41->SelectedIndex != comboBox14->SelectedIndex && comboBox41->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox41->SelectedIndex != comboBox16->SelectedIndex && comboBox41->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox41->SelectedIndex != comboBox18->SelectedIndex && comboBox41->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox20->SelectedIndex && comboBox41->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox22->SelectedIndex && comboBox41->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox24->SelectedIndex && comboBox41->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox26->SelectedIndex && comboBox41->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox28->SelectedIndex && comboBox41->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox30->SelectedIndex && comboBox41->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox32->SelectedIndex && comboBox41->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox34->SelectedIndex && comboBox41->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox36->SelectedIndex && comboBox41->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox38->SelectedIndex && comboBox41->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox40->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox42->SelectedIndex && comboBox41->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox44->SelectedIndex && comboBox41->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox46->SelectedIndex && comboBox41->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox48->SelectedIndex && comboBox41->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox50->SelectedIndex && comboBox41->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox41->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox54->SelectedIndex && comboBox41->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox56->SelectedIndex && comboBox41->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox58->SelectedIndex && comboBox41->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox60->SelectedIndex && comboBox41->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox62->SelectedIndex && comboBox41->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox64->SelectedIndex && comboBox41->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox66->SelectedIndex && comboBox41->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox41->SelectedIndex != comboBox68->SelectedIndex )
				{
					label92->Visible = false;
					duplicate = false;
				}
				else {
					label92->Visible = true;
					duplicate = true;
				}
			}

			//combo box 42 check, slider 1
			if(comboBox42->SelectedIndex != -1) {
				if(															  comboBox42->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox42->SelectedIndex != comboBox2->SelectedIndex  && comboBox42->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox42->SelectedIndex != comboBox4->SelectedIndex  && comboBox42->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox42->SelectedIndex != comboBox6->SelectedIndex  && comboBox42->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox42->SelectedIndex != comboBox8->SelectedIndex  && comboBox42->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox42->SelectedIndex != comboBox10->SelectedIndex && comboBox42->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox12->SelectedIndex && comboBox42->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox42->SelectedIndex != comboBox14->SelectedIndex && comboBox42->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox42->SelectedIndex != comboBox16->SelectedIndex && comboBox42->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox42->SelectedIndex != comboBox18->SelectedIndex && comboBox42->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox20->SelectedIndex && comboBox42->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox22->SelectedIndex && comboBox42->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox24->SelectedIndex && comboBox42->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox26->SelectedIndex && comboBox42->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox28->SelectedIndex && comboBox42->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox30->SelectedIndex && comboBox42->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox32->SelectedIndex && comboBox42->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox34->SelectedIndex && comboBox42->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox36->SelectedIndex && comboBox42->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox38->SelectedIndex && comboBox42->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox40->SelectedIndex && comboBox42->SelectedIndex != comboBox41->SelectedIndex &&
																		      comboBox42->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox44->SelectedIndex && comboBox42->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox46->SelectedIndex && comboBox42->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox48->SelectedIndex && comboBox42->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox50->SelectedIndex && comboBox42->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox42->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox54->SelectedIndex && comboBox42->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox56->SelectedIndex && comboBox42->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox58->SelectedIndex && comboBox42->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox60->SelectedIndex && comboBox42->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox62->SelectedIndex && comboBox42->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox64->SelectedIndex && comboBox42->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox66->SelectedIndex && comboBox42->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox42->SelectedIndex != comboBox68->SelectedIndex )
				{
					label96->Visible = false;
					duplicate = false;
				}
				else {
					label96->Visible = true;
					duplicate = true;
				}
			}

			//combo box 43 check, slider 2
			if(comboBox43->SelectedIndex != -1) {
				if(															  comboBox43->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox43->SelectedIndex != comboBox2->SelectedIndex  && comboBox43->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox43->SelectedIndex != comboBox4->SelectedIndex  && comboBox43->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox43->SelectedIndex != comboBox6->SelectedIndex  && comboBox43->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox43->SelectedIndex != comboBox8->SelectedIndex  && comboBox43->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox43->SelectedIndex != comboBox10->SelectedIndex && comboBox43->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox12->SelectedIndex && comboBox43->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox43->SelectedIndex != comboBox14->SelectedIndex && comboBox43->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox43->SelectedIndex != comboBox16->SelectedIndex && comboBox43->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox43->SelectedIndex != comboBox18->SelectedIndex && comboBox43->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox20->SelectedIndex && comboBox43->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox22->SelectedIndex && comboBox43->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox24->SelectedIndex && comboBox43->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox26->SelectedIndex && comboBox43->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox28->SelectedIndex && comboBox43->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox30->SelectedIndex && comboBox43->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox32->SelectedIndex && comboBox43->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox34->SelectedIndex && comboBox43->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox36->SelectedIndex && comboBox43->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox38->SelectedIndex && comboBox43->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox40->SelectedIndex && comboBox43->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox42->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox44->SelectedIndex && comboBox43->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox46->SelectedIndex && comboBox43->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox48->SelectedIndex && comboBox43->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox50->SelectedIndex && comboBox43->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox43->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox54->SelectedIndex && comboBox43->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox56->SelectedIndex && comboBox43->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox58->SelectedIndex && comboBox43->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox60->SelectedIndex && comboBox43->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox62->SelectedIndex && comboBox43->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox64->SelectedIndex && comboBox43->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox66->SelectedIndex && comboBox43->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox43->SelectedIndex != comboBox68->SelectedIndex )
				{
					label95->Visible = false;
					duplicate = false;
				}
				else {
					label95->Visible = true;
					duplicate = true;
				}
			}


			//start, tank combos
			//combo box 56 check, top left wheel
			if(comboBox56->SelectedIndex != -1) {
				if(															  comboBox56->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox56->SelectedIndex != comboBox2->SelectedIndex  && comboBox56->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox56->SelectedIndex != comboBox4->SelectedIndex  && comboBox56->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox56->SelectedIndex != comboBox6->SelectedIndex  && comboBox56->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox56->SelectedIndex != comboBox8->SelectedIndex  && comboBox56->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox56->SelectedIndex != comboBox10->SelectedIndex && comboBox56->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox12->SelectedIndex && comboBox56->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox56->SelectedIndex != comboBox14->SelectedIndex && comboBox56->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox56->SelectedIndex != comboBox16->SelectedIndex && comboBox56->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox56->SelectedIndex != comboBox18->SelectedIndex && comboBox56->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox20->SelectedIndex && comboBox56->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox22->SelectedIndex && comboBox56->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox24->SelectedIndex && comboBox56->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox26->SelectedIndex && comboBox56->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox28->SelectedIndex && comboBox56->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox30->SelectedIndex && comboBox56->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox32->SelectedIndex && comboBox56->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox34->SelectedIndex && comboBox56->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox36->SelectedIndex && comboBox56->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox38->SelectedIndex && comboBox56->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox40->SelectedIndex && comboBox56->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox42->SelectedIndex && comboBox56->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox44->SelectedIndex && comboBox56->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox46->SelectedIndex && comboBox56->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox48->SelectedIndex && comboBox56->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox50->SelectedIndex && comboBox56->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox56->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox54->SelectedIndex && comboBox56->SelectedIndex != comboBox55->SelectedIndex &&
																			  comboBox56->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox58->SelectedIndex && comboBox56->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox60->SelectedIndex && comboBox56->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox62->SelectedIndex && comboBox56->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox64->SelectedIndex && comboBox56->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox66->SelectedIndex && comboBox56->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox56->SelectedIndex != comboBox68->SelectedIndex )
				{
					label128->Visible = false;
					duplicate = false;
				}
				else {
					label128->Visible = true;
					duplicate = true;
				}
			}


			//combo box 55 check, top right wheel
			if(comboBox55->SelectedIndex != -1) {
				if(															  comboBox55->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox55->SelectedIndex != comboBox2->SelectedIndex  && comboBox55->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox55->SelectedIndex != comboBox4->SelectedIndex  && comboBox55->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox55->SelectedIndex != comboBox6->SelectedIndex  && comboBox55->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox55->SelectedIndex != comboBox8->SelectedIndex  && comboBox55->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox55->SelectedIndex != comboBox10->SelectedIndex && comboBox55->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox12->SelectedIndex && comboBox55->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox55->SelectedIndex != comboBox14->SelectedIndex && comboBox55->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox55->SelectedIndex != comboBox16->SelectedIndex && comboBox55->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox55->SelectedIndex != comboBox18->SelectedIndex && comboBox55->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox20->SelectedIndex && comboBox55->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox22->SelectedIndex && comboBox55->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox24->SelectedIndex && comboBox55->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox26->SelectedIndex && comboBox55->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox28->SelectedIndex && comboBox55->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox30->SelectedIndex && comboBox55->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox32->SelectedIndex && comboBox55->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox34->SelectedIndex && comboBox55->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox36->SelectedIndex && comboBox55->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox38->SelectedIndex && comboBox55->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox40->SelectedIndex && comboBox55->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox42->SelectedIndex && comboBox55->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox44->SelectedIndex && comboBox55->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox46->SelectedIndex && comboBox55->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox48->SelectedIndex && comboBox55->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox50->SelectedIndex && comboBox55->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox55->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox54->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox56->SelectedIndex && comboBox55->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox58->SelectedIndex && comboBox55->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox60->SelectedIndex && comboBox55->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox62->SelectedIndex && comboBox55->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox64->SelectedIndex && comboBox55->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox66->SelectedIndex && comboBox55->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox55->SelectedIndex != comboBox68->SelectedIndex )
				{
					label129->Visible = false;
					duplicate = false;
				}
				else {
					label129->Visible = true;
					duplicate = true;
				}
			}


			//combo box 54 check, bottom left wheel
			if(comboBox54->SelectedIndex != -1) {
				if(															  comboBox54->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox54->SelectedIndex != comboBox2->SelectedIndex  && comboBox54->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox54->SelectedIndex != comboBox4->SelectedIndex  && comboBox54->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox54->SelectedIndex != comboBox6->SelectedIndex  && comboBox54->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox54->SelectedIndex != comboBox8->SelectedIndex  && comboBox54->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox54->SelectedIndex != comboBox10->SelectedIndex && comboBox54->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox12->SelectedIndex && comboBox54->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox54->SelectedIndex != comboBox14->SelectedIndex && comboBox54->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox54->SelectedIndex != comboBox16->SelectedIndex && comboBox54->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox54->SelectedIndex != comboBox18->SelectedIndex && comboBox54->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox20->SelectedIndex && comboBox54->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox22->SelectedIndex && comboBox54->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox24->SelectedIndex && comboBox54->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox26->SelectedIndex && comboBox54->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox28->SelectedIndex && comboBox54->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox30->SelectedIndex && comboBox54->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox32->SelectedIndex && comboBox54->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox34->SelectedIndex && comboBox54->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox36->SelectedIndex && comboBox54->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox38->SelectedIndex && comboBox54->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox40->SelectedIndex && comboBox54->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox42->SelectedIndex && comboBox54->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox44->SelectedIndex && comboBox54->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox46->SelectedIndex && comboBox54->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox48->SelectedIndex && comboBox54->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox50->SelectedIndex && comboBox54->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox54->SelectedIndex != comboBox53->SelectedIndex &&
																			  comboBox54->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox56->SelectedIndex && comboBox54->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox58->SelectedIndex && comboBox54->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox60->SelectedIndex && comboBox54->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox62->SelectedIndex && comboBox54->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox64->SelectedIndex && comboBox54->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox66->SelectedIndex && comboBox54->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox54->SelectedIndex != comboBox68->SelectedIndex )
				{
					label130->Visible = false;
					duplicate = false;
				}
				else {
					label130->Visible = true;
					duplicate = true;
				}
			}


			//combo box 53 check, bottom right wheel
			if(comboBox53->SelectedIndex != -1) {
				if(															 comboBox53->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox53->SelectedIndex != comboBox2->SelectedIndex  && comboBox53->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox53->SelectedIndex != comboBox4->SelectedIndex  && comboBox53->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox53->SelectedIndex != comboBox6->SelectedIndex  && comboBox53->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox53->SelectedIndex != comboBox8->SelectedIndex  && comboBox53->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox53->SelectedIndex != comboBox10->SelectedIndex && comboBox53->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox12->SelectedIndex && comboBox53->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox53->SelectedIndex != comboBox14->SelectedIndex && comboBox53->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox53->SelectedIndex != comboBox16->SelectedIndex && comboBox53->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox53->SelectedIndex != comboBox18->SelectedIndex && comboBox53->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox20->SelectedIndex && comboBox53->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox22->SelectedIndex && comboBox53->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox24->SelectedIndex && comboBox53->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox26->SelectedIndex && comboBox53->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox28->SelectedIndex && comboBox53->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox30->SelectedIndex && comboBox53->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox32->SelectedIndex && comboBox53->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox34->SelectedIndex && comboBox53->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox36->SelectedIndex && comboBox53->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox38->SelectedIndex && comboBox53->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox40->SelectedIndex && comboBox53->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox42->SelectedIndex && comboBox53->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox44->SelectedIndex && comboBox53->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox46->SelectedIndex && comboBox53->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox48->SelectedIndex && comboBox53->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox50->SelectedIndex && comboBox53->SelectedIndex != comboBox51->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox54->SelectedIndex && comboBox53->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox56->SelectedIndex && comboBox53->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox58->SelectedIndex && comboBox53->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox60->SelectedIndex && comboBox53->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox62->SelectedIndex && comboBox53->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox64->SelectedIndex && comboBox53->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox66->SelectedIndex && comboBox53->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox53->SelectedIndex != comboBox68->SelectedIndex )
				{
					label131->Visible = false;
					duplicate = false;
				}
				else {
					label131->Visible = true;
					duplicate = true;
				}
			}


			//combo box 11 check
			if(comboBox11->SelectedIndex != -1) {
				if(															  comboBox11->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox11->SelectedIndex != comboBox2->SelectedIndex  && comboBox11->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox11->SelectedIndex != comboBox4->SelectedIndex  && comboBox11->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox11->SelectedIndex != comboBox6->SelectedIndex  && comboBox11->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox11->SelectedIndex != comboBox8->SelectedIndex  && comboBox11->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox11->SelectedIndex != comboBox10->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox12->SelectedIndex && comboBox11->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox11->SelectedIndex != comboBox14->SelectedIndex && comboBox11->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox11->SelectedIndex != comboBox16->SelectedIndex && comboBox11->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox11->SelectedIndex != comboBox18->SelectedIndex && comboBox11->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox20->SelectedIndex && comboBox11->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox22->SelectedIndex && comboBox11->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox24->SelectedIndex && comboBox11->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox26->SelectedIndex && comboBox11->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox28->SelectedIndex && comboBox11->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox30->SelectedIndex && comboBox11->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox32->SelectedIndex && comboBox11->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox34->SelectedIndex && comboBox11->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox36->SelectedIndex && comboBox11->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox38->SelectedIndex && comboBox11->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox40->SelectedIndex && comboBox11->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox42->SelectedIndex && comboBox11->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox44->SelectedIndex && comboBox11->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox46->SelectedIndex && comboBox11->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox48->SelectedIndex && comboBox11->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox50->SelectedIndex && comboBox11->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox11->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox54->SelectedIndex && comboBox11->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox56->SelectedIndex && comboBox11->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox58->SelectedIndex && comboBox11->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox60->SelectedIndex && comboBox11->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox62->SelectedIndex && comboBox11->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox64->SelectedIndex && comboBox11->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox66->SelectedIndex && comboBox11->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox11->SelectedIndex != comboBox68->SelectedIndex )
				{
					label38->Visible = false;
					duplicate = false;
				}
				else {
					label38->Visible = true;
					duplicate = true;
				}
			}


			//combo box 12 check
			if(comboBox12->SelectedIndex != -1) {
				if(															  comboBox12->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox12->SelectedIndex != comboBox2->SelectedIndex  && comboBox12->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox12->SelectedIndex != comboBox4->SelectedIndex  && comboBox12->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox12->SelectedIndex != comboBox6->SelectedIndex  && comboBox12->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox12->SelectedIndex != comboBox8->SelectedIndex  && comboBox12->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox12->SelectedIndex != comboBox10->SelectedIndex && comboBox12->SelectedIndex != comboBox11->SelectedIndex &&
																			  comboBox12->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox12->SelectedIndex != comboBox14->SelectedIndex && comboBox12->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox12->SelectedIndex != comboBox16->SelectedIndex && comboBox12->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox12->SelectedIndex != comboBox18->SelectedIndex && comboBox12->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox20->SelectedIndex && comboBox12->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox22->SelectedIndex && comboBox12->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox24->SelectedIndex && comboBox12->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox26->SelectedIndex && comboBox12->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox28->SelectedIndex && comboBox12->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox30->SelectedIndex && comboBox12->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox32->SelectedIndex && comboBox12->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox34->SelectedIndex && comboBox12->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox36->SelectedIndex && comboBox12->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox38->SelectedIndex && comboBox12->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox40->SelectedIndex && comboBox12->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox42->SelectedIndex && comboBox12->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox44->SelectedIndex && comboBox12->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox46->SelectedIndex && comboBox12->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox48->SelectedIndex && comboBox12->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox50->SelectedIndex && comboBox12->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox12->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox54->SelectedIndex && comboBox12->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox56->SelectedIndex && comboBox12->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox58->SelectedIndex && comboBox12->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox60->SelectedIndex && comboBox12->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox62->SelectedIndex && comboBox12->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox64->SelectedIndex && comboBox12->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox66->SelectedIndex && comboBox12->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox12->SelectedIndex != comboBox68->SelectedIndex )
				{
					label39->Visible = false;
					duplicate = false;
				}
				else {
					label39->Visible = true;
					duplicate = true;
				}
			}


			//combo box 13 check
			if(comboBox13->SelectedIndex != -1) {
				if(															  comboBox13->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox13->SelectedIndex != comboBox2->SelectedIndex  && comboBox13->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox13->SelectedIndex != comboBox4->SelectedIndex  && comboBox13->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox13->SelectedIndex != comboBox6->SelectedIndex  && comboBox13->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox13->SelectedIndex != comboBox8->SelectedIndex  && comboBox13->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox13->SelectedIndex != comboBox10->SelectedIndex && comboBox13->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox12->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox14->SelectedIndex && comboBox13->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox13->SelectedIndex != comboBox16->SelectedIndex && comboBox13->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox13->SelectedIndex != comboBox18->SelectedIndex && comboBox13->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox20->SelectedIndex && comboBox13->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox22->SelectedIndex && comboBox13->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox24->SelectedIndex && comboBox13->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox26->SelectedIndex && comboBox13->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox28->SelectedIndex && comboBox13->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox30->SelectedIndex && comboBox13->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox32->SelectedIndex && comboBox13->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox34->SelectedIndex && comboBox13->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox36->SelectedIndex && comboBox13->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox38->SelectedIndex && comboBox13->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox40->SelectedIndex && comboBox13->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox42->SelectedIndex && comboBox13->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox44->SelectedIndex && comboBox13->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox46->SelectedIndex && comboBox13->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox48->SelectedIndex && comboBox13->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox50->SelectedIndex && comboBox13->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox13->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox54->SelectedIndex && comboBox13->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox56->SelectedIndex && comboBox13->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox58->SelectedIndex && comboBox13->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox60->SelectedIndex && comboBox13->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox62->SelectedIndex && comboBox13->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox64->SelectedIndex && comboBox13->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox66->SelectedIndex && comboBox13->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox13->SelectedIndex != comboBox68->SelectedIndex )
				{
					label40->Visible = false;
					duplicate = false;
				}
				else {
					label40->Visible = true;
					duplicate = true;
				}
			}


			//combo box 14 check
			if(comboBox14->SelectedIndex != -1) {
				if(															  comboBox14->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox14->SelectedIndex != comboBox2->SelectedIndex  && comboBox14->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox14->SelectedIndex != comboBox4->SelectedIndex  && comboBox14->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox14->SelectedIndex != comboBox6->SelectedIndex  && comboBox14->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox14->SelectedIndex != comboBox8->SelectedIndex  && comboBox14->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox14->SelectedIndex != comboBox10->SelectedIndex && comboBox14->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox12->SelectedIndex && comboBox14->SelectedIndex != comboBox13->SelectedIndex && 
																			  comboBox14->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox14->SelectedIndex != comboBox16->SelectedIndex && comboBox14->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox14->SelectedIndex != comboBox18->SelectedIndex && comboBox14->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox20->SelectedIndex && comboBox14->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox22->SelectedIndex && comboBox14->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox24->SelectedIndex && comboBox14->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox26->SelectedIndex && comboBox14->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox28->SelectedIndex && comboBox14->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox30->SelectedIndex && comboBox14->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox32->SelectedIndex && comboBox14->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox34->SelectedIndex && comboBox14->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox36->SelectedIndex && comboBox14->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox38->SelectedIndex && comboBox14->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox40->SelectedIndex && comboBox14->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox42->SelectedIndex && comboBox14->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox44->SelectedIndex && comboBox14->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox46->SelectedIndex && comboBox14->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox48->SelectedIndex && comboBox14->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox50->SelectedIndex && comboBox14->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox14->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox54->SelectedIndex && comboBox14->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox56->SelectedIndex && comboBox14->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox58->SelectedIndex && comboBox14->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox60->SelectedIndex && comboBox14->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox62->SelectedIndex && comboBox14->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox64->SelectedIndex && comboBox14->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox66->SelectedIndex && comboBox14->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox14->SelectedIndex != comboBox68->SelectedIndex )
				{
					label41->Visible = false;
					duplicate = false;
				}
				else {
					label41->Visible = true;
					duplicate = true;
				}
			}


			//combo box 60 check
			if(comboBox60->SelectedIndex != -1) {
				if(															  comboBox60->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox60->SelectedIndex != comboBox2->SelectedIndex  && comboBox60->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox60->SelectedIndex != comboBox4->SelectedIndex  && comboBox60->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox60->SelectedIndex != comboBox6->SelectedIndex  && comboBox60->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox60->SelectedIndex != comboBox8->SelectedIndex  && comboBox60->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox60->SelectedIndex != comboBox10->SelectedIndex && comboBox60->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox12->SelectedIndex && comboBox60->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox60->SelectedIndex != comboBox14->SelectedIndex && comboBox60->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox60->SelectedIndex != comboBox16->SelectedIndex && comboBox60->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox60->SelectedIndex != comboBox18->SelectedIndex && comboBox60->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox20->SelectedIndex && comboBox60->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox22->SelectedIndex && comboBox60->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox24->SelectedIndex && comboBox60->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox26->SelectedIndex && comboBox60->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox28->SelectedIndex && comboBox60->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox30->SelectedIndex && comboBox60->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox32->SelectedIndex && comboBox60->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox34->SelectedIndex && comboBox60->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox36->SelectedIndex && comboBox60->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox38->SelectedIndex && comboBox60->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox40->SelectedIndex && comboBox60->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox42->SelectedIndex && comboBox60->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox44->SelectedIndex && comboBox60->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox46->SelectedIndex && comboBox60->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox48->SelectedIndex && comboBox60->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox50->SelectedIndex && comboBox60->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox60->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox54->SelectedIndex && comboBox60->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox56->SelectedIndex && comboBox60->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox58->SelectedIndex && comboBox60->SelectedIndex != comboBox59->SelectedIndex &&
																			  comboBox60->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox62->SelectedIndex && comboBox60->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox64->SelectedIndex && comboBox60->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox66->SelectedIndex && comboBox60->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox60->SelectedIndex != comboBox68->SelectedIndex )
				{
					label58->Visible = false;
					duplicate = false;
				}
				else {
					label58->Visible = true;
					duplicate = true;
				}
			}


			//combo box 59 check
			if(comboBox59->SelectedIndex != -1) {
				if(															  comboBox59->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox59->SelectedIndex != comboBox2->SelectedIndex  && comboBox59->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox59->SelectedIndex != comboBox4->SelectedIndex  && comboBox59->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox59->SelectedIndex != comboBox6->SelectedIndex  && comboBox59->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox59->SelectedIndex != comboBox8->SelectedIndex  && comboBox59->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox59->SelectedIndex != comboBox10->SelectedIndex && comboBox59->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox12->SelectedIndex && comboBox59->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox59->SelectedIndex != comboBox14->SelectedIndex && comboBox59->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox59->SelectedIndex != comboBox16->SelectedIndex && comboBox59->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox59->SelectedIndex != comboBox18->SelectedIndex && comboBox59->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox20->SelectedIndex && comboBox59->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox22->SelectedIndex && comboBox59->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox24->SelectedIndex && comboBox59->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox26->SelectedIndex && comboBox59->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox28->SelectedIndex && comboBox59->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox30->SelectedIndex && comboBox59->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox32->SelectedIndex && comboBox59->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox34->SelectedIndex && comboBox59->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox36->SelectedIndex && comboBox59->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox38->SelectedIndex && comboBox59->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox40->SelectedIndex && comboBox59->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox42->SelectedIndex && comboBox59->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox44->SelectedIndex && comboBox59->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox46->SelectedIndex && comboBox59->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox48->SelectedIndex && comboBox59->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox50->SelectedIndex && comboBox59->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox59->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox54->SelectedIndex && comboBox59->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox56->SelectedIndex && comboBox59->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox58->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox60->SelectedIndex && comboBox59->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox62->SelectedIndex && comboBox59->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox64->SelectedIndex && comboBox59->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox66->SelectedIndex && comboBox59->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox59->SelectedIndex != comboBox68->SelectedIndex )
				{
					label57->Visible = false;
					duplicate = false;
				}
				else {
					label57->Visible = true;
					duplicate = true;
				}
			}


			//combo box 58 check
			if(comboBox58->SelectedIndex != -1) {
				if(															  comboBox58->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox58->SelectedIndex != comboBox2->SelectedIndex  && comboBox58->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox58->SelectedIndex != comboBox4->SelectedIndex  && comboBox58->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox58->SelectedIndex != comboBox6->SelectedIndex  && comboBox58->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox58->SelectedIndex != comboBox8->SelectedIndex  && comboBox58->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox58->SelectedIndex != comboBox10->SelectedIndex && comboBox58->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox12->SelectedIndex && comboBox58->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox58->SelectedIndex != comboBox14->SelectedIndex && comboBox58->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox58->SelectedIndex != comboBox16->SelectedIndex && comboBox58->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox58->SelectedIndex != comboBox18->SelectedIndex && comboBox58->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox20->SelectedIndex && comboBox58->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox22->SelectedIndex && comboBox58->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox24->SelectedIndex && comboBox58->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox26->SelectedIndex && comboBox58->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox28->SelectedIndex && comboBox58->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox30->SelectedIndex && comboBox58->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox32->SelectedIndex && comboBox58->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox34->SelectedIndex && comboBox58->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox36->SelectedIndex && comboBox58->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox38->SelectedIndex && comboBox58->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox40->SelectedIndex && comboBox58->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox42->SelectedIndex && comboBox58->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox44->SelectedIndex && comboBox58->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox46->SelectedIndex && comboBox58->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox48->SelectedIndex && comboBox58->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox50->SelectedIndex && comboBox58->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox58->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox54->SelectedIndex && comboBox58->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox56->SelectedIndex && comboBox58->SelectedIndex != comboBox57->SelectedIndex &&
																			  comboBox58->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox60->SelectedIndex && comboBox58->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox62->SelectedIndex && comboBox58->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox64->SelectedIndex && comboBox58->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox66->SelectedIndex && comboBox58->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox58->SelectedIndex != comboBox68->SelectedIndex )
				{
					label56->Visible = false;
					duplicate = false;
				}
				else {
					label56->Visible = true;
					duplicate = true;
				}
			}


			//combo box 57 check
			if(comboBox57->SelectedIndex != -1) {
				if(															  comboBox57->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox57->SelectedIndex != comboBox2->SelectedIndex  && comboBox57->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox57->SelectedIndex != comboBox4->SelectedIndex  && comboBox57->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox57->SelectedIndex != comboBox6->SelectedIndex  && comboBox57->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox57->SelectedIndex != comboBox8->SelectedIndex  && comboBox57->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox57->SelectedIndex != comboBox10->SelectedIndex && comboBox57->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox12->SelectedIndex && comboBox57->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox57->SelectedIndex != comboBox14->SelectedIndex && comboBox57->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox57->SelectedIndex != comboBox16->SelectedIndex && comboBox57->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox57->SelectedIndex != comboBox18->SelectedIndex && comboBox57->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox20->SelectedIndex && comboBox57->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox22->SelectedIndex && comboBox57->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox24->SelectedIndex && comboBox57->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox26->SelectedIndex && comboBox57->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox28->SelectedIndex && comboBox57->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox30->SelectedIndex && comboBox57->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox32->SelectedIndex && comboBox57->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox34->SelectedIndex && comboBox57->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox36->SelectedIndex && comboBox57->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox38->SelectedIndex && comboBox57->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox40->SelectedIndex && comboBox57->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox42->SelectedIndex && comboBox57->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox44->SelectedIndex && comboBox57->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox46->SelectedIndex && comboBox57->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox48->SelectedIndex && comboBox57->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox50->SelectedIndex && comboBox57->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox57->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox54->SelectedIndex && comboBox57->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox56->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox58->SelectedIndex && comboBox57->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox60->SelectedIndex && comboBox57->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox62->SelectedIndex && comboBox57->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox64->SelectedIndex && comboBox57->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox66->SelectedIndex && comboBox57->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox57->SelectedIndex != comboBox68->SelectedIndex )
				{
					label54->Visible = false;
					duplicate = false;
				}
				else {
					label54->Visible = true;
					duplicate = true;
				}
			}


			//combo box 68 check
			if(comboBox68->SelectedIndex != -1) {
				if(															  comboBox68->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox68->SelectedIndex != comboBox2->SelectedIndex  && comboBox68->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox68->SelectedIndex != comboBox4->SelectedIndex  && comboBox68->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox68->SelectedIndex != comboBox6->SelectedIndex  && comboBox68->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox68->SelectedIndex != comboBox8->SelectedIndex  && comboBox68->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox68->SelectedIndex != comboBox10->SelectedIndex && comboBox68->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox12->SelectedIndex && comboBox68->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox68->SelectedIndex != comboBox14->SelectedIndex && comboBox68->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox68->SelectedIndex != comboBox16->SelectedIndex && comboBox68->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox68->SelectedIndex != comboBox18->SelectedIndex && comboBox68->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox20->SelectedIndex && comboBox68->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox22->SelectedIndex && comboBox68->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox24->SelectedIndex && comboBox68->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox26->SelectedIndex && comboBox68->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox28->SelectedIndex && comboBox68->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox30->SelectedIndex && comboBox68->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox32->SelectedIndex && comboBox68->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox34->SelectedIndex && comboBox68->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox36->SelectedIndex && comboBox68->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox38->SelectedIndex && comboBox68->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox40->SelectedIndex && comboBox68->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox42->SelectedIndex && comboBox68->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox44->SelectedIndex && comboBox68->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox46->SelectedIndex && comboBox68->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox48->SelectedIndex && comboBox68->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox50->SelectedIndex && comboBox68->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox68->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox54->SelectedIndex && comboBox68->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox56->SelectedIndex && comboBox68->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox58->SelectedIndex && comboBox68->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox60->SelectedIndex && comboBox68->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox62->SelectedIndex && comboBox68->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox64->SelectedIndex && comboBox68->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox68->SelectedIndex != comboBox66->SelectedIndex && comboBox68->SelectedIndex != comboBox67->SelectedIndex)
				{
					label136->Visible = false;
					duplicate = false;
				}
				else {
					label136->Visible = true;
					duplicate = true;
				}
			}


			//combo box 67 check
			if(comboBox67->SelectedIndex != -1) {
				if(															 comboBox67->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox67->SelectedIndex != comboBox2->SelectedIndex  && comboBox67->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox67->SelectedIndex != comboBox4->SelectedIndex  && comboBox67->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox67->SelectedIndex != comboBox6->SelectedIndex  && comboBox67->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox67->SelectedIndex != comboBox8->SelectedIndex  && comboBox67->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox67->SelectedIndex != comboBox10->SelectedIndex && comboBox67->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox12->SelectedIndex && comboBox67->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox67->SelectedIndex != comboBox14->SelectedIndex && comboBox67->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox67->SelectedIndex != comboBox16->SelectedIndex && comboBox67->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox67->SelectedIndex != comboBox18->SelectedIndex && comboBox67->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox20->SelectedIndex && comboBox67->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox22->SelectedIndex && comboBox67->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox24->SelectedIndex && comboBox67->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox26->SelectedIndex && comboBox67->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox28->SelectedIndex && comboBox67->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox30->SelectedIndex && comboBox67->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox32->SelectedIndex && comboBox67->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox34->SelectedIndex && comboBox67->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox36->SelectedIndex && comboBox67->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox38->SelectedIndex && comboBox67->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox40->SelectedIndex && comboBox67->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox42->SelectedIndex && comboBox67->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox44->SelectedIndex && comboBox67->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox46->SelectedIndex && comboBox67->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox48->SelectedIndex && comboBox67->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox50->SelectedIndex && comboBox67->SelectedIndex != comboBox51->SelectedIndex &&
																			 comboBox67->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox54->SelectedIndex && comboBox67->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox56->SelectedIndex && comboBox67->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox58->SelectedIndex && comboBox67->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox60->SelectedIndex && comboBox67->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox62->SelectedIndex && comboBox67->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox64->SelectedIndex && comboBox67->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox66->SelectedIndex &&
					comboBox67->SelectedIndex != comboBox68->SelectedIndex )
				{
					label135->Visible = false;
					duplicate = false;
				}
				else {
					label135->Visible = true;
					duplicate = true;
				}
			}


			//combo box 66 check
			if(comboBox66->SelectedIndex != -1) {
				if(															  comboBox66->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox66->SelectedIndex != comboBox2->SelectedIndex  && comboBox66->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox66->SelectedIndex != comboBox4->SelectedIndex  && comboBox66->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox66->SelectedIndex != comboBox6->SelectedIndex  && comboBox66->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox66->SelectedIndex != comboBox8->SelectedIndex  && comboBox66->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox66->SelectedIndex != comboBox10->SelectedIndex && comboBox66->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox12->SelectedIndex && comboBox66->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox66->SelectedIndex != comboBox14->SelectedIndex && comboBox66->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox66->SelectedIndex != comboBox16->SelectedIndex && comboBox66->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox66->SelectedIndex != comboBox18->SelectedIndex && comboBox66->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox20->SelectedIndex && comboBox66->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox22->SelectedIndex && comboBox66->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox24->SelectedIndex && comboBox66->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox26->SelectedIndex && comboBox66->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox28->SelectedIndex && comboBox66->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox30->SelectedIndex && comboBox66->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox32->SelectedIndex && comboBox66->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox34->SelectedIndex && comboBox66->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox36->SelectedIndex && comboBox66->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox38->SelectedIndex && comboBox66->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox40->SelectedIndex && comboBox66->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox42->SelectedIndex && comboBox66->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox44->SelectedIndex && comboBox66->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox46->SelectedIndex && comboBox66->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox48->SelectedIndex && comboBox66->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox50->SelectedIndex && comboBox66->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox66->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox54->SelectedIndex && comboBox66->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox56->SelectedIndex && comboBox66->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox58->SelectedIndex && comboBox66->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox60->SelectedIndex && comboBox66->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox62->SelectedIndex && comboBox66->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox64->SelectedIndex && comboBox66->SelectedIndex != comboBox65->SelectedIndex &&
																			  comboBox66->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox66->SelectedIndex != comboBox68->SelectedIndex )
				{
					label134->Visible = false;
					duplicate = false;
				}
				else {
					label134->Visible = true;
					duplicate = true;
				}
			}


			//combo box 65 check
			if(comboBox65->SelectedIndex != -1) {
				if(															  comboBox65->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox65->SelectedIndex != comboBox2->SelectedIndex  && comboBox65->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox65->SelectedIndex != comboBox4->SelectedIndex  && comboBox65->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox65->SelectedIndex != comboBox6->SelectedIndex  && comboBox65->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox65->SelectedIndex != comboBox8->SelectedIndex  && comboBox65->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox65->SelectedIndex != comboBox10->SelectedIndex && comboBox65->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox12->SelectedIndex && comboBox65->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox65->SelectedIndex != comboBox14->SelectedIndex && comboBox65->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox65->SelectedIndex != comboBox16->SelectedIndex && comboBox65->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox65->SelectedIndex != comboBox18->SelectedIndex && comboBox65->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox20->SelectedIndex && comboBox65->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox22->SelectedIndex && comboBox65->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox24->SelectedIndex && comboBox65->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox26->SelectedIndex && comboBox65->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox28->SelectedIndex && comboBox65->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox30->SelectedIndex && comboBox65->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox32->SelectedIndex && comboBox65->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox34->SelectedIndex && comboBox65->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox36->SelectedIndex && comboBox65->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox38->SelectedIndex && comboBox65->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox40->SelectedIndex && comboBox65->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox42->SelectedIndex && comboBox65->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox44->SelectedIndex && comboBox65->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox46->SelectedIndex && comboBox65->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox48->SelectedIndex && comboBox65->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox50->SelectedIndex && comboBox65->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox65->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox54->SelectedIndex && comboBox65->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox56->SelectedIndex && comboBox65->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox58->SelectedIndex && comboBox65->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox60->SelectedIndex && comboBox65->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox62->SelectedIndex && comboBox65->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox64->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox66->SelectedIndex && comboBox65->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox65->SelectedIndex != comboBox68->SelectedIndex )
				{
					label133->Visible = false;
					duplicate = false;
				}
				else {
					label133->Visible = true;
					duplicate = true;
				}
			}


			//combo box 64 check
			if(comboBox64->SelectedIndex != -1) {
				if(															  comboBox64->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox64->SelectedIndex != comboBox2->SelectedIndex  && comboBox64->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox64->SelectedIndex != comboBox4->SelectedIndex  && comboBox64->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox64->SelectedIndex != comboBox6->SelectedIndex  && comboBox64->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox64->SelectedIndex != comboBox8->SelectedIndex  && comboBox64->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox64->SelectedIndex != comboBox10->SelectedIndex && comboBox64->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox12->SelectedIndex && comboBox64->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox64->SelectedIndex != comboBox14->SelectedIndex && comboBox64->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox64->SelectedIndex != comboBox16->SelectedIndex && comboBox64->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox64->SelectedIndex != comboBox18->SelectedIndex && comboBox64->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox20->SelectedIndex && comboBox64->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox22->SelectedIndex && comboBox64->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox24->SelectedIndex && comboBox64->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox26->SelectedIndex && comboBox64->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox28->SelectedIndex && comboBox64->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox30->SelectedIndex && comboBox64->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox32->SelectedIndex && comboBox64->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox34->SelectedIndex && comboBox64->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox36->SelectedIndex && comboBox64->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox38->SelectedIndex && comboBox64->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox40->SelectedIndex && comboBox64->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox42->SelectedIndex && comboBox64->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox44->SelectedIndex && comboBox64->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox46->SelectedIndex && comboBox64->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox48->SelectedIndex && comboBox64->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox50->SelectedIndex && comboBox64->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox64->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox54->SelectedIndex && comboBox64->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox56->SelectedIndex && comboBox64->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox58->SelectedIndex && comboBox64->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox60->SelectedIndex && comboBox64->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox62->SelectedIndex && comboBox64->SelectedIndex != comboBox63->SelectedIndex &&
																			  comboBox64->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox66->SelectedIndex && comboBox64->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox64->SelectedIndex != comboBox68->SelectedIndex )
				{
					label132->Visible = false;
					duplicate = false;
				}
				else {
					label132->Visible = true;
					duplicate = true;
				}
			}
			

			//combo box 63 check
			if(comboBox63->SelectedIndex != -1) {
				if(															  comboBox63->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox63->SelectedIndex != comboBox2->SelectedIndex  && comboBox63->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox63->SelectedIndex != comboBox4->SelectedIndex  && comboBox63->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox63->SelectedIndex != comboBox6->SelectedIndex  && comboBox63->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox63->SelectedIndex != comboBox8->SelectedIndex  && comboBox63->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox63->SelectedIndex != comboBox10->SelectedIndex && comboBox63->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox12->SelectedIndex && comboBox63->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox63->SelectedIndex != comboBox14->SelectedIndex && comboBox63->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox63->SelectedIndex != comboBox16->SelectedIndex && comboBox63->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox63->SelectedIndex != comboBox18->SelectedIndex && comboBox63->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox20->SelectedIndex && comboBox63->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox22->SelectedIndex && comboBox63->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox24->SelectedIndex && comboBox63->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox26->SelectedIndex && comboBox63->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox28->SelectedIndex && comboBox63->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox30->SelectedIndex && comboBox63->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox32->SelectedIndex && comboBox63->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox34->SelectedIndex && comboBox63->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox36->SelectedIndex && comboBox63->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox38->SelectedIndex && comboBox63->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox40->SelectedIndex && comboBox63->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox42->SelectedIndex && comboBox63->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox44->SelectedIndex && comboBox63->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox46->SelectedIndex && comboBox63->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox48->SelectedIndex && comboBox63->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox50->SelectedIndex && comboBox63->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox63->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox54->SelectedIndex && comboBox63->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox56->SelectedIndex && comboBox63->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox58->SelectedIndex && comboBox63->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox60->SelectedIndex && comboBox63->SelectedIndex != comboBox61->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox62->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox64->SelectedIndex && comboBox63->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox66->SelectedIndex && comboBox63->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox63->SelectedIndex != comboBox68->SelectedIndex )
				{
					label127->Visible = false;
					duplicate = false;
				}
				else {
					label127->Visible = true;
					duplicate = true;
				}
			}


			//combo box 62 check
			if(comboBox62->SelectedIndex != -1) {
				if(															  comboBox62->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox62->SelectedIndex != comboBox2->SelectedIndex  && comboBox62->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox62->SelectedIndex != comboBox4->SelectedIndex  && comboBox62->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox62->SelectedIndex != comboBox6->SelectedIndex  && comboBox62->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox62->SelectedIndex != comboBox8->SelectedIndex  && comboBox62->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox62->SelectedIndex != comboBox10->SelectedIndex && comboBox62->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox12->SelectedIndex && comboBox62->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox62->SelectedIndex != comboBox14->SelectedIndex && comboBox62->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox62->SelectedIndex != comboBox16->SelectedIndex && comboBox62->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox62->SelectedIndex != comboBox18->SelectedIndex && comboBox62->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox20->SelectedIndex && comboBox62->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox22->SelectedIndex && comboBox62->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox24->SelectedIndex && comboBox62->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox26->SelectedIndex && comboBox62->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox28->SelectedIndex && comboBox62->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox30->SelectedIndex && comboBox62->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox32->SelectedIndex && comboBox62->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox34->SelectedIndex && comboBox62->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox36->SelectedIndex && comboBox62->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox38->SelectedIndex && comboBox62->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox40->SelectedIndex && comboBox62->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox42->SelectedIndex && comboBox62->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox44->SelectedIndex && comboBox62->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox46->SelectedIndex && comboBox62->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox48->SelectedIndex && comboBox62->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox50->SelectedIndex && comboBox62->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox62->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox54->SelectedIndex && comboBox62->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox56->SelectedIndex && comboBox62->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox58->SelectedIndex && comboBox62->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox60->SelectedIndex && comboBox62->SelectedIndex != comboBox61->SelectedIndex &&
																		      comboBox62->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox64->SelectedIndex && comboBox62->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox66->SelectedIndex && comboBox62->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox62->SelectedIndex != comboBox68->SelectedIndex )
				{
					label126->Visible = false;
					duplicate = false;
				}
				else {
					label126->Visible = true;
					duplicate = true;
				}
			}


			//combo box 61 check
			if(comboBox61->SelectedIndex != -1) {
				if(															  comboBox61->SelectedIndex != comboBox1->SelectedIndex  &&
					comboBox61->SelectedIndex != comboBox2->SelectedIndex  && comboBox61->SelectedIndex != comboBox3->SelectedIndex  && 
					comboBox61->SelectedIndex != comboBox4->SelectedIndex  && comboBox61->SelectedIndex != comboBox5->SelectedIndex  && 
					comboBox61->SelectedIndex != comboBox6->SelectedIndex  && comboBox61->SelectedIndex != comboBox7->SelectedIndex  && 
					comboBox61->SelectedIndex != comboBox8->SelectedIndex  && comboBox61->SelectedIndex != comboBox9->SelectedIndex  && 
					comboBox61->SelectedIndex != comboBox10->SelectedIndex && comboBox61->SelectedIndex != comboBox11->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox12->SelectedIndex && comboBox61->SelectedIndex != comboBox13->SelectedIndex && 
					comboBox61->SelectedIndex != comboBox14->SelectedIndex && comboBox61->SelectedIndex != comboBox15->SelectedIndex && 
					comboBox61->SelectedIndex != comboBox16->SelectedIndex && comboBox61->SelectedIndex != comboBox17->SelectedIndex && 
					comboBox61->SelectedIndex != comboBox18->SelectedIndex && comboBox61->SelectedIndex != comboBox19->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox20->SelectedIndex && comboBox61->SelectedIndex != comboBox21->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox22->SelectedIndex && comboBox61->SelectedIndex != comboBox23->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox24->SelectedIndex && comboBox61->SelectedIndex != comboBox25->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox26->SelectedIndex && comboBox61->SelectedIndex != comboBox27->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox28->SelectedIndex && comboBox61->SelectedIndex != comboBox29->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox30->SelectedIndex && comboBox61->SelectedIndex != comboBox31->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox32->SelectedIndex && comboBox61->SelectedIndex != comboBox33->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox34->SelectedIndex && comboBox61->SelectedIndex != comboBox35->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox36->SelectedIndex && comboBox61->SelectedIndex != comboBox37->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox38->SelectedIndex && comboBox61->SelectedIndex != comboBox39->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox40->SelectedIndex && comboBox61->SelectedIndex != comboBox41->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox42->SelectedIndex && comboBox61->SelectedIndex != comboBox43->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox44->SelectedIndex && comboBox61->SelectedIndex != comboBox45->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox46->SelectedIndex && comboBox61->SelectedIndex != comboBox47->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox48->SelectedIndex && comboBox61->SelectedIndex != comboBox49->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox50->SelectedIndex && comboBox61->SelectedIndex != comboBox51->SelectedIndex &&
																			  comboBox61->SelectedIndex != comboBox53->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox54->SelectedIndex && comboBox61->SelectedIndex != comboBox55->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox56->SelectedIndex && comboBox61->SelectedIndex != comboBox57->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox58->SelectedIndex && comboBox61->SelectedIndex != comboBox59->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox60->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox62->SelectedIndex && comboBox61->SelectedIndex != comboBox63->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox64->SelectedIndex && comboBox61->SelectedIndex != comboBox65->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox66->SelectedIndex && comboBox61->SelectedIndex != comboBox67->SelectedIndex &&
					comboBox61->SelectedIndex != comboBox68->SelectedIndex )
				{
					label125->Visible = false;
					duplicate = false;
				}
				else {
					label125->Visible = true;
					duplicate = true;
				}
			}
			//stop, tank combos

			if(pos != NULL) {
				//js1 buttons
				comboBox1->Enabled = true;
				comboBox2->Enabled = true;
				comboBox3->Enabled = true;
				comboBox4->Enabled = true;
				comboBox5->Enabled = true;
				comboBox6->Enabled = true;
				comboBox7->Enabled = true;
				comboBox8->Enabled = true;
				comboBox9->Enabled = true;
				comboBox10->Enabled = true;

				//js1 pov hat
				comboBox11->Enabled = true;
				comboBox12->Enabled = true;
				comboBox13->Enabled = true;
				comboBox14->Enabled = true;
				comboBox60->Enabled = true;
				comboBox59->Enabled = true;
				comboBox58->Enabled = true;
				comboBox57->Enabled = true;

				//js1 axis
				comboBox16->Enabled = true;
				comboBox17->Enabled = true;
				comboBox18->Enabled = true;

				//js1 dials
				comboBox19->Enabled = true;
				comboBox20->Enabled = true;
				comboBox21->Enabled = true;
				
				//js1 sliders
				comboBox23->Enabled = true;
				comboBox24->Enabled = true;

				if (pos->button1 == 1){
					label55->Visible = true;
				}
				else {
					label55->Visible = false;
				}
				if (pos->button2 == 1){
					label23->Visible = true;
				}
				else {
					label23->Visible = false;
				}
				if (pos->button3 == 1){
					label24->Visible = true;
				}
				else {
					label24->Visible = false;
				}
				if (pos->button4 == 1){
					label27->Visible = true;
				}
				else {
					label27->Visible = false;
				}
				if (pos->button5 == 1){
					label26->Visible = true;
				}
				else {
					label26->Visible = false;
				}
				if (pos->button6 == 1){
					label25->Visible = true;
				}
				else {
					label25->Visible = false;
				}
				if (pos->button7 == 1){
					label30->Visible = true;
				}
				else {
					label30->Visible = false;
				}
				if (pos->button8 == 1){
					label29->Visible = true;
				}
				else {
					label29->Visible = false;
				}
				if (pos->button9 == 1){
					label28->Visible = true;
				}
				else {
					label28->Visible = false;
				}
				if (pos->button10 == 1){
					label31->Visible = true;
				}
				else {
					label31->Visible = false;
				}

				//pov
				if(pos->pov1 == 0){							//0 deg
					label111->Visible = true;
				}
				else {
					label111->Visible = false;
				}

				if(pos->pov1 == 4500){					//45 deg
					label112->Visible = true;
				}
				else {
					label112->Visible = false;
				}

				if(pos->pov1 == 9000){					//90 deg
					label113->Visible = true;
				}
				else {
					label113->Visible = false;
				}

				if(pos->pov1 == 13500){				//135 deg
					label116->Visible = true;
				}
				else {
					label116->Visible = false;
				}

				if(pos->pov1 == 18000){				//180 deg
					label117->Visible = true;
				}
				else {
					label117->Visible = false;
				}

				if(pos->pov1 == 22500){				//225 deg
					label122->Visible = true;
				}
				else {
					label122->Visible = false;
				}

				if(pos->pov1 == 27000){				//270 deg
					label123->Visible = true;				
				}
				else {
					label123->Visible = false;
				}

				if(pos->pov1 == 31500){				//315 deg
					label124->Visible = true;
				}
				else {
					label124->Visible = false;
				}

				//Axis
				label32->Text = (pos->x1/resolution).ToString();
				label33->Text = (pos->x2/resolution).ToString();
				label34->Text = (pos->x3/resolution).ToString();

				//Rotational
				label37->Text = (pos->rotation1/resolution).ToString();
				label36->Text = (pos->rotation2/resolution).ToString();
				label35->Text = (pos->rotation3/resolution).ToString();

				// Slider controls
				label44->Text = (pos->slider1/resolution).ToString();
				label43->Text = (pos->slider2/resolution).ToString();
			}
			else {
				//js1 buttons
				comboBox1->Enabled = false;
				comboBox2->Enabled = false;
				comboBox3->Enabled = false;
				comboBox4->Enabled = false;
				comboBox5->Enabled = false;
				comboBox6->Enabled = false;
				comboBox7->Enabled = false;
				comboBox8->Enabled = false;
				comboBox9->Enabled = false;
				comboBox10->Enabled = false;

				//js1 pov hat
				comboBox11->Enabled = false;
				comboBox12->Enabled = false;
				comboBox13->Enabled = false;
				comboBox14->Enabled = false;
				comboBox60->Enabled = false;
				comboBox59->Enabled = false;
				comboBox58->Enabled = false;
				comboBox57->Enabled = false;

				//js1 axis
				comboBox16->Enabled = false;
				comboBox17->Enabled = false;
				comboBox18->Enabled = false;

				//js1 dials
				comboBox19->Enabled = false;
				comboBox20->Enabled = false;
				comboBox21->Enabled = false;
				
				//js1 sliders
				comboBox23->Enabled = false;
				comboBox24->Enabled = false;
			}




			if(pos2 != NULL) {
				//js2 buttons
				comboBox46->Enabled = true;
				comboBox47->Enabled = true;
				comboBox48->Enabled = true;
				comboBox49->Enabled = true;
				comboBox50->Enabled = true;
				comboBox45->Enabled = true;
				comboBox44->Enabled = true;
				comboBox51->Enabled = true;
				comboBox29->Enabled = true;
				comboBox30->Enabled = true;

				//js2 pov hat
				comboBox68->Enabled = true;
				comboBox67->Enabled = true;
				comboBox66->Enabled = true;
				comboBox65->Enabled = true;
				comboBox64->Enabled = true;
				comboBox63->Enabled = true;
				comboBox62->Enabled = true;
				comboBox61->Enabled = true;

				//js2 axis
				comboBox31->Enabled = true;
				comboBox32->Enabled = true;
				comboBox38->Enabled = true;

				//js2 dials
				comboBox39->Enabled = true;
				comboBox40->Enabled = true;
				comboBox41->Enabled = true;

				//js2 sliders
				comboBox42->Enabled = true;
				comboBox43->Enabled = true;


				if (pos2->button1 == 1){
					label97->Visible = true;
				}
				else {
					label97->Visible = false;
				}
				if (pos2->button2 == 1){
					label99->Visible = true;
				}
				else {
					label99->Visible = false;
				}
				if (pos2->button3 == 1){
					label18->Visible = true;
				}
				else {
					label18->Visible = false;
				}
				if (pos2->button4 == 1){
					label70->Visible = true;
				}
				else {
					label70->Visible = false;
				}
				if (pos2->button5 == 1){
					label68->Visible = true;
				}
				else {
					label68->Visible = false;
				}
				if (pos2->button6 == 1){
					label19->Visible = true;
				}
				else {
					label19->Visible = false;
				}
				if (pos2->button7 == 1){
					label74->Visible = true;
				}
				else {
					label74->Visible = false;
				}
				if (pos2->button8 == 1){
					label72->Visible = true;
				}
				else {
					label72->Visible = false;
				}
				if (pos2->button9 == 1){
					label98->Visible = true;
				}
				else {
					label98->Visible = false;
				}
				if (pos2->button10 == 1){
					label75->Visible = true;
				}
				else {
					label75->Visible = false;
				}


				//js2 pov hat
				if(pos2->pov1 == 0){							//0 deg
					label144->Visible = true;
				}
				else {
					label144->Visible = false;
				}

				if(pos2->pov1 == 4500){					//45 deg
					label143->Visible = true;
				}
				else {
					label143->Visible = false;
				}

				if(pos2->pov1 == 9000){					//90 deg
					label142->Visible = true;
				}
				else {
					label142->Visible = false;
				}

				if(pos2->pov1 == 13500){				//135 deg
					label141->Visible = true;
				}
				else {
					label141->Visible = false;
				}

				if(pos2->pov1 == 18000){				//180 deg
					label140->Visible = true;
				}
				else {
					label140->Visible = false;
				}

				if(pos2->pov1 == 22500){				//225 deg
					label139->Visible = true;
				}
				else {
					label139->Visible = false;
				}

				if(pos2->pov1 == 27000){				//270 deg
					label138->Visible = true;				
				}
				else {
					label138->Visible = false;
				}

				if(pos2->pov1 == 31500){				//315 deg
					label137->Visible = true;
				}
				else {
					label137->Visible = false;
				}


				//Axis
				label76->Text = (pos2->x1/resolution).ToString();
				label77->Text = (pos2->x2/resolution).ToString();
				label78->Text = (pos2->x3/resolution).ToString();

				//Rotational
				label81->Text = (pos2->rotation1/resolution).ToString();
				label80->Text = (pos2->rotation2/resolution).ToString();
				label79->Text = (pos2->rotation3/resolution).ToString();

				// Slider controls
				label83->Text = (pos2->slider1/resolution).ToString();
				label82->Text = (pos2->slider2/resolution).ToString();
			}
			else {
				//js2 buttons
				comboBox46->Enabled = false;
				comboBox47->Enabled = false;
				comboBox48->Enabled = false;
				comboBox49->Enabled = false;
				comboBox50->Enabled = false;
				comboBox45->Enabled = false;
				comboBox44->Enabled = false;
				comboBox51->Enabled = false;
				comboBox29->Enabled = false;
				comboBox30->Enabled = false;

				//js2 pov hat
				comboBox68->Enabled = false;
				comboBox67->Enabled = false;
				comboBox66->Enabled = false;
				comboBox65->Enabled = false;
				comboBox64->Enabled = false;
				comboBox63->Enabled = false;
				comboBox62->Enabled = false;
				comboBox61->Enabled = false;

				//js2 axis
				comboBox31->Enabled = false;
				comboBox32->Enabled = false;
				comboBox38->Enabled = false;

				//js2 dials
				comboBox39->Enabled = false;
				comboBox40->Enabled = false;
				comboBox41->Enabled = false;

				//js2 sliders
				comboBox42->Enabled = false;
				comboBox43->Enabled = false;
			}

			return true;
		}

	private: System::Void JoystickForm_Load(System::Object *  sender, System::EventArgs *  e)
			 {
				 populateCombos();
				 refreshData();
			 }
		public:
			 void refreshData(){
				 //js1 buttons
				 comboBox1->SelectedIndex = set->button1;
				 comboBox2->SelectedIndex = set->button2;
				 comboBox3->SelectedIndex = set->button3;
				 comboBox4->SelectedIndex = set->button4;
				 comboBox5->SelectedIndex = set->button5;
				 comboBox6->SelectedIndex = set->button6;
				 comboBox7->SelectedIndex = set->button7;
				 comboBox8->SelectedIndex = set->button8;
				 comboBox9->SelectedIndex = set->button9;
				 comboBox10->SelectedIndex = set->button10;

				 //js1 pov hat
				 comboBox11->SelectedIndex = set->pov1_0;
				 comboBox12->SelectedIndex = set->pov1_45;
				 comboBox13->SelectedIndex = set->pov1_90;
				 comboBox14->SelectedIndex = set->pov1_135;
				 comboBox60->SelectedIndex = set->pov1_180;
				 comboBox59->SelectedIndex = set->pov1_225;
				 comboBox58->SelectedIndex = set->pov1_270;
				 comboBox57->SelectedIndex = set->pov1_315;

				 //js1 axes
				 comboBox16->SelectedIndex = set->x1;
				 comboBox17->SelectedIndex = set->x2;
				 comboBox18->SelectedIndex = set->x3;

				 //js1 rotation
				 comboBox19->SelectedIndex = set->rotation1;
				 comboBox20->SelectedIndex = set->rotation2;
				 comboBox21->SelectedIndex = set->rotation3;

				 //js1 sliders
				 comboBox23->SelectedIndex = set->slider1;
				 comboBox24->SelectedIndex = set->slider2;

				 //headset
				 comboBox15->SelectedIndex = set->pan;
				 comboBox22->SelectedIndex = set->tilt;

				 //mouse buttons
				 comboBox26->SelectedIndex = set->leftMouse;
				 comboBox25->SelectedIndex = set->rightMouse;

				 //mouse positions
				 comboBox28->SelectedIndex = set->mouseX;
				 comboBox27->SelectedIndex = set->mouseY;

				 //keyboard
				 comboBox33->SelectedIndex = set->key1;
				 comboBox34->SelectedIndex = set->key2;
				 comboBox35->SelectedIndex = set->key3;
				 comboBox36->SelectedIndex = set->key4;
				 comboBox37->SelectedIndex = set->key5;

				 //tank
				 if(t->wheels == 2){
					 comboBox52->SelectedIndex = 0;

					 comboBox54->Visible = false;
					 comboBox53->Visible = false;
					 label119->Visible = false;
					 label118->Visible = false;

					 comboBox54->SelectedIndex = -1;
					 comboBox53->SelectedIndex = -1;

					 set->tank1 = -1;
					 set->tank2 = -1;
				 }
				 else {
					 comboBox52->SelectedIndex = 1;

					 comboBox54->Visible = true;
					 comboBox53->Visible = true;
					 label119->Visible = true;
					 label118->Visible = true;
				 }

				 vScrollBar1->Value = t->xDeadZone;
				 hScrollBar1->Value = t->yDeadZone;

				 comboBox53->SelectedIndex = set->tank1;
				 comboBox54->SelectedIndex = set->tank2;
				 comboBox55->SelectedIndex = set->tank3;
				 comboBox56->SelectedIndex = set->tank4;

				 //js1 buttons
				 textBox1->Text = (char*)set->text1.c_str();
				 textBox2->Text = (char*)set->text2.c_str();
				 textBox3->Text = (char*)set->text3.c_str();
				 textBox4->Text = (char*)set->text4.c_str();
				 textBox5->Text = (char*)set->text5.c_str();
				 textBox6->Text = (char*)set->text6.c_str();
				 textBox7->Text = (char*)set->text7.c_str();
				 textBox8->Text = (char*)set->text8.c_str();
				 textBox9->Text = (char*)set->text9.c_str();
				 textBox10->Text = (char*)set->text10.c_str();

				 //js1 pov hat
				 textBox11->Text = (char*)set->text11.c_str();
				 textBox12->Text = (char*)set->text12.c_str();
				 textBox13->Text = (char*)set->text13.c_str();
				 textBox14->Text = (char*)set->text14.c_str();
				 textBox55->Text = (char*)set->text15.c_str();
				 textBox54->Text = (char*)set->text16.c_str();
				 textBox53->Text = (char*)set->text17.c_str();
				 textBox52->Text = (char*)set->text18.c_str();
		
				 //js1 axis
				 textBox15->Text = (char*)set->text19.c_str();
				 textBox16->Text = (char*)set->text20.c_str();
				 textBox17->Text = (char*)set->text21.c_str();

				 //js1 dials
				 textBox18->Text = (char*)set->text22.c_str();
				 textBox19->Text = (char*)set->text23.c_str();
				 textBox20->Text = (char*)set->text24.c_str();

				 //js1 sliders
				 textBox21->Text = (char*)set->text25.c_str();
				 textBox22->Text = (char*)set->text26.c_str();

				 //headset
				 textBox24->Text = (char*)set->text27.c_str();
				 textBox23->Text = (char*)set->text28.c_str();

				 //mouse buttons
				 textBox26->Text = (char*)set->text29.c_str();
				 textBox25->Text = (char*)set->text30.c_str();

				 //mouse positions
				 textBox28->Text = (char*)set->text31.c_str();
				 textBox27->Text = (char*)set->text32.c_str();

				 //keyboard
				 textBox29->Text = (char*)set->text33.c_str();
				 textBox30->Text = (char*)set->text34.c_str();
				 textBox31->Text = (char*)set->text35.c_str();
				 textBox32->Text = (char*)set->text36.c_str();
				 textBox33->Text = (char*)set->text37.c_str();


				 //js2 buttons
				 comboBox46->SelectedIndex = set2->button1;
				 comboBox47->SelectedIndex = set2->button2;
				 comboBox48->SelectedIndex = set2->button3;
				 comboBox49->SelectedIndex = set2->button4;
				 comboBox50->SelectedIndex = set2->button5;
				 comboBox45->SelectedIndex = set2->button6;
				 comboBox44->SelectedIndex = set2->button7;
				 comboBox51->SelectedIndex = set2->button8;
				 comboBox29->SelectedIndex = set2->button9;
				 comboBox30->SelectedIndex = set2->button10;

				 //js2 pov hat
				 comboBox68->SelectedIndex = set2->pov1_0;
				 comboBox67->SelectedIndex = set2->pov1_45;
				 comboBox66->SelectedIndex = set2->pov1_90;
				 comboBox65->SelectedIndex = set2->pov1_135;
				 comboBox64->SelectedIndex = set2->pov1_180;
				 comboBox63->SelectedIndex = set2->pov1_225;
				 comboBox62->SelectedIndex = set2->pov1_270;
				 comboBox61->SelectedIndex = set2->pov1_315;

				 //js2 axes
				 comboBox31->SelectedIndex = set2->x1;
				 comboBox32->SelectedIndex = set2->x2;
				 comboBox38->SelectedIndex = set2->x3;

				 //js2 rotation
				 comboBox39->SelectedIndex = set2->rotation1;
				 comboBox40->SelectedIndex = set2->rotation2;
				 comboBox41->SelectedIndex = set2->rotation3;

				 //js2 sliders
				 comboBox42->SelectedIndex = set2->slider1;
				 comboBox43->SelectedIndex = set2->slider2;

				 //js2 buttons
				 textBox34->Text = (char*)set2->text1.c_str();
				 textBox35->Text = (char*)set2->text2.c_str();
				 textBox36->Text = (char*)set2->text3.c_str();
				 textBox37->Text = (char*)set2->text4.c_str();
				 textBox38->Text = (char*)set2->text5.c_str();
				 textBox39->Text = (char*)set2->text6.c_str();
				 textBox40->Text = (char*)set2->text7.c_str();
				 textBox41->Text = (char*)set2->text8.c_str();
				 textBox42->Text = (char*)set2->text9.c_str();
				 textBox43->Text = (char*)set2->text10.c_str();

				 //js2 pov hat
				 textBox63->Text = (char*)set2->text11.c_str();
				 textBox62->Text = (char*)set2->text12.c_str();
				 textBox61->Text = (char*)set2->text13.c_str();
				 textBox60->Text = (char*)set2->text14.c_str();
				 textBox59->Text = (char*)set2->text15.c_str();
				 textBox58->Text = (char*)set2->text16.c_str();
				 textBox57->Text = (char*)set2->text17.c_str();
				 textBox56->Text = (char*)set2->text18.c_str();

				 //js2 axis
				 textBox44->Text = (char*)set2->text19.c_str();
				 textBox45->Text = (char*)set2->text20.c_str();
				 textBox46->Text = (char*)set2->text21.c_str();

				 //js2 dials
				 textBox47->Text = (char*)set2->text22.c_str();
				 textBox48->Text = (char*)set2->text23.c_str();
				 textBox49->Text = (char*)set2->text24.c_str();
				 
				 //js2 sliders
				 textBox50->Text = (char*)set2->text25.c_str();
				 textBox51->Text = (char*)set2->text26.c_str();
			 }

	private: System::Void timer1_Tick(System::Object *  sender, System::EventArgs *  e)
			 {
				 if(this->Visible){
					update();
				 }
			 }

//save button press
private: System::Void button1_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 if(!duplicate){
				 //js1 buttons
				 set->text1 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox1->Text);
				 set->text2 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox2->Text);
				 set->text3 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox3->Text);
				 set->text4 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox4->Text);
				 set->text5 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox5->Text);
				 set->text6 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox6->Text);
				 set->text7 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox7->Text);
				 set->text8 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox8->Text);
				 set->text9 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox9->Text);
				 set->text10 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox10->Text);

				 //js1 pov hat
				 set->text11 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox11->Text);
				 set->text12 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox12->Text);
				 set->text13 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox13->Text);
				 set->text14 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox14->Text);
				 set->text15 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox55->Text);
				 set->text16 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox54->Text);
				 set->text17 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox53->Text);
				 set->text18 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox52->Text);

				 //js1 axis
				 set->text19 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox15->Text);
				 set->text20 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox16->Text);
				 set->text21 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox17->Text);

				 //js1 dials
				 set->text22 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox18->Text);
				 set->text23 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox19->Text);
				 set->text24 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox20->Text);

				 //js1 sliders
				 set->text25 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox21->Text);
				 set->text26 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox22->Text);

				 //headset
				 set->text27 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox24->Text);
				 set->text28 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox23->Text);

				 //mouse buttons
				 set->text29 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox26->Text);
				 set->text30 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox25->Text);

				 //mouse position
				 set->text31 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox28->Text);
				 set->text32 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox27->Text);

				 //keyboard
				 set->text33 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox29->Text);
				 set->text34 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox30->Text);
				 set->text35 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox31->Text);
				 set->text36 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox32->Text);
				 set->text37 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox33->Text);

				 //js2 buttons
				 set2->text1 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox34->Text);
				 set2->text2 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox35->Text);
				 set2->text3 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox36->Text);
				 set2->text4 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox37->Text);
				 set2->text5 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox38->Text);
				 set2->text6 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox39->Text);
				 set2->text7 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox40->Text);
				 set2->text8 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox41->Text);
				 set2->text9 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox42->Text);
				 set2->text10 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox43->Text);

				 //js2 pov hat
				 set2->text11 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox63->Text);
				 set2->text12 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox62->Text);
				 set2->text13 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox61->Text);
				 set2->text14 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox60->Text);
				 set2->text15 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox59->Text);
				 set2->text16 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox58->Text);
				 set2->text17 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox57->Text);
				 set2->text18 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox56->Text);

				 //js2 axis
				 set2->text19 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox44->Text);
				 set2->text20 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox45->Text);
				 set2->text21 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox46->Text);

				 //js2 dials
				 set2->text22 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox47->Text);
				 set2->text23 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox48->Text);
				 set2->text24 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox49->Text);

				 //js2 sliders
				 set2->text21 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox50->Text);
				 set2->text22 = (char*)(void*)System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(textBox51->Text);		
				 
				 
				//js1 buttons
				set->button1 = comboBox1->SelectedIndex;
				set->button2 = comboBox2->SelectedIndex;
				set->button3 = comboBox3->SelectedIndex;
				set->button4 = comboBox4->SelectedIndex;
				set->button5 = comboBox5->SelectedIndex;
				set->button6 = comboBox6->SelectedIndex;
				set->button7 = comboBox7->SelectedIndex;
				set->button8 = comboBox8->SelectedIndex;
				set->button9 = comboBox9->SelectedIndex;
				set->button10 = comboBox10->SelectedIndex;

				//js1 pov hat
				set->pov1_0 = comboBox11->SelectedIndex;
				set->pov1_45 = comboBox12->SelectedIndex;
				set->pov1_90 = comboBox13->SelectedIndex;
				set->pov1_135 = comboBox14->SelectedIndex;
				set->pov1_180 = comboBox60->SelectedIndex;
				set->pov1_225 = comboBox59->SelectedIndex;
				set->pov1_270 = comboBox58->SelectedIndex;
				set->pov1_315 = comboBox57->SelectedIndex;

				//axes
				set->x1 = comboBox16->SelectedIndex;
				set->x2 = comboBox17->SelectedIndex;
				set->x3 = comboBox18->SelectedIndex;

				//rotation
				set->rotation1 = comboBox19->SelectedIndex;
				set->rotation2 = comboBox20->SelectedIndex;
				set->rotation3 = comboBox21->SelectedIndex;

				//sliders
				set->slider1 = comboBox23->SelectedIndex;
				set->slider2 = comboBox24->SelectedIndex;

				//headset
				set->pan = comboBox15->SelectedIndex;
				set->tilt = comboBox22->SelectedIndex;

				//mouse buttons
				set->leftMouse = comboBox26->SelectedIndex;
				set->rightMouse = comboBox25->SelectedIndex;

				//mouse positions
				set->mouseX = comboBox28->SelectedIndex;
				set->mouseY = comboBox27->SelectedIndex;

				//keyboard
				set->key1 = comboBox33->SelectedIndex;
				set->key2 = comboBox34->SelectedIndex;
				set->key3 = comboBox35->SelectedIndex;
				set->key4 = comboBox36->SelectedIndex;
				set->key5 = comboBox37->SelectedIndex;

				//tank
				set->tank1 = comboBox53->SelectedIndex;
				set->tank2 = comboBox54->SelectedIndex;
				set->tank3 = comboBox55->SelectedIndex;
				set->tank4 = comboBox56->SelectedIndex;

				//js 2
				//buttons
				set2->button1 = comboBox46->SelectedIndex;
				set2->button2 = comboBox47->SelectedIndex;
				set2->button3 = comboBox48->SelectedIndex;
				set2->button4 = comboBox49->SelectedIndex;
				set2->button5 = comboBox50->SelectedIndex;
				set2->button6 = comboBox45->SelectedIndex;
				set2->button7 = comboBox44->SelectedIndex;
				set2->button8 = comboBox51->SelectedIndex;
				set2->button9 = comboBox29->SelectedIndex;
				set2->button10 = comboBox30->SelectedIndex;

				//js2 pov hat
				set2->pov1_0 = comboBox68->SelectedIndex;
				set2->pov1_45 = comboBox67->SelectedIndex;
				set2->pov1_90 = comboBox66->SelectedIndex;
				set2->pov1_135 = comboBox65->SelectedIndex;
				set2->pov1_180 = comboBox64->SelectedIndex;
				set2->pov1_225 = comboBox63->SelectedIndex;
				set2->pov1_270 = comboBox62->SelectedIndex;
				set2->pov1_315 = comboBox61->SelectedIndex;

				//axes
				set2->x1 = comboBox31->SelectedIndex;
				set2->x2 = comboBox32->SelectedIndex;
				set2->x3 = comboBox38->SelectedIndex;

				//rotation
				set2->rotation1 = comboBox39->SelectedIndex;
				set2->rotation2 = comboBox40->SelectedIndex;
				set2->rotation3 = comboBox41->SelectedIndex;

				//sliders
				set2->slider1 = comboBox42->SelectedIndex;
				set2->slider2 = comboBox43->SelectedIndex;
			 }
			 else {
				 MessageBox::Show(S"Duplicate channel assignments exist!",S"Error",MessageBoxButtons::OK, MessageBoxIcon::Error,MessageBoxDefaultButton::Button1);
			 }
		 }


void populateCombos(){
	//js1 buttons
	comboBox1->Items->Clear();
	comboBox2->Items->Clear();
	comboBox3->Items->Clear();
	comboBox4->Items->Clear();
	comboBox5->Items->Clear();
	comboBox6->Items->Clear();
	comboBox7->Items->Clear();
	comboBox8->Items->Clear();
	comboBox9->Items->Clear();
	comboBox10->Items->Clear();

	//js1 pov hat
	comboBox11->Items->Clear();
	comboBox12->Items->Clear();
	comboBox13->Items->Clear();
	comboBox14->Items->Clear();
	comboBox60->Items->Clear();
	comboBox59->Items->Clear();
	comboBox58->Items->Clear();
	comboBox57->Items->Clear();

	//js1 axes
	comboBox16->Items->Clear();
	comboBox17->Items->Clear();
	comboBox18->Items->Clear();

	//js1 rotation
	comboBox19->Items->Clear();
	comboBox20->Items->Clear();
	comboBox21->Items->Clear();

	//js1 sliders
	comboBox23->Items->Clear();
	comboBox24->Items->Clear();

	//Headset
	comboBox15->Items->Clear();
	comboBox22->Items->Clear();

	//Mouse buttons
	comboBox26->Items->Clear();
	comboBox25->Items->Clear();

	//Mouse position
	comboBox28->Items->Clear();
	comboBox27->Items->Clear();

	//Keyboard
	comboBox33->Items->Clear();
	comboBox34->Items->Clear();
	comboBox35->Items->Clear();
	comboBox36->Items->Clear();
	comboBox37->Items->Clear();

	//tank
	comboBox53->Items->Clear();
	comboBox54->Items->Clear();
	comboBox55->Items->Clear();
	comboBox56->Items->Clear();

	//js2 buttons
	comboBox46->Items->Clear();
	comboBox47->Items->Clear();
	comboBox48->Items->Clear();
	comboBox49->Items->Clear();
	comboBox50->Items->Clear();
	comboBox45->Items->Clear();
	comboBox44->Items->Clear();
	comboBox51->Items->Clear();
	comboBox29->Items->Clear();
	comboBox30->Items->Clear();

	//js2 pov hat
	comboBox68->Items->Clear();
	comboBox67->Items->Clear();
	comboBox66->Items->Clear();
	comboBox65->Items->Clear();
	comboBox64->Items->Clear();
	comboBox63->Items->Clear();
	comboBox62->Items->Clear();
	comboBox61->Items->Clear();

	//axes
	comboBox31->Items->Clear();
	comboBox32->Items->Clear();
	comboBox38->Items->Clear();

	//rotation
	comboBox39->Items->Clear();
	comboBox40->Items->Clear();
	comboBox41->Items->Clear();

	//sliders
	comboBox42->Items->Clear();
	comboBox43->Items->Clear();

	//Add the channel names
	for(int i = 0; i < 25; i++) {
	
		String *temp;
		temp = temp->Concat("Channel ", (i+1).ToString());

		//js1 buttons
		comboBox1->Items->Add(temp);
		comboBox2->Items->Add(temp);
		comboBox3->Items->Add(temp);
		comboBox4->Items->Add(temp);
		comboBox5->Items->Add(temp);
		comboBox6->Items->Add(temp);
		comboBox7->Items->Add(temp);
		comboBox8->Items->Add(temp);
		comboBox9->Items->Add(temp);
		comboBox10->Items->Add(temp);

		//js1 pov hat
		comboBox11->Items->Add(temp);
		comboBox12->Items->Add(temp);
		comboBox13->Items->Add(temp);
		comboBox14->Items->Add(temp);
		comboBox60->Items->Add(temp);
		comboBox59->Items->Add(temp);
		comboBox58->Items->Add(temp);
		comboBox57->Items->Add(temp);

		//js1 axes
		comboBox16->Items->Add(temp);
		comboBox17->Items->Add(temp);
		comboBox18->Items->Add(temp);

		//js1 rotation
		comboBox19->Items->Add(temp);
		comboBox20->Items->Add(temp);
		comboBox21->Items->Add(temp);

		//js1 sliders
		comboBox23->Items->Add(temp);
		comboBox24->Items->Add(temp);

		//js1 Headset
		comboBox15->Items->Add(temp);
		comboBox22->Items->Add(temp);

		//Mouse buttons
		comboBox26->Items->Add(temp);
		comboBox25->Items->Add(temp);

		//Mouse positions
		comboBox28->Items->Add(temp);
		comboBox27->Items->Add(temp);

		//Keyboard
		comboBox33->Items->Add(temp);
		comboBox34->Items->Add(temp);
		comboBox35->Items->Add(temp);
		comboBox36->Items->Add(temp);
		comboBox37->Items->Add(temp);

		//tank
		comboBox53->Items->Add(temp);
		comboBox54->Items->Add(temp);
		comboBox55->Items->Add(temp);
		comboBox56->Items->Add(temp);


		//js2 buttons
		comboBox46->Items->Add(temp);
		comboBox47->Items->Add(temp);
		comboBox48->Items->Add(temp);
		comboBox49->Items->Add(temp);
		comboBox50->Items->Add(temp);
		comboBox45->Items->Add(temp);
		comboBox44->Items->Add(temp);
		comboBox51->Items->Add(temp);
		comboBox29->Items->Add(temp);
		comboBox30->Items->Add(temp);

		//js2 pov hat
		comboBox68->Items->Add(temp);
		comboBox67->Items->Add(temp);
		comboBox66->Items->Add(temp);
		comboBox65->Items->Add(temp);
		comboBox64->Items->Add(temp);
		comboBox63->Items->Add(temp);
		comboBox62->Items->Add(temp);
		comboBox61->Items->Add(temp);

		//js2 axes
		comboBox31->Items->Add(temp);
		comboBox32->Items->Add(temp);
		comboBox38->Items->Add(temp);

		//js2 rotation
		comboBox39->Items->Add(temp);
		comboBox40->Items->Add(temp);
		comboBox41->Items->Add(temp);

		//js2 sliders
		comboBox42->Items->Add(temp);
		comboBox43->Items->Add(temp);
	}

	String *tempb = "Tank Throttle";

	//js1 axis
	comboBox16->Items->Add(tempb);
	comboBox17->Items->Add(tempb);
	comboBox18->Items->Add(tempb);

	//js1 dial
	comboBox19->Items->Add(tempb);
	comboBox20->Items->Add(tempb);
	comboBox21->Items->Add(tempb);

	//js1 sliders
	comboBox23->Items->Add(tempb);
	comboBox24->Items->Add(tempb);

	//js2 axis
	comboBox31->Items->Add(tempb);
	comboBox32->Items->Add(tempb);
	comboBox38->Items->Add(tempb);

	//js2 dial
	comboBox39->Items->Add(tempb);
	comboBox40->Items->Add(tempb);
	comboBox41->Items->Add(tempb);

	//js2 sliders
	comboBox42->Items->Add(tempb);
	comboBox43->Items->Add(tempb);

	//mouse
	comboBox28->Items->Add(tempb);
	comboBox27->Items->Add(tempb);

	String *tempc = "Tank Steering";

	//js1 axis
	comboBox16->Items->Add(tempc);
	comboBox17->Items->Add(tempc);
	comboBox18->Items->Add(tempc);

	//js1 dial
	comboBox19->Items->Add(tempc);
	comboBox20->Items->Add(tempc);
	comboBox21->Items->Add(tempc);

	//js1 sliders
	comboBox23->Items->Add(tempc);
	comboBox24->Items->Add(tempc);

	//js2 axis
	comboBox31->Items->Add(tempc);
	comboBox32->Items->Add(tempc);
	comboBox38->Items->Add(tempc);

	//js2 dial
	comboBox39->Items->Add(tempc);
	comboBox40->Items->Add(tempc);
	comboBox41->Items->Add(tempc);

	//js2 sliders
	comboBox42->Items->Add(tempc);
	comboBox43->Items->Add(tempc);

	//mouse
	comboBox28->Items->Add(tempc);
	comboBox27->Items->Add(tempc);



	//add the headset center function to each button
	//js1 buttons
	String *tempa = "Center Headset";
	comboBox1->Items->Add(tempa);
	comboBox2->Items->Add(tempa);
	comboBox3->Items->Add(tempa);
	comboBox4->Items->Add(tempa);
	comboBox5->Items->Add(tempa);
	comboBox6->Items->Add(tempa);
	comboBox7->Items->Add(tempa);
	comboBox8->Items->Add(tempa);
	comboBox9->Items->Add(tempa);
	comboBox10->Items->Add(tempa);

	//Keyboard
	comboBox33->Items->Add(tempa);
	comboBox34->Items->Add(tempa);
	comboBox35->Items->Add(tempa);
	comboBox36->Items->Add(tempa);
	comboBox37->Items->Add(tempa);

	//js2 buttons
	comboBox46->Items->Add(tempa);
	comboBox47->Items->Add(tempa);
	comboBox48->Items->Add(tempa);
	comboBox49->Items->Add(tempa);
	comboBox50->Items->Add(tempa);
	comboBox45->Items->Add(tempa);
	comboBox44->Items->Add(tempa);
	comboBox51->Items->Add(tempa);
	comboBox29->Items->Add(tempa);
	comboBox30->Items->Add(tempa);
}


//cancel button
private: System::Void button2_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 this->Visible = false;
		 }


//clear settings
private: System::Void button3_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 //js1 buttons
			 comboBox1->SelectedIndex = -1;
			 comboBox2->SelectedIndex = -1;
			 comboBox3->SelectedIndex = -1;
			 comboBox4->SelectedIndex = -1;
			 comboBox5->SelectedIndex = -1;
			 comboBox6->SelectedIndex = -1;
			 comboBox7->SelectedIndex = -1;
			 comboBox8->SelectedIndex = -1;
			 comboBox9->SelectedIndex = -1;
			 comboBox10->SelectedIndex = -1;

			 //js1 pov hat
			 comboBox11->SelectedIndex = -1;
			 comboBox12->SelectedIndex = -1;
			 comboBox13->SelectedIndex = -1;
			 comboBox14->SelectedIndex = -1;
			 comboBox60->SelectedIndex = -1;
			 comboBox59->SelectedIndex = -1;
			 comboBox58->SelectedIndex = -1;
			 comboBox57->SelectedIndex = -1;

			 //js1 axis
			 comboBox16->SelectedIndex = -1;
			 comboBox17->SelectedIndex = -1;
			 comboBox18->SelectedIndex = -1;

			 //js1 dials
			 comboBox19->SelectedIndex = -1;
			 comboBox20->SelectedIndex = -1;
			 comboBox21->SelectedIndex = -1;

			 //js1 sliders
			 comboBox23->SelectedIndex = -1;
			 comboBox24->SelectedIndex = -1;

			 //headset
			 comboBox15->SelectedIndex = -1;
			 comboBox22->SelectedIndex = -1;

			 //mouse buttons
			 comboBox26->SelectedIndex = -1;
			 comboBox25->SelectedIndex = -1;

			 //mouse axis
			 comboBox28->SelectedIndex = -1;
			 comboBox27->SelectedIndex = -1;

			 //keyboard
			 comboBox33->SelectedIndex = -1;
			 comboBox34->SelectedIndex = -1;
			 comboBox35->SelectedIndex = -1;
			 comboBox36->SelectedIndex = -1;
			 comboBox37->SelectedIndex = -1;

			 //tank
			 comboBox52->SelectedIndex = 0;	//set back to 2 wheels
			 comboBox56->SelectedIndex = -1;
			 comboBox55->SelectedIndex = -1;
			 comboBox54->SelectedIndex = -1;
			 comboBox53->SelectedIndex = -1;
			 comboBox54->Visible = false;
			 comboBox53->Visible = false;
			 vScrollBar1->Value = 1;
			 hScrollBar1->Value = 1;

			 //js1 buttons
			 set->button1 = -1;
			 set->button2 = -1;
			 set->button3 = -1;
			 set->button4 = -1;
			 set->button5 = -1;
			 set->button6 = -1;
			 set->button7 = -1;
			 set->button8 = -1;
			 set->button9 = -1;
			 set->button10 = -1;

			 //js1 pov hat
			 set->pov1_0 = -1;
			 set->pov1_45 = -1;
			 set->pov1_90 = -1;
			 set->pov1_135 = -1;
			 set->pov1_180 = -1;
			 set->pov1_225 = -1;
			 set->pov1_270 = -1;
			 set->pov1_315 = -1;

			 //js1 axes
			 set->x1 = -1;
			 set->x2 = -1;
			 set->x3 = -1;

			 //js1 rotation
			 set->rotation1 = -1;
			 set->rotation2 = -1;
			 set->rotation3 = -1;

			 //js1 sliders
			 set->slider1 = -1;
			 set->slider2 = -1;

			 //headset
			 set->pan = -1;
			 set->tilt = -1;

			 //mouse buttons
			 set->leftMouse = -1;
			 set->rightMouse = -1;

			 //mouse positions
			 set->mouseX = -1;
			 set->mouseY = -1;

			 //keyboard
			 set->key1 = -1;
			 set->key2 = -1;
			 set->key3 = -1;
			 set->key4 = -1;
			 set->key5 = -1;

			 //tank
			 set->tank1 = -1;
			 set->tank2 = -1;
			 set->tank3 = -1;
			 set->tank4 = -1;

			 //js2 buttons
			 comboBox46->SelectedIndex = -1;
			 comboBox47->SelectedIndex = -1;
			 comboBox48->SelectedIndex = -1;
			 comboBox49->SelectedIndex = -1;
			 comboBox50->SelectedIndex = -1;
			 comboBox45->SelectedIndex = -1;
			 comboBox44->SelectedIndex = -1;
			 comboBox51->SelectedIndex = -1;
			 comboBox29->SelectedIndex = -1;
			 comboBox30->SelectedIndex = -1;

			 //js2 pov hat
			 comboBox68->SelectedIndex = -1;
			 comboBox67->SelectedIndex = -1;
			 comboBox66->SelectedIndex = -1;
			 comboBox65->SelectedIndex = -1;
			 comboBox64->SelectedIndex = -1;
			 comboBox63->SelectedIndex = -1;
			 comboBox62->SelectedIndex = -1;
			 comboBox61->SelectedIndex = -1;

			 //js2 axis
			 comboBox31->SelectedIndex = -1;
			 comboBox32->SelectedIndex = -1;
			 comboBox38->SelectedIndex = -1;

			 //js2 dials
			 comboBox39->SelectedIndex = -1;
			 comboBox40->SelectedIndex = -1;
			 comboBox41->SelectedIndex = -1;

			 //js2 sliders
			 comboBox42->SelectedIndex = -1;
			 comboBox43->SelectedIndex = -1;

			 //js2 buttons
			 set2->button1 = -1;
			 set2->button2 = -1;
			 set2->button3 = -1;
			 set2->button4 = -1;
			 set2->button5 = -1;
			 set2->button6 = -1;
			 set2->button7 = -1;
			 set2->button8 = -1;
			 set2->button9 = -1;
			 set2->button10 = -1;

			 //js2 pov hat
			 set2->pov1_0 = -1;
			 set2->pov1_45 = -1;
			 set2->pov1_90 = -1;
			 set2->pov1_135 = -1;
			 set2->pov1_180 = -1;
			 set2->pov1_225 = -1;
			 set2->pov1_270 = -1;
			 set2->pov1_315 = -1;

			 //js2 axes
			 set2->x1 = -1;
			 set2->x2 = -1;
			 set2->x3 = -1;

			 //js2 rotation
			 set2->rotation1 = -1;
			 set2->rotation2 = -1;
			 set2->rotation3 = -1;

			 //js2 sliders
			 set2->slider1 = -1;
			 set2->slider2 = -1;

			 //clear the channel occupied indicatiors
			 ch->channelVals[0] = 0;
			 ch->channelVals[1] = 0;
			 ch->channelVals[2] = 0;
			 ch->channelVals[3] = 0;
			 ch->channelVals[4] = 0;
			 ch->channelVals[5] = 0;
			 ch->channelVals[6] = 0;
			 ch->channelVals[7] = 0;
			 ch->channelVals[8] = 0;
			 ch->channelVals[9] = 0;
			 ch->channelVals[10] = 0;
			 ch->channelVals[11] = 0;
			 ch->channelVals[12] = 0;
			 ch->channelVals[13] = 0;
			 ch->channelVals[14] = 0;
			 ch->channelVals[15] = 0;
			 ch->channelVals[16] = 0;
			 ch->channelVals[17] = 0;
			 ch->channelVals[18] = 0;
			 ch->channelVals[19] = 0;
			 ch->channelVals[20] = 0;
			 ch->channelVals[21] = 0;
			 ch->channelVals[22] = 0;
			 ch->channelVals[23] = 0;
			 ch->channelVals[24] = 0;

			 //red labels
			 //js1 buttons
			 label53->Visible = false;
			 label52->Visible = false;
			 label51->Visible = false;
			 label50->Visible = false;
			 label49->Visible = false;
			 label48->Visible = false;
			 label47->Visible = false;
			 label46->Visible = false;
			 label45->Visible = false;
			 label42->Visible = false;

			 //js1 pov hat
			 label38->Visible = false;
			 label39->Visible = false;
			 label40->Visible = false;
			 label41->Visible = false;
			 label58->Visible = false;
			 label57->Visible = false;
			 label56->Visible = false;
			 label54->Visible = false;

			 //js1 axis
			 label61->Visible = false;
			 label60->Visible = false;
			 label59->Visible = false;
			 
			 //js1 dial
			 label64->Visible = false;
			 label63->Visible = false;
			 label62->Visible = false;

			 //js1 slider
			 label67->Visible = false;
			 label66->Visible = false;

			 //z800
			 label4->Visible = false;
			 label3->Visible = false;

			 //mouse
			 label6->Visible = false;
			 label5->Visible = false;
			 label10->Visible = false;
			 label9->Visible = false;

			 //keyboard
			 label65->Visible = false;
			 label22->Visible = false;
			 label21->Visible = false;
			 label20->Visible = false;
			 label73->Visible = false;

			 //tank
			 label128->Visible = false;
			 label129->Visible = false;
			 label130->Visible = false;
			 label131->Visible = false;


			 //red labels
			 //js2 buttons
			 label87->Visible = false;
			 label86->Visible = false;
			 label85->Visible = false;
			 label84->Visible = false;
			 label103->Visible = false;
			 label88->Visible = false;
			 label17->Visible = false;
			 label104->Visible = false;
			 label14->Visible = false;
			 label100->Visible = false;

			 //js2 pov hat
			 label136->Visible = false;
			 label135->Visible = false;
			 label134->Visible = false;
			 label133->Visible = false;
			 label132->Visible = false;
			 label127->Visible = false;
			 label126->Visible = false;
			 label125->Visible = false;

			 //js2 axis
			 label91->Visible = false;
			 label90->Visible = false;
			 label89->Visible = false;
			 
			 //js2 dial
			 label94->Visible = false;
			 label93->Visible = false;
			 label92->Visible = false;

			 //js2 slider
			 label96->Visible = false;
			 label95->Visible = false;
		 }

//updates the mouse position and button info
private: System::Void timer2_Tick(System::Object *  sender, System::EventArgs *  e)
		 {
			 if(this->Visible){
				Point p;
				GetCursorPos(&p);

				double xSize;
				double ySize;

				if(resolution == 256) {
					//if(checkBox1->Checked){
					//	xSize = (double)GetSystemMetrics(SM_CXVIRTUALSCREEN)/256;
					//	ySize = (double)GetSystemMetrics(SM_CYVIRTUALSCREEN)/256;
					//}
					//else {
						xSize = (double)GetSystemMetrics(SM_CXSCREEN)/256;
						ySize = (double)GetSystemMetrics(SM_CYSCREEN)/256;
					//}
				}
				else {	//1024
					//if(checkBox1->Checked){
					//	xSize = (double)GetSystemMetrics(SM_CXVIRTUALSCREEN)/1024;
					//	ySize = (double)GetSystemMetrics(SM_CYVIRTUALSCREEN)/1024;
					//}
					//else {
						xSize = (double)GetSystemMetrics(SM_CXSCREEN)/1024;
						ySize = (double)GetSystemMetrics(SM_CYSCREEN)/1024;
					//}
				}

				label101->Text = ((int)((p.X)/xSize)).ToString();
				label102->Text = ((int)((p.Y)/ySize)).ToString();

				int temp = GetAsyncKeyState(VK_LBUTTON);
				if(temp != 0){
					label7->Visible = true;
				}
				else {
					label7->Visible = false;
				}

				temp = GetAsyncKeyState(VK_RBUTTON);
				if(temp != 0){
					label8->Visible = true;
				}
				else {
					label8->Visible = false;
				}

				//get the last key press
				short key[256];
				for (int x = 0; x < 256; x++) {
					if(x != 1 && x != 2 && x != 3 && x != 4) {
						key[x] = GetAsyncKeyState(x);
						if(key[x] != 0) {
							label11->Text = Convert::ToChar(x).ToString();
							lastKey = x;
						}
					}
				}		
			 }
		 }


//calibrate centers button
private: System::Void button4_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			centerJS();
		 }


public: 
	bool centerJS() {
		if(js != NULL) {
			if(js->numJS == 1) {
				pos = js->getVars();

				set->x1center = pos->x1/resolution;
				set->x2center = pos->x2/resolution;
				set->x3center = pos->x3/resolution;

				set->rotation1center = pos->rotation1/resolution;
				set->rotation2center = pos->rotation2/resolution;
				set->rotation3center = pos->rotation3/resolution;

				set->slider1center = pos->slider1/resolution;
				set->slider2center = pos->slider2/resolution;

				set->centered = true;
			}
			else if (js->numJS == 2) {
				pos = js->getVars();
				pos2 = js->getVars2();

				set->x1center = pos->x1/resolution;
				set->x2center = pos->x2/resolution;
				set->x3center = pos->x3/resolution;

				set->rotation1center = pos->rotation1/resolution;
				set->rotation2center = pos->rotation2/resolution;
				set->rotation3center = pos->rotation3/resolution;

				set->slider1center = pos->slider1/resolution;
				set->slider2center = pos->slider2/resolution;

				set2->x1center = pos2->x1/resolution;
				set2->x2center = pos2->x2/resolution;
				set2->x3center = pos2->x3/resolution;

				set2->rotation1center = pos2->rotation1/resolution;
				set2->rotation2center = pos2->rotation2/resolution;
				set2->rotation3center = pos2->rotation3/resolution;

				set2->slider1center = pos2->slider1/resolution;
				set2->slider2center = pos2->slider2/resolution;

				set->centered = true;
				set2->centered = true;
			}	

			return true;
		}
		else {
			return false;
		}
	}


//set key 1 to last key press
private: System::Void button5_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 set->key1val = lastKey;
		 }
//set key 2 to last key press
private: System::Void button6_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 set->key2val = lastKey;
		 }

//set key 3 to last key press
private: System::Void button7_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 set->key3val = lastKey;
		 }

//set key 4 to last key press
private: System::Void button8_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 set->key4val = lastKey;
		 }

//set key 5 to last key press
private: System::Void button9_Click(System::Object *  sender, System::EventArgs *  e)
		 {
			 set->key5val = lastKey;
		 }


		 //Set individual centers buttons
private: System::Void button10_Click(System::Object*  sender, System::EventArgs*  e) {
			 pos = js->getVars();
			 set->x1center = pos->x1/resolution;
		 }

private: System::Void button11_Click(System::Object*  sender, System::EventArgs*  e) {
			 pos = js->getVars();
			 set->x2center = pos->x2/resolution;
		 }

private: System::Void button12_Click(System::Object*  sender, System::EventArgs*  e) {
			 pos = js->getVars();
			 set->x3center = pos->x3/resolution;
		 }

private: System::Void button13_Click(System::Object*  sender, System::EventArgs*  e) {
			 pos = js->getVars();
			 set->rotation1center = pos->rotation1/resolution;
		 }

private: System::Void button14_Click(System::Object*  sender, System::EventArgs*  e) {
			 pos = js->getVars();
			 set->rotation2center = pos->rotation2/resolution;
		 }

private: System::Void button15_Click(System::Object*  sender, System::EventArgs*  e) {
			 pos = js->getVars();
			 set->rotation3center = pos->rotation3/resolution;
		 }

private: System::Void button16_Click(System::Object*  sender, System::EventArgs*  e) {
			 pos = js->getVars();
			 set->slider1center = pos->slider1/resolution;
		 }

private: System::Void button17_Click(System::Object*  sender, System::EventArgs*  e) {
			 pos = js->getVars();
			 set->slider2center = pos->slider2/resolution;
		 }


private: System::Void button25_Click(System::Object*  sender, System::EventArgs*  e) {
			pos2 = js->getVars2();
			set2->x1center = pos2->x1/resolution;
		 }

private: System::Void button24_Click(System::Object*  sender, System::EventArgs*  e) {
			pos2 = js->getVars2();
			set2->x2center = pos2->x2/resolution;
		 }

private: System::Void button23_Click(System::Object*  sender, System::EventArgs*  e) {
			pos2 = js->getVars2();
			set2->x3center = pos2->x3/resolution;
		 }

private: System::Void button22_Click(System::Object*  sender, System::EventArgs*  e) {
			pos2 = js->getVars2();
			set2->rotation1center = pos2->rotation1/resolution;
		 }

private: System::Void button21_Click(System::Object*  sender, System::EventArgs*  e) {
			pos2 = js->getVars2();
			set2->rotation2center = pos2->rotation2/resolution;
		 }

private: System::Void button20_Click(System::Object*  sender, System::EventArgs*  e) {
			pos2 = js->getVars2();
			set2->rotation3center = pos2->rotation3/resolution;
		 }

private: System::Void button19_Click(System::Object*  sender, System::EventArgs*  e) {
			pos2 = js->getVars2();
			set2->slider1center = pos2->slider1/resolution;
		 }

private: System::Void button18_Click(System::Object*  sender, System::EventArgs*  e) {
			pos2 = js->getVars2();
			set2->slider2center = pos2->slider2/resolution;
		 }

//2 wheels or 4 wheels
private: System::Void comboBox52_SelectedIndexChanged(System::Object*  sender, System::EventArgs*  e) {
			 if(comboBox52->SelectedIndex == 0){	//2 wheels
				 comboBox54->Visible = false;
				 comboBox53->Visible = false;
				 label119->Visible = false;
				 label118->Visible = false;

				 label148->Visible = true;	//2 wheel
				 label149->Visible = false;	//4 wheel

				 comboBox54->SelectedIndex = -1;
				 comboBox53->SelectedIndex = -1;

				 set->tank1 = -1;
				 set->tank2 = -1;

				 t->wheels = 2;
			 }
			 else {									//4 wheels
				 comboBox54->Visible = true;
				 comboBox53->Visible = true;
				 label119->Visible = true;
				 label118->Visible = true;

				 label148->Visible = false;	//2 wheel
				 label149->Visible = true;	//4 wheel

				 t->wheels = 4;
			 }
		 }

//steering dead zone
private: System::Void vScrollBar1_Scroll(System::Object*  sender, System::Windows::Forms::ScrollEventArgs*  e) {
			 t->xDeadZone = vScrollBar1->Value;
			 label110->Text = vScrollBar1->Value.ToString();
		 }

//throttle dead zone
private: System::Void hScrollBar1_Scroll(System::Object*  sender, System::Windows::Forms::ScrollEventArgs*  e) {
			t->yDeadZone = hScrollBar1->Value;
			label145->Text = hScrollBar1->Value.ToString();
		 }



public: System::Void setResolution(int res) {
			resolution = res;
		}
};
}