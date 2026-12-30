// FUN_0c688870 @ 0xc688870  (thumb)

void FUN_0c688870(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  iVar5 = param_1 + -8;
  iVar4 = *(int *)(param_1 + -8);
  if (param_4 != (int *)0x0) {
    piVar7 = (int *)(iVar5 + iVar4);
    if (param_4 <= piVar7) {
      piVar1 = (int *)param_4[1];
      if (param_4 == piVar7) {
        iVar3 = *param_4;
        *(int **)(param_1 + -4) = piVar1;
        *(int *)(param_1 + -8) = iVar3 + iVar4;
        *(int *)(param_2 + 4) = iVar5;
        return;
      }
      piVar6 = (int *)(param_2 + 4);
      if (piVar1 != (int *)0x0) {
        do {
          piVar2 = piVar1;
          if (piVar7 <= piVar2) {
            if (piVar7 == piVar2) {
              iVar4 = iVar4 + *piVar7;
              param_4[1] = piVar7[1];
            }
            break;
          }
          piVar6 = param_4 + 1;
          piVar1 = (int *)piVar2[1];
          param_4 = piVar2;
        } while ((int *)piVar2[1] != (int *)0x0);
        param_4 = (int *)*piVar6;
      }
      if (iVar5 == (int)param_4 + *param_4) {
        *param_4 = *param_4 + iVar4;
        return;
      }
      iVar3 = param_4[1];
      *(int *)(param_1 + -8) = iVar4;
      *(int *)(param_1 + -4) = iVar3;
      *(int *)(*piVar6 + 4) = iVar5;
      return;
    }
  }
  *(int **)(param_1 + -4) = param_4;
  *(int *)(param_2 + 4) = iVar5;
  return;
}


