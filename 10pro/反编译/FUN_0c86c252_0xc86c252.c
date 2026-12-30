// FUN_0c86c252 @ 0xc86c252  (thumb)

void FUN_0c86c252(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  ushort uStack_1a;
  
  iVar1 = func_0x0c4c9518(param_2,0x2cb85dec);
  if (iVar1 == 0) {
    uVar4 = 2;
  }
  else {
    iVar1 = FUN_0c96fbec(param_2);
    uVar4 = (uint)(0x225 < iVar1) << 1;
  }
  iVar5 = param_1 + 4;
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 0x10;
  uVar7 = FUN_0c8611b0(iVar5);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  if (uVar4 != (*(ushort *)(iVar1 + 0x12) & 2)) {
    bVar6 = (int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0;
    if (bVar6) {
      iVar3 = *(int *)(iVar1 + 0xc);
    }
    if (!bVar6) {
      iVar3 = iVar1 + 5;
    }
    FUN_0c861150(auStack_2c,iVar3,*(undefined2 *)(iVar1 + 0x10));
    if (uVar4 == 0) {
      uStack_1a = uStack_1a & 0xfffd;
      iVar1 = FUN_0c86124c(iVar5,auStack_2c);
    }
    else {
      uStack_1a = uStack_1a | 2;
      iVar1 = FUN_0c86124c(iVar5,auStack_2c);
    }
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c8611b0(iVar5);
      func_0x0c4c7b38(param_1 + 0x24,*puVar2);
    }
    if ((int)(uStack_28 << 0x1f) < 0) {
      FUN_0c688864(uStack_20,uStack_28 & 0xfffffffe);
      return;
    }
  }
  return;
}


