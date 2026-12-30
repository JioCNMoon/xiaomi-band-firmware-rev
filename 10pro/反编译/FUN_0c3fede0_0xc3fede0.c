// FUN_0c3fede0 @ 0xc3fede0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fede0(void)

{
  int unaff_r7;
  undefined4 in_cr0;
  
  coprocessor_load(0xc,in_cr0,unaff_r7 + 300);
  coprocessor_load(0xc,in_cr0,unaff_r7 + 300);
  coprocessor_load(0xc,in_cr0,unaff_r7 + 300);
  coprocessor_load(0xc,in_cr0,unaff_r7 + 300);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


