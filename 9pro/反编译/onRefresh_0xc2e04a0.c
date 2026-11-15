// onRefresh @ 0xc2e04a0  (thumb)

void onRefresh(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  
  if (((iRam200d0b84 == 0) || (iRam200d0b74 == 0)) || (iRam200d0b70 == 0)) {
    func_0x0c06b0e8(3,0x2c6e5dcf,0x2c6e6851,0x2c6e87e2);
  }
  if (0x707 < uRam200d0d88) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
    uVar1 = func_0x0c1c13a8();
    func_0x0c1c2f3a(iRam200d0b84,uVar1,0);
    if (iRam200d0c9c != 0) {
      func_0x0c093088(0x200d0c44);
      func_0x0c4349c0(0x200d0c44,0,0x70);
    }
    if (iRam200d0d0c != 0) {
      func_0x0c093088(0x200d0cb4);
      func_0x0c4349c0(0x200d0cb4,0,0x70);
    }
    func_0x0c06b0e8(6,0x2c6e5df7,0x2c6e6851,0x2c6e87e2);
    iVar2 = FUN_0c2ddb84();
    iVar3 = iRam200d09e8 - iVar2;
    iVar4 = iVar3;
    func_0x0c06b0e8(6,0x2c6e5e19,0x2c6e6851,0x2c6e87e2,iVar2,iVar3);
    FUN_0c2dd6f0(0xf,iVar3 < 6);
    FUN_0c2ddb9a(extraout_r1);
    FUN_0c2dd6ca(0xf);
    func_0x0c06b0e8(6,0x2c6e5e4c,0x2c6e6851,0x2c6e87e2,iVar2,iVar4);
    goto LAB_0c2e0568;
  }
  if (uRam200d0d88 % 0x3c != 0) goto LAB_0c2e0568;
  if (bRam200d0af4 == 1) {
    func_0x0c1c2f3a(iRam200d0b84,0xff00ff00);
  }
  else {
    if (bRam200d0af4 == 2) {
      func_0x0c1c2f3a(iRam200d0b84,0xff0000ff);
      func_0x0c1bafe2(iRam200d0b74,2,0,0x97);
      uVar1 = 4;
    }
    else {
      if (bRam200d0af4 != 0) goto LAB_0c2e05ca;
      func_0x0c1c2f3a(iRam200d0b84,0xffff0000,0);
      func_0x0c1bafe2(iRam200d0b74,2,0,0x83);
      uVar1 = 0x188;
    }
    func_0x0c1bafe2(iRam200d0b70,2,0,uVar1);
  }
LAB_0c2e05ca:
  bRam200d0af4 = bRam200d0af4 + 1;
  if (2 < bRam200d0af4) {
    bRam200d0af4 = 0;
  }
  func_0x0c06b0e8(6,0x2c6e5e71,0x2c6e6851,0x2c6e87e2,bRam200d0af4,uRam200d0d88);
LAB_0c2e0568:
  uRam200d0d88 = uRam200d0d88 + 1;
  return;
}


