// FUN_0c4cff50 @ 0xc4cff50  (thumb)

void FUN_0c4cff50(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  iVar3 = *(int *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar1 == (int *)0x0) {
    if (iVar3 != 0) {
      FUN_0c9c1e9c(iVar3,8);
      return;
    }
  }
  else {
    auStack_18[0] = 3;
    if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar2 = param_1 + 0xd;
    }
    *(int *)(iVar3 + 4) = iVar2;
    uStack_14 = *(undefined4 *)(param_1 + 8);
    (**(code **)(*piVar1 + 0xac))(piVar1,0x2cc1d068,auStack_18);
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c9c1eac(*(int *)(param_1 + 8),8);
    }
  }
  return;
}


