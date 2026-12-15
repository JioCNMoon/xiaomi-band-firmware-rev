// page_vo2max_create @ 0xc4f81fd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * page_vo2max_create(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  iVar1 = _DAT_0c4f82a4 + 0x20;
  param_1[-2] = _DAT_0c4f82a4;
  *param_1 = iVar1;
  uVar4 = func_0x0c4c0ef4(param_1[8],param_1[9]);
  if ((int)uVar4 == 0) {
    func_0x0c4c1044(param_1[1],(int)((ulonglong)uVar4 >> 0x20),param_1[8],param_1[9]);
  }
  piVar3 = (int *)param_1[6];
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    func_0x0c9c1c5c(piVar3);
  }
  iVar1 = _DAT_0c4f82a8 + 0x1c;
  param_1[-2] = _DAT_0c4f82a8;
  *param_1 = iVar1;
  func_0x0c4d9fc8(param_1 + 2,param_1,param_1[1]);
  if (param_1[4] != 0) {
    piVar3 = (int *)param_1[3];
    piVar2 = *(int **)(param_1[2] + 4);
    *(int **)(*piVar3 + 4) = piVar2;
    *piVar2 = *piVar3;
    param_1[4] = 0;
    while (param_1 + 2 != piVar3) {
      piVar2 = (int *)piVar3[1];
      func_0x0c9c1eac(piVar3,0x14);
      piVar3 = piVar2;
    }
  }
  func_0x0c9c1eac(param_1 + -2,0x30);
  return param_1 + -2;
}


