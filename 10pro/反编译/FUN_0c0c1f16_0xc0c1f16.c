// FUN_0c0c1f16 @ 0xc0c1f16  (thumb)

void FUN_0c0c1f16(void)

{
  char cVar1;
  code *pcVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  int in_r3;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *unaff_r4;
  int *piVar17;
  int unaff_r5;
  int iVar18;
  int unaff_r6;
  int *unaff_r7;
  char *pcVar19;
  int unaff_r8;
  int unaff_r9;
  int iVar20;
  int *unaff_r10;
  int unaff_r11;
  int iVar21;
  
  do {
    if (unaff_r8 <= in_r3) {
      iVar12 = unaff_r5 + (unaff_r9 - unaff_r6) * 4;
      unaff_r7[0x39] = *(int *)(iVar12 + 0xc);
      unaff_r7[0x36] = unaff_r7[10];
      unaff_r7[0x41] = *(int *)(iVar12 + 0x18);
      unaff_r7[0x40] = unaff_r7[0x10];
      iVar12 = func_0x0c0c7d30(*unaff_r4 + 8,0x5d,unaff_r10);
      if (iVar12 == 1) {
        bVar4 = (byte)unaff_r7[0x17];
      }
      else {
        bVar4 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5d);
      }
      iVar12 = (unaff_r7[0x13] - unaff_r7[9]) - (unaff_r7[0x11] - unaff_r11);
      unaff_r7[0x24] = unaff_r8;
      unaff_r7[0x25] = iVar12;
      *(byte *)(unaff_r7 + 0x46) = *(byte *)(unaff_r7 + 0x46) & 0xf8 | bVar4 & 7;
      iVar21 = unaff_r5 + (unaff_r9 - unaff_r6) * 4;
      unaff_r7[0x26] = *(int *)(iVar21 + 0x10) + unaff_r8;
      unaff_r7[0x27] = *(int *)(iVar21 + 0x14) + iVar12;
      if (unaff_r7[6] == 0) {
        FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
      }
      else {
        iVar12 = FUN_0c09d0c8(*(undefined4 *)(iVar21 + 8),0x2e);
        *(undefined1 *)((int)unaff_r7 + 0x117) = 4;
        pcVar19 = (char *)unaff_r4[1];
        iVar18 = unaff_r7[0x1a];
        iVar10 = unaff_r7[0x24];
        if ((pcVar19 == (char *)0x0) || (*pcVar19 == '\0')) {
          *(undefined4 *)(unaff_r5 + (unaff_r9 - unaff_r6) * 4 + 0x10) = 0;
          unaff_r7[0x26] = iVar10;
          unaff_r7[0x39] = 1;
          FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
        }
        else {
          iVar20 = FUN_0c0ac0e4(pcVar19,0xffffffff,*(undefined4 *)(iVar21 + 8),
                                *(undefined4 *)(iVar21 + 0x18));
          if (pcVar19[iVar20] == '\0') {
            iVar21 = *(int *)(iVar21 + 0x10);
            unaff_r7[0x39] = iVar20 + 1;
            unaff_r7[0x26] = unaff_r7[0x24] + iVar21;
            FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
            if (iVar21 < (iVar18 - iVar10) + iVar12 * -3) goto LAB_0c0c1fa6;
          }
          else {
            iVar21 = *(int *)(iVar21 + 0x10);
            unaff_r7[0x39] = iVar20 + 1;
            unaff_r7[0x26] = iVar21 + unaff_r7[0x24];
            FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
          }
          unaff_r7[0x36] = 0x2cb6519c;
          iVar21 = unaff_r7[0x26];
          unaff_r7[0x26] = iVar21 + iVar12 * 3;
          unaff_r7[0x24] = iVar21;
          FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
        }
      }
LAB_0c0c1fa6:
      unaff_r8 = unaff_r7[0x26];
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = iRam20103378;
    if (unaff_r7[0x12] == unaff_r6) {
LAB_0c0c1de4:
      iVar12 = unaff_r7[3];
      unaff_r7[9] = unaff_r7[0x18];
      if (unaff_r7[1] != 0) {
LAB_0c0c194c:
        piVar17 = (int *)unaff_r7[2];
        iVar12 = unaff_r7[0x21];
        iVar21 = unaff_r7[0x22];
        iVar10 = unaff_r7[0x23];
        *piVar17 = unaff_r7[0x20];
        piVar17[1] = iVar12;
        piVar17[2] = iVar21;
        piVar17[3] = iVar10;
        return;
      }
      do {
        unaff_r7[10] = 0;
        iVar21 = iRam20103378;
        if ((unaff_r7[0x1f] + 1 < unaff_r7[0x13]) || (iVar10 = unaff_r7[5], unaff_r7[0x14] == 0))
        goto LAB_0c0c194c;
        iVar20 = 0;
        iVar18 = unaff_r7[0xd];
        unaff_r7[0x11] = 0;
        *(undefined4 *)(iVar21 + 0x700) = 0;
LAB_0c0c1bbe:
        while (pcVar19 = (char *)(iVar12 + iVar18), *(char *)(iVar12 + iVar18) == '\0') {
          piVar17 = (int *)FUN_0c0a9e38(unaff_r7[0xf],unaff_r7[0x14]);
          unaff_r7[0x14] = (int)piVar17;
          if (piVar17 == (int *)0x0) goto LAB_0c0c1c62;
          iVar12 = *piVar17;
          if (iVar12 == 0) {
            FUN_0c0a9fa0(3,0x2cb3a254,0x3a7,0x2cce6c44);
            iVar12 = 0x2cb31d9c;
          }
          iVar18 = 0;
        }
        if (iVar18 == 0) {
          iVar16 = unaff_r7[0x14] + 8;
          unaff_r7[0x28] = unaff_r7[0x14];
          iVar21 = func_0x0c0c7d30(iVar16,0x5a,unaff_r7 + 0x17);
          if (iVar21 == 1) {
            iVar21 = unaff_r7[0x17];
          }
          else {
            iVar21 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5a);
            unaff_r7[0x24] = iVar21;
          }
          unaff_r7[0x2a] = iVar21;
          iVar21 = func_0x0c0c7d30(iVar16,0x5b,unaff_r7 + 0x17);
          if (iVar21 == 1) {
            iVar21 = unaff_r7[0x17];
          }
          else {
            iVar21 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5b);
            unaff_r7[0x24] = iVar21;
          }
          iVar8 = unaff_r7[0x2a];
          unaff_r7[0x2e] = iVar21;
          iVar16 = *(int *)(iVar8 + 0xc);
          unaff_r7[0x17] = 0;
          unaff_r7[0x2d] = iVar16 + unaff_r7[0x10];
        }
        else {
          iVar8 = unaff_r7[0x2a];
          unaff_r7[0x17] = 0;
          iVar21 = unaff_r7[0x2e];
        }
        if (*pcVar19 == '\0') {
          uVar13 = *(uint *)(iRam20103378 + 0x700);
          iVar21 = 0;
          iVar16 = 0;
          iVar8 = 0;
LAB_0c0c1c20:
          iVar15 = iRam20103378;
          unaff_r7[0x2b] = iVar21;
          unaff_r7[0x2c] = iVar16;
          unaff_r7[0x29] = (int)pcVar19;
          if (iVar20 < unaff_r7[0x2d]) {
            unaff_r7[0x11] = *(int *)(unaff_r7[0x2a] + 0x10);
            iVar20 = unaff_r7[0x2d];
          }
          if (uVar13 < 0x40) goto LAB_0c0c1cf6;
          FUN_0c0a9fa0(3,0x2cb3a254,0x340,0x2cce6c34);
LAB_0c0c1c50:
          iVar10 = iVar10 - unaff_r7[0x17];
          if ((iVar8 != 0) || (iVar10 < 1)) goto LAB_0c0c1c62;
          goto LAB_0c0c1bbe;
        }
        iVar21 = FUN_0c0ac0e4(pcVar19,0xffffffff,iVar8,iVar21);
        iVar15 = iRam20103378;
        iVar16 = unaff_r7[0x17];
        if ((pcVar19[iVar21] == '\0') && (iVar16 < iVar10)) {
          uVar13 = *(uint *)(iRam20103378 + 0x700);
          iVar8 = 0;
          iVar18 = iVar18 + iVar21;
          goto LAB_0c0c1c20;
        }
        uVar13 = *(uint *)(iRam20103378 + 0x700);
        if (iVar21 == 0) {
          iVar8 = unaff_r7[8];
          goto LAB_0c0c1c20;
        }
        if (uVar13 == 0) {
          unaff_r7[0x2b] = iVar21;
          unaff_r7[0x2c] = iVar16;
          iVar18 = iVar18 + iVar21;
          unaff_r7[0x29] = (int)pcVar19;
          if (iVar20 < unaff_r7[0x2d]) {
            iVar8 = unaff_r7[8];
            unaff_r7[0x11] = *(int *)(unaff_r7[0x2a] + 0x10);
            iVar20 = unaff_r7[0x2d];
          }
          else {
            iVar8 = unaff_r7[8];
          }
LAB_0c0c1cf6:
          unaff_r7[0x12] = iVar15;
          FUN_0c0ada18(iVar15 + uVar13 * 0x1c,unaff_r7[0xe],0x1c);
          *(int *)(unaff_r7[0x12] + 0x700) = *(int *)(unaff_r7[0x12] + 0x700) + 1;
          goto LAB_0c0c1c50;
        }
        unaff_r7[0x12] = iVar21;
        iVar21 = FUN_0c0a9e38(unaff_r7[0xf],unaff_r7[0x14]);
        if (iVar21 == 0) {
          iVar16 = iVar16 - unaff_r7[0x2e];
        }
        if (iVar16 <= iVar10) {
          unaff_r7[0x24] = unaff_r7[0x12];
          pcVar2 = pcRam2cce5c74;
          unaff_r7[0x12] = unaff_r7[0x12];
          uVar13 = (*pcVar2)(pcVar19,unaff_r7 + 0x24);
          iVar15 = unaff_r7[0x12];
          uVar6 = (*pcRam2cce5c78)(iVar12 + iVar18 + iVar15,0);
          iVar21 = unaff_r7[0x12];
          if (uVar13 < 0xe) {
            uVar14 = 0x2401U >> (uVar13 & 0xff) & 1;
            if (uVar14 == 0) goto LAB_0c0c244e;
          }
          else {
            uVar14 = 0;
LAB_0c0c244e:
            uVar7 = 0x20;
            do {
              uVar14 = uVar14 + 1 & 0xff;
              if (uVar13 == uVar7) goto LAB_0c0c2212;
              uVar7 = (uint)*(byte *)(uVar14 + 0x2cb3974c);
            } while (uVar7 != 0);
            if (((((0x51ff < uVar13 - 0x4e00) && (0x5d < uVar13 - 0xff01)) &&
                 (0xff < uVar13 - 0x3000)) && ((0x7f < uVar13 - 0x2e80 && (0x2f < uVar13 - 0x31c0)))
                ) && ((0xf < uVar13 - 0xfe10 && (0x1f < uVar13 - 0xfe30)))) {
              if (uVar6 < 0xe) {
                if ((-0x2402 >> (uVar6 & 0xff)) << 0x1f < 0) goto LAB_0c0c24d4;
              }
              else if ((0x51ff < uVar6 - 0x4e00) && (0x5d < uVar6 - 0xff01)) {
LAB_0c0c24d4:
                if (((0xff < uVar6 - 0x3000) &&
                    (((0x7f < uVar6 - 0x2e80 && (0x2f < uVar6 - 0x31c0)) && (0xf < uVar6 - 0xfe10)))
                    ) && (0x1f < uVar6 - 0xfe30)) {
                  uVar14 = 0x20;
                  uVar13 = 0;
                  while (uVar13 = uVar13 + 1 & 0xff, uVar6 != uVar14) {
                    uVar14 = (uint)*(byte *)(uVar13 + 0x2cb3974c);
                    if (uVar14 == 0) goto LAB_0c0c1c62;
                  }
                }
              }
            }
          }
LAB_0c0c2212:
          iVar8 = unaff_r7[8];
          iVar16 = unaff_r7[0x17];
          uVar13 = *(uint *)(iRam20103378 + 0x700);
          iVar18 = iVar18 + iVar15;
          goto LAB_0c0c1c20;
        }
LAB_0c0c1c62:
        unaff_r7[0xd] = iVar18;
        iVar21 = iRam20103378;
        iVar10 = *(int *)(iRam20103378 + 0x700);
        unaff_r7[0x12] = iVar10;
        if (iVar10 == 0) goto LAB_0c0c194c;
        unaff_r7[0x13] = unaff_r7[0x13] + iVar20;
        iVar18 = unaff_r7[0x12];
        iVar16 = iVar18 + -1;
        iVar20 = iVar21 + iVar16 * 0x1c;
        iVar8 = iVar21 + iVar18 * 0x1c;
        iVar10 = *(int *)(iVar8 + -0x18);
        unaff_r7[3] = iVar18 * 0x1c;
        iVar18 = *(int *)(iVar20 + 0x14);
        cVar1 = *(char *)(iVar10 + *(int *)(iVar20 + 0xc));
        unaff_r7[4] = iVar16 * 8;
        if (cVar1 == '\0') {
          puVar5 = (undefined4 *)FUN_0c0a9e38(unaff_r7[0xf],*(undefined4 *)(iVar8 + -0x1c));
          if (puVar5 == (undefined4 *)0x0) {
            pbVar11 = (byte *)0x0;
          }
          else {
            pbVar11 = (byte *)*puVar5;
            if ((pbVar11 != (byte *)0x0) &&
               (pbVar11 = (byte *)(uint)*pbVar11, pbVar11 != (byte *)0x0)) {
              iVar10 = func_0x0c0c7d30(puVar5 + 2,0x5a,unaff_r7 + 0x17);
              if (iVar10 == 1) {
                iVar10 = unaff_r7[0x17];
              }
              else {
                iVar10 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5a);
                unaff_r7[0x24] = iVar10;
              }
              pbVar11 = (byte *)(*(int *)(iVar10 + 0xc) + unaff_r7[0x10]);
            }
          }
          if (unaff_r7[0x1b] + 1 < (int)(pbVar11 + (unaff_r7[0x13] - unaff_r7[0x10]))) {
            if (*(char *)(*(int *)(iVar8 + -0x18) + *(int *)(iVar21 + iVar16 * 0x1c + 0xc)) != '\0')
            goto LAB_0c0c23aa;
            goto LAB_0c0c1e44;
          }
        }
        else if (unaff_r7[0x1b] + 1 < (iVar18 + unaff_r7[0x13]) - unaff_r7[0x10]) {
LAB_0c0c23aa:
          uVar9 = FUN_0c0ada48();
          iVar21 = iVar21 + iVar16 * 0x1c;
          *(undefined4 *)(iVar21 + 0xc) = uVar9;
          uVar9 = FUN_0c0ac57c(*(undefined4 *)(iVar8 + -0x18),uVar9,*(undefined4 *)(iVar21 + 8),
                               *(undefined4 *)(iVar21 + 0x18));
          *(undefined4 *)(iVar21 + 0x10) = uVar9;
LAB_0c0c1e44:
          if (unaff_r7[0x13] < unaff_r7[0x1d]) goto LAB_0c0c194c;
          unaff_r7[6] = ((uint)*(byte *)(unaff_r7[0x15] + 0x50) << 0x1d) >> 0x1f;
          unaff_r7[1] = unaff_r7[8];
          goto LAB_0c0c1e5c;
        }
        if (unaff_r7[0x1d] <= unaff_r7[0x13]) goto LAB_0c0c23da;
        unaff_r7[9] = unaff_r7[0x18];
      } while( true );
    }
