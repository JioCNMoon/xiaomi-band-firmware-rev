// FUN_0c464e68 @ 0xc464e68  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c464e68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r6;
  undefined4 in_cr2;
  
  *(undefined4 *)(param_1 + unaff_r6) = param_4;
  coprocessor_storelong(0xc,in_cr2,&stack0x000001dc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


