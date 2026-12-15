// FUN_0c686208 @ 0xc686208  (thumb)

void FUN_0c686208(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  uint uStack_d4;
  uint *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_a4;
  uint auStack_94 [15];
  undefined1 auStack_58 [4];
  int iStack_54;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;
  uint *puVar23;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60978,0x2cc606bc,0x2cdcdee0);
    return;
  }
  FUN_0c6892d8(1);
  FUN_0c689310(1);
  iVar2 = FUN_0c6891e4();
  if (iVar2 == 0) {
    uVar4 = FUN_0c6891e4();
    FUN_0ca4ef40(3,0,0x2cc609ac,0x2cc606bc,0x2cdcdee0,uVar4);
    return;
  }
  if ((piRam201081b4 == (int *)0x0) &&
     (piRam201081b4 = (int *)func_0x0c596910(0xc), piRam201081b4 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc609d8,0x2cc606bc,0x2cdcdee0);
    return;
  }
  piVar5 = piRam201081b4;
  iVar3 = func_0x0c596910(0x24);
  piVar5[1] = iVar3;
  piVar5 = piRam201081b4;
  if (piRam201081b4[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc60a04,0x2cc606bc,0x2cdcdee0);
    if (piRam201081b4 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam201081b4 = (int *)0x0;
    return;
  }
  iVar3 = FUN_0c6891f8();
  piVar5[2] = iVar3;
  piVar5 = piRam201081b4;
  if (piRam201081b4[2] == 0) {
    return;
  }
  iVar3 = FUN_0c6891cc();
  piVar1 = piRam201081b4;
  *piVar5 = iVar3;
  if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60a48,0x2cc606bc,0x2cdcdee0);
    return;
  }
  iVar14 = 0xe;
  param_2 = param_2 * 0x114;
  iVar3 = *piVar1 + param_2;
  do {
    iVar10 = iVar3 + iVar14 * 0x10;
    if ((((*(int *)(iVar3 + (iVar14 + 2) * 0x10 + 4) != 0) || (*(int *)(iVar10 + 0x28) != 0)) ||
        (*(int *)(iVar10 + 0x2c) != 0)) || (*(int *)(iVar10 + 0x30) != 0)) {
      if (iVar14 == 0) {
        iVar14 = 0xe;
      }
      goto LAB_0c686516;
    }
    bVar27 = iVar14 != 0;
    iVar14 = iVar14 + -1;
  } while (bVar27);
  iVar14 = 0xe;
