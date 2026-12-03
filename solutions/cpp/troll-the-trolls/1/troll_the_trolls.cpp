#include <iostream>
namespace hellmath {

    enum class AccountStatus {
        troll,
        guest,
        user,
        mod
    };
   
    enum class Action {
        read,
        write,
        remove
    };


    bool display_post(AccountStatus poster, AccountStatus viewer) {
        if(poster == AccountStatus::troll) {
            return poster == viewer;
        }
        return true;
    }

    bool permission_check(Action action, AccountStatus accountStatus) {
        switch(accountStatus) {
            case AccountStatus::troll:
            case AccountStatus::user:
                if(action == Action::read || action == Action::write) {
                  return true;
                }
                return false;
            case AccountStatus::guest:
                if(action == Action::read) {
                    return true;
                }
                return false;
            default:
                return true;
        }
    }
    bool valid_player_combination(AccountStatus accountStatus, AccountStatus otherAccountStatus)     {
       switch(accountStatus){
           case AccountStatus::troll:
               if(otherAccountStatus == AccountStatus::troll){
                   return true;
               }
               return false;
           case AccountStatus::guest:
               return false;
           case AccountStatus::mod:
           case AccountStatus::user:
               if(otherAccountStatus == AccountStatus::user || otherAccountStatus == AccountStatus::mod){
                   return true;
               }
               return false;
           default:
               break;
       }
       switch(otherAccountStatus){
           case AccountStatus::troll:
               if(accountStatus == AccountStatus::troll){
                   return true;
               }
               return false;
           case AccountStatus::guest:
               return false;
           case AccountStatus::mod:
           case AccountStatus::user:
               if(otherAccountStatus == AccountStatus::user || otherAccountStatus == AccountStatus::mod){
                   return true;
               }
               return false;
           default:
               return false;
       }
    }
    bool has_priority(AccountStatus accountStatus, AccountStatus otherAccountStatus) {
        if(accountStatus == otherAccountStatus) {
            return false;
        }
        switch(accountStatus) {
            case AccountStatus::mod:
                return true;
            case AccountStatus::user:
                if(otherAccountStatus != AccountStatus::mod) {
                    return true;
                }
                return false;
            case AccountStatus::guest:
                if(otherAccountStatus != AccountStatus::mod && otherAccountStatus != AccountStatus::user) {
                    return true;
                }
                return false;
            default:
                return false;
        }
    }
}
