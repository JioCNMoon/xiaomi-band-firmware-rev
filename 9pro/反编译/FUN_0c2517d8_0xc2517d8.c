// FUN_0c2517d8 @ 0xc2517d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2517d8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c06b0e8(6,0x2c6425db,0x2c6923b3,0x2c6af93e,param_4);
  if (param_2 == 0x12) {
    FUN_0c06b0e8(6,0x2c6ae48c,0x2c6ae2ae,0x2c6af7e6,param_4);
    uVar3 = uRam200cd014;
    if (-1 < *(int *)(iRam200cd160 + 0x1c) << 0x1f) {
      uVar2 = FUN_0c0645e0(0x2c6ae4af);
      FUN_0c1f01be(uVar3,uVar2);
      FUN_0c24efd8();
      FUN_0c24edc8();
      is_group_def(uRam200cd170);
    }
    iVar1 = iRam200cd04c;
    if (-1 < *(int *)(iRam200cd164 + 0x1c) << 0x1f) {
      if (-1 < *(int *)(iRam200cd04c + 0x1c) << 0x1f) {
        uVar3 = FUN_0c0645e0(*_FUN_0c251898);
        vibrate_custom_timer_cb(iVar1,uVar3);
      }
    }
    if (-1 < *(int *)(iRam200cd168 + 0x1c) << 0x1f) {
      FUN_0c24f930();
    }
    if (-1 < *(int *)(iRam200cd16c + 0x1c) << 0x1f) {
      FUN_0c24f82c();
    }
  }
  return;
}


