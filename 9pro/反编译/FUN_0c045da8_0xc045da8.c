//  @ 0xc045da8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c045da8(int param_1)

{
  byte *pbVar1;
  short sVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  byte abStack_48 [4];
  undefined1 uStack_44;
  ushort uStack_43;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c5dac33);
    return;
  }
  uStack_38 = FUN_0c043d90();
  piVar11 = *(int **)(*piRam200b3750 + 0xc);
  iVar8 = piVar11[2];
  if ((piVar11[1] != 0) && (bVar20 = *piVar11 != iVar8, iVar8 = piVar11[1], bVar20)) {
    iVar8 = *piVar11;
  }
  uVar12 = 0;
  iVar14 = 0x2370;
  uVar7 = 0;
  uVar5 = 0;
  do {
    iVar16 = 0xb7;
    iVar9 = iVar14 * 3 + iVar8;
    do {
      iVar16 = iVar16 + 1;
      uVar5 = uVar5 + *(byte *)(iVar9 + 0x227);
      uVar7 = uVar7 + *(byte *)(iVar9 + 0x226);
      pbVar1 = (byte *)(iVar9 + 0x225);
      iVar9 = iVar9 + 3;
      uVar12 = uVar12 + *pbVar1;
    } while (iVar16 != 0xdb);
    iVar14 = iVar14 + 0x150;
  } while (iVar14 != 0x52b0);
  bRam200978c6 = (byte)(uVar12 / 0x510);
  bRam200978c4 = (byte)(uVar5 / 0x510);
  bRam200978c5 = (byte)(uVar7 / 0x510);
  bVar4 = func_0x0c3c8a2c();
  uVar7 = (uint)bVar4;
  uVar5 = uVar7;
  if (uVar7 == 0) {
    uVar5 = 1;
  }
  uVar12 = (uint)bRam200978c4;
  uRam200978c7 = (undefined1)uVar5;
  if ((char)bRam200978c4 < '\0') {
    iVar8 = (int)sRam20097950 * (int)(short)(ushort)bRam200978c4 + 0x3f;
    iStack_50 = (sRam20097950 * 0xff + 0x3f) / 0x7f;
    iVar14 = -0x7f;
LAB_0c045e76:
    iStack_50 = iVar8 / iVar14 + iStack_50;
  }
  else {
    iStack_50 = (int)sRam20097950;
    if (uVar12 < 0x30) {
      iVar8 = (uVar12 - 0x2f) * (uVar12 - 0x2f) * iStack_50;
      iVar14 = -0x8a1;
      goto LAB_0c045e76;
    }
  }
  uVar19 = (uint)bRam200978c5;
  iStack_54 = (int)sRam200977c6;
  if ((char)bRam200978c5 < '\0') {
    iStack_54 = (sRam200977c6 * 0xff + 0x3f) / 0x7f +
                ((int)sRam200977c6 * (int)(short)(ushort)bRam200978c5 + 0x3f) / -0x7f;
  }
  else if (uVar19 < 0x30) {
    iStack_54 = (int)((uVar19 - 0x2f) * (uVar19 - 0x2f) * iStack_54) / -0x8a1 + iStack_54;
  }
  uVar18 = (uint)bRam200978c6;
  iStack_58 = (int)sRam200977ba;
  if ((char)bRam200978c6 < '\0') {
    iStack_58 = (sRam200977ba * 0xff + 0x3f) / 0x7f +
                ((int)sRam200977ba * (int)(short)(ushort)bRam200978c6 + 0x3f) / -0x7f;
  }
  else if (uVar18 < 0x30) {
    iStack_58 = (int)((uVar18 - 0x2f) * (uVar18 - 0x2f) * iStack_58) / -0x8a1 + iStack_58;
  }
  iVar8 = (int)sRam200b3f60;
  iVar14 = (int)sRam200b3f5e;
  iVar9 = (int)sRam200b3f5c;
  sVar2 = (short)uVar5;
  if ((int)(uVar5 << 0x18) < 0) {
    iVar8 = (int)(short)((short)((sRam200b3f60 * 0xff + 0x3f) / 0x7f) +
                        (short)(((int)sRam200b3f60 * (int)sVar2 + 0x3f) / -0x7f));
    iVar14 = (int)(short)((short)((sRam200b3f5e * 0xff + 0x3f) / 0x7f) +
                         (short)(((int)sRam200b3f5e * (int)sVar2 + 0x3f) / -0x7f));
    iVar9 = (int)(short)((short)((sRam200b3f5c * 0xff + 0x3f) / 0x7f) +
                        (short)(((int)sRam200b3f5c * (int)sVar2 + 0x3f) / -0x7f));
  }
  else if (uVar7 < 0x30) {
    iVar16 = uVar5 - 0x2f;
    iVar8 = (int)(short)((short)((iVar16 * iVar8 * iVar16) / -0x8a1) + sRam200b3f60);
    iVar14 = (int)(short)((short)((iVar16 * iVar14 * iVar16) / -0x8a1) + sRam200b3f5e);
    iVar9 = (int)(short)((short)((iVar16 * iVar9 * iVar16) / -0x8a1) + sRam200b3f5c);
  }
  uVar15 = ((int)((iVar8 + uVar5) * 0x400) / (int)uVar5) *
           (iRam200978b8 * ((uVar12 * (iStack_50 + uVar12) * 0x400) / 0xfe01) + 0x200 >> 10) + 0x200
           >> 10;
  uVar12 = ((int)((iVar14 + uVar5) * 0x400) / (int)uVar5) *
           (iRam200978bc * ((uVar19 * (iStack_54 + uVar19) * 0x400) / 0xfe01) + 0x200 >> 10) + 0x200
           >> 10;
  uVar19 = uVar15 + uVar12;
  uVar18 = ((int)((iVar9 + uVar5) * 0x400) / (int)uVar5) *
           (((uVar18 * (iStack_58 + uVar18) * 0x400) / 0xfe01) * iRam200978c0 + 0x200 >> 10) + 0x200
           >> 10;
  uVar10 = (uint)((int)sVar2 * (int)sVar2 * 0x400) / 0xfe01;
  lVar3 = (ulonglong)(uVar19 + uVar18) * (ulonglong)uVar10;
  if (uVar7 < 0x3f) {
    iVar8 = 0x7f;
  }
  else if (uVar7 < 100) {
    iVar8 = (int)((uVar5 - 0x3f) * 0x3f) / -0x25 + 0x7f;
  }
  else {
    iVar8 = 0x3f;
  }
  uRam200978c8 = (((uint)lVar3 >> 10 |
                  (uVar10 * ((uint)CARRY4(uVar15,uVar12) + (uint)CARRY4(uVar19,uVar18)) +
                  (int)((ulonglong)lVar3 >> 0x20)) * 0x400000) * iVar8) / 0x3f;
  uStack_44 = 0;
  uStack_43 = 0;
  uStack_41 = 0;
  uStack_40 = 0;
  uStack_3f = 0;
  uStack_3e = 0;
  uStack_3c = 0;
  abStack_48[0] = 0;
  monkey_create(0x31,abStack_48,1);
  abStack_48[0] = abStack_48[0] | 2;
  func_0x0c47d5e8(0x31);
  iVar8 = monkey_create(1,&uStack_44,0xc);
  if (iVar8 == 0) {
    uRam200b3efc = (uint)uStack_43;
    uRam200b3f00 = (uint)CONCAT11(uStack_40,uStack_41);
    uRam200b3f04 = uStack_3e;
    sRam200b3f06 = (short)uStack_3c;
    uRam200b3f08 = uStack_3c._2_2_;
  }
  abStack_48[0] = 0;
  monkey_create(0x31,abStack_48,1);
  abStack_48[0] = abStack_48[0] & 0xfd;
  func_0x0c47d5e8(0x31);
  uVar12 = uRam200b3f0c;
  uVar7 = uRam200b3efc;
  uVar5 = uRam200b3ee8;
  uVar19 = (uint)uRam200b3f08;
  if ((uRam200b3f20 == 2) && (uRam200b3f1c == 0)) {
    uRam200b3ed4 = uRam200b3f1c;
    uRam200b3ed8 = uRam200b3f1c;
    uRam200b3ed0 = uRam200b3f1c;
    uRam200b3edc = uRam200b3f1c;
    uRam200b3eec = uRam200b3f1c;
  }
  if ((uRam200b3efc == 0) && (sRam200b3f06 == 0 && uVar19 == 0)) {
    cRam200b3f40 = '\0';
    uRam200b3738 = uRam200b3efc;
    goto LAB_0c04613a;
  }
  uRam200b3f20 = uRam200b3f20 + 1;
  if (uRam200b3f20 < 3) goto LAB_0c04613a;
  uRam200b3f1c = uRam200b3f1c + 1;
  if (uRam200b3ed4 == 0) {
    uRam200b3ed4 = uRam200b3efc;
  }
  uVar18 = uRam200b3ed4;
  if (uRam200b3ed8 == 0) {
    uRam200b3ed8 = uRam200b3ed4;
  }
  if (uRam200b3ed0 == 0) {
    uRam200b3ed0 = uRam200b3efc;
  }
  iVar8 = uRam200b3ed8 - uRam200b3efc;
  iVar14 = uRam200b3ed4 - uRam200b3efc;
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  if (iVar14 < 0) {
    iVar14 = -iVar14;
  }
  uRam200b3ed4 = uRam200b3efc;
  if (iVar8 < iVar14) {
    iVar8 = iVar14;
  }
  uRam200b3ed8 = uVar18;
  uRam200b3ee8 = uRam200b3ee4;
  if (iVar8 < 0x1389) {
    iVar8 = uRam200b3ee4 - uVar19;
    iVar14 = uVar5 - uVar19;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    if (iVar8 < iVar14) {
      iVar8 = iVar14;
    }
    if ((5000 < iVar8) || (cRam200b3f24 == '\x01')) goto LAB_0c0462dc;
  }
  else {
LAB_0c0462dc:
    uRam200b3f1c = 1;
    uRam200b3eec = 0;
    uRam200b3edc = 0;
    cRam200b3f24 = '\0';
  }
  uVar15 = uRam200b3efc - uRam200b3ed0;
  uVar10 = (uint)uRam200977b8;
  uVar5 = uRam200b3efc;
  if (((((int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) < 0x28) && (uVar10 == 1)) &&
      (uRam200b3efc != 0)) &&
     (((int)((uRam200b3ecc - uRam200b3704) + 0x3b) < 0 == SCARRY4(uRam200b3ecc - uRam200b3704,0x3b)
      && (0x14 < uRam200b3f1c)))) {
    iVar8 = uVar15 + uRam200b3ed0 * 0x20;
    iVar14 = iVar8 + 0x10;
    if (iVar14 < 0) {
      iVar14 = iVar8 + 0x2f;
    }
    uVar5 = iVar14 >> 5;
  }
  uRam200b3eec = uRam200b3eec + uVar19;
  if (uRam200b3f1c < 0x21) {
    uRam200b3ee0 = uRam200b3eec / uRam200b3f1c;
  }
  if ((uRam200b3f1c & 0x1f) == 0) {
    if ((int)uRam200b3eec < 0) {
      uRam200b3eec = uRam200b3eec + 0x1f;
    }
    uRam200b3ee0 = (int)uRam200b3eec >> 5;
    uRam200b3eec = 0;
  }
  if (uVar10 == 1) {
    uRam200b36f8 = uVar5 - uRam200b3704;
    uRam200b3710 = 0;
    if ((int)(uRam200b3ee0 + 100) < (int)uRam200b3730) {
      if (uRam200b3730 == 0x4f8) {
        uRam200b3730 = uRam200b3ee0;
      }
      else {
        uRam200b3730 = 0x4f8;
      }
    }
    iRam200b3724 = uRam200b3ee0 - uRam200b3730;
    uVar17 = uRam200b36f8 + 10;
    iVar8 = uRam200b3ed0 - uRam200b3704;
    uVar15 = uVar5;
    if ((((int)uVar17 < (int)uRam20097884) && (-15000 < (int)uRam200b36f8)) &&
       ((10 < uRam200b3f1c &&
        ((((uVar5 - uRam200b3ed0) + 2 < 5 && ((iRam200b36f4 - iVar8) + 2U < 5)) &&
         (uRam200978c8 < 10)))))) {
      uVar13 = uVar5;
      if ((int)uVar17 < 10) {
        uVar13 = 100;
      }
      uRam20097884 = uVar17;
      if (uVar17 == 9 || (int)(uRam200b36f8 + 1) < 0 != SBORROW4(uVar17,9)) {
        uRam20097884 = uVar13;
      }
      uRam200b3704 = uVar5;
      if (iRam200b3724 + 5 < iRam20097888) {
        uRam200b3730 = uRam200b3ee0;
        iRam20097888 = iRam200b3724 + 5;
      }
    }
  }
  else {
    if (uVar10 == 8) {
      piVar11 = (int *)0x200b370c;
    }
    else if (uVar10 == 0x40) {
      piVar11 = (int *)0x200b36fc;
    }
    else {
      piVar11 = (int *)0x200b3700;
    }
    uRam200b36f8 = uVar5 - *piVar11;
    iVar8 = iRam200b36f4;
    uVar15 = uRam200b3ed0;
  }
  uRam200b3ed0 = uVar15;
  iRam200b36f4 = iVar8;
  uVar15 = (uint)uRam20097944;
  if (uVar15 == 1) {
    if (uVar10 != 1) {
      puVar6 = &uRam200b3730;
      goto LAB_0c04643c;
    }
  }
  else {
    if (uVar15 == 8) {
      puVar6 = (uint *)0x200b3734;
    }
    else if (uVar15 == 0x40) {
      puVar6 = (uint *)0x200b3728;
    }
    else {
      if (uVar15 != 0x100) goto LAB_0c046442;
      puVar6 = (uint *)0x200b372c;
    }
LAB_0c04643c:
    uRam200b3710 = 0;
    iRam200b3724 = uRam200b3ee0 - *puVar6;
  }
