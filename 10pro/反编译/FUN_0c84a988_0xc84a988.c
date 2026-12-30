// FUN_0c84a988 @ 0xc84a988  (thumb)

void FUN_0c84a988(int param_1,int param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int in_lr;
  
  do {
    iVar1 = param_4;
    param_3 = param_3 + -1;
    *param_3 = *(undefined2 *)(iVar1 + -2);
    param_4 = iVar1 + -2;
  } while (param_1 != iVar1 + -2);
  *(uint *)(unaff_r5 + 0x38) = in_lr + ~(unaff_r8 - iVar1 & 0xfffffffeU ^ 1);
  *(undefined4 *)(unaff_r5 + 0x3c) = unaff_r9;
  *(undefined4 *)(unaff_r5 + 0x40) = unaff_r10;
  if (param_1 != 0) {
    FUN_0c688864(param_1,param_2 - param_1);
  }
  if ((*(byte *)(unaff_r7 + 0x10) & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  return;
}


