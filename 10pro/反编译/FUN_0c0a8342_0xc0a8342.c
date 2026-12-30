// FUN_0c0a8342 @ 0xc0a8342  (thumb)

undefined4 FUN_0c0a8342(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_3 - 1;
  if (uVar3 == param_2) {
    param_1[1] = uVar3;
    if ((uint)param_1[2] >> 1 < uVar3) {
      return 1;
    }
  }
  else {
    iVar2 = param_1[3];
    iVar1 = iVar2 * param_2 + *param_1;
    FUN_0c0ada30(iVar1,iVar1 + iVar2,iVar2 * ((param_3 - param_2) + -1));
    uVar3 = param_1[1] - 1;
    param_1[1] = uVar3;
    if ((uint)param_1[2] >> 1 < uVar3) {
      return 1;
    }
  }
  iVar1 = FUN_0c0adafc(*param_1,uVar3 * param_1[3]);
  *param_1 = iVar1;
  param_1[2] = uVar3;
  if ((uint)param_1[1] <= uVar3) {
    return 1;
  }
  param_1[1] = uVar3;
  return 1;
}