LAB_0c686516:
  uVar4 = func_0x0c597298(param_1);
  iVar3 = FUN_0c899fb4(uVar4,param_1);
  if (iVar3 != 0) {
    func_0x0c5963e8(iVar3,0x2cc60a84);
    func_0x0c597290(iVar3,9,0);
  }
  uVar4 = FUN_0ca41974(0x2cc60aa8);
  iVar3 = piRam201081b4[1];
  uVar4 = FUN_0c5f96d8(param_1,uVar4,0,0,0);
  piVar5 = piRam201081b4;
  *(undefined4 *)(iVar3 + 4) = uVar4;
  func_0x0c596f60(*(undefined4 *)(piVar5[1] + 4),0,0);
  iVar3 = piRam201081b4[1];
  uVar4 = FUN_0c686018(param_1);
  piVar5 = piRam201081b4;
  *(undefined4 *)(iVar3 + 8) = uVar4;
  iVar3 = piVar5[1];
  uVar4 = FUN_0c878a2c(*(undefined4 *)(iVar3 + 8));
  piVar5 = piRam201081b4;
  *(undefined4 *)(iVar3 + 0xc) = uVar4;
  FUN_0c878eac(*(undefined4 *)(piVar5[1] + 0xc),0x15);
  func_0x0c596f60(*(undefined4 *)(piRam201081b4[1] + 0xc),0,0);
  func_0x0c596248(*(undefined4 *)(piRam201081b4[1] + 0xc),0x11f,0x96);
  func_0x0c597290(*(undefined4 *)(piRam201081b4[1] + 0xc),2,0);
  uVar4 = *(undefined4 *)(piRam201081b4[1] + 0xc);
  iVar3 = func_0x0c597298(uVar4);
  if (iVar3 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcdec8,0x2cbda5e4);
  }
  else {
    iVar3 = func_0x0c596478();
    func_0x0c5973a8(uVar4,iVar3 + -1);
  }
  FUN_0c878a48(*(undefined4 *)(piRam201081b4[1] + 0xc),5);
  FUN_0c878d7c(*(undefined4 *)(piRam201081b4[1] + 0xc),0);
  FUN_0c878c2c(*(undefined4 *)(piRam201081b4[1] + 0xc),2,0,iVar14);
  uVar21 = 0xff;
  FUN_0c878f04(*(undefined4 *)(piRam201081b4[1] + 0xc),2,0,0,3,3,1,100);
  FUN_0c878f04(*(undefined4 *)(piRam201081b4[1] + 0xc),1,0,0,2,2,0,0x32);
  uVar24 = *(undefined4 *)(piRam201081b4[1] + 0xc);
  uVar4 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar24,uVar4,0x70000);
  func_0x0c5966a0(*(undefined4 *)(piRam201081b4[1] + 0xc),0x666666,0x70000);
  func_0x0c595d88(*(undefined4 *)(piRam201081b4[1] + 0xc),4,0x70000);
  uVar4 = *(undefined4 *)(piRam201081b4[1] + 0xc);
  func_0x0c5975c0(uVar4,0,0x70000);
  func_0x0c595bc8(uVar4,0,0x70000);
  func_0x0c596690(*(undefined4 *)(piRam201081b4[1] + 0xc),10,0x50000);
  func_0x0c596710(*(undefined4 *)(piRam201081b4[1] + 0xc),0xff1d4e,0x50000);
  func_0x0c595b00(*(undefined4 *)(piRam201081b4[1] + 0xc),0xa0,0x50000);
  uVar4 = *(undefined4 *)(piRam201081b4[1] + 0xc);
  func_0x0c5975b8(uVar4,4,0x20000);
  func_0x0c5974d0(uVar4,4,0x20000);
  func_0x0c5964d0(*(undefined4 *)(piRam201081b4[1] + 0xc),0xff1d4e,0x20000);
  func_0x0c596f60(*(undefined4 *)(piRam201081b4[1] + 0xc),0xff,0x20000);
  func_0x0c595b00(*(undefined4 *)(piRam201081b4[1] + 0xc),0,0x90000);
  func_0x0c596868(*(undefined4 *)(piRam201081b4[1] + 0xc),0,0x90000);
  func_0x0c596568(*(undefined4 *)(piRam201081b4[1] + 0xc),10,0);
  func_0x0c595d88(*(undefined4 *)(piRam201081b4[1] + 0xc),10,0);
  FUN_0c87c694(*(undefined4 *)(piRam201081b4[1] + 0xc),*(undefined1 *)(*piRam201081b4 + param_2 + 5)
              );
  func_0x0c596cf0(*(undefined4 *)(piRam201081b4[1] + 0xc),0x80000);
  func_0x0c595e50(*(undefined4 *)(piRam201081b4[1] + 0xc),0xc685dd9,0x20,*piRam201081b4 + param_2);
  uVar4 = FUN_0c87c204(*(undefined4 *)(piRam201081b4[1] + 0xc),0xff2750,1);
  FUN_0c87c344(*(undefined4 *)(piRam201081b4[1] + 0xc),uVar4,1);
  FUN_0c879228(*(undefined4 *)(piRam201081b4[1] + 0xc),uVar4,1);
  FUN_0c879294(*(undefined4 *)(piRam201081b4[1] + 0xc),uVar4,0);
  FUN_0c878b38(*(undefined4 *)(piRam201081b4[1] + 0xc),0x5dc);
  iVar10 = 0;
  iVar3 = 0;
  iVar11 = *piRam201081b4 + param_2;
  uVar25 = 0;
  piVar5 = piRam201081b4;
  do {
    iVar18 = 0;
    iVar12 = 0;
    do {
      uVar15 = 0;
      do {
        uVar26 = uVar15 + iVar18;
        if ((int)((*(uint *)(iVar11 + (iVar10 * 4 + iVar12 + 8) * 4 + 4) >> (uVar15 & 0xff)) << 0x1f
                 ) < 0) {
          FUN_0c87c4c4(*(undefined4 *)(piVar5[1] + 0xc),uVar4,iVar10,uVar26);
          if ((int)uVar26 <= (int)uVar21) {
            uVar21 = uVar26;
          }
          if ((int)uVar25 < (int)uVar26) {
            uVar25 = uVar26;
          }
          iVar11 = *piRam201081b4 + param_2;
          piVar5 = piRam201081b4;
          iVar3 = iVar2;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != 0x20);
      iVar18 = iVar18 + 0x20;
      iVar12 = iVar12 + 1;
    } while (iVar12 != 4);
    iVar10 = iVar10 + 1;
  } while (iVar14 + 1 != iVar10);
  uVar13 = (uint)*(byte *)(iVar11 + 5);
  uVar15 = uVar13;
  uVar26 = uVar13;
  if (iVar3 == 0) {
LAB_0c686ce8:
    uStack_d4 = uVar15 + 1;
    uVar21 = uVar15 - 1;
  }
  else {
    uStack_d4 = uVar13;
    if ((int)uVar13 < (int)uVar25) {
      uStack_d4 = uVar25;
    }
    uVar15 = uVar21;
    uVar26 = uVar25;
    if ((int)uStack_d4 <= (int)uVar21) goto LAB_0c686ce8;
  }
  FUN_0c878c2c(*(undefined4 *)(piVar5[1] + 0xc),1,uVar21,uStack_d4);
  uVar4 = *(undefined4 *)(piRam201081b4[1] + 8);
  uVar24 = *(undefined4 *)(piRam201081b4[1] + 0xc);
  func_0x0c5974f0(uVar4);
  func_0x0c5972e0(uVar4,auStack_58);
  func_0x0c597190(uVar24,auStack_48);
  iVar3 = func_0x0c596fa0(uVar4);
  iVar2 = iStack_54;
  iVar12 = (iStack_3c - iStack_44) + 1;
  iVar14 = func_0x0c596100(uVar24,0,0x30);
  iStack_38 = iVar14;
  iVar10 = func_0x0c596100(uVar24,0,0x10);
  iStack_38 = iVar10;
  iVar11 = func_0x0c596100(uVar24,0,0x11);
  iStack_38 = iVar11;
  func_0x0c5972e0(uVar24,&iStack_38);
  if (((iVar12 < 0x1e) || (uVar25 = iStack_44 - iVar2, (int)uVar25 < 0)) ||
     ((iVar3 <= (int)uVar25 || (iStack_34 - iStack_54 != 2)))) {
    iVar12 = (0x96 - (iVar10 + iVar14)) - (iVar11 + iVar14);
    uVar25 = iVar10 + iVar14 + 2;
  }
  if (iVar12 < 1) {
    iVar12 = 1;
  }
  uVar19 = iVar12 + uVar25;
  uVar8 = uVar25;
  uVar9 = uVar19;
  if ((iVar12 <= iStack_2c - iStack_34) &&
     (uVar8 = iStack_34 - iStack_54, uVar9 = iStack_2c - iStack_54,
     iStack_2c - iStack_54 < (int)uVar19)) {
    uVar8 = uVar25;
    uVar9 = uVar19;
  }
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  if (iVar3 <= (int)uVar9) {
    uVar9 = iVar3 - 1;
  }
  if ((int)uVar9 < (int)uVar8) {
    uVar9 = uVar8;
  }
  uVar6 = uVar25;
  if ((int)uVar21 < (int)uStack_d4) {
    uVar6 = uVar19 - (int)(iVar12 * (uVar13 - uVar21)) / (int)(uStack_d4 - uVar21);
  }
  uVar24 = func_0x0c596200(uVar4);
  func_0x0c596308(uVar24,0x200dbb78,2);
  func_0x0c596710(uVar24,0xffffff,0);
  func_0x0c596690(uVar24,2,0);
  func_0x0c5960e8(uVar24,4,0);
  func_0x0c596d18(uVar24,5,0);
  func_0x0c597290(uVar24,1,0,uVar6 - 1);
  uVar6 = func_0x0c597170(uVar4);
  auStack_94[0] = uVar6;
  uVar24 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar6,uVar24,0);
  func_0x0c5966a0(uVar6,0xcccccc,0);
  func_0x0c5973b8(uVar6,0x2cc8e008,uVar13);
  auStack_94[3] = uVar13;
  if (uVar13 == uVar26) {
    uVar6 = 2;
    uStack_c4 = 1;
  }
  else {
    uVar24 = func_0x0c597170(uVar4);
    auStack_94[1] = uVar24;
    uVar7 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar24,uVar7,0);
    uStack_a4 = CONCAT13(uStack_a4._3_1_,0xff0000);
    uStack_a4 = CONCAT22(uStack_a4._2_2_,0x2750);
    func_0x0c5966a0(uVar24,uStack_a4,0);
    func_0x0c5973b8(uVar24,0x2cc8e008,uVar26);
    uVar6 = 3;
    uStack_c4 = 2;
    auStack_94[4] = uVar26;
  }
  uVar20 = (uint)(uVar13 != uVar26);
  if (uVar15 == uVar13) {
    func_0x0c5974f0(uVar4);
  }
  else {
    uVar13 = func_0x0c597170();
    auStack_94[uStack_c4] = uVar13;
    uVar24 = FUN_0c909348(0x2011a088);
    func_0x0c595d58(uVar13,uVar24,0);
    func_0x0c5966a0(uVar13,0xff2750,0);
    func_0x0c5973b8(uVar13,0x2cc8e008,uVar15);
    auStack_94[uStack_c4 + 3] = uVar15;
    func_0x0c5974f0(uVar4);
    uVar20 = uStack_c4;
    uStack_c4 = uVar6;
  }
  if ((int)uVar21 < (int)uStack_d4) {
    uVar25 = 0;
    do {
      uVar6 = func_0x0c596fa0(auStack_94[uVar25]);
      uVar13 = (uVar19 - (int)(iVar12 * (auStack_94[uVar25 + 3] - uVar21)) /
                         (int)(uStack_d4 - uVar21)) - (int)uVar6 / 2;
      if ((int)uVar13 < (int)uVar8) {
        uVar13 = uVar8;
      }
      auStack_94[uVar25 + 9] = uVar6;
      if ((int)(uVar9 - uVar6) <= (int)uVar13) {
        uVar13 = uVar9 - uVar6;
      }
      auStack_94[uVar25 + 6] = uVar13;
      uVar25 = uVar25 + 1;
    } while (uStack_c4 != uVar25);
  }
  else {
    puVar16 = auStack_94 + 9;
    puVar17 = auStack_94 + 6;
    puVar22 = auStack_94;
    do {
      puVar23 = puVar22 + 1;
      uVar13 = func_0x0c596fa0(*puVar22);
      uVar21 = uVar25 - (int)uVar13 / 2;
      if ((int)uVar21 < (int)uVar8) {
        uVar21 = uVar8;
      }
      *puVar16 = uVar13;
      uVar19 = uVar9 - uVar13;
      if ((int)uVar21 <= (int)(uVar9 - uVar13)) {
        uVar19 = uVar21;
      }
      *puVar17 = uVar19;
      puVar16 = puVar16 + 1;
      puVar17 = puVar17 + 1;
      puVar22 = puVar23;
    } while (puVar23 != auStack_94 + uStack_c4);
  }
  puStack_c8 = auStack_94 + 6;
  auStack_94[0xc] = uRam2cdcdf08;
  auStack_94[0xd] = uRam2cdcdf0c;
  auStack_94[0xe] = uRam2cdcdf10;
  if (uVar20 == 0) {
    if ((int)(uVar9 - auStack_94[uRam2cdcdf08 + 9]) < (int)auStack_94[uRam2cdcdf08 + 6]) {
      auStack_94[uRam2cdcdf08 + 6] = uVar9 - auStack_94[uRam2cdcdf08 + 9];
    }
    goto LAB_0c68636c;
  }
  if (uStack_c4 == 1) {
LAB_0c6862b8:
    uVar21 = auStack_94[auStack_94[0xc] + 9] + auStack_94[auStack_94[0xc] + 6] + 4;
    if ((int)auStack_94[auStack_94[0xd] + 6] < (int)uVar21) {
      auStack_94[auStack_94[0xd] + 6] = uVar21;
    }
  }
  else {
    if ((int)auStack_94[7] < (int)auStack_94[6]) {
      auStack_94[0xc] = 1;
      auStack_94[0xd] = 0;
    }
    uVar21 = auStack_94[0xd];
    if (uStack_c4 != 3) goto LAB_0c6862b8;
    uVar25 = auStack_94[0xd];
    uVar13 = auStack_94[0xe];
    if ((int)auStack_94[8] < (int)auStack_94[auStack_94[0xc] + 6]) {
      uVar25 = auStack_94[auStack_94[0xc] + 6];
      if (uVar20 != 2) {
        uVar25 = auStack_94[0xd];
      }
      auStack_94[0xe] = auStack_94[0xc];
      auStack_94[0xc] = 2;
      uVar13 = auStack_94[0xe];
    }
    auStack_94[0xe] = uVar13;
    if ((uVar20 == 2) &&
       (uVar25 = auStack_94[0xd], (int)auStack_94[uVar13 + 6] < (int)auStack_94[auStack_94[0xd] + 6]
       )) {
      auStack_94[0xd] = uVar13;
      auStack_94[0xe] = uVar21;
      uVar25 = uVar13;
    }
    uVar21 = auStack_94[0xe];
    uVar13 = auStack_94[auStack_94[0xc] + 9] + auStack_94[auStack_94[0xc] + 6] + 4;
    if ((int)uVar13 <= (int)auStack_94[uVar25 + 6]) {
      uVar13 = auStack_94[uVar25 + 6];
    }
    auStack_94[uVar25 + 6] = uVar13;
    uVar25 = auStack_94[uVar25 + 9] + uVar13 + 4;
    if ((int)uVar25 < (int)auStack_94[uVar21 + 6]) {
      uVar25 = auStack_94[uVar21 + 6];
    }
    auStack_94[uVar21 + 6] = uVar25;
  }
  uVar25 = auStack_94[uVar20 + 0xc];
  uVar21 = uVar9 - auStack_94[uVar25 + 9];
  if ((int)auStack_94[uVar25 + 6] <= (int)(uVar9 - auStack_94[uVar25 + 9])) {
    uVar21 = auStack_94[uVar25 + 6];
  }
  auStack_94[uVar25 + 6] = uVar21;
  uVar25 = auStack_94[uVar20 + 0xb];
  uVar13 = (uVar21 - auStack_94[uVar25 + 9]) - 4;
  uVar21 = auStack_94[uVar25 + 6];
  if ((int)uVar13 < (int)uVar21) {
    uVar21 = uVar8;
    if ((int)uVar8 < (int)uVar13) {
      uVar21 = uVar13;
    }
    auStack_94[uVar25 + 6] = uVar21;
  }
  if ((uVar20 != 1) &&
     (uVar21 = (uVar21 - auStack_94[auStack_94[0xc] + 9]) - 4,
     (int)uVar21 < (int)auStack_94[auStack_94[0xc] + 6])) {
    if ((int)uVar21 < (int)uVar8) {
      uVar21 = uVar8;
    }
    auStack_94[auStack_94[0xc] + 6] = uVar21;
  }
