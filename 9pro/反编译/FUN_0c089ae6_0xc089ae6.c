// FUN_0c089ae6 @ 0xc089ae6  (thumb)

undefined4 FUN_0c089ae6(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  if ((param_1 != 0) &&
     (uVar2 = *(uint *)(param_1 + 0x14), *(uint *)(param_1 + 0x14) = uVar2 | 0x80,
     (int)(uVar2 << 0x19) < 0)) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x34) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x38) = *(undefined4 *)(param_1 + 0x38);
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    iVar1 = *(int *)(iVar3 + 0x1d8);
    bVar4 = param_1 == iVar1;
    if (bVar4) {
      iVar1 = *(int *)(param_1 + 0x38);
    }
    if (bVar4) {
      *(int *)(iVar3 + 0x1d8) = iVar1;
    }
    iVar1 = *(int *)(iVar3 + 0x1d4);
    bVar4 = param_1 == iVar1;
    if (bVar4) {
      iVar1 = *(int *)(param_1 + 0x34);
    }
    if (bVar4) {
      *(int *)(iVar3 + 0x1d4) = iVar1;
    }
    *(int *)(iVar3 + 0x1dc) = *(int *)(iVar3 + 0x1dc) + -1;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffffbf;
  }
  return 0;
}


