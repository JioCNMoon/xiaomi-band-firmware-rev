// FUN_0c3e8020 @ 0xc3e8020  (thumb)

void FUN_0c3e8020(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_2c [4];
  uint auStack_28 [2];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  iVar6 = param_1 + 4;
  iVar1 = FUN_0c3e23c8(iVar6);
  FUN_0c3e2330(auStack_2c);
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
    iVar3 = iVar1 + 4;
  }
  else {
    iVar3 = param_2 + 4;
  }
  FUN_0c9c2ef4(auStack_28,iVar3);
  uVar4 = (uint)*(byte *)(param_1 + 0x20);
  if ((int)(uVar4 << 0x1e) < 0) {
    uStack_1c = *(undefined2 *)(iVar1 + 0x10);
  }
  else {
    uStack_1c = *(undefined2 *)(param_2 + 0x10);
  }
  uStack_1a = *(ushort *)(iVar1 + 0x12);
  if (-1 < (int)(uVar4 << 0x1b)) {
    uStack_1a = uStack_1a | *(ushort *)(param_2 + 0x12) & 2;
  }
  if (-1 < (int)(uVar4 << 0x1d)) {
    uStack_1a = uStack_1a | *(ushort *)(param_2 + 0x12) & 1;
  }
  iVar1 = FUN_0c3e2464(iVar6,auStack_2c);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0c3e23c8(iVar6);
    func_0x0c596dd0(param_1 + 0x24,*puVar2);
    puVar5 = *(undefined4 **)(param_1 + 0x40);
    for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar2 != puVar5; puVar2 = puVar2 + 1) {
      func_0x0c5974f8(*puVar2,param_1 + 0x24);
    }
  }
  if (-1 < (int)(auStack_28[0] << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(uStack_20,auStack_28[0] & 0xfffffffe);
  return;
}


