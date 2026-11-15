//  @ 0xc2a2ba0  (thumb)

void FUN_0c2a2ba0(int param_1,int param_2)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c6ccf47,0x2c6ccdd8,0x2c6cf648);
  func_0x0c1c30aa(param_2,0);
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c689e63,0x2c6ccdd8,0x2c6cf648);
    if (param_2 == 0) {
      func_0x0c06b0e8(3,0x2c6ccf5b,0x2c6ccdd8,0x2c6cf585);
    }
    else {
      func_0x0c06b0e8(6,0x2c6ccfa9,0x2c6ccdd8,0x2c6cf585);
      FUN_0c29e0dc();
      if (iRam200cf00c == 0) {
        iRam200cf00c = func_0x0c1bf09c(param_2);
        func_0x0c28b44c(iRam200cf00c,*(undefined4 *)(param_1 + 4));
        func_0x0c1c1158(iRam200cf00c,&UNK_0c31e085,0x23,0);
      }
      FUN_0c2a2518(iRam200cf00c,param_1);
      func_0x0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0x21);
    }
  }
  else {
    FUN_0c29e0dc();
    func_0x0c06b0e8(6,0x2c689ebe,0x2c6ccdd8,0x2c6cf648);
    FUN_0c2a2518(iRam200cf00c,param_1);
  }
  return;
}


