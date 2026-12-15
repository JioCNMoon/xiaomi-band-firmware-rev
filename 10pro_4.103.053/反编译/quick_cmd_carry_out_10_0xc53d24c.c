// quick_cmd_carry_out_10 @ 0xc53d24c  (thumb)

undefined4 * quick_cmd_carry_out_10(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = 0x2cdbb140;
  if ((int)((uint)*(byte *)(param_1 + 0x6b) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x6d],param_1[0x6b] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[6],param_1[4] & 0xfffffffe);
  }
  piVar3 = (int *)param_1[3];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
    return param_1;
  }
  return param_1;
}


