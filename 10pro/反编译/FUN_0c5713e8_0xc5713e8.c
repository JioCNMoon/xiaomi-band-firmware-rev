// FUN_0c5713e8 @ 0xc5713e8  (thumb)

void FUN_0c5713e8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_r7;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int *unaff_r11;
  
  func_0x0c4c93c0();
  FUN_0c98e144(*(undefined4 *)(*unaff_r11 + 0xc));
  iVar6 = *unaff_r11;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar6 + 8));
  iVar11 = *unaff_r11;
  *(undefined4 *)(iVar6 + 0x10) = uVar1;
  FUN_0c3ff898(*(undefined4 *)(iVar11 + 0x10),0x2010d0b4,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x10),2,0);
  iVar3 = *(int *)(*unaff_r11 + 0xc);
  uVar1 = func_0x0c4c9578(iVar3);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c9188(uVar2,1,0x117,0x62);
  FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar2,1);
  uVar1 = func_0x0c4c8f30(uVar1);
  iVar7 = 0;
  func_0x0c4c9188(uVar1,1,0x117,0xdf);
  FUN_0c3ff898(uVar1,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar1,1);
  unaff_r7[8] = *(undefined4 *)(iVar3 + 0x18);
  unaff_r7[9] = iVar3;
  unaff_r7[0x10] = 0;
  iVar11 = FUN_0c5fbe58();
  iVar6 = unaff_r7[0x10];
  unaff_r7[0xd] = iVar11;
  if (iVar11 < 1) {
    FUN_0c5fc1fc(iVar6);
    uVar1 = unaff_r7[9];
    func_0x0c4c8090(uVar1);
    link_timeout(uVar1);
    iRam2011d1c4 = 0;
  }
  else if (iVar6 == 0) {
    FUN_0c5fc1fc(0);
    uVar1 = unaff_r7[9];
    func_0x0c4c8090(uVar1);
    link_timeout(uVar1);
LAB_0c571670:
    iRam2011d1c4 = 0;
  }
  else {
    func_0x0c4c91b0(uVar2,1);
    func_0x0c4c91b0(uVar1,1);
    FUN_0c98ae7c(iVar3,1,0,0);
    *unaff_r7 = uVar1;
    unaff_r7[1] = uVar2;
    unaff_r7[10] = 100;
    unaff_r7[0xb] = 1;
    iVar14 = 0;
    iVar3 = 0;
    iVar11 = unaff_r7[0xd];
    unaff_r7[5] = 0;
    do {
      while (*(short *)(iVar6 + 10) == 0) {
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + 0x2c;
        if (iVar11 == iVar3) goto LAB_0c5715dc;
      }
      iVar12 = 0;
      iVar9 = 0x20;
      iVar4 = 0;
      unaff_r7[2] = iVar6 + 0x2c;
      unaff_r7[3] = iVar7;
      unaff_r7[4] = iVar11;
      unaff_r7[0xc] = iVar3;
      unaff_r7[6] = iVar6;
      do {
        iVar6 = unaff_r7[6];
        unaff_r7[0xd] = iVar9;
        unaff_r7[7] = iVar4;
        uVar10 = iVar4 << 5;
        do {
          while (uVar8 = uVar10,
                (1 << (iVar12 + uVar8 & 0xff) & *(uint *)(iVar6 + (iVar4 + 2) * 4 + 4)) == 0) {
LAB_0c57153e:
            uVar10 = uVar8 + 1;
            if (uVar8 + 1 == unaff_r7[0xd]) goto LAB_0c5715b2;
          }
          FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,0x2cd38050);
          iVar14 = iVar14 + 1;
          if (99 < uVar8 - 1) goto LAB_0c57153e;
          uVar10 = unaff_r7[10];
          if ((int)uVar8 <= (int)unaff_r7[10]) {
            uVar10 = uVar8;
          }
          uVar5 = unaff_r7[0xb];
          if ((int)unaff_r7[0xb] < (int)uVar8) {
            uVar5 = uVar8;
          }
          unaff_r7[10] = uVar10 & 0xff;
          unaff_r7[0xb] = uVar5 & 0xff;
          FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,0x2cd38050);
          FUN_0c98e298(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],uVar8);
          uVar10 = uVar8 + 1;
        } while (uVar8 + 1 != unaff_r7[0xd]);
LAB_0c5715b2:
        iVar9 = uVar8 + 0x21;
        iVar4 = unaff_r7[7] + 1;
        iVar12 = iVar12 + -0x20;
      } while (iVar4 != 4);
      iVar11 = unaff_r7[4];
      unaff_r7[5] = unaff_r7[5] + 1;
      iVar3 = unaff_r7[0xc] + 1;
      iVar7 = unaff_r7[3] + (uint)*(byte *)(unaff_r7[2] + -0x23);
      iVar6 = unaff_r7[2];
    } while (iVar11 != iVar3);
LAB_0c5715dc:
    uVar1 = *unaff_r7;
    uVar2 = unaff_r7[1];
    FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
    if ((unaff_r7[5] == 1) && (iVar14 == 1)) {
      uVar10 = unaff_r7[0xb];
      func_0x0c4c8d60(uVar2,0x2cbbd668,uVar10);
      if (uVar10 < 0x1a) {
        iVar6 = 0;
      }
      else {
        iVar6 = uVar10 - 0x19;
      }
      func_0x0c4c8d60(uVar1,0x2cbbd668,iVar6);
      uVar1 = unaff_r7[9];
      FUN_0c98abcc(uVar1,1,iVar6,unaff_r7[0xb]);
      FUN_0c5fc1fc(unaff_r7[0x10]);
      func_0x0c4c8090(uVar1);
      link_timeout(uVar1);
    }
    else {
      if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
        uVar13 = unaff_r7[0xb];
        func_0x0c4c8d60(uVar2,0x2cbbd668,uVar13);
        uVar2 = unaff_r7[10];
        func_0x0c4c8d60(uVar1,0x2cbbd668,uVar2);
        FUN_0c98abcc(unaff_r7[9],1,uVar2,uVar13);
      }
      else {
        func_0x0c4c8d60(uVar2,0x2cbbd668,0x3c);
        func_0x0c4c8d60(uVar1,0x2cbbd668,0x1e);
        FUN_0c98abcc(unaff_r7[9],1,0x1e,0x3c);
      }
      FUN_0c5fc1fc(unaff_r7[0x10]);
      uVar1 = unaff_r7[9];
      func_0x0c4c8090(uVar1);
      link_timeout(uVar1);
      if ((int)unaff_r7[5] < 1) goto LAB_0c571670;
      iVar7 = iVar7 / (int)unaff_r7[5];
    }
    iRam2011d1c4 = iVar7;
    if (iVar7 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar7);
      goto LAB_0c571682;
    }
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c571682:
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
  iVar6 = FUN_0c3fb834();
  if (iVar6 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
  }
  iVar11 = *unaff_r11;
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar11 + 8));
  iVar6 = *unaff_r11;
  *(undefined4 *)(iVar11 + 0x14) = uVar1;
  func_0x0c4c8420(*(undefined4 *)(iVar6 + 0x14),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
  uVar2 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar1 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
  iVar6 = FUN_0c3fb834();
  if (iVar6 != 0) {
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
  }
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  return;
}


