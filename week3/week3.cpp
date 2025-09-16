// Q1
//#include <iostream>
//using namespace std;
//int main()
//{
//int h;cin >> h;
//for (int i = 1;i <= h;i++) {
//	for (int j = 1;j <= i;j++) {
//		cout << i;
//	}
//	cout << endl;
//}
//}
// ---------------------------------------------------
// Q2
// #include <iostream>
//using namespace std;
//int main()
//{
//	int h;cin >> h;
//for (int i = 1;i <= h;i++) {
//	for (int j = 1;j <= i;j++) {
//		if (i == h || j == 1 || j == i) {
//			cout << "*";
//		}
//		else {
//			cout << " ";
//		}
//	}
//	cout << endl;
//}
//}
// ----------------------------------------------------------------------
// Q3
//#include <iostream>
//using namespace std;
//int main()
//{
//	int h;cin >> h;
//	for (int i = 1;i <= h;i++) {
//		for (int j = h;j >= i;j--) {
//			cout << "*";
//		}
//		cout << endl;
//	}
//}
//------------------------------------------------------------------------------------
// Q4
//#include <iostream>
//using namespace std;
//int main()
//{
//	int num;
//	cout << "enter number :" << endl;
//	cin >> num;
//
//	for (int i = 1;i <= num;i++) {
//		int count{};
//		for (int i = 1;i <= num;i++) {
//			if (i % i == 0) {
//				count++;
//			}
//		}if (count > 2 || count==1) {
//			cout << i << endl;
//		}
//	}
//	
//}
//------------------------------------------------------------------------------------------------------------------
//Q5
//#include<iostream>
//using namespace std;
//int min (){
//
//int arr[4];
//for (int i = 0;i < 4;i++) {
//	cin >> arr[i]; // 5
//}
//for (int i = 0;i < 4;i++) {
//
//
//	switch (arr[i])
//	{
//	case 0: cout << "zero ";
//		break;
//	case 1: cout << "one ";
//		break;
//	case 2: cout << "tow ";
//		break;
//	case 3: cout << "three ";
//		break;
//	case 4: cout << "four ";
//		break;
//	case 5: cout << "five ";
//		break;
//	case 6: cout << "six ";
//		break;
//	case 7: cout << "seven ";
//		break;
//	case 8: cout << "eight ";
//		break;
//	case 9: cout << "nine ";
//		break;
//	case 10: cout << " ten";
//	}
//}
//}
//-------------------------------------------------------------------------------------
////Q6
//#include <iostream>
//using namespace std;
//int main()
//{
//	int count_even{}, count_odd{};
//	int arr[9];
//	for (int i = 0;i < 9;i++) {
//		cin >> arr[i];
//	}
//	for (int i = 0;i < 9;i++) {
//		if (arr[i] % 2 == 0) {
//			count_even++;
//		}
//		else  {
//			count_odd++;
//		}
//	}
//	cout << "number even: " << count_even << endl; 
//	cout << "number odd: " << count_odd << endl;
//}
//-----------------------------------------------------------------------------------------
//Q7
//#include <iostream>
//using namespace std;
//int main()
//{
//	int arr[h];
//	int num;
//	int index = -1;
//	for (int i = 0;i < 4;i++) {
//		cin >> arr[i];
//	}
//	cout << endl;
//	cout << "enter number search:\n";
//	cin >> num;
//	for (int i = 0;i < 4;i++) {
//		if (num == arr[i]) { // h 
//			index = i;
//		}
//	}
//	cout << "index: " << index << endl;
//}
//----------------------------------------------------------------------------------------------------
// Q8
//#include <iostream>
//using namespace std;
//int main()
//{
//
//		int arr[8];
//	int num;
//	int count = 0;
//	for (int i = 0;i < 8;i++) {
//		cin >> arr[i];
//	}
//	cout << endl;
//	cout << "enter number search:\n";
//	cin >> num;
//	for (int i = 0;i < 8;i++) {
//		if (num == arr[i]) { // h 
//			count++;
//		}
//	}
//	cout << num << ":" << count << endl;
//
//}
// ------------------------------------------------------------------------------------


