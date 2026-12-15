// quick_cmd_carry_out @ 0xc53ec3d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * quick_cmd_carry_out(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[0x65];
  *param_1 = _DAT_0c53ec74;
  if ((piVar2 == (int *)0x0) || (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 != 0)) {
    return param_1;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  func_0x0c9c1c5c(piVar2);
  return param_1;
}


