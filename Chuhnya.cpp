
#include <iostream>
#include <winsqlite/winsqlite3.h>
using namespace std;

int main() 
{
	sqlite3* db;
	sqliete3_stmt* stmt; 
	int rc = sqlite3_open("example.db", &db);
	if (rc != SQLITE_OK)
	{
		cout << "Error" << endl;
		return 1;
	}

	const char* sql = "CREATE TABLE IF NOT EXISTS users ("
	"id INTEGER PRIMARY KEY AUTOINCREMENT,";
	"name TEXT NOT NULL,";
	"age INTEGER,";
	"email TEXT UNIQUE);";

	rc = sqlite3_exec(db, createTable, nullptr, nullptr, nullptr);

	string name = "Alex";

	const char* insertSql = "INSERT INTO users(name, email, age) VALUES (?, ?, ?)"

	rc = sqlite3_prepare_v2(db, Sql, -1, &stmt, nullptr);



	int callback(void*, int argc, char** argv, char**)
	{
		for (int i = 0; i < argc; i++)
		{
			cout << (argv[i]:"NULL") << " ";
		
			cout << endl;
			return 0;
	}

		const char* slectSql = "SELECT AVG(salary) * FROM emploeys;";

	sqlite3_close(db);
}