LAB_0c046442:
  if (iRam200b3724 < 1) {
    iRam20097948 = iRam200978cc;
  }
  else {
    iRam2009794c = ((int)(uVar10 * uRam200b36f8 * 0x100) / iRam200b3724) / (int)uVar15;
  }
  if (((uVar10 == 0x40) || (uVar10 == 0x100)) &&
     ((60000 < (int)uRam200b3efc || (uRam200b3efc == 0)))) {
    iRam20097948 = iRam200978d4;
    uRam200b3738 = 60000;
  }
  else {
    uRam200b3738 = uRam200b36f8;
    if ((int)uRam200b36f8 < 300) {
      if (uVar10 == 1) {
        if ((int)uRam20097884 < (int)uRam200b36f8) {
          uRam200b3738 = uRam200b36f8 - uRam20097884;
          iRam20097948 = iRam200978cc;
          goto LAB_0c04647e;
        }
      }
      else if ((199 < (int)uRam200b36f8) || (-1 < (int)uRam200b36f8)) goto LAB_0c0465c4;
      uRam200b3738 = 0;
    }
    else if ((99 < iRam200b3724) || (iRam20097948 = iRam200978cc, uVar10 != 1)) {
LAB_0c0465c4:
      iRam20097948 = iRam200978cc;
      if ((iRam2009794c <= iRam200977bc) && ((2000 < iRam200b3724 || (uVar15 != 1)))) {
        if (iRam200977c0 < iRam2009794c) {
          iRam20097948 = ((iRam2009794c - iRam200977bc) * (iRam200978d0 - iRam200978cc)) /
                         (iRam200977c0 - iRam200977bc) + iRam200978cc;
          if (sRam200b3754 != 0) {
            uRam200b3738 = (int)(iRam200978cc * uRam200b36f8) /
                           (int)(short)((short)iRam200978cc +
                                       (short)(((0xe1 - iRam200978cc) *
                                               (iRam2009794c - iRam200977bc)) /
                                              (iRam200977c0 - iRam200977bc)));
          }
        }
        else {
          iVar8 = 0x18c3d80 / iRam200977b4;
          if (iRam200977ac < iRam2009794c) {
            iRam20097948 = iRam200978d0;
            if ((sRam200b3754 != 0) &&
               (uRam200b3738 = (int)(iRam200978cc * uRam200b36f8) / 0xe1,
               iVar14 = uRam200b36f8 * uVar10 + iVar8 * -0x40,
               iVar14 != 0 && iVar14 < 0 == SBORROW4(uRam200b36f8 * uVar10,iVar8 * 0x40))) {
              if (((int)uRam200b36f8 < (iVar8 * 0x69) / 100) && (uVar10 == 0x40)) {
                iVar9 = (int)((iRam20097880 - iRam200978d0) * (uRam200b36f8 - iVar8)) /
                        (iVar8 / 0x14) + iRam200978d0;
LAB_0c0466c2:
                iRam20097948 = iVar9;
              }
              else {
                iRam20097948 = iRam20097880;
              }
            }
          }
          else if (iRam200977b0 < iRam2009794c) {
            iRam20097948 = ((iRam200978d4 - iRam20097880) * (iRam2009794c - iRam200977ac)) /
                           (iRam200977b0 - iRam200977ac) + iRam20097880;
            if ((sRam200b3754 != 0) &&
               (uRam200b3738 = (int)(iRam200978cc * uRam200b36f8) / 0xe1,
               iVar14 = uVar10 * uRam200b36f8 + iVar8 * -0x40, iRam20097948 = iRam200978d0,
               iVar14 != 0 && iVar14 < 0 == SBORROW4(uVar10 * uRam200b36f8,iVar8 * 0x40))) {
              iRam20097948 = iRam20097880;
            }
          }
          else {
            iRam20097948 = iRam200978d4;
            if (sRam200b3754 != 0) {
              uRam200b3738 = (int)(uRam200b36f8 * iRam200978cc) / 0xe1;
              iRam20097948 = iRam200978d0;
              iVar14 = uVar10 * uRam200b36f8 + iVar8 * -0x40;
              iVar9 = iRam20097880;
              if (iVar14 != 0 && iVar14 < 0 == SBORROW4(uVar10 * uRam200b36f8,iVar8 * 0x40))
              goto LAB_0c0466c2;
            }
          }
        }
      }
    }
  }
