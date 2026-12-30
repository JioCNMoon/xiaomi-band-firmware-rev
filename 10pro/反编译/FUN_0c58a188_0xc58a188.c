// FUN_0c58a188 @ 0xc58a188  (thumb)

void FUN_0c58a188(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cbe1160,0x2cb8629c,0x2cd3bbfc);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbe10a0,0x2cbe1664,0x2cd3bbfc);
    return;
  }
  uRam2011e698 = 0;
  iRam2011e6a8 = param_2;
  uRam2011e6a0 = FUN_0c9a7244(param_2);
  uVar2 = FUN_0c125c38(0x2cbe118c);
  FUN_0c9a7260(param_2,uVar2,1,0,0);
  func_0x0c4c93c0(uRam2011e6a0,4,0);
  iRam2011e6a4 = func_0x0c4c7a40(0x30);
  if (iRam2011e6a4 != 0) {
    func_0x0c4c9520(iRam2011e6a4,0,0x30);
    iVar3 = FUN_0c5fa47c(0x2011e69c);
    if (iVar3 < 3) {
      if (0 < iVar3) {
        FUN_0c589b24(uRam2011e6a0,0,iVar3);
        iVar1 = iRam2011e6a4;
        if (iVar3 == 2) {
          FUN_0c589b24(uRam2011e6a0,1,2);
          iVar3 = iRam2011e6a4;
          uVar2 = func_0x0c4c8d58(uRam2011e6a0,0);
          iVar1 = iRam2011e6a4;
          *(undefined4 *)(iVar3 + 0x2c) = uVar2;
          func_0x0c4c7fa0(*(undefined4 *)(iVar1 + 0x2c),0x2cbd9210);
          func_0x0c4c8960(*(undefined4 *)(iRam2011e6a4 + 0x2c),2);
          func_0x0c4c83f0(*(undefined4 *)(iRam2011e6a4 + 0x2c),&UNK_0c649955,7,5);
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + 0x2c),*(undefined4 *)(iRam2011e6a4 + 0xc),
                          0xe,0,0x5d);
          return;
        }
        uVar2 = func_0x0c4c8d58(uRam2011e6a0,0);
        iVar3 = iRam2011e6a4;
        *(undefined4 *)(iVar1 + 0x2c) = uVar2;
        func_0x0c4c7fa0(*(undefined4 *)(iVar3 + 0x2c),0x2cbd9210);
        func_0x0c4c8960(*(undefined4 *)(iRam2011e6a4 + 0x2c),2);
        func_0x0c4c83f0(*(undefined4 *)(iRam2011e6a4 + 0x2c),&UNK_0c649955,7,5);
        func_0x0c4c9188(*(undefined4 *)(iRam2011e6a4 + 0x2c),5,0,4);
      }
    }
    else {
      FUN_0c589b24(uRam2011e6a0,0,iVar3);
      FUN_0c589b24(uRam2011e6a0,1,iVar3);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbe11a0,0x2cbdac74,0x2cd3bbfc);
  return;
}


