// FUN_0c4a4d60 @ 0xc4a4d60  (thumb)

void FUN_0c4a4d60(void)

{
  float fVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_48;
  float fStack_44;
  int iStack_40;
  float afStack_3c [2];
  
  func_0x0c434bf8();
  fVar19 = 1e+06;
  uRamd0350028 = 0x2200012;
  uRamd035002c = 7;
  fStack_44 = 1e+06;
  iVar9 = -200;
  iVar15 = 0;
  iStack_48 = 0;
  do {
    fVar16 = (float)FUN_0c4a48f4(0xd0350250,0,(int)(short)iVar9,1);
    iVar5 = (uint)(fVar16 < fVar19) << 0x1f;
    if (iVar5 < 0) {
      iVar15 = iVar9;
      iStack_48 = iVar9;
    }
    iVar9 = iVar9 + 0x32;
    if (iVar5 < 0) {
      fVar19 = fVar16;
      fStack_44 = fVar16;
    }
  } while (iVar9 != 0xfa);
  sVar3 = FUN_0c4a4c5c(iVar15,0,&iStack_48,&fStack_44);
  if (fStack_44 == 10.0 || fStack_44 < 10.0 != NAN(fStack_44)) {
    iVar9 = 0;
  }
  else {
    iVar10 = -200;
    fVar19 = 1e+06;
    iVar9 = 0;
    iVar5 = (int)sVar3;
    do {
      fVar16 = (float)FUN_0c4a48f4(0xd0350250,(int)(short)iVar10,iVar5,1);
      iVar11 = (uint)(fVar16 < fVar19) << 0x1f;
      if (iVar11 < 0) {
        iVar9 = iVar10;
      }
      iVar10 = iVar10 + 0x32;
      if (iVar11 < 0) {
        fVar19 = fVar16;
        fStack_44 = fVar16;
      }
    } while (iVar10 != 0xfa);
    iVar10 = iVar9 + -0x32;
    fVar16 = (float)FUN_0c4a48f4(0xd0350250,(int)(short)iVar10,iVar5,1);
    iVar11 = iVar9 + 0x32;
    fVar19 = (float)FUN_0c4a48f4(0xd0350250,(int)(short)iVar11,iVar5,1);
    do {
      iVar4 = iVar10 + iVar11;
      fVar17 = (float)FUN_0c4a48f4(0xd0350250,(iVar4 - (iVar4 >> 0x1f)) * 0x8000 >> 0x10);
      fVar18 = fVar19;
      if (fVar16 == fVar19 || fVar16 < fVar19 != (NAN(fVar16) || NAN(fVar19))) {
        fVar18 = fVar16;
      }
      fVar1 = fVar17;
      iVar14 = iVar4 / 2;
      iVar13 = iVar11;
      if (fVar16 == fVar19 || fVar16 < fVar19 != (NAN(fVar16) || NAN(fVar19))) {
        fVar1 = fVar16;
        iVar14 = iVar10;
        iVar11 = iVar4 / 2;
        iVar13 = iVar10;
        fVar19 = fVar17;
      }
      iVar10 = iVar14;
      fVar16 = fVar1;
      if (fStack_44 != fVar18 && fStack_44 < fVar18 == (NAN(fStack_44) || NAN(fVar18))) {
        iVar9 = iVar13;
      }
      if (fStack_44 != fVar18 && fStack_44 < fVar18 == (NAN(fStack_44) || NAN(fVar18))) {
        fStack_44 = fVar18;
      }
    } while (2 < (iVar10 - iVar11) + 1U);
    fVar18 = fVar19;
    if (fVar16 == fVar19 || fVar16 < fVar19 != (NAN(fVar16) || NAN(fVar19))) {
      fVar18 = fVar16;
    }
    if (fVar16 == fVar19 || fVar16 < fVar19 != (NAN(fVar16) || NAN(fVar19))) {
      iVar11 = iVar10;
    }
    if ((fStack_44 != fVar18 && fStack_44 < fVar18 == (NAN(fStack_44) || NAN(fVar18))) ||
       ((iVar11 != iVar9 &&
        (fStack_44 = (float)FUN_0c4a48f4(0xd0350250,(int)(short)iVar9,iVar5,3),
        (int)((uint)(fVar18 < fStack_44) << 0x1f) < 0)))) {
      iVar9 = iVar11;
      fStack_44 = fVar18;
    }
    if (fStack_44 != 10.0 && fStack_44 < 10.0 == NAN(fStack_44)) {
      sVar3 = FUN_0c4a4c5c(iVar15,iVar9,&iStack_48,&fStack_44);
    }
  }
  FUN_0c4a48f4(0xd0350250,(int)(short)iVar9,(int)sVar3,1);
  iVar9 = 0;
  iVar15 = -0x7ff5fff3;
  uVar12 = 0xd0310034;
  uRamd035002c = 3;
  while( true ) {
    afStack_3c[0] = 1e+06;
    iVar10 = -200;
    iVar5 = 0;
    fVar19 = 1e+06;
    iStack_40 = 0;
    do {
      fVar16 = (float)FUN_0c4a4a24(uVar12,(int)(short)iVar10,0,1,iVar15);
      iVar11 = (uint)(fVar16 < fVar19) << 0x1f;
      if (iVar11 < 0) {
        iVar5 = iVar10;
        iStack_40 = iVar10;
      }
      iVar10 = iVar10 + 0x32;
      if (iVar11 < 0) {
        fVar19 = fVar16;
        afStack_3c[0] = fVar16;
      }
    } while (iVar10 != 0xfa);
    iVar10 = iVar15;
    sVar3 = FUN_0c4a4b50(uVar12,iVar5,0,&iStack_40,afStack_3c,iVar15);
    if (afStack_3c[0] == 10.0 || afStack_3c[0] < 10.0 != NAN(afStack_3c[0])) {
      iVar11 = 0;
    }
    else {
      iVar13 = -200;
      iVar11 = 0;
      fVar19 = 1e+06;
      iVar4 = (int)sVar3;
      do {
        fVar16 = (float)FUN_0c4a4a24(uVar12,iVar4,(int)(short)iVar13,1,iVar15);
        iVar14 = (uint)(fVar16 < fVar19) << 0x1f;
        if (iVar14 < 0) {
          iVar11 = iVar13;
        }
        iVar13 = iVar13 + 0x32;
        if (iVar14 < 0) {
          fVar19 = fVar16;
          afStack_3c[0] = fVar16;
        }
      } while (iVar13 != 0xfa);
      iVar13 = iVar11 + -0x32;
      fVar16 = (float)FUN_0c4a4a24(uVar12,iVar4,(int)(short)iVar13,2,iVar15);
      iVar14 = iVar11 + 0x32;
      fVar19 = (float)FUN_0c4a4a24(uVar12,iVar4,(int)(short)iVar14,2,iVar15);
      do {
        iVar6 = iVar13 + iVar14;
        iVar7 = iVar6 / 2;
        if ((iVar13 - iVar14) + 7U < 0xf) {
          uVar8 = 4;
        }
        else {
          uVar8 = 2;
        }
        fVar17 = (float)FUN_0c4a4a24(uVar12,iVar4,(iVar6 - (iVar6 >> 0x1f)) * 0x8000 >> 0x10,uVar8,
                                     iVar15,iVar10,iVar7,iVar4);
        fVar18 = fVar19;
        if (fVar16 == fVar19 || fVar16 < fVar19 != (NAN(fVar16) || NAN(fVar19))) {
          fVar18 = fVar16;
        }
        fVar1 = fVar17;
        iVar2 = iVar7;
        iVar6 = iVar14;
        if (fVar16 == fVar19 || fVar16 < fVar19 != (NAN(fVar16) || NAN(fVar19))) {
          fVar1 = fVar16;
          iVar2 = iVar13;
          iVar6 = iVar13;
          iVar14 = iVar7;
          fVar19 = fVar17;
        }
        iVar13 = iVar2;
        fVar16 = fVar1;
        if (afStack_3c[0] != fVar18 && afStack_3c[0] < fVar18 == (NAN(afStack_3c[0]) || NAN(fVar18))
           ) {
          iVar11 = iVar6;
        }
        if (afStack_3c[0] != fVar18 && afStack_3c[0] < fVar18 == (NAN(afStack_3c[0]) || NAN(fVar18))
           ) {
          afStack_3c[0] = fVar18;
        }
      } while (2 < (iVar13 - iVar14) + 1U);
      fVar18 = fVar19;
      if (fVar16 == fVar19 || fVar16 < fVar19 != (NAN(fVar16) || NAN(fVar19))) {
        fVar18 = fVar16;
      }
      if (fVar16 == fVar19 || fVar16 < fVar19 != (NAN(fVar16) || NAN(fVar19))) {
        iVar14 = iVar13;
      }
      if ((afStack_3c[0] != fVar18 && afStack_3c[0] < fVar18 == (NAN(afStack_3c[0]) || NAN(fVar18)))
         || ((iVar14 != iVar11 &&
             (afStack_3c[0] = (float)FUN_0c4a48f4(uVar12,iVar4,(int)(short)iVar11,3),
             (int)((uint)(fVar18 < afStack_3c[0]) << 0x1f) < 0)))) {
        iVar11 = iVar14;
        afStack_3c[0] = fVar18;
      }
      if (afStack_3c[0] != 10.0 && afStack_3c[0] < 10.0 == NAN(afStack_3c[0])) {
        sVar3 = FUN_0c4a4b50(uVar12,iVar5,iVar11,&iStack_40,afStack_3c,iVar15);
      }
    }
    FUN_0c4a4a24(uVar12,(int)sVar3,(int)(short)iVar11,1,iVar15);
    if (iVar9 == 0) {
      iVar15 = 0x19;
      iVar5 = 0;
    }
    else if (iVar9 == 1) {
      iVar15 = 0x33;
      iVar5 = 0x1a;
    }
    else {
      iVar15 = 0x4e;
      iVar5 = 0x34;
    }
    for (; iVar5 <= iVar15; iVar5 = iVar5 + 1) {
      FUN_0c4a488c(iVar5 * 4 + -0x2fcf0000,(int)sVar3,(int)(short)iVar11);
    }
    iVar9 = iVar9 + 1;
    if (iVar9 == 3) break;
    if (iVar9 == 1) {
      iVar15 = -0x7ff5ffd9;
    }
    uVar12 = 0xd031009c;
    if (iVar9 != 1) {
      iVar15 = -0x7ff5ffbf;
      uVar12 = 0xd0310104;
    }
  }
  fRamd0350250 = (float)((uint)fRamd0350250 & 0x7fffffff | 0x80000000);
  afStack_3c[0] = fRamd0350250;
  func_0x0c434bf8();
  return;
}


