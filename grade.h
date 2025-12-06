void addScore();
void modifyScore();
void deleteScore();
void queryScore();
void tongjiScore();

typedef struct Student{
    char id[20];
    float ChineseScore;
    float MathScore;
    float EnglishScore;
    float PhysicsScore;
    float ChemistryScore;
    float BiologyScore; 
    float HistoryScore;
    float GeographyScore;
    float PoliticsScore;
    float PEScore;
}Student;