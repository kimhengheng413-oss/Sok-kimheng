#include <iostream>
using namespace std;

class Movie{
    private :
    	string movieName;
    	int rating;
      
    public :
    	void setMovieName(string movieName){
    		this->movieName = movieName;
		}
    	void setRating(int reting){
			if(rating<10 && rating>1){ 

		}else{
			this->rating = rating;

			}
		}
		string getMovieName(){
			return movieName;
		}
		int getRating(){
			return rating;
		}

};

int main(){ 
	Movie mo;
	mo.setMovieName("mmmmmm");
	mo.setRating(1212);

	cout<<"MovieName :"<<mo.getMovieName()<<endl;
	cout<<"Rating :"<<mo.getRating()<<endl;
    
    
   

    return 0;
}