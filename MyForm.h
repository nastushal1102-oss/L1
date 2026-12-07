#pragma once
#include <cmath>

namespace L1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataVisualization::Charting::Title^ title1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Title());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->SuspendLayout();
			// 
			// chart1
			// 
			chartArea1->AxisX->LabelStyle->Format = L"0.0";
			chartArea1->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea1);
			legend1->Name = L"Legend1";
			this->chart1->Legends->Add(legend1);
			this->chart1->Location = System::Drawing::Point(59, 43);
			this->chart1->Name = L"chart1";
			series1->ChartArea = L"ChartArea1";
			series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series1->Color = System::Drawing::Color::RoyalBlue;
			series1->Legend = L"Legend1";
			series1->LegendText = L"y = sin(ln(x) + e^x)";
			series1->MarkerColor = System::Drawing::Color::Red;
			series1->MarkerSize = 6;
			series1->MarkerStyle = System::Windows::Forms::DataVisualization::Charting::MarkerStyle::Circle;
			series1->Name = L"Series1";
			this->chart1->Series->Add(series1);
			this->chart1->Size = System::Drawing::Size(586, 355);
			this->chart1->TabIndex = 0;
			this->chart1->Text = L"chart1";
			title1->Name = L"Title1";
			title1->Text = L"Графік функції №7";
			this->chart1->Titles->Add(title1);
			this->chart1->Click += gcnew System::EventHandler(this, &MyForm::chart1_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(875, 63);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 22);
			this->textBox1->TabIndex = 1;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(761, 69);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(108, 16);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Кількість кроків";
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Location = System::Drawing::Point(681, 122);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(146, 260);
			this->listBox1->TabIndex = 3;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(875, 136);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(138, 50);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Табулювати";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(875, 210);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(138, 46);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Побудувати";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(875, 285);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(138, 42);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Очистити";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1037, 469);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->chart1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		System::Collections::Generic::List<double>^ xValues = gcnew System::Collections::Generic::List<double>();
		System::Collections::Generic::List<double>^ yValues = gcnew System::Collections::Generic::List<double>();
	private: System::Void chart1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int k;
		if (!Int32::TryParse(textBox1->Text->Trim(), k) || k <= 0) {
			MessageBox::Show("Введіть коректне натуральне число кроків k > 0!", "Помилка вводу",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		listBox1->Items->Clear();
		xValues->Clear();
		yValues->Clear();

		double a = 0.1;
		double b = 5.0;
		double h = (b - a) / k;

		listBox1->Items->Add("   x\t\t   y");
		listBox1->Items->Add("-----------------------------");

		for (int i = 0; i <= k; i++) {
			double x = a + i * h;
			double y = sin(log(x) + exp(x));

			xValues->Add(x);
			yValues->Add(y);

			listBox1->Items->Add(String::Format("{0:F3}\t\t{1:F4}", x, y));
		}
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (xValues->Count == 0) {
		MessageBox::Show("Спочатку натисніть кнопку «Табулювати»!", "Увага",
			MessageBoxButtons::OK, MessageBoxIcon::Information);
		return;
	}

	chart1->Series["Series1"]->Points->Clear();

	// Налаштування меж та формату підписів осей під відрізок [0.1; 5]
	chart1->ChartAreas["ChartArea1"]->AxisX->Minimum = 0.1;
	chart1->ChartAreas["ChartArea1"]->AxisX->Maximum = 5.0;
	chart1->ChartAreas["ChartArea1"]->AxisX->LabelStyle->Format = "0.0";
	chart1->ChartAreas["ChartArea1"]->AxisY->LabelStyle->Format = "0.00";

	for (int i = 0; i < xValues->Count; i++) {
		chart1->Series["Series1"]->Points->AddXY(xValues[i], yValues[i]);
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	textBox1->Clear();
	listBox1->Items->Clear();
	xValues->Clear();
	yValues->Clear();
	chart1->Series["Series1"]->Points->Clear();
}
};
}
