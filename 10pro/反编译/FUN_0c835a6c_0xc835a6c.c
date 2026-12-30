// FUN_0c835a6c @ 0xc835a6c  (thumb)

uint FUN_0c835a6c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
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
    uVar2 = *(uint *)(param_1 + 0x68);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 100) >> 1);
  }
  uStack_2b = uRam2cca24c4;
  if (uVar2 != 0) {
    FUN_0c15dee8(&uStack_24,0x2cca24cc,param_1 + 100);
    iVar1 = iStack_1c;
    uVar2 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar1 = (int)&uStack_24 + 1;
      uVar2 = uStack_24 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_30,iVar1,uVar2);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x74);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x70) >> 1);
  }
  if (uVar2 != 0) {
    FUN_0c15dee8(&uStack_24,0x2cca24d4,param_1 + 0x70);
    iVar1 = iStack_1c;
    uVar2 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar1 = (int)&uStack_24 + 1;
      uVar2 = uStack_24 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_30,iVar1,uVar2);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x7c) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x80);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x7c) >> 1);
  }
  if (uVar2 != 0) {
    FUN_0c15dee8(&uStack_24,0x2cca24e0,param_1 + 0x7c);
    iVar1 = iStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      uStack_20 = uStack_24 >> 1 & 0x7f;
      iVar1 = (int)&uStack_24 + 1;
    }
    FUN_0c15d1c0(&uStack_30,iVar1,uStack_20);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    iVar1 = CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_2b._3_1_));
  }
  else {
    iVar1 = (int)&uStack_30 + 1;
  }
  FUN_0c85475c(1,0x2cca25dc,0x2cc9cb68,0xcc,iVar1);
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_2b._3_1_)),uStack_30 & 0xfffffffe);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  uStack_24 = uStack_24 & 0xffffff00;
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar1 != param_1 + 8) {
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,param_1 + 4,0xb,&uStack_24);
      bVar4 = iVar3 != param_1 + 8;
      iVar1 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    } while (bVar4);
    return uStack_24 & 0xff;
  }
  return 0;
}


