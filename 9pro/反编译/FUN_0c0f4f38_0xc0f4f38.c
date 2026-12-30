// FUN_0c0f4f38 @ 0xc0f4f38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0f4f38(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_cr8;
  
  *(undefined2 *)(unaff_r7 + 0x2e) = param_3;
  *(undefined2 *)(param_2 + 0x2a) = param_3;
  uVar1 = coprocessor_movefromRt(0xc,6,in_cr8);
  coprocessor_movefromRt2(0xc,6,in_cr8);
  *(short *)(unaff_r4 + 0x32) = (short)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