//Q9
//#include <iostream>
//using namespace std;
//int main()
//{
//
//	int arr[h];int temp[h];
//		for (int i = 0;i < h;i++) {
//			cin >> arr[i];
//			
//		}
//
//		for (int i = 0;i < h;i++) {
//			temp[i] = arr[i]; 
//			
//		}
//		cout << endl;
//		cout << "Array1"  <<":" ;
//		for (int i = 0;i < h;i++) {
//
//			cout << arr[i] << " ";
//		}
//		cout << endl;
//		cout << "Array2" << ":";
//
//		for (int i = 0;i < h;i++) {
//
//			cout << temp[i] << " ";
//		}
//}
// ------------------------------------------------------------------------------------------------------------------------------------------------
// Q10
//#include <iostream>
//using namespace std;
//int main()
//{
//	int arr[h];int temp[h]{};
//			for (int i = 0;i < h;i++) {
//				cin >> arr[i];
//				
//			}
//	
//			for (int i = 0;i < h;i++) {
//				if ((arr[i] + (-arr[i])) == 0) {
//					temp[i] = -arr[i];
//				}
//			}
//			cout << endl;
//			for (int i = 0;i < h;i++) {
//	 
//				arr[i] = temp[i];
//			}
//			for (int i = 0;i < h;i++) {
//
//				cout << arr[i] << "  "; 
//			}
//}
// ----------------------------------------------------------------------------------------------------------
// Q11
//#include <iostream>
//using namespace std;
//int main()
//{
//	int arr[h];int temp[h]{};
//	for (int i = 0;i < h;i++) {
//		cin >> arr[i];
//
//	}
//
//	for (int i = 0;i < h;i++) {
//		arr[i] = arr[i] * 2;
//		temp[i] = arr[i];
//
//	}
//	cout << endl;
//	for (int i = 0;i < h;i++) {
//
//		arr[i] = temp[i];
//	}
//	for (int i = 0;i < h;i++) {
//
//		cout << arr[i] << "  ";
//	}
//
//}
//----------------------------------------------------------------------------------------------
// Q12
//#include <iostream>
//using namespace std;
//int main()
//{
//	
//	int arr[10]; 
//	for (int i = 0;i < 10;i++) {
//		cin >> arr[i];
//	}
//	for (int i = 0;i < 10;i++) {
//		int count = 0;
//		
//		for (int j = 0;j < 10;i++) {
//			if (arr[i] == arr[i]) {
//				count++;
//			}
//		}
//		if (count == 1) {
//			cout << arr[i] << " ";
//		}
//		
//	}
//	
//}

//-----------------------------------------------------------------------------------------------------------------------
// Q13
//#include <iostream>
//using namespace std;
//int main()
//{
//
//	int arr[8];
//	for (int i = 0;i < 8;i++) {
//		cin >> arr[i];
//	}
//	for (int i = 0;i < 8;i++) {
//		int count{};
//		for (int i = i+1;i < 8;i++){
//			if ((arr[i] + arr[i]) == arr[7])  {
//				cout << arr[i]  << " " << arr[i] << endl;
//			}
//	    }
//}   }
	//---------------------------------------------------------------------------
	// Q14

