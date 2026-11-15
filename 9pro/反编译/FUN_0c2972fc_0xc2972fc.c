//  @ 0xc2972fc  (thumb)

int FUN_0c2972fc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6c6893;
  }
  else {
    uVar3 = (uint)*(byte *)(iRam200cec74 + 0x74);
    iVar4 = param_2;
    func_0x0c06b0e8(6,0x2c6c8631,0x2c6c66a1,0x2c6c9e44,param_2,uVar3);
    iVar1 = func_0x0c1f02b4(param_1);
    if (iVar1 != 0) {
      if (param_2 == *(byte *)(iRam200cec74 + 0x74) - 1) {
        func_0x0c06b0e8(6,0x2c6c864f,0x2c6c66a1,0x2c6c9e44,iVar4,uVar3);
        func_0x0c464704(iVar1,0x2c62996e,6);
        func_0x0c42d058(iVar1);
        iVar4 = iRam200cec74;
        uVar2 = func_0x0c29394c(iVar1);
        *(undefined4 *)(iVar4 + 0x10) = uVar2;
        func_0x0c1b916c(iVar1,0x27d1);
        return iVar1;
      }
      FUN_0c2970e4(iVar1,*(undefined4 *)(iRam200cec74 + param_2 * 4 + 0x14),6,&UNK_0c313bf9);
      return iVar1;
    }
    uVar2 = 0x2c6c6802;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9e44,uVar2);
  return 0;
}


