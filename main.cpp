/*  -----------------------------------------------------------------------
                                ! HOTEL MANAGER !
    Why?
     - Because I want to practice/reinforce OOP

    Design
     - Person Class
     - Hotel Class
       • Hotel Room Subclass
     
    -----------------------------------------------------------------------
*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Person {
    private:
        int    age_;
        string name_;
        string occupation_;
    
    public:
        int    getAge()        const { return age_;        }
        string getName()       const { return name_;       }
        string getOccupation() const { return occupation_; }

    Person(int age_, string name_, string occupation_) {
        // Initializing private members by passing value into args 
        this->age_        = age_;
        this->name_       = name_;
        this->occupation_ = occupation_;
    }
};

class Hotel {
    private:
        int    max_rooms_;
        bool   has_gym_, has_pool_, 
               has_buffet_, pet_friendly_;
        double price_;

    public:
        int    getMaxRooms()    const { return max_rooms_;    }
        bool   getHasGym()      const { return has_gym_;      }
        bool   getHasPool()     const { return has_pool_;     }
        bool   getHasBuffet()   const { return has_buffet_;   }
        bool   getPetFriendly() const { return pet_friendly_; }
        double getPrice()       const { return price_;        }


    // Regular Degular Constructor
    Hotel(int max_rooms_, double price_) {

        this->max_rooms_ = max_rooms_;
        this->price_     = price_;
    }

    // Commodities Constructor
    Hotel(int max_rooms_, bool has_gym_, bool has_pool_, bool has_buffet_, 
          bool pet_friendly, double price) {
        
        this->max_rooms_    = max_rooms_;
        this->has_gym_      = has_gym_;
        this->has_pool_     = has_pool_;
        this->has_buffet_   = has_buffet_;
        this->pet_friendly_ = pet_friendly_;
        this->price_        = price_;
    }
};

int main() {

    Hotel*  hiltonHotel = new Hotel(256, 69.99);
    Person* markJacob   = new Person(26, "Mark Jacob", "Designer");

    cout << markJacob->getOccupation() << endl;
    cout << hiltonHotel->getPetFriendly() << endl;

    return 0;
}


