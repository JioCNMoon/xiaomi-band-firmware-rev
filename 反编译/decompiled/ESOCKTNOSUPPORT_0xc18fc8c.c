/* ESOCKTNOSUPPORT @ 0xc18fc8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
ESOCKTNOSUPPORT(undefined2 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  
  uVar1 = _DAT_0c18fcb4;
  *(undefined2 *)(param_3 + 3) = param_1;
  *param_3 = unaff_r5;
  param_3[1] = uVar1;
  uVar1 = uRam0c18fcac;
  param_3[2] = uRam0c18fcb8;
  *param_4 = param_2;
  return uVar1;
}

