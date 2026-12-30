// FUN_0c2610f0 @ 0xc2610f0  (thumb)

undefined4 FUN_0c2610f0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 != (int *)0x0) {
    if ((param_2[5] == -1 && param_2[4] == -1) && (param_2[6] == -1)) {
      piVar1 = (int *)param_2[2];
      if (piVar1 == param_2) {
        return 3;
      }
      *(int **)(param_2[3] + 8) = piVar1;
      piVar1[3] = param_2[3];
      param_2[2] = (int)param_2;
      *param_3 = param_1;
    }
    else {
      piVar2 = param_2 + 4;
      piVar1 = (int *)FUN_0c260ef0(*piVar2,param_2[5],param_2[6],param_2[7],param_1);
      if (param_2 != piVar1) {
        return 2;
      }
      piVar1 = (int *)param_2[2];
      if (param_2 == piVar1) {
        if (*piVar1 == 0) {
          piVar2 = (int *)piVar1[1];
        }
        else {
          piVar2 = (int *)FUN_0c260ef0(*piVar2,param_2[5],param_2[6],param_2[7],*piVar1);
          piVar2[1] = piVar1[1];
        }
      }
      else {
        iVar3 = param_2[5];
        iVar4 = param_2[6];
        iVar5 = param_2[7];
        piVar1[4] = *piVar2;
        piVar1[5] = iVar3;
        piVar1[6] = iVar4;
        piVar1[7] = iVar5;
        piVar1[1] = param_2[1];
        *piVar1 = *param_2;
        iVar3 = param_2[3];
        piVar1[3] = iVar3;
        *(int **)(iVar3 + 8) = piVar1;
        piVar2 = piVar1;
      }
      *param_3 = (int)piVar2;
    }
    return 0;
  }
  return 1;
}


