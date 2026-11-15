//  @ 0xc24b7c0  (thumb)

void FUN_0c24b7c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (cRam200cc784 == '\0') {
    uVar1 = 0x2c6aca2c;
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x0c06b0e8(6,0x2c6aca5a,0x2c6bf31a,0x2c6adc51,param_4);
      if (iRam200cc6a0 != 0) {
        func_0x0c3e6f20();
        iRam200cc6a0 = 0;
      }
      uRam200cc6a8 = 100;
      if (iRam200cc6c0 != 0) {
        func_0x0c433dc0(iRam200cc6c0,0,0x2c7af0ac);
      }
      if (iRam200cc6c8 != 0) {
        func_0x0c1dbc38(iRam200cc6c8,uRam200cc6a8,0);
      }
      if (iRam200cc6b8 != 0) {
        return;
      }
      iRam200cc6b8 = func_0x0c1da288(&UNK_0c2c8689,500);
      return;
    }
    uVar1 = 0x2c6a1b4f;
  }
  func_0x0c06b0e8(6,uVar1,0x2c6bf31a,0x2c6adc51,param_4);
  return;
}


