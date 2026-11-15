// deviceType @ 0xc239cbc  (thumb)

void deviceType(int param_1)

{
  undefined4 uVar1;
  char acStack_20 [8];
  char acStack_18 [12];
  
  func_0x0c2ea340(acStack_18,2);
  func_0x0c2ea340(acStack_20,1);
  if (acStack_18[0] == '\x01') {
    func_0x0c23692c(3);
    uVar1 = 2;
  }
  else {
    if (acStack_20[0] != '\x01') {
      if (cRam200cbd00 == '\0') {
        cRam200cbd00 = '\x01';
        func_0x0c1d920c(0x200cbd2c);
        func_0x0c1d9e50(0x200cbd2c,0xff277af7);
      }
      func_0x0c06b0e8(6,0x2c6a5ad2,0x2c68b399,0x2c6a89d7);
      func_0x0c06b0e8(6,0x2c6a5af7,0x2c68b399,0x2c6a86d1);
      func_0x0c236770(0);
      func_0x0c239704(*(undefined4 *)(param_1 + 4),0);
      return;
    }
    func_0x0c23692c(3);
    uVar1 = 4;
  }
  func_0x0c236770(uVar1,0);
  return;
}


