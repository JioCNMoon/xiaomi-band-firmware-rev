/* check_evn_is_the_same @ 0xc637cbc */

undefined4 check_evn_is_the_same(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c6373b8(param_1,param_2,0);
  if (iVar1 < 0) {
    func_0x0c130d74(3,uRam0c637d0c,uRam0c637d00,*(undefined4 *)(unaff_r4 + 8));
  }
  else {
    iVar1 = func_0x0c6356d8();
    if ((iVar1 == 0) || (iVar1 = func_0x0c637324(*(undefined4 *)(unaff_r4 + 4),300), -1 < iVar1)) {
      return 0;
    }
    func_0x0c130d74(3,uRam0c637d08,uRam0c637d00,300);
  }
  return 0xffffffff;
}

