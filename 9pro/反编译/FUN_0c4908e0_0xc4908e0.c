// FUN_0c4908e0 @ 0xc4908e0  (thumb)

void FUN_0c4908e0(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  iVar6 = param_1 + -8;
  iVar5 = *(int *)(param_1 + -8);
  if (param_4 != (int *)0x0) {
    piVar8 = (int *)(iVar6 + iVar5);
    if (param_4 < piVar8 || param_4 == piVar8) {
      if (param_4 != piVar8) {
        piVar7 = (int *)(param_2 + 4);
        piVar1 = (int *)param_4[1];
        if ((int *)param_4[1] == (int *)0x0) {
LAB_0c490922:
          iVar3 = *param_4;
          iVar2 = (int)param_4 + iVar3;
        }
        else {
          do {
            piVar4 = param_4;
            param_4 = piVar1;
            if (param_4 <= piVar8) {
              if (piVar8 == param_4) {
                iVar5 = iVar5 + *piVar8;
                piVar4[1] = piVar8[1];
              }
              param_4 = (int *)*piVar7;
              goto LAB_0c490922;
            }
            piVar7 = piVar4 + 1;
            piVar1 = (int *)param_4[1];
          } while ((int *)param_4[1] != (int *)0x0);
          param_4 = (int *)piVar4[1];
          iVar3 = *param_4;
          iVar2 = (int)param_4 + iVar3;
        }
        if (iVar6 == iVar2) {
          *param_4 = iVar3 + iVar5;
          return;
        }
        iVar3 = param_4[1];
        *(int *)(param_1 + -8) = iVar5;
        *(int *)(param_1 + -4) = iVar3;
        *(int *)(*piVar7 + 4) = iVar6;
        return;
      }
      iVar3 = *param_4;
      param_4 = (int *)param_4[1];
      *(int *)(param_1 + -8) = iVar3 + iVar5;
    }
  }
  *(int **)(param_1 + -4) = param_4;
  *(int *)(param_2 + 4) = iVar6;
  return;
}


