// FUN_0c2d7ccc @ 0xc2d7ccc  (thumb)

int FUN_0c2d7ccc(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  if (param_1[0x69] == 0) {
    iVar3 = FUN_0c2d3080(param_1[5],*param_1,param_1[3],param_1 + 6,param_1[0x52]);
    if (iVar3 != 0) {
      FUN_0c2d6274(param_1[1],0x2cb50b38,param_1[3]);
      return iVar3;
    }
    while ((int)param_1[0x6a] < 1) {
      iVar3 = (**(code **)(*(int *)param_1[6] + 0x1c))((int *)param_1[6],1);
      if (iVar3 == 0) {
        param_1[0x6a] = 1;
        goto LAB_0c2d7da6;
      }
      if (iVar3 != -0xe) {
        FUN_0c2d3228(param_1[1],0x2cb5076c);
        return iVar3;
      }
      FUN_0c2d3228(param_1[1],0x2cb50794);
      if (((code *)param_1[0x56] == (code *)0x0) ||
         (iVar3 = (*(code *)param_1[0x56])(param_1[0x57]), iVar3 == 0)) {
        FUN_0c2d3228(param_1[1],0x2cb50b6c);
        return -0xe;
      }
    }
    if (param_1[0x6a] == 1) {
LAB_0c2d7da6:
      iVar3 = FUN_0c2d6ac0(param_1,1);
      if (iVar3 == 0) goto LAB_0c2d7d0c;
    }
    else {
LAB_0c2d7d0c:
      iVar3 = FUN_0c2d6644(param_1);
      if (iVar3 == 0) {
        if ((param_1[8] != 0 || param_1[9] != 0) && ((int)(param_1[0x52] << 0x17) < 0)) {
          FUN_0c2d3228(param_1[1],0x2cb50bbc);
          param_1[0x52] = param_1[0x52] & 0xfffffeff;
        }
        param_1[0x69] = 1;
        pcVar2 = *(code **)(*(int *)(*(int *)param_1[2] + 4) + 0x1c);
        if ((pcVar2 != (code *)0x0) &&
           (iVar3 = (*pcVar2)((int *)param_1[2],pcVar2,param_1[8],param_1[9]), iVar3 != 0)) {
          FUN_0c2d6274(param_1[1],0x2cb50bfc,param_1 + 0x67);
          piVar1 = (int *)param_1[6];
          if ((param_1[0x6a] != 0) && (piVar1 != (int *)0x0)) {
            (**(code **)(*piVar1 + 0x20))(piVar1,0);
            piVar1 = (int *)param_1[6];
            param_1[0x6a] = 0;
          }
          param_1[0x69] = 0;
          rest_total_label(*param_1,piVar1);
          param_1[6] = 0;
          return iVar3;
        }
        goto LAB_0c2d7cd8;
      }
    }
    rest_total_label(*param_1,param_1[6]);
    param_1[6] = 0;
  }
  else {
LAB_0c2d7cd8:
    iVar3 = 0;
  }
  return iVar3;
}


