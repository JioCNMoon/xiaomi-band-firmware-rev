// page_vo2max_create @ 0xc4ffd71  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * page_vo2max_create(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *extraout_r2;
  int *extraout_r3;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = _DAT_0c4ffe30;
  iVar5 = param_1[5];
  piVar1 = _DAT_0c4ffe30 + 8;
  param_1[-2] = (int)_DAT_0c4ffe30;
  *param_1 = (int)piVar1;
  if (iVar5 != 0) {
    iVar2 = param_1[6];
    if (iVar5 != iVar2) {
      do {
        while( true ) {
          piVar4 = *(int **)(iVar2 + -4);
          iVar2 = iVar2 + -0xc;
          piVar3 = piVar4 + 1;
          if (piVar4 != (int *)0x0) break;
LAB_0c4ffd9a:
          if (iVar5 == iVar2) goto LAB_0c4ffdce;
        }
        piVar1 = (int *)*piVar3;
        *piVar3 = (int)piVar1 + -1;
        if (piVar1 != (int *)0x0) goto LAB_0c4ffd9a;
        (**(code **)(*piVar4 + 8))(piVar4);
        func_0x0c9c1c5c(piVar4);
        piVar1 = extraout_r2;
        piVar3 = extraout_r3;
      } while (iVar5 != iVar2);
LAB_0c4ffdce:
      iVar2 = param_1[5];
    }
    param_1[6] = iVar5;
    func_0x0c9c1eac(iVar2,param_1[7] - iVar2,piVar1,piVar3,param_4);
  }
  iVar5 = _DAT_0c4ffe34 + 0x1c;
  param_1[-2] = _DAT_0c4ffe34;
  *param_1 = iVar5;
  func_0x0c4d9fc8(param_1 + 2,param_1,param_1[1]);
  if (param_1[4] != 0) {
    piVar3 = (int *)param_1[3];
    piVar1 = *(int **)(param_1[2] + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    param_1[4] = 0;
    while (param_1 + 2 != piVar3) {
      piVar1 = (int *)piVar3[1];
      func_0x0c9c1eac(piVar3,0x14);
      piVar3 = piVar1;
    }
  }
  func_0x0c9c1eac(param_1 + -2,0x28);
  return param_1 + -2;
}


