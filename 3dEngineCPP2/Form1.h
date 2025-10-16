#pragma once

#include "..\3DEngineCUDA\GlobalData.h"

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Button^ myButton = gcnew Button();
		PictureBox^ PicBox = gcnew PictureBox();
		Label^ Lab1 = gcnew Label();


		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//

			// Set button properties that are unaffected by form size
			myButton->Text = "Click Me";
			myButton->Click += gcnew EventHandler(this, &Form1::MyButton_Click);
			this->Controls->Add(myButton);

			Lab1->Text = "";
			Lab1->Location = Point(150, 10);
			Lab1->Size = Drawing::Size(100, 30);
			this->Controls->Add(Lab1);


			PicBox->BorderStyle = BorderStyle::FixedSingle;
			//PicBox->Click += gcnew EventHandler(this, &Form1::MyButton_Click);
			//PicBox->Anchor = AnchorStyles::Top | AnchorStyles::Left | AnchorStyles::Right | AnchorStyles::Bottom;

			this->Controls->Add(PicBox);

			//add event handler for resizing of the form and open it as maximized
			this->Resize += gcnew EventHandler(this, &Form1::Form1_Resize);
			this->WindowState = FormWindowState::Maximized;



		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->SuspendLayout();
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(12, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(274, 229);
			this->Name = L"Form1";
			this->Text = L"Form1";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->ResumeLayout(false);

		}
#pragma endregion

		// Event handler method
		void MyButton_Click(Object^ sender, EventArgs^ e)
		{
			MessageBox::Show("Button clicked!");
			MessageBox::Show("Width: " + this->Width + ", Height: " + this->Height);
			//MessageBox::Show("testing: " + testingreturn());
			int testval = testingreturn();
			
		}

		void Form1_Resize(Object^ sender, EventArgs^ e)
		{
			//MessageBox::Show("Width: " + this->Width + ", Height: " + this->Height);
			Lab1->Text = "Width: " + this->Width + ", Height : " + this->Height;

			myButton->Location = Point(10, 10); // X=50, Y=50
			myButton->Size = Drawing::Size(100, 30);

			PicBox->Location = Point(10, 70); // X=50, Y=50
			PicBox->Size = Drawing::Size(this->ClientSize.Width - 20, this->ClientSize.Height - 100);


		}


	private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {
	}

	};


	


}
