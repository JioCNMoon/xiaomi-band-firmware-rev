/* data_manager_value_equals @ 0xc9846f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 data_manager_value_equals(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c404f4c(1,param_2,param_1);
  if (iVar1 != 0) {
    func_0x0c130d74(3,_DAT_0c98473c,_DAT_0c984738,_DAT_0c984734);
    return 0;
  }
  func_0x0c130d74(6,uRam0c984740,_DAT_0c984738,_DAT_0c984734);
  *(undefined1 *)(iRam0c984744 + 4) = 1;
  return 1;
}

