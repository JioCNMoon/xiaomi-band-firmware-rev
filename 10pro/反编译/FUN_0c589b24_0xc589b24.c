// FUN_0c589b24 @ 0xc589b24  (thumb)

void FUN_0c589b24(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  iVar7 = iRam2011e6a4;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbe10a0,0x2cbe1664,0x2cd3bc1c);
    return;
  }
  uVar1 = FUN_0c566a44();
  iVar4 = param_2 + 2;
  iVar5 = iRam2011e6a4 + param_2 * 4;
  *(undefined4 *)(iVar7 + iVar4 * 4) = uVar1;
  iVar9 = param_2 * 4;
  uVar1 = FUN_0c98a9e0(*(undefined4 *)(iVar5 + 8));
  uVar14 = 0xff;
  *(undefined4 *)(iVar5 + 0x14) = uVar1;
  FUN_0c5661ac(*(undefined4 *)(iRam2011e6a4 + iVar9 + 8),
               *(undefined4 *)(iRam2011e6a4 + iVar9 + 0x14),0xff2750);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + iVar9 + 0x14),
                  *(undefined4 *)(iRam2011e6a4 + iVar9 + 8),1,0x14,0x10);
  iVar6 = param_2 + 4;
  iVar7 = iVar6 * 4;
  FUN_0c98abcc(*(undefined4 *)(iRam2011e6a4 + iVar6 * 4 + 4),2,0,9);
  FUN_0c98ae7c(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),2,0,0,2,2,1,0x32);
  iVar5 = param_2 * 0xc4;
  FUN_0c98e430(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),*(undefined1 *)(iRam2011e69c + iVar5 + 5));
  FUN_0c98ad0c(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),0);
  func_0x0c4c8960(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),0x80000);
  func_0x0c4c83f0(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),&UNK_0c6499e1,0x1d,iRam2011e69c + iVar5)
  ;
  func_0x0c4c8f10(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),0xb,0x50000);
  uVar1 = *(undefined4 *)(iRam2011e6a4 + iVar7 + 4);
  func_0x0c4c8530(uVar1,10,0x20000);
  func_0x0c4c82d0(uVar1,10,0x20000);
  func_0x0c4c8628(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),0xfc,0x8c);
  uVar1 = FUN_0c98e00c(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),0xff2750,1);
  iVar12 = 0;
  FUN_0c98ae7c(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),1,0,0,2,2,0,0x32);
  FUN_0c98aad8(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),1000);
  uVar13 = 0;
  FUN_0c98e144(*(undefined4 *)(iRam2011e6a4 + iVar7 + 4),uVar1,1);
  iVar7 = iRam2011e69c + iVar5;
  do {
    iVar10 = 0;
    do {
      uVar8 = 0;
      do {
        while ((int)((*(uint *)(iVar7 + (iVar12 * 4 + iVar10 + 8) * 4 + 4) >> (uVar8 & 0xff)) <<
                    0x1f) < 0) {
          uVar11 = uVar8 + iVar10 * 0x20;
          FUN_0c98e298(*(undefined4 *)(iRam2011e6a4 + iVar6 * 4 + 4),uVar1,iVar12,uVar11);
          FUN_0c130d20(6,0x2cbdb63c,0x2cbe10e8,0x2cd3bc1c,iVar12,uVar11);
          if ((int)uVar11 <= (int)uVar14) {
            uVar14 = uVar11;
          }
          uVar8 = uVar8 + 1;
          if ((int)uVar13 < (int)uVar11) {
            uVar13 = uVar11;
          }
          iVar7 = iRam2011e69c + iVar5;
          if (uVar8 == 0x20) goto LAB_0c589d52;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != 0x20);
LAB_0c589d52:
      iVar10 = iVar10 + 1;
    } while (iVar10 != 4);
    iVar12 = iVar12 + 1;
    if (iVar12 == 10) {
      uVar8 = (uint)*(byte *)(iVar7 + 5);
      if ((int)(uint)*(byte *)(iVar7 + 5) < (int)uVar13) {
        uVar8 = uVar13;
      }
      if (uVar14 == uVar8) {
        uVar8 = uVar14 + 1;
      }
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(iRam2011e6a4 + iVar4 * 4),0);
      func_0x0c4c7fa0(uVar1,0x2cbe10f4);
      func_0x0c4c9188(uVar1,1,0xb,0x10);
      uVar1 = func_0x0c4c8d58(*(undefined4 *)(iRam2011e6a4 + iVar4 * 4),0);
      func_0x0c4c7fa0(uVar1,0x2cbe10f4);
      func_0x0c4c9188(uVar1,1,0x116,0x10);
      iVar7 = Keyboard(0x2010ce38);
      iVar15 = uVar8 - uVar14;
      iVar10 = (int)((uVar8 - *(byte *)(iRam2011e69c + iVar5 + 5)) * 0x82) / iVar15 + 0x15;
      iVar12 = *(int *)(iVar7 + 0xc);
      uVar1 = func_0x0c4c81e0(*(undefined4 *)(iRam2011e6a4 + iVar4 * 4),0);
      func_0x0c4c8628(uVar1,0x105,2);
      func_0x0c4c8770(uVar1,1,0);
      func_0x0c4c7b10(uVar1,0xffffff,0);
      func_0x0c4c9188(uVar1,1,0xe,iVar10);
      uVar1 = func_0x0c4c8f30(*(undefined4 *)(iRam2011e6a4 + iVar4 * 4));
      func_0x0c4c8e78(uVar1,iVar7,0);
      func_0x0c4c8a70(uVar1,0xffffff,0);
      func_0x0c4c8da0(uVar1,0x99,0);
      func_0x0c4c8d60(uVar1,0x2cbbd668,*(undefined1 *)(iRam2011e69c + iVar5 + 5));
      func_0x0c4c9188(uVar1,1,0x11d,iVar10 - iVar12 / 2);
      FUN_0c98abcc(*(undefined4 *)(iRam2011e6a4 + iVar6 * 4 + 4),1,uVar14,uVar8);
      uVar1 = func_0x0c4c8f30(*(undefined4 *)(iRam2011e6a4 + iVar4 * 4));
      uVar2 = Keyboard(0x2010d00c);
      func_0x0c4c8e78(uVar1,uVar2,0);
      uStack_34 = CONCAT13(uStack_34._3_1_,0xff0000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0x263c);
      func_0x0c4c8a70(uVar1,uStack_34,0);
      func_0x0c4c8d60(uVar1,0x2cbbd668,uVar13);
      uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011e6a4 + iVar4 * 4));
      uVar3 = Keyboard(0x2010d00c);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c8a70(uVar2,0xff263c,0);
      func_0x0c4c8d60(uVar2,0x2cbbd668,uVar14);
      func_0x0c4c9188(uVar2,0,0x11d,0x8b);
      iVar5 = (int)((uVar8 - *(byte *)(iRam2011e69c + iVar5 + 5)) * 0x90) / iVar15 + 0xd;
      iVar6 = (int)((uVar8 - uVar13) * 0x90) / iVar15 + 0xd;
      FUN_0c130d20(6,0x2cbe1134,0x2cbe1128,0x2cd3bc1c,iVar5,iVar6);
      if ((iVar6 < iVar5 - (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 0x10))) ||
         ((*(int *)(iVar7 + 0xc) + iVar5) - *(int *)(iVar7 + 0x10) < iVar6)) {
        func_0x0c4c9188(uVar1,0,0x11d,iVar6);
      }
      else {
        func_0x0c4c8960(uVar1,1);
        func_0x0c4c8960(uVar2,1);
      }
      iVar7 = iRam2011e6a4;
      uVar1 = FUN_0c99fd64(param_1);
      iVar5 = iRam2011e6a4;
      iVar6 = param_2 + 8;
      *(undefined4 *)(iVar7 + iVar6 * 4) = uVar1;
      func_0x0c4c9160(*(undefined4 *)(iVar5 + iVar6 * 4),0);
      uVar2 = *(undefined4 *)(iRam2011e6a4 + iVar6 * 4);
      uVar1 = Keyboard(0x2010d090);
      FUN_0c99fdf8(uVar2,uVar1,0x2cbbd668,uVar14);
      uVar2 = *(undefined4 *)(iRam2011e6a4 + iVar6 * 4);
      uVar1 = Keyboard(0x2010cef8);
      FUN_0c99fdf8(uVar2,uVar1,0x2cb417c4,0x2cbdfc00);
      uVar2 = *(undefined4 *)(iRam2011e6a4 + iVar6 * 4);
      uVar1 = Keyboard(0x2010d090);
      FUN_0c99fdf8(uVar2,uVar1,0x2cb417c4,0x2cbc09d8);
      uVar2 = *(undefined4 *)(iRam2011e6a4 + iVar6 * 4);
      uVar1 = Keyboard(0x2010d090);
      FUN_0c99fdf8(uVar2,uVar1,0x2cbbd668,uVar13);
      uVar2 = *(undefined4 *)(iRam2011e6a4 + iVar6 * 4);
      uVar1 = Keyboard(0x2010cef8);
      FUN_0c99fdf8(uVar2,uVar1,0x2cb417c4,0x2cbdfc00);
      if (param_2 == 0) {
        func_0x0c4c9188(*(undefined4 *)(iRam2011e6a4 + 8),2,0,0x40);
      }
      else {
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + iVar9 + 8),
                        *(undefined4 *)(iRam2011e6a4 + iVar9 + 4),0xe,0,0x76);
      }
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + iVar9 + 0x20),
                      *(undefined4 *)(iRam2011e6a4 + iVar9 + 8),0xe,0,10);
      if (2 < param_3) {
        param_3 = 3;
      }
      if (param_3 + -1 <= param_2) {
        return;
      }
      uVar1 = func_0x0c4c81e0(param_1,0);
      Checkbox();
      func_0x0c4c8628(uVar1,0x128,1);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x330000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x3333);
      func_0x0c4c8cb8(uVar1,uStack_2c,0);
      func_0x0c4c8ef0(uVar1,*(undefined4 *)(iRam2011e6a4 + iVar4 * 4),0xe,0,0x54);
      return;
    }
  } while( true );
}


