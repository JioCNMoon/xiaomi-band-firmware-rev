// FUN_0c84a7f4 @ 0xc84a7f4  (thumb)

void FUN_0c84a7f4(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined2 *in_lr;
  
  do {
    param_4 = param_4 + -1;
    *param_4 = *(undefined2 *)(param_3 + -2);
    param_3 = param_3 + -2;
  } while (in_lr != param_4);
  *(uint *)(unaff_r5 + 0x38) = unaff_r10 + ~((unaff_r6 + -2) - param_1 & 0xfffffffeU ^ 1);
  *(undefined4 *)(unaff_r5 + 0x3c) = unaff_r9;
  *(undefined4 *)(unaff_r5 + 0x40) = unaff_r8;
  if (param_1 != 0) {
    FUN_0c688864(param_1,param_2 - param_1);
  }
  if ((*(byte *)(unaff_r7 + 0x10) & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  return;
}


