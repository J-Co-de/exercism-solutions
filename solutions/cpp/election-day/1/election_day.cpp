#include <string>
#include <vector>

namespace election {

struct ElectionResult {

    std::string name{};
    int votes{};
};

// TODO: Task 1
// vote_count takes a reference to an `ElectionResult` as an argument and will
// return the number of votes in the `ElectionResult.
int vote_count(ElectionResult& person) {
    return person.votes;
}


void increment_vote_count(ElectionResult& person, int votes) {
    person.votes += votes;
}

ElectionResult& determine_result(std::vector <ElectionResult>& people){
    int newPresidentIndex = 0;
    for(int i = 1; i < people.size(); i++) {
        if(people[newPresidentIndex].votes < people[i].votes) {
            newPresidentIndex = i;
        }
    }
    people[newPresidentIndex].name = "President " + people[newPresidentIndex].name;
    return people[newPresidentIndex];
}}