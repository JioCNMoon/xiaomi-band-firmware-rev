// FUN_0c83c14c @ 0xc83c14c  (FUN_0c3a2658)

undefined4 * FUN_0c83c14c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[3];
  *param_1 = 0x2cda9048;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15ca60(piVar2);
    return param_1;
  }
  return param_1;
}


