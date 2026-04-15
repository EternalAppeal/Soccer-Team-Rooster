#include <stdio.h>
#define size 5

int main(void) {
   //jersey num/rating
   int jerseyNum[size];
   int rating[size];
   int i;
   
   //Step 1: Read and verify user input
   for (int i=0; i<size; i++){
      //ask and input jersey and rating

      printf("Enter player %d's jersey number:\n", i+1);
      scanf("%d", &jerseyNum[i]);
     
      printf("Enter player %d's rating:\n", i+1);
      scanf("%d", &rating[i]);   
   }
   
   //Step1: output 
   printf("ROSTER\n");

   for (int i=0; i <size; i++){
      printf("Player %d -- Jersey number: %d, Rating: %d\n", i+1, jerseyNum[i], rating[i]);
   }

   //Step 2: Menu

      char choice;

      //Display options
      
      while (scanf("%c", &choice) != 'q'){

      printf("\nMENU\n");
      printf("u - Update player rating\n");
      printf("a - Output players above a rating\n");
      printf("r - Replace player\n");
      printf("o - Output roster\n");
      printf("q - Quit\n");
      
      printf("\nChoose an option:\n");
      scanf("%c", &choice);
      
         
         //Update rating
         if (choice == 'u'){
         int jersey, newRating;
         
         printf("Enter a jersey number: \n");
         scanf("%d", &jersey);
         printf("Enter a new rating for player: \n");
         scanf("%d", &newRating);

            //Find the jersey
            for (int i=0; i<size; i++){
               if (jersey == jerseyNum[i]){
                  rating[i] = newRating;
                  printf("Jersey found, rating updated/n");
                  break;
               }
            }
         }
         
         //output players above a rating
         else if(choice == 'a'){
            int inputRating;
            printf("Enter a rating: \n");
            scanf("%d", &inputRating);

            printf("ABOVE %d\n", inputRating);

            for(i=0; i<size; i++){
               if(rating[i] > inputRating){
               printf("Player %d -- Jersey number: %d, Rating: %d\n", i+1, jerseyNum[i], rating[i]);
               }
            }
         
         }
         //replace player
         else if(choice == 'r'){
            int jersey, newJersey, newRating;

            printf("Enter a jersey number: \n");
            scanf("%d", &jersey);

            printf("Enter a new jersey number:\n");
            scanf("%d", &newJersey);

            printf("Enter a rating for the new player:\n");
            scanf("%d", &newRating);

            for (int i=0; i<size; i++){
               if (jerseyNum[i] == jersey){
                  jerseyNum[i] = newJersey;
                  rating[i] = newRating;
               }
            }
            
         }
         
         //output roster
         else if(choice == 'o'){
            printf("\nROSTER\n");
            
            for (int i=0; i <size; i++){
               printf("Player %d -- Jersey number: %d, Rating: %d\n", i+1, jerseyNum[i], rating[i]);
            }
         }
         //quit
         else if (choice == 'q'){
         break;

         }
         
        
      }
      
   return 0;
}
