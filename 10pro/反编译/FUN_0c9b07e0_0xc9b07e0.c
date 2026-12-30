// FUN_0c9b07e0 @ 0xc9b07e0  (thumb)

void FUN_0c9b07e0(void)

{
  bool bVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uStack_38;
  byte bStack_30;
  
  bVar5 = bRam2013fbd2;
  uVar14 = (uint)bRam2013fbd3;
  uVar12 = (uint)bRam2013fbd2;
  uVar13 = (uint)bRam2013fbd1;
  uVar7 = *(undefined4 *)(uVar12 * 4 + 0x2cdbbf70);
  FUN_0c130d20(6,0x2ccad704,0x2ccad3b4,0x2cdbba60,*(undefined4 *)(uVar13 * 4 + 0x2cdbbf70),uVar7,
               *(undefined4 *)(uVar14 * 4 + 0x2cdbbf28));
  FUN_0c9e4b10(0x2ccad730,0);
  uVar15 = FUN_0c9e49b4();
  uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
  if (uVar12 == 2) {
    uRam2013f8e8 = 0;
    uRam2013f8ec = 0;
    uRam2013f8c4 = 0;
    if (uVar13 != 0) goto LAB_0c9b083c;
    FUN_0c2215a4(0x2013fc48);
    bVar1 = true;
  }
  else {
    if ((uRam2013f8e8 != 0 || uRam2013f8ec != 0) &&
       (uRam2013f8ec <= uVar8 && (uint)((uint)uVar15 <= uRam2013f8e8) <= uRam2013f8ec - uVar8)) {
      FUN_0c130d20(6,0x2ccad750,0x2ccad3b4,0x2cdbba60,0x2013f8c4,uVar7,uRam2013f8e8,uRam2013f8ec,
                   (uint)uVar15 - uRam2013f8e8);
    }
LAB_0c9b083c:
    bVar1 = false;
  }
  FUN_0c9e4b10(0x2ccad78c,0);
  FUN_0c981584(0x17,0,1);
  FUN_0c9e4b1c(0x2ccad78c,0);
  uRam2013f8a8 = 1;
  piVar9 = (int *)piRam2013f8b0[1];
  piVar11 = piRam2013f8b0;
  if (piRam2013f8b0 == (int *)0x2013f8ac) {
    uRam2013f8a8 = 0;
  }
  else {
    do {
      piVar10 = piVar9;
      if ((char)piVar11[3] == '\0') {
        FUN_0c9e4b10(0x2cb97b80,piVar11[2]);
        (*(code *)piVar11[2])(uVar13,uVar12,uVar14);
        FUN_0c9e4b1c(0x2cb97b80,piVar11[2]);
        piVar9 = (int *)piVar10[1];
      }
      else {
        piVar9 = (int *)piVar10[1];
      }
      piVar11 = piVar10;
    } while (piVar10 != (int *)0x2013f8ac);
    uRam2013f8a8 = 0;
    piVar11 = (int *)piRam2013f8b0[1];
    piVar9 = piRam2013f8b0;
    while (piVar10 = piVar11, piVar9 != (int *)0x2013f8ac) {
      if ((char)piVar9[3] == '\0') {
        piVar11 = (int *)piVar10[1];
        piVar9 = piVar10;
      }
      else {
        iVar6 = *piVar9;
        *piVar10 = iVar6;
        *(int *)(iVar6 + 4) = piVar9[1];
        aod_alarm_cb();
        piVar11 = (int *)piVar10[1];
        piVar9 = piVar10;
      }
    }
  }
  if (uVar13 == 1) {
    FUN_0c9aef18();
    if (uVar12 != 0) goto LAB_0c9b094c;
LAB_0c9b08e8:
    FUN_0c9e4b10(0x2ccad7ac,uVar12);
    iVar6 = FUN_0c9af8bc(uVar12);
    if (iVar6 != 0) {
      uRam2013f570 = 1;
      if (pcRam2013f574 != (code *)0x0) goto LAB_0c9b097e;
      FUN_0c2239dc(0x2013f578);
      goto LAB_0c9b0910;
    }
    SeApi_TmsSetCityConfig(0,uVar12);
    FUN_0c9e4b1c(0x2ccad7ac,uVar12);
    if (!bVar1) {
      FUN_0c2215a4(0x2013fc48);
    }
    goto LAB_0c9b092e;
  }
  if (uVar12 == 1) {
    FUN_0c9aef18();
  }
  else if (uVar12 == 0) goto LAB_0c9b08e8;
LAB_0c9b094c:
  func_0x0ca008a0();
  iVar6 = func_0x0ca00b18();
  if (iVar6 != 0) {
    func_0x0ca008a0();
    func_0x0ca00b18();
    func_0x0ca01028();
  }
  FUN_0c9e4b10(0x2ccad7ac,0);
  iVar6 = FUN_0c9af8bc(uVar12);
  if (iVar6 != 0) {
    uRam2013f570 = 1;
    if (pcRam2013f574 != (code *)0x0) {
LAB_0c9b097e:
      uRam2013f570 = 1;
      (*pcRam2013f574)(1);
    }
    FUN_0c2239dc(0x2013f578);
  }
  if (uVar12 == 2) {
    if (uVar13 == 1) {
      FUN_0c9af608();
      FUN_0c2239dc(0x2013f820);
    }
    SeApi_TmsSetCityConfig(2,uVar13 == 1);
    FUN_0c9e4b1c(0x2ccad7ac,0);
    if (!bVar1) {
      FUN_0c2215a4(0x2013fc48);
    }
    FUN_0c2239dc(0x2013f578);
    uRam2013f570 = 1;
    if (pcRam2013f574 != (code *)0x0) {
      (*pcRam2013f574)(1,0);
    }
    FUN_0c2239dc(0x2013f578);
    FUN_0c9e4b10(0x2ccad7c0,0);
    if (-1 < iRam2013f8c0) {
      uStack_38 = FUN_0c9e4940();
      bStack_30 = 2;
      FUN_0c2297a0(iRam2013f8c0,&uStack_38,uRam2cd464f0);
    }
    FUN_0c9e4b1c(0x2ccad7c0,0);
    if (uVar13 != 1) goto LAB_0c9b0a38;
LAB_0c9b0ae6:
    lVar16 = FUN_0c9e4a84();
    uVar4 = uRam2013f908._4_4_;
    uVar7 = (undefined4)uRam2013f908;
    lVar2 = lVar16 - CONCAT44(lRam2013f910._4_4_,(undefined4)lRam2013f910);
    uVar15 = FUN_0c67e758((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),1000,0);
    FUN_0c9e4368(0x16,(int)((ulonglong)uVar15 >> 0x20),uVar7,uVar4,(int)uVar15);
    uRam2013f908 = CONCAT44(uRam2013f908._4_4_,(undefined4)uRam2013f908);
    lRam2013f910 = CONCAT44(lRam2013f910._4_4_,(undefined4)lRam2013f910);
    lRam2013f928 = CONCAT44(lRam2013f928._4_4_,(int)lRam2013f928);
    if ((int)lRam2013f928 != 0 || lRam2013f928._4_4_ != 0) {
      lRam2013f938 = (lVar16 - CONCAT44(lRam2013f928._4_4_,(int)lRam2013f928)) + lRam2013f938;
      uRam2013f908 = CONCAT44(uRam2013f908._4_4_,(undefined4)uRam2013f908);
      lRam2013f910 = CONCAT44(lRam2013f910._4_4_,(undefined4)lRam2013f910);
      lRam2013f928 = CONCAT44(lRam2013f928._4_4_,(int)lRam2013f928);
    }
  }
  else {
    if (uVar12 == 1) {
      if (uVar13 == 2) {
        FUN_0c9af608();
        FUN_0c2239dc(0x2013f820);
        SeApi_TmsSetCityConfig(1,1);
      }
      FUN_0c9e4b1c(0x2ccad7ac,0);
      if (!bVar1) {
        FUN_0c2215a4(0x2013fc48);
      }
LAB_0c9b09ae:
      uRam2013f570 = 0;
      if (pcRam2013f574 != (code *)0x0) {
        (*pcRam2013f574)(0);
      }
      uRam2013f600 = 0;
      FUN_0c21bd0c(uRam2013f368);
      FUN_0c223b84(0x2013f578,&UNK_0ca70709,8,0,8,0);
    }
    else {
LAB_0c9b0910:
      SeApi_TmsSetCityConfig(uVar12,0);
      FUN_0c9e4b1c(0x2ccad7ac,0);
      if (!bVar1) {
        FUN_0c2215a4(0x2013fc48);
        if (uVar12 == 0) goto LAB_0c9b092e;
        goto LAB_0c9b09ae;
      }
      if (uVar12 != 0) goto LAB_0c9b09ae;
LAB_0c9b092e:
      FUN_0c2239dc(0x2013f578);
      uRam2013f570 = 0;
      if (pcRam2013f574 != (code *)0x0) {
        (*pcRam2013f574)(0);
      }
    }
    FUN_0c9e4b10(0x2ccad7c0,0);
    if (-1 < iRam2013f8c0) {
      uStack_38 = FUN_0c9e4940();
      bStack_30 = bVar5;
      FUN_0c2297a0(iRam2013f8c0,&uStack_38,uRam2cd464f0);
    }
    FUN_0c9e4b1c(0x2ccad7c0,0);
    if (iRam2013f900 != 0 || iRam2013f904 != 0) {
      lVar16 = FUN_0c9e4a84();
      uVar3 = uRam2013f8f0;
      lVar2 = lVar16 - CONCAT44(iRam2013f904,iRam2013f900);
      uVar15 = FUN_0c67e758((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),1000,0);
      FUN_0c9e4368(uVar3,(int)((ulonglong)uVar15 >> 0x20),uRam2013f8f8,uRam2013f8fc,(int)uVar15);
      lRam2013f930 = (lVar16 - CONCAT44(uRam2013f924,uRam2013f920)) +
                     CONCAT44(lRam2013f930._4_4_,(undefined4)lRam2013f930);
    }
    iRam2013f900 = 0;
    iRam2013f904 = 0;
    if (uVar13 == 1) {
      if (uVar12 != 1) goto LAB_0c9b0ae6;
    }
    else {
      uRam2013f908 = CONCAT44(uRam2013f908._4_4_,(undefined4)uRam2013f908);
      lRam2013f910 = CONCAT44(lRam2013f910._4_4_,(undefined4)lRam2013f910);
      lRam2013f928 = CONCAT44(lRam2013f928._4_4_,(int)lRam2013f928);
      if (uVar12 != 1) goto LAB_0c9b0a38;
    }
    uRam2013f908 = FUN_0c131664(0);
    lRam2013f910 = FUN_0c9e4a84();
    iRam2013f94c = iRam2013f94c + 1;
    lRam2013f928 = lRam2013f910;
  }
LAB_0c9b0a38:
  FUN_0c9e4b1c(0x2ccad730,0);
  return;
}


