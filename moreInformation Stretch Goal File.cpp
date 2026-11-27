void moreInformation() {
if (Brain.buttonLeft.pressing()) {
    Brain.Screen.setFont(MONO20);
    Brain.Screen.clearScreen();
    Brain.Screen.setCursor(1,1);
    Brain.Screen.print("Robot is designed");
    Brain.Screen.newLine(); 
    Brain.Screen.print("to help achieve"); 
    Brain.Screen.newLine();
    Brain.Screen.print("the univerisity");
    Brain.Screen.newLine();
    Brain.Screen.print("goal of zero"); 
    Brain.Screen.newLine();
    Brain.Screen.print("waste by 2035");

    wait(5, secs);

    Brain.Screen.clearScreen();
    Brain.Screen.setCursor(1,1);
    Brain.Screen.print("For more information:");
    Brain.Screen.newLine();
    Brain.Screen.print("uwaterloo.ca/");
    Brain.Screen.newLine();
    Brain.Screen.print("sustainability");
    Brain.Screen.print("/zero-waste");

    wait(5, secs);

    Brain.Screen.clearScreen();
    Brain.Screen.setCursor(1,1);
}
}