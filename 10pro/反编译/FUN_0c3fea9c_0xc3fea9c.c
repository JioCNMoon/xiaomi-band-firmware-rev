// FUN_0c3fea9c @ 0xc3fea9c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fea9c(void)

{
  int unaff_r7;
  undefined4 in_cr0;
  
  coprocessor_load(0xc,in_cr0,unaff_r7 + 300);
  coprocessor_load(0xc,in_cr0,unaff_r7 + 300);
  coprocessor_load(0xc,in_cr0,unaff_r7 + 300);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


