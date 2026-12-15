// FUN_0c890ee8 @ 0xc890ee8  (thumb)

int FUN_0c890ee8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x90);
  piVar3 = *(int **)(param_1 + 0xb0);
  if (iVar1 < 2) {
    iVar1 = param_2 * *piVar3;
    param_2 = param_2 * piVar3[1];
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x1ff;
    }
    if (param_2 < 0) {
      param_2 = param_2 + 0x1ff;
    }
    return piVar3[3] + (iVar1 >> 9) + (param_2 >> 9);
  }
  iVar4 = piVar3[0x43];
  uVar5 = iVar4 / 1000;
  if ((iVar4 != uVar5 * 1000) && (iVar4 < 0)) {
    uVar5 = uVar5 - 1;
  }
  if (iVar1 + -1 <= (int)uVar5) {
    uVar5 = iVar1 - 2;
  }
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  iVar1 = func_0x0c596100(*(undefined4 *)(piVar3[0x39] + uVar5 * 4),0,0x6c);
  iVar1 = iVar1 * param_2;
  iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1ff;
  }
  iVar2 = func_0x0c596100(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + uVar5 * 4 + 4)
                          ,0,0x6c);
  iVar2 = iVar2 * param_2;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0x1ff;
  }
  iVar1 = iVar4 + (iVar1 >> 9) + (iVar2 >> 9);
  if (0 < iVar1) {
    return iVar1;
  }
  piVar3 = *(int **)(param_1 + 0xb0);
  iVar1 = param_2 * *piVar3;
  param_2 = piVar3[1] * param_2;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1ff;
  }
  if (param_2 < 0) {
    param_2 = param_2 + 0x1ff;
  }
  return piVar3[3] + (iVar1 >> 9) + (param_2 >> 9);
}


