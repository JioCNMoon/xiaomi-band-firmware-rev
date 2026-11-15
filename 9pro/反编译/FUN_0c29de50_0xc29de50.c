//  @ 0xc29de50  (thumb)

void FUN_0c29de50(int param_1,int param_2)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c6ccf47,0x2c6ccdd8,0x2c6cf727);
  func_0x0c1c30aa(param_2,0);
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c689e63,0x2c6ccdd8,0x2c6cf727);
    if (param_2 == 0) {
      func_0x0c06b0e8(3,0x2c6ccf5b,0x2c6ccdd8,0x2c6cf636);
    }
    else {
      func_0x0c06b0e8(6,0x2c6ccfa9,0x2c6ccdd8,0x2c6cf636);
      FUN_0c29dcb4();
      if (iRam200cf008 == 0) {
        iRam200cf008 = func_0x0c1bf09c(param_2);
        func_0x0c28b44c(iRam200cf008,*(undefined4 *)(param_1 + 4));
        func_0x0c1c1158(iRam200cf008,&UNK_0c31d775,0x23,0);
      }
      FUN_0c29d7cc(iRam200cf008,param_1);
      func_0x0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),0x21);
    }
  }
  else {
    FUN_0c29dcb4();
    func_0x0c06b0e8(6,0x2c689ebe,0x2c6ccdd8,0x2c6cf727);
    FUN_0c29d7cc(iRam200cf008,param_1);
  }
  return;
}


