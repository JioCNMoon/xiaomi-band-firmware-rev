// FUN_0cae7b88 @ 0xcae7b88  (thumb)

void FUN_0cae7b88(uint param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  float fStack_40;
  float afStack_3c [2];
  
  if (iRam2013f1e4 == 0) goto LAB_0cae7b9e;
  uStack_50 = 0;
  iStack_4c = 0;
  bVar2 = *(byte *)(param_1 * 0x88 + iRam2013f1e4 + 0x3ec);
  FUN_0cae749c(param_1,&iStack_4c,&uStack_50);
  iVar4 = iRam2013f1e4;
  iVar14 = (short)param_1 * 0x18 + 0x3a4;
  iVar11 = param_1 * 0x18 + iRam2013f1e4;
  fVar21 = *(float *)(iVar11 + 0x3b0);
  fVar22 = *(float *)(iVar11 + 0x3ac);
  uVar18 = *(int *)(iVar11 + 0x3a8) - *(int *)(iVar11 + 0x3a4);
  if (fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) {
    fVar21 = fVar21 - fVar22;
  }
  else {
    fVar21 = fVar22 - fVar21;
  }
  if ((0x14 < uVar18) ||
     ((((10 < uVar18 &&
        (fVar22 = *(float *)(iVar11 + 0x3b4) - *(float *)(iVar11 + 0x3b8), 1024.0 < fVar22)) &&
       (17000.0 < (float)(longlong)(int)uVar18 * fVar22)) &&
      (-1 < (int)((uint)(fVar22 * 0.5 < fVar21) << 0x1f))))) {
    iVar4 = param_1 * 0x88 + iRam2013f1e4;
    if ((*(char *)(iVar4 + 0x3ed) == '\0') || (bVar2 == 0)) {
LAB_0cae7ea0:
      uVar16 = 1;
    }
    else {
      iVar11 = *(int *)(iVar4 + 0x460) - *(int *)(iVar4 + 0x45c);
      fVar21 = *(float *)(iVar4 + 0x46c) - *(float *)(iVar4 + 0x470);
      if ((*(char *)(iVar4 + 0x3ee) != '\0') &&
         ((*(byte *)(iRam2013f1e4 + 4) != param_1 && (bVar2 < 3)))) {
        *(undefined1 *)(iVar4 + 0x3fa) = 2;
        iVar11 = *(int *)(iVar4 + 0x428) + iVar11;
        *(int *)(iVar4 + 0x428) = iVar11;
        if ((int)((uint)(*(float *)(iVar4 + 0x458) < fVar21) << 0x1f) < 0) {
          *(float *)(iVar4 + 0x458) = fVar21;
        }
        iVar4 = FUN_0cae7388(iStack_4c,iVar11,bVar2);
        if (iVar4 != 0) {
          iVar14 = param_1 * 0x88;
          iVar4 = FUN_0cae72fc(uStack_50,*(undefined4 *)(iRam2013f1e4 + iVar14 + 0x458),bVar2);
          if (iVar4 != 0) {
            FUN_0cae73ec(*(undefined4 *)(iRam2013f1e4 + iVar14 + 0x458),param_1,
                         *(undefined4 *)(iRam2013f1e4 + iVar14 + 0x428),2);
            iVar14 = iRam2013f1e4 + iVar14;
            *(undefined1 *)(iVar14 + 0x3ee) = 0;
            *(char *)(iVar14 + 0x3ec) = *(char *)(iVar14 + 0x3ec) + '\x01';
          }
        }
        goto LAB_0cae7ea0;
      }
      iVar4 = FUN_0cae7388(iStack_4c,uVar18 + iVar11,bVar2);
      if (iVar4 == 0) {
        if (bVar2 == 1) {
          iVar4 = param_1 * 0x88 + iRam2013f1e4;
          *(undefined1 *)(iVar4 + 0x3f0) = 2;
          *(int *)(iVar4 + 0x400) = *(int *)(iVar4 + 0x400) + iVar11;
          if ((int)((uint)(*(float *)(iVar4 + 0x430) < fVar21) << 0x1f) < 0) {
            *(float *)(iVar4 + 0x430) = fVar21;
          }
          FUN_0cae749c(param_1,&iStack_4c,&uStack_50);
        }
        else if (bVar2 == 2) goto LAB_0cae7ef0;
        goto LAB_0cae7ea0;
      }
LAB_0cae7ef0:
      FUN_0cae758c(iRam2013f1e4 + iVar14,param_1 * 0x88 + iRam2013f1e4 + 0x45c);
      iVar14 = param_1 * 0x18 + iRam2013f1e4;
      iVar4 = param_1 * 0x88 + iRam2013f1e4;
      uVar19 = *(undefined4 *)(iVar4 + 0x460);
      uVar6 = *(undefined4 *)(iVar4 + 0x464);
      uVar12 = *(undefined4 *)(iVar4 + 0x468);
      *(undefined4 *)(iVar14 + 0x3a4) = *(undefined4 *)(iVar4 + 0x45c);
      *(undefined4 *)(iVar14 + 0x3a8) = uVar19;
      *(undefined4 *)(iVar14 + 0x3ac) = uVar6;
      *(undefined4 *)(iVar14 + 0x3b0) = uVar12;
      uVar19 = *(undefined4 *)(iVar4 + 0x470);
      *(undefined4 *)(iVar14 + 0x3b4) = *(undefined4 *)(iVar4 + 0x46c);
      *(undefined4 *)(iVar14 + 0x3b8) = uVar19;
      uVar16 = 2;
    }
    iVar4 = iRam2013f1e4;
    iVar14 = param_1 * 0x88 + iRam2013f1e4;
    *(undefined1 *)(iVar14 + 0x3ed) = 0;
    iVar4 = param_1 * 0x18 + iVar4;
    uVar19 = *(undefined4 *)(iVar4 + 0x3a8);
    uVar6 = *(undefined4 *)(iVar4 + 0x3ac);
    uVar12 = *(undefined4 *)(iVar4 + 0x3b0);
    *(undefined4 *)(iVar14 + 0x45c) = *(undefined4 *)(iVar4 + 0x3a4);
    *(undefined4 *)(iVar14 + 0x460) = uVar19;
    *(undefined4 *)(iVar14 + 0x464) = uVar6;
    *(undefined4 *)(iVar14 + 0x468) = uVar12;
    uVar19 = *(undefined4 *)(iVar4 + 0x3b8);
    *(undefined4 *)(iVar14 + 0x46c) = *(undefined4 *)(iVar4 + 0x3b4);
    *(undefined4 *)(iVar14 + 0x470) = uVar19;
  }
  else {
    iVar11 = param_1 * 0x88 + iRam2013f1e4;
    if (*(char *)(iVar11 + 0x3ed) == '\0') {
      if ((*(byte *)(iRam2013f1e4 + 4) == param_1) && (*(char *)(iVar11 + 0x3ee) != '\0')) {
        uVar17 = *(int *)(iVar11 + 0x428) + uVar18;
        iVar4 = FUN_0cae7388(uVar17,iStack_4c,3);
        if (iVar4 == 0) goto LAB_0cae7d84;
        if (((uVar18 * 3 - 1 <= uVar17) && (uVar17 <= uVar18 * 3 + 1)) &&
           (*(char *)(iRam2013f1e4 + 0x5f8) == '\x02')) {
          FUN_0cae76b4(*(undefined1 *)(iRam2013f1e4 + 4));
        }
        iVar4 = param_1 * 0x88 + iRam2013f1e4;
        iVar14 = iRam2013f1e4 + iVar14;
        *(undefined1 *)(iVar4 + 0x3ee) = 0;
        FUN_0cae758c(iVar14,iVar4 + 0x45c);
        *(undefined1 *)(iRam2013f1e4 + 0x5f8) = 0;
      }
      else {
LAB_0cae7d84:
        iVar4 = iRam2013f1e4;
        iVar14 = param_1 * 0x88 + iRam2013f1e4;
        *(undefined1 *)(iRam2013f1e4 + 0x5f8) = 1;
        *(char *)(iVar14 + 0x3ed) = *(char *)(iVar14 + 0x3ed) + '\x01';
        iVar4 = param_1 * 0x18 + iVar4;
        uVar19 = *(undefined4 *)(iVar4 + 0x3a8);
        uVar6 = *(undefined4 *)(iVar4 + 0x3ac);
        uVar12 = *(undefined4 *)(iVar4 + 0x3b0);
        *(undefined4 *)(iVar14 + 0x45c) = *(undefined4 *)(iVar4 + 0x3a4);
        *(undefined4 *)(iVar14 + 0x460) = uVar19;
        *(undefined4 *)(iVar14 + 0x464) = uVar6;
        *(undefined4 *)(iVar14 + 0x468) = uVar12;
        uVar19 = *(undefined4 *)(iVar4 + 0x3b8);
        *(undefined4 *)(iVar14 + 0x46c) = *(undefined4 *)(iVar4 + 0x3b4);
        *(undefined4 *)(iVar14 + 0x470) = uVar19;
      }
      uVar16 = 1;
    }
    else {
      if (*(char *)(iRam2013f1e4 + 0x5f8) == '\x01') {
        *(undefined1 *)(iRam2013f1e4 + 0x5f8) = 2;
      }
      iVar11 = param_1 * 0x88 + iVar4;
      *(undefined1 *)(iVar11 + 0x3ed) = 0;
      FUN_0cae758c(iVar4 + iVar14,iVar11 + 0x45c);
      uVar16 = 2;
    }
  }
  iVar4 = iStack_4c;
  iVar14 = param_1 * 0x88 + iRam2013f1e4;
  if (*(char *)(iVar14 + 0x3ed) == '\0') {
    uVar18 = *(int *)(iVar14 + 0x460) - *(int *)(iVar14 + 0x45c);
    fVar23 = *(float *)(iVar14 + 0x464);
    fVar22 = *(float *)(iVar14 + 0x46c) - *(float *)(iVar14 + 0x470);
    fVar21 = *(float *)(iVar14 + 0x468);
    if (fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) {
      fVar21 = fVar21 - fVar23;
    }
    else {
      fVar21 = fVar23 - fVar21;
    }
    uVar19 = *(undefined4 *)(iRam2013f1e4 + 0x10);
    if (*(byte *)(iRam2013f1e4 + 4) == param_1) {
      iVar14 = iRam2013f1e4 + param_1 * 0x88;
      if (*(char *)(iVar14 + 0x3ee) == '\0') {
        iVar14 = FUN_0cae7388(iStack_4c,uVar18,3);
        if (iVar14 == 0) {
          iVar4 = iRam2013f1e4 + param_1 * 0x88;
LAB_0cae81ca:
          cVar9 = *(char *)(iVar4 + 0x3ee) + '\x01';
          goto LAB_0cae81bc;
        }
LAB_0cae823a:
        FUN_0cae73ec(fVar22,param_1,uVar18,uVar16);
        uVar6 = 1;
      }
      else {
        *(undefined1 *)(iVar14 + 0x3ee) = 0;
        uVar17 = uVar18 + *(int *)(iVar14 + 0x428) >> 1;
        fVar23 = *(float *)(iVar14 + 0x458);
        iVar14 = FUN_0cae7388(iStack_4c,uVar17,3);
        if (iVar14 == 0) {
          iVar14 = FUN_0cae7388(iVar4,uVar18,3);
          if (iVar14 != 0) goto LAB_0cae823a;
          FUN_0cae76b4(param_1);
          if (((int)((uint)(fVar22 * 0.5 < fVar21) << 0x1f) < 0) &&
             (fVar21 != 200.0 && fVar21 < 200.0 == NAN(fVar21))) goto LAB_0cae8014;
          iVar14 = param_1 * 0x88;
          iVar4 = FUN_0cae7388(*(undefined4 *)(iRam2013f1e4 + iVar14 + 0x428),uVar18,1);
          if ((iVar4 == 0) ||
             (iVar4 = FUN_0cae72fc(*(undefined4 *)(iRam2013f1e4 + iVar14 + 0x458),fVar22,1),
             iVar4 == 0)) {
            *(undefined1 *)(param_1 * 0x88 + iRam2013f1e4 + 0x3ec) = 1;
            goto LAB_0cae7d74;
          }
          iVar14 = iRam2013f1e4 + iVar14;
          *(undefined1 *)(iVar14 + 0x3ec) = 2;
LAB_0cae8114:
          FUN_0cae73ec(*(undefined4 *)(iVar14 + 0x458),param_1,*(undefined4 *)(iVar14 + 0x428),
                       *(undefined1 *)(iVar14 + 0x3fa));
          goto LAB_0cae7d74;
        }
        FUN_0cae73ec((fVar23 + fVar22) * 0.5,param_1,uVar17,uVar16);
        uVar6 = 2;
      }
      FUN_0cae76e0(param_1,uVar6,uVar19,iVar4);
    }
    else {
      iVar14 = param_1 * 0x88 + iRam2013f1e4;
      if (*(char *)(iVar14 + 0x3ec) == '\0') {
        if (((-1 < (int)((uint)(fVar22 * 0.5 < fVar21) << 0x1f)) ||
            (fVar21 == 200.0 || fVar21 < 200.0 != NAN(fVar21))) && (uVar18 < 0x33)) {
          iVar4 = param_1 * 0x88 + iRam2013f1e4;
          *(undefined1 *)(iVar4 + 0x3ec) = 1;
          *(undefined2 *)(iVar4 + 0x3ee) = 0;
LAB_0cae7d74:
          FUN_0cae73ec(fVar22,param_1,uVar18,uVar16);
        }
      }
      else {
        if (*(char *)(iVar14 + 0x3ee) == '\0') {
          iVar4 = FUN_0cae7388(iStack_4c,uVar18,bVar2);
          if (((iVar4 == 0) || (iVar4 = FUN_0cae72fc(uStack_50,fVar22,bVar2), iVar4 == 0)) ||
             (((int)((uint)(fVar22 * 0.5 < fVar21) << 0x1f) < 0 &&
              (fVar21 != 200.0 && fVar21 < 200.0 == NAN(fVar21))))) {
            iVar4 = param_1 * 0x88 + iRam2013f1e4;
            goto LAB_0cae81ca;
          }
          FUN_0cae73ec(fVar22,param_1,uVar18,uVar16);
          iVar4 = param_1 * 0x88 + iRam2013f1e4;
          *(char *)(iVar4 + 0x3ec) = *(char *)(iVar4 + 0x3ec) + '\x01';
          cVar9 = '\0';
LAB_0cae81bc:
          *(char *)(iVar4 + 0x3ee) = cVar9;
          goto LAB_0cae8014;
        }
        *(undefined1 *)(iVar14 + 0x3ee) = 0;
        fVar23 = *(float *)(iVar14 + 0x458);
        uVar17 = uVar18 + *(int *)(iVar14 + 0x428) >> 1;
        iVar14 = FUN_0cae7388(iStack_4c,uVar17,bVar2);
        if (iVar14 == 0) {
LAB_0cae803a:
          iVar14 = FUN_0cae7388(iVar4,uVar18,bVar2);
          if ((iVar14 == 0) ||
             ((iVar14 = FUN_0cae72fc(uStack_50,fVar22,bVar2), iVar14 == 0 ||
              (((int)((uint)(fVar22 * 0.5 < fVar21) << 0x1f) < 0 &&
               (fVar21 != 200.0 && fVar21 < 200.0 == NAN(fVar21))))))) {
            iVar4 = FUN_0cae7388(*(undefined4 *)(iRam2013f1e4 + param_1 * 0x88 + 0x428),uVar18,bVar2
                                );
            if ((iVar4 == 0) ||
               (iVar4 = FUN_0cae72fc(*(undefined4 *)(iRam2013f1e4 + param_1 * 0x88 + 0x458),fVar22,
                                     bVar2), iVar4 == 0)) {
              if ((-1 < (int)((uint)(fVar22 * 0.5 < fVar21) << 0x1f)) ||
                 (fVar21 == 200.0 || fVar21 < 200.0 != NAN(fVar21))) {
                iVar4 = param_1 * 0x88 + iRam2013f1e4;
                *(undefined1 *)(iVar4 + 0x3ec) = 1;
                *(undefined1 *)(iVar4 + 0x3ef) = 0;
                goto LAB_0cae7d74;
              }
            }
            else if ((-1 < (int)((uint)(fVar22 * 0.5 < fVar21) << 0x1f)) ||
                    (fVar21 == 200.0 || fVar21 < 200.0 != NAN(fVar21))) {
              iVar14 = param_1 * 0x88 + iRam2013f1e4;
              *(undefined1 *)(iVar14 + 0x3ec) = 2;
              *(undefined1 *)(iVar14 + 0x3ef) = 0;
              goto LAB_0cae8114;
            }
            iVar4 = param_1 * 0x88 + iRam2013f1e4;
            *(undefined1 *)(iVar4 + 0x3ec) = 0;
            *(undefined1 *)(iVar4 + 0x3ef) = 0;
            goto LAB_0cae8014;
          }
          FUN_0cae73ec(fVar22,param_1,uVar18,uVar16);
          iVar14 = param_1 * 0x88 + iRam2013f1e4;
          cVar9 = *(char *)(iVar14 + 0x3ec);
          if ((uint)(iVar4 * 3) >> 2 < *(uint *)(iVar14 + 0x428)) goto LAB_0cae800e;
          cVar9 = cVar9 + '\x01';
        }
        else {
          fVar23 = (fVar23 + fVar22) * 0.5;
          iVar14 = FUN_0cae72fc(uStack_50,fVar23,bVar2);
          if ((iVar14 == 0) ||
             (((int)((uint)(fVar22 * 0.5 < fVar21) << 0x1f) < 0 &&
              (fVar21 != 200.0 && fVar21 < 200.0 == NAN(fVar21))))) goto LAB_0cae803a;
          FUN_0cae73ec(fVar23,param_1,uVar17,*(undefined1 *)(iRam2013f1e4 + param_1 * 0x88 + 0x3fa))
          ;
          FUN_0cae73ec(fVar23,param_1,uVar17,uVar16);
          iVar14 = iRam2013f1e4 + param_1 * 0x88;
          cVar9 = *(char *)(iVar14 + 0x3ec);
LAB_0cae800e:
          cVar9 = cVar9 + '\x02';
        }
        *(char *)(iVar14 + 0x3ec) = cVar9;
      }
    }
LAB_0cae8014:
    iVar4 = param_1 * 0x88 + iRam2013f1e4;
    *(undefined1 *)(iVar4 + 0x3fa) = uVar16;
    *(uint *)(iVar4 + 0x428) = uVar18;
    *(float *)(iVar4 + 0x458) = fVar22;
  }
  iVar4 = iRam2013f1e4;
  if (iRam2013f1e4 == 0) {
LAB_0cae7b9e:
    FUN_0c561638(2,0x2ce1a379,0x2ce1a4a4,1);
    return;
  }
  if (*(char *)(iRam2013f1e4 + 5) != '\0') {
    return;
  }
  uVar18 = 0;
  cVar9 = '\0';
  iVar14 = iRam2013f1e4;
  uVar17 = 0;
  do {
    uVar7 = uVar18 & 0xff;
    if (*(uint *)(iVar14 + 0x42c) < 3) {
      if (*(uint *)(iVar14 + 0x42c) == 0) {
        uVar7 = uVar17;
      }
    }
    else {
      cVar9 = cVar9 + '\x01';
    }
    uVar18 = uVar18 + 1;
    iVar14 = iVar14 + 0x88;
    uVar17 = uVar7;
  } while (uVar18 != 3);
  if (cVar9 == '\x01') {
    iVar14 = param_1 - uVar7;
    if (iVar14 != 0) {
      iVar14 = 1;
    }
  }
  else {
    iVar14 = 1;
  }
  if (*(byte *)(param_1 * 0x88 + iRam2013f1e4 + 0x3ec) < 3) {
    return;
  }
  fVar21 = *(float *)(iRam2013f1e4 + 0x24);
  if (-1 < (int)((uint)(*(float *)(iRam2013f1e4 + 0x24) < 1e+07) << 0x1f)) {
    fVar21 = 1e+07;
  }
  fVar23 = *(float *)(iRam2013f1e4 + 0x28);
  fVar22 = fVar23;
  if (fVar21 == fVar23 || fVar21 < fVar23 != (NAN(fVar21) || NAN(fVar23))) {
    fVar22 = fVar21;
  }
  iVar11 = (uint)(*(float *)(iRam2013f1e4 + 0x2c) < fVar22) << 0x1f;
  uVar18 = (uint)(fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23)));
  if (iVar11 < 0) {
    uVar18 = 2;
  }
  fVar21 = *(float *)(iRam2013f1e4 + 0x2c);
  if (-1 < iVar11) {
    fVar21 = fVar22;
  }
  if (param_1 == uVar18) {
    uVar17 = 0;
    pfVar5 = (float *)(iRam2013f1e4 + 0x24);
    while (((uVar17 & 0xff) == uVar18 || (-1 < (int)((uint)(*pfVar5 * 0.7 < fVar21) << 0x1f)))) {
      uVar17 = uVar17 + 1;
      pfVar5 = pfVar5 + 1;
      if (uVar17 == 3) {
        return;
      }
    }
  }
  if (iVar14 == 0) {
    return;
  }
  bVar2 = *(byte *)(iRam2013f1e4 + 2);
  if (bVar2 == 0) {
LAB_0cae83c2:
    *(char *)(iRam2013f1e4 + 9) = (char)param_1;
    *(char *)(iVar4 + 2) = (char)iVar14;
    return;
  }
  bVar1 = *(byte *)(iRam2013f1e4 + 9);
  uVar18 = (uint)bVar1;
  if (param_1 != uVar18) {
    if (*(byte *)(uVar18 * 0x88 + iRam2013f1e4 + 0x3ec) < 3) goto LAB_0cae83c2;
    *(char *)(iRam2013f1e4 + (uint)bVar2 + 9) = (char)param_1;
    *(byte *)(iVar4 + 2) = bVar2 + 1;
  }
  if (*(byte *)(iVar4 + 2) < 2) {
    return;
  }
  bVar2 = *(byte *)(iVar4 + 10);
  uVar15 = (uint)bVar2;
  iVar14 = uVar18 * 0x88 + iVar4;
  iVar11 = uVar15 * 0x88 + iVar4;
  uVar16 = *(undefined1 *)(iVar11 + 0x3ec);
  uVar7 = (uint)*(byte *)(iVar11 + 0x3ef);
  uVar20 = 0;
  uVar3 = *(undefined1 *)(iVar14 + 0x3ec);
  uVar17 = (uint)*(byte *)(iVar14 + 0x3ef);
  pbVar10 = (byte *)(uVar18 * 0x88 + iVar4 + 0x3ef);
  for (uVar8 = 0; (uVar8 & 0xff) < uVar17; uVar8 = uVar8 + 1) {
    pbVar10 = pbVar10 + 1;
    uVar20 = uVar20 + *pbVar10;
  }
  pbVar10 = (byte *)(uVar15 * 0x88 + iVar4 + 0x3ef);
  uVar13 = 0;
  for (uVar8 = 0; (uVar8 & 0xff) < uVar7; uVar8 = uVar8 + 1) {
    pbVar10 = pbVar10 + 1;
    uVar13 = uVar13 + *pbVar10;
  }
  FUN_0cae749c(uVar18,&uStack_48,&fStack_40);
  FUN_0cae749c(uVar15,&uStack_44,afStack_3c);
  iVar14 = FUN_0cae7388(uStack_48,uStack_44,3);
  iVar4 = iRam2013f1e4;
  if (iVar14 == 0) {
    iVar14 = FUN_0cae7388(uStack_48 >> 1,uStack_44,3);
    iVar4 = iRam2013f1e4;
    if (iVar14 == 0) {
      iVar14 = FUN_0cae7388(uStack_48,uStack_44 >> 1,3);
      iVar4 = iRam2013f1e4;
      if (iVar14 == 0) goto LAB_0cae848e;
      *(undefined1 *)(iRam2013f1e4 + 5) = 1;
      if (((uVar17 * 2 - 1 <= uVar20) &&
          ((0x14 < uStack_48 || (-1 < (int)((uint)(fStack_40 < 500.0) << 0x1f))))) &&
         ((-1 < (int)((uint)((float)uStack_48 * fStack_40 < 20400.0) << 0x1f) ||
          (((-1 < (int)((uint)(fStack_40 + afStack_3c[0] < 1500.0) << 0x1f) ||
            (-1 < (int)((uint)(*(float *)(iVar4 + 0x24) + *(float *)(iVar4 + 0x28) +
                               *(float *)(iVar4 + 0x2c) < 500.0) << 0x1f))) ||
           ((uVar18 == 2 &&
            ((fStack_40 != 500.0 && fStack_40 < 500.0 == NAN(fStack_40) &&
             ((ushort)(*(short *)(iVar4 + 0x20) - 0x321U) < 499)))))))))) goto LAB_0cae8646;
    }
    else {
      *(undefined1 *)(iRam2013f1e4 + 5) = 1;
      if (((uVar13 < uVar7 * 2 - 1) ||
          ((uStack_44 < 0x15 && ((int)((uint)(afStack_3c[0] < 500.0) << 0x1f) < 0)))) ||
         ((((int)((uint)((float)uStack_44 * afStack_3c[0] < 20400.0) << 0x1f) < 0 &&
           (((int)((uint)(afStack_3c[0] + fStack_40 < 1500.0) << 0x1f) < 0 &&
            ((int)((uint)(*(float *)(iVar4 + 0x24) + *(float *)(iVar4 + 0x28) +
                          *(float *)(iVar4 + 0x2c) < 500.0) << 0x1f) < 0)))) &&
          ((uVar15 != 2 ||
           ((afStack_3c[0] == 500.0 || afStack_3c[0] < 500.0 != NAN(afStack_3c[0]) ||
            (0x1f2 < (ushort)(*(short *)(iVar4 + 0x20) - 0x321U))))))))) {
LAB_0cae8646:
        *(byte *)(iVar4 + 4) = bVar1;
        uVar19 = *(undefined4 *)(iVar4 + 0x10);
        uStack_44 = uStack_48;
        goto LAB_0cae848a;
      }
    }
    *(byte *)(iVar4 + 4) = bVar2;
    uVar19 = *(undefined4 *)(iVar4 + 0x10);
    uVar18 = uVar15;
    uVar3 = uVar16;
  }
  else {
    *(undefined1 *)(iRam2013f1e4 + 5) = 1;
    if (((((int)((uint)(fStack_40 < 500.0) << 0x1f) < 0) &&
         ((int)((uint)(afStack_3c[0] < 500.0) << 0x1f) < 0)) && (uStack_48 < 0x15)) &&
       (uStack_44 < 0x15)) goto LAB_0cae848e;
    uVar19 = *(undefined4 *)(iVar4 + 0x10);
    if ((uVar18 == *(byte *)(iVar4 + 3)) ||
       ((uVar15 != *(byte *)(iVar4 + 3) &&
        (fStack_40 != afStack_3c[0] &&
         fStack_40 < afStack_3c[0] == (NAN(fStack_40) || NAN(afStack_3c[0])))))) {
      *(byte *)(iVar4 + 4) = bVar1;
      uStack_44 = uStack_48;
    }
    else {
      *(byte *)(iVar4 + 4) = bVar2;
      uVar18 = uVar15;
      uVar3 = uVar16;
    }
  }
LAB_0cae848a:
  FUN_0cae76e0(uVar18,uVar3,uVar19,uStack_44);
LAB_0cae848e:
  *(undefined1 *)(iRam2013f1e4 + 2) = 0;
  return;
}


