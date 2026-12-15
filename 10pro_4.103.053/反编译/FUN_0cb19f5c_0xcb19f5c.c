// FUN_0cb19f5c @ 0xcb19f5c  (thumb)

undefined4 FUN_0cb19f5c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (999 < (uint)param_2[3]) {
    return 0;
  }
  param_2[3] = param_2[3] + 1;
  if (param_2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar4 = param_2[2];
    if (uVar4 < (uint)param_2[1]) {
      if (*(char *)(*param_2 + uVar4) == '{') {
        param_2[2] = uVar4 + 1;
        FUN_0cb19520(param_2);
        if (((uint)param_2[2] < (uint)param_2[1]) && (*(char *)(*param_2 + param_2[2]) == '}')) {
          piVar3 = (int *)0x0;
          piVar7 = (int *)0x0;
        }
        else {
          uVar4 = param_2[2];
          if ((uint)param_2[1] <= uVar4) {
            param_2[2] = uVar4 - 1;
            return 0;
          }
          param_2[2] = uVar4 - 1;
          piVar5 = (int *)0x0;
          piVar6 = (int *)0x0;
          do {
            piVar3 = (int *)FUN_0cb19710(param_2 + 4);
            piVar7 = piVar6;
            if (piVar3 == (int *)0x0) goto LAB_0cb1a052;
            piVar7 = piVar3;
            if (piVar6 != (int *)0x0) {
              *piVar5 = (int)piVar3;
              piVar3[1] = (int)piVar5;
              piVar7 = piVar6;
            }
            param_2[2] = param_2[2] + 1;
            FUN_0cb19520(param_2);
            iVar2 = FUN_0cb193c8(piVar3,param_2);
            if (iVar2 == 0) goto LAB_0cb1a052;
            FUN_0cb19520(param_2);
            piVar3[8] = piVar3[4];
            piVar3[4] = 0;
            uVar4 = param_2[2];
            if (((uint)param_2[1] <= uVar4) || (*(char *)(*param_2 + uVar4) != ':'))
            goto LAB_0cb1a052;
            param_2[2] = uVar4 + 1;
            FUN_0cb19520(param_2);
            iVar2 = FUN_0cb1a08c(piVar3,param_2);
            if (iVar2 == 0) goto LAB_0cb1a052;
            FUN_0cb19520(param_2);
          } while (((uint)param_2[2] < (uint)param_2[1]) &&
                  (piVar5 = piVar3, piVar6 = piVar7, *(char *)(*param_2 + param_2[2]) == ','));
          if (((uint)param_2[1] <= (uint)param_2[2]) || (*(char *)(*param_2 + param_2[2]) != '}')) {
LAB_0cb1a052:
            if (piVar7 != (int *)0x0) {
              FUN_0cb19f08(piVar7);
              return 0;
            }
            return 0;
          }
        }
        param_2[3] = param_2[3] + -1;
        if (piVar7 != (int *)0x0) {
          piVar7[1] = (int)piVar3;
        }
        *(undefined4 *)(param_1 + 0xc) = 0x40;
        *(int **)(param_1 + 8) = piVar7;
        param_2[2] = param_2[2] + 1;
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


