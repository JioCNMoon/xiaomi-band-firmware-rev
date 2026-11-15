/* P4 @ 0xc083130 */

void P4(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 < 0x11) {
    iVar1 = param_3 * 5;
  }
  else {
    func_0x0c0a9ff4(2,uRam0c083180,0x27d,uRam0c08317c,uRam0c083178,param_3,0x10);
    param_3 = 0x10;
    iVar1 = 0x50;
  }
  func_0x0c0ada6c(param_1 + 0x7d,param_2,iVar1);
  *(short *)(param_1 + 0xce) = (short)param_3;
  return;
}

