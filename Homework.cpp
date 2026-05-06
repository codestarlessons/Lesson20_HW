#include <iostream>
#include <vector>
#include <string>
using namespace std;

#pragma region HW 1

//class Person {
//protected:
//	string name;
//	int age;
//	int grades;
//
//	int GetGrades() {
//		return this->grades;
//	}
//
//public:
//
//	Person() {
//		name = "";
//		age = 0;
//		grades = 0;
//	}
//
//	Person(string name, int age, int grades) {
//		this->name = name;
//		this->age = age;
//		this->grades = grades;
//	}
//
//};
//
//class Teacher : public Person {
//public:
//
//	void ReviewGrades() {
//		cout << "Teacher " << this->name << " is reviewing grades" << endl;
//		cout << "Grades: " << this->GetGrades();
//	}
//
//	Teacher() {};
//
//	Teacher(string name, int age, int grades) : Person(name, age, grades) {
//	}
//};
//
//int main()
//{
//
//	Teacher teacher("Ms. Johnson", 35, 5);
//	teacher.ReviewGrades();
//
//	return 0;
//}

#pragma endregion

#pragma region HW 2

//class LibraryItem {
//protected:
//	string title;
//	string authorOrDirector;
//	int publicationYear;
//
//public:
//
//	virtual void DisplayInfo() { //problem olsa virtual yaz qarsisina
//		cout << "Title: " << title << endl;
//		cout << "Author (or Director): " << authorOrDirector << endl;
//		cout << "Publication year: " << publicationYear << endl;
//	}
//
//	LibraryItem() {
//		this->title = "";
//		this->authorOrDirector = "";
//		this->publicationYear = 0;
//	}
//
//	LibraryItem(string title, string authorOrDirector, int publicationYear) {
//		this->title = title;
//		this->authorOrDirector = authorOrDirector;
//		this->publicationYear = publicationYear;
//	}
//
//	virtual ~LibraryItem() {}
//};
//
//class Book : public LibraryItem {
//private:
//	string ISBN;
//
//public:
//
//	void DisplayInfo() {
//		LibraryItem::DisplayInfo();
//		cout << "ISBN: " << ISBN << endl;
//	}
//
//	Book() {
//		ISBN = "";
//	}
//
//	Book(string title, string authorOrDirector, int publicationYear, string ISBN)
//		: LibraryItem(title, authorOrDirector, publicationYear)
//	{
//		this->ISBN = ISBN;
//	}
//};
//
//class DVD : public LibraryItem {
//private:
//	int runtime;
//	string runtime_s;
//
//public:
//
//	void DisplayInfo() {
//		LibraryItem::DisplayInfo();
//		cout << "Runtime: " << runtime_s << endl;
//	}
//
//	DVD() {
//		runtime = 0;
//		runtime_s = "";
//	}
//
//	DVD(string title, string authorOrDirector, int publicationYear, int runtime)
//		: LibraryItem(title, authorOrDirector, publicationYear)
//	{
//		this->runtime = runtime;
//		this->runtime_s = to_string(runtime) + " minutes";
//	}
//};
//
//class Library {
//private:
//	vector<LibraryItem*> items;
//public:
//
//	void AddItem(LibraryItem* item) {
//		items.push_back(item);
//	}
//
//	void DisplayAllItems() {
//		for (int i = 0; i < items.size(); i++) {
//			items[i]->DisplayInfo();
//			cout << "------------------------" << endl;
//		}
//	}
//
//	~Library() {
//		for (int i = 0; i < items.size(); i++)
//			delete items[i];
//	}
//};
//
//int main() {
//
//	Library library;
//
//	Book* book = new Book("The Great Gatsby", "F. Scott Fitzgerald", 1925, "978-3-16-148410-0");
//	DVD* dvd = new DVD("Inception", "Christopher Nolan", 2010, 148);
//
//	library.AddItem(book);
//	library.AddItem(dvd);
//
//	library.DisplayAllItems();
//
//}

#pragma endregion

#pragma region HW 3

// SUALLARA CAVABLAR

#pragma region Exercise Tasks hissesinde olan suallar

/*
	2. Access Specifier Analysis:
	memberlerin private olmasi dusunurem ki daha uygundur.
	Ilk Base class-larin constructorlarinda onlari init edilmesini temin etmisem.
	Yenide ona derived class-larda edit imkani vermirem (hemcinin kenar class-larda da)
	Eger edit etmek lazimdirsa bunu getter/setter-ler vasitesi ile edecem
*/

