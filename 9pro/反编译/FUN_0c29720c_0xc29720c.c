//  @ 0xc29720c  (thumb)

int FUN_0c29720c(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r6;
  int iVar5;
  
  uVar1 = (undefined2)unaff_r6;
  *(undefined2 *)(param_1 + 0x2e) = uVar1;
  *(undefined2 *)(param_3 + 0x2e) = uVar1;
  *(undefined2 *)(unaff_r4 + 0x2e) = uVar1;
  *(short *)(unaff_r6 + 0x2e) = (short)param_1;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  if (iRam200cec80 == 0) {
    uVar4 = 0x2c69545e;
  }
  else {
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9c84,0x2c6c6893);
      return 0;
    }
    iVar5 = param_2;
    func_0x0c06b0e8(6,0x2c6c8600,0x2c6c66a1,0x2c6c9c84,param_2);
    iVar2 = func_0x0c1f02b4(param_1);
    if (iVar2 != 0) {
      iVar3 = func_0x0c292be0();
      if (param_2 == iVar3 + -1) {
        func_0x0c06b0e8(6,0x2c6c8616,0x2c6c66a1,0x2c6c9c84,iVar5);
        func_0x0c464704(iVar2,0x2c62996e,10);
        func_0x0c42d058(iVar2);
        iVar5 = iRam200cec80;
        uVar4 = func_0x0c293440(iVar2);
        *(undefined4 *)(iVar5 + 0x1c) = uVar4;
        return iVar2;
      }
      FUN_0c2970e4(iVar2,*(undefined4 *)(*(int *)(*(int *)(iRam200cec80 + 0x20) + 4) + param_2 * 4),
                   10,&UNK_0c31226f);
      return iVar2;
    }
    uVar4 = 0x2c6c6802;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9c84,uVar4);
  return 0;
}


