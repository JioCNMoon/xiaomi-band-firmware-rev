// FUN_0c18f842 @ 0xc18f842  (thumb)

void FUN_0c18f842(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  code *pcVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined2 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int unaff_r4;
  int iVar18;
  int iVar19;
  int unaff_r5;
  char *pcVar20;
  int unaff_r6;
  int *unaff_r7;
  int iVar21;
  int unaff_r8;
  int iVar22;
  int *unaff_r9;
  int unaff_r10;
  int *piVar23;
  
code_r0x0c18f842:
  unaff_r7[0x17] = *(int *)(unaff_r6 + 4);
  unaff_r7[0x15] = *(int *)(unaff_r6 + 0x14);
  unaff_r7[0xe] = unaff_r5 << 2;
  iVar5 = func_0x0c195f1c(param_1 + 8,param_2,param_3);
  if (iVar5 == 1) {
    uVar17 = (uint)*(ushort *)(unaff_r7 + 0x1d);
    uVar3 = *(undefined1 *)((int)unaff_r7 + 0x76);
  }
  else {
    uVar17 = func_0x0c195d2c(unaff_r7[0x1b],0,0x58);
    unaff_r7[0x2a] = uVar17;
    uVar3 = (undefined1)(uVar17 >> 0x10);
  }
  *(short *)(unaff_r7 + 0x43) = (short)uVar17;
  *(undefined1 *)((int)unaff_r7 + 0x10e) = uVar3;
  iVar5 = func_0x0c195f1c(*(int *)(unaff_r4 + unaff_r5 * 4) + 8,0x59,unaff_r9);
  if (iVar5 == 1) {
    uVar3 = (undefined1)unaff_r7[0x1d];
  }
  else {
    iVar5 = func_0x0c195d2c(unaff_r7[0x1b],0,0x59);
    unaff_r7[0x2a] = iVar5;
    uVar3 = (undefined1)iVar5;
  }
  *(undefined1 *)(unaff_r7 + 0x4b) = uVar3;
  iVar5 = func_0x0c195f1c(*(int *)(unaff_r4 + unaff_r5 * 4) + 8,0x5a,unaff_r9);
  if (iVar5 == 1) {
    iVar5 = unaff_r7[0x1d];
  }
  else {
    iVar5 = func_0x0c195d2c(unaff_r7[0x1b],0,0x5a);
    unaff_r7[0x2a] = iVar5;
  }
  unaff_r7[0x40] = iVar5;
  iVar5 = func_0x0c195f1c(*(int *)(unaff_r4 + unaff_r5 * 4) + 8,0x67,unaff_r9);
  if (iVar5 == 1) {
    bVar4 = *(byte *)(unaff_r7 + 0x1d);
  }
  else {
    iVar5 = func_0x0c195d2c(unaff_r7[0x1b],0,0x67);
    unaff_r7[0x2a] = iVar5;
    bVar4 = (byte)iVar5;
  }
  *(byte *)(unaff_r7 + 0x4c) = *(byte *)(unaff_r7 + 0x4c) & 199 | (byte)((bVar4 & 7) << 3);
  if ((uint)unaff_r7[0x11] < 0xfd) {
    *(char *)(unaff_r7 + 0x4b) =
         (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x4b) * (int)(short)unaff_r7[0x11])
               >> 8);
  }
  if (unaff_r10 <= unaff_r7[0x24]) {
    iVar5 = unaff_r4 + unaff_r8 * 0x1c;
    unaff_r7[0x3f] = *(int *)(iVar5 + 0xc);
    unaff_r7[0x3c] = unaff_r7[0x17];
    unaff_r7[0x47] = *(int *)(iVar5 + 0x18);
    unaff_r7[0x46] = unaff_r7[0x14];
    iVar5 = func_0x0c195f1c(*(int *)(unaff_r4 + unaff_r5 * 4) + 8,0x5d,unaff_r9);
    if (iVar5 == 1) {
      bVar4 = (byte)unaff_r7[0x1d];
    }
    else {
      bVar4 = func_0x0c195d2c(unaff_r7[0x1b],0,0x5d);
    }
    iVar5 = (unaff_r7[0x1a] - unaff_r7[0x15]) - (unaff_r7[0x18] - unaff_r7[0x16]);
    unaff_r7[0x2a] = unaff_r10;
    unaff_r7[0x2b] = iVar5;
    *(byte *)(unaff_r7 + 0x4c) = *(byte *)(unaff_r7 + 0x4c) & 0xf8 | bVar4 & 7;
    iVar19 = unaff_r4 + unaff_r8 * 0x1c;
    unaff_r7[0x2c] = *(int *)(iVar19 + 0x10) + unaff_r10;
    unaff_r7[0x2d] = *(int *)(iVar19 + 0x14) + iVar5;
    if (unaff_r7[0x12] == 0) {
      FUN_0c147af8(unaff_r7[0xd],unaff_r7[0xf],unaff_r7 + 0x2a);
      cVar1 = (char)unaff_r7[0x4c];
joined_r0x0c18f988:
      if (cVar1 < '\0') {
        FUN_0c17a334(unaff_r7[0x3c]);
      }
    }
    else {
      iVar5 = FUN_0c166b58(*(undefined4 *)(iVar19 + 8),0x2e);
      *(undefined1 *)((int)unaff_r7 + 0x12f) = 4;
      pcVar20 = *(char **)(unaff_r6 + 4);
      iVar21 = unaff_r7[0x20];
      iVar15 = unaff_r7[0x2a];
      if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
        *(undefined4 *)(unaff_r4 + unaff_r8 * 0x1c + 0x10) = 0;
        unaff_r7[0x2c] = iVar15;
        unaff_r7[0x3f] = 0;
        FUN_0c147af8(unaff_r7[0xd],unaff_r7[0xf],unaff_r7 + 0x2a);
        cVar1 = (char)unaff_r7[0x4c];
        goto joined_r0x0c18f988;
      }
      iVar14 = FUN_0c177e50(pcVar20,0xffffffff,*(undefined4 *)(iVar19 + 8),
                            *(undefined4 *)(iVar19 + 0x18));
      if (pcVar20[iVar14] == '\0') {
        iVar19 = *(int *)(iVar19 + 0x10);
        unaff_r7[0x3f] = iVar14;
        unaff_r7[0x2c] = unaff_r7[0x2a] + iVar19;
        FUN_0c147af8(unaff_r7[0xd],unaff_r7[0xf],unaff_r7 + 0x2a);
        if ((char)unaff_r7[0x4c] < '\0') {
          FUN_0c17a334(unaff_r7[0x3c]);
        }
        if ((iVar21 - iVar15) + iVar5 * -3 <= iVar19) goto LAB_0c18f92c;
      }
      else {
        iVar19 = *(int *)(iVar19 + 0x10);
        unaff_r7[0x3f] = iVar14;
        unaff_r7[0x2c] = iVar19 + unaff_r7[0x2a];
        FUN_0c147af8(unaff_r7[0xd],unaff_r7[0xf],unaff_r7 + 0x2a);
        if ((char)unaff_r7[0x4c] < '\0') {
          FUN_0c17a334(unaff_r7[0x3c]);
        }
LAB_0c18f92c:
        unaff_r7[0x3c] = 0x2cc1b65c;
        if (*(char *)((int)unaff_r7 + 0x12d) == '\x01') {
          iVar19 = unaff_r7[0xb];
        }
        else {
          iVar19 = unaff_r7[0x2c];
        }
        unaff_r7[0x2a] = iVar19;
        unaff_r7[0x2c] = iVar19 + iVar5 * 3;
        *(byte *)(unaff_r7 + 0x4c) = *(byte *)(unaff_r7 + 0x4c) & 0xbf;
        FUN_0c147af8(unaff_r7[0xd],unaff_r7[0xf],unaff_r7 + 0x2a);
      }
    }
    unaff_r10 = unaff_r7[0x2c];
  }
  unaff_r8 = unaff_r8 + 1;
  param_3 = unaff_r9;
  if (unaff_r7[0x10] == unaff_r8) {
    iVar5 = unaff_r7[5];
    iVar19 = unaff_r7[3];
LAB_0c18f52e:
    unaff_r7[0xb] = unaff_r7[0x1e];
    if (unaff_r7[6] != 0) {
LAB_0c18effc:
      piVar23 = (int *)unaff_r7[2];
      iVar5 = unaff_r7[0x27];
      iVar19 = unaff_r7[0x28];
      iVar15 = unaff_r7[0x29];
      *piVar23 = unaff_r7[0x26];
      piVar23[1] = iVar5;
      piVar23[2] = iVar19;
      piVar23[3] = iVar15;
      return;
    }
    do {
      if ((unaff_r7[0x25] + 1 < unaff_r7[0x1a]) || (unaff_r7[0x16] = 0, unaff_r7[0x19] == 0))
      goto LAB_0c18effc;
      iVar21 = unaff_r7[9];
      iVar15 = 0;
      unaff_r7[0x18] = 0;
      *(undefined4 *)(iRam20101538 + 0x700) = 0;
LAB_0c18f30a:
      while (pcVar20 = (char *)(iVar19 + iVar5), *(char *)(iVar19 + iVar5) == '\0') {
        piVar23 = (int *)FUN_0c175b80(unaff_r7[0x13],unaff_r7[0x19]);
        unaff_r7[0x19] = (int)piVar23;
        if (piVar23 == (int *)0x0) goto LAB_0c18f3ac;
        iVar19 = *piVar23;
        if (iVar19 == 0) {
          FUN_0c175ce8(3,0x2cbe15dc,0x3db,0x2cd87bf8);
          iVar19 = 0x2ccef414;
        }
        iVar5 = 0;
      }
      if (iVar5 == 0) {
        iVar18 = unaff_r7[0x19] + 8;
        unaff_r7[0x2e] = unaff_r7[0x19];
        iVar14 = func_0x0c195f1c(iVar18,0x5a,unaff_r7 + 0x1d);
        if (iVar14 == 1) {
          iVar14 = unaff_r7[0x1d];
        }
        else {
          iVar14 = func_0x0c195d2c(unaff_r7[0x1b],0,0x5a);
          unaff_r7[0x2a] = iVar14;
        }
        unaff_r7[0x30] = iVar14;
        iVar14 = func_0x0c195f1c(iVar18,0x5b,unaff_r7 + 0x1d);
        if (iVar14 == 1) {
          iVar14 = unaff_r7[0x1d];
        }
        else {
          iVar14 = func_0x0c195d2c(unaff_r7[0x1b],0,0x5b);
          unaff_r7[0x2a] = iVar14;
        }
        iVar11 = unaff_r7[0x30];
        unaff_r7[0x34] = iVar14;
        iVar18 = *(int *)(iVar11 + 0xc);
        unaff_r7[0x1d] = 0;
        unaff_r7[0x33] = iVar18 + unaff_r7[0x14];
      }
      else {
        iVar11 = unaff_r7[0x30];
        unaff_r7[0x1d] = 0;
        iVar14 = unaff_r7[0x34];
      }
      if (*pcVar20 == '\0') {
        uVar17 = *(uint *)(iRam20101538 + 0x700);
        iVar14 = 0;
        iVar18 = 0;
        iVar11 = 0;
LAB_0c18f36a:
        iVar22 = iRam20101538;
        unaff_r7[0x31] = iVar14;
        unaff_r7[0x32] = iVar18;
        unaff_r7[0x2f] = (int)pcVar20;
        if (iVar15 < unaff_r7[0x33]) {
          unaff_r7[0x18] = *(int *)(unaff_r7[0x30] + 0x10);
          iVar15 = unaff_r7[0x33];
        }
        if (uVar17 < 0x40) goto LAB_0c18f43a;
        FUN_0c175ce8(3,0x2cbe15dc,0x374,0x2cd87be8);
LAB_0c18f39a:
        iVar21 = iVar21 - unaff_r7[0x1d];
        if ((iVar11 != 0) || (iVar21 < 1)) goto LAB_0c18f3ac;
        goto LAB_0c18f30a;
      }
      iVar14 = FUN_0c177e50(pcVar20,0xffffffff,iVar11,iVar14);
      iVar22 = iRam20101538;
      iVar18 = unaff_r7[0x1d];
      if ((pcVar20[iVar14] == '\0') && (iVar18 < iVar21)) {
        uVar17 = *(uint *)(iRam20101538 + 0x700);
        iVar11 = 0;
        iVar5 = iVar5 + iVar14;
        goto LAB_0c18f36a;
      }
      uVar17 = *(uint *)(iRam20101538 + 0x700);
      if (iVar14 == 0) {
        iVar11 = unaff_r7[10];
        goto LAB_0c18f36a;
      }
      if (uVar17 == 0) {
        unaff_r7[0x31] = iVar14;
        unaff_r7[0x32] = iVar18;
        iVar5 = iVar5 + iVar14;
        unaff_r7[0x2f] = (int)pcVar20;
        if (iVar15 < unaff_r7[0x33]) {
          iVar11 = unaff_r7[10];
          unaff_r7[0x18] = *(int *)(unaff_r7[0x30] + 0x10);
          iVar15 = unaff_r7[0x33];
        }
        else {
          iVar11 = unaff_r7[10];
        }
LAB_0c18f43a:
        unaff_r7[0x17] = iVar22;
        FUN_0c17a1e8(iVar22 + uVar17 * 0x1c,unaff_r7[0xc],0x1c);
        *(int *)(unaff_r7[0x17] + 0x700) = *(int *)(unaff_r7[0x17] + 0x700) + 1;
        goto LAB_0c18f39a;
      }
      unaff_r7[0x17] = iVar14;
      iVar14 = FUN_0c175b80(unaff_r7[0x13],unaff_r7[0x19]);
      if (iVar14 == 0) {
        iVar18 = iVar18 - unaff_r7[0x34];
      }
      if (iVar18 <= iVar21) {
        unaff_r7[0x2a] = unaff_r7[0x17];
        pcVar2 = pcRam2cd86aec;
        unaff_r7[0x17] = unaff_r7[0x17];
        uVar17 = (*pcVar2)(pcVar20,unaff_r7 + 0x2a);
        iVar22 = unaff_r7[0x17];
        uVar7 = (*pcRam2cd86af0)(iVar19 + iVar5 + iVar22,0);
        iVar14 = unaff_r7[0x17];
        if (uVar17 < 0xe) {
          uVar16 = 0x2401U >> (uVar17 & 0xff) & 1;
          if (uVar16 == 0) goto LAB_0c18fad4;
        }
        else {
          uVar16 = 0;
LAB_0c18fad4:
          uVar9 = 0x20;
          do {
            uVar16 = uVar16 + 1 & 0xff;
            if (uVar17 == uVar9) goto LAB_0c18f59e;
            uVar9 = (uint)*(byte *)(uVar16 + 0x2cbe08e4);
          } while (uVar9 != 0);
          if (((((0x51ff < uVar17 - 0x4e00) && (0x5d < uVar17 - 0xff01)) && (0xff < uVar17 - 0x3000)
               ) && ((0x7f < uVar17 - 0x2e80 && (0x2f < uVar17 - 0x31c0)))) &&
             ((0xf < uVar17 - 0xfe10 && (0x1f < uVar17 - 0xfe30)))) {
            if (uVar7 < 0xe) {
              if ((-0x2402 >> (uVar7 & 0xff)) << 0x1f < 0) goto LAB_0c18fb5a;
            }
            else if ((0x51ff < uVar7 - 0x4e00) && (0x5d < uVar7 - 0xff01)) {
LAB_0c18fb5a:
              if (((0xff < uVar7 - 0x3000) &&
                  (((0x7f < uVar7 - 0x2e80 && (0x2f < uVar7 - 0x31c0)) && (0xf < uVar7 - 0xfe10))))
                 && (0x1f < uVar7 - 0xfe30)) {
                uVar16 = 0x20;
                uVar17 = 0;
                while (uVar17 = uVar17 + 1 & 0xff, uVar7 != uVar16) {
                  uVar16 = (uint)*(byte *)(uVar17 + 0x2cbe08e4);
                  if (uVar16 == 0) goto LAB_0c18f3ac;
                }
              }
            }
          }
        }
LAB_0c18f59e:
        iVar11 = unaff_r7[10];
        iVar18 = unaff_r7[0x1d];
        uVar17 = *(uint *)(iRam20101538 + 0x700);
        iVar5 = iVar5 + iVar22;
        goto LAB_0c18f36a;
      }
LAB_0c18f3ac:
      iVar21 = iRam20101538;
      iVar14 = *(int *)(iRam20101538 + 0x700);
      if (iVar14 == 0) goto LAB_0c18effc;
      iVar22 = iVar14 + -1;
      unaff_r7[0x1a] = unaff_r7[0x1a] + iVar15;
      iVar18 = iVar21 + iVar22 * 0x1c;
      iVar11 = iVar21 + iVar14 * 0x1c;
      iVar15 = *(int *)(iVar11 + -0x18);
      unaff_r7[0x15] = iVar14 * 0x1c;
      cVar1 = *(char *)(iVar15 + *(int *)(iVar18 + 0xc));
      iVar15 = *(int *)(iVar18 + 0x14);
      unaff_r7[0x17] = iVar22 * 8;
      if (cVar1 == '\0') {
        puVar6 = (undefined4 *)FUN_0c175b80(unaff_r7[0x13],*(undefined4 *)(iVar11 + -0x1c));
        if (puVar6 != (undefined4 *)0x0) {
          iVar15 = unaff_r7[0x13];
          do {
            if (((char *)*puVar6 != (char *)0x0) && (*(char *)*puVar6 != '\0')) {
              iVar15 = func_0x0c195f1c(puVar6 + 2,0x5a,unaff_r7 + 0x1d);
              if (iVar15 == 1) {
                iVar15 = unaff_r7[0x1d];
              }
              else {
                iVar15 = func_0x0c195d2c(unaff_r7[0x1b],0,0x5a);
                unaff_r7[0x2a] = iVar15;
              }
              iVar15 = *(int *)(iVar15 + 0xc) + unaff_r7[0x14];
              unaff_r7[0x12] = unaff_r7[10];
              goto LAB_0c18fa38;
            }
            puVar6 = (undefined4 *)FUN_0c175b80(iVar15);
          } while (puVar6 != (undefined4 *)0x0);
        }
        iVar15 = 0;
        unaff_r7[0x12] = 0;
LAB_0c18fa38:
        if (unaff_r7[0x21] + 1 < (iVar15 + unaff_r7[0x1a]) - unaff_r7[0x14]) {
          if (*(char *)(*(int *)(iVar11 + -0x18) +
                       *(int *)(iVar21 + (unaff_r7[0x17] - iVar22) * 4 + 0xc)) != '\0')
          goto LAB_0c18f9c6;
          goto LAB_0c18f9ec;
        }
      }
      else if (unaff_r7[0x21] + 1 < (iVar15 + unaff_r7[0x1a]) - unaff_r7[0x14]) {
        unaff_r7[0x12] = unaff_r7[10];
LAB_0c18f9c6:
        uVar12 = FUN_0c17a228();
        iVar21 = iVar21 + (unaff_r7[0x17] - iVar22) * 4;
        *(undefined4 *)(iVar21 + 0xc) = uVar12;
        uVar12 = FUN_0c1782e8(*(undefined4 *)(iVar11 + -0x18),uVar12,*(undefined4 *)(iVar21 + 8),
                              *(undefined4 *)(iVar21 + 0x18));
        *(undefined4 *)(iVar21 + 0x10) = uVar12;
LAB_0c18f9ec:
        if (unaff_r7[0x12] != 0) {
          unaff_r7[0x12] = ((uint)*(byte *)(unaff_r7[0x1b] + 0x50) << 0x1d) >> 0x1f;
        }
        if (unaff_r7[0x1a] < unaff_r7[0x23]) goto LAB_0c18effc;
        unaff_r7[6] = unaff_r7[10];
        goto LAB_0c18f5d2;
      }
      if (unaff_r7[0x23] <= unaff_r7[0x1a]) goto LAB_0c18f5cc;
      unaff_r7[0xb] = unaff_r7[0x1e];
    } while( true );
  }
  goto LAB_0c18f826;
