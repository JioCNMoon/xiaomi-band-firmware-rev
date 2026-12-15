// page_vo2max_create @ 0xc4f8159  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * page_vo2max_create(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  iVar2 = _DAT_0c4f81f4;
  iVar1 = _DAT_0c4f81f4 + 0x20;
  *param_1 = _DAT_0c4f81f4;
  param_1[2] = iVar1;
  uVar5 = func_0x0c4c0ef4(param_1[10],param_1[0xb],iVar1,iVar2,param_4);
  if ((int)uVar5 == 0) {
    func_0x0c4c1044(param_1[3],(int)((ulonglong)uVar5 >> 0x20),param_1[10],param_1[0xb]);
  }
  piVar4 = (int *)param_1[8];
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    func_0x0c9c1c5c(piVar4);
  }
  iVar2 = _DAT_0c4f81f8 + 0x1c;
  *param_1 = _DAT_0c4f81f8;
  param_1[2] = iVar2;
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
  func_0x0c9c1eac(param_1,0x30);
  return param_1;
}


