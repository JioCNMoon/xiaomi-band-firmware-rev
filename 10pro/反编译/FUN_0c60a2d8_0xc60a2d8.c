// FUN_0c60a2d8 @ 0xc60a2d8  (thumb)

byte FUN_0c60a2d8(undefined8 *param_1,undefined4 param_2,int param_3,byte param_4)

{
  int iVar1;
  int unaff_r4;
  undefined8 in_d7;
  
  param_4 = param_4 & 0xf;
  if (param_4 != 0) {
    in_d7 = *param_1;
  }
  if (param_4 != 0) {
    *(undefined8 *)(param_3 + -0x10) = in_d7;
    param_4 = *(byte *)(param_1 + 1);
  }
  *(byte *)(param_3 + -8) = param_4;
  iVar1 = *(int *)(unaff_r4 + 0xc);
  *(int *)(unaff_r4 + 0xc) = iVar1 + 0x10;
  return *(byte *)(iVar1 + 8) & 0xf;
}


