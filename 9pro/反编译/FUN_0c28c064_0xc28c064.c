//  @ 0xc28c064  (thumb)

void FUN_0c28c064(undefined4 param_1,int param_2)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c68a5b4,0x2c6c58e6,0x2c6c628e);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c68a5cf,0x2c6c58e6,0x2c6c628e);
  }
  else {
    if (iRam200ce98c == 0) {
      iRam200ce98c = func_0x0c1bf09c(param_2);
      func_0x0c2f3a00();
      func_0x0c1bbaba(iRam200ce98c,0x10);
      func_0x0c1baf58(iRam200ce98c,0x150,0x1e0);
    }
    else {
      func_0x0c1c2840(iRam200ce98c,param_2);
      func_0x0c1bbaba(iRam200ce98c,1);
    }
    iVar1 = FUN_0c28b8bc(0);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c6c43d6,0x2c6c58e6,0x2c6c628e);
    }
    func_0x0c1c1158(iRam200ce98c,&UNK_0c30bca5,0);
    func_0x0c3c8980(&UNK_0c30be6d);
    uRam200ce8d0 = func_0x0c3b4534(0x20001,&UNK_0c30ff11,0);
    uRam200ce878 = func_0x0c3b4534(9,&UNK_0c30bbc5,0);
  }
  return;
}