LAB_0c0c1fba:
    unaff_r4 = (int *)(unaff_r5 + unaff_r6 * 0x1c);
    iVar12 = *(int *)(unaff_r5 + unaff_r6 * 0x1c);
    unaff_r7[4] = unaff_r6 * 0x1c;
    unaff_r11 = *(int *)(unaff_r4[2] + 0x10);
    unaff_r7[10] = unaff_r4[1];
    unaff_r7[9] = unaff_r4[5];
    iVar12 = func_0x0c0c7d30(iVar12 + 8,0x58,unaff_r10);
    unaff_r9 = unaff_r6 << 3;
    if (iVar12 == 1) {
      uVar13 = (uint)*(ushort *)(unaff_r7 + 0x17);
      uVar3 = *(undefined1 *)((int)unaff_r7 + 0x5e);
    }
    else {
      uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x58);
      unaff_r7[0x24] = uVar13;
      uVar3 = (undefined1)(uVar13 >> 0x10);
    }
    *(short *)(unaff_r7 + 0x3d) = (short)uVar13;
    *(undefined1 *)((int)unaff_r7 + 0xf6) = uVar3;
    iVar12 = func_0x0c0c7d30(*unaff_r4 + 8,0x59,unaff_r10);
    if (iVar12 == 1) {
      uVar3 = (undefined1)unaff_r7[0x17];
    }
    else {
      iVar12 = func_0x0c0c7f18(unaff_r7[0x15],0,0x59);
      unaff_r7[0x24] = iVar12;
      uVar3 = (undefined1)iVar12;
    }
    *(undefined1 *)(unaff_r7 + 0x45) = uVar3;
    iVar12 = func_0x0c0c7d30(*unaff_r4 + 8,0x5a,unaff_r10);
    if (iVar12 == 1) {
      iVar12 = unaff_r7[0x17];
    }
    else {
      iVar12 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5a);
      unaff_r7[0x24] = iVar12;
    }
    unaff_r7[0x3a] = iVar12;
    iVar12 = func_0x0c0c7d30(*unaff_r4 + 8,0x67,unaff_r10);
    if (iVar12 == 1) {
      bVar4 = *(byte *)(unaff_r7 + 0x17);
    }
    else {
      iVar12 = func_0x0c0c7f18(unaff_r7[0x15],0,0x67);
      unaff_r7[0x24] = iVar12;
      bVar4 = (byte)iVar12;
    }
    *(byte *)(unaff_r7 + 0x46) = *(byte *)(unaff_r7 + 0x46) & 199 | (byte)((bVar4 & 7) << 3);
    in_r3 = unaff_r7[0x1e];
  } while( true );
