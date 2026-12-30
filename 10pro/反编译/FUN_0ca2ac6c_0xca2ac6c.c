// FUN_0ca2ac6c @ 0xca2ac6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca2ac6c(void)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 10) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


