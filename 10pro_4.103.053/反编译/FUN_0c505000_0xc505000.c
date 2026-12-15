// FUN_0c505000 @ 0xc505000  (thumb)

uint FUN_0c505000(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uStack_25 = 0;
  uStack_27 = uRam2cc269a8;
  uStack_30 = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_2c = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x6c) >> 1);
  }
  uStack_2b = uRam2cc269a4;
  if (uVar3 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269ac,param_1 + 0x6c);
    iVar2 = iStack_1c;
    uVar3 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar2 = (int)&uStack_24 + 1;
      uVar3 = uStack_24 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_30,iVar2,uVar3);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x7c);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x78) >> 1);
  }
  if (uVar3 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269b4,param_1 + 0x78);
    iVar2 = iStack_1c;
    uVar3 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar2 = (int)&uStack_24 + 1;
      uVar3 = uStack_24 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_30,iVar2,uVar3);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x84) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x88);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x84) >> 1);
  }
  if (uVar3 != 0) {
    FUN_0c9c32e4(&uStack_24,0x2cc269c0,param_1 + 0x84);
    iVar2 = iStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      uStack_20 = uStack_24 >> 1 & 0x7f;
      iVar2 = (int)&uStack_24 + 1;
    }
    FUN_0c9c25bc(&uStack_30,iVar2,uStack_20);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    iVar2 = CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_2b._3_1_));
  }
  else {
    iVar2 = (int)&uStack_30 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26af4,0x2cc2303c,0x12e,iVar2);
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_2b._3_1_)),uStack_30 & 0xfffffffe);
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  uStack_24 = uStack_24 & 0xffffff00;
  puVar4 = (undefined4 *)*puVar1;
  if (puVar1 != (undefined4 *)(param_1 + 8)) {
    do {
      (**(code **)(puVar1[-1] + 8))(puVar1 + -1,param_1 + 4,0xce,&uStack_24);
      bVar5 = puVar4 != (undefined4 *)(param_1 + 8);
      puVar1 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
    } while (bVar5);
    return uStack_24 & 0xff;
  }
  return 0;
}


