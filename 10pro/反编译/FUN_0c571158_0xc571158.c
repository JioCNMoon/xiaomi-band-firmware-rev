// FUN_0c571158 @ 0xc571158  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c571158(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *unaff_r7;
  int iVar14;
  int iVar15;
  int *unaff_r11;
  undefined8 uVar16;
  
  if (param_1 != 0) {
    func_0x0c4c7aa8();
    *unaff_r11 = 0;
  }
  iVar1 = func_0x0c4c7a40(0x18);
  *unaff_r11 = iVar1;
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9dbf4,0x2cbdac74,0x2cd38080);
    return;
  }
  func_0x0c4c9520(iVar1,0,0x18);
  FUN_0c125c38(_FUN_0c5714ec);
  iVar1 = *unaff_r11;
  uVar2 = FUN_0c566ddc();
  iVar8 = *unaff_r11;
  *(undefined4 *)(iVar1 + 8) = uVar2;
  uVar2 = FUN_0c98a9e0(*(undefined4 *)(iVar8 + 8));
  iVar1 = *unaff_r11;
  *(undefined4 *)(iVar8 + 0xc) = uVar2;
  uVar9 = *(undefined4 *)(iVar1 + 0xc);
  uVar2 = FUN_0c988400(0x15);
  FUN_0c98ae24(uVar9,uVar2);
  cli_parse_options(*(undefined4 *)(*unaff_r11 + 8),*(undefined4 *)(*unaff_r11 + 0xc));
  func_0x0c4c8628(*(undefined4 *)(*unaff_r11 + 0xc),0x104,0x8c);
  FUN_0c98ad0c(*(undefined4 *)(*unaff_r11 + 0xc),0,3);
  FUN_0c98ae7c(*(undefined4 *)(*unaff_r11 + 0xc),2,0,0);
  FUN_0c98abcc(*(undefined4 *)(*unaff_r11 + 0xc),2,0,6);
  FUN_0c98aad8(*(undefined4 *)(*unaff_r11 + 0xc),700);
  uVar2 = *(undefined4 *)(*unaff_r11 + 0xc);
  func_0x0c4c80a0(uVar2,8,0);
  func_0x0c4c93c0(uVar2,8,0);
  func_0x0c4c89c0(*(undefined4 *)(*unaff_r11 + 0xc),4,0x50000);
  func_0x0c4c7c60(*(undefined4 *)(*unaff_r11 + 0xc),4,0x50000);
  func_0x0c4c8f10(*(undefined4 *)(*unaff_r11 + 0xc),10,0x50000);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0xc),*(undefined4 *)(*unaff_r11 + 8),0,0x10);
  if (*(int *)(*unaff_r11 + 0xc) == 0) {
    FUN_0c130d20(3,0x2cbdbb30,0x2cbdac74,0x2cd38064);
  }
  else {
    uVar2 = func_0x0c4c9578();
    uVar16 = FUN_0c566a20();
    *(undefined8 *)(unaff_r7 + 0xe) = uVar16;
    iVar1 = FUN_0c134990(unaff_r7 + 0xe);
    puVar12 = unaff_r7 + 0x10;
    func_0x0c4c8980(puVar12,0,0x20);
    FUN_0c134990(unaff_r7 + 0xe);
    uVar9 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar9,3,0xffffffc8,0xfe);
    FUN_0c3ff898(uVar9,0x2010ce38,0x99,0);
    uVar3 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(puVar12,uVar3,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    func_0x0c4c9490(uVar9,puVar12);
    uVar4 = unaff_r7[0xe];
    unaff_r7[0xe] = uVar4 - 0x3f480;
    unaff_r7[0xf] = unaff_r7[0xf] - (uint)(uVar4 < 0x3f480);
    FUN_0c134990(unaff_r7 + 0xe);
    uVar9 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar9,1,0x77,0xfe);
    FUN_0c3ff898(uVar9,0x2010ce38,0x99,0);
    uVar3 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(puVar12,uVar3,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    func_0x0c4c9490(uVar9,puVar12);
    func_0x0c4c8090(uVar9);
    iVar8 = func_0x0c4c8100(uVar9);
    func_0x0c4c9188(uVar9,1,0x92 - iVar8 / 2,0xfe);
    uVar4 = unaff_r7[0xe];
    unaff_r7[0xe] = uVar4 - 0x3f480;
    unaff_r7[0xf] = unaff_r7[0xf] - (uint)(uVar4 < 0x3f480);
    FUN_0c134990(unaff_r7 + 0xe);
    uVar2 = func_0x0c4c8f30(uVar2);
    func_0x0c4c9188(uVar2,1,0x14,0xfe);
    FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
    uVar9 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a83c(puVar12,uVar9,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
    func_0x0c4c9490(uVar2,puVar12);
  }
  uVar2 = *(undefined4 *)(*unaff_r11 + 0xc);
  *(undefined1 *)((int)unaff_r7 + 0x3a) = 0xc;
  *(undefined2 *)(unaff_r7 + 0xe) = 0xead5;
  uVar2 = FUN_0c98e00c(uVar2,unaff_r7[0xe],1);
  iVar1 = *unaff_r11;
  *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x18) = uVar2;
  func_0x0c4c93c0(*(undefined4 *)(iVar1 + 0xc),10,0x70000);
  FUN_0c98e144(*(undefined4 *)(*unaff_r11 + 0xc),uVar2,5);
  iVar1 = *unaff_r11;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar1 + 8));
  iVar8 = *unaff_r11;
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  FUN_0c3ff898(*(undefined4 *)(iVar8 + 0x10),0x2010d0b4,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x10),2,0);
  iVar5 = *(int *)(*unaff_r11 + 0xc);
  uVar2 = func_0x0c4c9578(iVar5);
  uVar9 = func_0x0c4c8f30();
  func_0x0c4c9188(uVar9,1,0x117,0x62);
  FUN_0c3ff898(uVar9,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar9,1);
  uVar2 = func_0x0c4c8f30(uVar2);
  iVar10 = 0;
  func_0x0c4c9188(uVar2,1,0x117,0xdf);
  FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar2,1);
  unaff_r7[8] = *(undefined4 *)(iVar5 + 0x18);
  unaff_r7[9] = iVar5;
  unaff_r7[0x10] = 0;
  iVar8 = FUN_0c5fbe58(unaff_r7 + 0x10);
  iVar1 = unaff_r7[0x10];
  unaff_r7[0xd] = iVar8;
  if (iVar8 < 1) {
    FUN_0c5fc1fc(iVar1);
    uVar2 = unaff_r7[9];
    func_0x0c4c8090(uVar2);
    link_timeout(uVar2);
    iRam2011d1c4 = 0;
  }
  else if (iVar1 == 0) {
    FUN_0c5fc1fc(0);
    uVar2 = unaff_r7[9];
    func_0x0c4c8090(uVar2);
    link_timeout(uVar2);
LAB_0c571670:
    iRam2011d1c4 = 0;
  }
  else {
    func_0x0c4c91b0(uVar9,1);
    func_0x0c4c91b0(uVar2,1);
    FUN_0c98ae7c(iVar5,1,0,0);
    *unaff_r7 = uVar2;
    unaff_r7[1] = uVar9;
    unaff_r7[10] = 100;
    unaff_r7[0xb] = 1;
    iVar15 = 0;
    iVar5 = 0;
    iVar8 = unaff_r7[0xd];
    unaff_r7[5] = 0;
    do {
      while (*(short *)(iVar1 + 10) == 0) {
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + 0x2c;
        if (iVar8 == iVar5) goto LAB_0c5715dc;
      }
      iVar14 = 0;
      iVar13 = 0x20;
      iVar6 = 0;
      unaff_r7[2] = iVar1 + 0x2c;
      unaff_r7[3] = iVar10;
      unaff_r7[4] = iVar8;
      unaff_r7[0xc] = iVar5;
      unaff_r7[6] = iVar1;
      do {
        iVar1 = unaff_r7[6];
        unaff_r7[0xd] = iVar13;
        unaff_r7[7] = iVar6;
        uVar4 = iVar6 << 5;
        do {
          while (uVar11 = uVar4,
                (1 << (iVar14 + uVar11 & 0xff) & *(uint *)(iVar1 + (iVar6 + 2) * 4 + 4)) == 0) {
LAB_0c57153e:
            uVar4 = uVar11 + 1;
            if (uVar11 + 1 == unaff_r7[0xd]) goto LAB_0c5715b2;
          }
          FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,0x2cd38050);
          iVar15 = iVar15 + 1;
          if (99 < uVar11 - 1) goto LAB_0c57153e;
          uVar4 = unaff_r7[10];
          if ((int)uVar11 <= (int)unaff_r7[10]) {
            uVar4 = uVar11;
          }
          uVar7 = unaff_r7[0xb];
          if ((int)unaff_r7[0xb] < (int)uVar11) {
            uVar7 = uVar11;
          }
          unaff_r7[10] = uVar4 & 0xff;
          unaff_r7[0xb] = uVar7 & 0xff;
          FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,0x2cd38050);
          FUN_0c98e298(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],uVar11);
          uVar4 = uVar11 + 1;
        } while (uVar11 + 1 != unaff_r7[0xd]);
