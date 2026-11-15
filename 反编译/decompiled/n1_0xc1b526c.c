/* n1 @ 0xc1b526c */

/* WARNING: Control flow encountered bad instruction data */

void n1(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)param_3 = param_3;
  *(undefined4 **)(param_3 + 4) = param_4;
  *(undefined4 *)(param_3 + 8) = unaff_r4;
  *(undefined4 *)(param_3 + 0xc) = unaff_r6;
  *(undefined4 *)(param_3 + 0x10) = unaff_r7;
  *param_4 = param_2;
  param_4[1] = param_3;
  param_4[2] = param_4;
  param_4[3] = unaff_r4;
  param_4[4] = unaff_r5;
  *(int *)param_3 = param_3;
  *(undefined4 **)(param_3 + 4) = param_4;
  *(undefined4 *)(param_3 + 8) = unaff_r4;
  *(undefined4 *)(param_3 + 0xc) = unaff_r6;
  *(undefined4 *)(param_3 + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

