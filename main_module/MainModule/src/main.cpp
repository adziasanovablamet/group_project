#include <iostream>
#include <pqxx/pqxx>

#include "ResourceUsers.h"
#include "ResourceCourse.h"
#include "ResourceQuestions.h"
#include "ResourceTests.h"
#include "ResourceAnswers.h"
#include "ResourceAttempt.h"

int main()
{
    pqxx::connection connectionObject("host=localhost port=5432 dbname=test2 user=postgres password =0000");
    ResourceUsers users(connectionObject);
    std::cout << users.get_name(1);
}