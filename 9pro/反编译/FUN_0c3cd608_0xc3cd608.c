// FUN_0c3cd608 @ 0xc3cd608  (thumb)

void FUN_0c3cd608(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c3c6a58();
  if ((param_1 == 0) || (uRam200d120e == 0)) {
    FUN_0c06b0e8(4,0x2c74fe94,0x2c74ea2c,0x2c750ecd);
  }
  else {
    iVar1 = FUN_0c3ca5ac(0xffffffff);
    if (param_1 == iVar1) {
      FUN_0c3c8778();
      uVar2 = (uint)uRam200d120e;
      if (uVar2 != 0) {
        uVar2 = FUN_0c3ca398(iRam200d1218,*(undefined4 *)(iRam200d1218 + 0x14));
      }
      iVar1 = FUN_0c3ca5ac(0xffffffff);
      if (iVar1 != 0) {
        FUN_0c3cd5d0();
      }
      FUN_0c3c9ec8(uVar2);
    }
    else {
      FUN_0c468aec(param_1);
      FUN_0c3c9ec8(param_1);
      FUN_0c3c6a58();
    }
  }
  FUN_0c3c6a58();
  return;
}


