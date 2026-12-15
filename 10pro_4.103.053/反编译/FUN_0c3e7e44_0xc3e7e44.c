// FUN_0c3e7e44 @ 0xc3e7e44  (thumb)

undefined4 * FUN_0c3e7e44(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = 0x2cda9e04;
  FUN_0c3e2618(param_1 + 1);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[7] = param_2;
  func_0x0c5960a0(param_1 + 9);
  puVar1 = (undefined4 *)FUN_0c3e23c8(param_1 + 1);
  func_0x0c596dd0(param_1 + 9,*puVar1);
  return param_1;
}


