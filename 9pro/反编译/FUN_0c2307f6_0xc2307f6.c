// FUN_0c2307f6 @ 0xc2307f6  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2307f6(void)

{
  int unaff_r6;
  
  *(int *)(unaff_r6 + 0x20) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


