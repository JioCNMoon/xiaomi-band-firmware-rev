// FUN_0c6fd038 @ 0xc6fd038  (thumb)

int FUN_0c6fd038(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 4);
  iVar4 = *param_1;
  if (iVar5 == 0) {
    if (iVar4 < 1) {
      puVar1 = (uint *)FUN_0c6fcd2c(param_1,1,param_3,iVar4,param_4);
    }
    else {
      puVar1 = (uint *)param_1[2];
    }
    *puVar1 = param_3;
    if (param_3 != 0) {
      param_3 = 1;
    }
    iVar5 = -param_3;
  }
  else {
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar4 < iVar5) {
      piVar2 = (int *)FUN_0c6fcd2c(param_1,iVar5,param_3,iVar4,param_4);
    }
    else {
      piVar2 = (int *)param_1[2];
    }
    if ((iVar5 != 1) || (uVar3 = **(uint **)(param_2 + 8), param_3 <= uVar3)) {
      FUN_0c6fd012(piVar2,*(uint **)(param_2 + 8),iVar5,param_3);
      for (; (0 < iVar5 && (piVar2[iVar5 + -1] == 0)); iVar5 = iVar5 + -1) {
      }
      return iVar5;
    }
    iVar5 = -1;
    *piVar2 = param_3 - uVar3;
  }
  return iVar5;
}


