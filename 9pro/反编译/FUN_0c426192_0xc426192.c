// FUN_0c426192 @ 0xc426192  (thumb)

void FUN_0c426192(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  *param_1 = param_4;
  iVar1 = *param_2;
  *param_2 = param_4;
  *param_1 = iVar1;
  iVar1 = *param_2;
  *param_2 = param_4;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_2[1] << 2);
  }
  iVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = iVar1;
  iVar1 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = iVar1;
  iVar1 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = iVar1;
  iVar1 = param_1[4];
  param_1[4] = param_2[4];
  param_2[4] = iVar1;
  if (param_1[3] != 0) {
    uVar2 = param_1[1];
    uVar3 = *(uint *)(param_1[2] + 4);
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar3 = uVar3 & uVar2 - 1;
    }
    else if (uVar2 <= uVar3) {
      uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
    }
    *(int **)(*param_1 + uVar3 * 4) = param_1 + 2;
  }
  if (param_2[3] != 0) {
    uVar2 = param_2[1];
    uVar3 = *(uint *)(param_2[2] + 4);
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar3 = uVar3 & uVar2 - 1;
    }
    else if (uVar2 <= uVar3) {
      uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
    }
    *(int **)(*param_2 + uVar3 * 4) = param_2 + 2;
  }
  return;
}


