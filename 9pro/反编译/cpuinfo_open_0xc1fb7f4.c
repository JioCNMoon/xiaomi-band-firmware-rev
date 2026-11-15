// cpuinfo_open @ 0xc1fb7f4  (thumb)

void cpuinfo_open(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c690d9e);
  iRam200c9cbc = func_0x0c3cbc10(0x2c68f3ec);
  if (iRam200c9cbc != 0) {
    func_0x0c06b0e8(4,0x2c68f3ff,0x2c68a8b2,0x2c690d9e);
    func_0x0c3cc9fc(iRam200c9cbc,0);
    func_0x0c3cc800(iRam200c9cbc,1);
    func_0x0c3cbcc4(iRam200c9cbc,2);
    func_0x0c3cbd10(iRam200c9cbc,2);
  }
  iRam200c9b40 = param_2;
  func_0x0c06b0e8(4,0x2c68f42f,0x2c68a8b2,0x2c691238);
  if (param_2 == 0) {
    uVar1 = 3;
    uVar2 = 0x2c68f232;
  }
  else {
    iRam200c9d30 = param_2;
    func_0x0c06b0e8(4,0x2c68f34c,0x2c68a8b2,0x2c691238,cRam200bd455);
    if (cRam200bd455 == '\0') {
      cRam200bd455 = '\x01';
      func_0x0c2cd8f4();
    }
    func_0x0c200394(iRam200c9d30);
    if (iRam200c9ccc != 0) {
      func_0x0c1d8698();
      iRam200c9ccc = 0;
    }
    iRam200c9ccc = FUN_0c1da288(&UNK_0c284461,8000,0);
    uVar1 = 4;
    uVar2 = 0x2c68f38e;
  }
  func_0x0c06b0e8(uVar1,uVar2,0x2c68a8b2,0x2c691238);
  return;
}


