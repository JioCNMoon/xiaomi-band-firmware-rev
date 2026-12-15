// FUN_0c9f3898 @ 0xc9f3898  (thumb)

void FUN_0c9f3898(int param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (*(char *)(param_1 + 0x18) != -1) {
    FUN_0ca61c8c(&uStack_28);
    bVar6 = uStack_28 < *(uint *)(param_1 + 0x20);
    uStack_28 = uStack_28 - *(uint *)(param_1 + 0x20);
    iStack_24 = (iStack_24 - *(int *)(param_1 + 0x24)) - (uint)bVar6;
    iStack_20 = iStack_20 - *(int *)(param_1 + 0x28);
    if (iStack_20 < 0) {
      bVar6 = uStack_28 == 0;
      uStack_28 = uStack_28 - 1;
      iStack_20 = iStack_20 + 1000000000;
      iStack_24 = iStack_24 - (uint)bVar6;
    }
    if (iStack_24 < 0) {
      iStack_20 = 0;
      uStack_28 = 0;
      iStack_24 = 0;
    }
    iVar5 = param_1 + *(char *)(param_1 + 0x18) * 0x10;
    uVar3 = uStack_28 + *(uint *)(iVar5 + 0x30);
    iVar1 = iStack_20 + *(int *)(iVar5 + 0x38);
    iVar4 = iStack_24 + *(int *)(iVar5 + 0x34) + (uint)CARRY4(uStack_28,*(uint *)(iVar5 + 0x30));
    if (999999999 < iVar1) {
      bVar6 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + -1000000000;
      iVar4 = iVar4 + (uint)bVar6;
    }
    iVar2 = *(char *)(param_1 + 0x18) * 0x10 + param_1;
    *(uint *)(iVar2 + 0x30) = uVar3;
    *(int *)(iVar2 + 0x34) = iVar4;
    *(int *)(iVar5 + 0x38) = iVar1;
    *(undefined1 *)(param_1 + 0x18) = 0xff;
  }
  if (param_3 < 0) {
    FUN_0ca61c8c(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x18) = param_2;
    return;
  }
  return;
}


