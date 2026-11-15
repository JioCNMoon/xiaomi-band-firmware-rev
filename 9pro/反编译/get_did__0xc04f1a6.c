// get_did_ @ 0xc04f1a6  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void get_did_(void)

{
  int in_r3;
  
  *(char *)(in_r3 + 10) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


