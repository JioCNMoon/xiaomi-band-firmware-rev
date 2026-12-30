// on_create @ 0xc12d3e8  (thumb)

undefined4 on_create(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if ((param_2[5] == -1 && param_2[4] == -1) && (param_2[6] == -1)) {
      piVar3 = (int *)param_2[2];
      if (param_2 == piVar3) {
        return 3;
      }
      *(int **)(param_2[3] + 8) = piVar3;
      piVar3[3] = param_2[3];
      param_2[2] = (int)param_2;
      *param_3 = param_1;
    }
    else {
      piVar3 = (int *)func_0x0c475918();
      if (param_2 != piVar3) {
        return 2;
      }
      piVar3 = (int *)param_2[2];
      if (param_2 == piVar3) {
        if (*piVar3 == 0) {
          piVar6 = (int *)piVar3[1];
        }
        else {
          piVar6 = (int *)func_0x0c475918(piVar3[4],piVar3[5],piVar3[6]);
          piVar6[1] = piVar3[1];
        }
      }
      else {
        iVar2 = param_2[5];
        iVar4 = param_2[6];
        iVar5 = param_2[7];
        piVar3[4] = param_2[4];
        piVar3[5] = iVar2;
        piVar3[6] = iVar4;
        piVar3[7] = iVar5;
        piVar3[1] = param_2[1];
        *piVar3 = *param_2;
        iVar2 = param_2[3];
        piVar3[3] = iVar2;
        *(int **)(iVar2 + 8) = piVar3;
        piVar6 = piVar3;
      }
      *param_3 = (int)piVar6;
    }
    uVar1 = 0;
  }
  return uVar1;
}


