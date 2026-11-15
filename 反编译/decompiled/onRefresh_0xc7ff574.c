/* onRefresh @ 0xc7ff574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * onRefresh(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  *param_1 = _DAT_0c7ff5a4;
  if (param_4 < 0xfffffff5) {
    func_0x0c6888b8(param_1,0x28);
    return param_1;
  }
  func_0x0c7d644c(param_1[6],param_2,param_1[4]);
  func_0x0c6888b8(param_1,0x28);
  return param_1;
}

