/* replace_snapshot_to_view @ 0xc65da18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint replace_snapshot_to_view(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  uint uVar1;
  
  *_DAT_0c65da50 = param_3;
  uVar1 = func_0x0c66b0e8();
  if (uVar1 != 0) {
    return uVar1;
  }
  func_0x0c660d54(*puRam0c65da54,10000);
  return (uint)*pbRam0c65da58;
}

