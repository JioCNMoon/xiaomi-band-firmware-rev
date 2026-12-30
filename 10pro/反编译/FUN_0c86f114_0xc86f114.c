// FUN_0c86f114 @ 0xc86f114  (thumb)

void FUN_0c86f114(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_2c [4];
  uint auStack_28 [2];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  iVar5 = param_1 + 4;
  iVar1 = FUN_0c8611b0(iVar5);
  FUN_0c861118(auStack_2c);
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
    iVar3 = iVar1 + 4;
  }
  else {
    iVar3 = param_2 + 4;
  }
  FUN_0c15daf8(auStack_28,iVar3);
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
  iVar1 = FUN_0c86124c(iVar5,auStack_2c);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0c8611b0(iVar5);
    func_0x0c4c7b38(param_1 + 0x24,*puVar2);
  }
  if ((int)(auStack_28[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_20,auStack_28[0] & 0xfffffffe);
    return;
  }
  return;
}