LAB_0c04647e:
  uVar18 = uRam200b3efc - uVar18;
  if (uRam200b3738 == uRam200b3744) {
    if (uRam200b3f1c < 4) goto LAB_0c0464a8;
LAB_0c0468ac:
    bVar20 = true;
LAB_0c0467d6:
    uRam200b3738 = uRam200b3744 * 0xf + uRam200b3738 + 8 >> 4;
  }
  else {
    uVar17 = uRam200b3738 - uRam200b3744;
    if ((uVar17 < 0x801) && (3 < uRam200b3f1c)) {
      if (uVar17 < 0x181) {
        if (uVar17 < 0x100) goto LAB_0c0468ac;
      }
      else if (uVar18 + 0x7f < 0xff) goto LAB_0c0464a8;
      if (uRam200b3738 < uRam200b3744) {
        bVar20 = true;
      }
      else {
        bVar20 = false;
      }
      goto LAB_0c0467d6;
    }
LAB_0c0464a8:
    bVar20 = false;
  }
  uRam200b3744 = uRam200b3738;
  uVar17 = uVar10 * uRam200b3738;
  if ((int)uVar17 < 0) {
    uVar17 = 0;
  }
  if (uRam200978c8 == uRam200b3f4c) {
LAB_0c0468b2:
    if (uRam200978c8 < uVar17) {
      iRam200b3740 = uVar17 - uRam200978c8;
    }
    else {
      iRam200b3740 = 0;
    }
  }
  else {
    if ((int)uVar18 < 0) {
      uVar18 = -uVar18;
    }
    if ((uRam200978c8 - uRam200b3f4c <= uVar18) || (uRam200b3f1c < 4)) goto LAB_0c0468b2;
  }
  uRam200b3f4c = uRam200978c8;
  if ((bVar20) || (uRam200b3f54 = uRam200b3f58, uRam200b3f1c < 4)) {
    uRam200b3f54 = (iRam200977b4 * (((iRam200b3740 * 0x23) / iRam20097940) / iRam20097948)) / 0x9c4;
    if (uRam200b3f54 == uRam200b3f58) {
      if (uRam200b3f58 < 0xf) {
LAB_0c0468c4:
        uRam200b3f54 = uRam200b3f54 * 0xf + uRam200b3f58 + 8 >> 4;
      }
      else {
LAB_0c0469f8:
        uRam200b3f54 = uRam200b3f58 * 3 + 2 + uRam200b3f54 >> 2;
      }
    }
    else if (uRam200b3f54 - uRam200b3f58 < 0x19) {
      if (0xe < uRam200b3f54) goto LAB_0c0469f8;
      if (9 < uRam200b3f54 - uRam200b3f58) goto LAB_0c046a08;
      if (uRam200b3f54 <= uRam200b3f58) goto LAB_0c0468c4;
      uRam200b3f54 = uRam200b3f58 * 0xf + 8 + uRam200b3f54 >> 4;
    }
    else if ((uRam200b3f54 < 0x32) && (2 < uRam200b3f1c)) {
      if (0xe < uRam200b3f54) goto LAB_0c0469f8;
LAB_0c046a08:
      uRam200b3f54 = uRam200b3f54 * 3 + uRam200b3f58 + 2 >> 2;
    }
  }
  uRam200b3f58 = uRam200b3f54;
  uRam200b3f10 = uRam200b3f0c;
  uRam200b3f0c = uRam200b3f54;
  cRam200b3f40 = '\x01';
  if (uRam200b3efc < 0xc351) {
    if (3999 < uRam200b3efc) {
LAB_0c046978:
      bVar20 = false;
      goto LAB_0c0468f6;
    }
    if (uVar10 == 0x100) {
      if (999 < (int)uRam200b36f8) goto LAB_0c0468f0;
LAB_0c04689e:
      uRam200b36f0 = 2;
    }
    else {
      if (uVar10 == 0x40) {
        if (999 < (int)uRam200b36f8) goto LAB_0c04689e;
      }
      else if (uVar10 != 8) {
        uRam200b36f0 = 3;
        goto LAB_0c046978;
      }
      uRam200b36f0 = 3;
    }
LAB_0c046940:
    bVar20 = true;
  }
  else {
    if (uVar10 == 1) goto LAB_0c04689e;
    if (uVar10 == 8) {
LAB_0c0468f0:
      bVar20 = true;
      uRam200b36f0 = 1;
    }
    else {
      bVar20 = false;
      uRam200b36f0 = 0;
      if (uVar10 == 0x40) goto LAB_0c046940;
    }
  }
