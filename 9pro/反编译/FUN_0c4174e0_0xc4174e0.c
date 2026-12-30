// FUN_0c4174e0 @ 0xc4174e0  (thumb)

void FUN_0c4174e0(float param_1,float param_2,float param_3,short *param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  int unaff_r4;
  undefined4 uVar1;
  
  if (param_7 != 0) {
    *param_4 = (short)param_7 + 1;
  }
  FUN_0c474dc0(unaff_r4 + 0x7c,unaff_r4 + 0x80,0x20);
  FUN_0c474dc0(unaff_r4 + 0x10,unaff_r4 + 0x1c,0x60);
  uVar1 = FUN_0c487eb0(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
  *(float *)(unaff_r4 + 0x70) = param_1;
  *(float *)(unaff_r4 + 0x74) = param_2;
  *(float *)(unaff_r4 + 0x78) = param_3;
  *(undefined4 *)(unaff_r4 + 0x9c) = uVar1;
  return;
}


