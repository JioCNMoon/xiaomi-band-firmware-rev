// FUN_0c30f1a2 @ 0xc30f1a2  (thumb)

undefined4 FUN_0c30f1a2(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int in_lr;
  
  do {
    param_4 = param_4 + -1;
    *param_4 = *(undefined2 *)(param_3 + -2);
    param_3 = param_3 + -2;
  } while ((undefined2 *)(in_lr + param_1) != param_4);
  *(uint *)(unaff_r4 + 0x38) = unaff_r10 + ~((unaff_r5 + -2) - param_1 & 0xfffffffeU ^ 1);
  *(undefined4 *)(unaff_r4 + 0x3c) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_r8;
  if (param_1 == 0) {
    bVar1 = *(byte *)(unaff_r7 + 0x10);
  }
  else {
    FUN_0c688864(param_1,param_2 - param_1);
    bVar1 = *(byte *)(unaff_r7 + 0x10);
  }
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
    return unaff_r6;
  }
  return unaff_r6;
}


