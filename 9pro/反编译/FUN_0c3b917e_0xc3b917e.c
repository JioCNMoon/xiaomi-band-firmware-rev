// FUN_0c3b917e @ 0xc3b917e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3b917e(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  undefined4 unaff_r6;
  undefined4 *unaff_r10;
  
  param_8 = param_8 * 8;
  if (param_3 == 0) {
    uRam00000003 = (undefined1)unaff_r6;
    *unaff_r10 = param_9;
    unaff_r10[1] = param_5 << 3;
    unaff_r10[2] = param_5;
    unaff_r10[3] = param_7;
    unaff_r10[4] = param_10;
    unaff_r10[5] = param_11;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(param_8 + 0x28) = (short)param_8;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_5;
  *(undefined4 *)(param_1 + 0xc) = unaff_r6;
  *(int *)(param_1 + 0x10) = param_8;
  return;
}


