// FUN_0c3e6068 @ 0xc3e6068  (thumb)

void FUN_0c3e6068(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 uStack_20;
  
  iVar5 = param_1 + 4;
  iVar1 = FUN_0c3e23c8(iVar5);
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 1;
  if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar3 = iVar1 + 5;
  }
  iVar3 = func_0x0c597140(param_2,iVar3);
  if (iVar3 != 0) {
    FUN_0c3e2368(auStack_2c,param_2,*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12));
    iVar1 = FUN_0c3e2464(iVar5,auStack_2c);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0c3e23c8(iVar5);
      func_0x0c596dd0(param_1 + 0x24,*puVar2);
      puVar4 = *(undefined4 **)(param_1 + 0x40);
      for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar2 != puVar4; puVar2 = puVar2 + 1) {
        func_0x0c5974f8(*puVar2,param_1 + 0x24);
      }
    }
    if ((int)(uStack_28 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_20,uStack_28 & 0xfffffffe);
      return;
    }
  }
  return;
}


