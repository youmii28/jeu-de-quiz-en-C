#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <windows.h>
#include <stdbool.h>
#define SIZE 500
#define max_players 100

/*dans cette partie et pour avoir un ensemble de question dont on va demarrer le jeu avec elle,Une base de donnees doit etre cr��*/
/*DEBUT DE DECLARATION BDD*/
int tab[SIZE];

typedef struct
{
    char name[100];
    int score;
}Score_joueur;

Score_joueur scores[max_players];
int score_count = 0; // compteur de la structure de Score Joueur
char player_name[50]; // affecation global du nom du joueur


typedef struct bd
{
    /*Dans cette partie,on va fixer chaque question selon 4 options,l'une de ces 4 options est la reponse correcte (c'est pour cela,dans les fonctions suivants on va fixer les reponses correctes seulement vues et editees par le developpeur ET NON LE JOUEUR)*/
    char question[400];
    char option1[400];
    char option2[400];
    char option3[400];
    char option4[400];
    int correct_answer;
}Database;
Database ft[400]; // base de donnees de football
Database ct[400]; // base de donnees de culture
Database hs[400]; // base de donnees de histoire
/*FIN DE DECLARATION BDD*/
int question_count = 40;
/*CES DEUX FONCTIONS SONT FAITES POUR FAIRE UNE UNICITE DES QUESTION POUR NE PAS AVOIR LA MEME QUESTION LORS DE LANCEMENT DE JEU TOUJOURS ET D'UNE AUTRE PART ON A UTILISE LA FONCTION RANDOM POUR AUSSI AVOIR DES QUESTIONS ALEATOIRE */
int random_func(int n)
{
    return rand() % n;
}
void system_config()
{
   system("color F0");
}

bool unique(int x, int compt)
{
    for (int i = 0; i < compt; i++)
        {
            if (tab[i] == x)
            {
                return false;
            }
        }
    return true;
}
/*FIN DES FUNCTIONS*/
/*DEBUT DE DECLARATION DES QUESTIONS ALLANT DE LA DIFFICULTE EASY JUSQU'AU HARD + LES REPONSES AFIN D'AVOIR UN JEU PRECIS*/
void BDD_Foot();

