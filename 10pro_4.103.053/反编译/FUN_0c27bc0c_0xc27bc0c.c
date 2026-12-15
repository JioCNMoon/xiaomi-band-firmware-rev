// FUN_0c27bc0c @ 0xc27bc0c  (thumb)

undefined4 FUN_0c27bc0c(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x30) << 0x1d < 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 4);
    piVar1 = (int *)(iVar3 + 0xf8);
    iVar4 = *piVar1;
    *(int *)(param_1 + 0x38) = iVar4;
    *(int **)(param_1 + 0x3c) = piVar1;
    *(int *)(iVar4 + 4) = param_1 + 0x38;
    *(int *)(iVar3 + 0xf8) = param_1 + 0x38;
    uVar2 = *(uint *)(param_1 + 0x30);
    *(int *)(param_1 + 0x34) = param_2;
    if ((-1 < (int)(uVar2 << 0x1d)) &&
       (*(uint *)(param_1 + 0x30) = uVar2 | 4, (int)(uVar2 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
      return 0;
    }
    return 0;
  }
  return 0xffffffea;
}


