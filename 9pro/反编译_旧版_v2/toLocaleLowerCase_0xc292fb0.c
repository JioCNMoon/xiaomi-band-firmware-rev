// toLocaleLowerCase @ 0xc292fb0  (thumb)

void toLocaleLowerCase(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x2c6d85bb;
    uVar1 = 0x2c6c987c;
  }
  else {
    if (param_2 != 0x12) {
      return;
    }
    if (iRam200cec80 != 0) {
      func_0x0c06b0e8(6,0x2c697ddd,0x2c6c66a1,0x2c6c97cc);
      iVar2 = *(int *)(iRam200cec80 + 8);
      if (iVar2 != 0) {
        uVar1 = func_0x0c0645e0(0x2c6c849f);
        func_0x0c1f01be(iVar2,uVar1);
      }
      iVar2 = *(int *)(iRam200cec80 + 0x10);
      if (iVar2 != 0) {
        uVar1 = func_0x0c0645e0(0x2c6c67d8);
        func_0x0c1e3e08(iVar2,uVar1);
      }
      if (*(int *)(iRam200cec80 + 0x18) == 0) {
        return;
      }
      FUN_0c292d4c();
      return;
    }
    uVar3 = 0x2c69545e;
    uVar1 = 0x2c6c97cc;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,uVar1,uVar3);
  return;
}