void BDD_Foot()
{
    //----------------QUESTIONS---------------------------
    // --- QUESTIONS (Easy 0-15) ---
    strcpy(ft[0].question,"Who won the FIFA World Cup in 2018?");
    strcpy(ft[1].question,"Which country hosted the 2014 FIFA World Cup?");
    strcpy(ft[2].question,"Which player has won the most Ballon d'Or awards?");
    strcpy(ft[3].question,"Which club has the most UEFA Champions League titles?");
    strcpy(ft[4].question,"Which country won the first FIFA World Cup in 1930?");
    strcpy(ft[5].question,"Which Premier League team got 100 points in the 2017/2018 season?");
    strcpy(ft[6].question,"Who is the all-time top scorer for the England national team?");
    strcpy(ft[7].question,"Which club is nicknamed 'The Gunners'?");
    strcpy(ft[8].question,"Which country hosted the 2010 FIFA World Cup?");
    strcpy(ft[9].question,"Who scored the winning goal for Spain in the UEFA Euro 2008 final?");
    strcpy(ft[10].question,"Which team is known as 'The Red Devils'?");
    strcpy(ft[11].question,"Who scored a famous 'Hand of God' goal in 1986?");
    strcpy(ft[12].question,"Which player won the Ballon d'Or in 2013?");
    strcpy(ft[13].question,"Which club did Cristiano Ronaldo join in 2009 from Manchester United?");
    strcpy(ft[14].question,"Who is the Premier League's all-time top scorer?");
    strcpy(ft[15].question,"Which nation has won the most Euros as of 2025?");
    // --- QUESTIONS (Medium 16-27) ---
    strcpy(ft[16].question,"Who scored the fastest hat-trick in Premier League history?");
    strcpy(ft[17].question,"Which club won the treble (league, domestic cup, Champions League) in 1999?");
    strcpy(ft[18].question,"Which player scored the 'Goal of the Century' against England in 1986?");
    strcpy(ft[19].question,"Which team won the UEFA Champions League in 1992-93, the first season of the rebranded competition?");
    strcpy(ft[20].question,"Who is the youngest player to score in a World Cup tournament (as of 2025)?");
    strcpy(ft[21].question,"Which manager led Leicester City to the Premier League title in 2015-16?");
    strcpy(ft[22].question,"Which nation beat Brazil in the 2002 World Cup quarter-finals?");
    strcpy(ft[23].question,"Which club did Zinedine Zidane manage to three consecutive Champions League titles?");
    strcpy(ft[24].question,"Who scored the winning penalty for Italy in the Euro 2020 final shootout?");
    strcpy(ft[25].question,"Which club holds the record for the most consecutive league titles in Europe's top five leagues (as of 2025)?");
    strcpy(ft[26].question,"Which player has the most international goals in men's football history (as of 2025)?");
    strcpy(ft[27].question,"Which country won the Copa America in 2019?");
    // --- QUESTIONS (Very Hard 28-39) ---
    strcpy(ft[28].question,"Which player scored 4 goals in the 1960 European Cup final as Real Madrid beat Eintracht Frankfurt 7-3?");
    strcpy(ft[29].question,"Which club won the Inter-Cities Fairs Cup in 1968, the predecessor to the UEFA Cup?");
    strcpy(ft[30].question,"Who scored a hat-trick in the 1966 World Cup final for England?");
    strcpy(ft[31].question,"Which country did Johan Cruyff represent at the international level?");
    strcpy(ft[32].question,"Which manager won the European Cup with Nottingham Forest in 1979 and 1980?");
    strcpy(ft[33].question,"Which club did Eusebio spend the majority of his career with?");
    strcpy(ft[34].question,"Which player scored the last goal for Brazil in the 1970 World Cup final?");
    strcpy(ft[35].question,"Which club won the Cup Winners' Cup in 1991-92?");
    strcpy(ft[36].question,"Who scored the decisive goal for Greece in the Euro 2004 final against Portugal?");
    strcpy(ft[37].question,"Which African nation reached the quarter-finals of the FIFA World Cup in 1990?");
    strcpy(ft[38].question,"Which club did Marco van Basten play for when he won the Ballon d'Or in 1988?");
    strcpy(ft[39].question,"Which goalkeeper saved three penalties in the 1976 European Championship final shootout (for Czechoslovakia)?");
    //----------------------OPTIONS----------------------

    //------------------------OPTIONS 1----------------------------------------
    // --- OPTION1 (Easy 0-15) ---
    strcpy(ft[0].option1,"France");
    strcpy(ft[1].option1,"Brazil");
    strcpy(ft[2].option1,"Cristiano Ronaldo");
    strcpy(ft[3].option1,"AC Milan");
    strcpy(ft[4].option1,"Brazil");
    strcpy(ft[5].option1,"Manchester United");
    strcpy(ft[6].option1,"Wayne Rooney");
    strcpy(ft[7].option1,"Chelsea");
    strcpy(ft[8].option1,"South Africa");
    strcpy(ft[9].option1,"Andres Iniesta");
    strcpy(ft[10].option1,"Liverpool");
    strcpy(ft[11].option1,"Gary Lineker");
    strcpy(ft[12].option1,"Cristiano Ronaldo");
    strcpy(ft[13].option1,"Real Madrid");
    strcpy(ft[14].option1,"Thierry Henry");
    strcpy(ft[15].option1,"Germany");
    // --- OPTION1 (Medium 16-27) ---
    strcpy(ft[16].option1,"Sadio Mane");
    strcpy(ft[17].option1,"AC Milan");
    strcpy(ft[18].option1,"Gary Lineker");
    strcpy(ft[19].option1,"AC Milan");
    strcpy(ft[20].option1,"Pele");
    strcpy(ft[21].option1,"Claudio Ranieri");
    strcpy(ft[22].option1,"England");
    strcpy(ft[23].option1,"Juventus");
    strcpy(ft[24].option1,"Jorginho");
    strcpy(ft[25].option1,"Juventus");
    strcpy(ft[26].option1,"Cristiano Ronaldo");
    strcpy(ft[27].option1,"Brazil");
    // --- OPTION1 (Very Hard 28-39) ---
    strcpy(ft[28].option1,"Alfredo Di Stefano");
    strcpy(ft[29].option1,"Leeds United");
    strcpy(ft[30].option1,"Geoff Hurst");
    strcpy(ft[31].option1,"Belgium");
    strcpy(ft[32].option1,"Brian Clough");
    strcpy(ft[33].option1,"Benfica");
    strcpy(ft[34].option1,"Tostao");
    strcpy(ft[35].option1,"Manchester United");
    strcpy(ft[36].option1,"Angelos Charisteas");
    strcpy(ft[37].option1,"Nigeria");
    strcpy(ft[38].option1,"Ajax");
    strcpy(ft[39].option1,"Ivo Viktor");


    //------------------------OPTIONS 2----------------------------------------
    // --- OPTION2 (Easy 0-15) ---
    strcpy(ft[0].option2,"Croatia");
    strcpy(ft[1].option2,"Russia");
    strcpy(ft[2].option2,"Pele");
    strcpy(ft[3].option2,"FC Bayern Munich");
    strcpy(ft[4].option2,"Argentina");
    strcpy(ft[5].option2,"Liverpool");
    strcpy(ft[6].option2,"Harry Kane");
    strcpy(ft[7].option2,"Arsenal");
    strcpy(ft[8].option2,"South Korea");
    strcpy(ft[9].option2,"Fernando Torres");
    strcpy(ft[10].option2,"Manchester United");
    strcpy(ft[11].option2,"Diego Maradona");
    strcpy(ft[12].option2,"Franck Ribery");
    strcpy(ft[13].option2,"Juventus");
    strcpy(ft[14].option2,"Wayne Rooney");
    strcpy(ft[15].option2,"Spain");
    // --- OPTION2 (Medium 16-27) ---
    strcpy(ft[16].option2,"Robbie Fowler");
    strcpy(ft[17].option2,"Manchester United");
    strcpy(ft[18].option2,"Diego Maradona");
    strcpy(ft[19].option2,"Olympique Marseille");
    strcpy(ft[20].option2,"Manuel Rosas");
    strcpy(ft[21].option2,"Brendan Rodgers");
    strcpy(ft[22].option2,"Turkey");
    strcpy(ft[23].option2,"Real Madrid");
    strcpy(ft[24].option2,"Bonucci");
    strcpy(ft[25].option2,"Bayern Munich");
    strcpy(ft[26].option2,"Ali Daei");
    strcpy(ft[27].option2,"Argentina");
    // --- OPTION2 (Very Hard 28-39) ---
    strcpy(ft[28].option2,"Ferenc Puskas");
    strcpy(ft[29].option2,"FC Barcelona");
    strcpy(ft[30].option2,"Bobby Charlton");
    strcpy(ft[31].option2,"Netherlands");
    strcpy(ft[32].option2,"Bob Paisley");
    strcpy(ft[33].option2,"Sporting CP");
    strcpy(ft[34].option2,"Pele");
    strcpy(ft[35].option2,"Chelsea");
    strcpy(ft[36].option2,"Theofanis Gekas");
    strcpy(ft[37].option2,"Cameroon");
    strcpy(ft[38].option2,"AC Milan");
    strcpy(ft[39].option2,"Jan Tomaszewski");
    //------------------------OPTIONS 3----------------------------------------
    // --- OPTION3 (Easy 0-15) ---
    strcpy(ft[0].option3,"Germany");
    strcpy(ft[1].option3,"South Africa");
    strcpy(ft[2].option3,"Diego Maradona");
    strcpy(ft[3].option3,"FC Barcelona");
    strcpy(ft[4].option3,"Uruguay");
    strcpy(ft[5].option3,"Chelsea");
    strcpy(ft[6].option3,"Bobby Charlton");
    strcpy(ft[7].option3,"Tottenham Hotspur");
    strcpy(ft[8].option3,"Japan");
    strcpy(ft[9].option3,"David Villa");
    strcpy(ft[10].option3,"Manchester City");
    strcpy(ft[11].option3,"Pele");
    strcpy(ft[12].option3,"Lionel Messi");
    strcpy(ft[13].option3,"Paris Saint-Germain");
    strcpy(ft[14].option3,"Alan Shearer");
    strcpy(ft[15].option3,"France");
    // --- OPTION3 (Medium 16-27) ---
    strcpy(ft[16].option3,"Sergio Aguero");
    strcpy(ft[17].option3,"FC Barcelona");
    strcpy(ft[18].option3,"Michel Platini");
    strcpy(ft[19].option3,"Ajax");
    strcpy(ft[20].option3,"Michael Owen");
    strcpy(ft[21].option3,"Nuno Espirito Santo");
    strcpy(ft[22].option3,"None; Brazil won the 2002 World Cup");
    strcpy(ft[23].option3,"AC Milan");
    strcpy(ft[24].option3,"Bernardeschi");
    strcpy(ft[25].option3,"Celtic");
    strcpy(ft[26].option3,"Lionel Messi");
    strcpy(ft[27].option3,"Chile");
     // --- OPTION3 (Very Hard 28-39) ---
    strcpy(ft[28].option3,"Hector Rial");
    strcpy(ft[29].option3,"FC Ferencvaros");
    strcpy(ft[30].option3,"Martin Peters");
    strcpy(ft[31].option3,"South Africa");
    strcpy(ft[32].option3,"Claudio Ranieri");
    strcpy(ft[33].option3,"Porto");
    strcpy(ft[34].option3,"Rivellino");
    strcpy(ft[35].option3,"Werder Bremen");
    strcpy(ft[36].option3,"Nikos Liberopoulos");
    strcpy(ft[37].option3,"Senegal");
    strcpy(ft[38].option3,"Inter Milan");
    strcpy(ft[39].option3,"Jan Stejskal");

    //------------------------OPTIONS 4----------------------------------------
    // --- OPTION4 (Easy 0-15) ---
    strcpy(ft[0].option4,"Argentina");
    strcpy(ft[1].option4,"Germany");
    strcpy(ft[2].option4,"Lionel Messi");
    strcpy(ft[3].option4,"Real Madrid");
    strcpy(ft[4].option4,"Italy");
    strcpy(ft[5].option4,"Manchester City");
    strcpy(ft[6].option4,"Alan Shearer");
    strcpy(ft[7].option4,"Everton");
    strcpy(ft[8].option4,"Mexico");
    strcpy(ft[9].option4,"Xavi Hernandez");
    strcpy(ft[10].option4,"Arsenal");
    strcpy(ft[11].option4,"Zinedine Zidane");
    strcpy(ft[12].option4,"Andres Iniesta");
    strcpy(ft[13].option4,"Inter Milan");
    strcpy(ft[14].option4,"Sergio Aguero");
    strcpy(ft[15].option4,"Italy");
    // --- OPTION4 (Medium 16-27) ---
    strcpy(ft[16].option4,"Gabriel Agbonlahor");
    strcpy(ft[17].option4,"Bayern Munich");
    strcpy(ft[18].option4,"Zico");
    strcpy(ft[19].option4,"Borussia Dortmund");
    strcpy(ft[20].option4,"Gavi");
    strcpy(ft[21].option4,"Sam Allardyce");
    strcpy(ft[22].option4,"Germany");
    strcpy(ft[23].option4,"PSG");
    strcpy(ft[24].option4,"Insigne");
    strcpy(ft[25].option4,"Real Madrid");
    strcpy(ft[26].option4,"Sunil Chhetri");
    strcpy(ft[27].option4,"Peru");
    // --- OPTION4 (Very Hard 28-39) ---
    strcpy(ft[28].option4,"Rafael Lesmes");
    strcpy(ft[29].option4,"Valencia");
    strcpy(ft[30].option4,"Jimmy Greaves");
    strcpy(ft[31].option4,"Spain");
    strcpy(ft[32].option4,"Bill Shankly");
    strcpy(ft[33].option4,"Vasco da Gama");
    strcpy(ft[34].option4,"Carlos Alberto");
    strcpy(ft[35].option4,"Monaco");
    strcpy(ft[36].option4,"Dimitrios Papadopoulos");
    strcpy(ft[37].option4,"Morocco");
    strcpy(ft[38].option4,"Feyenoord");
    strcpy(ft[39].option4,"Frantisek Planicka");
    //------------------------CORRECT ANSWERS----------------------------------------
    // --- CORRECT ANSWERS (Easy 0-15) ---
    ft[0].correct_answer = 1;
    ft[1].correct_answer = 1;
    ft[2].correct_answer = 4;
    ft[3].correct_answer = 4;
    ft[4].correct_answer = 3;
    ft[5].correct_answer = 4;
    ft[6].correct_answer = 2;
    ft[7].correct_answer = 2;
    ft[8].correct_answer = 1;
    ft[9].correct_answer = 2;
    ft[10].correct_answer = 2;
    ft[11].correct_answer = 2;
    ft[12].correct_answer = 1;
    ft[13].correct_answer = 1;
    ft[14].correct_answer = 3;
    ft[15].correct_answer = 2;
    // --- CORRECT ANSWERS (Medium 16-27) ---
    ft[16].correct_answer = 1;
    ft[17].correct_answer = 2;
    ft[18].correct_answer = 2;
    ft[19].correct_answer = 2;
    ft[20].correct_answer = 1;
    ft[21].correct_answer = 1;
    ft[22].correct_answer = 3;
    ft[23].correct_answer = 2;
    ft[24].correct_answer = 3;
    ft[25].correct_answer = 2;
    ft[26].correct_answer = 1;
    ft[27].correct_answer = 1;
    // --- CORRECT ANSWERS (Very Hard 28-39) ---
    ft[28].correct_answer = 1;
    ft[29].correct_answer = 1;
    ft[30].correct_answer = 1;
    ft[31].correct_answer = 2;
    ft[32].correct_answer = 1;
    ft[33].correct_answer = 1;
    ft[34].correct_answer = 4;
    ft[35].correct_answer = 3;
    ft[36].correct_answer = 1;
    ft[37].correct_answer = 2;
    ft[38].correct_answer = 2;
    ft[39].correct_answer = 1;
}

