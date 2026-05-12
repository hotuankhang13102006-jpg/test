#include <iostream>
#include <cstring>
using namespace std;
#include<string>
struct ROOM
{
	short roomNumber;
	string roomClassify;
	short roomStatus;
	string tenant;
};
struct NODE
{
	ROOM data;
	NODE* pNext;
};
typedef NODE* LIST;
NODE* create_node( ROOM room)
{
	NODE* p new NODE;
	if (p == NULL)
	return NULL;
	p->data = room;
	p->pNext = NULL;
	return p;
}
void create_list(LIST &l)
{
	l = NULL;
}
void add_tail(LIST &l, ROOM room)
{
	NODE* p = create_node(room);
	if (l == NULL)
	l = p;
	else
	{
		NODE* Q = l;
		while (Q->pNext != NULL)
		Q = Q->pNext;
		Q->pNext = p;
	}
}
void init(LIST &l)
{
	for (short i = 1; i <= 10; i++)
	{
		ROOM room;
		if (i <=2)
		room.roomClassify = "RR";
		else
		{
			if (i <= 5)
			room.roomClassify = "DB";
			else
			room.roomClassify = "TC";
		}
		room.roomNumber = i;
		room.roomStatus = 0;
		room.tenant = "Empty";
		add_tail(l, room);
	}
}
void out_one_room(ROOM room)
{
	cout << room.roomNumber << " " << room.roomClassify << " "
	<< room.roomStatus << " " <<
	room.tenant << endl;
}
void standard(string &str)
void check_in(LIST l)
{
	ROOM room;
	string classify_room;
	do
	{
		cout << "Enter the room classify: ";
		getline(cin, classify_room);
		standard(classify_room);
		if (classify_room != "RR" && classify_room != "DB" && classify_room != "TC")
		cout << "Re_enter the room classify" << endl;
		
	} while (classify_room != "RR" && classify_room != "DB" && classify_room != "TC");
	NODE* Q = l;
	while (Q != NULL)
	{
		if (Q->data.roomClassify == classify_room && Q->data.roomStatus==0)
		output_one_room(Q->data);
		Q = Q->pNext;
	}
	short num;
	cout << "Enter the room number: ";
	cin >> num;
	cin.ignore();
	Q = 1;
	while (Q!=NULL)
	{
		if (Q->data.roomNumber == num&&Q->data.roomStatus == 0 &&
		    Q->data.roomClassify == classify_room)
		    {
		    	Q->data.roomStatus = 1;
		    	string name;
		    	cout << "Enter the name: ";
		    	getline(cin, name);
		    	Q->data.tenant = name;
			}
			Q = Q->pNext;
	}
}
void check_out(LIST l)
{
	short num;
	cout << "Enter the room number: ";
	cin >> num;
	NODE* Q = l;
	while (Q != NULL)
	{
		if (Q->data.roomNumber == num)
		{
			Q->data.roomStatus = 0;
			Q->data.tenant = "Empty" ;
			break;
		}
		Q = Q->pNext;
	}
}
void menu()
{
	LIST l;
	create_list(l);
	init(l);
}
