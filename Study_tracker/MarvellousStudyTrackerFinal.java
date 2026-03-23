////////////////////////////////////////////////////////////////////////
///
/// PROJECT : STUDY TRACKER APPLICATION
///
/// DESCRIPTION :
/// This is a console based Java application that helps users track
/// their daily study activities. The user can store study logs,
/// view all study sessions, generate summaries, and export the
/// study data into a CSV file for external use.
///
/// FEATURES :
/// 1. Insert Study Log
/// 2. View Study Logs
/// 3. Export Study Data to CSV
/// 4. Summary of Study Hours by Date
/// 5. Summary of Study Hours by Subject
///
/// TECHNOLOGIES USED :
/// Java
/// Collections Framework (ArrayList, TreeMap)
/// File Handling (FileWriter)
/// Java Time API (LocalDate)
///
/// AUTHOR : Shubham Pawar
///
////////////////////////////////////////////////////////////////////////

import java.util.*;
import java.time.LocalDateTime;
import java.time.LocalDate;

import java.io.*;

////////////////////////////////////////////////////////////////////////
///
/// CLASS NAME : StudyLog
///
/// DESCRIPTION :
/// This class represents a single study session record.
/// It stores details such as:
/// - Date of study
/// - Subject studied
/// - Duration of study
/// - Description of the study session
///
/// This class acts as a data model for the Study Tracker system.
///
////////////////////////////////////////////////////////////////////////


class StudyLog
{
    private LocalDate Date;
    private String Subject;
    private double Duration;
    private String Description;

    ////////////////////////////////////////////////////////////////////////////
    /// CONSTRUCTOR
    ///
    /// Initializes a study log object with the given parameters.
    ///
    /// INPUT :
    /// a -> Study Date
    /// b -> Subject Name
    /// c -> Duration in Hours
    /// d -> Study Description
    ////////////////////////////////////////////////////////////////////////////
    
    public StudyLog(LocalDate a,String b, double c, String d)
    {
        this.Date = a;
        this.Subject = b;
        this.Duration = c;
        this.Description = d;
    }

    ///////////////////////////////////////////////////////////////////////////////
    ///
    /// GETTER METHODS
    ///
    /// These methods return the private data members of the StudyLog class.
    /// Encapsulation is maintained by providing controlled access to fields.
    ///
    ///////////////////////////////////////////////////////////////////////////////

    public  LocalDate getDate()
    {
        return this.Date;
    }
    public String getSubject()
    {
        return this.Subject;
    }
    public double getDuration()
    {
        return this.Duration;
    }
    public String getDescription()
    {
        return this.Description;
    }

    ////////////////////////////////////////////////////////////////////////
    ///
    /// METHOD : toString()
    ///
    /// DESCRIPTION :
    /// Returns formatted study log information which can be printed
    /// directly on the console.
    ///
    /// OUTPUT FORMAT :
    /// Date | Subject | Duration | Description
    ///
    ////////////////////////////////////////////////////////////////////////

    @Override
    public String toString()
    {
        return Date + " | " + Subject + " | " + Duration + " | " + Description ;
    }
}

////////////////////////////////////////////////////////////////////////
///
/// CLASS NAME : StudyTracker
///
/// DESCRIPTION :
/// This class works as the controller of the application.
/// It manages all study logs using an ArrayList database.
///
/// RESPONSIBILITIES :
/// - Insert study logs
/// - Display logs
/// - Export logs to CSV
/// - Generate summaries by date
/// - Generate summaries by subject
///
////////////////////////////////////////////////////////////////////////


class StudyTracker
{
    // ArrayList used as an in-memory database to store study logs
    public ArrayList <StudyLog> Database = new ArrayList<StudyLog>();

    ////////////////////////////////////////////////////////////////////////
    ///
    /// METHOD : InsertLog()
    ///
    /// DESCRIPTION :
    /// This method collects study session information from the user
    /// and stores it into the database as a StudyLog object.
    ///
    /// PROCESS :
    /// 1. Accept subject name
    /// 2. Accept study duration
    /// 3. Accept study description
    /// 4. Store the data with the current date
    /// 5. Add it into the ArrayList database
    ///
    ////////////////////////////////////////////////////////////////////////
    