void BDD_Histoire()
{
    strcpy(hs[0].question,"Who was the first President of the United States?");
    strcpy(hs[0].option1,"George Washington");
    strcpy(hs[0].option2,"Thomas Jefferson");
    strcpy(hs[0].option3,"Abraham Lincoln");
    strcpy(hs[0].option4,"John Adams");
    hs[0].correct_answer = 1;


    strcpy(hs[1].question , "In which year did World War II end?");
    strcpy(hs[1].option1 , "1940");
    strcpy(hs[1].option2 , "1945");
    strcpy(hs[1].option3 , "1950");
    strcpy(hs[1].option4 , "1939");
    hs[1].correct_answer = 2;

    strcpy(hs[2].question , "Which ancient civilization built the pyramids?");
    strcpy(hs[2].option1 , "Romans");
    strcpy(hs[2].option2 , "Greeks");
    strcpy(hs[2].option3 , "Egyptians");
    strcpy(hs[2].option4 , "Mayans");
    hs[2].correct_answer = 3;

    strcpy(hs[3].question , "Who discovered America in 1492?");
    strcpy(hs[3].option1 , "Christopher Columbus");
    strcpy(hs[3].option2 , "Marco Polo");
    strcpy(hs[3].option3 , "Vasco da Gama");
    strcpy(hs[3].option4 , "Ferdinand Magellan");
    hs[3].correct_answer = 1;

    strcpy(hs[4].question , "Which wall fell in 1989?");
    strcpy(hs[4].option1 , "Great Wall of China");
    strcpy(hs[4].option2 , "Berlin Wall");
    strcpy(hs[4].option3 , "Hadrian's Wall");
    strcpy(hs[4].option4 , "Wall of Babylon");
    hs[4].correct_answer = 2;

    strcpy(hs[5].question , "Who was known as the Maid of Orl ans?");
    strcpy(hs[5].option1 , "Marie Antoinette");
    strcpy(hs[5].option2 , "Joan of Arc");
    strcpy(hs[5].option3 , "Catherine de Medici");
    strcpy(hs[5].option4 , "Elizabeth I");
    hs[5].correct_answer = 2;


    strcpy(hs[6].question , "Which empire was ruled by Julius Caesar?");
    strcpy(hs[6].option1 , "Greek Empire");
    strcpy(hs[6].option2 , "Roman Empire");
    strcpy(hs[6].option3 , "Ottoman Empire");
    strcpy(hs[6].option4 , "Persian Empire");
    hs[6].correct_answer = 2;

    strcpy(hs[7].question , "Who was the British Prime Minister during WWII?");
    strcpy(hs[7].option1 , "Neville Chamberlain");
    strcpy(hs[7].option2 , "Winston Churchill");
    strcpy(hs[7].option3 , "Margaret Thatcher");
    strcpy(hs[7].option4 , "Tony Blair");
    hs[7].correct_answer = 2;

    strcpy(hs[8].question , "Which country gifted the Statue of Liberty to the USA?");
    strcpy(hs[8].option1 , "France");
    strcpy(hs[8].option2 , "England");
    strcpy(hs[8].option3 , "Spain");
    strcpy(hs[8].option4 , "Germany");
    hs[8].correct_answer = 1;

    strcpy(hs[9].question , "Who was the first man to walk on the Moon?");
    strcpy(hs[9].option1 , "Buzz Aldrin");
    strcpy(hs[9].option2 , "Neil Armstrong");
    strcpy(hs[9].option3 , "Yuri Gagarin");
    strcpy(hs[9].option4 , "Michael Collins");
    hs[9].correct_answer = 2;

    strcpy(hs[10].question , "Which war was fought between the North and South regions of the USA?");
    strcpy(hs[10].option1 , "American Revolution");
    strcpy(hs[10].option2 , "Civil War");
    strcpy(hs[10].option3 , "Vietnam War");
    strcpy(hs[10].option4 , "Korean War");
    hs[10].correct_answer = 2;

    strcpy(hs[11].question , "Who painted the Mona Lisa?");
    strcpy(hs[11].option1 , "Michelangelo");
    strcpy(hs[11].option2 , "Leonardo da Vinci");
    strcpy(hs[11].option3 , "Raphael");
    strcpy(hs[11].option4 , "Donatello");
    hs[11].correct_answer = 2;


    strcpy(hs[12].question , "Which city was the capital of the Byzantine Empire?");
    strcpy(hs[12].option1 , "Athens");
    strcpy(hs[12].option2 , "Rome");
    strcpy(hs[12].option3 , "Constantinople");
    strcpy(hs[12].option4 , "Alexandria");
    hs[12].correct_answer = 3;

    strcpy(hs[13].question , "Who was assassinated in Sarajevo in 1914, sparking WWI?");
    strcpy(hs[13].option1 , "Archduke Franz Ferdinand");
    strcpy(hs[13].option2 , "Tsar Nicholas II");
    strcpy(hs[13].option3 , "Kaiser Wilhelm II");
    strcpy(hs[13].option4 , "Woodrow Wilson");
    hs[13].correct_answer = 1;

    strcpy(hs[14].question , "Which ancient wonder was located in Egypt?");
    strcpy(hs[14].option1 , "Hanging Gardens");
    strcpy(hs[14].option2 , "Colossus of Rhodes");
    strcpy(hs[14].option3 , "Great Pyramid of Giza");
    strcpy(hs[14].option4 , "Temple of Artemis");
    hs[14].correct_answer = 3;

    strcpy(hs[15].question , "Who was the first female Prime Minister of the UK?");
    strcpy(hs[15].option1 , "Theresa May");
    strcpy(hs[15].option2 , "Margaret Thatcher");
    strcpy(hs[15].option3 , "Angela Merkel");
    strcpy(hs[15].option4 , "Indira Gandhi");
    hs[15].correct_answer = 2;

    strcpy(hs[16].question , "Which treaty ended World War I?");
    strcpy(hs[16].option1 , "Treaty of Paris");
    strcpy(hs[16].option2 , "Treaty of Ghent");
    strcpy(hs[16].option3 , "Treaty of Vienna");
    strcpy(hs[16].option4 , "Treaty of Versailles");
    hs[16].correct_answer = 4;


    strcpy(hs[17].question , "Who was the first Emperor of China?");
    strcpy(hs[17].option1 , "Sun Tzu");
    strcpy(hs[17].option2 , "Confucius");
    strcpy(hs[17].option3 , "Wu Zetian");
    strcpy(hs[17].option4 , "Qin Shi Huang");
    hs[17].correct_answer = 4;


    strcpy(hs[18].question , "Which empire was ruled by Genghis Khan?");
    strcpy(hs[18].option1 , "Mongol Empire");
    strcpy(hs[18].option2 , "Ottoman Empire");
    strcpy(hs[18].option3 , "Roman Empire");
    strcpy(hs[18].option4 , "Persian Empire");
    hs[18].correct_answer = 1;


    strcpy(hs[19].question , "Which year did the French Revolution begin?");
    strcpy(hs[19].option1 , "1776");
    strcpy(hs[19].option2 , "1789");
    strcpy(hs[19].option3 , "1815");
    strcpy(hs[19].option4 , "1848");
    hs[19].correct_answer = 2;


    strcpy(hs[20].question , "Who was the first President of South Africa after apartheid?");
    strcpy(hs[20].option1 , "Nelson Mandela");
    strcpy(hs[20].option2 , "Thabo Mbeki");
    strcpy(hs[20].option3 , "Jacob Zuma");
    strcpy(hs[20].option4 , "F.W. de Klerk");
    hs[20].correct_answer = 1;


    strcpy(hs[21].question , "Which battle marked Napoleon's final defeat?");
    strcpy(hs[21].option1 , "Battle of Trafalgar");
    strcpy(hs[21].option2 , "Battle of Leipzig");
    strcpy(hs[21].option3 , "Battle of Austerlitz");
    strcpy(hs[21].option4 , "Battle of Waterloo");
    hs[21].correct_answer = 4;

    strcpy(hs[22].question , "Which US President issued the Emancipation Proclamation?");
    strcpy(hs[22].option1 , "George Washington");
    strcpy(hs[22].option2 , "Abraham Lincoln");
    strcpy(hs[22].option3 , "Ulysses S. Grant");
    strcpy(hs[22].option4 , "Andrew Jackson");
    hs[22].correct_answer = 2;


    strcpy(hs[23].question , "Which empire built Machu Picchu?");
    strcpy(hs[23].option1 , "Aztec Empire");
    strcpy(hs[23].option2 , "Mayan Empire");
    strcpy(hs[23].option3 , "Inca Empire");
    strcpy(hs[23].option4 , "Olmec Empire");
    hs[23].correct_answer = 3;


    strcpy(hs[24].question , "Who was the longest-reigning British monarch before Queen Elizabeth II?");
    strcpy(hs[24].option1 , "Queen Victoria");
    strcpy(hs[24].option2 , "King George III");
    strcpy(hs[24].option3 , "Henry VIII");
    strcpy(hs[24].option4 , "Elizabeth I");
    hs[24].correct_answer = 1;

    strcpy(hs[25].question , "Which US event happened on July 4, 1776?");
    strcpy(hs[25].option1 , "End of the Civil War");
    strcpy(hs[25].option2 , "Signing of the Declaration of Independence");
    strcpy(hs[25].option3 , "Start of World War I");
    strcpy(hs[25].option4 , "Louisiana Purchase");
    hs[25].correct_answer = 2;


    strcpy(hs[26].question , "Which Russian leader introduced Perestroika?");
    strcpy(hs[26].option1 , "Joseph Stalin");
    strcpy(hs[26].option2 , "Mikhail Gorbachev");
    strcpy(hs[26].option3 , "Vladimir Lenin");
    strcpy(hs[26].option4 , "Nikita Khrushchev");
    hs[26].correct_answer = 2;


    strcpy(hs[27].question , "Which US President resigned due to the Watergate scandal?");
    strcpy(hs[27].option1 , "Gerald Ford");
    strcpy(hs[27].option2 , "Jimmy Carter");
    strcpy(hs[27].option3 , "Ronald Reagan");
    strcpy(hs[27].option4 , "Richard Nixon");
    hs[27].correct_answer = 4;

    strcpy(hs[28].question , "Which year did the Roman Empire officially fall in the West?");
    strcpy(hs[28].option1 , "410 AD");
    strcpy(hs[28].option2 , "476 AD");
    strcpy(hs[28].option3 , "395 AD");
    strcpy(hs[28].option4 , "533 AD");
    hs[28].correct_answer = 2;

    strcpy(hs[29].question , "Who was the founder of the Ottoman Empire?");
    strcpy(hs[29].option1 , "Mehmed II");
    strcpy(hs[29].option2 , "Suleiman the Magnificent");
    strcpy(hs[29].option3 , "Osman I");
    strcpy(hs[29].option4 , "Bayezid I");
    hs[29].correct_answer = 3;


    strcpy(hs[30].question , "Which treaty ended the Thirty Years' War in 1648?");
    strcpy(hs[30].option1 , "Treaty of Utrecht");
    strcpy(hs[30].option2 , "Treaty of Westphalia");
    strcpy(hs[30].option3 , "Treaty of Vienna");
    strcpy(hs[30].option4 , "Treaty of Ghent");
    hs[30].correct_answer = 2;


    strcpy(hs[31].question , "Which empire was ruled by Mansa Musa?");
    strcpy(hs[31].option1 , "Mali Empire");
    strcpy(hs[31].option2 , "Songhai Empire");
    strcpy(hs[31].option3 , "Ghana Empire");
    strcpy(hs[31].option4 , "Benin Empire");
    hs[31].correct_answer = 1;


    strcpy(hs[32].question , "Which dynasty built the Forbidden City in Beijing?");
    strcpy(hs[32].option1 , "Tang Dynasty");
    strcpy(hs[32].option2 , "Ming Dynasty");
    strcpy(hs[32].option3 , "Qing Dynasty");
    strcpy(hs[32].option4 , "Han Dynasty");
    hs[32].correct_answer = 2;

    // Q34
    strcpy(hs[33].question , "Who was the last Tsar of Russia?");
    strcpy(hs[33].option1 , "Alexander II");
    strcpy(hs[33].option2 , "Nicholas II");
    strcpy(hs[33].option3 , "Peter the Great");
    strcpy(hs[33].option4 , "Ivan IV");
    hs[33].correct_answer = 2;

    strcpy(hs[34].question , "Which empire was defeated at the Battle of Hastings in 1066?");
    strcpy(hs[34].option1 , "Normans");
    strcpy(hs[34].option2 , "Anglo-Saxons");
    strcpy(hs[34].option3 , "Vikings");
    strcpy(hs[34].option4 , "Celts");
    hs[34].correct_answer = 2;

    strcpy(hs[35].question , "Which civilization developed cuneiform writing?");
    strcpy(hs[35].option1 , "Egyptians");
    strcpy(hs[35].option2 , "Phoenicians");
    strcpy(hs[35].option3 , "Sumerians");
    strcpy(hs[35].option4 , "Babylonians");
    hs[35].correct_answer = 3;

    strcpy(hs[36].question , "Which empire was ruled by Atahualpa before Spanish conquest?");
    strcpy(hs[36].option1 , "Aztec Empire");
    strcpy(hs[36].option2 , "Mayan Empire");
    strcpy(hs[36].option3 , "Inca Empire");
    strcpy(hs[36].option4 , "Toltec Empire");
    hs[36].correct_answer = 3;

    strcpy(hs[37].question , "Which war was fought between Athens and Sparta?");
    strcpy(hs[37].option1 , "Punic Wars");
    strcpy(hs[37].option2 , "Peloponnesian War");
    strcpy(hs[37].option3 , "Greco-Persian Wars");
    strcpy(hs[37].option4 , "Macedonian Wars");
    hs[37].correct_answer = 2;

    strcpy(hs[38].question , "Which empire built the Hagia Sophia?");
    strcpy(hs[38].option1 , "Roman Empire");
    strcpy(hs[38].option2 , "Ottoman Empire");
    strcpy(hs[38].option3 , "Byzantine Empire");
    strcpy(hs[38].option4 , "Persian Empire");
    hs[38].correct_answer = 3;

    strcpy(hs[39].question , "Which US President led during the Great Depression and World War II?");
    strcpy(hs[39].option1 , "Woodrow Wilson");
    strcpy(hs[39].option2 , "Franklin D. Roosevelt");
    strcpy(hs[39].option3 , "Harry Truman");
    strcpy(hs[39].option4 , "Dwight Eisenhower");
    hs[39].correct_answer = 2;
    }

