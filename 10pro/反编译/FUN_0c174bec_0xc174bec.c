// FUN_0c174bec @ 0xc174bec  (thumb)

int FUN_0c174bec(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = param_1[1];
  if ((uVar4 != 0) && (uVar4 <= (uint)param_1[2])) {
    return 0;
  }
  if (param_2 < 0) {
    return 0;
  }
  iVar3 = param_1[2];
  uVar2 = param_2 + 1 + iVar3;
  if (uVar2 <= uVar4) {
    return iVar1 + iVar3;
  }
  if (param_1[4] != 0) {
    return 0;
  }
  if (uVar2 < 0x40000000) {
    pcVar5 = (code *)param_1[8];
    iVar6 = uVar2 * 2;
  }
  else {
    if ((int)uVar2 < 0) {
      return 0;
    }
    pcVar5 = (code *)param_1[8];
    iVar6 = 0x7fffffff;
  }
  if (pcVar5 == (code *)0x0) {
    iVar1 = (*(code *)param_1[6])(iVar6);
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar1,*param_1,param_1[2] + 1);
      (*(code *)param_1[7])(*param_1);
LAB_0c174c24:
      *param_1 = iVar1;
      param_1[1] = iVar6;
      return param_1[2] + iVar1;
    }
  }
  else {
    iVar1 = (*pcVar5)(iVar1,iVar6,iVar3,pcVar5,param_4);
    if (iVar1 != 0) goto LAB_0c174c24;
  }
  (*(code *)param_1[7])(*param_1);
  *param_1 = iVar1;
  param_1[1] = iVar1;
  return 0;
}


