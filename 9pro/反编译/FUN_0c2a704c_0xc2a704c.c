// FUN_0c2a704c @ 0xc2a704c  (thumb)

void FUN_0c2a704c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_2 != 0x12) {
    return;
  }
  if (bRam200cf158 == 5) {
    return;
  }
  iVar1 = (**(code **)(iRam200a1d40 + 0xc))(10);
  FUN_0c06b0e8(6,0x2c6d06db,0x2c69aecc,0x2c6d1c34);
  if (iVar1 != 0) {
    uVar2 = FUN_0c1c073c(iVar1,0);
    uVar3 = FUN_0c0645e0(0x2c6d05e6);
    FUN_0c1f01be(uVar2,uVar3);
  }
  iVar1 = iRam200cf138;
  uVar4 = (uint)bRam200cf158;
  if (uVar4 == 1) {
    if (iRam200cf130 == 0) {
      return;
    }
    uVar2 = 0x2c6d056c;
  }
  else if (uVar4 < 2) {
    if (iRam200cf138 != 0) {
      uVar2 = FUN_0c0645e0(0x2c6d061c);
      vibrate_custom_timer_cb(iVar1,uVar2);
    }
    if (iRam200cf130 == 0) {
      return;
    }
    uVar2 = 0x2c6d062c;
  }
  else {
    if (2 < uVar4 - 2) {
      return;
    }
    if (iRam200cf138 != 0) {
      uVar2 = FUN_0c0645e0(0x2c6d0522);
      vibrate_custom_timer_cb(iVar1,uVar2);
    }
    if (iRam200cf130 == 0) {
      return;
    }
    uVar2 = 0x2c6d0531;
  }
  iVar1 = iRam200cf130;
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(iVar1,uVar2);
  return;
}


