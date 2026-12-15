// FUN_0c96e4a0 @ 0xc96e4a0  (thumb)

void FUN_0c96e4a0(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  char cVar18;
  char cVar19;
  short sVar20;
  undefined1 *puVar21;
  char cVar22;
  uint uVar23;
  uint uVar24;
  char cVar25;
  uint uVar26;
  bool bVar27;
  undefined4 uStack_4c;
  byte abStack_48 [7];
  undefined1 uStack_41;
  byte abStack_40 [4];
  byte bStack_3c;
  byte bStack_3b;
  byte bStack_3a;
  byte bStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte abStack_30 [8];
  byte abStack_28 [4];
  
  uVar17 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uVar3 = FUN_0c971238(0);
  FUN_0c9711dc(0,uVar3 & 0xfffe);
  uVar4 = 0;
  piVar12 = (int *)0x2ce0e94c;
  do {
    piVar12 = piVar12 + 1;
    uVar5 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if ((*piVar12 != 0) && ((int)((uRam2011c108 >> uVar5) << 0x1f) < 0)) {
      uVar17 = uVar17 | *(byte *)(*(int *)(*piVar12 + 4) + 9);
    }
  } while (piVar12 != (int *)0x2ce0e99c);
  FUN_0c970050(uVar17);
  uVar4 = 0;
  puVar21 = &uStack_41;
  do {
    uVar2 = FUN_0c970ef0(0xe,uVar4 & 0xff);
    uVar4 = uVar4 + 1;
    puVar21 = puVar21 + 1;
    *puVar21 = uVar2;
  } while (uVar4 != 8);
  uVar5 = (uint)abStack_40[2];
  uVar13 = (uint)abStack_40[1];
  uVar6 = (uint)abStack_40[3];
  uVar10 = (uint)abStack_40[0];
  uStack_4c = (uint)bStack_3a;
  uVar7 = (uint)bStack_39;
  uVar4 = 0;
  uVar23 = (uint)bStack_3c;
  uVar24 = (uint)bStack_3b;
  pbVar9 = abStack_30;
  if (uVar10 <= uVar13) {
    uVar14 = 0;
    uVar11 = uVar10;
    uVar15 = uStack_38;
    uVar26 = uStack_34;
    cVar18 = '\0';
    cVar19 = '\0';
    cVar16 = '\0';
    cVar22 = '\0';
    cVar25 = '\0';
LAB_0c96e560:
    uStack_34 = uVar26;
    uStack_38 = uVar15;
    uVar15 = uStack_38;
    uVar26 = uStack_34;
    if ((cVar19 == '\0') && (uVar5 < uVar11)) {
      uVar14 = 2;
      uVar11 = uVar5;
    }
LAB_0c96e568:
    uStack_34 = uVar26;
    uStack_38 = uVar15;
    if ((cVar16 == '\0') && (uVar26 = uStack_34, uVar6 < uVar11)) goto LAB_0c96e5ec;
    do {
      uVar26 = uStack_34;
      if ((uVar4 == 0) && (uVar23 < uVar11)) {
        uVar14 = 4;
        uVar11 = uVar23;
      }
LAB_0c96e578:
      uStack_34 = uVar26;
      if ((cVar22 == '\0') && (uVar24 < uVar11)) {
        if (cVar25 == '\0') {
          if (uStack_4c < uVar24) goto LAB_0c96e726;
          if (cVar18 == '\0') goto LAB_0c96e590;
        }
        else {
          if (cVar18 != '\0') {
            uVar14 = 5;
            goto LAB_0c96e59c;
          }
LAB_0c96e590:
          if (uVar7 < uVar24) goto LAB_0c96e598;
        }
        uVar14 = 5;
LAB_0c96e59c:
        *pbVar9 = (byte)uVar14;
        *(undefined1 *)((int)&uStack_38 + uVar14) = 1;
        uVar15 = uStack_38;
        uVar26 = uStack_34;
      }
      else {
        if ((cVar25 == '\0') && (uStack_4c < uVar11)) {
LAB_0c96e726:
          if ((cVar18 == '\0') && (uVar7 < uStack_4c)) {
            uVar14 = 7;
          }
          else {
            uVar14 = 6;
          }
          goto LAB_0c96e59c;
        }
        if ((cVar18 == '\0') && (uVar7 < uVar11)) {
LAB_0c96e598:
          uVar14 = 7;
          goto LAB_0c96e59c;
        }
        uVar15 = uStack_38;
        uVar26 = uStack_34;
        if (uVar14 != 0xff) goto LAB_0c96e59c;
      }
      uStack_38 = uVar15;
      uStack_34 = uVar26;
      if (pbVar9 + 1 == abStack_28) goto LAB_0c96e618;
      pbVar9 = pbVar9 + 1;
      uVar14 = uVar15 & 0xff;
      uStack_34._3_1_ = (char)(uVar26 >> 0x18);
      uStack_38._1_1_ = (char)(uVar15 >> 8);
      uStack_38._2_1_ = (char)(uVar15 >> 0x10);
      uStack_38._3_1_ = (char)(uVar15 >> 0x18);
      uVar4 = uVar26 & 0xff;
      uStack_34._1_1_ = (char)(uVar26 >> 8);
      uStack_34._2_1_ = (char)(uVar26 >> 0x10);
      uVar11 = uVar10;
      cVar18 = uStack_34._3_1_;
      cVar19 = uStack_38._2_1_;
      cVar16 = uStack_38._3_1_;
      cVar22 = uStack_34._1_1_;
      cVar25 = uStack_34._2_1_;
      if (uVar14 == 0) goto LAB_0c96e560;
      if (uStack_38._1_1_ == '\0') {
        uVar14 = 1;
        uVar11 = uVar13;
        goto LAB_0c96e560;
      }
      if (uStack_38._2_1_ == '\0') {
        uVar14 = 2;
        uVar11 = uVar5;
        goto LAB_0c96e568;
      }
      bVar27 = uStack_38._3_1_ != '\0';
      if (bVar27) {
        if (uVar4 == 0) {
          uVar14 = 4;
          uVar11 = uVar23;
        }
        else {
          uVar14 = 0xff;
          uVar11 = 0xffff;
        }
        goto LAB_0c96e578;
      }
LAB_0c96e5ec:
      uStack_34 = uVar26;
      uVar14 = 3;
      uVar11 = uVar6;
    } while( true );
  }
  uVar15 = 0;
  uVar26 = 0;
  cVar18 = '\0';
  cVar19 = '\0';
  cVar16 = '\0';
  cVar22 = '\0';
  cVar25 = '\0';
LAB_0c96e8f8:
  uVar11 = uVar10;
  if (cVar19 == '\0') goto LAB_0c96e94a;
LAB_0c96e8fc:
  if ((cVar16 == '\0') && (uVar5 < uVar11)) {
    uVar15 = 2;
    uVar11 = uVar5;
  }
LAB_0c96e904:
  if ((cVar22 == '\0') && (uVar6 < uVar11)) goto LAB_0c96e950;
LAB_0c96e90a:
  if (uVar26 != 0) goto LAB_0c96e89e;
  if (uVar23 < uVar11) {
    uVar15 = 4;
    uVar11 = uVar23;
  }
  if (cVar25 == '\0') goto LAB_0c96e8a2;
  do {
    if ((uVar4 == 0) && (uStack_4c < uVar11)) goto LAB_0c96e924;
    if ((cVar18 == '\0') && (uVar7 < uVar11)) goto LAB_0c96e968;
    if (uVar15 != 0xff) goto LAB_0c96e8ba;
    while( true ) {
      pbVar9 = pbVar9 + 1;
      if (pbVar9 == abStack_28) goto LAB_0c96e618;
      uVar15 = uStack_38 & 0xff;
      uVar26 = uStack_34 & 0xff;
      uVar4 = uStack_34 >> 0x10 & 0xff;
      cVar18 = uStack_34._3_1_;
      cVar19 = uStack_38._1_1_;
      cVar16 = uStack_38._2_1_;
      cVar22 = uStack_38._3_1_;
      cVar25 = uStack_34._1_1_;
      if (uVar15 == 0) goto LAB_0c96e8f8;
      if (uStack_38._1_1_ == '\0') goto LAB_0c96e94a;
      if (uStack_38._2_1_ == '\0') {
        uVar15 = 2;
        uVar11 = uVar5;
        goto LAB_0c96e904;
      }
      if (uStack_38._3_1_ == '\0') goto LAB_0c96e950;
      if (uVar26 == 0) {
        uVar15 = 4;
        uVar11 = uVar23;
      }
      else {
        uVar15 = 0xff;
        uVar11 = 0xffff;
      }
LAB_0c96e89e:
      if (cVar25 != '\0') break;
LAB_0c96e8a2:
      if (uVar11 <= uVar24) break;
      if (uVar4 == 0) {
        if (uStack_4c < uVar24) {
LAB_0c96e924:
          if ((cVar18 == '\0') && (uVar7 < uStack_4c)) {
            uVar15 = 7;
          }
          else {
            uVar15 = 6;
          }
        }
        else {
          if (cVar18 == '\0') goto LAB_0c96e962;
LAB_0c96e8b6:
          uVar15 = 5;
        }
      }
      else if (cVar18 == '\0') {
LAB_0c96e962:
        if (uVar24 <= uVar7) goto LAB_0c96e8b6;
LAB_0c96e968:
        uVar15 = 7;
      }
      else {
        uVar15 = 5;
      }
LAB_0c96e8ba:
      *pbVar9 = (byte)uVar15;
      *(undefined1 *)((int)&uStack_38 + uVar15) = 1;
    }
  } while( true );
LAB_0c96e94a:
  uVar15 = 1;
  uVar11 = uVar13;
  goto LAB_0c96e8fc;
LAB_0c96e950:
  uVar15 = 3;
  uVar11 = uVar6;
  goto LAB_0c96e90a;
LAB_0c96e618:
  uVar5 = uVar17 & 4;
  uVar4 = uVar17 & 8;
  uVar6 = uVar17 & 0x10;
  uVar7 = uVar17 & 0x20;
  uVar10 = uVar17 & 0x40;
  uVar13 = uVar17 >> 7;
  if ((uVar17 & 1) == 0) {
    pbVar9 = (byte *)((int)&uStack_34 + 3);
    if ((uVar17 & 2) == 0) {
      pbVar9 = abStack_30;
      uVar23 = 0;
      while( true ) {
        if (uVar5 != 0) {
          while (abStack_30[0] == 2) {
            abStack_48[uVar23] = 2;
            uVar23 = uVar23 + 1 & 0xff;
            if (pbVar9 == abStack_30 + 7) goto LAB_0c96e6a4;
            pbVar9 = pbVar9 + 1;
            abStack_30[0] = *pbVar9;
          }
        }
        if ((((uVar4 != 0) && (abStack_30[0] == 3)) || ((uVar6 != 0 && (abStack_30[0] == 4)))) ||
           ((((uVar7 != 0 && (abStack_30[0] == 5)) || ((uVar10 != 0 && (abStack_30[0] == 6)))) ||
            ((uVar13 != 0 && (abStack_30[0] == 7)))))) {
          abStack_48[uVar23] = abStack_30[0];
          uVar23 = uVar23 + 1 & 0xff;
        }
        if (pbVar9 == abStack_30 + 7) break;
        pbVar9 = pbVar9 + 1;
        abStack_30[0] = *pbVar9;
      }
    }
    else {
      uVar23 = 0;
      do {
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9;
        if ((((bVar1 == 1) || ((uVar5 != 0 && (bVar1 == 2)))) || ((uVar4 != 0 && (bVar1 == 3)))) ||
           (((((uVar6 != 0 && (bVar1 == 4)) || ((uVar7 != 0 && (bVar1 == 5)))) ||
             ((uVar10 != 0 && (bVar1 == 6)))) || ((uVar13 != 0 && (bVar1 == 7)))))) {
          abStack_48[uVar23] = bVar1;
          uVar23 = uVar23 + 1 & 0xff;
        }
      } while (pbVar9 != abStack_30 + 7);
    }
  }
  else {
    uVar23 = 0;
    pbVar9 = (byte *)((int)&uStack_34 + 3);
    do {
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
      if (bVar1 == 0) {
        abStack_48[uVar23] = 0;
        uVar23 = uVar23 + 1 & 0xff;
        if (uVar10 != 0) goto LAB_0c96e806;
      }
      else {
        if ((((((uVar17 & 2) == 0) || (bVar1 != 1)) && ((uVar5 == 0 || (bVar1 != 2)))) &&
            (((uVar4 == 0 || (bVar1 != 3)) && ((uVar6 == 0 || (bVar1 != 4)))))) &&
           (((uVar7 == 0 || (bVar1 != 5)) && ((uVar10 == 0 || (bVar1 != 6)))))) {
LAB_0c96e806:
          if ((uVar13 == 0) || (bVar1 != 7)) goto LAB_0c96e6a0;
        }
        abStack_48[uVar23] = bVar1;
        uVar23 = uVar23 + 1 & 0xff;
      }
LAB_0c96e6a0:
    } while (pbVar9 != abStack_30 + 7);
  }
LAB_0c96e6a4:
  if (uVar23 < 8) {
    uVar4 = uVar23 + 1 & 0xff;
    abStack_48[uVar23] = 8;
  }
  else {
    uVar4 = 8;
  }
  sVar20 = 0x1ec;
  uVar17 = 0;
  pbVar9 = (byte *)((int)&uStack_4c + 3);
  do {
    while( true ) {
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
      if ((uVar17 & 1) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 8;
      }
      FUN_0c9712e4((uVar17 & 0xfe) + 0x100,uVar8);
      if (7 < bVar1) break;
      uVar17 = uVar17 + 1;
      FUN_0c9711dc(sVar20,*(undefined2 *)((uint)bVar1 * 2 + 0x2011c0f8));
      sVar20 = sVar20 + 2;
      if (uVar4 == uVar17) goto LAB_0c96e710;
    }
    uVar17 = uVar17 + 1;
    sVar20 = sVar20 + 2;
  } while (uVar4 != uVar17);
LAB_0c96e710:
  if (pcRam2011c194 == (code *)0x0) {
    return;
  }
  if (((uint)bRam200ebe93 & 1 << sRam2011c1ad) != 0) {
    bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << sRam2011c1ad);
    FUN_0c96fc70();
                    /* WARNING: Could not recover jumptable at 0x0c97122a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011c194)(0,uVar3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c971208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2011c194)(0);
  return;
}


