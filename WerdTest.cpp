/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, empty_guess) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("") );
}

TEST(WerdTest, empty_secret) {
  Werd game("");
  ASSERT_EQ( true, game.guess("") );
}

TEST(WerdTest, empty_secret_with_guess) {
  Werd game("");
  ASSERT_EQ( false, game.guess("Secret") );
}

TEST(WerdTest, two_letter_off) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("SeCrets") );
}

TEST(WerdTest, one_letter_off) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Secre") );
}

TEST(WerdTest, contained_guess) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Secrets") );
}

TEST(WerdTest, correct_guess_with_trailing_whitespace) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Secret ") );
}

TEST(WerdTest, number_guess_same_length) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("123456") );
}

TEST(WerdTest, empty_guess_with_secret_space) {
  Werd game(" ");
  ASSERT_EQ( false, game.guess("") );
}

TEST(WerdTest, distance_equal) {
  Werd game("Secret");
  ASSERT_EQ( 0, game.distance("Secret") );
}

TEST(WerdTest, distance_over) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("Secretcy") );
}

TEST(WerdTest, distance_under) {
  Werd game("Secre");
  ASSERT_EQ( 5, game.distance("Secret") );
}

TEST(WerdTest, distance_same_word_case_diff) {
  Werd game("Secret");
  ASSERT_EQ( 0, game.distance("SECRET") );
}