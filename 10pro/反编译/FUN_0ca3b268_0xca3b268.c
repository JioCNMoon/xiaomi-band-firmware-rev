// FUN_0ca3b268 @ 0xca3b268  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3b268(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_store(0xf,in_cr7,unaff_r4 + -0x268);
  coprocessor_loadlong(0xf,in_cr7,in_r12 + -0x268);
  *(short *)(param_3 + 4) = (short)unaff_r7;
  coprocessor_load(0xf,in_cr7,in_r12);
  coprocessor_moveto(0xf,6,4,unaff_r7,in_cr8,in_cr10);
  *(short *)(param_3 + 4) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