LAB_0c18f5cc:
  unaff_r7[6] = 0;
  unaff_r7[0x12] = 0;
LAB_0c18f5d2:
  iVar15 = unaff_r7[8];
  if (unaff_r7[7] == 2) {
    if (iVar15 == 0) {
      iVar15 = 1;
    }
    unaff_r7[8] = iVar15;
    unaff_r7[7] = 0;
  }
  else if (iVar15 == 0) {
    if (unaff_r7[7] == 1) {
      iVar15 = 3;
    }
    else {
      iVar15 = 1;
    }
    unaff_r7[8] = iVar15;
  }
  iVar15 = unaff_r7[4];
  if (unaff_r7[0x16] == 0) {
    iVar15 = 0;
  }
  if (unaff_r7[0x12] == 0) {
    iVar21 = iRam20101538;
    do {
      piVar23 = (int *)(iVar21 + 0x10);
      iVar21 = iVar21 + 0x1c;
      iVar15 = iVar15 + *piVar23;
      iVar18 = iRam20101538;
    } while (unaff_r7[0x15] + iRam20101538 != iVar21);
  }
  else {
    iVar11 = 0;
    iVar21 = iRam20101538;
    do {
      if (iVar22 == iVar11) {
        unaff_r7[0x15] = unaff_r7[9] - iVar15;
        iVar18 = iVar21 + (unaff_r7[0x17] - iVar22) * 4;
        pcVar20 = *(char **)(iVar18 + 4);
        uVar12 = *(undefined4 *)(iVar18 + 8);
        unaff_r7[0x16] = *(int *)(iVar18 + 0x18);
        if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
          uVar12 = 0;
          *(undefined4 *)(iVar21 + iVar11 * 0x1c + 0x10) = 0;
          iVar8 = iVar11;
        }
        else {
          uVar12 = FUN_0c177e50(pcVar20,0xffffffff,uVar12,unaff_r7[0x16]);
          iVar8 = iVar22;
        }
        iVar8 = iVar8 * 8;
        *(undefined4 *)(iVar21 + (iVar8 - iVar11) * 4 + 0xc) = uVar12;
        iVar18 = iRam20101538;
      }
      else {
        iVar8 = iVar11 << 3;
        iVar18 = iVar21;
      }
      iVar8 = iVar8 - iVar11;
      iVar11 = iVar11 + 1;
      iVar15 = iVar15 + *(int *)(iVar21 + iVar8 * 4 + 0x10);
      iVar21 = iVar18;
    } while (iVar14 != iVar11);
  }
  iVar15 = iVar15 - *(int *)(iVar18 + (unaff_r7[0x17] - iVar22) * 4 + 0x18);
  iVar11 = unaff_r7[9];
  iVar21 = iVar15;
  if (iVar15 < iVar11) {
    iVar21 = iVar11 - iVar15;
  }
  if (iVar11 <= iVar15) {
    iVar21 = 0;
  }
  if (unaff_r7[8] == 2) {
    iVar21 = iVar21 >> 1;
  }
  else if (unaff_r7[8] != 3) goto LAB_0c18f6c8;
  unaff_r7[0xb] = unaff_r7[0xb] + iVar21;
