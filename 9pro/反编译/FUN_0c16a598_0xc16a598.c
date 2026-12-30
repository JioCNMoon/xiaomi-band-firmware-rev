// FUN_0c16a598 @ 0xc16a598  (thumb)

undefined4 FUN_0c16a598(undefined4 *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint unaff_r5;
  uint uVar3;
  int iStack00000000;
  
  if ((param_3 < unaff_r5) || ((int)param_3 < 0)) {
    *param_2 = param_3;
    return 0;
  }
  uVar3 = param_1[10];
  param_3 = param_3 - unaff_r5;
  if (param_3 < uVar3) {
    uVar3 = *(uint *)(param_1[9] + param_3 * 4);
    if (uVar3 != 0) {
      *param_2 = uVar3;
      return 0;
    }
  }
  else {
    iStack00000000 = param_3 + 1;
    iVar1 = FUN_0c14e462(*param_1,param_1 + 9,4,param_1 + 10);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    for (; (int)uVar3 < (int)param_1[10]; uVar3 = uVar3 + 1) {
      *(undefined4 *)(param_1[9] + uVar3 * 4) = 0;
    }
  }
  iStack00000000 = param_1[0xc] + 1;
  iVar1 = FUN_0c14e462(*param_1,param_1 + 0xb,4,param_1 + 0xd);
  if (iVar1 != 0) {
    *param_2 = 0;
    return 0xffffffff;
  }
  iVar2 = param_1[0xc];
  param_1[0xc] = iVar2 + 1;
  *(uint *)(param_1[0xb] + iVar2 * 4) = param_1[8] + param_3;
  iVar1 = param_1[8];
  *(int *)(param_1[9] + param_3 * 4) = iVar2 + iVar1;
  *param_2 = iVar2 + iVar1;
  return 0;
}


