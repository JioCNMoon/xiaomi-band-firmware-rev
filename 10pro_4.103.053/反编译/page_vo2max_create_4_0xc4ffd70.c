// page_vo2max_create_4 @ 0xc4ffd70  (thumb)

undefined4 *
page_vo2max_create_4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = param_1[5];
  param_1[-2] = 0x2cdb9a68;
  *param_1 = 0x2cdb9a88;
  if (iVar5 != 0) {
    iVar3 = param_1[6];
    if (iVar5 != iVar3) {
      do {
        while( true ) {
          piVar4 = *(int **)(iVar3 + -4);
          iVar3 = iVar3 + -0xc;
          if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0))
          break;
          if (iVar5 == iVar3) goto LAB_0c4ffdce;
        }
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c9c1c5c(piVar4);
      } while (iVar5 != iVar3);
LAB_0c4ffdce:
      iVar3 = param_1[5];
    }
    param_1[6] = iVar5;
    FUN_0c9c1eac(iVar3,param_1[7] - iVar3);
  }
  param_1[-2] = 0x2cdb9838;
  *param_1 = 0x2cdb9854;
  FUN_0c4d9fc8(param_1 + 2,param_1,param_1[1],0x2cdb9838,param_4);
  if (param_1[4] != 0) {
    piVar4 = (int *)param_1[3];
    piVar2 = *(int **)(param_1[2] + 4);
    *(int **)(*piVar4 + 4) = piVar2;
    *piVar2 = *piVar4;
    param_1[4] = 0;
    while (param_1 + 2 != piVar4) {
      piVar2 = (int *)piVar4[1];
      FUN_0c9c1eac(piVar4,0x14);
      piVar4 = piVar2;
    }
  }
  FUN_0c9c1eac(param_1 + -2,0x28);
  return param_1 + -2;
}


