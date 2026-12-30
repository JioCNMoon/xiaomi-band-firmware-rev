// FUN_0c86c3d8 @ 0xc86c3d8  (thumb)

void FUN_0c86c3d8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (uVar1 = FUN_0c8d0368(), -1 < (int)uVar1)) {
    iVar5 = param_1 + 4;
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 2;
    iVar2 = FUN_0c8611b0(iVar5);
    if ((uint)*(ushort *)(iVar2 + 0x10) != (uVar1 & 0xffff)) {
      if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
        iVar4 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar4 = iVar2 + 5;
      }
      FUN_0c861150(auStack_2c,iVar4,uVar1 & 0xffff,*(undefined2 *)(iVar2 + 0x12));
      iVar2 = FUN_0c86124c(iVar5,auStack_2c);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0c8611b0(iVar5);
        func_0x0c4c7b38(param_1 + 0x24,*puVar3);
      }
      if ((int)(uStack_28 << 0x1f) < 0) {
        FUN_0c688864(uStack_20,uStack_28 & 0xfffffffe);
      }
    }
  }
  return;
}


