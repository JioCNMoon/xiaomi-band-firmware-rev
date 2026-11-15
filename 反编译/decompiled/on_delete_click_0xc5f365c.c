/* on_delete_click @ 0xc5f365c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
on_delete_click(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if (!in_ZR && in_NG == in_OV) {
      func_0x0c5ed2f0(0x2cbfdc60);
      func_0x0c5ed2f0(uRam0c5f357c);
      return 0;
    }
    iVar1 = func_0x0c31adb8(_DAT_0c5f35ec,_DAT_0c5f35e8);
    if (iVar1 == 0) {
      func_0x0c5ed2f0(uRam0c5f35f0);
      return 1;
    }
    func_0x0c5ed2f0(uRam0c5f35f4);
    return 0;
  }
  if (unaff_r4 < 0xc0) {
    func_0x0c130d74(param_1,_DAT_0c5f3658);
    iVar1 = func_0x0c0e80b0(1);
    func_0x0c130d74(1,_on_delete_click,iVar1);
    if (iVar1 != 3) {
      func_0x0c5ed2f0(uRam0c5f3660);
      return 1;
    }
    func_0x0c0e7e50(1,0);
    func_0x0c5ed2f0(uRam0c5f3660);
    return 1;
  }
  func_0x0c130d74(1,uRam0c5f36a4,1,1,param_4);
  iVar1 = func_0x0c0e80b0(1);
  func_0x0c130d74(1,uRam0c5f36a8,iVar1);
  if (iVar1 != 0) {
    func_0x0c5ed2f0(uRam0c5f36ac);
    return 1;
  }
  func_0x0c0e7e50(1,3);
  func_0x0c5ed2f0(uRam0c5f36ac);
  return 1;
}

