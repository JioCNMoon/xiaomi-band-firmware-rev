// FUN_0c27bd70 @ 0xc27bd70  (thumb)

undefined4 FUN_0c27bd70(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x30) << 0x1d < 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(iVar1 + 0x100);
    *(int *)(param_1 + 0x38) = iVar3;
    *(int *)(param_1 + 0x3c) = iVar1 + 0x100;
    *(int *)(iVar3 + 4) = param_1 + 0x38;
    *(int *)(iVar1 + 0x100) = param_1 + 0x38;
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


