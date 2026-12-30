// FUN_0c3ce340 @ 0xc3ce340  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ce340(void)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  
  uVar11 = (uint)bRam200b62b3;
  uVar10 = (uint)bRam200b62b2;
  uVar13 = (uint)bRam200b62b1;
  uVar9 = *(undefined4 *)(uVar10 * 4 + 0x2c751814);
  FUN_0c06b0e8(6,0x2c7503a0,0x2c6eee02,0x2c7507b4,*(undefined4 *)(uVar13 * 4 + 0x2c751814),uVar9,
               *(undefined4 *)(uVar11 * 4 + 0x2c7517f4));
  uVar15 = FUN_0c3e19dc();
  uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar5 = (uint)uVar15;
  if (uVar10 == 2) {
    uVar8 = 0;
    uRam200b6058 = 0;
    uRam200b605c = 0;
    uRam200b6034 = 0;
    if (uVar13 != 0) goto LAB_0c3ce392;
    FUN_0c09ba60(0x200b62f8);
    bVar2 = true;
    uVar8 = extraout_r1_00;
  }
  else {
    if ((uRam200b6058 != 0 || uRam200b605c != 0) &&
       (uVar1 = uRam200b605c - uVar8, bVar2 = uRam200b605c <= uVar8,
       uVar8 = (uRam200b605c - uVar8) - (uint)(uVar5 > uRam200b6058),
       bVar2 && (uVar5 <= uRam200b6058) <= uVar1)) {
      FUN_0c06b0e8(6,0x2c7503cc,0x2c6eee02,0x2c7507b4,0x200b6034,uVar9,uRam200b6058,uRam200b605c,
                   uVar5 - uRam200b6058);
      uVar8 = extraout_r1;
    }
LAB_0c3ce392:
    bVar2 = false;
  }
  uRam200b6018 = 1;
  piVar6 = piRam200b6020;
  piVar12 = (int *)piRam200b6020[1];
  while (piVar6 != (int *)0x200b601c) {
    if ((char)piVar6[3] == '\0') {
      (*(code *)piVar6[2])(uVar13,uVar10,uVar11);
      uVar8 = extraout_r1_01;
    }
    piVar6 = piVar12;
    piVar12 = (int *)piVar12[1];
  }
  uRam200b6018 = 0;
  piVar6 = piRam200b6020;
  piVar12 = (int *)piRam200b6020[1];
  while (piVar6 != (int *)0x200b601c) {
    if ((char)piVar6[3] != '\0') {
      iVar7 = *piVar6;
      *(int *)piVar6[1] = iVar7;
      *(int *)(iVar7 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
      FUN_0c070790(piVar6,uVar8);
      uVar8 = extraout_r1_02;
    }
    piVar6 = piVar12;
    piVar12 = (int *)piVar12[1];
  }
  if (((uVar13 == 1) || (uVar10 == 1)) && (iRam200d6b00 != 0)) {
    iRam200d6b00 = 0;
    FUN_0c3cc054();
  }
  if (uVar10 == 0) {
LAB_0c3ce6a2:
    FUN_0c3cd23c(uVar10,0);
    if (!bVar2) {
LAB_0c3ce420:
      FUN_0c09ba60(0x200b62f8);
    }
    if (uVar10 == 0) {
      FUN_0c09996e(0x200b5de0);
      uVar9 = 0;
      goto LAB_0c3ce436;
    }
    if (uVar10 == 2) goto LAB_0c3ce5f8;
LAB_0c3ce5b6:
    FUN_0c3c77bc(0);
    uRam200b5e38 = 0;
    FUN_0c094de8(uRam200b5bd0);
    FUN_0c099a74(0x200b5de0,&UNK_0c44c0e1,0x10,0,0x10,0);
  }
  else {
    iVar7 = show_cur_battery();
    if (iVar7 != 0) {
      show_cur_battery();
      FUN_0c1bb38a();
    }
    if (uVar10 != 2) {
      if (uVar10 == 1) {
        bVar14 = cRam200ca379 == '\x02';
        goto LAB_0c3ce580;
      }
      goto LAB_0c3ce6a2;
    }
    if (cRam200ca379 == '\x01') {
      uVar8 = uRam200ca36c;
      if (cRam200ca364 != '\0') {
        uVar8 = uRam200ca404;
      }
      FUN_0c2e79b0();
      if (uVar8 < 0x4c) {
        bVar14 = false;
      }
      else {
        bVar14 = true;
      }
LAB_0c3ce580:
      if (bVar14) {
        FUN_0c3c77bc(1);
      }
      if (uVar10 == 2) goto LAB_0c3ce3fe;
      if (uVar10 != 1) goto LAB_0c3ce6a2;
      if (uVar13 == 2) {
        FUN_0c3cc3e4();
        FUN_0c09996e(0x200b5fc0);
        FUN_0c3cd23c(1,1);
      }
      if (!bVar2) goto LAB_0c3ce420;
      goto LAB_0c3ce5b6;
    }
LAB_0c3ce3fe:
    if (uVar13 == 1) {
      FUN_0c3cc3e4();
      FUN_0c09996e(0x200b5fc0);
    }
    FUN_0c3cd23c(2,uVar13 == 1);
    if (!bVar2) goto LAB_0c3ce420;
LAB_0c3ce5f8:
    FUN_0c09996e(0x200b5de0);
    uVar9 = 1;
LAB_0c3ce436:
    FUN_0c3c77bc(uVar9,0);
  }
  FUN_0c3ce2d8(uVar10);
  uVar4 = CONCAT44(uRam200b609c,uRam200b6098);
  lVar3 = CONCAT44(lRam200b60a0._4_4_,(undefined4)lRam200b60a0);
  uVar17 = CONCAT44(uRam200b6084,uRam200b6080);
  uVar15 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
  if (uVar10 == 2) {
    if (uVar13 != 1) goto LAB_0c3ce4e8;
LAB_0c3ce654:
    lRam200b60a0 = lVar3;
    lVar16 = FUN_0c3e1a5c();
    iVar7 = _FUN_0c3ce6b4;
    uVar15 = FUN_0c486984((uint)lVar16 - uRam200b6080,
                          ((int)((ulonglong)lVar16 >> 0x20) - *(int *)(_FUN_0c3ce6b4 + 4)) -
                          (uint)((uint)lVar16 < uRam200b6080),1000,0);
    FUN_0c3e2388(0x16,(int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar7 + -8),
                 *(undefined4 *)(iVar7 + -4),(int)uVar15);
    uVar4 = CONCAT44(uRam200b609c,uRam200b6098);
    uVar17 = CONCAT44(uRam200b6084,uRam200b6080);
    uVar15 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
    lVar3 = lRam200b60a0;
    if (*(int *)(iVar7 + 0x18) != 0 || *(int *)(iVar7 + 0x1c) != 0) {
      *(longlong *)(iVar7 + 0x28) =
           (lVar16 - *(longlong *)(iVar7 + 0x18)) + *(longlong *)(iVar7 + 0x28);
      uVar4 = CONCAT44(uRam200b609c,uRam200b6098);
      uVar17 = CONCAT44(uRam200b6084,uRam200b6080);
      uVar15 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
      lVar3 = lRam200b60a0;
    }
  }
  else {
    if (iRam200b6070 != 0 || iRam200b6074 != 0) {
      lVar16 = FUN_0c3e1a5c();
      lVar3 = lVar16 - CONCAT44(iRam200b6074,iRam200b6070);
      uVar15 = FUN_0c486984((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),1000,0);
      FUN_0c3e2388(uRam200b6060,(int)((ulonglong)uVar15 >> 0x20),uRam200b6068,uRam200b606c,
                   (int)uVar15);
      lVar3 = (lVar16 - CONCAT44(uRam200b6094,uRam200b6090)) +
              CONCAT44(lRam200b60a0._4_4_,(undefined4)lRam200b60a0);
    }
    uVar4 = CONCAT44(uRam200b609c,uRam200b6098);
    uVar17 = CONCAT44(uRam200b6084,uRam200b6080);
    uVar15 = CONCAT44(uRam200b6078._4_4_,(undefined4)uRam200b6078);
    iRam200b6070 = 0;
    iRam200b6074 = 0;
    if (uVar13 == 1) {
      if (uVar10 != 1) goto LAB_0c3ce654;
    }
    else if (uVar10 != 1) goto LAB_0c3ce4e8;
    lRam200b60a0 = lVar3;
    uRam200b6078 = num_connects(0);
    uVar17 = FUN_0c3e1a5c();
    iRam200b60bc = iRam200b60bc + 1;
    uVar15 = uRam200b6078;
    lVar3 = lRam200b60a0;
    uVar4 = uVar17;
  }
LAB_0c3ce4e8:
  uRam200b609c = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam200b6098 = (undefined4)uVar4;
  lRam200b60a0._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
  lRam200b60a0._0_4_ = (undefined4)lVar3;
  uRam200b6084 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uRam200b6080 = (uint)uVar17;
  uRam200b6078._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
  uRam200b6078._0_4_ = (undefined4)uVar15;
  return;
}


