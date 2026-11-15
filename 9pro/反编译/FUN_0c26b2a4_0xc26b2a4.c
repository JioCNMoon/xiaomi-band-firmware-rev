//  @ 0xc26b2a4  (thumb)

void FUN_0c26b2a4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (cRam200cd950 == '\0') {
    iVar4 = param_3;
    func_0x0c06b0e8(6,0x2c6b7843,0x2c692602,0x2c6b8d03,param_3);
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c68a5cf,0x2c692602,0x2c6b8d03,iVar4);
      if (param_3 == 0) {
        return;
      }
    }
    else {
      if (param_3 == 0) {
        if (iRam200ca66c == 0) {
          func_0x0c06b0e8(3,0x2c6b7869,0x2c692602,0x2c6b8d03,iVar4);
        }
        else {
          func_0x0c3cca88();
        }
        func_0x0c3dcaec(0x2c69260d);
        return;
      }
      func_0x0c2011dc();
      func_0x0c3cc9fc(iRam200ca66c,0);
      func_0x0c3dcab4(0x2c69260d,0,3);
    }
    if (iRam200ca32c == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c6b8b9d,0x2c693a67);
      return;
    }
    func_0x0c06b0e8(6,0x2c6b788b,0x2c63be27,0x2c6b8b9d,iVar4);
    func_0x0c20124c();
    if (iRam200ca330 != 0) {
      func_0x0c20590c();
      return;
    }
    if (iRam200ca324 != 0) {
      func_0x0c2055f0(iRam200ca32c);
      return;
    }
    uVar3 = 0x2c6b8b9d;
    uVar2 = 0x2c63be27;
    uVar1 = 0x2c693a70;
  }
  else {
    uVar3 = 0x2c6b9354;
    uVar2 = 0x2c6bf31a;
    uVar1 = 0x2c6b77ea;
  }
  func_0x0c06b0e8(3,uVar1,uVar2,uVar3);
  return;
}