/*
	3. Constructors and Inheritance:
	Her bir base class-in ehtiyaci olan memberler derived class constructorundan oturulur
	ProjectTeamMember(string pName, string tmName) : Project(pName), TeamMember(tmName) {
*/

#pragma endregion

#pragma region Discussion Questions

/*
	1 >>>
	Derived class-larda olan constructor-lar qebul etdikleri arqumentleri
	Duzgun sekilde base class-lara muvafiq deyer bolgusu edilir
	Bu sekilde artiq hem tekrar member yazmaqdan da hemcinin sehv edilmesinden qurtulmus olunur
	Burada diqqet edielcek meqam derived class yaranmadan once base class yaranmalidir.
	Bu sekilde base class-in yaradilmasi tam temin olunur (sehvsiz)
*/

/*
	2 >>>
	Qisa olmasi ucun ele inheritance anlayisi burada komeye catir
	Bundan da elave olaraq konstruktor overload istifade etmek olar
	Misal 5 memberleri class var lakin programin bir hissesinde sadece 2 member ehtiyac olacaq
	Bele olan teqdirde diger 3 memberi da elave etmek ehtiyac deyil. Default qala biler
*/

/*
	3 >>>
	Bu proqramda butun memberler private etmisem.
	Sebeb: sahib olduqlari memberlere kenardan mudaxile az hetta mumkunsuz olmalidir.
	Eger ehtiyac olarsa setter/getter vasitesi ile edile biler.
	protected de ede bilerdim lakin derived class-larin da onu deyismesini istemedim
*/

/*
	4 >>>
	Misal 5 memberleri class var lakin programin bir hissesinde sadece 2 member ehtiyac olacaq
	Bele olan teqdirde diger 3 memberi da elave etmek ehtiyac deyil.
*/

/*
	5 >>>
	access specifiers (public, protected, private) vasitesi ile base class dan derived class-a
	oturulen memberlerin ve ya metodlar idare edile bilir. public olan ve public inherit edilen class-larda
	hemise publicdir
	purotected kenardan private-dir. Lakin protected derived class-larda public olur. eger public ve prtected olaraq inherit edilbise
	private ise sadece movcud oludugu class-da public sayilir. Ve hec bir sekilde kenardan mudaxile edile bilmir
*/

#pragma endregion

//class Project {
//private:
//	string name;
//	int duration;
//public:
//
//	virtual void Display() {
//		cout << "Project name: " << name << endl;
//	}
//
//	Project() {
//		name = "";
//		duration = 0;
//	}
//
//	Project(string name) {
//		this->name = name;
//	}
//
//	Project(int duration) {
//		this->duration = duration;
//	}
//
//	Project(string name, int duration) {
//		this->name = name;
//		this->duration = duration;
//	}
//
//};
//
//class TeamMember {
//private:
//	string name;
//public:
//
//	virtual void Display() {
//		cout << "Team member: " << name << endl;
//	}
//
//	TeamMember() {
//		name = "";
//	}
//
//	TeamMember(string name) {
//		this->name = name;
//	}
//
//};
//
//class Task {
//private:
//	string name;
//public:
//
//	void Display() {
//		cout << "Task name: " << name << endl;
//	}
//
//	Task() {
//		name = "";
//	}
//
//	Task(string name) {
//		this->name = name;
//	}
//
//};
//
//class ProjectTeamMember : public Project, public TeamMember {
//public:
//
//	void DisplayProjectTeamMember() {
//		Project::Display();
//		TeamMember::Display();
//	}
//
//	ProjectTeamMember() = default;
//	ProjectTeamMember(string pName, string tmName) : Project(pName), TeamMember(tmName) {}
//
//};
//
//class TeamMemberTask : public TeamMember, public Task {
//public:
//
//	void DisplayTeamMemberTask() {
//		TeamMember::Display();
//		Task::Display();
//	}
//
//	TeamMemberTask() = default;
//	TeamMemberTask(string tmName, string tName) : TeamMember(tmName), Task(tName) {}
//
//};
//
//int main() {
//
//	ProjectTeamMember ptm("Project X", "Alice");
//	TeamMemberTask tmt("Bob", "Code Review");
//
//	cout << "Project Team Member Information:" << endl;
//	ptm.DisplayProjectTeamMember();
//
//	cout << "\nTeam Member Task Information:" << endl;
//	tmt.DisplayTeamMemberTask();
//
//}

