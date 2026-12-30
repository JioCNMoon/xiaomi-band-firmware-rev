// FUN_0c571140 @ 0xc571140  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c571140(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint uVar16;
  int iStack_74;
  uint uStack_60;
  uint uStack_5c;
  undefined8 uStack_50;
  int aiStack_48 [9];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbdbad4,0x2cbdac74,0x2cd38080);
    return;
  }
  if (iRam2011d1c8 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1c8 = 0;
  }
  iRam2011d1c8 = func_0x0c4c7a40(0x18);
  if (iRam2011d1c8 == 0) {
    FUN_0c130d20(3,0x2cb9dbf4,0x2cbdac74,0x2cd38080);
    return;
  }
  func_0x0c4c9520(iRam2011d1c8,0,0x18);
  uVar2 = FUN_0c125c38(_FUN_0c5714ec);
  iVar3 = iRam2011d1c8;
  uVar2 = FUN_0c566ddc(param_1,0x2cbdbb04,uVar2);
  iVar5 = iRam2011d1c8;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  uVar2 = FUN_0c98a9e0(*(undefined4 *)(iVar5 + 8));
  iVar3 = iRam2011d1c8;
  *(undefined4 *)(iVar5 + 0xc) = uVar2;
  uVar9 = *(undefined4 *)(iVar3 + 0xc);
  uVar2 = FUN_0c988400(0x15);
  FUN_0c98ae24(uVar9,uVar2);
  cli_parse_options(*(undefined4 *)(iRam2011d1c8 + 8),*(undefined4 *)(iRam2011d1c8 + 0xc));
  func_0x0c4c8628(*(undefined4 *)(iRam2011d1c8 + 0xc),0x104,0x8c);
  FUN_0c98ad0c(*(undefined4 *)(iRam2011d1c8 + 0xc),0,3);
  FUN_0c98ae7c(*(undefined4 *)(iRam2011d1c8 + 0xc),2,0,0,3,3,0,100);
  FUN_0c98abcc(*(undefined4 *)(iRam2011d1c8 + 0xc),2,0,6);
  FUN_0c98aad8(*(undefined4 *)(iRam2011d1c8 + 0xc),700);
  uVar2 = *(undefined4 *)(iRam2011d1c8 + 0xc);
  func_0x0c4c80a0(uVar2,8,0);
  func_0x0c4c93c0(uVar2,8,0);
  func_0x0c4c89c0(*(undefined4 *)(iRam2011d1c8 + 0xc),4,0x50000);
  func_0x0c4c7c60(*(undefined4 *)(iRam2011d1c8 + 0xc),4,0x50000);
  func_0x0c4c8f10(*(undefined4 *)(iRam2011d1c8 + 0xc),10,0x50000);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1c8 + 0xc),*(undefined4 *)(iRam2011d1c8 + 8),0,0x10,0x68)
  ;
  if (*(int *)(iRam2011d1c8 + 0xc) == 0) {
    FUN_0c130d20(3,0x2cbdbb30,0x2cbdac74,0x2cd38064);
  }
  else {
    uVar2 = func_0x0c4c9578();
    uStack_50 = FUN_0c566a20();
    iVar3 = FUN_0c134990(&uStack_50);
    func_0x0c4c8980(aiStack_48,0,0x20);
    FUN_0c134990(&uStack_50);
    uVar9 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar9,3,0xffffffc8,0xfe);
    FUN_0c3ff898(uVar9,0x2010ce38,0x99,0);
    uVar4 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(aiStack_48,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar9,aiStack_48);
    bVar15 = (uint)uStack_50 < 0x3f480;
    uStack_50._0_4_ = (uint)uStack_50 - 0x3f480;
    uStack_50._4_4_ = uStack_50._4_4_ - (uint)bVar15;
    FUN_0c134990(&uStack_50);
    uVar9 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar9,1,0x77,0xfe);
    FUN_0c3ff898(uVar9,0x2010ce38,0x99,0);
    uVar4 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(aiStack_48,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar9,aiStack_48);
    func_0x0c4c8090(uVar9);
    iVar5 = func_0x0c4c8100(uVar9);
    func_0x0c4c9188(uVar9,1,0x92 - iVar5 / 2,0xfe);
    bVar15 = (uint)uStack_50 < 0x3f480;
    uStack_50._0_4_ = (uint)uStack_50 - 0x3f480;
    uStack_50._4_4_ = uStack_50._4_4_ - (uint)bVar15;
    FUN_0c134990(&uStack_50);
    uVar2 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar2,1,0x14,0xfe);
    FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
    uVar9 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(aiStack_48,uVar9,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar2,aiStack_48);
  }
  uStack_50._0_4_ = CONCAT13(uStack_50._3_1_,0xc0000);
  uStack_50._0_4_ = CONCAT22(uStack_50._2_2_,0xead5);
  uVar2 = FUN_0c98e00c(*(undefined4 *)(iRam2011d1c8 + 0xc),(uint)uStack_50,1);
  iVar3 = iRam2011d1c8;
  *(undefined4 *)(*(int *)(iRam2011d1c8 + 0xc) + 0x18) = uVar2;
  func_0x0c4c93c0(*(undefined4 *)(iVar3 + 0xc),10,0x70000);
  FUN_0c98e144(*(undefined4 *)(iRam2011d1c8 + 0xc),uVar2,5);
  iVar3 = iRam2011d1c8;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1c8 + 8));
  iVar5 = iRam2011d1c8;
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  FUN_0c3ff898(*(undefined4 *)(iVar5 + 0x10),0x2010d0b4,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d1c8 + 0x10),2,0);
  iVar7 = *(int *)(iRam2011d1c8 + 0xc);
  uVar2 = func_0x0c4c9578(iVar7);
  uVar9 = func_0x0c4c8f30();
  func_0x0c4c9188(uVar9,1,0x117,0x62);
  FUN_0c3ff898(uVar9,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar9,1);
  uVar2 = func_0x0c4c8f30(uVar2);
  iVar10 = 0;
  func_0x0c4c9188(uVar2,1,0x117,0xdf);
  FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar2,1);
  uVar4 = *(undefined4 *)(iVar7 + 0x18);
  aiStack_48[0] = 0;
  iVar5 = FUN_0c5fbe58(aiStack_48);
  iVar3 = aiStack_48[0];
  if (iVar5 < 1) {
    FUN_0c5fc1fc(aiStack_48[0]);
    func_0x0c4c8090(iVar7);
    link_timeout(iVar7);
    iRam2011d1c4 = 0;
  }
  else if (aiStack_48[0] == 0) {
    FUN_0c5fc1fc(0);
    func_0x0c4c8090(iVar7);
    link_timeout(iVar7);
LAB_0c571670:
    iRam2011d1c4 = 0;
  }
  else {
    func_0x0c4c91b0(uVar9,1);
    func_0x0c4c91b0(uVar2,1);
    uVar16 = 2;
    FUN_0c98ae7c(iVar7,1,0,0,2,2,0,0x32);
    uStack_60 = 100;
    uStack_5c = 1;
    iVar14 = 0;
    iVar6 = 0;
    iStack_74 = 0;
    do {
      while (*(short *)(iVar3 + 10) != 0) {
        iVar13 = 0;
        uVar12 = 0x20;
        iVar8 = 0;
        do {
          uVar1 = iVar8 << 5;
LAB_0c571546:
          do {
            uVar11 = uVar1;
            if ((1 << (iVar13 + uVar11 & 0xff) & *(uint *)(iVar3 + (iVar8 + 2) * 4 + 4)) != 0) {
              FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,0x2cd38050,uVar11,uVar16);
              iVar14 = iVar14 + 1;
              if (uVar11 - 1 < 100) {
                if ((int)uVar11 <= (int)uStack_60) {
                  uStack_60 = uVar11;
                }
                if ((int)uStack_5c < (int)uVar11) {
                  uStack_5c = uVar11;
                }
                uStack_60 = uStack_60 & 0xff;
                uStack_5c = uStack_5c & 0xff;
                uVar16 = uVar11;
                FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,0x2cd38050,iVar6,uVar11);
                FUN_0c98e298(iVar7,uVar4,iVar6,uVar11);
                uVar1 = uVar11 + 1;
                if (uVar11 + 1 == uVar12) break;
                goto LAB_0c571546;
              }
            }
            uVar1 = uVar11 + 1;
          } while (uVar11 + 1 != uVar12);
          uVar12 = uVar11 + 0x21;
          iVar8 = iVar8 + 1;
          iVar13 = iVar13 + -0x20;
        } while (iVar8 != 4);
        iStack_74 = iStack_74 + 1;
        iVar6 = iVar6 + 1;
        iVar10 = iVar10 + (uint)*(byte *)(iVar3 + 9);
        iVar3 = iVar3 + 0x2c;
        if (iVar5 == iVar6) goto LAB_0c5715dc;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + 0x2c;
    } while (iVar5 != iVar6);
