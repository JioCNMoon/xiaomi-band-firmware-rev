/* tileview_upscrool_on_active @ 0xc3432b0 */

int tileview_upscrool_on_active
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 - 2 < 0xac) {
    iVar1 = func_0x0c343164(0x12,0,param_2 & 0xff);
    if (-1 < iVar1) {
      return 0;
    }
    func_0x0c130d74(3,uRam0c3432f8,iVar1);
  }
  else {
    func_0x0c130d74(3,uRam0c343300,param_2,param_2 - 2,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d74(3,uRam0c3432fc,iVar1);
  return iVar1;
}

