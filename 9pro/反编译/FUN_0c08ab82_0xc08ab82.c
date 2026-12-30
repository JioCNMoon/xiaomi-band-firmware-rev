// FUN_0c08ab82 @ 0xc08ab82  (thumb)

int FUN_0c08ab82(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  if (param_2 == 0) {
    iVar1 = FUN_0c089588(param_1,param_3);
  }
  else {
    iVar3 = 5;
    iVar5 = *(int *)(param_2 + -8);
    piVar4 = *(int **)(param_2 + -4);
    while (iVar1 = (**(code **)(param_1[1] + 4))(param_2 + -8,param_3 + 8), iVar1 == 0) {
      iVar1 = 0;
      if ((((code *)param_1[4] == (code *)0x0) || (iVar3 = iVar3 + -1, iVar3 == 0)) ||
         (iVar2 = (*(code *)param_1[4])(param_1[5]), iVar2 != -0x21)) goto LAB_0c08aba6;
    }
    if (param_2 + -8 != iVar1) {
      if (piVar4 == (int *)0x0) {
        param_1[2] = iVar1;
      }
      else {
        *piVar4 = iVar1;
      }
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = iVar1;
      }
    }
    iVar1 = iVar1 + 8;
  }
LAB_0c08aba6:
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return iVar1;
}


