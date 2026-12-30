// FUN_0c5031d0 @ 0xc5031d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5031d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2;
  FUN_0c130d20(6,0x2cbbf73c,0x2cb7aa24,0x2cd2c0fc,param_2);
  if (param_2 == 1) {
    FUN_0c130d20(6,0x2cbbf784,0x2cb7aa24,0x2cd2c0fc,iVar1);
    return;
  }
  if (param_2 != 3) {
    if (param_2 == 0) {
      FUN_0c130d20(6,0x2cbbf760,0x2cb7aa24,0x2cd2c0fc,iVar1);
      FUN_0c4be240(0x17);
    }
    return;
  }
  iVar1 = FUN_0c4ba2a4();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4c2fc4();
    if (0 < iVar1) {
      FUN_0c130d20(4,0x2cbbf7d8,0x2cb7aa24,0x2cd2c0fc,iVar1);
    }
    FUN_0c4c2ed4(1);
    FUN_0c4be240(0x18);
  }
  else {
    iVar1 = FUN_0c4c7514(0x4d);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
      FUN_0c130d20(4,0x2cbbf7a8,0x2cb7aa24,0x2cd2c0fc,*(int *)(iVar1 + 0x1c));
    }
  }
  iVar1 = FUN_0c4ba2a4();
  uVar2 = _FUN_0c50329c;
  if (iVar1 != 0) {
    uVar2 = 0x2cba7234;
  }
  FUN_0c130d20(6,0x2cbbf804,0x2cb7aa24,0x2cd2c0fc,uVar2);
  return;
}


