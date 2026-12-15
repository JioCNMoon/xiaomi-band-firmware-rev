// page_vo2max_create @ 0xc4ffcb1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * page_vo2max_create(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = param_1[7];
  iVar1 = _DAT_0c4ffd68 + 0x20;
  *param_1 = _DAT_0c4ffd68;
  param_1[2] = iVar1;
  if (iVar5 != 0) {
    iVar1 = param_1[8];
    if (iVar5 != iVar1) {
      do {
        while( true ) {
          piVar4 = *(int **)(iVar1 + -4);
          iVar1 = iVar1 + -0xc;
          if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0))
          break;
          if (iVar5 == iVar1) goto LAB_0c4ffd08;
        }
        (**(code **)(*piVar4 + 8))(piVar4);
        func_0x0c9c1c5c(piVar4);
      } while (iVar5 != iVar1);
LAB_0c4ffd08:
      iVar1 = param_1[7];
    }
    param_1[8] = iVar5;
    func_0x0c9c1eac(iVar1,param_1[9] - iVar1);
  }
  iVar1 = _DAT_0c4ffd6c + 0x1c;
  *param_1 = _DAT_0c4ffd6c;
  param_1[2] = iVar1;
  func_0x0c4d9fc8(param_1 + 4,param_1 + 2,param_1[3]);
  if (param_1[6] != 0) {
    piVar4 = (int *)param_1[5];
    piVar3 = *(int **)(param_1[4] + 4);
    *(int **)(*piVar4 + 4) = piVar3;
    *piVar3 = *piVar4;
    param_1[6] = 0;
    while (param_1 + 4 != piVar4) {
      piVar3 = (int *)piVar4[1];
      func_0x0c9c1eac(piVar4,0x14);
      piVar4 = piVar3;
    }
  }
  func_0x0c9c1eac(param_1,0x28);
  return param_1;
}


