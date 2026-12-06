/* 
TITLE : MP3 TAG READER AND EDITOR.
WORKING : The MP3 Tag Reader and Editor is a C-based application used to read, display, and modify 
metadata information stored in MP3 audio files. 
INPUT : Command Line Arguments consisting of operation(i.e -V) and input file name.
OUTPUT : It will display the content of the file which includes modified data.
*/
#include "mp3_header.h"

int main(int argc, char *argv[])
{
    /* structure variable declaration */
    struct MP3 mp3;

    int ret = validate_cla(argc,argv,&mp3);
    if(ret == VIEW)
    {
	    view(&mp3);
    }
    else if(ret == EDIT)
    {
        edit(&mp3);
    }
    return 0;
}
