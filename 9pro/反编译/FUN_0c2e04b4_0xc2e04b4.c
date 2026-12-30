// FUN_0c2e04b4 @ 0xc2e04b4  (thumb)

void FUN_0c2e04b4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  if ((iRam200d0b74 == 0) || (iRam200d0b70 == 0)) {
    FUN_0c06b0e8(3,0x2c6e5dcf,0x2c6e6851,0x2c6e87e2);
  }
  if (0x707 < uRam200d0d88) {
    *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) | 1;
    uVar1 = FUN_0c1c13a8();
    FUN_0c1c2f3a(*unaff_r8,uVar1,0);
    if (iRam200d0c9c != 0) {
      gnss_dl_status(0x200d0c44);
      func_0x0c4349c0(0x200d0c44,0,0x70);
    }
    if (iRam200d0d0c != 0) {
      gnss_dl_status(0x200d0cb4);
      func_0x0c4349c0(0x200d0cb4,0,0x70);
    }
    FUN_0c06b0e8(6,0x2c6e5df7,0x2c6e6851,0x2c6e87e2);
    iVar2 = FUN_0c2ddb84();
    iVar2 = iRam200d09e8 - iVar2;
    FUN_0c06b0e8(6,0x2c6e5e19,0x2c6e6851,0x2c6e87e2);
    FUN_0c2dd6f0(0xf,iVar2 < 6);
    FUN_0c2ddb9a(extraout_r1);
    FUN_0c2dd6ca(0xf);
    FUN_0c06b0e8(6,0x2c6e5e4c,0x2c6e6851,0x2c6e87e2);
    goto LAB_0c2e0568;
  }
  if (uRam200d0d88 % 0x3c != 0) goto LAB_0c2e0568;
  if (bRam200d0af4 == 1) {
    FUN_0c1c2f3a(*unaff_r8,0xff00ff00);
  }
  else {
    if (bRam200d0af4 == 2) {
      uVar1 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      FUN_0c1c2f3a(uVar1,0xff0000ff);
      FUN_0c1bafe2(iRam200d0b74,2,*(undefined4 *)(unaff_r7 + 4),0x97);
      uVar3 = 4;
      uVar1 = *(undefined4 *)(unaff_r7 + 4);
    }
    else {
      if (bRam200d0af4 != 0) goto LAB_0c2e05ca;
      FUN_0c1c2f3a(*unaff_r8,0xffff0000,0);
      FUN_0c1bafe2(iRam200d0b74,2,0,0x83);
      uVar3 = 0x188;
      uVar1 = 0;
    }
    FUN_0c1bafe2(iRam200d0b70,2,uVar1,uVar3);
  }
LAB_0c2e05ca:
  bRam200d0af4 = bRam200d0af4 + 1;
  if (2 < bRam200d0af4) {
    bRam200d0af4 = 0;
  }
  FUN_0c06b0e8(6,0x2c6e5e71,0x2c6e6851,0x2c6e87e2);
LAB_0c2e0568:
  uRam200d0d88 = uRam200d0d88 + 1;
  return;
}


