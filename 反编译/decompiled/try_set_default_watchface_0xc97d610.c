/* try_set_default_watchface @ 0xc97d610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 try_set_default_watchface(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (unaff_r4 != 0) {
    uVar1 = (**(code **)(unaff_r4 + 0x6c))();
    return uVar1;
  }
  func_0x0c130d74(3,_DAT_0c97d634);
  return 0xffffffff;
}

