// FUN_0c9a7210 @ 0xc9a7210  (thumb)

void FUN_0c9a7210(undefined4 param_1,short param_2,uint param_3,short param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r7;
  
  uVar1 = param_3 % 0xe10;
  if (uVar1 < 900) {
    iVar2 = (900 - uVar1) * 2;
  }
  else if (uVar1 < 0x708) {
    iVar2 = (uVar1 - 900) * -2;
  }
  else if (uVar1 < 0xa8c) {
    iVar2 = (0xa8c - uVar1) * 2;
  }
  else {
    iVar2 = (uVar1 - 0xa8c) * -2;
  }
  *(float *)(unaff_r7 + 0x34) = (float)(ushort)((param_2 + -0xa8c) * -2 + param_4) / 10.0;
  *(float *)(unaff_r7 + 0x38) = (float)(iVar2 + param_3 & 0xffff) / 10.0;
  func_0x0ca00168();
  return;
}


