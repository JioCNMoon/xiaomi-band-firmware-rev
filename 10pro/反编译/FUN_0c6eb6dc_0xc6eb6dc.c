// FUN_0c6eb6dc @ 0xc6eb6dc  (thumb)

undefined4 FUN_0c6eb6dc(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piStack_10;
  int *piStack_c;
  
  piStack_c = (int *)0x0;
  piStack_10 = (int *)0x0;
  if (999 < (uint)param_2[3]) {
    return 0;
  }
  param_2[3] = param_2[3] + 1;
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     (*(char *)(param_2[2] + *param_2) == '{')) {
    param_2[2] = param_2[2] + 1;
    FUN_0c6ead3a(param_2);
    if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
       (*(char *)(param_2[2] + *param_2) == '}')) {
LAB_0c6eb87c:
      param_2[3] = param_2[3] + -1;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = (int)piStack_10;
      }
      *(undefined4 *)(param_1 + 0xc) = 0x40;
      *(int **)(param_1 + 8) = piStack_c;
      param_2[2] = param_2[2] + 1;
      return 1;
    }
    if ((param_2 == (int *)0x0) || ((uint)param_2[1] <= (uint)param_2[2])) {
      param_2[2] = param_2[2] + -1;
    }
    else {
      param_2[2] = param_2[2] + -1;
      do {
        piVar2 = (int *)FUN_0c6e9f78(param_2 + 4);
        if (piVar2 == (int *)0x0) goto LAB_0c6eb8c2;
        piVar1 = piVar2;
        if (piStack_c != (int *)0x0) {
          *piStack_10 = (int)piVar2;
          piVar2[1] = (int)piStack_10;
          piVar1 = piStack_c;
        }
        piStack_c = piVar1;
        param_2[2] = param_2[2] + 1;
        FUN_0c6ead3a(param_2);
        iVar3 = FUN_0c6ea830(piVar2,param_2);
        if (iVar3 == 0) goto LAB_0c6eb8c2;
        FUN_0c6ead3a(param_2);
        piVar2[8] = piVar2[4];
        piVar2[4] = 0;
        if (((param_2 == (int *)0x0) || ((uint)param_2[1] <= (uint)param_2[2])) ||
           (*(char *)(param_2[2] + *param_2) != ':')) goto LAB_0c6eb8c2;
        param_2[2] = param_2[2] + 1;
        FUN_0c6ead3a(param_2);
        iVar3 = FUN_0c6eb0b0(piVar2,param_2);
        if (iVar3 == 0) goto LAB_0c6eb8c2;
        FUN_0c6ead3a(param_2);
        piStack_10 = piVar2;
      } while (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
              (*(char *)(param_2[2] + *param_2) == ','));
      if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
         (*(char *)(param_2[2] + *param_2) == '}')) goto LAB_0c6eb87c;
    }
  }
LAB_0c6eb8c2:
  if (piStack_c != (int *)0x0) {
    FUN_0c6e9fa4(piStack_c);
  }
  return 0;
}


