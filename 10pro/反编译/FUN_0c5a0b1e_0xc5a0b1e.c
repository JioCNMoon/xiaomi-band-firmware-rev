// FUN_0c5a0b1e @ 0xc5a0b1e  (thumb)

void FUN_0c5a0b1e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined4 uStack_b4;
  uint uStack_a0;
  int iStack_9c;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  undefined2 auStack_74 [16];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  
  func_0x0c4c9160(param_1,param_3);
  if (iRam2011f8b4 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011f8b4 = 0;
  iRam2011f8b4 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(iRam2011f8b4,0x2cbe559c);
  func_0x0c4c9188(iRam2011f8b4,1,0,0);
  uVar3 = func_0x0c4c8d58(iRam2011f8b4,0);
  func_0x0c4c7fa0(uVar3,0x2cbe55c4);
  FUN_0c130d20(6,0x2cbe0de8,0x2cbe5570,0x2cd3dad4,cRam2011f8b0);
  if (iRam2011f8b8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011f8b8 = 0;
  iRam2011f8b8 = FUN_0c99fd64(param_1);
  func_0x0c4c83f8(iRam2011f8b8,0,0);
  func_0x0c4c8770(iRam2011f8b8,0,0);
  func_0x0c4c8628(iRam2011f8b8,0x150,0x35);
  func_0x0c4c8ef0(iRam2011f8b8,param_1,0,0,0);
  uVar4 = func_0x0c4c94c0(iRam2011f8b8);
  func_0x0c4c8770(uVar4,0,0);
  uVar5 = Keyboard(0x2010d078);
  func_0x0c4c90d8(uVar4,uVar5,0xffffff,0x2cb31d9c);
  uVar5 = Keyboard(0x2010d024);
  func_0x0c4c90d8(uVar4,uVar5,0xffffff,0x2cb31d9c);
  uVar5 = func_0x0c4c8f30(iRam2011f8b8);
  FUN_0c3ff898(uVar5,0x2010cfe8,0x99,0);
  FUN_0c131664(&uStack_a0);
  func_0x0c4c8980(&uStack_94,0,0x20);
  func_0x0c4c8980(auStack_74,0,0x20);
  iRam2011f8d0 = FUN_0c59e6ec();
  iVar6 = FUN_0c59ea90();
  iVar7 = iRam2011f8d0;
  if ((iVar6 != 0) && (iRam2011f8d0 != 0)) {
    *(undefined4 *)(iRam2011f8d0 + 4) = *(undefined4 *)(iVar6 + 0x15);
    uVar1 = *(undefined1 *)(iVar6 + 0x14);
    *(undefined1 *)(iVar7 + 0x14) = uVar1;
    FUN_0c130d20(6,0x2cbe55ec,0x2cbe5570,0x2cd3dad4,*(undefined4 *)(iVar6 + 0x15),uVar1);
  }
  iVar7 = FUN_0c59ea7c();
  if ((cRam2011f8b0 != '\0') || (iVar7 < 1)) {
    func_0x0c4c7af8(uVar4,0,0x2cb417c4,0x2cbc09d8);
    func_0x0c4c7af8(uVar4,1,0x2cb417c4,0x2cbe5614,*(undefined1 *)(iRam2011f8d0 + 0x14));
    uStack_94 = CONCAT22(uStack_94._2_2_,0x2d);
    func_0x0c4c9490(uVar5,&uStack_94);
    func_0x0c4c9188(uVar4,1,4,0xfffffff6);
    func_0x0c4c8ef0(uVar3,uVar4,0x14,4,5);
    func_0x0c4c9188(uVar5,3,0xfffffffc,0xd);
    goto LAB_0c5a0db0;
  }
  uVar11 = uStack_a0 - *(uint *)(iRam2011f8d0 + 4);
  uVar17 = iStack_9c - (uint)(uStack_a0 < *(uint *)(iRam2011f8d0 + 4));
  if ((int)uVar17 < (int)(uint)(uVar11 < 0x3c)) {
    uStack_90 = (undefined2)uRam2cbe5620;
    uStack_94 = uRam2cbe561c;
    uStack_8e = (undefined1)((uint)uRam2cbe5620 >> 0x10);
LAB_0c5a1184:
    uVar17 = 0;
  }
  else {
    if ((int)uVar17 < (int)(uint)(uVar11 < 0xe10)) {
      uVar10 = ((uVar11 >> 0x1c | uVar17 * 0x10 & 0xfffffff) + (uVar11 & 0xfffffff) +
                (uVar17 >> 0x18) + ((int)uVar17 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar17 >> 0x1f & 0xfffffff2U);
      lVar2 = (ulonglong)(uVar11 - uVar10) * 0xeeeeeeef;
      uVar12 = (uint)lVar2;
      iVar7 = ((uVar17 - ((int)uVar10 >> 0x1f)) - (uint)(uVar11 < uVar10)) * -0x11111111 +
              (uVar11 - uVar10) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
      if (iVar7 < 0) {
        bVar19 = 0xfffffffc < uVar12;
        uVar12 = uVar12 + 3;
        iVar7 = iVar7 + (uint)bVar19;
      }
      FUN_0c12a8bc(&uStack_94,0x1f,0x2cbe5624,uVar12 >> 2 | iVar7 << 0x1e);
      goto LAB_0c5a1184;
    }
    FUN_0c1349ac(&uStack_a0,&uStack_54);
    uStack_a0 = uStack_a0 - *(int *)(iRam2011f8d0 + 4);
    uVar11 = (uStack_a0 % 0xe10) / 0x3c;
    uVar17 = iStack_4c - uStack_a0 / 0xe10 & 0xffff;
    if (iStack_50 < (int)uVar11) {
      uVar11 = (iStack_50 + 0x3c) - uVar11;
      uVar17 = uVar17 - 1 & 0xffff;
    }
    else {
      uVar11 = iStack_50 - uVar11;
    }
    FUN_0c12a8bc(&uStack_94,0x20,0x2cbe5634,uVar17,uVar11 & 0xffff);
  }
  func_0x0c4c9490(uVar5,&uStack_94);
  if (*(char *)(iRam2011f8d0 + 0x14) == '\0') {
    auStack_74[0] = 0x2d;
  }
  else {
    func_0x0c4c7af8(uVar4,0,0x2cbbd668);
    func_0x0c4c7af8(uVar4,1,0x2cb417c4,0x2cbe5614,*(undefined1 *)(iRam2011f8d0 + 0x14));
  }
  if (0x17 < uVar17) {
    cRam2011f8b0 = '\x01';
    FUN_0c130d20(6,0x2cbe564c,0x2cbe5570,0x2cd3dad4,uVar17);
    auStack_74[0] = 0x2d;
  }
  func_0x0c4c9188(uVar5,3,0xfffffffc,0xd);
  func_0x0c4c9188(uVar4,1,4,0xfffffff6);
  func_0x0c4c8ef0(uVar3,uVar4,0x14,4,5);
LAB_0c5a0db0:
  uVar3 = func_0x0c4c8f30(iRam2011f8b4);
  FUN_0c3ff898(uVar3,0x2010cfe8,0xff,0);
  func_0x0c4c8a70(uVar3,0x8e394a,0);
  func_0x0c4c9188(uVar3,1,4,0x6d);
  uVar3 = func_0x0c4c8f30(iRam2011f8b4);
  FUN_0c3ff898(uVar3,0x2010cfe8,0xff,0);
  func_0x0c4c8a70(uVar3,0x8e394a,0);
  func_0x0c4c9188(uVar3,1,4,0x36);
  if (iRam2011f8c8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011f8c8 = 0;
  iRam2011f8c8 = FUN_0c99fd64(param_1);
  if (iRam2011f8c4 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011f8c4 = 0;
  iRam2011f8c4 = FUN_0c99fd64(param_1);
  if (iRam2011f8c0 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011f8c0 = 0;
  iRam2011f8c0 = FUN_0c99fd64(param_1);
  FUN_0c5a0a8c(iRam2011f8c8,param_1,0x2b,0);
  FUN_0c5a0a8c(iRam2011f8c4,param_1,0xa4,0xc);
  FUN_0c5a0a8c(iRam2011f8c0,param_1,0x117,0x18);
  if (cRam2011f8b0 != '\0') {
    if (iRam2011f8bc != 0) {
      func_0x0c4c8de8();
    }
    iRam2011f8bc = 0;
    iRam2011f8bc = func_0x0c4c81e0(param_1,0);
    func_0x0c4c8770(iRam2011f8bc,0,0);
    func_0x0c4c8628(iRam2011f8bc,0x11d,0x46);
    func_0x0c4c8ef0(iRam2011f8bc,param_1,0,0x2c,0x3b);
    func_0x0c4c83f8(iRam2011f8bc,0,0);
    return;
  }
  if (iRam2011f8bc != 0) {
    func_0x0c4c8de8();
  }
  iVar15 = 0;
  iRam2011f8bc = 0;
  iVar7 = FUN_0c98a9e0(param_1);
  iRam2011f8bc = iVar7;
  func_0x0c4c8628(iVar7,0x11d,0x46);
  func_0x0c4c8ef0(iVar7,param_1,0,0x2c,0x3b);
  func_0x0c4c83f8(iVar7,0,0);
  FUN_0c98a9fc(iVar7,5);
  FUN_0c98ad0c(iVar7,0,0);
  FUN_0c98abcc(iVar7,2,0,0x2f);
  FUN_0c98abcc(iVar7,0,0x3c,200);
  uVar3 = Keyboard(0x2010cfe8);
  func_0x0c4c8e78(iVar7,uVar3,0x70000);
  uStack_54 = CONCAT13(uStack_54._3_1_,0x8e394a);
  func_0x0c4c8a70(iVar7,uStack_54,0x70000);
  func_0x0c4c8da0(iVar7,0x99,0x70000);
  func_0x0c4c8918(iVar7,0,0x70000);
  func_0x0c4c8f10(iVar7,3,0x50000);
  func_0x0c4c8530(iVar7,2,0x20000);
  func_0x0c4c82d0(iVar7,2,0x20000);
  func_0x0c4c8fa8(iVar7,0,0);
  FUN_0c98aad8(iVar7,0x3000);
  func_0x0c4c83f0(iRam2011f8bc,&UNK_0c6608ad,0x1d,0);
  uVar11 = 0xff;
  uStack_b4 = CONCAT13(uStack_b4._3_1_,0xff0000);
  uStack_b4 = CONCAT22(uStack_b4._2_2_,0x2750);
  uVar3 = FUN_0c98e00c(iRam2011f8bc,uStack_b4,0);
  iVar7 = iRam2011f8bc;
  *(undefined4 *)(iRam2011f8bc + 0x18) = uVar3;
  FUN_0c98e144(iVar7,uVar3,10);
  FUN_0c98aad8(iRam2011f8bc,0x3000);
  iVar7 = iRam2011f8bc;
  iVar6 = FUN_0c59ea90();
  iVar8 = FUN_0c59ea7c();
  if ((0 < iVar8) && (iVar6 != 0)) {
    uVar17 = 0;
    iVar16 = 0;
    uVar3 = *(undefined4 *)(iVar7 + 0x18);
    do {
      iVar18 = 0;
      iVar13 = 0;
      do {
        uVar10 = 0;
        do {
          uVar9 = uVar17;
          uVar12 = uVar11;
          uVar14 = uVar10 + iVar18;
          uVar11 = uVar12;
          uVar17 = uVar9;
          if ((int)((*(uint *)(iVar6 + (iVar16 * 8 + iVar13 + 6) * 4 + 1) >> (uVar10 & 0xff)) <<
                   0x1f) < 0) {
            FUN_0c98e298(iVar7,uVar3,iVar16,uVar14);
            if ((int)uVar14 <= (int)uVar12) {
              uVar12 = uVar14;
            }
            if ((int)uVar9 < (int)uVar14) {
              uVar9 = uVar14;
            }
            iVar15 = iVar15 + 1;
            uVar11 = uVar12 & 0xff;
            uVar17 = uVar9 & 0xff;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != 0x20);
        iVar13 = iVar13 + 1;
        iVar18 = iVar18 + 0x20;
      } while (iVar13 != 8);
      iVar16 = iVar16 + 1;
    } while (iVar16 != 0x30);
    iVar16 = FUN_0c59e6ec();
    iRam2011f8d0 = iVar16;
    *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(iVar6 + 0x15);
    *(undefined1 *)(iVar16 + 0x14) = *(undefined1 *)(iVar6 + 0x14);
    uVar3 = func_0x0c4c86e0(iRam2011f8b4,1);
    uVar4 = func_0x0c4c86e0(iRam2011f8b4,2);
    if (iVar15 == 1) {
      FUN_0c98abcc(iVar7,0,uVar9 - 0x1e,uVar9);
      func_0x0c4c8d60(uVar4,0x2cbbd668,uVar9);
      func_0x0c4c8d60(uVar3,0x2cbbd668,uVar9 - 0x1e);
    }
    else {
      FUN_0c98abcc(iVar7,0,uVar12,uVar9);
      func_0x0c4c8d60(uVar4,0x2cbbd668,uVar9);
      func_0x0c4c8d60(uVar3,0x2cbbd668,uVar12);
    }
    link_timeout(iVar7);
    FUN_0c130d20(6,0x2cbe0e40,0x2cb8d474,0x2cd3dac8,iVar8,uVar12,uVar9);
    return;
  }
  uVar3 = func_0x0c4c86e0(iRam2011f8b4,1);
  uVar4 = func_0x0c4c86e0(iRam2011f8b4,2);
  func_0x0c4c8d60(uVar4,0x2cb417c4,0x2cbc09d8);
  func_0x0c4c8d60(uVar3,0x2cb417c4,0x2cbc09d8);
  FUN_0c130d20(3,0x2cbe5664,0x2cb8d474,0x2cd3dac8);
  return;
}


