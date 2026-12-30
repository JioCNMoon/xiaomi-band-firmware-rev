// FUN_0c28ed1c @ 0xc28ed1c  (thumb)

undefined4 FUN_0c28ed1c(undefined4 *param_1,int param_2,int param_3)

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
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 *puVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined1 uVar24;
  char cVar25;
  int iVar26;
  undefined4 uVar27;
  uint uVar28;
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
  
  cVar25 = *(char *)(param_1 + 0xc);
  iStack_68 = 0;
  if ((cVar25 != '\0') && (param_1[0x86] == 0)) {
    return 8;
  }
  uVar27 = *param_1;
  puVar22 = *(undefined4 **)param_1[0x87];
  if (puVar22 == (undefined4 *)0x0) {
    ((int *)param_1[0x87])[1] = (int)&UNK_0c346649;
    puVar22 = (undefined4 *)param_1[0x87];
    uVar15 = FUN_0c280d98(uVar27,0x228,&iStack_68);
    *puVar22 = uVar15;
    if (iStack_68 != 0) {
      return 0x40;
    }
    puVar22 = *(undefined4 **)param_1[0x87];
    *puVar22 = uVar27;
    if (cVar25 == '\0') {
      puVar22[0x89] = *(undefined4 *)(param_1[0x85] + 0xc10);
    }
    puVar22[0x2a] = puVar22 + 1;
    puVar22[0x29] = uVar27;
    puVar22[0x24] = &UNK_0c348a11;
    puVar22[0x25] = &UNK_0c347d35;
    puVar22[0x27] = &UNK_0c347e79;
    puVar22[0x26] = 0;
    puVar22[0x28] = 0;
    puVar22[0x2b] = 0;
  }
  puVar22[0x2b] = param_1;
  puVar22[0x2c] = param_1;
  iVar10 = param_1[1];
  uStack_50 = 0;
  iVar19 = *(int *)(iVar10 + 0x60);
  cVar6 = *(char *)(*(int *)(iVar10 + 0x80) + 0x38);
  cVar2 = *(char *)(iVar19 + 0x20);
  iStack_48 = param_2;
  if (param_2 != 0) {
    iStack_48 = param_2 + param_3;
  }
  iVar13 = param_1[2];
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  cVar3 = *(char *)(iVar13 + 0xa1);
  if (*(char *)(iVar13 + 0xa0) == '\0') {
    iStack_40 = 0x400;
    iStack_34 = 0x400;
    uVar24 = 0;
    if (cVar25 == '\0') {
      uVar24 = *(undefined1 *)(iVar10 + 0x2dc);
    }
    *(undefined1 *)((int)puVar22 + 9) = uVar24;
    uVar15 = 0;
    uVar27 = 2;
    *(char *)(puVar22 + 2) = cVar25;
  }
  else {
    iStack_40 = *(int *)(iVar13 + 0xa4) + 0x20;
    if (iStack_40 < 0) {
      iStack_40 = *(int *)(iVar13 + 0xa4) + 0x5f;
    }
    iStack_40 = iStack_40 >> 6;
    iStack_34 = *(int *)(iVar13 + 0xa8) + 0x20;
    if (iStack_34 < 0) {
      iStack_34 = *(int *)(iVar13 + 0xa8) + 0x5f;
    }
    iStack_34 = iStack_34 >> 6;
    if (cVar25 == '\0') {
      uVar24 = *(undefined1 *)(iVar10 + 0x2dc);
    }
    else {
      uVar24 = 0;
    }
    *(undefined1 *)((int)puVar22 + 9) = uVar24;
    uVar27 = 3;
    uVar15 = 1;
    *(char *)(puVar22 + 2) = cVar25;
  }
  iVar13 = iStack_34;
  iVar10 = iStack_40;
  puVar22[3] = uVar15;
  if ((cVar3 != '\0') && ((cVar6 == '\0' || ((cVar6 < '\0' && (cVar2 == '\0')))))) {
    puVar22[3] = uVar27;
  }
  puVar22[0x2f] = *(undefined4 *)(iVar19 + 0x24);
  puVar22[0x30] = *(undefined4 *)(iVar19 + 0x28);
  puVar22[0x31] = *(undefined4 *)(iVar19 + 0x2c);
  puVar22[0x32] = *(undefined4 *)(iVar19 + 0x30);
  puVar22[0x33] = *(undefined4 *)(iVar19 + 0x34);
  puVar22[0x34] = *(undefined4 *)(iVar19 + 0x38);
  puVar22[0x35] = *(undefined4 *)(iVar19 + 0x3c);
  puVar22[0x36] = *(undefined4 *)(iVar19 + 0x40);
  uVar14 = (uint)*(ushort *)(param_1[1] + 0x44);
  puVar22[0x21] = uVar14;
  iStack_4c = param_2;
  iStack_44 = param_2;
  if (cVar3 != '\0') {
    if ((iStack_40 < 1) || (iStack_34 < 1)) {
      return 0x24;
    }
    if (((0x7fff < uVar14) || (iVar19 = FUN_0c27d8e4(0x7d00000,uVar14 << 0x10), iVar19 < iVar10)) ||
       (iVar19 < iVar13)) {
      return 0xa4;
    }
    param_1 = (undefined4 *)puVar22[0x2c];
  }
  iVar10 = puVar22[0x22];
  iVar19 = puVar22[0x23];
  uStack_58 = 0;
  uStack_54 = 0;
  puVar22[1] = 0;
  iVar13 = param_1[0x86];
  uStack_60 = 0;
  uStack_5c = 0;
  bVar29 = iVar13 != puVar22[0x2d];
  if (bVar29) {
    puVar22[0x2d] = iVar13;
  }
  iVar11 = param_1[1];
  iStack_64 = 0;
  if ((*(char *)(puVar22 + 2) == '\0') && (*(int *)(param_1[0x85] + 0xc28) != 0)) {
    iVar26 = puVar22[0x89];
    iVar11 = (**(code **)(*(int *)(iVar11 + 0x224) + 0x28))(iVar11,&uStack_60,0,&uStack_5c,0);
    puVar22[1] = iVar11;
    if (iVar11 != 0) {
      return 3;
    }
    iVar11 = (**(code **)(iVar26 + 0xc))
                       (iVar13 + 0x22c,*(undefined4 *)(iVar13 + 0x224),uStack_60,uStack_5c);
    if (iVar11 != 0) {
      (**(code **)(iVar26 + 4))(param_1[0x85],iVar13,uStack_60,uStack_5c);
    }
    bVar29 = iVar11 != 0 || bVar29;
    uVar27 = *(undefined4 *)(iVar13 + 0x230);
    *(undefined1 *)((int)puVar22 + 0x5d) = 0;
    puVar22[0x18] = uVar27;
    puVar22[0x1e] = *(undefined4 *)(iVar13 + 0x224);
    puVar22[0x1f] = uStack_60;
    puVar22[0x20] = uStack_5c;
    iVar11 = param_1[1];
  }
  uVar14 = (uint)*(ushort *)(*(int *)(iVar11 + 0x58) + 0xe);
  uVar28 = puVar22[3];
  bVar30 = puVar22[0x16] != uVar14 * 0x10000;
  iVar13 = uVar14 * 0x10000;
  *(byte *)(puVar22 + 0x2e) = (byte)uVar28 & 1;
  if (bVar30) {
    puVar22[0x16] = iVar13;
  }
  if (bVar30) {
    bVar29 = true;
  }
  iVar11 = FUN_0c130b48(&iStack_40,puVar22 + 4,0x10);
  uVar28 = uVar28 & 2;
  uVar24 = (undefined1)uVar28;
  if (iVar11 == 0) {
    if (*(byte *)((int)puVar22 + 0xba) != uVar28) goto LAB_0c28ef04;
    if (!bVar29) goto LAB_0c28f2f4;
  }
  else {
    puVar22[4] = iStack_40;
    puVar22[5] = uStack_3c;
    puVar22[6] = uStack_38;
    puVar22[7] = iStack_34;
    puVar22[8] = uStack_30;
    puVar22[9] = uStack_2c;
    puVar22[8] = 0;
    puVar22[9] = 0;
    puVar22[10] = iStack_40;
    puVar22[0xb] = uStack_3c;
    puVar22[0xc] = uStack_38;
    puVar22[0xd] = iStack_34;
    puVar22[0xe] = uStack_30;
    puVar22[0xf] = uStack_2c;
    puVar22[0x13] = 0x10000;
    puVar22[0x10] = 0x10000;
    puVar22[0x11] = 0;
    puVar22[0x12] = 0;
    if (*(byte *)((int)puVar22 + 0xba) != uVar28) {
LAB_0c28ef04:
      if (uVar28 != 0) {
        uVar24 = 1;
      }
      *(undefined1 *)((int)puVar22 + 0xba) = uVar24;
    }
  }
  iVar11 = puVar22[0x21];
  if (iVar11 == 0) {
    iVar26 = 0x10000;
    iVar11 = 1000;
  }
  else {
    iVar26 = 0x3e80000 / iVar11;
  }
  if (iVar13 < 0x40000) {
    iVar13 = 0x40000;
  }
  iVar16 = *(int *)(param_1[0x86] + 400) * 0x10000;
  puVar22[0x37] = iVar16;
  if (iVar16 < 1) {
    iVar16 = FUN_0c27d8e4(0x4b0000,iVar26);
    puVar22[0x37] = iVar16;
  }
  if (iVar10 < 1) {
    puVar22[0x39] = 0;
    if ((*(char *)((int)puVar22 + 0xba) != '\0') && (0x28e < iVar26)) {
      FUN_0c286770(iVar26,iVar13,iVar16,puVar22 + 0x39,0,*(char *)((int)puVar22 + 0xba),
                   puVar22 + 0x2f);
    }
  }
  else {
    iVar16 = FUN_0c27d8e4(iVar11 << 0x10,iVar13,iVar16);
    if (iVar16 < iVar10) {
      puVar22[0x39] = 0;
    }
    else {
      iVar10 = FUN_0c27d8e4(iVar11 << 0x10,iVar13);
      puVar22[0x39] = 0;
      if (iVar10 == 0) goto LAB_0c28ef76;
    }
    if (0x28e < iVar26) {
      puVar22[0x39] = iVar10 / 2;
    }
  }
