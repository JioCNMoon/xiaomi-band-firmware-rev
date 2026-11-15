//  @ 0xc2e2cd8  (thumb)

void FUN_0c2e2cd8(void)

{
  char acStack_20 [8];
  char acStack_18 [8];
  
  func_0x0c2ea340(acStack_18,2);
  func_0x0c2ea340(acStack_20,1);
  cRam200ac7fd = acStack_18[0];
  cRam200ac7fc = acStack_20[0];
  func_0x0c06b0e8(6,0x2c6d05bd,0x2c6e7f47,0x2c6e825f,acStack_18[0],acStack_20[0]);
  if (cRam200ac7fd == '\x02') {
    if (cRam200ac7fc != '\x02') {
LAB_0c2e2d96:
      if (cRam200ac7fc != '\x01') {
        return;
      }
      func_0x0c1bba44(uRam200d0b60);
      func_0x0c1bba44(uRam200d08e8,1);
      func_0x0c1bba44(uRam200d07ac,1);
      func_0x0c1bba44(uRam200d0b4c,1);
      func_0x0c1bba44(uRam200d0b5c,1);
      func_0x0c1bbaba(uRam200d0738,1);
      return;
    }
    func_0x0c1bbaba(uRam200d0b60,1);
    func_0x0c1bba44(uRam200d08e8,1);
    func_0x0c1bba44(uRam200d07ac,1);
    func_0x0c1bba44(uRam200d0b4c,1);
    func_0x0c1bba44(uRam200d0b5c,1);
  }
  else {
    if (cRam200ac7fd != '\x01') goto LAB_0c2e2d96;
    func_0x0c1bba44(uRam200d0b60);
    func_0x0c1bba44(uRam200d0b4c,1);
    func_0x0c1bba44(uRam200d0b5c,1);
    func_0x0c1bbaba(uRam200d07ac,1);
    func_0x0c1bba44(uRam200d08e8,1);
  }
  func_0x0c1bba44(uRam200d0738,1);
  return;
}


