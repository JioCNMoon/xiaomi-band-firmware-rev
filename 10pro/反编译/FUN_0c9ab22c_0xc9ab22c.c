// FUN_0c9ab22c @ 0xc9ab22c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9ab22c(void)

{
  int unaff_r8;
  undefined4 in_cr2;
  
  coprocessor_loadlong(0,in_cr2,unaff_r8 + 0x4c);
  coprocessor_storelong(0,in_cr2,unaff_r8 + 0x4c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


