// FUN_0c40d190 @ 0xc40d190  (thumb)

undefined4 * FUN_0c40d190(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0xc];
  *param_1 = 0x2cdabbc4;
  if (piVar1 == param_1 + 8) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = (int *)param_1[6];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
  }
  piVar1 = (int *)param_1[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
    return param_1;
  }
  return param_1;
}


