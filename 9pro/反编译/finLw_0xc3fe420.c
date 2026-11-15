// finLw @ 0xc3fe420  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void finLw(undefined4 param_1,int param_2)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + -0x8b) = *(undefined4 *)(param_2 + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


