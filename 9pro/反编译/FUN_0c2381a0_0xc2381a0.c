// FUN_0c2381a0 @ 0xc2381a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2381a0(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(param_1 + unaff_r6) = param_4;
  *(undefined2 *)(param_1 + param_4) = param_3;
  *(short *)(unaff_r7 + 0x2c) = (short)param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


