// test_bond_state_changed_callback @ 0xc228b44  (thumb)

void test_bond_state_changed_callback(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c06b0e8(6,0x2c648194,0x2c6b1b91,0x2c6a1066);
  if (iRam200cb790 != 0) {
    func_0x0c1bba44(iRam200cb790,1);
  }
  iVar4 = iRam200cae78;
  if (iRam200cae78 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c2e8740(iRam200cae78);
    if (iVar1 == 0) {
      func_0x0c06b0e8(4,0x2c69a4c3,0x2c6b1b91,0x2c6a1022);
    }
    else {
      uVar2 = func_0x0c2e6ca0();
      uVar3 = func_0x0c2e6cc0(iVar1);
      iVar4 = func_0x0c3bad90(iVar4,4,iVar1,uVar2,uVar3);
      if (iVar4 == 1) {
        if (iRam200cae78 != 0) {
          uRam200cb780 = func_0x0c1deba0();
          func_0x0c1e17d8(uRam200cb780,iVar1);
          func_0x0c1bbaba(uRam200cb780,0x10);
          func_0x0c1c1158(uRam200cb780,&UNK_0c2a88f1,0x23,0);
          FUN_0c226fbc(uRam200cb780,0x200cb784,0);
          if (iRam200cae04 != 0) {
            func_0x0c1bba44(iRam200cae04,1);
          }
          goto LAB_0c228c02;
        }
      }
      else {
        func_0x0c46ab98(iVar1);
        iVar1 = 0;
      }
    }
  }
  func_0x0c06b0e8(6,0x2c69f4d9,0x2c6b1b91,0x2c6a1066);
  FUN_0c2273e0(iVar1);
LAB_0c228c02:
  if (iRam200cb790 != 0) {
    func_0x0c1bbaba(iRam200cb790,1);
  }
  return;
}