LAB_0c0468f6:
  iRam200b373c = iRam200b3740;
  uRam200b3ecc = uVar5;
  uRam200b3ee4 = uVar19;
  if (uVar19 < 0xc351) {
    if (uVar19 < 4000) {
      if (uVar15 == 0x100) goto LAB_0c046980;
      if (uVar15 != 0x40) {
        uRam200b36f1 = 3;
        bVar21 = uVar15 == 8;
        goto LAB_0c04698a;
      }
      goto LAB_0c046904;
    }
LAB_0c046990:
    if (!bVar20) goto LAB_0c04613a;
  }
  else if (uVar15 == 1) {
LAB_0c046904:
    uRam200b36f1 = 2;
  }
  else if (uVar15 == 8) {
LAB_0c046980:
    uRam200b36f1 = 1;
  }
  else {
    uRam200b36f1 = 0;
    bVar21 = uVar15 == 0x40;
LAB_0c04698a:
    if (!bVar21) goto LAB_0c046990;
  }
  cRam200b3f40 = '\0';
  monkey_update_uinput(uRam200b36f0,uRam200b36f1);
  if (uVar7 == 0xffff) {
    uRam200b3f20 = 2;
  }
  else {
    uRam200b3f20 = 1;
  }
  uRam200b3f1c = 0;
  uRam200b3eec = 0;
  uRam200b3edc = 0;
LAB_0c04613a:
  fStack_30 = (float)uRam200b3f0c;
  func_0x0c06b0e8(6,0x2c5dac49,cRam200b3f40);
  if (cRam200b3f40 == '\0') {
    func_0x0c06b0e8(6,0x2c5dac67);
    if (*(char *)(param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = 1000;
  }
  else {
    uStack_2c = 0;
    if (cRam200b3f70 == '\0') {
      fRam200b3f50 = fStack_30;
      cRam200b3f49 = 'Z';
    }
    else {
      if (cRam200b3f49 == 'Z') {
        fStack_30 = fRam200b3f50;
      }
      if (cRam200b3f70 == '\x02') {
        cRam200b3f70 = '\0';
      }
    }
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_38,0x10);
    if (*(char *)(param_1 + 0x24) == '\0') {
      return;
    }
    uVar5 = *(uint *)(param_1 + 0x28) / 100;
  }
  dots_sample(1,param_1 + 0x30,&UNK_0c0c5da9,param_1,uVar5,0);
  return;
}


