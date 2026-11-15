/* nF @ 0xc1b45ca */

undefined4 nF(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (((in_CY && !in_ZR) ||
      (iVar2 = unaff_r4 + param_3 * 10,
      (param_4 + (param_4 << 2 | param_3 >> 0x1e) + (uint)CARRY4(param_3 * 4,param_3)) * 2 +
      (uint)CARRY4(param_3 * 5,param_3 * 5) +
      ((int)unaff_r4 >> 0x1f) + (uint)CARRY4(unaff_r4,param_3 * 10) != 0)) || (iVar2 == -1)) {
    iVar2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *param_2 = iVar2;
  return uVar1;
}

