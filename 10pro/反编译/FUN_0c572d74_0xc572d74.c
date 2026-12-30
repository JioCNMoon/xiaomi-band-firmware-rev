// FUN_0c572d74 @ 0xc572d74  (thumb)

void FUN_0c572d74(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint uVar15;
  int iStack_74;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined8 uStack_50;
  int aiStack_48 [9];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbdbad4,0x2cbdac74,0x2cd381d8);
    return;
  }
  if ((iRam2011d238 == 0) && (iRam2011d238 = func_0x0c4c7a40(0x18), iRam2011d238 == 0)) {
    FUN_0c130d20(3,0x2cb9dbf4,0x2cbdac74,0x2cd381d8);
    return;
  }
  func_0x0c4c9520(iRam2011d238,0,0x18);
  uVar2 = FUN_0c125c38(0x2cbdc090);
  iVar3 = iRam2011d238;
  uVar2 = FUN_0c40a6c4(param_1,uVar2,1,0,0);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c9160(*(undefined4 *)(iRam2011d238 + 4),1,0);
    func_0x0c4c9160(param_1,0,0);
  }
  iVar3 = iRam2011d238;
  uVar2 = FUN_0c566a44(param_1);
  iVar8 = iRam2011d238;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  uVar2 = FUN_0c98a9e0(*(undefined4 *)(iVar8 + 8));
  iVar3 = iRam2011d238;
  *(undefined4 *)(iVar8 + 0xc) = uVar2;
  func_0x0c4c9188(*(undefined4 *)(iVar3 + 8),2,0,0x56);
  cli_parse_options(*(undefined4 *)(iRam2011d238 + 8),*(undefined4 *)(iRam2011d238 + 0xc));
  uVar2 = *(undefined4 *)(iRam2011d238 + 0xc);
  func_0x0c4c80a0(uVar2,8,0);
  func_0x0c4c93c0(uVar2,8,0);
  func_0x0c4c8f10(*(undefined4 *)(iRam2011d238 + 0xc),3,0x50000);
  FUN_0c98a9fc(*(undefined4 *)(iRam2011d238 + 0xc),1);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d238 + 0xc),*(undefined4 *)(iRam2011d238 + 8),0,10,0xf);
  FUN_0c98ae7c(*(undefined4 *)(iRam2011d238 + 0xc),2,0,0,3,3,0,100);
  FUN_0c98abcc(*(undefined4 *)(iRam2011d238 + 0xc),2,0,0x1d);
  if (*(int *)(iRam2011d238 + 0xc) == 0) {
    FUN_0c130d20(3,0x2cbdbb30,0x2cbdac74,0x2cd381bc);
  }
  else {
    uVar2 = func_0x0c4c9578();
    uStack_50 = FUN_0c566a20();
    iVar3 = FUN_0c134990(&uStack_50);
    func_0x0c4c8980(aiStack_48,0,0x20);
    FUN_0c134990(&uStack_50);
    uVar4 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar4,3,0xffffffce,0xa5);
    FUN_0c3ff898(uVar4,0x2010ce38,0x99,0);
    uVar5 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(aiStack_48,uVar5,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar4,aiStack_48);
    bVar14 = (uint)uStack_50 < 0x3f480;
    uStack_50._0_4_ = (uint)uStack_50 - 0x3f480;
    uStack_50._4_4_ = uStack_50._4_4_ - (uint)bVar14;
    FUN_0c134990(&uStack_50);
    uVar4 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar4,1,0x7c,0xa5);
    FUN_0c3ff898(uVar4,0x2010ce38,0x99,0);
    uVar5 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(aiStack_48,uVar5,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar4,aiStack_48);
    bVar14 = (uint)uStack_50 < 0x3f480;
    uStack_50._0_4_ = (uint)uStack_50 - 0x3f480;
    uStack_50._4_4_ = uStack_50._4_4_ - (uint)bVar14;
    FUN_0c134990(&uStack_50);
    uVar2 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar2,1,0xd,0xa5);
    FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
    uVar4 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(aiStack_48,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar2,aiStack_48);
  }
  FUN_0c98aad8(*(undefined4 *)(iRam2011d238 + 0xc),7);
  iVar9 = 0;
  uStack_50._0_4_ = CONCAT13(uStack_50._3_1_,0xdcc7);
  uVar2 = FUN_0c98e00c(*(undefined4 *)(iRam2011d238 + 0xc),(uint)uStack_50,1);
  iVar3 = iRam2011d238;
  *(undefined4 *)(*(int *)(iRam2011d238 + 0xc) + 0x18) = uVar2;
  FUN_0c98e1a4(*(undefined4 *)(iVar3 + 0xc),uVar2,1);
  func_0x0c4c93c0(*(undefined4 *)(iRam2011d238 + 0xc),10,0x70000);
  iVar3 = iRam2011d238;
  uVar2 = func_0x0c4c8f30(param_1);
  iVar8 = iRam2011d238;
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  FUN_0c3ff898(*(undefined4 *)(iVar8 + 0x10),0x2010d0fc,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d238 + 0x10),2,0);
  func_0x0c4c9188(*(undefined4 *)(iRam2011d238 + 0x10),2,0,0x13a);
  func_0x0c4c8960(*(undefined4 *)(iRam2011d238 + 0xc),0x80000);
  func_0x0c4c83f0(*(undefined4 *)(iRam2011d238 + 0xc),&UNK_0c632c81,0x1d,0);
  iVar8 = *(int *)(iRam2011d238 + 0xc);
  uVar2 = func_0x0c4c9578(iVar8);
  uVar4 = func_0x0c4c8f30();
  func_0x0c4c9188(uVar4,1,0x11d,9);
  FUN_0c3ff898(uVar4,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar4,1);
  uVar2 = func_0x0c4c8f30(uVar2);
  func_0x0c4c9188(uVar2,1,0x11d,0x86);
  FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar2,1);
  uVar5 = *(undefined4 *)(iVar8 + 0x18);
  aiStack_48[0] = 0;
  uVar6 = FUN_0c5fbe58(aiStack_48);
  iVar3 = aiStack_48[0];
  if (((int)uVar6 < 1) || (aiStack_48[0] == 0)) {
    FUN_0c5fc1fc(aiStack_48[0]);
    func_0x0c4c8090(iVar8);
    link_timeout(iVar8);
  }
  else {
    func_0x0c4c91b0(uVar4,1);
    func_0x0c4c91b0(uVar2,1);
    uVar15 = 2;
    FUN_0c98ae7c(iVar8,1,0,0,2,2,0,0x32);
    iVar13 = 0;
    uStack_5c = 100;
    uStack_58 = 1;
    iStack_74 = 0;
    uStack_60 = 0;
    do {
      if (*(short *)(iVar3 + 10) != 0) {
        iVar11 = 0;
        uVar12 = 0x20;
        iVar7 = 0;
        do {
          uVar1 = iVar7 << 5;
LAB_0c57314c:
          do {
            uVar10 = uVar1;
            if ((1 << (uVar10 + iVar11 & 0xff) & *(uint *)(iVar3 + (iVar7 + 2) * 4 + 4)) != 0) {
              FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,0x2cd381a8,uVar10,uVar15);
              iVar13 = iVar13 + 1;
              if (uVar10 - 1 < 100) {
                if ((int)uVar10 <= (int)uStack_5c) {
                  uStack_5c = uVar10;
                }
                if ((int)uStack_58 < (int)uVar10) {
                  uStack_58 = uVar10;
                }
                uStack_5c = uStack_5c & 0xff;
                uStack_58 = uStack_58 & 0xff;
                uVar15 = uVar10;
                FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,0x2cd381a8,uStack_60,uVar10);
                uVar1 = uVar10 + 1;
                if (uVar10 + 1 == uVar12) break;
                goto LAB_0c57314c;
              }
            }
            uVar1 = uVar10 + 1;
          } while (uVar10 + 1 != uVar12);
          uVar12 = uVar10 + 0x21;
          iVar7 = iVar7 + 1;
          iVar11 = iVar11 + -0x20;
        } while (iVar7 != 4);
        FUN_0c98e370(iVar8,uVar5,uStack_60 & 0xffff,*(undefined1 *)(iVar3 + 9));
        iStack_74 = iStack_74 + 1;
        iVar9 = iVar9 + (uint)*(byte *)(iVar3 + 9);
      }
      uStack_60 = uStack_60 + 1;
      iVar3 = iVar3 + 0x2c;
    } while (uVar6 != uStack_60);
    FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd381a8,iVar13,uVar15);
    if ((iStack_74 == 1) && (iVar13 == 1)) {
      func_0x0c4c8d60(uVar4,0x2cbbd668,uStack_58);
      if (uStack_58 < 0x1a) {
        iVar3 = 0;
      }
      else {
        iVar3 = uStack_58 - 0x19;
      }
      func_0x0c4c8d60(uVar2,0x2cbbd668,iVar3);
      FUN_0c98abcc(iVar8,1,iVar3,uStack_58);
      FUN_0c5fc1fc(aiStack_48[0]);
      func_0x0c4c8090(iVar8);
      link_timeout(iVar8);
    }
    else {
      if (uStack_5c < uStack_58) {
        func_0x0c4c8d60(uVar4,0x2cbbd668,uStack_58);
        func_0x0c4c8d60(uVar2,0x2cbbd668,uStack_5c);
        FUN_0c98abcc(iVar8,1,uStack_5c,uStack_58);
      }
      else {
        func_0x0c4c8d60(uVar4,0x2cbbd668,0x3c);
        func_0x0c4c8d60(uVar2,0x2cbbd668,0x1e);
        FUN_0c98abcc(iVar8,1,0x1e,0x3c);
      }
      FUN_0c5fc1fc(aiStack_48[0]);
      func_0x0c4c8090(iVar8);
      link_timeout(iVar8);
      if (iStack_74 < 1) goto LAB_0c5731ee;
      iVar9 = iVar9 / iStack_74;
    }
    if (iVar9 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(iRam2011d238 + 0x10),0x2cbbd668,iVar9);
      goto LAB_0c5731fa;
    }
  }
