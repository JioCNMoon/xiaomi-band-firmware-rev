/* wx_root @ 0xc33437c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 wx_root(int param_1)

{
  int iVar1;
  int unaff_r10;
  
  if (param_1 == 0xa5) {
    iVar1 = (**(code **)(unaff_r10 + 0x24))();
    func_0x0c130d74(1,_DAT_0c3343c4,_DAT_0c3343c0,_DAT_0c3343c8);
    if (iVar1 != 0) {
      func_0x0c130d74(3,uRam0c33431c,uRam0c33430c,iVar1);
    }
  }
  else {
    func_0x0c130d74(1,_DAT_0c3343c4,_DAT_0c3343c0,_DAT_0c3343c8);
  }
  return 0;
}

