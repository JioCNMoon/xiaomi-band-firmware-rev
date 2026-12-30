// FUN_0c28f614 @ 0xc28f614  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c28f614(void)

{
  int unaff_r7;
  
  *(short *)(unaff_r7 + 0x26) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