void BDD_Culture()
{
    strcpy(ct[0].question , "Which country is famous for Flamenco dance?");
    strcpy(ct[0].option1 , "Italy");
    strcpy(ct[0].option2 , "Spain");
    strcpy(ct[0].option3 , "Portugal");
    strcpy(ct[0].option4 , "France");
    ct[0].correct_answer = 2;

    strcpy(ct[1].question , "Sushi is a traditional dish from which country?");
    strcpy(ct[1].option1 , "China");
    strcpy(ct[1].option2 , "Japan");
    strcpy(ct[1].option3 , "Thailand");
    strcpy(ct[1].option4 , "Vietnam");
    ct[1].correct_answer = 2;


    strcpy(ct[2].question , "Carnival in Rio de Janeiro is celebrated in which country?");
    strcpy(ct[2].option1 , "Argentina");
    strcpy(ct[2].option2 , "Mexico");
    strcpy(ct[2].option3 , "Brazil");
    strcpy(ct[2].option4 , "Chile");
    ct[2].correct_answer = 3;

    strcpy(ct[3].question , "Which city is home to the Louvre Museum?");
    strcpy(ct[3].option1 , "London");
    strcpy(ct[3].option2 , "Rome");
    strcpy(ct[3].option3 , "Madrid");
    strcpy(ct[3].option4 , "Paris");
    ct[3].correct_answer = 4;

    strcpy(ct[4].question , "The Taj Mahal is located in which country?");
    strcpy(ct[4].option1 , "India");
    strcpy(ct[4].option2 , "Pakistan");
    strcpy(ct[4].option3 , "Nepal");
    strcpy(ct[4].option4 , "Bangladesh");
    ct[4].correct_answer = 1;

    strcpy(ct[5].question , "Which country is known for the pyramids of Giza?");
    strcpy(ct[5].option1 , "Mexico");
    strcpy(ct[5].option2 , "Egypt");
    strcpy(ct[5].option3 , "Peru");
    strcpy(ct[5].option4 , "Iraq");
    ct[5].correct_answer = 2;

    strcpy(ct[6].question , "Which festival is celebrated with lanterns in China?");
    strcpy(ct[6].option1 , "Dragon Boat Festival");
    strcpy(ct[6].option2 , "Mid-Autumn Festival");
    strcpy(ct[6].option3 , "Lantern Festival");
    strcpy(ct[6].option4 , "Spring Festival");
    ct[6].correct_answer = 3;

    strcpy(ct[7].question , "Which country is famous for the Eiffel Tower?");
    strcpy(ct[7].option1 , "Germany");
    strcpy(ct[7].option2 , "France");
    strcpy(ct[7].option3 , "Italy");
    strcpy(ct[7].option4 , "Belgium");
    ct[7].correct_answer = 2;

    strcpy(ct[8].question , "Which continent is home to the Maasai people?");
    strcpy(ct[8].option1 , "Asia");
    strcpy(ct[8].option2 , "Africa");
    strcpy(ct[8].option3 , "Europe");
    strcpy(ct[8].option4 , "South America");
    ct[8].correct_answer = 2;

    strcpy(ct[9].question , "Which country celebrates Diwali as a major festival?");
    strcpy(ct[9].option1 , "India");
    strcpy(ct[9].option2 , "Sri Lanka");
    strcpy(ct[9].option3 , "Nepal");
    strcpy(ct[9].option4 , "Bangladesh");
    ct[9].correct_answer = 1;

    strcpy(ct[10].question , "Which city is known for the Colosseum?");
    strcpy(ct[10].option1 , "Athens");
    strcpy(ct[10].option2 , "Rome");
    strcpy(ct[10].option3 , "Istanbul");
    strcpy(ct[10].option4 , "Cairo");
    ct[10].correct_answer = 2;

    strcpy(ct[11].question , "Which country is famous for the tango dance?");
    strcpy(ct[11].option1 , "Argentina");
    strcpy(ct[11].option2 , "Brazil");
    strcpy(ct[11].option3 , "Spain");
    strcpy(ct[11].option4 , "Mexico");
    ct[11].correct_answer = 1;

    strcpy(ct[12].question , "Which country is home to Mount Fuji?");
    strcpy(ct[12].option1 , "China");
    strcpy(ct[12].option2 , "Japan");
    strcpy(ct[12].option3 , "South Korea");
    strcpy(ct[12].option4 , "Thailand");
    ct[12].correct_answer = 2;

    strcpy(ct[13].question , "Which country is known for Oktoberfest?");
    strcpy(ct[13].option1 , "Germany");
    strcpy(ct[13].option2 , "Austria");
    strcpy(ct[13].option3 , "Switzerland");
    strcpy(ct[13].option4 , "Poland");
    ct[13].correct_answer = 1;

    strcpy(ct[14].question , "Which city is home to the Acropolis?");
    strcpy(ct[14].option1 , "Athens");
    strcpy(ct[14].option2 , "Rome");
    strcpy(ct[14].option3 , "Istanbul");
    strcpy(ct[14].option4 , "Jerusalem");
    ct[14].correct_answer = 1;

    strcpy(ct[15].question , "Which country is famous for maple syrup?");
    strcpy(ct[15].option1 , "USA");
    strcpy(ct[15].option2 , "Canada");
    strcpy(ct[15].option3 , "Sweden");
    strcpy(ct[15].option4 , "Norway");
    ct[15].correct_answer = 2;

    strcpy(ct[16].question , "Which country is famous for the traditional tea ceremony called Chanoyu?");
    strcpy(ct[16].option1 , "China");
    strcpy(ct[16].option2 , "Japan");
    strcpy(ct[16].option3 , "South Korea");
    strcpy(ct[16].option4 , "Vietnam");
    ct[16].correct_answer = 2;


    strcpy(ct[17].question , "In which city would you find the Sagrada Familia?");
    strcpy(ct[17].option1 , "Madrid");
    strcpy(ct[17].option2 , "Valencia");
    strcpy(ct[17].option3 , "Seville");
    strcpy(ct[17].option4 , "Barcelona");
    ct[17].correct_answer = 4;

    strcpy(ct[18].question , "Which country celebrates Day of the Dead (D a de los Muertos)?");
    strcpy(ct[18].option1 , "Mexico");
    strcpy(ct[18].option2 , "Spain");
    strcpy(ct[18].option3 , "Peru");
    strcpy(ct[18].option4 , "Colombia");
    ct[18].correct_answer = 1;

    strcpy(ct[19].question , "The kimono is a traditional garment from which country?");
    strcpy(ct[19].option1 , "China");
    strcpy(ct[19].option2 , "Japan");
    strcpy(ct[19].option3 , "Thailand");
    strcpy(ct[19].option4 , "Indonesia");
    ct[19].correct_answer = 2;

    strcpy(ct[20].question , "Which city hosts the La Scala opera house?");
    strcpy(ct[20].option1 , "Rome");
    strcpy(ct[20].option2 , "Milan");
    strcpy(ct[20].option3 , "Naples");
    strcpy(ct[20].option4 , "Turin");
    ct[20].correct_answer = 2;

    strcpy(ct[21].question , "Which country is known for the haka dance performed by its rugby team?");
    strcpy(ct[21].option1 , "Australia");
    strcpy(ct[21].option2 , "South Africa");
    strcpy(ct[21].option3 , "New Zealand");
    strcpy(ct[21].option4 , "Fiji");
    ct[21].correct_answer = 3;

    strcpy(ct[22].question , "The Parthenon was dedicated to which Greek goddess?");
    strcpy(ct[22].option1 , "Aphrodite");
    strcpy(ct[22].option2 , "Hera");
    strcpy(ct[22].option3 , "Athena");
    strcpy(ct[22].option4 , "Artemis");
    ct[22].correct_answer = 3;

    strcpy(ct[23].question , "Which country is famous for the sauna as a cultural tradition?");
    strcpy(ct[23].option1 , "Norway");
    strcpy(ct[23].option2 , "Sweden");
    strcpy(ct[23].option3 , "Finland");
    strcpy(ct[23].option4 , "Denmark");
    ct[23].correct_answer = 3;

    strcpy(ct[24].question , "Which city is home to the Prado Museum?");
    strcpy(ct[24].option1 , "Lisbon");
    strcpy(ct[24].option2 , "Barcelona");
    strcpy(ct[24].option3 , "Madrid");
    strcpy(ct[24].option4 , "Bilbao");
    ct[24].correct_answer = 3;

    strcpy(ct[25].question , "Which country is known for the traditional dish paella?");
    strcpy(ct[25].option1 , "Portugal");
    strcpy(ct[25].option2 , "Spain");
    strcpy(ct[25].option3 , "Italy");
    strcpy(ct[25].option4 , "Greece");
    ct[25].correct_answer = 2;

    strcpy(ct[26].question , "In which country is the ancient city of Petra located?");
    strcpy(ct[26].option1 , "Jordan");
    strcpy(ct[26].option2 , "Egypt");
    strcpy(ct[26].option3 , "Lebanon");
    strcpy(ct[26].option4 , "Syria");
    ct[26].correct_answer = 1;

    strcpy(ct[27].question , "Which city is renowned for the cherry blossom festival called Hanami?");
    strcpy(ct[27].option1 , "Kyoto");
    strcpy(ct[27].option2 , "Tokyo");
    strcpy(ct[27].option3 , "Osaka");
    strcpy(ct[27].option4 , "Sapporo");
    ct[27].correct_answer = 2;

    strcpy(ct[28].question , "Which UNESCO-listed site is known as the 'Forbidden City'?");
    strcpy(ct[28].option1 , "Beijing, China");
    strcpy(ct[28].option2 , "Kyoto, Japan");
    strcpy(ct[28].option3 , "Seoul, South Korea");
    strcpy(ct[28].option4 , "Hanoi, Vietnam");
    ct[28].correct_answer = 1;


    strcpy(ct[29].question , "Which country is home to the traditional throat singing of Tuva?");
    strcpy(ct[29].option1 , "Russia");
    strcpy(ct[29].option2 , "Mongolia");
    strcpy(ct[29].option3 , "Kazakhstan");
    strcpy(ct[29].option4 , "Kyrgyzstan");
    ct[29].correct_answer = 1;


    strcpy(ct[30].question , "The Blue Mosque (Sultan Ahmed Mosque) is located in which city?");
    strcpy(ct[30].option1 , "Cairo");
    strcpy(ct[30].option2 , "Istanbul");
    strcpy(ct[30].option3 , "Tehran");
    strcpy(ct[30].option4 , "Baghdad");
    ct[30].correct_answer = 2;


    strcpy(ct[31].question , "Which country is famous for the indigenous Maori culture?");
    strcpy(ct[31].option1 , "Australia");
    strcpy(ct[31].option2 , "New Zealand");
    strcpy(ct[31].option3 , "Papua New Guinea");
    strcpy(ct[31].option4 , "Fiji");
    ct[31].correct_answer = 2;


    strcpy(ct[32].question , "Which city hosts the annual film festival awarding the Palme d'Or?");
    strcpy(ct[32].option1 , "Venice");
    strcpy(ct[32].option2 , "Berlin");
    strcpy(ct[32].option3 , "Cannes");
    strcpy(ct[32].option4 , "Locarno");
    ct[32].correct_answer = 3;


    strcpy(ct[33].question , "Which country is known for the traditional art of batik, especially on Java?");
    strcpy(ct[33].option1 , "Malaysia");
    strcpy(ct[33].option2 , "Indonesia");
    strcpy(ct[33].option3 , "Philippines");
    strcpy(ct[33].option4 , "Thailand");
    ct[33].correct_answer = 2;


    strcpy(ct[34].question , "Which city is home to the ancient temple complex Angkor Wat?");
    strcpy(ct[34].option1 , "Phnom Penh");
    strcpy(ct[34].option2 , "Siem Reap");
    strcpy(ct[34].option3 , "Bangkok");
    strcpy(ct[34].option4 , "Vientiane");
    ct[34].correct_answer = 2;


    strcpy(ct[35].question , "Which country s traditional instrument is the kora?");
    strcpy(ct[35].option1 , "Mali");
    strcpy(ct[35].option2 , "Ethiopia");
    strcpy(ct[35].option3 , "Nigeria");
    strcpy(ct[35].option4 , "Ghana");
    ct[35].correct_answer = 1;


    strcpy(ct[36].question , "Which city is home to the Hermitage Museum?");
    strcpy(ct[36].option1 , "Moscow");
    strcpy(ct[36].option2 , "St. Petersburg");
    strcpy(ct[36].option3 , "Kazan");
    strcpy(ct[36].option4 , "Novosibirsk");
    ct[36].correct_answer = 2;

    strcpy(ct[37].question , "Which country is the origin of the tango and the mate drink?");
    strcpy(ct[37].option1 , "Chile");
    strcpy(ct[37].option2 , "Uruguay");
    strcpy(ct[37].option3 , "Brazil");
    strcpy(ct[37].option4 , "Argentina");
    ct[37].correct_answer = 4;


    strcpy(ct[38].question , "The Alhambra palace complex is located in which Spanish city?");
    strcpy(ct[38].option1 , "Granada");
    strcpy(ct[38].option2 , "Seville");
    strcpy(ct[38].option3 , "Cordoba");
    strcpy(ct[38].option4 , "Toledo");
    ct[38].correct_answer = 1;


    strcpy(ct[39].question , "Which city hosts the Harbin International Ice and Snow Festival?");
    strcpy(ct[39].option1 , "Harbin");
    strcpy(ct[39].option2 , "Changchun");
    strcpy(ct[39].option3 , "Shenyang");
    strcpy(ct[39].option4 , "Dalian");
    ct[39].correct_answer = 1;
    }
