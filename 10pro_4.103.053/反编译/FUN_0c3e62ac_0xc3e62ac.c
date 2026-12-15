// FUN_0c3e62ac @ 0xc3e62ac  (thumb)

void FUN_0c3e62ac(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (uVar1 = FUN_0c43edf8(), -1 < (int)uVar1)) {
    iVar6 = param_1 + 4;
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 2;
    iVar2 = FUN_0c3e23c8(iVar6);
    if ((uint)*(ushort *)(iVar2 + 0x10) != (uVar1 & 0xffff)) {
      if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar4 = iVar2 + 5;
      }
      FUN_0c3e2368(auStack_2c,iVar4,uVar1 & 0xffff,*(undefined2 *)(iVar2 + 0x12));
      iVar2 = FUN_0c3e2464(iVar6,auStack_2c);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0c3e23c8(iVar6);
        func_0x0c596dd0(param_1 + 0x24,*puVar3);
        puVar5 = *(undefined4 **)(param_1 + 0x40);
        for (puVar3 = *(undefined4 **)(param_1 + 0x3c); puVar3 != puVar5; puVar3 = puVar3 + 1) {
          func_0x0c5974f8(*puVar3,param_1 + 0x24);
        }
      }
      if ((int)(uStack_28 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_20,uStack_28 & 0xfffffffe);
      }
    }
  }
  return;
}


