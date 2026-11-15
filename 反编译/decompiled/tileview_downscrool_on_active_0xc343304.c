/* tileview_downscrool_on_active @ 0xc343304 */

int tileview_downscrool_on_active
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 - 0x3c < 0x20) {
    iVar1 = func_0x0c343164(0x13,0x80,param_2 & 0xff);
    if (-1 < iVar1) {
      return 0;
    }
    func_0x0c130d74(3,uRam0c34334c,iVar1);
  }
  else {
    func_0x0c130d74(3,uRam0c343354,param_2,param_2 - 0x3c,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d74(3,uRam0c343350,iVar1);
  return iVar1;
}