LAB_0c5731ee:
  func_0x0c4c9490(*(undefined4 *)(iRam2011d238 + 0x10),0x2cb2de68);
LAB_0c5731fa:
  iVar3 = iRam2011d238;
  uVar2 = func_0x0c4c8f30(param_1);
  iVar8 = iRam2011d238;
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  func_0x0c4c8420(*(undefined4 *)(iVar8 + 0x14),0x130);
  FUN_0c3ff898(*(undefined4 *)(iRam2011d238 + 0x14),0x2010ce5c,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(iRam2011d238 + 0x14),2,0);
  uVar4 = *(undefined4 *)(iRam2011d238 + 0x14);
  uVar2 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar4,uVar2);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d238 + 0x14),*(undefined4 *)(iRam2011d238 + 0x10),0xe,0,0)
  ;
  func_0x0c4c8090(*(undefined4 *)(iRam2011d238 + 0x14));
  iVar3 = func_0x0c4c79b0(*(undefined4 *)(iRam2011d238 + 0x14));
  if (iVar3 < 0x26) {
    return;
  }
  FUN_0c3ff898(*(undefined4 *)(iRam2011d238 + 0x14),0x2010ce44,0x66,0);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d238 + 0x14),*(undefined4 *)(iRam2011d238 + 0x10),0xe,0,
                  0xfffffff0);
  return;
}


