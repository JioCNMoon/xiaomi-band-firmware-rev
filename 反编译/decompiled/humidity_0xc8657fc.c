/* humidity @ 0xc8657fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * humidity(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c865820;
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = uVar1;
  param_1[1] = 0;
  param_1[4] = 0;
  func_0x0c8662d0();
  func_0x0c865f20();
  return param_1;
}

