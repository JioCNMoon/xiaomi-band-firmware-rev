// quick_cmd_carry_out_9 @ 0xc53d19c  (thumb)

undefined4 * quick_cmd_carry_out_9(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = 0x2cdbb164;
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[5],param_1[3] & 0xfffffffe);
  }
  piVar2 = (int *)param_1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
    return param_1;
  }
  return param_1;
}