LAB_0c68636c:
  puVar16 = auStack_94;
  do {
    puVar17 = puVar16 + 1;
    func_0x0c597290(*puVar16,3,0xfffffffc,*puStack_c8);
    puStack_c8 = puStack_c8 + 1;
    puVar16 = puVar17;
  } while (puVar17 != auStack_94 + uStack_c4);
  iVar2 = FUN_0c685d90(5);
  uVar4 = func_0x0c595bb0(param_1);
  func_0x0c596f60(uVar4,0);
  func_0x0c597288(uVar4,0);
  func_0x0c5975c0(uVar4,0);
  func_0x0c595bc8(uVar4,0);
  func_0x0c596568(uVar4,0);
  func_0x0c595d88(uVar4,0);
  func_0x0c5964b8(uVar4,0x10);
  func_0x0c596670(uVar4,0x200007d1);
  func_0x0c5964c0(uVar4,0x200007d1);
  func_0x0c596d90(uVar4,1,0);
  func_0x0c596128(uVar4,0);
  func_0x0c595d68(uVar4,2,1);
  func_0x0c597180(uVar4,0);
  func_0x0c597290(uVar4,5,*(undefined4 *)(*(int *)(iVar2 + 4) + 8),
                  *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc));
  uVar24 = func_0x0c597170(uVar4);
  uVar7 = FUN_0c909348(0x20119fd4);
  func_0x0c595d58(uVar24,uVar7,0);
  func_0x0c5966a0(uVar24,0xffffff,0);
  func_0x0c5973b8(uVar24,0x2cc99a18,uVar15,uVar26);
  uVar4 = func_0x0c597170(uVar4);
  uVar24 = FUN_0c909348(0x2011a0b8);
  func_0x0c595d58(uVar4,uVar24,0);
  func_0x0c5966a0(uVar4,0xffffff,0);
  func_0x0c596868(uVar4,0x99,0);
  func_0x0c5962d0(uVar4,0xfffffff8,0);
  func_0x0c595c20(uVar4,0x2cc5ff28);
  uVar4 = FUN_0c8753e0(param_1);
  func_0x0c596f60(uVar4,0);
  FUN_0c875458(uVar4,0x2cc60abc);
  iVar2 = FUN_0c685d90(5);
  func_0x0c597290(uVar4,5,*(undefined4 *)(*(int *)(iVar2 + 4) + 0x10),
                  *(undefined4 *)(*(int *)(iVar2 + 4) + 0x14));
  func_0x0c5964b8(uVar4,0x400);
  func_0x0c595e50(uVar4,0xc685da9,7,4);
  return;
}


