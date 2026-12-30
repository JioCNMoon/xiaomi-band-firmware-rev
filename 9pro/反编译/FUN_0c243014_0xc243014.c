// FUN_0c243014 @ 0xc243014  (thumb)

void FUN_0c243014(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  uVar1 = FUN_0c0645e0(0x2c6a9e1e);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  FUN_0c0645e0(0x2c6a9e34);
  uVar1 = __cancel();
  uRam200cbe90 = FUN_0c3c88cc();
  iVar2 = FUN_0c1c073c(uVar1,0);
  if (iVar2 != 0) {
    FUN_0c1f02ec(iVar2,1);
    iVar2 = FUN_0c3c88ec();
    if (iVar2 != 0) {
      FUN_0c06b0e8(6,0x2c6a9e52,0x2c6ace79,0x2c6ab788);
      uVar1 = FUN_0c0645e0(0x2c6a9e6a);
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      FUN_0c0645e0(0x2c6a9e34);
      uVar1 = __cancel();
      uRam200cbe94 = FUN_0c3c88ec();
      iVar2 = FUN_0c1c073c(uVar1,0);
      if (iVar2 == 0) goto LAB_0c243058;
      FUN_0c1f02ec(iVar2,1);
    }
    FUN_0c45c91c(0x200cc2a0);
    FUN_0c45c900(0x200cc150);
    FUN_0c45c8e4(0x200cc060);
    FUN_0c45c8c8(0x200cc1b0);
    if (cRam200cc2a1 == '\x01') {
      FUN_0c06b0e8(6,0x2c6a9e8a,0x2c6ace79,0x2c6ab788);
      uVar1 = FUN_0c0645e0(0x2c6a9ea9);
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      FUN_0c0645e0(0x2c6a9e34);
      uVar1 = __cancel();
      iVar2 = FUN_0c1c073c(uVar1,0);
      if (iVar2 == 0) goto LAB_0c243058;
      FUN_0c1f02ec(iVar2,1);
    }
    if (cRam200cc2a0 == '\x01') {
      FUN_0c06b0e8(6,0x2c6a9eca,0x2c6ace79,0x2c6ab788);
      uVar1 = FUN_0c0645e0(0x2c6a9ee7);
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      FUN_0c0645e0(0x2c6a9e34);
      uVar1 = __cancel();
      iVar2 = FUN_0c1c073c(uVar1,0);
      if (iVar2 == 0) goto LAB_0c243058;
      FUN_0c1f02ec(iVar2,1);
    }
    if (cRam200cc150 == '\x01') {
      FUN_0c06b0e8(6,0x2c6a9f0e,0x2c6ace79,0x2c6ab788);
      uVar1 = FUN_0c0645e0(0x2c6a9f27);
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      FUN_0c0645e0(0x2c6a9e34);
      uVar1 = __cancel();
      iVar2 = FUN_0c1c073c(uVar1,0);
      if (iVar2 == 0) goto LAB_0c243058;
      FUN_0c1f02ec(iVar2,1);
    }
    if (cRam200cc065 == '\x01') {
      FUN_0c06b0e8(6,0x2c6a9f46,0x2c6ace79,0x2c6ab788);
      uVar1 = FUN_0c0645e0(0x2c6a9f62);
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      FUN_0c0645e0(0x2c6a9e34);
      uVar1 = __cancel();
      iVar2 = FUN_0c1c073c(uVar1,0);
      if (iVar2 == 0) goto LAB_0c243058;
      FUN_0c1f02ec(iVar2,1);
    }
    if (cRam200cc1b0 != '\x01') goto LAB_0c242eae;
    FUN_0c06b0e8(6,0x2c6a9f82,0x2c6ace79,0x2c6ab788);
    uVar1 = FUN_0c0645e0(0x2c6a9f9d);
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    FUN_0c0645e0(0x2c6a9e34);
    uVar1 = __cancel();
    iVar2 = FUN_0c1c073c(uVar1,0);
    if (iVar2 != 0) {
      FUN_0c1f02ec(iVar2,1);
      goto LAB_0c242eae;
    }
  }
LAB_0c243058:
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab788);
LAB_0c242eae:
  uRam200cbf94 = FUN_0c1deba0(*unaff_r5);
  FUN_0c1bba44(uRam200cbf94,1);
  FUN_0c1bba44(uRam200cbf94,0x4000);
  return;
}


