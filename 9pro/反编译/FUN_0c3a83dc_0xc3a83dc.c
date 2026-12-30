// FUN_0c3a83dc @ 0xc3a83dc  (thumb)

void FUN_0c3a83dc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x2a0);
  if ((int)((uint)*(byte *)(param_2 + 0x2c) << 0x1f) < 0) {
    param_2 = *(int *)(param_2 + 0x34);
  }
  else {
    param_2 = param_2 + 0x2d;
  }
  *(int *)(unaff_r7 + 4) = param_2;
  FUN_0c1d1e84(uVar1);
  FUN_0c1d1e84(*(undefined4 *)(unaff_r4 + 0x2a8),*(undefined4 *)(unaff_r7 + 4));
  return;
}


