// FUN_0c7f46e0 @ 0xc7f46e0  (FUN_0c3a2658)

void FUN_0c7f46e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  iVar3 = *(int *)(param_1 + 8);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 == (int *)0x0) {
    if (iVar3 != 0) {
      func_0x0c688864(iVar3,8);
    }
  }
  else {
    auStack_18[0] = 4;
    if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar2 = param_1 + 0xd;
    }
    *(int *)(iVar3 + 4) = iVar2;
    uStack_14 = *(undefined4 *)(param_1 + 8);
    (**(code **)(*piVar1 + 0xac))(piVar1,0x2cc991fc,auStack_18);
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c688864(*(int *)(param_1 + 8),8);
    }
  }
  return;
}


