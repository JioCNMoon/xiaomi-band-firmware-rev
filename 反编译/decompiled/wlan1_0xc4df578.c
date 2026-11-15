/* wlan1 @ 0xc4df578 */

void wlan1(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != 0) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c12a910(&uStack_20,0x10,uRam0c4df5c4,param_2);
    iVar1 = func_0x0c4c7c04(param_1);
    if ((iVar1 == 0) || (iVar1 = func_0x0c4c956c(&uStack_20,iVar1), iVar1 != 0)) {
      func_0x0c4c94e4(param_1,&uStack_20);
    }
    return;
  }
  func_0x0c4c94e4(param_1,uRam0c4df5c8);
  return;
}

