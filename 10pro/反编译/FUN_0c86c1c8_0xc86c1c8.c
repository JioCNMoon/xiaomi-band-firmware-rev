// FUN_0c86c1c8 @ 0xc86c1c8  (thumb)

void FUN_0c86c1c8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  
  iVar4 = param_1 + 4;
  iVar1 = FUN_0c8611b0(iVar4);
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 1;
  if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar3 = iVar1 + 5;
  }
  iVar3 = func_0x0c4c9518(param_2,iVar3);
  if (iVar3 != 0) {
    FUN_0c861150(auStack_2c,param_2,*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12));
    iVar1 = FUN_0c86124c(iVar4,auStack_2c);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c8611b0(iVar4);
      func_0x0c4c7b38(param_1 + 0x24,*puVar2);
    }
    if ((int)(uStack_28 << 0x1f) < 0) {
      FUN_0c688864(uStack_20,uStack_28 & 0xfffffffe);
      return;
    }
  }
  return;
}


