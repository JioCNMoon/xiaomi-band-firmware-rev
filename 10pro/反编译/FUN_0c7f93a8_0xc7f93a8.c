// FUN_0c7f93a8 @ 0xc7f93a8  (thumb)

void FUN_0c7f93a8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < (int)(*(uint *)(param_1 + 0x2c) << 0x1c)) &&
     (piVar1 = *(int **)(param_1 + 0x1c), piVar1 != (int *)0x0)) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
    if (*(code **)(*piVar1 + 0x48) == (code *)&UNK_0c8a138d) {
      iVar2 = piVar1[0x4f];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x48))();
    }
    FUN_0c81a924(iVar2,param_1);
    return;
  }
  return;
}


