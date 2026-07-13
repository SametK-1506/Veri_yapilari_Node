#include <iostream>
using namespace std;

class Node {
public:
	int deger;
	Node* next;
	
	Node(int deger) {
		this->deger = deger;
		next = NULL;
	}

	
};

class Linked_List {
private:
	Node* head;
	Node* tail;
	int count;
public:
	Linked_List(int deger) {
		Node* node = new Node(deger);
		tail = node;
		head = node;
		count = 1;

	}
	~Linked_List() {
		cout << "DESTRUCTOR FUCTION";
		Node* temp = head;
		while (head != NULL) {
			head = head->next;
			delete temp;
			temp = head;

		}

	}
	void sonaEkle(int deger) {
		Node* yeniNode = new Node(deger);
		if (count == 0) {
			head = yeniNode;
			tail = yeniNode;

		}
		else
		{
			tail->next = yeniNode;
			tail = yeniNode;
			
		}
		count++;
		
	}
	void goster() {
		cout << "SHOW"<<endl;
		Node* temp = head;         //BAK BOYLE BIRSEY YAZDIM !
		while (temp!=NULL) {
			cout << temp->deger << endl;
			temp = temp->next;
		}

	}
	void getCount() {
		cout << count<<endl;
	}
	void headGoster() {
		if (head != NULL) {
			cout << head->deger;
		}
		else
		{
			cout << "HEAD BOS!!" << endl;
		}
	
	}
	void tailGoster() {
		if (tail != NULL)
		{
			cout << tail->deger;
		}
		else
		{
			cout << "TAIL BOS!!" << endl;
		}
	
	}
	void sondanSil() {
		int i = 0;
		Node* temp=head;
		for (i; count - 1;i++) {
			temp = temp->next;
	  }
		temp->next = NULL;
		delete tail;
		tail = temp;
		//delete temp;  bunu silmiyomuþuz bu adresi faaln deðil direkt iþaret ettiði yeri siliyomuþ zaten bu da pointer olduðu için  BELLEKDE YER DE KAPLAMIYOMUÞ HARBÝDEN LAN NÝYE SÝLDÝM BEN BUNU
		count--;
	}


};
int main() {

	Linked_List* list_1 = new Linked_List(12);
	list_1->sonaEkle(25);
	list_1->getCount();
	list_1->goster();
	delete list_1;
	return 0;
}
