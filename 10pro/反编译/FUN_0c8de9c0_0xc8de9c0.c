// FUN_0c8de9c0 @ 0xc8de9c0  (thumb)

void FUN_0c8de9c0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined4 uStack_18;
  
  uVar1 = FUN_0c8d0368();
  *(uint *)(param_1 + 0x2a4) = uVar1;
  iVar2 = FUN_0c8611b0(*(undefined4 *)(param_1 + 0x2a8));
  if ((uint)*(ushort *)(iVar2 + 0x10) != (uVar1 & 0xffff)) {
    if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar4 = iVar2 + 5;
    }
    FUN_0c861150(auStack_24,iVar4,uVar1 & 0xffff,*(undefined2 *)(iVar2 + 0x12));
    iVar2 = FUN_0c86124c(*(undefined4 *)(param_1 + 0x2a8),auStack_24);
    if (iVar2 != 0) {
      piVar5 = *(int **)(param_1 + 0x2c8);
      pcVar6 = *(code **)(*piVar5 + 0x30);
      puVar3 = (undefined4 *)FUN_0c8611b0(*(undefined4 *)(param_1 + 0x2a8));
      (*pcVar6)(piVar5,*puVar3);
    }
    if ((int)(uStack_20 << 0x1f) < 0) {
      FUN_0c688864(uStack_18,uStack_20 & 0xfffffffe);
      return;
    }
  }
  return;
}


