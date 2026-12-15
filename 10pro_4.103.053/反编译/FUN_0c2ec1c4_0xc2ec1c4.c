// FUN_0c2ec1c4 @ 0xc2ec1c4  (thumb)

undefined4 FUN_0c2ec1c4(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  longlong lVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  short *psVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  char cVar26;
  uint uVar27;
  undefined4 uVar28;
  bool bVar29;
  bool bVar30;
  int iStack_78;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar26 = *(char *)(param_1 + 0xc);
  iStack_68 = 0;
  if ((cVar26 != '\0') && (param_1[0x86] == 0)) {
    return 8;
  }
  uVar28 = *param_1;
  puVar24 = *(undefined4 **)param_1[0x87];
  if (puVar24 == (undefined4 *)0x0) {
    ((int *)param_1[0x87])[1] = (int)&UNK_0c2e3ab9;
    puVar24 = (undefined4 *)param_1[0x87];
    uVar15 = FUN_0c2de024(uVar28,0x228,&iStack_68);
    *puVar24 = uVar15;
    if (iStack_68 != 0) {
      return 0x40;
    }
    puVar24 = *(undefined4 **)param_1[0x87];
    *puVar24 = uVar28;
    if (cVar26 == '\0') {
      puVar24[0x89] = *(undefined4 *)(param_1[0x85] + 0xc10);
    }
    puVar24[0x2a] = puVar24 + 1;
    puVar24[0x29] = uVar28;
    puVar24[0x24] = &UNK_0c2e5ea9;
    puVar24[0x25] = &UNK_0c2e51d1;
    puVar24[0x27] = &UNK_0c2e5315;
    puVar24[0x26] = 0;
    puVar24[0x28] = 0;
    puVar24[0x2b] = 0;
  }
  puVar24[0x2b] = param_1;
  puVar24[0x2c] = param_1;
  iVar10 = param_1[1];
  uStack_50 = 0;
  iVar20 = *(int *)(iVar10 + 0x60);
  cVar6 = *(char *)(*(int *)(iVar10 + 0x80) + 0x38);
  cVar2 = *(char *)(iVar20 + 0x20);
  iStack_48 = param_2;
  if (param_2 != 0) {
    iStack_48 = param_2 + param_3;
  }
  iVar14 = param_1[2];
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  cVar3 = *(char *)(iVar14 + 0xa1);
  if (*(char *)(iVar14 + 0xa0) == '\0') {
    iStack_40 = 0x400;
    iStack_34 = 0x400;
    uVar13 = 0;
    if (cVar26 == '\0') {
      uVar13 = *(undefined1 *)(iVar10 + 0x2dc);
    }
    uVar15 = 0;
    uVar28 = 2;
    *(undefined1 *)((int)puVar24 + 9) = uVar13;
    *(char *)(puVar24 + 2) = cVar26;
  }
  else {
    iStack_40 = *(int *)(iVar14 + 0xa4) + 0x20;
    if (iStack_40 < 0) {
      iStack_40 = *(int *)(iVar14 + 0xa4) + 0x5f;
    }
    iStack_34 = *(int *)(iVar14 + 0xa8) + 0x20;
    if (iStack_34 < 0) {
      iStack_34 = *(int *)(iVar14 + 0xa8) + 0x5f;
    }
    iStack_40 = iStack_40 >> 6;
    iStack_34 = iStack_34 >> 6;
    if (cVar26 == '\0') {
      uVar13 = *(undefined1 *)(iVar10 + 0x2dc);
    }
    else {
      uVar13 = 0;
    }
    *(undefined1 *)((int)puVar24 + 9) = uVar13;
    uVar28 = 3;
    uVar15 = 1;
    *(char *)(puVar24 + 2) = cVar26;
  }
  puVar24[3] = uVar15;
  if ((cVar3 != '\0') && ((cVar6 == '\0' || ((cVar6 < '\0' && (cVar2 == '\0')))))) {
    puVar24[3] = uVar28;
  }
  puVar24[0x2f] = *(undefined4 *)(iVar20 + 0x24);
  puVar24[0x30] = *(undefined4 *)(iVar20 + 0x28);
  puVar24[0x31] = *(undefined4 *)(iVar20 + 0x2c);
  puVar24[0x32] = *(undefined4 *)(iVar20 + 0x30);
  puVar24[0x33] = *(undefined4 *)(iVar20 + 0x34);
  puVar24[0x34] = *(undefined4 *)(iVar20 + 0x38);
  puVar24[0x35] = *(undefined4 *)(iVar20 + 0x3c);
  puVar24[0x36] = *(undefined4 *)(iVar20 + 0x40);
  uVar16 = (uint)*(ushort *)(param_1[1] + 0x44);
  puVar24[0x21] = uVar16;
  iStack_4c = param_2;
  iStack_44 = param_2;
  if (cVar3 != '\0') {
    if ((iStack_40 < 1) || (iStack_34 < 1)) {
      return 0x24;
    }
    if (((0x7fff < uVar16) || (iVar10 = FUN_0c2dac90(0x7d00000,uVar16 << 0x10), iVar10 < iStack_40))
       || (iVar10 < iStack_34)) {
      return 0xa4;
    }
    param_1 = (undefined4 *)puVar24[0x2c];
  }
  uStack_58 = uStack_30;
  uStack_54 = uStack_2c;
  iVar10 = puVar24[0x22];
  iVar20 = puVar24[0x23];
  puVar24[1] = 0;
  iVar14 = param_1[0x86];
  iStack_64 = 0;
  uStack_60 = 0;
  bVar29 = iVar14 != puVar24[0x2d];
  if (bVar29) {
    puVar24[0x2d] = iVar14;
  }
  iVar11 = param_1[1];
  uStack_5c = 0;
  if ((*(char *)(puVar24 + 2) == '\0') && (*(int *)(param_1[0x85] + 0xc28) != 0)) {
    iVar17 = puVar24[0x89];
    iVar11 = (**(code **)(*(int *)(iVar11 + 0x224) + 0x28))(iVar11,&uStack_60,0,&uStack_5c,0);
    puVar24[1] = iVar11;
    if (iVar11 != 0) {
      return 3;
    }
    iVar11 = (**(code **)(iVar17 + 0xc))
                       (iVar14 + 0x22c,*(undefined4 *)(iVar14 + 0x224),uStack_60,uStack_5c);
    if (iVar11 != 0) {
      (**(code **)(iVar17 + 4))(param_1[0x85],iVar14,uStack_60,uStack_5c);
    }
    bVar29 = iVar11 != 0 || bVar29;
    uVar28 = *(undefined4 *)(iVar14 + 0x230);
    *(undefined1 *)((int)puVar24 + 0x5d) = 0;
    puVar24[0x18] = uVar28;
    puVar24[0x1e] = *(undefined4 *)(iVar14 + 0x224);
    puVar24[0x1f] = uStack_60;
    puVar24[0x20] = uStack_5c;
    iVar11 = param_1[1];
  }
  uVar16 = (uint)*(ushort *)(*(int *)(iVar11 + 0x58) + 0xe);
  bVar30 = puVar24[0x16] != uVar16 * 0x10000;
  if (bVar30) {
    puVar24[0x16] = uVar16 << 0x10;
  }
  *(byte *)(puVar24 + 0x2e) = *(byte *)(puVar24 + 3) & 1;
  if (bVar30) {
    bVar29 = true;
  }
  iVar14 = FUN_0ca4ed90(&iStack_40,puVar24 + 4,0x10);
  if (iVar14 == 0) {
    uVar16 = puVar24[3] & 2;
    if (*(byte *)((int)puVar24 + 0xba) != uVar16) goto LAB_0c2ec3ae;
    if (bVar29) goto LAB_0c2ec3b8;
  }
  else {
    puVar24[4] = iStack_40;
    puVar24[5] = uStack_3c;
    puVar24[6] = uStack_38;
    puVar24[7] = iStack_34;
    puVar24[8] = uStack_30;
    puVar24[9] = uStack_2c;
    puVar24[8] = 0;
    puVar24[9] = 0;
    puVar24[10] = iStack_40;
    puVar24[0xb] = uStack_3c;
    puVar24[0xc] = uStack_38;
    puVar24[0xd] = iStack_34;
    puVar24[0xe] = uStack_30;
    puVar24[0xf] = uStack_2c;
    uVar16 = puVar24[3] & 2;
    puVar24[0x13] = 0x10000;
    puVar24[0x10] = 0x10000;
    puVar24[0x12] = 0;
    puVar24[0x11] = 0;
    if (uVar16 != *(byte *)((int)puVar24 + 0xba)) {
LAB_0c2ec3ae:
      uVar13 = (undefined1)uVar16;
      if (uVar16 != 0) {
        uVar13 = 1;
      }
      *(undefined1 *)((int)puVar24 + 0xba) = uVar13;
    }
LAB_0c2ec3b8:
    iVar14 = puVar24[0x21];
    if (iVar14 == 0) {
      iVar11 = 0x10000;
      iVar14 = 1000;
    }
    else {
      iVar11 = 0x3e80000 / iVar14;
    }
    iVar21 = puVar24[0x16];
    iVar17 = *(int *)(param_1[0x86] + 400) * 0x10000;
    if (iVar21 < 0x40000) {
      iVar21 = 0x40000;
    }
    puVar24[0x37] = iVar17;
    if (iVar17 < 1) {
      iVar17 = FUN_0c2dac90(0x4b0000,iVar11);
      puVar24[0x37] = iVar17;
    }
    if (iVar10 < 1) {
      puVar24[0x39] = 0;
      if ((*(char *)((int)puVar24 + 0xba) != '\0') && (0x28e < iVar11)) {
        FUN_0c2e3be0(iVar11,iVar21,iVar17,puVar24 + 0x39,0,*(char *)((int)puVar24 + 0xba),
                     puVar24 + 0x2f);
      }
    }
    else {
      iVar17 = FUN_0c2dac90(iVar14 << 0x10,iVar21,iVar17);
      if (iVar17 < iVar10) {
        puVar24[0x39] = 0;
      }
      else {
        iVar10 = FUN_0c2dac90(iVar14 << 0x10,iVar21);
        puVar24[0x39] = 0;
        if (iVar10 == 0) goto LAB_0c2ec420;
      }
      if (0x28e < iVar11) {
        puVar24[0x39] = iVar10 / 2;
      }
    }
LAB_0c2ec420:
    iVar10 = *(int *)(param_1[0x86] + 0x18c);
    if ((iVar10 * 0x10000 < 1) ||
       (iVar14 = puVar24[0x37],
       iVar14 == iVar10 * 0x20000 ||
       iVar14 + iVar10 * -0x20000 < 0 != SBORROW4(iVar14,iVar10 * 0x20000))) {
      uVar28 = FUN_0c2dac90(0x6e0000,iVar11);
    }
    else {
      uVar28 = FUN_0c2dac90(0x4b0000,iVar11);
    }
    puVar24[0x3a] = 0;
    puVar24[0x38] = uVar28;
    if (((iVar20 != 0) || (*(char *)((int)puVar24 + 0xba) != '\0')) && (0x28e < iVar11)) {
      FUN_0c2e3be0(iVar11,iVar21,uVar28,puVar24 + 0x3a,iVar20,*(char *)((int)puVar24 + 0xba),
                   puVar24 + 0x2f);
    }
    if (puVar24[0x39] == 0) {
      iVar10 = puVar24[0x3a];
      if (iVar10 != 0) {
        iVar10 = 1;
      }
    }
    else {
      iVar10 = 1;
    }
    *(char *)((int)puVar24 + 0xb9) = (char)iVar10;
    *(undefined1 *)(puVar24 + 0x3b) = 0;
    iVar10 = puVar24[0x2c];
    func_0x0c596e18(puVar24 + 0x3c,0,0x134);
    puVar24[0x3c] = puVar24[0xd];
    uVar28 = FUN_0c2dac90(*(undefined4 *)(*(int *)(iVar10 + 0x218) + 0x180),0x3e80000);
    puVar24[0x3f] = uVar28;
    puVar24[0x40] = *(int *)(*(int *)(iVar10 + 0x218) + 0x184) << 0x10;
    puVar24[0x41] = *(int *)(*(int *)(iVar10 + 0x218) + 0x188) << 0x10;
    iVar10 = *(int *)(iVar10 + 0x218);
    uVar16 = (uint)*(byte *)(iVar10 + 0xbc);
    bVar4 = *(byte *)(iVar10 + 0xbd);
    uVar27 = (uint)*(byte *)(iVar10 + 0xbe);
    bVar5 = *(byte *)(iVar10 + 0xbf);
    if (*(int *)(iVar10 + 0x20c) == 1) {
      if ((uVar16 != 0) &&
         (((uVar16 != 4 ||
           (iVar20 = *(int *)(iVar10 + 0xc0) * 0x10000,
           iVar20 + 0x780000 < 0 == SCARRY4(iVar20,0x780000))) ||
          ((iVar20 = *(int *)(iVar10 + 0xc4) * 0x10000,
           iVar20 + 0x780000 < 0 == SCARRY4(iVar20,0x780000) ||
           ((*(int *)(iVar10 + 200) * 0x10000 < 0x3700001 ||
            (*(int *)(iVar10 + 0xcc) * 0x10000 < 0x3700001)))))))) goto LAB_0c2ec506;
      iVar10 = puVar24[0x3c];
      puVar24[0x4a] = 0xff87ffff;
      lVar8 = (longlong)iVar10 * -0x780001 +
              (ulonglong)((int)((longlong)iVar10 * -0x780001 >> 0x3f) + 0x8000);
      iVar20 = puVar24[0x3a] * 2 + 0x3700001;
      puVar24[0x4b] =
           (((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           - 0x8000;
      puVar24[0x4c] = iVar10;
      puVar24[0x45] = iVar20;
      puVar24[0x48] = 0x31;
      lVar8 = (longlong)iVar10 * (longlong)iVar20;
      lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
      puVar24[0x46] =
           (((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           + 0x8000;
      puVar24[0x47] = iVar10;
      puVar24[0x43] = 0x32;
      *(undefined1 *)((int)puVar24 + 0xf9) = 1;
    }
    else {
      if (uVar16 == 0) {
        iStack_78 = 0;
      }
      else {
LAB_0c2ec506:
        uVar12 = 0;
        iStack_78 = 0;
        iVar20 = puVar24[0x3d];
        do {
          iVar14 = *(int *)(iVar10 + 0xc0 + uVar12 * 4);
          iVar17 = iVar14 * 0x10000;
          puVar24[iVar20 * 5 + 0x4d] = iVar17;
          iVar11 = *(int *)(iVar10 + 0xc4 + uVar12 * 4) * 0x10000;
          iVar21 = iVar11 + iVar14 * -0x10000;
          puVar24[iVar20 * 5 + 0x4e] = iVar11;
          iVar14 = iVar20;
          if (-1 < iVar21) {
            if (iStack_78 < iVar21) {
              iStack_78 = iVar21;
            }
            if (uVar12 != 0) {
              iVar14 = iVar11 + puVar24[0x3a] * 2;
              iVar11 = iVar17 + puVar24[0x3a] * 2;
              puVar24[iVar20 * 5 + 0x4d] = iVar11;
              puVar24[iVar20 * 5 + 0x4e] = iVar14;
            }
            iVar14 = iVar20 + 1;
            puVar24[iVar20 * 5 + 0x4f] = iVar11;
            *(bool *)(puVar24 + iVar20 * 5 + 0x51) = uVar12 == 0;
            puVar24[0x3d] = iVar14;
          }
          uVar12 = uVar12 + 2;
          iVar20 = iVar14;
        } while (uVar12 < uVar16);
      }
      if (bVar4 != 0) {
        iVar20 = puVar24[0x3d];
        iVar14 = iVar10;
        do {
          iVar11 = *(int *)(iVar14 + 0xf8);
          puVar24[iVar20 * 5 + 0x4d] = iVar11 * 0x10000;
          piVar1 = (int *)(iVar14 + 0xfc);
          iVar14 = iVar14 + 8;
          iVar17 = *piVar1 * 0x10000;
          iVar21 = iVar17 + iVar11 * -0x10000;
          puVar24[iVar20 * 5 + 0x4e] = iVar17;
          iVar11 = iVar20;
          if (-1 < iVar21) {
            if (iStack_78 < iVar21) {
              iStack_78 = iVar21;
            }
            iVar11 = iVar20 + 1;
            *(undefined1 *)(puVar24 + iVar20 * 5 + 0x51) = 1;
            puVar24[iVar20 * 5 + 0x4f] = iVar17;
            puVar24[0x3d] = iVar11;
          }
          iVar20 = iVar11;
        } while (iVar10 + 8 + (bVar4 - 1 >> 1) * 8 != iVar14);
      }
      iVar20 = FUN_0c2dac90(0x10000,puVar24[0x3c]);
      iVar14 = puVar24[0x3d];
      if (iVar14 != 0) {
        iVar11 = 0;
        puVar18 = puVar24;
        do {
          iVar17 = puVar18[0x4f];
          if (*(char *)(puVar18 + 0x51) == '\0') {
            if (2 < uVar27) {
              iVar21 = 0x7fffffff;
              uVar16 = 2;
              iVar22 = puVar24[0x3a];
              do {
                iVar23 = uVar16 * 4;
                uVar16 = uVar16 + 2;
                iVar23 = iVar22 * 2 + *(int *)(iVar10 + 0x120 + iVar23) * 0x10000;
                iVar25 = iVar17 - iVar23;
                if (iVar25 < 0) {
                  iVar25 = iVar23 - iVar17;
                }
              } while ((((iVar21 <= iVar25) || (iVar20 <= iVar25)) ||
                       (puVar18[0x4f] = iVar23, iVar21 = iVar25, iVar25 != 0)) && (uVar16 < uVar27))
              ;
            }
          }
          else {
            iVar21 = 0x7fffffff;
            if (bVar5 != 0) {
              uVar16 = 0;
              iVar22 = iVar21;
              do {
                iVar21 = *(int *)(iVar10 + 0x15c + uVar16 * 4);
                uVar16 = uVar16 + 2;
                iVar23 = iVar21 * 0x10000;
                iVar21 = iVar17 + iVar21 * -0x10000;
                if (iVar21 < 0) {
                  iVar21 = iVar23 - iVar17;
                }
              } while ((((iVar22 <= iVar21) || (iVar20 <= iVar21)) ||
                       (puVar18[0x4f] = iVar23, iVar22 = iVar21, iVar21 != 0)) &&
                      (iVar21 = iVar22, iVar22 = iVar21, uVar16 < bVar5));
            }
            if (1 < uVar27) {
              iVar22 = *(int *)(iVar10 + 0x124) * 0x10000;
              iVar23 = iVar17 + *(int *)(iVar10 + 0x124) * -0x10000;
              if (iVar23 < 0) {
                iVar23 = iVar22 - iVar17;
              }
              if ((iVar23 < iVar21) && (iVar23 < iVar20)) {
                puVar18[0x4f] = iVar22;
              }
            }
          }
          iVar11 = iVar11 + 1;
          puVar18 = puVar18 + 5;
        } while (iVar11 != iVar14);
      }
      iVar10 = puVar24[0x3f];
      if (iStack_78 < 1) {
LAB_0c2ec6b0:
        iVar20 = puVar24[0x3c];
        if (iVar20 < iVar10) {
LAB_0c2ec998:
          uVar28 = 1;
          *(undefined1 *)(puVar24 + 0x3e) = 1;
          iVar10 = FUN_0c2daac8(0x999a,iVar20,iVar10);
          iVar20 = -iVar10 + 0x999a;
          bVar29 = -iVar10 + 0x199a < 0;
          if (0x7fff < iVar20) {
            uVar28 = 0x7fff;
          }
          if (bVar29 != SBORROW4(iVar20,0x8000)) {
            puVar24[0x42] = iVar20;
          }
          if (bVar29 == SBORROW4(iVar20,0x8000)) {
            puVar24[0x42] = uVar28;
          }
        }
      }
      else {
        iVar20 = FUN_0c2dac90(0x10000,iStack_78);
        if (iVar20 < iVar10) {
          iVar10 = FUN_0c2dac90(0x10000,iStack_78);
          puVar24[0x3f] = iVar10;
          goto LAB_0c2ec6b0;
        }
        iVar10 = puVar24[0x3f];
        iVar20 = puVar24[0x3c];
        if (iVar20 < iVar10) goto LAB_0c2ec998;
      }
      if (*(char *)((int)puVar24 + 0xba) != '\0') {
        puVar24[0x42] = 0;
      }
      iVar10 = puVar24[0x3d];
      if (iVar10 != 0) {
        iVar20 = 0;
        iVar14 = puVar24[0x3c];
        iVar11 = puVar24[0x42];
        puVar18 = puVar24;
        do {
          while (*(char *)(puVar18 + 0x51) != '\0') {
            lVar8 = (longlong)iVar14 * (longlong)(int)puVar18[0x4f];
            lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
            iVar20 = iVar20 + 1;
            puVar18[0x50] =
                 (((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000) - iVar11) +
                 0x8000 & 0xffff0000;
            puVar18 = puVar18 + 5;
            if (iVar20 == iVar10) goto LAB_0c2ec71e;
          }
          lVar8 = (longlong)iVar14 * (longlong)(int)puVar18[0x4f];
          lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
          iVar20 = iVar20 + 1;
          puVar18[0x50] =
               ((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000) + iVar11 + 0x8000 &
               0xffff0000;
          puVar18 = puVar18 + 5;
        } while (iVar10 != iVar20);
        iVar10 = puVar24[1];
        goto joined_r0x0c2ec722;
      }
    }
  }
LAB_0c2ec71e:
  iVar10 = puVar24[1];
joined_r0x0c2ec722:
  if (iVar10 == 0) {
    cVar26 = *(char *)((int)puVar24 + 0xb9);
    *(undefined1 *)(puVar24 + 0x3b) = 0;
    while( true ) {
      puVar24[0x28] = 0;
      FUN_0c2daff0(*(undefined4 *)(puVar24[0x2b] + 0xc));
      FUN_0c2e842c(puVar24,&uStack_50,puVar24 + 0x24,&uStack_58,0,0,0,&iStack_64);
      if (puVar24[1] != 0) break;
      if ((cVar26 == '\0') || (-1 < (int)puVar24[0x28])) {
        iVar10 = puVar24[0x2b];
        psVar19 = *(short **)(iVar10 + 0x14);
        if (psVar19 == (short *)0x0) goto LAB_0c2ec7da;
        sVar7 = *psVar19;
        iVar14 = (int)sVar7;
        iVar20 = (int)psVar19[1];
        if (iVar14 < 2) {
          iVar11 = 0;
          if (iVar14 == 0) {
            if (iVar20 < 2) goto LAB_0c2ec7da;
            iVar17 = 0;
LAB_0c2ec7a2:
            iVar21 = *(int *)(psVar19 + 2);
            if (((*(int *)(iVar21 + iVar17) == *(int *)(iVar21 + (iVar20 + 0x1fffffff) * 8)) &&
                (*(int *)(iVar17 + iVar21 + 4) == *(int *)(iVar21 + (iVar20 + 0x1fffffff) * 8 + 4)))
               && (*(char *)(*(int *)(psVar19 + 4) + iVar20 + -1) == '\x01')) {
              sVar9 = psVar19[1] + -1;
              iVar20 = (int)sVar9;
              psVar19[1] = sVar9;
            }
          }
          else {
            if (iVar20 == 0) goto LAB_0c2ecba4;
            if (1 < iVar20) goto LAB_0c2ec79e;
          }
          if (iVar14 < 1) goto LAB_0c2ec7da;
        }
        else {
          iVar11 = *(short *)(*(int *)(psVar19 + 6) + (iVar14 + 0x7ffffffe) * 2) + 1;
          if (iVar11 == iVar20) {
LAB_0c2ecba4:
            *psVar19 = sVar7 + -1;
            goto LAB_0c2ec7da;
          }
          if (1 < iVar20) {
LAB_0c2ec79e:
            iVar17 = iVar11 << 3;
            goto LAB_0c2ec7a2;
          }
        }
        sVar9 = (short)(iVar20 + -1);
        if (iVar20 + -1 == iVar11) {
          *psVar19 = sVar7 + -1;
          psVar19[1] = sVar9;
        }
        else {
          *(short *)(*(int *)(psVar19 + 6) + (iVar14 + 0x7fffffff) * 2) = sVar9;
        }
LAB_0c2ec7da:
        FUN_0c2db400(*(undefined4 *)(iVar10 + 0xc));
        if (puVar24[1] != 0) {
          return 3;
        }
        if (*(char *)(puVar24[0x2b] + 0x30) != '\0') {
          return 0;
        }
        **(int **)(puVar24[0x2b] + 0x220) = iStack_64 + 0x8000 >> 0x10;
        return 0;
      }
      *(undefined1 *)(puVar24 + 0x3b) = 1;
      cVar26 = '\0';
    }
  }
  return 3;
}