LAB_0c5715b2:
        iVar13 = uVar11 + 0x21;
        iVar6 = unaff_r7[7] + 1;
        iVar14 = iVar14 + -0x20;
      } while (iVar6 != 4);
      iVar8 = unaff_r7[4];
      unaff_r7[5] = unaff_r7[5] + 1;
      iVar5 = unaff_r7[0xc] + 1;
      iVar10 = unaff_r7[3] + (uint)*(byte *)(unaff_r7[2] + -0x23);
      iVar1 = unaff_r7[2];
    } while (iVar8 != iVar5);
LAB_0c5715dc:
    uVar2 = *unaff_r7;
    uVar9 = unaff_r7[1];
    FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
    if ((unaff_r7[5] == 1) && (iVar15 == 1)) {
      uVar4 = unaff_r7[0xb];
      func_0x0c4c8d60(uVar9,0x2cbbd668,uVar4);
      if (uVar4 < 0x1a) {
        iVar1 = 0;
      }
      else {
        iVar1 = uVar4 - 0x19;
      }
      func_0x0c4c8d60(uVar2,0x2cbbd668,iVar1);
      uVar2 = unaff_r7[9];
      FUN_0c98abcc(uVar2,1,iVar1,unaff_r7[0xb]);
      FUN_0c5fc1fc(unaff_r7[0x10]);
      func_0x0c4c8090(uVar2);
      link_timeout(uVar2);
    }
    else {
      if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
        uVar3 = unaff_r7[0xb];
        func_0x0c4c8d60(uVar9,0x2cbbd668,uVar3);
        uVar9 = unaff_r7[10];
        func_0x0c4c8d60(uVar2,0x2cbbd668,uVar9);
        FUN_0c98abcc(unaff_r7[9],1,uVar9,uVar3);
      }
      else {
        func_0x0c4c8d60(uVar9,0x2cbbd668,0x3c);
        func_0x0c4c8d60(uVar2,0x2cbbd668,0x1e);
        FUN_0c98abcc(unaff_r7[9],1,0x1e,0x3c);
      }
      FUN_0c5fc1fc(unaff_r7[0x10]);
      uVar2 = unaff_r7[9];
      func_0x0c4c8090(uVar2);
      link_timeout(uVar2);
      if ((int)unaff_r7[5] < 1) goto LAB_0c571670;
      iVar10 = iVar10 / (int)unaff_r7[5];
    }
    iRam2011d1c4 = iVar10;
    if (iVar10 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar10);
      goto LAB_0c571682;
    }
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c571682:
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
  }
  iVar8 = *unaff_r11;
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar8 + 8));
  iVar1 = *unaff_r11;
  *(undefined4 *)(iVar8 + 0x14) = uVar2;
  func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x14),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
  uVar9 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar2 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar9,uVar2);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
  }
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  return;
}


