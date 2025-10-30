```cpp
#pragma once

namespace CalendarCppApp {

    using namespace System;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;

    public ref class CalendarCppAppForm : public Form
    {
    public:
        CalendarCppAppForm();
        ~CalendarCppAppForm();

    private:
        ComboBox^ yearBox;
        ComboBox^ monthBox;
        ComboBox^ dayBox;
        Button^ alarmButton;
        array<TextBox^>^ hourInputs;

        void InitializeComponent(void);
        void InitializeTimeInputs(void);
        void alarmButton_Click(Object^ sender, EventArgs^ e);

        System::ComponentModel::Container^ components;
    };

    // ==== Implementări ====

    CalendarCppAppForm::CalendarCppAppForm()
    {
        InitializeComponent();
        InitializeTimeInputs();
    }

    CalendarCppAppForm::~CalendarCppAppForm()
    {
        if (components)
            delete components;
    }

    void CalendarCppAppForm::InitializeComponent(void)
    {
this->Text = L"Dumalogic Calendar";
        this->Size = Drawing::Size(800, 750);
        this->FormBorderStyle = FormBorderStyle::FixedDialog;
        this->MaximizeBox = false;

        yearBox = gcnew ComboBox();
        monthBox = gcnew ComboBox();
        dayBox = gcnew ComboBox();
        alarmButton = gcnew Button();

        yearBox->Location = Point(20, 20);
        monthBox->Location = Point(120, 20);
        dayBox->Location = Point(220, 20);

        for (int y = 2023; y <= 2030; y++) yearBox->Items->Add(y);
        for (int m = 1; m <= 12; m++) monthBox->Items->Add(m);
        for (int d = 1; d <= 31; d++) dayBox->Items->Add(d);

        yearBox->SelectedIndex = 0;
        monthBox->SelectedIndex = 0;
        dayBox->SelectedIndex = 0;

        alarmButton->Text = L"ALARMĂ";
        alarmButton->Location = Point(320, 20);
        alarmButton->Click += gcnew EventHandler(this, &CalendarCppAppForm::alarmButton_Click);

        this->Controls->Add(yearBox);
        this->Controls->Add(monthBox);
        this->Controls->Add(dayBox);
        this->Controls->Add(alarmButton);
    }

    void CalendarCppAppForm::InitializeTimeInputs(void)
    {
        hourInputs = gcnew array<TextBox^>(24);
        for (int i = 0; i < 24; i++)
        {
Label^ lbl = gcnew Label();
            lbl->Text = i.ToString("00") + ":00 - " + (i + 1).ToString("00") + ":00";
            lbl->Location = Point(20, 60 + i * 25);
            lbl->Size = Drawing::Size(110, 20);

            TextBox^ txt = gcnew TextBox();
            txt->Location = Point(140, 60 + i * 25);
            txt->Size = Drawing::Size(600, 20);

            hourInputs[i] = txt;
            this->Controls->Add(lbl);
            this->Controls->Add(txt);
        }
    }

    void CalendarCppAppForm::alarmButton_Click(Object^ sender, EventArgs^ e)
    {
        DateTime now = DateTime::Now;

        for (int i = 0; i < 24; i++)
        {
            String^ entry = hourInputs[i]->Text;
            if (!String::IsNullOrWhiteSpace(entry))
            {
                DateTime evt = DateTime(now.Year, now.Month, now.Day, i, 0, 0);
                TimeSpan diff = evt - now;

                if (diff.TotalMinutes >= 0 && diff.TotalMinutes <= 30)
                {
                    MessageBox::Show("Eveniment în curând la ora " + i.ToString("00") + ":00\n" + entry, "ALARMĂ");
                    return;
                }
            }
        }

        MessageBox::Show("Niciun eveniment în următoarele 30 de minute.", "ALARMĂ");
    }

}

