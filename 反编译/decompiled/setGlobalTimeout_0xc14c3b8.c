/* setGlobalTimeout @ 0xc14c3b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setGlobalTimeout(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c14c3dc;
  param_1 = param_1 + param_3;
  *(undefined4 *)(param_4 + param_3) = uRam0c14c3e0;
  *(undefined4 *)(param_1 + 8) = uVar1;
  func_0x0c14bd30((undefined4 *)(param_1 + 8));
  func_0x0c6888b8(param_1,0x58);
  return param_1;
}

