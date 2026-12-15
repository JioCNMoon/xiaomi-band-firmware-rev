// FUN_0c4d45c0 @ 0xc4d45c0  (thumb)

undefined4 * FUN_0c4d45c0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[0x10];
  *param_1 = 0x2cdb4470;
  param_1[2] = 0x2cdb44bc;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    param_1[7] = iVar1;
    FUN_0c9c1eac(iVar1,param_1[8] - iVar1);
  }
  *(undefined4 *)(param_1[3] + 4) = 0;
  piVar2 = (int *)param_1[4];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
    FUN_0c4efc00(param_1);
    return param_1;
  }
  FUN_0c4efc00(param_1);
  return param_1;
}


