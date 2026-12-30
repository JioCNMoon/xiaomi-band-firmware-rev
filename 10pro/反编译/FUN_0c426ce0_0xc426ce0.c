// FUN_0c426ce0 @ 0xc426ce0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c426ce0(void)

{
  int unaff_r4;
  int in_r12;
  undefined4 in_cr2;
  
  coprocessor_storelong(0,in_cr2,unaff_r4 + -0x40);
  coprocessor_store(0,in_cr2,in_r12 + -0x40);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