LAB_0c5715dc:
    FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050,iVar14,uVar16);
    if ((iStack_74 == 1) && (iVar14 == 1)) {
      func_0x0c4c8d60(uVar9,0x2cbbd668,uStack_5c);
      if (uStack_5c < 0x1a) {
        iVar3 = 0;
      }
      else {
        iVar3 = uStack_5c - 0x19;
      }
      func_0x0c4c8d60(uVar2,0x2cbbd668,iVar3);
      FUN_0c98abcc(iVar7,1,iVar3,uStack_5c);
      FUN_0c5fc1fc(aiStack_48[0]);
      func_0x0c4c8090(iVar7);
      link_timeout(iVar7);
    }
    else {
      if (uStack_60 < uStack_5c) {
        func_0x0c4c8d60(uVar9,0x2cbbd668,uStack_5c);
        func_0x0c4c8d60(uVar2,0x2cbbd668,uStack_60);
        FUN_0c98abcc(iVar7,1,uStack_60,uStack_5c);
      }
      else {
        func_0x0c4c8d60(uVar9,0x2cbbd668,0x3c);
        func_0x0c4c8d60(uVar2,0x2cbbd668,0x1e);
        FUN_0c98abcc(iVar7,1,0x1e,0x3c);
      }
      FUN_0c5fc1fc(aiStack_48[0]);
      func_0x0c4c8090(iVar7);
      link_timeout(iVar7);
      if (iStack_74 < 1) goto LAB_0c571670;
      iVar10 = iVar10 / iStack_74;
    }
    iRam2011d1c4 = iVar10;
    if (iVar10 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(iRam2011d1c8 + 0x10),0x2cbbd668,iVar10);
      goto LAB_0c571682;
    }
  }
  func_0x0c4c9490(*(undefined4 *)(iRam2011d1c8 + 0x10),0x2cb2de68);
LAB_0c571682:
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1c8 + 0x10),1,0x10,0x129);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c9188(*(undefined4 *)(iRam2011d1c8 + 0x10),3,0xfffffff0,0x129);
  }
  iVar3 = iRam2011d1c8;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iRam2011d1c8 + 8));
  iVar5 = iRam2011d1c8;
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  func_0x0c4c8420(*(undefined4 *)(iVar5 + 0x14),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(iRam2011d1c8 + 0x14),0);
  FUN_0c3ff898(*(undefined4 *)(iRam2011d1c8 + 0x14),0x2010cef8,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d1c8 + 0x14),1,0);
  uVar9 = *(undefined4 *)(iRam2011d1c8 + 0x14);
  uVar2 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar9,uVar2);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d1c8 + 0x14),1,0x10,0x16f);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8830(*(undefined4 *)(iRam2011d1c8 + 0x14),3,0);
  }
  func_0x0c4c8090(*(undefined4 *)(iRam2011d1c8 + 0x14));
  return;
}


