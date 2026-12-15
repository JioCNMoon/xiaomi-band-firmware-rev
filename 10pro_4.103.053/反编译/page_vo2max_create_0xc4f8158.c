// page_vo2max_create @ 0xc4f8158  (thumb)

undefined4 *
page_vo2max_create(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  *param_1 = 0x2cdb9aa8;
  param_1[2] = 0x2cdb9ac8;
  uVar4 = FUN_0c4c0ef4(param_1[10],param_1[0xb],0x2cdb9ac8,0x2cdb9aa8,param_4);
  if ((int)uVar4 == 0) {
    FUN_0c4c1044(param_1[3],(int)((ulonglong)uVar4 >> 0x20),param_1[10],param_1[0xb]);
  }
  piVar3 = (int *)param_1[8];
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  *param_1 = 0x2cdb9838;
  param_1[2] = 0x2cdb9854;
  FUN_0c4d9fc8(param_1 + 4,param_1 + 2,param_1[3]);
  if (param_1[6] != 0) {
    piVar3 = (int *)param_1[5];
    piVar2 = *(int **)(param_1[4] + 4);
    *(int **)(*piVar3 + 4) = piVar2;
    *piVar2 = *piVar3;
    param_1[6] = 0;
    while (param_1 + 4 != piVar3) {
      piVar2 = (int *)piVar3[1];
      FUN_0c9c1eac(piVar3,0x14);
      piVar3 = piVar2;
    }
  }
  FUN_0c9c1eac(param_1,0x30);
  return param_1;
}


