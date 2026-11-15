/* system_pick_language @ 0xc637d2a */

undefined4 system_pick_language(void)

{
  int iVar1;
  int unaff_r4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    iVar1 = func_0x0c6356d8();
    if ((iVar1 == 0) || (iVar1 = func_0x0c637324(), -1 < iVar1)) {
      return 0;
    }
    func_0x0c130d74(3,uRam0c637d74,uRam0c637d6c,3000);
  }
  else {
    func_0x0c130d74(3,uRam0c637d78,uRam0c637d6c,*(undefined4 *)(unaff_r4 + 8));
  }
  return 0xffffffff;
}

