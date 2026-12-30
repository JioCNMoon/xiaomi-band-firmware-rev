// FUN_0c0e0bc8 @ 0xc0e0bc8  (thumb)

int FUN_0c0e0bc8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 auStack_40 [4];
  undefined4 auStack_3c [2];
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int iStack_20;
  int iStack_1c;
  
  puStack_34 = auStack_40;
  puStack_30 = auStack_40;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  iVar3 = iRam200b24d4;
  if (uVar4 != 0) {
    iVar3 = iRam200b24d0;
  }
  if (param_3 < 1) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  auStack_3c[0] = param_4;
  if ((param_1 == 0) || (iVar3 == param_1)) {
    iStack_20 = *(int *)(iVar3 + 0x68);
    iStack_1c = *(int *)(iVar3 + 0x60) + iStack_20;
    puStack_28 = &UNK_0c1a0bc9;
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if (uVar4 == 0) {
      iVar3 = FUN_0c0e097c(&puStack_34,param_2,param_3,auStack_3c);
      return iVar3;
    }
    puStack_34 = auStack_40;
    puStack_30 = auStack_40;
    iStack_20 = FUN_0c0dffec(0);
    iStack_1c = iStack_20 + 0x1000;
    iVar2 = FUN_0c0e097c(&puStack_34,param_2,param_3,auStack_3c);
    if (iVar2 < param_3) {
      iStack_20 = *(int *)(iVar3 + 0x68);
      iStack_1c = *(int *)(iVar3 + 0x60) + iStack_20;
      puStack_30 = (undefined1 *)*puRam200b24dc;
      uStack_2c = puRam200b24dc[0x22];
      puStack_28 = (undefined *)puRam200b24dc[0x23];
      puStack_34 = (undefined1 *)puRam200b24dc[5];
      iVar3 = FUN_0c0e097c(&puStack_34,param_2 + iVar2 * 4,param_3 - iVar2,auStack_3c);
      iVar2 = iVar2 + iVar3;
    }
  }
  else {
    puVar5 = *(undefined4 **)(param_1 + 0xbc);
    puStack_30 = (undefined1 *)*puVar5;
    iStack_20 = *(int *)(param_1 + 0x68);
    uStack_2c = puVar5[0x22];
    iStack_1c = *(int *)(param_1 + 0x60) + iStack_20;
    puStack_28 = (undefined *)puVar5[0x23];
    puStack_34 = (undefined1 *)puVar5[5];
    iVar2 = FUN_0c0e097c(&puStack_34,param_2,param_3,auStack_3c);
  }
  return iVar2;
}


