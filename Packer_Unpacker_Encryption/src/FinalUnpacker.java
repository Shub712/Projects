////////////////////////////////////////////////////////////////
//
//  UNPACKER
// 
////////////////////////////////////////////////////////////////


import java.io.*;
import java.util.*;

class FinalUnpacker 
{
    public static void main(String A[]) throws Exception
    {
        // Variable Creation
        int FileSize = 0;
        int i = 0;
        int iRet = 0;

        Scanner sobj = null;
        String FileName = null;
        String Header  = null;
        String Tokens[]  = null;

        File fpackobj = null;
        File fobj = null;

        FileInputStream fiobj = null;   // To read
        FileOutputStream foobj = null;  // To Write

        byte bHeader[] = new byte[100];
        byte Buffer[] = null;
        byte Key = 0x11;

        sobj = new Scanner(System.in);

        System.out.println("Enter The Name of Packed File : ");
        FileName = sobj.nextLine();

        fpackobj = new File(FileName);

        if(fpackobj.exists() == false)
        {
            System.out.println("There is no such packed file");
            return;
        }
        
        fiobj = new FileInputStream(fpackobj);      // To read

        // Read the Header

        while((iRet  = fiobj.read(bHeader,0,100)) != -1 )
        {

            Header = new String(bHeader);

            Header = Header.trim();

            Tokens = Header.split(" ");

            System.out.println("File Name : "+Tokens[0]);
            System.out.println("File Size : "+Tokens[1]);
            
            fobj = new File(Tokens[0]);

            fobj.createNewFile();

            foobj = new FileOutputStream(fobj);

            FileSize = Integer.parseInt(Tokens[1]);

            // Buffer For Reading the data from pack file
            Buffer = new byte[FileSize];

            // REad from packed file
            fiobj.read(Buffer,0,FileSize);

            // Decrypt The Data
            for(i = 0; i< FileSize; i++)
            {
                Buffer[i] = (byte)(Buffer[i] ^ Key);
            }

            // Write Into extracted file
            foobj.write(Buffer,0,FileSize); 
        }
        
        
    }  
}