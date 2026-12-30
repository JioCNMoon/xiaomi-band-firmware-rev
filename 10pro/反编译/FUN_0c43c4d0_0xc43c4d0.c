// FUN_0c43c4d0 @ 0xc43c4d0  (thumb)

void FUN_0c43c4d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  
  func_0x0c4c91b0();
  func_0x0c4c9188();
  func_0x0c4c91b0();
  iVar1 = FUN_0c43ae58();
  if (iVar1 != 1) {
    if (iRam2010f9a8 != 0) {
      FUN_0c9b2c70(iRam2010f9a8,0x5265bf6);
      FUN_0c9b2b6c(iRam2010f9a8,0);
    }
    LOG10E(0xd);
    iVar1 = func_0x0c4c8938();
    if (iVar1 == 0) {
      LOG10E(0xd);
    }
    iVar1 = FUN_0c43ae58();
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb950ac,0x2cb9507c,0x2cd1e698);
      *(undefined4 *)(unaff_r7 + 8) = 0x200000;
      *(undefined4 *)(unaff_r7 + 0x10) = 0x2cb94a84;
      *(undefined **)(unaff_r7 + 0x14) = &UNK_0c4c3319;
      *(undefined4 *)(unaff_r7 + 0xc) = 3;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined **)(unaff_r7 + 0x18) = &UNK_0c4c32ed;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      Waitobj(unaff_r7 + 8);
      FUN_0c43c218();
      FUN_0c43af2c();
    }
    else {
      iVar1 = FUN_0c43ae58();
      if (iVar1 == 2) {
        FUN_0c130d20(4,0x2cb950c4,0x2cb9507c,0x2cd1e698);
        iVar1 = FUN_0c43c218();
        iVar2 = nfccard_reminder();
        iVar3 = FUN_0c43af20();
        FUN_0c43af2c((iVar3 + iVar1) - iVar2);
      }
    }
    FUN_0c43af48(0);
    FUN_0c9884ec();
    func_0x0c4c9188();
    if (iRam2010f9ac != 0) {
      func_0x0c4c82c0();
    }
    FUN_0c43ae68(1);
    FUN_0c130d20(4,0x2cb95104,0x2cb9507c,0x2cd1e698);
    return;
  }
  if (iRam2010f9a8 != 0) {
    FUN_0c130d20();
    FUN_0c9b2bfc(iRam2010f9a8);
  }
  iVar1 = FUN_0c43c1f8();
  if (iVar1 != 0) {
    func_0x0c4c7ea0();
    *(undefined1 *)(unaff_r7 + 6) = 5;
    *(undefined2 *)(unaff_r7 + 4) = 0x3566;
    func_0x0c4c8cb8();
    func_0x0c4c9288();
  }
  LOG10E(0xd);
  iVar1 = FUN_0c43c218();
  iVar2 = nfccard_reminder();
  FUN_0c43af48(iVar1 - iVar2);
  iVar1 = nfccard_reminder();
  iVar2 = FUN_0c43af20();
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(uint *)(unaff_r7 + 8) = (uint)(iVar1 - iVar2) / 1000;
  *(uint *)(unaff_r7 + 0x10) = (uint)(iVar1 - iVar2) % 1000;
  FUN_0c43af00(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c130d20(4,0x2cb95134,0x2cb94f74,0x2cd1e698);
  FUN_0c9884ec();
  FUN_0c43ae68(2);
  FUN_0c130d20(6,0x2cb95180,0x2cb9507c,0x2cd1e698);
  return;
}


