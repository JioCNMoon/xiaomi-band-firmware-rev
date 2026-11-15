/* reinstall_manager @ 0xc343fe0 */

int reinstall_manager(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0x40) {
    iVar1 = func_0x0c343e98(2,0xc0,param_2 & 0xff);
    if (-1 < iVar1) {
      return iVar1;
    }
    func_0x0c130d74(3,uRam0c344028,iVar1);
  }
  else {
    func_0x0c130d74(3,uRam0c344030,param_2,param_4,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d74(3,uRam0c34402c,iVar1);
  return iVar1;
}

