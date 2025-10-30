markdown
CalendarCppApp

🗓 *CalendarCppApp* este o aplicație de calendar dezvoltată în *C++/CLI* folosind *Windows Forms (.NET Framework)*, care oferă o interfață interactivă pentru planificarea evenimentelor zilnice și notificarea utilizatorului cu 30 de minute înaintea unui eveniment.

---

🎯 Scopul aplicației

Aplicația permite utilizatorului să:
- Selecteze o zi calendaristică (an, lună, zi)
- Introducă note/evenimente pentru fiecare oră din zi (intervale 0–24)
- Primească o *notificare (alarmă)* cu 30 de minute înaintea unui eveniment programat, la apăsarea butonului „ALARMĂ”

---

🖥 Tehnologii folosite

- *C++/CLI*
- *.NET Framework (Windows Forms)*
- *Visual Studio (proiect de tip CLR/Forms)*

---

📦 Structura proiectului


CalendarCppApp/
│
├── CalendarCppApp.sln              # Fișierul soluției Visual Studio
├── CalendarCppApp.vcxproj          # Fișierul de proiect
├── CalendarCppApp.vcxproj.filters  # Organizarea în Solution Explorer
│
├── CalendarCppApp.cpp              # Entry point cu main()
└── CalendarCppAppForm.h            # Interfața grafică și logica aplicației