#pragma endregion

#pragma region HW 4

//class Vehicle {
//private:
//	int number;
//	int maxSpeed;
//
//public:
//
//	Vehicle() = default;
//	Vehicle(int number, int maxSpeed) : number(number), maxSpeed(maxSpeed) {}
//
//	virtual void Display() {
//		cout << "Number: " << number << ", Max speed: " << maxSpeed << endl;
//	}
//
//	int GetMaxSpeed() {
//		return maxSpeed;
//	}
//};
//
//class Car : public Vehicle {
//private:
//	int numDoors;
//
//public:
//
//	Car() = default;
//	Car(int number, int maxSpeed, int numDoors) : Vehicle(number, maxSpeed), numDoors(numDoors) {}
//
//	double CalculateFuelEfficiency() {
//		return (100.0 / this->GetMaxSpeed()) * (10.0 / numDoors);
//	}
//
//};
//
//class Bus : public Vehicle {
//private:
//	int maxPassengers;
//
//public:
//
//	Bus() = default;
//	Bus(int number, int maxSpeed, int maxPassengers) : Vehicle(number, maxSpeed), maxPassengers(maxPassengers) {}
//
//	void AnnounceNextStop(string stationName) {
//		cout << "Next station is " << stationName << endl;
//	}
//
//};
//
//class Manager {
//private:
//	vector<Vehicle> vehicles;
//
//public:
//
//	void AddVehicle(Vehicle vehicle) {
//		vehicles.push_back(vehicle);
//	}
//
//	void DisplayFleet() {
//		for (int i = 0; i < vehicles.size(); i++)
//			vehicles[i].Display();
//	}
//
//	Manager() = default;
//	~Manager() {
//		vehicles.clear();
//	}
//};
//
//int main() {
//
//	Car car1(1, 150, 4);
//	Bus bus1(2, 80, 40);
//
//	Manager manager;
//
//	manager.AddVehicle(car1);
//	manager.AddVehicle(bus1);
//
//	manager.DisplayFleet();
//
//}

#pragma endregion

#pragma region HW 5

//class Account {
//private:
//	int accountNumber;
//	string accountHolder;
//
//protected:
//	float balance;
//
//public:
//
//	Account() {
//		accountNumber = 0;
//		accountHolder = "";
//		balance = 0;
//	}
//	Account(int accountNumber, string accountHolder, float balance) {
//		this->accountNumber = accountNumber;
//		this->accountHolder = accountHolder;
//		this->balance = balance;
//	}
//
//	void Deposit(float amount) {
//		if (amount > 0) {
//			balance += amount;
//			cout << "Deposit: " << amount << " Balance: " << balance << endl;
//		}
//		else {
//			cout << "Insufficient Funds" << endl;
//		}
//	}
//
//	void Withdraw(float amount) {
//		if (balance - amount >= 0) {
//			balance -= amount;
//			cout << "Withdraw: " << amount << " Balance: " << balance << endl;
//		}
//		else {
//			cout << "Insufficient Funds" << endl;
//		}
//	}
//};
//
//class SavingsAccount : public Account {
//public:
//	void ApplyInterest(float interest) {
//		balance += (balance * interest);
//		cout << "Interest Applied: Balance: " << balance << endl;
//	}
//
//	SavingsAccount(int accountNumber, string accountHolder, float balance)
//		: Account(accountNumber, accountHolder, balance) {
//	}
//};
//
//class CheckingAccount : protected Account {
//public:
//	void ApplyMonthlyFee(float amount) {
//		if (balance - amount >= 0) {
//			balance -= amount;
//			cout << "Monthly Fee Applied: Balance: " << balance << endl;
//		}
//		else {
//			cout << "Insufficient Funds" << endl;
//		}
//	}
//
//	CheckingAccount(int accountNumber, string accountHolder, float balance)
//		: Account(accountNumber, accountHolder, balance) {
//	}
//};
//
//class CreditCardAccount : private Account {
//public:
//	void MakePurchase(float amount) {
//		if (balance - amount >= 0) {
//			balance -= amount;
//			cout << "Purchase Made: Amount: " << amount << " Balance: " << balance << endl;
//		}
//		else {
//			cout << "Insufficient Funds" << endl;
//		}
//	}
//
//	CreditCardAccount(int accountNumber, string accountHolder, float balance)
//		: Account(accountNumber, accountHolder, balance) {
//	}
//};
//
//int main() {
//
//	SavingsAccount savings(1001, "John Doe", 1000.0);
//	CheckingAccount checking(2001, "Jane Smith", 1500.0);
//	CreditCardAccount creditCard(3001, "Alice Johnson", 500.0);
//
//	savings.Deposit(500);
//	savings.ApplyInterest(0.05);
//	savings.Withdraw(200);
//
//	checking.ApplyMonthlyFee(10);
//
//	creditCard.MakePurchase(200);
//	creditCard.MakePurchase(400);
//}