/*FIN DECLARATION DES QUESTIONS+STABILISATION DES REPONSES*/
void play_game(Database t[]);
/*DEBUT DES FONCTIONS UTILISEE POUR CREER LE JEU*/
void start_game()
{
    char choix;
    do
    {
        printf("Saisir votre choix: F pour Football, C pour Culture, or H pour Histoire \n");
        scanf(" %c", &choix);
        choix = toupper(choix);

        switch (choix)
        {
        case 'F': // football
            BDD_Foot();
            play_game(ft);
            break;
        case 'C': // culture
            BDD_Culture();
            play_game(ct);
            break;
        case 'H': // histoire
            BDD_Histoire();
            play_game(hs);
            break;
        default:
            printf("Saisir une lettre valide: F pour Football, C pour Culture, or H pour Histoire\n");
            break;
        }
    } while (choix != 'F' && choix != 'C' && choix != 'H');
}

void handle_loss()
{
    char choice;
    printf("\nYou lose! Try again next time...\n");
    printf("Do you want to go back to the main menu? (Y/N): ");
    scanf(" %c", &choice);

    if (choice == 'Y' || choice == 'y') {
        return; // back to menu
    } else {
        printf("Goodbye!\n");
        exit(0); // quit program
    }
}

void add_score(int money)
{
    if (score_count < max_players)
    {
        // copy name into scores array
        strcpy(scores[score_count].name, player_name);
        scores[score_count].score = money;
        score_count++;
    }
}

