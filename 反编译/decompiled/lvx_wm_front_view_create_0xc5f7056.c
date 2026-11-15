/* lvx_wm_front_view_create @ 0xc5f7056 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_wm_front_view_create(int param_1)

{
  undefined4 uVar1;
  int unaff_r7;
  
  if (-1 < param_1) {
    func_0x0c135d60(_DAT_0c5f709c);
    uVar1 = func_0x0c229880(param_1,0xa70,unaff_r7 + 4);
    func_0x0c5ed2f0(uRam0c5f70a0,uVar1);
    func_0x0c135d60(1000);
    func_0x0c2296a4(param_1);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f70a4);
  return 0;
}

