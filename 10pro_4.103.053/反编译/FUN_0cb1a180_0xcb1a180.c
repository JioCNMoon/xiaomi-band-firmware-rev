// FUN_0cb1a180 @ 0xcb1a180  (thumb)

undefined4 FUN_0cb1a180(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (999 < (uint)param_2[3]) {
    return 0;
  }
  param_2[3] = param_2[3] + 1;
  if (*(char *)(*param_2 + param_2[2]) != '[') {
    return 0;
  }
  param_2[2] = param_2[2] + 1;
  FUN_0cb19520(param_2);
  if (param_2 == (int *)0x0) {
LAB_0cb1a1d2:
    param_2[2] = param_2[2] + -1;
    uVar3 = 0;
  }
  else {
    if (((uint)param_2[2] < (uint)param_2[1]) && (*(char *)(*param_2 + param_2[2]) == ']')) {
      piVar2 = (int *)0x0;
      piVar6 = (int *)0x0;
    }
    else {
      if ((uint)param_2[1] <= (uint)param_2[2]) goto LAB_0cb1a1d2;
      param_2[2] = param_2[2] - 1;
      piVar4 = (int *)0x0;
      piVar5 = (int *)0x0;
      do {
        piVar2 = (int *)FUN_0cb19710(param_2 + 4);
        piVar6 = piVar5;
        if (piVar2 == (int *)0x0) goto LAB_0cb1a23a;
        piVar6 = piVar2;
        if (piVar5 != (int *)0x0) {
          *piVar4 = (int)piVar2;
          piVar2[1] = (int)piVar4;
          piVar6 = piVar5;
        }
        param_2[2] = param_2[2] + 1;
        FUN_0cb19520(param_2);
        iVar1 = FUN_0cb1a08c(piVar2,param_2);
        if (iVar1 == 0) goto LAB_0cb1a23a;
        FUN_0cb19520(param_2);
      } while (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
              (piVar4 = piVar2, piVar5 = piVar6, *(char *)(*param_2 + param_2[2]) == ','));
      if (((param_2 == (int *)0x0) || ((uint)param_2[1] <= (uint)param_2[2])) ||
         (*(char *)(*param_2 + param_2[2]) != ']')) {
LAB_0cb1a23a:
        if (piVar6 != (int *)0x0) {
          FUN_0cb19f08(piVar6);
          return 0;
        }
        return 0;
      }
    }
    param_2[3] = param_2[3] + -1;
    if (piVar6 != (int *)0x0) {
      piVar6[1] = (int)piVar2;
    }
    *(undefined4 *)(param_1 + 0xc) = 0x20;
    *(int **)(param_1 + 8) = piVar6;
    param_2[2] = param_2[2] + 1;
    uVar3 = 1;
  }
  return uVar3;
}


