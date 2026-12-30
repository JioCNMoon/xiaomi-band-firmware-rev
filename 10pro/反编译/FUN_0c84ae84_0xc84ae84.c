// FUN_0c84ae84 @ 0xc84ae84  (thumb)

void FUN_0c84ae84(undefined1 *param_1,int param_2,int param_3,undefined1 *param_4)

{
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined1 in_r12;
  int in_lr;
  char in_ZR;
  
  while( true ) {
    unaff_r6 = unaff_r6 + -1;
    *unaff_r6 = in_r12;
    if (in_ZR != '\0') break;
    param_4 = param_4 + -1;
    in_r12 = *param_4;
    in_ZR = param_1 == param_4;
  }
  *(undefined1 **)(unaff_r5 + 0x14) = param_1 + (in_lr - param_3);
  *(undefined4 *)(unaff_r5 + 0x18) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x1c) = unaff_r10;
  if (param_1 != (undefined1 *)0x0) {
    FUN_0c688864(param_1,param_2 - (int)param_1);
  }
  if ((*(byte *)(unaff_r7 + 0x10) & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  return;
}


