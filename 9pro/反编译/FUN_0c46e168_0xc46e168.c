// FUN_0c46e168 @ 0xc46e168  (thumb)

void FUN_0c46e168(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  uint uVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r11;
  
  do {
    iVar1 = proxy_request();
    if (iVar1 == 0) {
      uVar3 = 0x2c799c79;
LAB_0c46e124:
      FUN_0c06b0e8(3,uVar3,0x2c69dc67,0x2c79b6da);
LAB_0c46e034:
      FUN_0c0834a4();
LAB_0c46dfdc:
      FUN_0c06b0e8(3,0x2c799cf6,0x2c69dc67,0x2c79b6f5);
      return;
    }
    FUN_0c477c1c(unaff_r9,iVar1);
    iVar4 = *(int *)(unaff_r4 + 0xb4);
    *(int *)(unaff_r7 + 4) = iVar4 + unaff_r8 * 8;
    FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c7af0ac,*(undefined1 *)(iVar4 + unaff_r8 * 8));
    uVar3 = FUN_0c083668(unaff_r7 + 0x10);
    FUN_0c477c12(iVar1,0x2c79d653,uVar3);
    FUN_0c068350(unaff_r7 + 0x10,0x40,unaff_r11,*(undefined4 *)(*(int *)(unaff_r7 + 4) + 4));
    uVar3 = FUN_0c083668(unaff_r7 + 0x10);
    FUN_0c477c12(iVar1,0x2c6ee447,uVar3);
    unaff_r8 = unaff_r8 + 1;
    while (*(int *)(unaff_r4 + 0xb0) <= unaff_r8) {
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x8c));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) {
LAB_0c46e026:
        FUN_0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c79b6da);
        goto LAB_0c46e034;
      }
      FUN_0c477c12(unaff_r5,0x2c6584c1,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x88));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6240ea,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x90));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c69dccd,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x91));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee4d5,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x92));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c75d342,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x93));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee4df,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x94));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee4ed,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x95));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee4f9,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x97));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c639de7,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined2 *)(unaff_r4 + 0xb8));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee50b,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c77f1f0,*(undefined1 *)(unaff_r4 + 0x96));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee51d,iVar1);
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x98));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee53a,iVar1);
      iVar1 = FUN_0c0836cc();
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee551,iVar1);
      for (iVar4 = 0; iVar4 < *(int *)(unaff_r4 + 0xa0); iVar4 = iVar4 + 1) {
        FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c69c717,
                     *(undefined4 *)(*(int *)(unaff_r4 + 0xa4) + iVar4 * 4));
        iVar2 = FUN_0c083668(unaff_r7 + 0x10);
        if (iVar2 == 0) {
          FUN_0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c79b6da);
        }
        FUN_0c477c1c(iVar1,iVar2);
      }
      iVar1 = FUN_0c0836cc();
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee578,iVar1);
      for (iVar4 = 0; iVar4 < *(int *)(unaff_r4 + 0xa8); iVar4 = iVar4 + 1) {
        FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c69c717,
                     *(undefined4 *)(*(int *)(unaff_r4 + 0xac) + iVar4 * 4));
        iVar2 = FUN_0c083668(unaff_r7 + 0x10);
        if (iVar2 == 0) {
          FUN_0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c79b6da);
        }
        FUN_0c477c1c(iVar1,iVar2);
      }
      FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c683dc1,*(undefined4 *)(unaff_r4 + 0xbc));
      iVar1 = FUN_0c083668(unaff_r7 + 0x10);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6ee52d,iVar1);
      iVar1 = FUN_0c0836cc();
      if (iVar1 == 0) {
        uVar3 = 0x2c799cab;
        goto LAB_0c46e124;
      }
      FUN_0c477c12(unaff_r5,0x2c6ee55d,iVar1);
      for (uVar5 = 0; uVar5 < *(uint *)(unaff_r4 + 0x98); uVar5 = uVar5 + 1) {
        iVar4 = proxy_request();
        if (iVar4 == 0) {
          uVar3 = 0x2c799cd3;
          goto LAB_0c46e124;
        }
        FUN_0c477c1c(iVar1,iVar4);
        iVar2 = *(int *)(unaff_r4 + 0x9c);
        *(uint *)(unaff_r7 + 4) = uVar5 * 0x41;
        uVar3 = FUN_0c083668(iVar2 + uVar5 * 0x41);
        FUN_0c477c12(iVar4,0x2c661ff0,uVar3);
        FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c69c717,
                     *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + *(int *)(unaff_r7 + 4) + 0x40));
        uVar3 = FUN_0c083668(unaff_r7 + 0x10);
        FUN_0c477c12(iVar4,0x2c6240ea,uVar3);
      }
      unaff_r4 = *(int *)(unaff_r4 + 4);
      if (*(int *)(unaff_r7 + 8) == unaff_r4) {
        iVar1 = FUN_0c088fcc();
        FUN_0c0834a4();
        if (iVar1 != 0) {
          uVar3 = func_0x0c434888(iVar1);
          FUN_0c2e7ad8(*(undefined4 *)(unaff_r7 + 0xc),0x20,iVar1,uVar3);
          FUN_0c08372c(iVar1);
          return;
        }
        goto LAB_0c46dfdc;
      }
      unaff_r5 = proxy_request();
      if (unaff_r5 == 0) goto LAB_0c46e026;
      FUN_0c477c1c();
      iVar1 = FUN_0c083668(unaff_r4 + 8);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c6b2cb2,iVar1);
      iVar1 = FUN_0c083668(unaff_r4 + 0x48);
      if (iVar1 == 0) goto LAB_0c46e026;
      FUN_0c477c12(unaff_r5,0x2c661ff0,iVar1);
      unaff_r9 = FUN_0c0836cc();
      if (unaff_r9 == 0) {
        uVar3 = 0x2c799c50;
        goto LAB_0c46e124;
      }
      FUN_0c477c12(unaff_r5,0x2c6ee442,unaff_r9);
      unaff_r11 = 0x2c64bb12;
      unaff_r8 = 0;
    }
  } while( true );
}


