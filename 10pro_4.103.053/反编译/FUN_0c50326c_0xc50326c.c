// FUN_0c50326c @ 0xc50326c  (thumb)

undefined4 * FUN_0c50326c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[6];
  *param_1 = 0x2cdb9bc8;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  piVar2 = (int *)param_1[4];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
    FUN_0c9c1eac(param_1,0x1c);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0x1c);
  return param_1;
}


