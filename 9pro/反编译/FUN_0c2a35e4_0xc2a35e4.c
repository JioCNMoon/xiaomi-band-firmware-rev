// FUN_0c2a35e4 @ 0xc2a35e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2a35e4(void)

{
  int in_r12;
  int in_lr;
  undefined4 in_cr2;
  
  coprocessor_store(0xc,in_cr2,in_lr + 0x1b0);
  coprocessor_load(0xc,in_cr2,in_r12 + 0x1b0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


