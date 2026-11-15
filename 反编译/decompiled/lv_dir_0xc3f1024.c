/* lv_dir @ 0xc3f1024 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lv_dir(void)

{
  int iVar1;
  int *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r4[2] != 0) {
      return 0;
    }
    iVar1 = unaff_r4[5];
    (**(code **)(*unaff_r4 + 0x24))();
    iVar1 = func_0x0c12a910(unaff_r4 + 6,0x7f,uRam0c3f105c,iVar1 + 0x20);
    if (iVar1 < 1) {
      func_0x0c130d74(3,uRam0c3f1074,_DAT_0c3f1068,_DAT_0c3f1064);
    }
    else {
      iVar1 = func_0x0c12ae20(unaff_r4 + 6,uRam0c3f1060);
      unaff_r4[2] = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
      func_0x0c130d74(3,uRam0c3f106c,_DAT_0c3f1068,_DAT_0c3f1064);
    }
  }
  else {
    (**(code **)(*unaff_r4 + 0x24))();
    func_0x0c130d74(3,_DAT_0c3f1070,_DAT_0c3f1068,_DAT_0c3f1064);
  }
  return 0xffffffff;
}

