/* ignoreCase @ 0xc005814 */

undefined4 ignoreCase(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x0c004d9c();
  LD(param_1);
  func_0x0c004334(param_1,0x7a,0);
  if (**(char **)(iRam0c005860 + (uint)*(byte *)(iRam0c00585c + param_1) * 4) == -0x7b) {
    uVar1 = 0xfa;
  }
  else {
    uVar1 = 100;
  }
  func_0x0c029244(uVar1);
  uVar1 = func_0x0c004f3c(param_1,param_2);
  func_0x0c004dec(param_1);
  return uVar1;
}