void clear_scores()
{
    score_count = 0;
    for (int i = 0; i < max_players; i++) {
        scores[i].score = 0;
    }
    printf("\nAll scores have been cleared!\n");
    getchar();
    getchar();
}
void show_scores()
{
 printf("\n--- SCOREBOARD ---\n");
    if (score_count == 0)
        {
        printf("No scores yet. Play a game to add your score.\n");
        getchar();
        getchar();
        return;
    }
    for (int i = 0; i < score_count; i++) {
        printf("%s : $%d\n", scores[i].name, scores[i].score);
    }
    printf("\nPress Enter to return to the menu...");
    getchar();
    getchar();
}


void play_game(Database t[])
{
    int questions_right = 0;
    int compt = 0;
    int prize_money = 0;
    srand((unsigned) time(NULL));

    // EASY
    while (compt < 4) {
        int num = random_func(16);
        if (unique(num, compt)) {
            tab[compt++] = num;

            printf("\n%s\n", t[num].question);
            printf("1) %s\n", t[num].option1);
            printf("2) %s\n", t[num].option2);
            printf("3) %s\n", t[num].option3);
            printf("4) %s\n", t[num].option4);

            int answer;
            do{
            printf("Your answer: ");
            scanf("%d", &answer);
            } while (answer != 1 && answer != 2 && answer != 3 && answer !=4);

            if (answer == t[num].correct_answer) {
                questions_right++;
                prize_money += 100000;
                printf(" ---- Correct! Your current prize money is now : %d$ ---- \n\n" , prize_money);
            } else {
                handle_loss();
                add_score(prize_money);
                printf("\n%s, your final score is $%d\n", player_name, prize_money);
                return;
            }
        }
    }

    char c1, c2;
    if (questions_right == 4) {
        printf("You passed easy and reached $%d! Cash out? (Y/N): ", prize_money);
        scanf(" %c", &c1);
        if (c1 == 'Y' || c1 == 'y') {
            add_score(prize_money);         // save score on cash out
            printf("\n%s, your final score is $%d\n", player_name, prize_money);
            return;
        }
    }

    // MEDIUM
    while (compt < 7) {
        int num = 16 + random_func(12);
        if (unique(num, compt)) {
            tab[compt++] = num;

            printf("\n%s\n", t[num].question);
            printf("1) %s\n", t[num].option1);
            printf("2) %s\n", t[num].option2);
            printf("3) %s\n", t[num].option3);
            printf("4) %s\n", t[num].option4);

            int answer;
            do{
            printf("Your answer: ");
            scanf("%d", &answer);
            } while (answer != 1 && answer != 2 && answer != 3 && answer !=4);

            if (answer == t[num].correct_answer) {
                questions_right++;
                // If you want higher increments in medium:
                // prize_money += 100000; // or 200000 if you prefer
                prize_money += 100000;
                printf(" ---- Correct! Your current prize money is now : %d$ ---- \n\n" , prize_money);
            } else {
                handle_loss();
                add_score(prize_money);     // save score on loss
                printf("\n%s, your final score is $%d\n", player_name, prize_money);
                return;
            }
        }
    }

    if (questions_right == 7) {
        printf("You passed medium and reached $%d! Cash out? (Y/N): ", prize_money);
        scanf(" %c", &c2);
        if (c2 == 'Y' || c2 == 'y') {
            add_score(prize_money);         // save score on cash out
            printf("\n%s, your final score is $%d\n", player_name, prize_money);
            return;
        }
    }

    // HARD
    while (compt < 10) {
        int num = 28 + random_func(12);
        if (unique(num, compt)) {
            tab[compt++] = num;

            printf("\n%s\n", t[num].question);
            printf("1) %s\n", t[num].option1);
            printf("2) %s\n", t[num].option2);
            printf("3) %s\n", t[num].option3);
            printf("4) %s\n", t[num].option4);

            int answer;
            do{
            printf("Your answer: ");
            scanf("%d", &answer);
            } while (answer != 1 && answer != 2 && answer != 3 && answer !=4);

            if (answer == t[num].correct_answer) {
                questions_right++;
                // Hard increment (keep or increase as you like)
                prize_money += 100000; // e.g., 300000 if you prefer
                printf(" ---- Correct! Your current prize money is now : %d$ ---- \n\n" , prize_money);
            } else {
                handle_loss();
                add_score(prize_money);     // save score on loss
                printf("\n%s, your final score is $%d\n", player_name, prize_money);
                return;
            }
        }
    }

    if (questions_right == 10) {
        printf("Congratulations, you won the game!\n");
    } else {
        printf("Game over. Better luck next time!\n");
    }

    // Save score for finished game BEFORE asking to quit
    add_score(prize_money);
    printf("\n%s, your final score is $%d\n", player_name, prize_money);

    // Final choice
    char choice;
    printf("\nDo you want to go back to the main menu? (Y/N): ");
    scanf(" %c", &choice);

    if (choice == 'Y' || choice == 'y') {
        return; // back to menu
    } else {
        printf("Goodbye!\n");
        exit(0);
    }
}