LAB_0c28ef76:
  iVar10 = *(int *)(param_1[0x86] + 0x18c);
  if ((iVar10 * 0x10000 < 1) ||
     (iVar11 = puVar22[0x37],
     iVar11 == iVar10 * 0x20000 ||
     iVar11 + iVar10 * -0x20000 < 0 != SBORROW4(iVar11,iVar10 * 0x20000))) {
    uVar27 = FUN_0c27d8e4(0x6e0000,iVar26);
  }
  else {
    uVar27 = FUN_0c27d8e4(0x4b0000,iVar26);
  }
  puVar22[0x3a] = 0;
  puVar22[0x38] = uVar27;
  if (((iVar19 != 0) || (*(char *)((int)puVar22 + 0xba) != '\0')) && (0x28e < iVar26)) {
    FUN_0c286770(iVar26,iVar13,uVar27,puVar22 + 0x3a,iVar19,*(char *)((int)puVar22 + 0xba),
                 puVar22 + 0x2f);
  }
  if (puVar22[0x39] == 0) {
    iVar10 = puVar22[0x3a];
    if (iVar10 != 0) {
      iVar10 = 1;
    }
  }
  else {
    iVar10 = 1;
  }
  *(char *)((int)puVar22 + 0xb9) = (char)iVar10;
  *(undefined1 *)(puVar22 + 0x3b) = 0;
  iVar10 = puVar22[0x2c];
  func_0x0c4c8980(puVar22 + 0x3c,0,0x134);
  puVar22[0x3c] = puVar22[0xd];
  uVar27 = FUN_0c27d8e4(*(undefined4 *)(*(int *)(iVar10 + 0x218) + 0x180),0x3e80000);
  puVar22[0x3f] = uVar27;
  puVar22[0x40] = *(int *)(*(int *)(iVar10 + 0x218) + 0x184) << 0x10;
  puVar22[0x41] = *(int *)(*(int *)(iVar10 + 0x218) + 0x188) << 0x10;
  iVar10 = *(int *)(iVar10 + 0x218);
  uVar14 = (uint)*(byte *)(iVar10 + 0xbc);
  bVar4 = *(byte *)(iVar10 + 0xbd);
  uVar28 = (uint)*(byte *)(iVar10 + 0xbe);
  bVar5 = *(byte *)(iVar10 + 0xbf);
  if (*(int *)(iVar10 + 0x20c) == 1) {
    if ((uVar14 == 0) ||
       (((uVar14 == 4 &&
         (iVar19 = *(int *)(iVar10 + 0xc0) * 0x10000,
         iVar19 + 0x780000 < 0 != SCARRY4(iVar19,0x780000))) &&
        ((iVar19 = *(int *)(iVar10 + 0xc4) * 0x10000,
         iVar19 + 0x780000 < 0 != SCARRY4(iVar19,0x780000) &&
         ((0x3700000 < *(int *)(iVar10 + 200) * 0x10000 &&
          (0x3700000 < *(int *)(iVar10 + 0xcc) * 0x10000)))))))) {
      iVar10 = puVar22[0x3c];
      puVar22[0x4a] = 0xff87ffff;
      lVar8 = (longlong)iVar10 * -0x780001 +
              (ulonglong)((int)((longlong)iVar10 * -0x780001 >> 0x3f) + 0x8000);
      iVar19 = puVar22[0x3a] * 2 + 0x3700001;
      puVar22[0x4b] =
           (((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           - 0x8000;
      puVar22[0x4c] = iVar10;
      puVar22[0x45] = iVar19;
      puVar22[0x48] = 0x31;
      lVar8 = (longlong)iVar10 * (longlong)iVar19;
      lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
      puVar22[0x46] =
           (((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           + 0x8000;
      puVar22[0x47] = iVar10;
      puVar22[0x43] = 0x32;
      *(undefined1 *)((int)puVar22 + 0xf9) = 1;
      goto LAB_0c28f2f4;
    }
LAB_0c28f05c:
    uVar12 = 0;
    iStack_78 = 0;
    iVar19 = puVar22[0x3d];
    do {
      iVar13 = *(int *)(iVar10 + 0xc0 + uVar12 * 4);
      iVar26 = iVar13 * 0x10000;
      puVar22[iVar19 * 5 + 0x4d] = iVar26;
      iVar11 = *(int *)(iVar10 + 0xc4 + uVar12 * 4) * 0x10000;
      iVar16 = iVar11 + iVar13 * -0x10000;
      puVar22[iVar19 * 5 + 0x4e] = iVar11;
      iVar13 = iVar19;
      if (-1 < iVar16) {
        if (iStack_78 < iVar16) {
          iStack_78 = iVar16;
        }
        if (uVar12 != 0) {
          iVar13 = iVar11 + puVar22[0x3a] * 2;
          iVar11 = iVar26 + puVar22[0x3a] * 2;
          puVar22[iVar19 * 5 + 0x4d] = iVar11;
          puVar22[iVar19 * 5 + 0x4e] = iVar13;
        }
        iVar13 = iVar19 + 1;
        puVar22[iVar19 * 5 + 0x4f] = iVar11;
        *(bool *)(puVar22 + iVar19 * 5 + 0x51) = uVar12 == 0;
        puVar22[0x3d] = iVar13;
      }
      uVar12 = uVar12 + 2;
      iVar19 = iVar13;
    } while (uVar12 < uVar14);
  }
  else {
    if (uVar14 != 0) goto LAB_0c28f05c;
    iStack_78 = 0;
  }
  if (bVar4 != 0) {
    iVar19 = puVar22[0x3d];
    iVar13 = iVar10;
    do {
      iVar11 = *(int *)(iVar13 + 0xf8);
      puVar22[iVar19 * 5 + 0x4d] = iVar11 * 0x10000;
      piVar1 = (int *)(iVar13 + 0xfc);
      iVar13 = iVar13 + 8;
      iVar26 = *piVar1 * 0x10000;
      iVar16 = iVar26 + iVar11 * -0x10000;
      puVar22[iVar19 * 5 + 0x4e] = iVar26;
      iVar11 = iVar19;
      if (-1 < iVar16) {
        if (iStack_78 < iVar16) {
          iStack_78 = iVar16;
        }
        iVar11 = iVar19 + 1;
        *(undefined1 *)(puVar22 + iVar19 * 5 + 0x51) = 1;
        puVar22[iVar19 * 5 + 0x4f] = iVar26;
        puVar22[0x3d] = iVar11;
      }
      iVar19 = iVar11;
    } while (iVar10 + 8 + (bVar4 - 1 >> 1) * 8 != iVar13);
  }
  iVar19 = FUN_0c27d8e4(0x10000,puVar22[0x3c]);
  iVar13 = puVar22[0x3d];
  if (iVar13 != 0) {
    iVar11 = 0;
    puVar17 = puVar22;
    do {
      iVar26 = puVar17[0x4f];
      if (*(char *)(puVar17 + 0x51) == '\0') {
        if (2 < uVar28) {
          iVar16 = 0x7fffffff;
          uVar14 = 2;
          iVar20 = puVar22[0x3a];
          do {
            iVar21 = uVar14 * 4;
            uVar14 = uVar14 + 2;
            iVar21 = iVar20 * 2 + *(int *)(iVar10 + 0x120 + iVar21) * 0x10000;
            iVar23 = iVar26 - iVar21;
            if (iVar23 < 0) {
              iVar23 = iVar21 - iVar26;
            }
          } while ((((iVar16 <= iVar23) || (iVar19 <= iVar23)) ||
                   (puVar17[0x4f] = iVar21, iVar16 = iVar23, iVar23 != 0)) && (uVar14 < uVar28));
        }
      }
      else {
        iVar16 = 0x7fffffff;
        if (bVar5 != 0) {
          uVar14 = 0;
          iVar20 = iVar16;
          do {
            iVar16 = *(int *)(iVar10 + 0x15c + uVar14 * 4);
            uVar14 = uVar14 + 2;
            iVar21 = iVar16 * 0x10000;
            iVar16 = iVar26 + iVar16 * -0x10000;
            if (iVar16 < 0) {
              iVar16 = iVar21 - iVar26;
            }
          } while ((((iVar20 <= iVar16) || (iVar19 <= iVar16)) ||
                   (puVar17[0x4f] = iVar21, iVar20 = iVar16, iVar16 != 0)) &&
                  (iVar16 = iVar20, iVar20 = iVar16, uVar14 < bVar5));
        }
        if (1 < uVar28) {
          iVar20 = *(int *)(iVar10 + 0x124) * 0x10000;
          iVar21 = iVar26 + *(int *)(iVar10 + 0x124) * -0x10000;
          if (iVar21 < 0) {
            iVar21 = iVar20 - iVar26;
          }
          if ((iVar21 < iVar16) && (iVar21 < iVar19)) {
            puVar17[0x4f] = iVar20;
          }
        }
      }
      iVar11 = iVar11 + 1;
      puVar17 = puVar17 + 5;
    } while (iVar11 != iVar13);
  }
  iVar10 = puVar22[0x3f];
  if (iStack_78 < 1) {
LAB_0c28f206:
    iVar19 = puVar22[0x3c];
    if (iVar19 < iVar10) {
LAB_0c28f4b8:
      uVar27 = 1;
      *(undefined1 *)(puVar22 + 0x3e) = 1;
      iVar10 = pmu_rtc_calendar_data_valid_check(0x999a,iVar19,iVar10);
      iVar19 = -iVar10 + 0x999a;
      bVar29 = -iVar10 + 0x199a < 0;
      if (0x7fff < iVar19) {
        uVar27 = 0x7fff;
      }
      if (bVar29 != SBORROW4(iVar19,0x8000)) {
        puVar22[0x42] = iVar19;
      }
      if (bVar29 == SBORROW4(iVar19,0x8000)) {
        puVar22[0x42] = uVar27;
      }
    }
  }
  else {
    iVar19 = FUN_0c27d8e4(0x10000,iStack_78);
    if (iVar19 < iVar10) {
      iVar10 = FUN_0c27d8e4(0x10000,iStack_78);
      puVar22[0x3f] = iVar10;
      goto LAB_0c28f206;
    }
    iVar10 = puVar22[0x3f];
    iVar19 = puVar22[0x3c];
    if (iVar19 < iVar10) goto LAB_0c28f4b8;
  }
  if (*(char *)((int)puVar22 + 0xba) != '\0') {
    puVar22[0x42] = 0;
  }
  iVar10 = puVar22[0x3d];
  if (iVar10 != 0) {
    iVar19 = 0;
    iVar13 = puVar22[0x3c];
    iVar11 = puVar22[0x42];
    puVar17 = puVar22;
    do {
      if (*(char *)(puVar17 + 0x51) == '\0') {
        lVar8 = (longlong)iVar13 * (longlong)(int)puVar17[0x4f];
        lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
        iVar26 = ((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000) + iVar11;
      }
      else {
        lVar8 = (longlong)iVar13 * (longlong)(int)puVar17[0x4f];
        lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
        iVar26 = ((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000) - iVar11;
      }
      iVar19 = iVar19 + 1;
      puVar17[0x50] = iVar26 + 0x8000U & 0xffff0000;
      puVar17 = puVar17 + 5;
    } while (iVar10 != iVar19);
  }
LAB_0c28f2f4:
  if (puVar22[1] == 0) {
    cVar25 = *(char *)((int)puVar22 + 0xb9);
    *(undefined1 *)(puVar22 + 0x3b) = 0;
    while( true ) {
      puVar22[0x28] = 0;
      FUN_0c27dc44(*(undefined4 *)(puVar22[0x2b] + 0xc));
      FUN_0c28af84(puVar22,&uStack_50,puVar22 + 0x24,&uStack_58,0,0,0,&iStack_64);
      if (puVar22[1] != 0) break;
      if ((cVar25 == '\0') || (-1 < (int)puVar22[0x28])) {
        iVar10 = puVar22[0x2b];
        psVar18 = *(short **)(iVar10 + 0x14);
        if (psVar18 == (short *)0x0) goto LAB_0c28f3b0;
        sVar7 = *psVar18;
        iVar13 = (int)sVar7;
        iVar19 = (int)psVar18[1];
        if (iVar13 < 2) {
          iVar11 = 0;
          if (iVar13 == 0) {
            if (iVar19 < 2) goto LAB_0c28f3b0;
            iVar26 = 0;
LAB_0c28f378:
            iVar16 = *(int *)(psVar18 + 2);
            if (((*(int *)(iVar16 + iVar26) == *(int *)(iVar16 + (iVar19 + 0x1fffffff) * 8)) &&
                (*(int *)(iVar26 + iVar16 + 4) == *(int *)(iVar16 + (iVar19 + 0x1fffffff) * 8 + 4)))
               && (*(char *)(*(int *)(psVar18 + 4) + iVar19 + -1) == '\x01')) {
              sVar9 = psVar18[1] + -1;
              iVar19 = (int)sVar9;
              psVar18[1] = sVar9;
            }
          }
          else {
            if (iVar19 == 0) goto LAB_0c28f6ce;
            if (1 < iVar19) goto LAB_0c28f374;
          }
          if (iVar13 < 1) goto LAB_0c28f3b0;
        }
        else {
          iVar11 = *(short *)(*(int *)(psVar18 + 6) + (iVar13 + 0x7ffffffe) * 2) + 1;
          if (iVar11 == iVar19) {
LAB_0c28f6ce:
            *psVar18 = sVar7 + -1;
            goto LAB_0c28f3b0;
          }
          if (1 < iVar19) {
LAB_0c28f374:
            iVar26 = iVar11 << 3;
            goto LAB_0c28f378;
          }
        }
        sVar9 = (short)(iVar19 + -1);
        if (iVar19 + -1 == iVar11) {
          *psVar18 = sVar7 + -1;
          psVar18[1] = sVar9;
        }
        else {
          *(short *)(*(int *)(psVar18 + 6) + (iVar13 + 0x7fffffff) * 2) = sVar9;
        }
LAB_0c28f3b0:
        FUN_0c27e050(*(undefined4 *)(iVar10 + 0xc));
        if (puVar22[1] != 0) {
          return 3;
        }
        if (*(char *)(puVar22[0x2b] + 0x30) != '\0') {
          return 0;
        }
        **(int **)(puVar22[0x2b] + 0x220) = iStack_64 + 0x8000 >> 0x10;
        return 0;
      }
      *(undefined1 *)(puVar22 + 0x3b) = 1;
      cVar25 = '\0';
    }
  }
  return 3;
}


