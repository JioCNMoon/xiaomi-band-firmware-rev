// FUN_0c21f824 @ 0xc21f824  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c21f824(undefined4 param_1,undefined4 param_2)

{
  undefined4 unaff_r5;
  int unaff_r9;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_storelong(0xc,in_cr0,unaff_r9);
  coprocessor_storelong(0xc,in_cr0,param_2);
  coprocessor_moveto2(0xc,2,0xb,unaff_r5,in_cr9);
  coprocessor_load(0xc,in_cr0,unaff_r9 + 0xa4);
  coprocessor_store(0xc,in_cr0,unaff_r5);
  coprocessor_storelong(0xc,in_cr0,unaff_r9);
  coprocessor_function2(0xc,5,1,in_cr0,in_cr9,in_cr9);
  coprocessor_store(0xc,in_cr0,unaff_r11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


