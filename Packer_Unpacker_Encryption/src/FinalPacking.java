import java.io.*;
import java.util.*;

class FinalPacking
{
    public static void main(String A[]) throws Exception
    {
        String FolderName = null;
        String PackName = null;
        String Header = null;

        int iRet = 0;
        int i = 0,j = 0;

        byte Key = 0x11;

        byte Buffer [] = new byte[1024];
        byte bHeader[] = new byte[100];

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter The Name of Folder : ");
        FolderName = sobj.nextLine();

        System.out.println("Enter The Name of packed file : ");
        PackName = sobj.nextLine();

        File fobj = new File(FolderName);

        if((fobj.exists()) && (fobj.isDirectory()))
        {
            File PackObj = new File(PackName);

            PackObj.createNewFile();
            
            FileOutputStream foobj = new FileOutputStream(PackObj); // to write data into packed file

            FileInputStream fiobj = null;           // To open file to read the data

            System.out.println("Folder is present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number Of Files in the folder are : "+fArr.length);

            for(i = 0 ; i <fArr.length; i++)
            {
                fiobj = new FileInputStream(fArr[i]);       // For reading
                
                if(fArr[i].getName().endsWith(".txt"))
                {
                    // Header Formation
                    Header = fArr[i].getName() + " " +fArr[i].length();

                    for(j = Header.length(); j < 100; j++)
                    {
                        Header = Header + " ";
                    }
                    
                    bHeader = Header.getBytes();    // Coverting string into bytes

                    // Writing Header Into pack file
                    foobj.write(bHeader,0,100); 
                    
                    // Reading The data from input files from marvellous folder
                    while ((iRet = fiobj.read(Buffer)) != -1)
                    {
                        // Encryption Logic
                        for(j = 0 ; j<iRet; j++)
                        {
                            Buffer[j] = (byte)(Buffer[j] ^ Key);
                        }
                        
                        // Writing the files data into pack files
                        foobj.write(Buffer,0,iRet); 
                    }
                }
               
                fiobj.close();
            }

            foobj.close();
        }
        else
        {
            System.out.println("THERE IS NO SUCH FOLDER!!");    
        }

    }  
}