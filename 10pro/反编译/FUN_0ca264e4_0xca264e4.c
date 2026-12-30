// FUN_0ca264e4 @ 0xca264e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca264e4(undefined4 param_1,undefined2 *param_2,int param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  int unaff_r4;
  undefined2 unaff_r7;
  
  *(short *)(param_3 + 0x3c) = (short)unaff_r4;
  *param_2 = *param_2;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = *param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = *(undefined2 *)(unaff_r4 + 2);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar1 = param_4[2];
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = uVar1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