    public void InsertLog()
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("--------------------------------------------");
        System.out.println("---- Enter valid Details of Your Study -----");
        System.out.println("--------------------------------------------");

        LocalDate Dateobj = LocalDate.now();

        System.out.println("Please Enter The Name Of Subject like C/C++/Java/Python");
        String sub = sobj.nextLine();

        System.out.println("Enter the time period Of your study in hours");
        double dur = sobj.nextDouble();
        sobj.nextLine();

        System.out.println("Please provide the description of your study");
        String des = sobj.nextLine();

        StudyLog studyobj = new StudyLog(Dateobj, sub, dur, des);

        Database.add(studyobj);

        System.out.println("Study log gets stored successfully");
        System.out.println("--------------------------------------------");

    }

    ////////////////////////////////////////////////////////////////////////
    ///
    /// METHOD : DisplayLog()
    ///
    /// DESCRIPTION :
    /// Displays all stored study logs in the system.
    /// If the database is empty, it notifies the user.
    ///
    /// OUTPUT :
    /// Displays study logs in formatted form.
    ///
    ////////////////////////////////////////////////////////////////////////
    
    public void DisplayLog()
    {
        

        if(Database.isEmpty())
        {
            System.out.println("------------------------------------------");
            System.out.println("----------- Nothing To Display -----------");
            System.out.println("------------------------------------------");
            return;
        }

        System.out.println("--- Log Report of Marvellous Study Tracker ---");
        System.out.println("----------------------------------------------");

        for(StudyLog s : Database)
        {
            System.out.println(s);
        }

        System.out.println("----------------------------------------------");
    }

    ////////////////////////////////////////////////////////////////////////
    ///
    /// METHOD : ExportCSV()
    ///
    /// DESCRIPTION :
    /// Exports all study logs into a CSV file named
    /// "MarvellousStudyTracker.csv".
    ///
    /// CSV FILE FORMAT :
    /// Date,Subject,Duration,Description
    ///
    /// This allows the data to be opened in Excel or any spreadsheet tool.
    ///
    ////////////////////////////////////////////////////////////////////////

    public void ExportCSV()
    {
        if(Database.isEmpty())
        {
            System.out.println("------------------------------------------");
            System.out.println("----------- Nothing To Export ------------");
            System.out.println("------------------------------------------");
            return;
        }

        String FileName = "MarvellousStudyTracker.csv";

        try(FileWriter fwobj = new FileWriter(FileName))
        {
            fwobj.write("Date,Subject,Duration,Description\n");

            for(StudyLog s : Database)
            {
                // Writing Data in csv file
                fwobj.write(s.getDate() + "," + 
                            s.getSubject().replace(","," ") + "," + 
                            s.getDuration() + "," + 
                            s.getDescription().replace(","," ")+"\n");
            }

            System.out.println("Data get exported in csv"+FileName);
        }

        catch(Exception eobj)
        {
            System.out.println("Exception Occured in csv handling");
        }

    }

    ////////////////////////////////////////////////////////////////////////
    ///
    /// METHOD : SummaryByDate()
    ///
    /// DESCRIPTION :
    /// Generates a summary report of total study hours grouped by date.
    ///
    /// DATA STRUCTURE USED :
    /// TreeMap<LocalDate, Double>
    ///
    /// TreeMap automatically keeps dates sorted.
    ///
    ////////////////////////////////////////////////////////////////////////

    public void SummaryByDate()
    {
        System.out.println("------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothing To Display as database is empty");
            System.out.println("------------------------------------------");
            return;

        }

        System.out.println("---Summary By Date from study tracker---");
        System.out.println("-------------------------------------------");

        TreeMap <LocalDate,Double> tobj = new TreeMap<LocalDate,Double>();

        LocalDate lobj = null;
        double d = 0.0, old = 0.0;

        for(StudyLog sobj : Database)
        {
            lobj = sobj.getDate();
            d = sobj.getDuration();

            if(tobj.containsKey(lobj))
            {
                old = tobj.get(lobj);
                tobj.put(lobj, d+old); 
            }
            else
            {
                tobj.put(lobj,d);
            }
        }

        for(LocalDate l : tobj.keySet())
        {
            System.out.println("Date : "+l+"Total study duration: "+tobj.get(l));
        }

        System.out.println("-------------------------------------------");

    }

    ////////////////////////////////////////////////////////////////////////
    ///
    /// METHOD : SummaryBySubject()
    ///
    /// DESCRIPTION :
    /// Generates a summary report of total study hours grouped by subject.
    ///
    /// DATA STRUCTURE USED :
    /// TreeMap<String, Double>
    ///
    /// Subjects are stored as keys and total study duration as values.
    ///
    ////////////////////////////////////////////////////////////////////////

    public void SummaryBySubject()
    {
        System.out.println("------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothing To Display as database is empty");
            System.out.println("------------------------------------------");
            return;

        }

        System.out.println("---Summary By Subject from study tracker---");
        System.out.println("-------------------------------------------");

        TreeMap <String,Double> tobj = new TreeMap<String,Double>();

        String s  = null;
        double d = 0.0, old = 0.0;

        for(StudyLog sobj : Database)
        {
            s = sobj.getSubject();
            d = sobj.getDuration();

            if(tobj.containsKey(s))
            {
                old = tobj.get(s);
                tobj.put(s, d+old); 
            }
            else
            {
                tobj.put(s,d);
            }
        }

        // Display The detils as per subject

        for(String str : tobj.keySet())
        {
            System.out.println("Subject : "+str+"Total study duration: "+tobj.get(str));
        }

        System.out.println("-------------------------------------------");

    }

}

