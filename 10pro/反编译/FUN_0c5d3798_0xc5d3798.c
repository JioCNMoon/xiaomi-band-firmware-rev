// FUN_0c5d3798 @ 0xc5d3798  (thumb)

void FUN_0c5d3798(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc) + 0x10;
  iVar1 = FUN_0c5d0968(iVar2);
  if (iVar1 == 0) {
    FUN_0c981584(0xf0012,1);
  }
  else {
    FUN_0c981584(0xf000d,0xe,0);
  }
  FUN_0c5d05c8(iVar2);
  FUN_0c981584(0x430004,0,1);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && ((int)((uint)*(byte *)(iVar1 + 0x6c) << 0x1f) < 0)) {
    if (*(int *)(iVar1 + 0x68) != 0) {
      FUN_0c130d20(6,0x2cbbd404,0x2cbb23e4,0x2cd41b88);
      func_0x0c4c8de8(*(undefined4 *)(iVar1 + 0x68));
    }
    FUN_0c5cd85c(2);
    return;
  }
  FUN_0c9d9860(0x43ffff);
  FUN_0c5cd85c(2);
  return;
}


