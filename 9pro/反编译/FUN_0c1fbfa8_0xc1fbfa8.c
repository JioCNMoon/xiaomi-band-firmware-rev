//  @ 0xc1fbfa8  (thumb)

void FUN_0c1fbfa8(int param_1,int param_2)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c689e63,0x2c68df08,0x2c690f0c);
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      func_0x0c06b0e8(3,0x2c68f8f7,0x2c68df08,0x2c690bdb);
    }
    else {
      if (iRam200c9ef0 == 0) {
        iRam200c9ef0 = func_0x0c1bf09c(param_2);
        func_0x0c1baf58(iRam200c9ef0,0x150,0x9c);
        func_0x0c1bafe2(iRam200c9ef0,1,0,0);
        func_0x0c1c2f3a(iRam200c9ef0,0xff000000,0);
        func_0x0c1c2f4a(iRam200c9ef0,0,0);
        func_0x0c1c2faa(iRam200c9ef0,0,0);
        FUN_0c1f0074(iRam200c9ef0,0,0);
        func_0x0c1bbaba(iRam200c9ef0,0x10);
        func_0x0c1be9ee(iRam200c9ef0,0);
        func_0x0c1c1158(iRam200c9ef0,&UNK_0c277c15,0x23,0);
      }
      func_0x0c438ff4(iRam200c9ef0);
      func_0x0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0x13);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c689ebe,0x2c68df08,0x2c690f0c);
    func_0x0c438ff4(iRam200c9ef0);
  }
  return;
}


