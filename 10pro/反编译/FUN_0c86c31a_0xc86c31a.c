// FUN_0c86c31a @ 0xc86c31a  (thumb)

void FUN_0c86c31a(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  ushort uStack_1a;
  
  iVar1 = func_0x0c4c9518(param_2,0x2cca64dc);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = func_0x0c4c9518(param_2,0x2ccb08a0);
    if (uVar2 != 0) {
      return;
    }
  }
  iVar5 = param_1 + 4;
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 4;
  uVar7 = FUN_0c8611b0(iVar5);
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  if (uVar2 != (*(ushort *)(iVar1 + 0x12) & 1)) {
    bVar6 = (int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0;
    if (bVar6) {
      iVar4 = *(int *)(iVar1 + 0xc);
    }
    if (!bVar6) {
      iVar4 = iVar1 + 5;
    }
    FUN_0c861150(auStack_2c,iVar4,*(undefined2 *)(iVar1 + 0x10));
    if (uVar2 == 0) {
      uStack_1a = uStack_1a & 0xfffe;
      iVar1 = FUN_0c86124c(iVar5,auStack_2c);
    }
    else {
      uStack_1a = uStack_1a | 1;
      iVar1 = FUN_0c86124c(iVar5,auStack_2c);
    }
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_0c8611b0(iVar5);
      func_0x0c4c7b38(param_1 + 0x24,*puVar3);
    }
    if ((int)(uStack_28 << 0x1f) < 0) {
      FUN_0c688864(uStack_20,uStack_28 & 0xfffffffe);
      return;
    }
  }
  return;
}


