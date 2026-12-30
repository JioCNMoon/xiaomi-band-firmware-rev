// FUN_0ca44490 @ 0xca44490  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca44490(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *param_1 = param_4;
  param_1[1] = unaff_r5 + unaff_r6;
  param_1[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


