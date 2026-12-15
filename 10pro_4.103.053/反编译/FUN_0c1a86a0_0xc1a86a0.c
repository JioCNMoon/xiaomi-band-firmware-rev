// FUN_0c1a86a0 @ 0xc1a86a0  (thumb)

void FUN_0c1a86a0(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x24);
  uVar2 = param_4;
  for (iVar1 = *(int *)(param_1 + 0x24); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    uVar2 = *(uint *)(iVar1 + 8);
    if (uVar2 < param_2) break;
    piVar4 = (int *)(iVar1 + 0x10);
    if (uVar2 == param_2) {
      return;
    }
  }
  iVar1 = FUN_0c1aa54c(param_1,9,0x20,uVar2,param_4);
  iVar3 = *piVar4;
  *(uint *)(iVar1 + 8) = param_2;
  *(int *)(iVar1 + 0x10) = iVar3;
  *(int **)(iVar1 + 0x14) = piVar4;
  *(undefined1 *)(iVar1 + 6) = 0;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x14) = iVar1 + 0x10;
  }
  *piVar4 = iVar1;
  if (param_1 != *(int *)(param_1 + 0x2c)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x98);
  *(int *)(*(int *)(param_1 + 0x10) + 0x98) = param_1;
  return;
}