#pragma endregion

#pragma region HW 6

/*
	1 >>>
	string name member
	displayInfo() metodu vasitesi ile private olan name member cout edilir
*/

/*
	2 >>>
	Butun derived class-lar (Player, Enemy, Character) GameObject-den mirasi alir.
	Mirasin access specifier-i public olaraq gosterilib. Bu o demekdir ki onun public ve protected
	member-lerine ve metodlarina cixis var
*/

/*
	3 >>>
	Butun derived class-larin ozune xas memberleri var. Her biri konstruktor vasitesi ile
	deyerleri alir ve memberlere oturur. Bundan elave arqumentlerin bir hissesi base class-a aiddir
	Player(const string& name, int health) : GameObject(name) - kimi kodda const string& name
	base -classa aiddir ve bu da GameObject(name) bu syntax vasitesi ile oturulur
*/

/*
	4 >>>
	Player player("Hero", 100);
	Enemy enemy("Goblin", 20);
	Character character("Adventurer", 5);

	Her biri ilk once Base class-in constructorunu cagirir. Cunki bunlar
	Base class-dan torenen miras goturenlerdir. Mirasin bascisi olmadan miras goturen movcud ola bilmez
	Bu sebebden ilk once her biri ucun GameObject class-i yaradilir (Onun constructoru cagrilir)
	Daha sonra oz konstruktorlari ise dusur
*/

/*
	5 >>>
	Tekrarlanan member ve prosesleri qisaldir
	Hemcinin Base -class dan torenen butun derived classlari vahid deyisen tipinde yaza bilirik
	Misal ucun
	Eger men kodda her hansi data strukturdan istifade etdikde mecbur deyilik ki eyni tipden istifade edek
	GameObject tipinde qeyd olunan butun deyisenlere derived class-larini oturmek olar

	Numune:
	vector<GameObjec> objects_;

	Player player("Hero", 100);
	Enemy enemy("Goblin", 20);
	Character character("Adventurer", 5);

	objects_.push_back(player);
	objects_.push_back(enemy);
	objects_.push_back(character);
*/

#pragma region Tapsiriq 6

//realizasiya asagidaki kimidir

//class GameObject {
//public:
//	GameObject(const string& name) : name(name) {
//	}
//
//	void displayInfo() {
//		cout << "Name: " << name << "\n";
//	}
//
//private:
//	string name;
//};
//
//class Weapon : public GameObject {
//public:
//	Weapon(const string& name, int damage) : GameObject(name), damage(damage) {}
//
//	void displayInfoWeapon() {
//		displayInfo();
//		cout << "Damage: " << damage << "\n";
//	}
//
//private:
//	int damage;
//};
//
//int main() {
//
//	Weapon w1("AK-47", 100);
//	w1.displayInfoWeapon();
//
//}

#pragma endregion

#pragma region Tapsiriq 7

//class GameObject {
//public:
//	GameObject(const string& name) : name(name) {
//		// Common initialization for all game objects
//	}
//
//	void displayInfo() {
//		cout << "Name: " << name << "\n";
//	}
//
//private:
//	string name;
//};
//
//class Character : public GameObject {
//public:
//	Character(const std::string& name, int level, int exp) : GameObject(name), level(level), exp(exp) {
//	}
//
//	void displayInfoCharacter() {
//		displayInfo();
//		cout << "Level: " << level << "\n";
//		cout << "Experience: " << exp << "\n";
//	}
//
//private:
//	int level;
//	int exp;
//};
//
//int main() {
//
//	Character* w1 = new Character("AK-47", 5, 1000);
//	w1->displayInfoCharacter();
//	delete w1;
//}

#pragma endregion

#pragma endregion


