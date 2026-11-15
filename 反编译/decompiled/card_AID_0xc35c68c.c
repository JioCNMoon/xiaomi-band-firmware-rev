/* card_AID @ 0xc35c68c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void card_AID(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c35c6d8);
  func_0x0c358710();
  *unaff_r4 = 2;
  *puRam0c35c6c0 = 100;
  iVar1 = func_0x0c3586c0();
  if (iVar1 != 0) {
    func_0x0c130d74(6,uRam0c35c6d0,1,8);
  }
  func_0x0c35be10();
  *puRam0c35c6c8 = *(undefined4 *)(iRam0c35c6c4 + 0x24);
  return;
}

