// FUN_0c2c2a30 @ 0xc2c2a30  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c2a30(void)

{
  int unaff_r4;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 100) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


