//  @ 0xc297224  (thumb)

int FUN_0c297224(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (iRam200cec80 == 0) {
    uVar3 = 0x2c69545e;
  }
  else {
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9c84,0x2c6c6893);
      return 0;
    }
    iVar4 = param_2;
    func_0x0c06b0e8(6,0x2c6c8600,0x2c6c66a1,0x2c6c9c84,param_2);
    iVar1 = func_0x0c1f02b4(param_1);
    if (iVar1 != 0) {
      iVar2 = func_0x0c292be0();
      if (param_2 == iVar2 + -1) {
        func_0x0c06b0e8(6,0x2c6c8616,0x2c6c66a1,0x2c6c9c84,iVar4);
        func_0x0c464704(iVar1,0x2c62996e,10);
        func_0x0c42d058(iVar1);
        iVar4 = iRam200cec80;
        uVar3 = func_0x0c293440(iVar1);
        *(undefined4 *)(iVar4 + 0x1c) = uVar3;
        return iVar1;
      }
      FUN_0c2970e4(iVar1,*(undefined4 *)(*(int *)(*(int *)(iRam200cec80 + 0x20) + 4) + param_2 * 4),
                   10,&UNK_0c31226f);
      return iVar1;
    }
    uVar3 = 0x2c6c6802;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9c84,uVar3);
  return 0;
}