////////////////////////////////////////////////////////////////////////
///
/// CLASS NAME : MarvellousStudyTracker
///
/// DESCRIPTION :
/// This is the main driver class of the application.
/// It provides a menu-driven interface that allows the user
/// to interact with the Study Tracker system.
///
/// MENU OPTIONS :
/// 1. Insert Study Log
/// 2. View Study Logs
/// 3. Export Logs to CSV
/// 4. Study Summary by Date
/// 5. Study Summary by Subject
/// 6. Exit Application
///
////////////////////////////////////////////////////////////////////////

class MarvellousStudyTracker
{
    ////////////////////////////////////////////////////////////////////////
    ///
    /// METHOD : main()
    ///
    /// DESCRIPTION :
    /// Entry point of the program.
    /// Displays menu options and performs actions based on user input.
    ///
    ////////////////////////////////////////////////////////////////////////
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        StudyTracker stobj = new StudyTracker();

        System.out.println("-----------------------------------------");
        System.out.println("-- Welcome to Marvellous Study Tracker --");
        System.out.println("-----------------------------------------");

        int iChoice = 0;

        do
        {
            System.out.println("Please Select Appropriate option");
            System.out.println("1 : Insert New Study Log");
            System.out.println("2 : View All Study Logs");
            System.out.println("3 : Export Study Log To CSV File");
            System.out.println("4 : Summary of Study Log by Date");
            System.out.println("5 : Summary of Stufy Log By Subject");
            System.out.println("6 : Exit The Application");

            iChoice = sobj.nextInt();

            switch(iChoice)
            {
                //  Insert New Study Log
                case 1 : 
                    stobj.InsertLog();
                    break;

                // View All Study Log
                case 2 : 
                    stobj.DisplayLog();
                    break;

                // Export Study Log To CSV File
                case 3 :
                    stobj.ExportCSV();
                    break;
                
                // Summary of Study Log by Date
                case 4 :
                    stobj.SummaryByDate();
                    break;
                
                // Summary of Study Log by Subject
                case 5 :
                    stobj.SummaryBySubject();
                    break;
                
                // Exit The Application
                case 6 :
                    System.out.println("----------------------------------------------------");
                    System.out.println("--- Thank You For Using Marvellous Study Tracker ---");
                    System.out.println("----------------------------------------------------");


                    break;

                default :
                    System.out.println("Please Enter The Valid Option");
                    break;  
            }

        }while(iChoice != 6);  // End of do while

    } // End of main
} // End of starter class
