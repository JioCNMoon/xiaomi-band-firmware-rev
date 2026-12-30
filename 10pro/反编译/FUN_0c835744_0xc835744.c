// FUN_0c835744 @ 0xc835744  (thumb)

void FUN_0c835744(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uStack_25 = 0;
  uStack_27 = uRam2cca24c8;
  uStack_30 = CONCAT31((int3)uRam2cca24c0,0x14);
  uStack_2c = (undefined1)((uint)uRam2cca24c0 >> 0x18);
  if ((int)((uint)*(byte *)(param_1 + 100) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x68);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 100) >> 1);
  }
  uStack_2b = uRam2cca24c4;
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_24,0x2cca24cc,param_1 + 100);
    iVar3 = iStack_1c;
    uVar4 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar3 = (int)&uStack_24 + 1;
      uVar4 = uStack_24 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_30,iVar3,uVar4);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x74);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0x70) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_24,0x2cca24d4,param_1 + 0x70);
    iVar3 = iStack_1c;
    uVar4 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar3 = (int)&uStack_24 + 1;
      uVar4 = uStack_24 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_30,iVar3,uVar4);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x7c) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x80);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0x7c) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_24,0x2cca24e0,param_1 + 0x7c);
    iVar3 = iStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      uStack_20 = uStack_24 >> 1 & 0x7f;
      iVar3 = (int)&uStack_24 + 1;
    }
    FUN_0c15d1c0(&uStack_30,iVar3,uStack_20);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    iVar3 = CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_2b._3_1_));
  }
  else {
    iVar3 = (int)&uStack_30 + 1;
  }
  FUN_0c85475c(1,0x2cca2564,0x2cb9d86c,0xa3,iVar3);
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_2b._3_1_)),uStack_30 & 0xfffffffe);
  }
  if ((*(char *)(param_1 + 0x48) == '\x05') || (*(char *)(param_1 + 0x48) == '\x03')) {
    FUN_0c85475c(1,0x2cca2584,0x2cb9d86c,0xa8,iVar3);
    view_snap_setting_name_battery_update(*(undefined4 *)(param_1 + 0x60));
  }
  *(undefined1 *)(param_1 + 0x48) = 4;
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar1 = iVar2, iVar3 != param_1 + 8) {
    (**(code **)(*(int *)(iVar3 + -4) + 8))(iVar3 + -4,param_1 + 4,8,0);
    iVar2 = *(int *)(iVar1 + 4);
    iVar3 = iVar1;
  }
  FUN_0c85a7f0();
  return;
}