LAB_0c0c23da:
  unaff_r7[1] = 0;
  unaff_r7[6] = 0;
LAB_0c0c1e5c:
  uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5e);
  unaff_r7[0x24] = uVar13;
  unaff_r5 = iRam20103378;
  if ((uVar13 & 0xff) - 2 < 2) {
    iVar21 = *unaff_r7;
    if (unaff_r7[10] == 0) {
      iVar21 = 0;
    }
    if (unaff_r7[6] == 0) {
      iVar10 = iRam20103378;
      do {
        piVar17 = (int *)(iVar10 + 0x10);
        iVar10 = iVar10 + 0x1c;
        iVar21 = iVar21 + *piVar17;
      } while (unaff_r7[3] + iRam20103378 != iVar10);
    }
    else {
      iVar18 = 0;
      iVar20 = unaff_r7[0x12];
      iVar10 = iRam20103378;
      do {
        if (iVar16 == iVar18) {
          iVar15 = iVar10 + (unaff_r7[4] - iVar16) * 4;
          pcVar19 = *(char **)(iVar15 + 4);
          uVar9 = *(undefined4 *)(iVar15 + 8);
          iVar8 = iVar18 << 3;
          unaff_r7[10] = *(int *)(iVar15 + 0x18);
          if ((pcVar19 == (char *)0x0) || (*pcVar19 == '\0')) {
            uVar9 = 0;
            *(undefined4 *)(iVar10 + iVar18 * 0x1c + 0x10) = 0;
          }
          else {
            uVar9 = FUN_0c0ac0e4(pcVar19,0xffffffff,uVar9,unaff_r7[10]);
            iVar8 = iVar16 * 8;
          }
          *(undefined4 *)(iVar10 + (iVar8 - iVar18) * 4 + 0xc) = uVar9;
          unaff_r5 = iRam20103378;
        }
        else {
          iVar8 = iVar18 << 3;
          unaff_r5 = iVar10;
        }
        iVar8 = iVar8 - iVar18;
        iVar18 = iVar18 + 1;
        iVar21 = iVar21 + *(int *)(iVar10 + iVar8 * 4 + 0x10);
        iVar10 = unaff_r5;
      } while (iVar20 != iVar18);
    }
    iVar21 = iVar21 - *(int *)(unaff_r5 + (unaff_r7[4] - iVar16) * 4 + 0x18);
    if (iVar21 < unaff_r7[5]) {
      iVar21 = unaff_r7[5] - iVar21;
    }
    else {
      iVar21 = 0;
    }
    if ((uVar13 & 0xff) == 2) {
      iVar21 = iVar21 >> 1;
    }
    unaff_r7[9] = unaff_r7[9] + iVar21;
  }
  unaff_r7[3] = iVar12;
  unaff_r6 = 0;
  unaff_r8 = unaff_r7[9];
  unaff_r10 = unaff_r7 + 0x17;
  if (0xfc < (uint)unaff_r7[7]) goto LAB_0c0c1fba;
  do {
    piVar17 = (int *)(unaff_r5 + unaff_r6 * 0x1c);
    iVar12 = *(int *)(unaff_r5 + unaff_r6 * 0x1c);
    unaff_r7[4] = unaff_r6 * 0x1c;
    iVar21 = *(int *)(piVar17[2] + 0x10);
    unaff_r7[10] = piVar17[1];
    unaff_r7[9] = piVar17[5];
    iVar12 = func_0x0c0c7d30(iVar12 + 8,0x58,unaff_r10);
    if (iVar12 == 1) {
      uVar13 = (uint)*(ushort *)(unaff_r7 + 0x17);
      uVar3 = *(undefined1 *)((int)unaff_r7 + 0x5e);
    }
    else {
      uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x58);
      unaff_r7[0x24] = uVar13;
      uVar3 = (undefined1)(uVar13 >> 0x10);
    }
    *(short *)(unaff_r7 + 0x3d) = (short)uVar13;
    *(undefined1 *)((int)unaff_r7 + 0xf6) = uVar3;
    iVar12 = func_0x0c0c7d30(*piVar17 + 8,0x59,unaff_r10);
    if (iVar12 == 1) {
      uVar3 = (undefined1)unaff_r7[0x17];
    }
    else {
      iVar12 = func_0x0c0c7f18(unaff_r7[0x15],0,0x59);
      unaff_r7[0x24] = iVar12;
      uVar3 = (undefined1)iVar12;
    }
    *(undefined1 *)(unaff_r7 + 0x45) = uVar3;
    iVar12 = func_0x0c0c7d30(*piVar17 + 8,0x5a,unaff_r10);
    if (iVar12 == 1) {
      iVar12 = unaff_r7[0x17];
    }
    else {
      iVar12 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5a);
      unaff_r7[0x24] = iVar12;
    }
    unaff_r7[0x3a] = iVar12;
    iVar12 = func_0x0c0c7d30(*piVar17 + 8,0x67,unaff_r10);
    if (iVar12 == 1) {
      uVar13 = (uint)*(byte *)(unaff_r7 + 0x17);
    }
    else {
      uVar13 = func_0x0c0c7f18(unaff_r7[0x15],0,0x67);
      unaff_r7[0x24] = uVar13;
      uVar13 = uVar13 & 0xff;
    }
    *(char *)(unaff_r7 + 0x45) =
         (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x45) * (int)(short)unaff_r7[7]) >>
               8);
    *(byte *)(unaff_r7 + 0x46) = *(byte *)(unaff_r7 + 0x46) & 199 | (byte)((uVar13 & 7) << 3);
    if (unaff_r8 <= unaff_r7[0x1e]) {
      iVar12 = unaff_r5 + unaff_r6 * 0x1c;
      unaff_r7[0x39] = *(int *)(iVar12 + 0xc);
      unaff_r7[0x36] = unaff_r7[10];
      unaff_r7[0x41] = *(int *)(iVar12 + 0x18);
      unaff_r7[0x40] = unaff_r7[0x10];
      iVar12 = func_0x0c0c7d30(*piVar17 + 8,0x5d,unaff_r10);
      if (iVar12 == 1) {
        bVar4 = (byte)unaff_r7[0x17];
      }
      else {
        bVar4 = func_0x0c0c7f18(unaff_r7[0x15],0,0x5d);
      }
      iVar12 = (unaff_r7[0x13] - unaff_r7[9]) - (unaff_r7[0x11] - iVar21);
      unaff_r7[0x24] = unaff_r8;
      unaff_r7[0x25] = iVar12;
      *(byte *)(unaff_r7 + 0x46) = *(byte *)(unaff_r7 + 0x46) & 0xf8 | bVar4 & 7;
      iVar21 = unaff_r5 + unaff_r6 * 0x1c;
      unaff_r7[0x26] = *(int *)(iVar21 + 0x10) + unaff_r8;
      unaff_r7[0x27] = *(int *)(iVar21 + 0x14) + iVar12;
      if (unaff_r7[6] == 0) {
LAB_0c0c20f2:
        FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
      }
      else {
        iVar12 = FUN_0c09d0c8(*(undefined4 *)(iVar21 + 8),0x2e);
        *(undefined1 *)((int)unaff_r7 + 0x117) = 4;
        pcVar19 = (char *)piVar17[1];
        iVar18 = unaff_r7[0x1a];
        iVar10 = unaff_r7[0x24];
        if ((pcVar19 == (char *)0x0) || (*pcVar19 == '\0')) {
          *(undefined4 *)(unaff_r5 + unaff_r6 * 0x1c + 0x10) = 0;
          unaff_r7[0x26] = iVar10;
          unaff_r7[0x39] = 1;
          goto LAB_0c0c20f2;
        }
        iVar20 = FUN_0c0ac0e4(pcVar19,0xffffffff,*(undefined4 *)(iVar21 + 8),
                              *(undefined4 *)(iVar21 + 0x18));
        if (pcVar19[iVar20] == '\0') {
          iVar21 = *(int *)(iVar21 + 0x10);
          unaff_r7[0x39] = iVar20 + 1;
          unaff_r7[0x26] = unaff_r7[0x24] + iVar21;
          FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
          if ((iVar18 - iVar10) + iVar12 * -3 <= iVar21) goto LAB_0c0c22b8;
        }
        else {
          iVar21 = *(int *)(iVar21 + 0x10);
          unaff_r7[0x39] = iVar20 + 1;
          unaff_r7[0x26] = iVar21 + unaff_r7[0x24];
          FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
LAB_0c0c22b8:
          unaff_r7[0x36] = 0x2cb6519c;
          iVar21 = unaff_r7[0x26];
          unaff_r7[0x26] = iVar21 + iVar12 * 3;
          unaff_r7[0x24] = iVar21;
          FUN_0c0802fc(unaff_r7[0xb],unaff_r7[0xc],unaff_r7 + 0x24);
        }
      }
      unaff_r8 = unaff_r7[0x26];
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = iRam20103378;
  } while (unaff_r7[0x12] != unaff_r6);
  goto LAB_0c0c1de4;
}