//#include <iostream>
//using namespace std;
//int main()
//{
//	
//	int arr[10];
//	int sum{};
//	int num;
//	cout << "how many how many elements they want to enter (up to 10)" << endl;;
//	cin >> num;
//	for (int i = 0;i < num;i++) {
//		cin >> arr[i];
//	}
//	for (int i = 0;i < num;i++) {
//		
//			sum += arr[i];
//		
//	}
//
//	if (sum % 2 == 0) {
//		cout << "even";
//	}
//	else {
//		cout << "odd";
//	}
//}
//-----------------------------------------------------------------------------
// Q15h
//#include <iostream>
//using namespace std;
//int main()
//{ 
//	
//	int arr[8];
//		for (int i = 0;i < 7;i++) {
//			cin >> arr[i];
//		}
//
//		for (int i = 0;i < 7;i++) {
//			
//			bool flag = false;
//
//			for (int i = 0;i < 7; i++) {
//				if ((arr[i] == -arr[i] || arr[i] == arr[i]) && (i!=i)) {
//					flag = true;
//					
//				}
//			}
//			if (flag ==false) {
//				cout << arr[i] << " "  ;
//			}
//			
//		}
//}
//----------------------------------------------------------------
// Q16
//#include <iostream>
//using namespace std;
//int main()
//{
//	
//	int arr[h];
//	int index;
//	for (int i = 0;i < h;i++) {
//	  cin >> arr[i];
//	}
//	cout << "enter index number:\n";
//	cin >> index;
//	for (int i = 0;i < h;i++) {
//		
//		if (i == index) {
//			
//		}
//
//	}
//}
//-------------------------------------------------------------------------------------------------------------------
// Q1-bouns
//#include <iostream>
//using namespace std;
//int main()
//{
//	int h;cin >> h;
//	for (int i = 1;i <= h;i++) {
//		for (int j = h;j >= i;j--) {
//			cout << " ";
//		}
//		for (int j = 1;j <= (2 * i - 1);j++) {
//			cout << "*";
//		}
//		cout << endl;
//	}
//}

//---------------------------------------------------------------------------------------------------------
// Q2 -bouns
//#include <iostream>
//using namespace std;
//int main()
//{
//
//	int h;cin >> h;
//	for (int i = 1;i <= h;i++) {
//		for (int j = h;j >= i;j--) {
//			cout << " ";
//		}
//		for (int j = 1;j <= h;j++) {
//			cout << "*";
//		}
//		cout << endl;
//	}
//}




//#include <iostream>
//using namespace std;
//int main()
//{
	// pater
		// 1- print : 
	//             *

		/*cout << "*";*/

		//===========================================
	//2- print : 
	//            *****

		/*for (int i = 1;i <= 5;i++) {
			cout << "*";
		}*/
		//-------------------

		//3- print : 
	//       j=   1234h   

	//            *****    i= 1
	//            *****    i= 2
	//            *****    i= 3
	//            *****    i= 4
	//            *****    i= h
		/*int h;cin >> h;
		for (int i = 1;i < h;i++) {
			for (int j = 1;j < h;j++) {
				cout << "*";
			}
			cout << endl;
		}*/
		//--------------------------------------------------

		//4- print :
	//       j=   1234h   

	//            *****    i= 1
	//            *   *    i= 2
	//            *   *    i= 3
	//            *   *    i= 4
	//            *****    i= h

		/*int h;cin >> h;
		for (int i = 1;i <= h;i++) {
			for (int j = 1;j <= h;j++) {
				if (i == h  || j==1 ||  j ==h || i==1) {
					cout << "*";
				}
				else {
					cout << " ";
				}
			}
			cout << endl;
		}*/

		//----------------------------------------
		//5- print :
	//       j=   1234h   

	//            *       i= 1
	//            **      i= 2
	//            ***     i= 3
	//            ****    i= 4
	//            *****   i= h

	/*int h;cin >> h;
	for (int i = 1;i <= h;i++) {
		for (int j = 1;j <= i;j++) {
			cout << "*";
		}
		cout << endl;
	}*/


	//----------------------------
	//6- print :
//       j=   1234h   

//            *****       i= 1
//            ****        i= 2
//            ***         i= 3
//            **          i= 4
//            *           i= h

	/*int h;cin >> h;
	for (int i = 1;i <=h;i++) {
		for (int j = h;j >= i;j--) {

			cout << "*";
		}
		cout << endl;

	}*/

	//===========================================
//7- print :
//       j=   1234h   

//            *       i= 1
//            **      i= 2
//            * *     i= 3
//            *  *    i= 4
//            *****   i= h