LAB_0c18f6c8:
  iVar15 = FUN_0c1743e4(*(undefined4 *)(iVar18 + 4));
  if (iVar15 == 1) {
    if (unaff_r7[7] != 1) {
      unaff_r10 = unaff_r7[0xb];
LAB_0c18f6de:
      unaff_r7[3] = iVar19;
      unaff_r8 = 0;
      param_3 = unaff_r7 + 0x1d;
      unaff_r7[0x10] = iVar14;
      unaff_r7[5] = iVar5;
LAB_0c18f826:
      unaff_r4 = iRam20101538;
      unaff_r5 = unaff_r8 * 7;
      unaff_r6 = iRam20101538 + unaff_r8 * 0x1c;
      param_1 = *(int *)(iRam20101538 + unaff_r8 * 0x1c);
      param_2 = 0x58;
      unaff_r7[0x16] = *(int *)(*(int *)(unaff_r6 + 8) + 0x10);
      unaff_r9 = param_3;
      goto code_r0x0c18f842;
    }
    if (unaff_r7[8] - 1U < 2) {
      unaff_r10 = unaff_r7[0x20] - iVar21;
      unaff_r7[0xe] = unaff_r7[10];
    }
    else if (unaff_r7[8] == 3) {
      unaff_r7[0xe] = unaff_r7[10];
      unaff_r10 = unaff_r7[0x20];
    }
    else {
      unaff_r10 = unaff_r7[0xb];
      unaff_r7[0xe] = unaff_r7[10];
    }
  }
  else {
    unaff_r10 = unaff_r7[0xb];
    if (unaff_r7[7] != 1) goto LAB_0c18f6de;
    unaff_r7[0xe] = 0;
  }
  unaff_r7[0x10] = iVar14;
  iVar15 = 0;
  *unaff_r7 = iVar19;
  unaff_r7[1] = iVar5;
  piVar23 = unaff_r7 + 0x1d;
  do {
    iVar5 = iRam20101538;
    iVar21 = iRam20101538 + iVar15 * 0x1c;
    iVar19 = *(int *)(iVar21 + 0xc);
    unaff_r7[0x17] = iVar15 << 3;
    unaff_r7[5] = iVar15 * 0x1c;
    iVar19 = FUN_0c17a2c4(iVar19 + 1);
    uVar13 = *(undefined4 *)(iVar21 + 0xc);
    uVar12 = *(undefined4 *)(iVar21 + 4);
    unaff_r7[0x16] = iVar19;
    FUN_0c17a1e8(iVar19,uVar12,uVar13);
    *(undefined1 *)((int)unaff_r7 + 0x12d) = 1;
    *(byte *)(unaff_r7 + 0x4c) = *(byte *)(unaff_r7 + 0x4c) | 0xc0;
    FUN_0c1744a4(*(undefined4 *)(iVar21 + 4),iVar19,*(undefined4 *)(iVar21 + 0xc),1);
    iVar19 = *(int *)(iVar5 + iVar15 * 0x1c);
    iVar14 = *(int *)(iVar21 + 0x14);
    unaff_r7[0x15] = *(int *)(*(int *)(iVar21 + 8) + 0x10);
    iVar19 = func_0x0c195f1c(iVar19 + 8,0x58,piVar23);
    if (iVar19 == 1) {
      uVar10 = (undefined2)unaff_r7[0x1d];
      uVar3 = *(undefined1 *)((int)unaff_r7 + 0x76);
    }
    else {
      iVar19 = func_0x0c195d2c(unaff_r7[0x1b],0,0x58);
      uVar10 = (undefined2)iVar19;
      unaff_r7[0x2a] = iVar19;
      uVar3 = (undefined1)((uint)iVar19 >> 0x10);
    }
    *(undefined2 *)(unaff_r7 + 0x43) = uVar10;
    *(undefined1 *)((int)unaff_r7 + 0x10e) = uVar3;
    iVar19 = func_0x0c195f1c(*(int *)(iVar5 + iVar15 * 0x1c) + 8,0x59,piVar23);
    if (iVar19 == 1) {
      uVar3 = (undefined1)unaff_r7[0x1d];
    }
    else {
      iVar19 = func_0x0c195d2c(unaff_r7[0x1b],0,0x59);
      unaff_r7[0x2a] = iVar19;
      uVar3 = (undefined1)iVar19;
    }
    *(undefined1 *)(unaff_r7 + 0x4b) = uVar3;
    iVar19 = func_0x0c195f1c(*(int *)(iVar5 + iVar15 * 0x1c) + 8,0x5a,piVar23);
    if (iVar19 == 1) {
      iVar19 = unaff_r7[0x1d];
    }
    else {
      iVar19 = func_0x0c195d2c(unaff_r7[0x1b],0,0x5a);
      unaff_r7[0x2a] = iVar19;
    }
    unaff_r7[0x40] = iVar19;
    iVar19 = func_0x0c195f1c(*(int *)(iVar5 + iVar15 * 0x1c) + 8,0x67,piVar23);
    if (iVar19 == 1) {
      uVar17 = (uint)*(byte *)(unaff_r7 + 0x1d);
    }
    else {
      uVar17 = func_0x0c195d2c(unaff_r7[0x1b],0,0x67);
      unaff_r7[0x2a] = uVar17;
      uVar17 = uVar17 & 0xff;
    }
    *(byte *)(unaff_r7 + 0x4c) = *(byte *)(unaff_r7 + 0x4c) & 199 | (byte)((uVar17 & 7) << 3);
    if ((uint)unaff_r7[0x11] < 0xfd) {
      *(char *)(unaff_r7 + 0x4b) =
           (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r7 + 0x4b) * (int)(short)unaff_r7[0x11]
                        ) >> 8);
    }
    if (unaff_r10 <= unaff_r7[0x24]) {
      iVar18 = iVar5 + (unaff_r7[0x17] - iVar15) * 4;
      iVar19 = *(int *)(iVar18 + 0xc);
      unaff_r7[0x3c] = unaff_r7[0x16];
      unaff_r7[0x3f] = iVar19;
      iVar18 = *(int *)(iVar18 + 0x18);
      unaff_r7[3] = iVar19;
      unaff_r7[0x47] = iVar18;
      unaff_r7[0x46] = unaff_r7[0x14];
      iVar19 = func_0x0c195f1c(*(int *)(iVar5 + iVar15 * 0x1c) + 8,0x5d,piVar23);
      if (iVar19 == 1) {
        bVar4 = (byte)unaff_r7[0x1d];
      }
      else {
        bVar4 = func_0x0c195d2c(unaff_r7[0x1b],0,0x5d);
      }
      iVar18 = (unaff_r7[0x1a] - iVar14) - (unaff_r7[0x18] - unaff_r7[0x15]);
      unaff_r7[0x2a] = unaff_r10;
      unaff_r7[0x2b] = iVar18;
      *(byte *)(unaff_r7 + 0x4c) = *(byte *)(unaff_r7 + 0x4c) & 0xf8 | bVar4 & 7;
      iVar14 = iVar5 + (unaff_r7[0x17] - iVar15) * 4;
      iVar19 = *(int *)(iVar14 + 0x10);
      unaff_r7[0x2c] = iVar19 + unaff_r10;
      unaff_r7[0x2d] = iVar18 + *(int *)(iVar14 + 0x14);
      if (unaff_r7[0xe] != 0) {
        unaff_r7[0x2a] = unaff_r10 - iVar19;
        unaff_r7[0x2c] = unaff_r10;
      }
      if (unaff_r7[0x12] == 0) {
        FUN_0c147af8(unaff_r7[0xd],unaff_r7[0xf],unaff_r7 + 0x2a);
        if ((char)unaff_r7[0x4c] < '\0') {
          FUN_0c17a334(unaff_r7[0x3c]);
        }
      }
      else {
        iVar18 = iVar5 + (unaff_r7[0x17] - iVar15) * 4;
        iVar14 = FUN_0c166b58(*(undefined4 *)(iVar18 + 8),0x2e);
        *(undefined1 *)((int)unaff_r7 + 0x12f) = 4;
        pcVar20 = *(char **)(iVar21 + 4);
        iVar19 = iVar14 * 3;
        iVar21 = unaff_r7[0x2a];
        if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
          uVar7 = 0;
          *(undefined4 *)(iVar5 + (unaff_r7[0x17] - iVar15) * 4 + 0x10) = 0;
          uVar17 = uVar7;
        }
        else {
          iVar5 = unaff_r7[0x20] - iVar21;
          uVar7 = FUN_0c177e50(pcVar20,0xffffffff,*(undefined4 *)(iVar18 + 8),
                               *(undefined4 *)(iVar18 + 0x18));
          if (pcVar20[uVar7] == '\0') {
            iVar21 = *(int *)(iVar18 + 0x10) + unaff_r7[0x2a];
            uVar17 = (uint)(iVar5 + iVar14 * -3 <= *(int *)(iVar18 + 0x10));
          }
          else {
            iVar21 = unaff_r7[0x2a] + *(int *)(iVar18 + 0x10);
            uVar17 = unaff_r7[0x12];
          }
        }
        unaff_r7[0x2c] = iVar21;
        unaff_r7[0x3f] = uVar7;
        if (uVar7 < (uint)unaff_r7[3]) {
          iVar5 = FUN_0c17a2c4(uVar7 + 1);
          iVar21 = FUN_0c1743e4(unaff_r7[0x16]);
          if (iVar21 == 1) {
            FUN_0c17a1e8(iVar5,(unaff_r7[3] - unaff_r7[0x3f]) + unaff_r7[0x16]);
          }
          else {
            FUN_0c17a1e8(iVar5,unaff_r7[0x16],unaff_r7[0x3f]);
          }
          unaff_r7[0x3c] = iVar5;
          FUN_0c17a334(unaff_r7[0x16]);
        }
        if (iVar15 == 0) {
          unaff_r7[0x2a] = unaff_r7[0x2a] + iVar19;
          unaff_r7[0x2c] = unaff_r7[0x2c] + iVar19;
        }
        FUN_0c147af8(unaff_r7[0xd],unaff_r7[0xf]);
        if ((char)unaff_r7[0x4c] < '\0') {
          FUN_0c17a334(unaff_r7[0x3c]);
        }
        if (uVar17 != 0) {
          unaff_r7[0x3c] = 0x2cc1b65c;
          if (*(char *)((int)unaff_r7 + 0x12d) == '\x01') {
            iVar5 = unaff_r7[0xb];
          }
          else {
            iVar5 = unaff_r7[0x2c];
          }
          unaff_r7[0x2c] = iVar5 + iVar19;
          unaff_r7[0x2a] = iVar5;
          *(byte *)(unaff_r7 + 0x4c) = *(byte *)(unaff_r7 + 0x4c) & 0xbf;
          FUN_0c147af8(unaff_r7[0xd],unaff_r7[0xf],unaff_r7 + 0x2a);
        }
      }
      if (unaff_r7[0xe] == 0) {
        unaff_r10 = unaff_r7[0x2c];
      }
      else {
        unaff_r10 = unaff_r7[0x2a];
      }
    }
    iVar15 = iVar15 + 1;
  } while (unaff_r7[0x10] != iVar15);
  iVar19 = *unaff_r7;
  iVar5 = unaff_r7[1];
  goto LAB_0c18f52e;
}


