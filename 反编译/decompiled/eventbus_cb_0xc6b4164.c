/* eventbus_cb @ 0xc6b4164 */

undefined4 eventbus_cb(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (*(float *)(param_1 + 0x27c) == -1.0) {
      func_0x0c36f26c(2,uRam0c6b41a8,uRam0c6b41b4);
      uVar1 = 0x34;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    func_0x0c36f26c(2,uRam0c6b41a8,uRam0c6b41ac);
    uVar1 = 0x33;
  }
  return uVar1;
}

