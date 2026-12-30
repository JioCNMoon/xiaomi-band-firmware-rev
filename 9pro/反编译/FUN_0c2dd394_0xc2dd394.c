// FUN_0c2dd394 @ 0xc2dd394  (thumb)

void FUN_0c2dd394(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  FUN_0c06b0e8(6,0x2c6e40b5,0x2c68b4ac,0x2c6e4c27,iVar2);
  if (iVar2 - 1U < 2) {
    uVar1 = FUN_0c2de660(iVar2);
    cdp_warn(uVar1,0);
  }
  else {
    FUN_0c2d7e64();
  }
  return;
}