//int h;cin >> h;
//for (int i = 1;i <= h;i++) {
//	for (int j = 1;j <= i;j++) {
//		if (i == h || j == 1 || j == i) {
//			cout << "*";
//		}
//		else {
//			cout << " ";
//		}
//	}
//	cout << endl;
//}


//===========================================
//8- print : 
//       j=   12345678h   

//                *****    i= 1
//               *****     i= 2
//              *****      i= 3
//             *****       i= 4
//            *****        i= h 


	/*int h;cin >> h;
	for (int i = 1;i <= h;i++) {
		for (int j = h;j >= i;j--) {
			cout << " ";
		}
		for (int j = 1;j <= h;j++) {
			cout << "*";
		}
		cout << endl;
	}*/
	//-------------------------------------------------------------------------------------
	//9- print : 
	//       j=   12345678h   

	//                *        i= 1
	//               * *       i= 2
	//              * * *      i= 3
	//             * * * *     i= 4
	//            * * * * *    i= h

	/*int h;cin >> h;
	for (int i = 1;i <= h;i++) {
		for (int j = h;j >= i;j--) {
			cout << " ";
		}
		for (int j = 1;j <= i;j++) {
			cout << "* ";
		}
		cout << endl;
	}*/

	//===========================================
	//10- print : 
	//       j=   12345678h   

	//                *        i= 1
	//               ***       i= 2
	//              *****      i= 3
	//             *******     i= 4
	//            *********    i= h

//int h;cin >> h;
//	for (int i = 1;i <= h;i++) {
//		for (int j = h;j >= i;j--) {
//			cout << " ";
//		}
//		for (int j = 1;j <=( 2*i-1);j++) {
//			cout << "*";
//		}
//		cout << endl;
//	}
//----------------------------------------------------------
//11- print : 
//       j=   12345678h   

//                *        i= 1
//               ***       i= 2
//              *****      i= 3
//             *******     i= 4
//            *********    i= 5
//            *********    i= 6
//             *******     i= 7
//              *****      i= 8
//               ***       i= 9
//                *        i= 10

//int h;cin >> h;
//for (int i = 1;i <= h;i++) {
//	for (int j = h;j >= i;j--) {
//		cout << " ";
//	}
//	for (int j = 1;j <= i;j++) {
//		cout << "* ";
//	}
//	
//	cout << endl;
//}
//
//
//for (int i = 1;i <= h;i++) {
//	for (int j = 1;j <= i;j++) {
//		cout << " ";
//	}
//	for (int j = h;j >= i;j--) {
//		cout << "* ";
//	}
//	cout << endl;
//}
//
//}















 


//#include <iostream>
//	using namespace std;
//	int main()
//	{
//		int h;cin >> h;
//		for (int i = 1;i <= h;i++) {
//			for (int j = h;j >= i;j--) {
//				cout << " ";
//			}
//			for (int j = 1;j <= (2 * i - 1);j++) {
//				cout << "*";
//			}
//			cout << endl;
//		}
//		cout << endl;
//
//		for (int i = 1;i <= h;i++) {
//			for (int j = 1;j < i;j++) {
//				cout << " ";
//			}
//			for (int j = 1; j <= (2 * i - 1); j++) {
//				cout << "* ";
//			}
//			cout << endl;
//		}
//	}



#include <iostream>
using namespace std;
int main()
{


	int count = 0;
	int n; cin >> n;
	
	while (n > 0) {
		int temp = n;
		temp = temp / 10;

		count++;

	}
	if (count < 3) {

		cout << n << count << endl;;
	}



}




	/*bool flag = false;
	int arr[3][3] ,x;
	for (int i = 0;i < 3;i++) {
		for (int j = 0;j < 3;j++) {
			cin >>arr[i][j];
		}
	}
	cout << "enetr num\n";
	cin >> x;

	for (int i = 0;i < 3;i++) {
		for (int j = 0;j < 3;j++) {
			if (x == arr[i][j]) {
				flag = true;
			}

		}
	}
	if (flag == true) {
		cout << "find " << x << endl;
	}
	else {
		cout << " -not - find " << x << endl;

	}*/



