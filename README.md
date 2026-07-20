# mini_db

A tiny in-memory, SQL-like database engine written in C++. It runs as an interactive REPL where you create tables, insert rows, and query them back — all stored in memory for the duration of the session.

## Build

```
g++ -std=c++17 -Iinclude src/*.cpp -o mini_db
```

## Run

```
./mini_db
```

## Commands

| Command | Example | Description |
|---|---|---|
| `HELP` | `HELP` | Show available commands |
| `CREATE TABLE <name>` | `CREATE TABLE USERS` | Create a new table |
| `SHOW` | `SHOW` | List all table names |
| `DROP TABLE <name>` | `DROP TABLE USERS` | Delete a table |
| `INSERT INTO <name> <values...>` | `INSERT INTO USERS Lenue Hodges` | Insert a row of space-separated values |
| `SELECT FROM <name>` | `SELECT FROM USERS` | Print all rows in a table |
| `EXIT` | `EXIT` | Quit the program |

## Example session

```
MINI DB> CREATE TABLE USERS
Table USERS created successfully.
MINI DB> INSERT INTO USERS Lenue Hodges
Row inserted successfully into table USERS
MINI DB> SELECT FROM USERS
Lenue Hodges
MINI DB> EXIT
```

## Project structure

```
include/    Header files (Database, Table, Row)
src/        Implementation files and main entry point
```

## Status

Early-stage learning project. Rows are stored as plain strings with no typed columns or schema validation yet.
