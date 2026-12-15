// FUN_0c1c38c0 @ 0xc1c38c0  (thumb)

int FUN_0c1c38c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c1c3588(*(undefined1 *)(param_1 + 1));
  if (iVar1 < 0) {
    FUN_0c1c25ec(param_1,0x2cbbfc5c,*(undefined1 *)(param_1 + 1));
    iVar1 = -1;
  }
  else {
    iVar2 = FUN_0c1c35d0();
    if (iVar2 == 0) {
      FUN_0c1c25ec(param_1,0x2cbbfe50);
      iVar1 = FUN_0ca2661c(iVar1);
    }
    else {
      FUN_0c1c25ec(param_1,0x2cbbfe74);
      iVar1 = FUN_0ca2661c(iVar1);
    }
    if (iVar1 < 0) {
      FUN_0c1c25ec(param_1,0x2cbbfe98);
      return iVar1;
    }
  }
  return iVar1;
}


