#include <stdio.h>

int main() {
    // SECTION 1: VARIABLES
    int choice, caseChoice,menuChoice, suspectChoice,clueCount, score,evidenceExamined,questioned[4];
    int i;
    int selectedCase;
    int culprit[3] = {0, 1, 2};

    // SECTION 2: CASE INFORMATION
    char caseNames[3][40] = {
        "The Last Meeting",
        "The Empty Room",
        "The Final Performance"
    };
    char locations[3][40] = {
        "Private Mansion",
        "Grand Hotel",
        "Grand Theatre"
    };
    char victims[3][40] = {
        "Richard Hale",
        "Alexander Reed",
        "Victor Blake"
    };
    // SECTION 3: SUSPECT INFORMATION
    char suspects[3][4][30] = {
        {"James Carter", "Sarah Hale", "David Wilson", "Emily Brown"},
        {"Daniel Smith", "Sarah Miller", "Robert King", "Lisa Green"},
        {"Michael Scott", "Emma White", "Daniel Clark", "Olivia Jones"}
    };
    char roles[3][4][40] = {
        {
            "Business Partner",
            "Wife",
            "Butler",
            "Personal Assistant"
        },
        {
            "Business Partner",
            "Hotel Manager",
            "Security Officer",
            "Personal Assistant"
        },
        {
            "Stage Manager",
            "Lead Performer",
            "Sound Technician",
            "Costume Designer"
        }
    };
    
    // SECTION 4: SUSPECT STATEMENTS
    char statements[3][4][150] = {
        {
            "I was outside the mansion at that time.",
            "I was in my bedroom. I heard nothing.",
            "I was working in the kitchen.",
            "I was organizing documents in the office."
        },
        {
            "I was attending a business meeting.",
            "I never entered Alexander's room.",
            "I was checking the hotel entrance.",
            "I was arranging the guest records."
        },
        {
            "I left the theatre before the final act.",
            "I was preparing for my next performance.",
            "I was checking the sound system.",
            "I was arranging costumes backstage."
        }
    };
    
    // SECTION 5: EVIDENCE / CLUES
    char clues[3][4][150] = {
        {
            "A broken watch was found inside the study.",
            "A meeting record places James inside the study.",
            "A torn document reveals a financial dispute.",
            "A witness confirms that someone entered the study."
        },
        {
            "A hotel keycard record was discovered.",
            "The record shows Sarah entered Alexander's room.",
            "A luggage tag contains a suspicious name.",
            "A hotel employee remembers an unusual conversation."
        },
        {
            "A backstage access record was discovered.",
            "The record shows Michael stayed inside the theatre.",
            "A missing performance schedule was found.",
            "A witness noticed unusual activity backstage."
        }
    };
    // SECTION 6: INVESTIGATION TIMELINE
    char timeline[3][4][100] = {
        {
            "Richard attended a private meeting.",
            "The meeting ended unexpectedly.",
            "Richard was discovered in his study.",
            "The investigation began."
        },
        {
            "Alexander checked into the Grand Hotel.",
            "Someone accessed his hotel room.",
            "Alexander was reported missing.",
            "The hotel investigation began."
        },
        {
            "The theatre performance started.",
            "The backstage area was accessed.",
            "Victor was discovered after the performance.",
            "The investigation began."
        }
    };

    // SECTION 7: MAIN MENU
    do {
        printf("\n\n========================================");
        printf("\n       MURDER MYSTERY");
        printf("\n        THE FINAL VERDICT");
        printf("\n========================================");

        printf("\n\n1. Start Investigation");
        printf("\n2. How to Play");
        printf("\n3. Available Cases");
        printf("\n4. Exit Game");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        // SECTION 8: MAIN MENU CONTROL
        switch(choice) {

            // OPTION 1: START INVESTIGATION
            case 1:
                printf("\n\n========== CASE SELECTION ==========");

                for(i = 0; i < 3; i++) {
                    printf("\n%d. %s", i + 1, caseNames[i]);
                }
                printf("\n4. Back to Main Menu");
                printf("\n\nSelect a case: ");
                scanf("%d", &caseChoice);

                if(caseChoice >= 1 && caseChoice <= 3) {

                    selectedCase = caseChoice - 1;

                    // SECTION 9: RESET CASE PROGRESS
                    clueCount = 0;
                    score = 0;
                    evidenceExamined = 0;

                    for(i = 0; i < 4; i++) {
                        questioned[i] = 0;
                    }

                    // SECTION 10: CASE INTRODUCTION
                    printf("\n\n================================");
                    printf("\nCASE: %s", caseNames[selectedCase]);
                    printf("\n================================");

                    printf("\nLocation: %s", locations[selectedCase]);
                    printf("\nVictim: %s", victims[selectedCase]);

                    printf("\n\nA mysterious incident has taken place.");
                    printf("\nSeveral people are connected to the case.");
                    printf("\nYour job is to investigate and find the truth.");

                    // SECTION 11: INVESTIGATION MENU
                    do {
                        printf("\n\n================================");
                        printf("\n       INVESTIGATION MENU");
                        printf("\n================================");

                        printf("\n1. View Crime Scene");
                        printf("\n2. Examine Evidence");
                        printf("\n3. Interrogate Suspects");
                        printf("\n4. View Suspect Directory");
                        printf("\n5. Investigation Journal");
                        printf("\n6. Review Timeline");
                        printf("\n7. Make Final Accusation");
                        printf("\n8. Return to Main Menu");

                        printf("\n\nClues Discovered: %d/4", clueCount);
                        printf("\n\nEnter your choice: ");
                        scanf("%d", &menuChoice);

                        switch(menuChoice) {
                            // OPTION 1: CRIME SCENE
                            case 1:
                                printf("\n\n========== CRIME SCENE ==========");
                                printf("\nLocation: %s", locations[selectedCase]);
                                printf("\nVictim: %s", victims[selectedCase]);

                                printf("\n\nThe crime scene needs careful examination.");
                                printf("\nCheck the evidence section to discover clues.");
                                break;

                            // OPTION 2: EXAMINE EVIDENCE
                            case 2:
                                printf("\n\n========== EVIDENCE ROOM ==========");
                                if(evidenceExamined == 0) {
                                    printf("\n\nAll case clues have been discovered!");

                                    for(i = 0; i < 4; i++) {
                                        printf("\n\n--------------------------------");
                                        printf("\nCLUE %d", i + 1);
                                        printf("\n%s", clues[selectedCase][i]);
                                    }
                                    clueCount = 4;
                                    score = score + 40;
                                    evidenceExamined = 1;

                                    printf("\n\n--------------------------------");
                                    printf("\nAll 4 clues added to Investigation Journal.");
                                }
                                else {
                                    printf("\n\nYou have already examined all the evidence.");
                                    printf("\nCheck your Investigation Journal to review clues.");
                                }
                                break;

                            // OPTION 3: INTERROGATE SUSPECTS
                            case 3:
                                printf("\n\n========== INTERROGATION ==========");
                                for(i = 0; i < 4; i++) {
                                    printf("\n%d. %s", i + 1,
                                    suspects[selectedCase][i]);
                                }
                                printf("\n\nSelect a suspect: ");
                                scanf("%d", &suspectChoice);
                                
                                if(suspectChoice >= 1 && suspectChoice <= 4) {
                                    suspectChoice--;
                                    printf("\n\nSuspect: %s",
                                    suspects[selectedCase][suspectChoice]);

                                    printf("\nRole: %s",
                                    roles[selectedCase][suspectChoice]);

                                    printf("\n\nStatement:");
                                    printf("\n%s",
                                    statements[selectedCase][suspectChoice]);

                                    questioned[suspectChoice] = 1;

                                    if(suspectChoice == culprit[selectedCase]
                                    && clueCount >= 2) {

                                        printf("\n\nInvestigation Note:");
                                        printf("\nThis statement raises questions");
                                        printf("\nbased on the collected evidence.");
                                    }
                                    else {
                                        printf("\n\nInvestigation Note:");
                                        printf("\nStatement recorded successfully.");
                                    }

                                }
                                else {
                                    printf("\n\nInvalid suspect selection.");
                                }
                                break;

                            // OPTION 4: SUSPECT DIRECTORY
                            case 4:
                                printf("\n\n========== SUSPECT DIRECTORY ==========");
                                for(i = 0; i < 4; i++) {
                                    printf("\n\nSuspect %d: %s",
                                    i + 1,
                                    suspects[selectedCase][i]);

                                    printf("\nRole: %s",
                                    roles[selectedCase][i]);

                                    if(questioned[i] == 1) {
                                        printf("\nStatus: Questioned");
                                    }
                                    else {
                                        printf("\nStatus: Not Questioned");
                                    }
                                }
                                break;

                            // OPTION 5: INVESTIGATION JOURNAL
                            case 5:
                                printf("\n\n========== INVESTIGATION JOURNAL ==========");
                                printf("\nClues Discovered: %d/4", clueCount);

                                if(clueCount == 0) {
                                    printf("\nNo clues discovered yet.");
                                }

                                for(i = 0; i < clueCount; i++) {
                                    printf("\n\nClue %d:", i + 1);
                                    printf("\n%s", clues[selectedCase][i]);
                                }

                                printf("\n\nSuspect Questioning:");
                                for(i = 0; i < 4; i++) {

                                    if(questioned[i] == 1) {
                                        printf("\n%s - Questioned",
                                        suspects[selectedCase][i]);
                                    }
                                }
                                break;

                            // OPTION 6: REVIEW TIMELINE
                            case 6:
                                printf("\n\n========== CASE TIMELINE ==========");
                                for(i = 0; i < 4; i++) {
                                    printf("\n%d. %s",
                                    i + 1,
                                    timeline[selectedCase][i]);
                                }
                                break;

                            // OPTION 7: FINAL ACCUSATION
                            case 7:
                                printf("\n\n========== FINAL ACCUSATION ==========");
                                printf("\nSelect the person you accuse:");

                                for(i = 0; i < 4; i++) {
                                    printf("\n%d. %s",
                                    i + 1,
                                    suspects[selectedCase][i]);
                                }
                                printf("\n\nEnter suspect number: ");
                                scanf("%d", &suspectChoice);

                                if(suspectChoice >= 1 && suspectChoice <= 4) {
                                    suspectChoice--;
                                    printf("\n\nYour accusation: %s",
                                    suspects[selectedCase][suspectChoice]);

                                    if(suspectChoice == culprit[selectedCase]) {
                                        printf("\n\nCORRECT VERDICT!");
                                        printf("\nYou identified the culprit.");
                                        score = score + 50;
                                    }
                                    else {
                                        printf("\n\nINCORRECT VERDICT!");
                                        printf("\nThe correct culprit was: %s",
                                        suspects[selectedCase][culprit[selectedCase]]);
                                    }

                                    printf("\n\nFinal Score: %d", score);
                                    printf("\n\nCase investigation completed.");
                                    menuChoice = 8;
                                }
                                else {
                                    printf("\n\nInvalid suspect selection.");
                                }
                                break;

                            // OPTION 8: RETURN TO MAIN MENU
                            case 8:
                                printf("\n\nReturning to Main Menu...");
                                break;
                                
                            default:
                                printf("\n\nInvalid choice! Try again.");
                        }
                    } while(menuChoice != 8);
                }
                else if(caseChoice == 4) {
                    printf("\n\nReturning to Main Menu...");
                }
                else {
                    printf("\n\nInvalid case selection!");
                }
                break;

            // OPTION 2: HOW TO PLAY
            case 2:
                printf("\n\n========== HOW TO PLAY ==========");
                printf("\n1. Select a case.");
                printf("\n2. Read the case introduction.");
                printf("\n3. Investigate the crime scene.");
                printf("\n4. Discover evidence and clues.");
                printf("\n5. Interrogate the suspects.");
                printf("\n6. Check your investigation journal.");
                printf("\n7. Review the timeline.");
                printf("\n8. Make your final accusation.");
                break;

            // OPTION 3: AVAILABLE CASES
            case 3:
                printf("\n\n========== AVAILABLE CASES ==========");
                for(i = 0; i < 3; i++) {
                    printf("\n\nCase %d: %s", i + 1, caseNames[i]);
                    printf("\nLocation: %s", locations[i]);
                    printf("\nVictim: %s", victims[i]);
                }
                break;

            // OPTION 4: EXIT GAME
            case 4:
                printf("\n\n================================");
                printf("\nThank you for playing!");
                printf("\nExiting Game...");
                printf("\n================================");
                break;

            default:
                printf("\n\nInvalid choice! Please try again.");
        }

    } while(choice != 4);
    return 0;
}
