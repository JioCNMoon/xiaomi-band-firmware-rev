// unmap_rammap @ 0xc1fb00c  (thumb)

void unmap_rammap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c06b0e8(4,0x2c68f168,0x2c68a8b2,0x2c691155,param_4);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e00b,0x2c68a8b2,0x2c691155,param_4);
  }
  else {
    if (iRam200c9a4c != 0) {
      func_0x0c1d8698();
      iRam200c9a4c = 0;
    }
    if (iRam200c9e7c != 0) {
      func_0x0c3b478a();
      iRam200c9e7c = 0;
    }
    if (iRam200c9e80 != 0) {
      func_0x0c3b478a();
      iRam200c9e80 = 0;
    }
    if (iRam200c9a50 != 0) {
      func_0x0c3b478a();
      iRam200c9a50 = 0;
    }
    if (iRam200c9a54 != 0) {
      func_0x0c1c2cf2();
      iRam200c9a54 = 0;
    }
  }
  return;
}


