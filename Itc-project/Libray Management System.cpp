#include<iostream>
#include<string>
using namespace std;
void menu()
{
	cout << "1: Add Book\n2: Display All Books\n3: Search Book(Linearly)";
	cout << "\n4: Sort Books(By ID)\n5: Search Book(Binary)\n";
	cout << "6: Show Most Expensive Book\n7: Show Cheapest Bool\n8: Show Average Book Price";
	cout << "\n9: Exit: ";
}
int main()
{
	int bookID[50];
	string bookName[50];
	string author[50];
	float price[50];
	int totalBooks = 0;
	char o;
	menu();
	cin >> o;
	while (o != '9')
	{

		switch (o)
		{
		case '1':
		{
			if (totalBooks == 50)
			{
				cout << "Max Limit has been reached"; break;
			}
			cout << "Enter Name: ";
			cin.ignore();
			getline(cin, bookName[totalBooks]);
			cout << "Enter Author Name: ";
			
			getline(cin, author[totalBooks]);
			cout << "Enter Book ID: ";
			cin >> bookID[totalBooks];
			cout << "Enter price: ";
			cin >> price[totalBooks];
			totalBooks++;
			break;
		}
		case '2':
		{
			if (totalBooks == 0)
			{
				cout << "No records available.";
				break;
			}
			else
			{

				cout << "\nBook ID No\tBook Name\tAuthor Name\tPrice\n--------------------------------" << endl;


				for (int i = 0; i < totalBooks; i++)
				{
					cout << bookID[i] << "\t" << bookName[i] << "\t" << author[i] << "\t" << price[i] << endl;
				}
				break;
			}
		}
		case '3':
		{
			if (totalBooks == 0)
			{
				cout << "No records available.";
				break;
			}
			else
			{
				int search, index;
				bool found = false;
				cout << "Enter Book ID to search: ";
				cin >> search;
				for (int i = 0; i < totalBooks; i++)
				{
					if (bookID[i] == search)
					{
						index = i;
						found = true; break;
					}
				}
				if (found)
				{
					cout << "\nBook ID No\tBook Name\tAuthor Name\tPrice\n--------------------------------" << endl;
					cout << bookID[index] << "\t" << bookName[index] << "\t" << author[index] << "\t" << price[index] << endl;
				}
				else
				{
					cout << "Not found";
				}
				break;
			}
		}
		case '4':
		{
			if (totalBooks == 0)
			{
				cout << "No records available.";
				break;
			}
			else
			{
				cout << "Sorting... " << endl;
				for (int i = 0; i < totalBooks - 1; i++)
				{
					for (int j = 0; j < totalBooks - 1 - i; j++)
					{
						if (bookID[j] > bookID[j + 1])
						{
							int temp_id = bookID[j];
							bookID[j] = bookID[j + 1];
							bookID[j + 1] = temp_id;

							float temp_pr = price[j];
							price[j] = price[j + 1];
							price[j + 1] = temp_pr;

							string temp_author = author[j];
							author[j] = author[j + 1];
							author[j + 1] = temp_author;

							string temp_bookName = bookName[j];
							bookName[j] = bookName[j + 1];
							bookName[j + 1] = temp_bookName;
						}
					}
				}
				break;
			}
		}
		case '5':
		{
			if (totalBooks == 0)
			{
				cout << "No records available.";
				break;
			}
			else
			{
				int search, index;
				cout << "Enter the Book ID to search: ";
				cin >> search;
				cout << "Searching (Binary)...";
				int start = 0, end = totalBooks - 1;
				int mid;
				bool found = false;
				while (start <= end)
				{
					mid = (start + end) / 2;
					if (bookID[mid] == search)
					{
						found = true;

						break;

					}
					else if (bookID[mid] > search)
					{
						end = mid - 1;
					}
					else { start = mid + 1; }
				}
				if (found)
				{
					cout << "\nBook ID No\tBook Name\tAuthor Name\tPrice\n--------------------------------" << endl;
					cout << bookID[mid] << "\t" << bookName[mid] << "\t"
						<< author[mid] << "\t" << price[mid] << endl;
				}
				else
				{
					cout << "Not found" << endl;
				}
				break;
			}
		}
		case '6':
		{
			if (totalBooks == 0)
			{
				cout << "No records available.";
				break;
			}
			else
			{
				float max = price[0];
				int index = 0;
				for (int i = 0; i < totalBooks; i++)
				{
					if (price[i] > max)
					{
						max = price[i]; index = i;
					}
				}
				cout << "Max Price of the book is: " << max << endl;
				cout << "\nBook ID No\tBook Name\tAuthor Name\tPrice\n--------------------------------" << endl;
				cout << bookID[index] << "\t" << bookName[index] << "\t"
					<< author[index] << "\t" << price[index] << endl;
				break;
			}
		}
		case '7':
		{
			if (totalBooks == 0)
			{
				cout << "No records available.";
				break;
			}
			else
			{
				float min = price[0];
				int index = 0;
				for (int i = 0; i < totalBooks; i++)
				{
					if (price[i] < min)
					{
						min = price[i]; index = i;
					}
				}
				cout << "Min Price of the book is: " << min << endl;
				cout << "\nBook ID No\tBook Name\tAuthor Name\tPrice\n--------------------------------" << endl;
				cout << bookID[index] << "\t" << bookName[index] << "\t"
					<< author[index] << "\t" << price[index] << endl;
				break;
			}
		}
		case '8':
		{
			if (totalBooks == 0)
			{
				cout << "No records available.";
				break;
			}
			else
			{
				float avg = 0, sum = 0;
				for (int i = 0; i < totalBooks; i++)
				{
					sum += price[i];
				}
				avg = sum / totalBooks;
				cout << "Average Price: " << avg << endl;
				break;
			}
		}
		case '9':
		{
			cout << "Exitting.." << endl;
			break;
		}
		default:
		{
			cout << "Invalid" << endl;
			break;
		}
		}
		cout << endl;
		menu();
		cin >> o;
	}

	return 0;

}