// FUN_0c3e61e4 @ 0xc3e61e4  (thumb)

void FUN_0c3e61e4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  ushort uStack_1a;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  iVar1 = func_0x0c597140(param_2,0x2cc1b868);
  if (iVar1 == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = func_0x0c597140(param_2,0x2ccc7c9c);
    if (uVar5 != 0) {
      return;
    }
  }
  iVar6 = param_1 + 4;
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 4;
  uVar8 = FUN_0c3e23c8(iVar6);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if ((*(ushort *)(iVar1 + 0x12) & 1) != uVar5) {
    bVar7 = (int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0;
    if (bVar7) {
      iVar3 = *(int *)(iVar1 + 0xc);
    }
    if (!bVar7) {
      iVar3 = iVar1 + 5;
    }
    FUN_0c3e2368(auStack_2c,iVar3,*(undefined2 *)(iVar1 + 0x10));
    if (uVar5 == 0) {
      uStack_1a = uStack_1a & 0xfffe;
    }
    else {
      uStack_1a = uStack_1a | 1;
    }
    iVar1 = FUN_0c3e2464(iVar6,auStack_2c);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c3e23c8(iVar6);
      func_0x0c596dd0(param_1 + 0x24,*puVar2);
      puVar4 = *(undefined4 **)(param_1 + 0x40);
      for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar2 != puVar4; puVar2 = puVar2 + 1) {
        func_0x0c5974f8(*puVar2,param_1 + 0x24);
      }
    }
    if ((int)(uStack_28 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_20,uStack_28 & 0xfffffffe);
    }
  }
  return;
}


