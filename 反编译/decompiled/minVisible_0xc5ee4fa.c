/* minVisible @ 0xc5ee4fa */

undefined4 minVisible(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c5428c8();
    if (iVar1 == 1) {
      func_0x0c5ed2f0(uRam0c5ee530,param_1);
    }
    else {
      func_0x0c5ed2f0(uRam0c5ee52c);
    }
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5ee534);
  return 0;
}

