// FUN_0c00f1b0 @ 0xc00f1b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c00f1b0(void)

{
  undefined4 in_r3;
  undefined4 in_cr0;
  
  coprocessor_store(3,in_cr0,in_r3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


