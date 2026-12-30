// FUN_0c0ee470 @ 0xc0ee470  (thumb)

void FUN_0c0ee470(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 in_d0;
  undefined8 unaff_d14;
  
  *unaff_r5 = param_2;
  unaff_r5[1] = param_3;
  unaff_r5[2] = unaff_r4;
  unaff_r5[3] = unaff_r6;
  unaff_r5[4] = unaff_r7;
  *(short *)(unaff_r4 + 0xa1) = (short)((int)unaff_r7 >> 0x13) + -0x86;
  VectorHalvingAdd(in_d0,unaff_d14,2,0);
  return;
}


