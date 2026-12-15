// FUN_0c0f8014 @ 0xc0f8014  (thumb)

undefined8 FUN_0c0f8014(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_lr;
  
  *unaff_r5 = param_1;
  unaff_r5[1] = param_3;
  software_bkpt(0x6f);
  cVar1 = *(char *)(unaff_r7 + param_3);
  *(undefined4 *)(unaff_r6 + -0x6f) = unaff_r4;
  *(int *)(unaff_r6 + -0x6b) = cVar1 + -0x18;
  *(int *)(unaff_r6 + -0x67) = unaff_r7;
  *(int *)(param_3 + 0x10) = unaff_r7;
  if (param_3 != 0) {
    *(short *)(unaff_r6 + -0x5b) = (short)param_1;
    return CONCAT44(param_2,param_1);
  }
  if (param_1 << 0x15 < 0) {
    return CONCAT44(param_2,param_1);
  }
  return CONCAT44(in_lr,param_4);
}


