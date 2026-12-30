// FUN_0c58a32c @ 0xc58a32c  (thumb)

void FUN_0c58a32c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iStack_44;
  undefined4 uStack_30;
  
  iVar2 = FUN_0c5fa47c(0x2011e69c);
  iVar5 = iRam2011e6a4;
  iVar1 = iRam2011e6a0;
  if (iRam2011e6a0 == 0) {
    FUN_0c130d20(3,0x2cbe10a0,0x2cbe1664,0x2cd3bc1c);
  }
  else {
    uVar3 = FUN_0c566a44(iRam2011e6a0);
    *(undefined4 *)(iVar5 + 0x10) = uVar3;
    iVar5 = iRam2011e6a4;
    uVar3 = FUN_0c98a9e0(*(undefined4 *)(iRam2011e6a4 + 0x10));
    *(undefined4 *)(iVar5 + 0x1c) = uVar3;
    FUN_0c5661ac(*(undefined4 *)(iRam2011e6a4 + 0x10),*(undefined4 *)(iRam2011e6a4 + 0x1c),0xff2750)
    ;
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + 0x1c),*(undefined4 *)(iRam2011e6a4 + 0x10),1,0x14
                    ,0x10);
    FUN_0c98abcc(*(undefined4 *)(iRam2011e6a4 + 0x1c),2,0,9);
    FUN_0c98ae7c(*(undefined4 *)(iRam2011e6a4 + 0x1c),2,0,0,2,2,1,0x32);
    FUN_0c98e430(*(undefined4 *)(iRam2011e6a4 + 0x1c),*(undefined1 *)(iRam2011e69c + 0x18d));
    FUN_0c98ad0c(*(undefined4 *)(iRam2011e6a4 + 0x1c),0);
    func_0x0c4c8960(*(undefined4 *)(iRam2011e6a4 + 0x1c),0x80000);
    func_0x0c4c83f0(*(undefined4 *)(iRam2011e6a4 + 0x1c),&UNK_0c6499e1,0x1d,iRam2011e69c + 0x188);
    func_0x0c4c8f10(*(undefined4 *)(iRam2011e6a4 + 0x1c),0xb,0x50000);
    uVar3 = *(undefined4 *)(iRam2011e6a4 + 0x1c);
    func_0x0c4c8530(uVar3,10,0x20000);
    func_0x0c4c82d0(uVar3,10,0x20000);
    func_0x0c4c8628(*(undefined4 *)(iRam2011e6a4 + 0x1c),0xfc,0x8c);
    uVar3 = FUN_0c98e00c(*(undefined4 *)(iRam2011e6a4 + 0x1c),0xff2750,1);
    uVar12 = 0;
    FUN_0c98ae7c(*(undefined4 *)(iRam2011e6a4 + 0x1c),1,0,0,2,2,0,0x32);
    FUN_0c98aad8(*(undefined4 *)(iRam2011e6a4 + 0x1c),1000);
    uVar11 = 0xff;
    iVar10 = 0;
    FUN_0c98e144(*(undefined4 *)(iRam2011e6a4 + 0x1c),uVar3,1);
    iVar5 = iRam2011e69c;
    do {
      iVar9 = 0;
      do {
        uVar4 = iVar9 * 0x20;
        uVar8 = uVar4 + 0x20;
        do {
          while ((int)((*(uint *)(iVar5 + (iVar10 * 4 + iVar9 + 8) * 4 + 0x18c) >>
                       (uVar4 + iVar9 * -0x20 & 0xff)) << 0x1f) < 0) {
            FUN_0c98e298(*(undefined4 *)(iRam2011e6a4 + 0x1c),uVar3,iVar10,uVar4);
            FUN_0c130d20(6,0x2cbdb63c,0x2cbe10e8,0x2cd3bc1c,iVar10,uVar4);
            if ((int)uVar4 <= (int)uVar11) {
              uVar11 = uVar4;
            }
            if ((int)uVar12 < (int)uVar4) {
              uVar12 = uVar4;
            }
            uVar4 = uVar4 + 1;
            iVar5 = iRam2011e69c;
            if (uVar4 == uVar8) goto LAB_0c58a526;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != uVar8);
LAB_0c58a526:
        iVar9 = iVar9 + 1;
      } while (iVar9 != 4);
      iVar10 = iVar10 + 1;
    } while (iVar10 != 10);
    uVar4 = (uint)*(byte *)(iVar5 + 0x18d);
    if ((int)(uint)*(byte *)(iVar5 + 0x18d) < (int)uVar12) {
      uVar4 = uVar12;
    }
    if (uVar4 == uVar11) {
      iStack_44 = 1;
      uVar4 = uVar11 + 1;
    }
    else {
      iStack_44 = uVar4 - uVar11;
    }
    uVar3 = func_0x0c4c8d58(*(undefined4 *)(iRam2011e6a4 + 0x10),0);
    func_0x0c4c7fa0(uVar3,0x2cbe10f4);
    func_0x0c4c9188(uVar3,1,0xb,0x10);
    uVar3 = func_0x0c4c8d58(*(undefined4 *)(iRam2011e6a4 + 0x10),0);
    func_0x0c4c7fa0(uVar3,0x2cbe10f4);
    func_0x0c4c9188(uVar3,1,0x116,0x10);
    iVar5 = Keyboard(0x2010ce38);
    iVar9 = (int)((uVar4 - *(byte *)(iRam2011e69c + 0x18d)) * 0x82) / iStack_44 + 0x15;
    iVar10 = *(int *)(iVar5 + 0xc);
    uVar3 = func_0x0c4c81e0(*(undefined4 *)(iRam2011e6a4 + 0x10),0);
    func_0x0c4c8628(uVar3,0x105,2);
    func_0x0c4c8770(uVar3,1,0);
    func_0x0c4c7b10(uVar3,0xffffff,0);
    func_0x0c4c9188(uVar3,1,0xe,iVar9);
    uVar3 = func_0x0c4c8f30(*(undefined4 *)(iRam2011e6a4 + 0x10));
    func_0x0c4c8e78(uVar3,iVar5,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8da0(uVar3,0x99,0);
    func_0x0c4c8d60(uVar3,0x2cbbd668,*(undefined1 *)(iRam2011e69c + 0x18d));
    func_0x0c4c9188(uVar3,1,0x11d,iVar9 - iVar10 / 2);
    FUN_0c98abcc(*(undefined4 *)(iRam2011e6a4 + 0x1c),1,uVar11,uVar4);
    uVar3 = func_0x0c4c8f30(*(undefined4 *)(iRam2011e6a4 + 0x10));
    uVar6 = Keyboard(0x2010d00c);
    func_0x0c4c8e78(uVar3,uVar6,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0xff0000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x263c);
    func_0x0c4c8a70(uVar3,uStack_30,0);
    func_0x0c4c8d60(uVar3,0x2cbbd668,uVar12);
    uVar6 = func_0x0c4c8f30(*(undefined4 *)(iRam2011e6a4 + 0x10));
    uVar7 = Keyboard(0x2010d00c);
    func_0x0c4c8e78(uVar6,uVar7,0);
    func_0x0c4c8a70(uVar6,0xff263c,0);
    func_0x0c4c8d60(uVar6,0x2cbbd668,uVar11);
    func_0x0c4c9188(uVar6,0,0x11d,0x8b);
    iVar9 = (int)((uVar4 - *(byte *)(iRam2011e69c + 0x18d)) * 0x90) / iStack_44 + 0xd;
    iVar10 = (int)((uVar4 - uVar12) * 0x90) / iStack_44 + 0xd;
    FUN_0c130d20(6,0x2cbe1134,0x2cbe1128,0x2cd3bc1c,iVar9,iVar10);
    if ((iVar10 < iVar9 - (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 0x10))) ||
       ((iVar9 + *(int *)(iVar5 + 0xc)) - *(int *)(iVar5 + 0x10) < iVar10)) {
      func_0x0c4c9188(uVar3,0,0x11d,iVar10);
    }
    else {
      func_0x0c4c8960(uVar3,1);
      func_0x0c4c8960(uVar6,1);
    }
    iVar5 = iRam2011e6a4;
    uVar3 = FUN_0c99fd64(iVar1);
    iVar1 = iRam2011e6a4;
    *(undefined4 *)(iVar5 + 0x28) = uVar3;
    func_0x0c4c9160(*(undefined4 *)(iVar1 + 0x28),0);
    uVar6 = *(undefined4 *)(iRam2011e6a4 + 0x28);
    uVar3 = Keyboard(0x2010d090);
    FUN_0c99fdf8(uVar6,uVar3,0x2cbbd668,uVar11);
    uVar6 = *(undefined4 *)(iRam2011e6a4 + 0x28);
    uVar3 = Keyboard(0x2010cef8);
    FUN_0c99fdf8(uVar6,uVar3,0x2cb417c4,0x2cbdfc00);
    uVar6 = *(undefined4 *)(iRam2011e6a4 + 0x28);
    uVar3 = Keyboard(0x2010d090);
    FUN_0c99fdf8(uVar6,uVar3,0x2cb417c4,0x2cbc09d8);
    uVar6 = *(undefined4 *)(iRam2011e6a4 + 0x28);
    uVar3 = Keyboard(0x2010d090);
    FUN_0c99fdf8(uVar6,uVar3,0x2cbbd668,uVar12);
    uVar6 = *(undefined4 *)(iRam2011e6a4 + 0x28);
    uVar3 = Keyboard(0x2010cef8);
    FUN_0c99fdf8(uVar6,uVar3,0x2cb417c4,0x2cbdfc00);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + 0x10),*(undefined4 *)(iRam2011e6a4 + 0xc),0xe,0,
                    0x76);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + 0x28),*(undefined4 *)(iRam2011e6a4 + 0x10),0xe,0,
                    10);
  }
  iVar1 = iRam2011e6a4;
  uVar3 = func_0x0c4c8d58(iRam2011e6a0,0);
  *(undefined4 *)(iVar1 + 0x2c) = uVar3;
  func_0x0c4c7fa0(*(undefined4 *)(iRam2011e6a4 + 0x2c),0x2cbd9210);
  func_0x0c4c8960(*(undefined4 *)(iRam2011e6a4 + 0x2c),2);
  func_0x0c4c83f0(*(undefined4 *)(iRam2011e6a4 + 0x2c),&UNK_0c649955,7,5);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + 0x2c),
                  *(undefined4 *)(iRam2011e6a4 + (iVar2 + 1) * 4),0xe,0,0x5d);
  return;
}


