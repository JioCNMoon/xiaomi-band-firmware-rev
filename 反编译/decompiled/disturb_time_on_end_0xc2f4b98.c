/* disturb_time_on_end @ 0xc2f4b98 */

void disturb_time_on_end(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c3042f8(7,param_2,param_3 + -0x1dc,param_4 + -0x31,param_4 + -0x31);
  if (iVar1 != 0) {
    func_0x0c130d74(7,uRam0c2f4be8,uRam0c2f4be4);
  }
  iVar1 = iRam0c2f4bdc;
  func_0x0c129b70(uRam0c2f4be0);
  func_0x0c2e91d0(*(undefined4 *)(iVar1 + 0x120));
  func_0x0c144f5c(iVar1 + 0x178);
  return;
}