void help();
char affichage();

char affichage()
{
    //affichage de MENU DE GAME

    char c; //c est le choix de l'utilisateur et il va le retourner
    printf("\t\t\t\t------------------WELCOME TO------------------\n");
    printf("\t\t\t\t-------WHO WANTS TO BE A MILLIONAIRE!--------\n");
    printf("\t\t\t\t----------------------------------------------\n\n");
    printf("\t\t\t\tPress S to start the game \n");
    printf("\t\t\t\tPress H for help \n");
    printf("\t\t\t\tPress Q to quit the game \n");
    printf("\t\t\t\tPress T to show scores \n");
    printf("\t\t\t\tPress C to clear scores \n");
    scanf("%c",&c);
    return c;

}
void help() // Ce procedure affiche les r�gles du jeux
{
    //explication des mecanismes de jeu ainsi
    system("cls");
    printf("Here's how the game works:\n");
    printf("1- You select the category you want to play in. \n");
    printf("2- There are 10 questions, going from the easiest to the hardest in each category. \n");
    printf("3- You only get one life. \n Once you have passed the easy section (the first 4 questions), you have the option to cash out $400,000 or continue\n, then once you have passed the medium section(3 questions), you have the option to cash out $700,000 , or continue till the end.");
    printf("\n Press any key to return to the main menu ... \n");
    getchar();
    getchar();
}
//les cas d'utilisation de choix dans le main menu
int main()
{
    system_config();
    char choix;
    do {
        system("cls");
        choix = toupper(affichage());
        switch (choix) {
        case 'H':
            help();
            break;
        case 'S':
            printf("Starting the game...\n");
            printf("Before you begin, please enter your name: \n");
            scanf("%s" , player_name);
            start_game();
            break;
        case 'Q':
            printf("Thanks for playing. Goodbye!\n");
            exit(0);
        case 'T':
            show_scores();
            break;
        case 'C':
            clear_scores();
            break;
        default:
            printf("Saisir une lettre valide: S, H, or Q\n");
        }
    } while (choix != 'Q');
    return 0;
}

