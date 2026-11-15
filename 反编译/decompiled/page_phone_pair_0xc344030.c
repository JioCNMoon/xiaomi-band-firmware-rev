/* page_phone_pair @ 0xc344030 */

int page_phone_pair(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0xbd) {
    iVar1 = func_0x0c343e98(4,3,param_2 & 0xff);
    if (-1 < iVar1) {
      return iVar1;
    }
    func_0x0c130d74(3,uRam0c344078,iVar1);
  }
  else {
    func_0x0c130d74(3,uRam0c344080,param_2,param_4,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d74(3,uRam0c34407c,iVar1);
  return iVar1;
}

