// FUN_0c221cbc @ 0xc221cbc  (thumb)

void FUN_0c221cbc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200cb4c0 == 0) {
    uVar2 = 0x2c69c8e8;
  }
  else {
    FUN_0c47bf28(param_1,0);
    FUN_0c21f598();
    iVar1 = interconnect_state_clear(iRam200cb4c0);
    if (0 < iVar1) {
      FUN_0c06b0e8(6,0x2c69c927,0x2c69c996,0x2c69e1d1,iVar1);
      return;
    }
    uVar2 = 0x2c69c90a;
  }
  FUN_0c06b0e8(6,uVar2,0x2c69c996,0x2c69e1d1);
  return;
}


