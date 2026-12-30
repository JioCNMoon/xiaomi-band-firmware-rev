// FUN_0c1decc8 @ 0xc1decc8  (thumb)

void FUN_0c1decc8(int param_1,int param_2,int param_3,uint param_4)

{
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  undefined1 *in_r12;
  uint in_lr;
  
  while (param_4 = param_4 + 1, in_lr != 0) {
    *(undefined1 *)(param_2 + param_3) = unaff_r5;
    param_2 = *(int *)(unaff_r4 + 0x24);
    param_3 = param_1 + (param_4 & 0xff);
    unaff_r5 = *(undefined1 *)(unaff_r6 + (param_4 & 0xff));
    in_r12 = (undefined1 *)(param_2 + param_3);
    in_lr = (uint)*(byte *)(param_2 + param_3);
  }
  *in_r12 = unaff_r5;
  FUN_0c1dec3c();
  *(undefined4 *)(unaff_r4 + 0x2c) = 0xffffffff;
  return;
}


