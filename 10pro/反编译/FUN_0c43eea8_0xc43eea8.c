// FUN_0c43eea8 @ 0xc43eea8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c43eea8(void)

{
  undefined4 in_r12;
  undefined4 in_cr2;
  
  coprocessor_load(0,in_cr2,in_r12);
  coprocessor_load(0,in_cr2,&stack0x00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


