// FUN_0c2a3768 @ 0xc2a3768  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2a3768(void)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  byte *pbVar18;
  uint in_r3;
  undefined4 *puVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  uint unaff_r5;
  ushort uVar24;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int iVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  
code_r0x0c2a3768:
  *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
LAB_0c2a376e:
  iVar7 = (*(code *)unaff_r11[0x90])
                    (unaff_r11,
                     *(int *)(unaff_r11[0x16] + *(int *)(unaff_r7 + 0x18) * 8) -
                     *(int *)(unaff_r11[0xd] + in_r3 * 8),
                     *(int *)(unaff_r9 + unaff_r11[0x16] + 4) -
                     *(int *)(unaff_r11[0xd] + in_r3 * 8 + 4));
  (*(code *)unaff_r11[0x93])
            (unaff_r11,*(undefined4 *)(unaff_r7 + 0x1c),unaff_r6,unaff_r8[1] - iVar7);
  *(short *)(unaff_r11 + 0x49) = (short)unaff_r6;
  *(short *)((int)unaff_r11 + 0x122) = (short)unaff_r11[0x48];
  if (-1 < (int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f)) goto LAB_0c2a3550;
  uVar8 = unaff_r11[3];
  *(short *)(unaff_r11 + 0x48) = (short)unaff_r6;
LAB_0c2a31dc:
  if (uVar8 == 0) goto LAB_0c2a3044;
LAB_0c2a31e2:
  if (uVar8 != 0x80) {
    return uVar8;
  }
  piVar17 = (int *)unaff_r11[0x69];
  if (piVar17 == (int *)0x0) {
    return 0x80;
  }
  piVar12 = piVar17 + unaff_r11[0x67] * 6;
  while( true ) {
    if (piVar12 <= piVar17) {
      return 0x80;
    }
    if (((char)piVar17[4] != '\0') && ((char)unaff_r11[0x5d] == (char)piVar17[3])) break;
    piVar17 = piVar17 + 6;
  }
  iVar7 = unaff_r11[0x6c];
  if (unaff_r11[0x6d] <= iVar7) {
LAB_0c2a3810:
    unaff_r11[3] = 0x86;
    return 0x86;
  }
  iVar14 = unaff_r11[0x6e];
  *(int *)(iVar14 + iVar7 * 0x10) = unaff_r11[0x59];
  iVar14 = iVar14 + iVar7 * 0x10;
  iVar7 = unaff_r11[0x5b];
  *(int **)(iVar14 + 0xc) = piVar17;
  *(int *)(iVar14 + 4) = iVar7 + 1;
  *(undefined4 *)(iVar14 + 8) = 1;
  iVar14 = *piVar17;
  iVar7 = piVar17[1];
  if (2 < iVar14 - 1U) {
    unaff_r11[3] = 0x84;
    return 0x84;
  }
  iVar22 = unaff_r11[iVar14 * 2 + 0x6e];
  if (iVar22 == 0) {
    unaff_r11[3] = 0x8a;
    return 0x8a;
  }
  iVar5 = unaff_r11[iVar14 * 2 + 0x6f];
  if (iVar5 < iVar7) {
LAB_0c2a3280:
    unaff_r11[3] = 0x83;
    return 0x83;
  }
  unaff_r11[0x59] = iVar14;
  unaff_r11[0x5a] = iVar22;
  unaff_r11[0x5b] = iVar7;
  unaff_r11[0x5c] = iVar5;
LAB_0c2a3062:
  if (iVar5 <= iVar7) {
    if (unaff_r11[0x6c] < 1) {
      return 0;
    }
    goto LAB_0c2a3280;
  }
  if ((char)unaff_r11[0x7b] != '\0') {
    return 0;
  }
  bVar10 = *(byte *)(unaff_r11[0x5a] + iVar7);
  uVar8 = (uint)bVar10;
  cVar2 = *(char *)(uVar8 + 0x2ccfc428);
  iVar14 = (int)cVar2;
  *(byte *)(unaff_r11 + 0x5d) = bVar10;
  unaff_r11[0x5e] = iVar14;
  if (iVar14 < 0) {
    if (iVar5 <= iVar7 + 1) goto LAB_0c2a3280;
    iVar14 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar7 + 1) * (int)(short)cVar2;
    unaff_r11[0x5e] = iVar14;
  }
  if (iVar5 < iVar14 + iVar7) goto LAB_0c2a3280;
  bVar10 = *(byte *)(unaff_r10 + uVar8);
  iVar7 = unaff_r11[4] - (uint)(bVar10 >> 4);
  unaff_r11[7] = iVar7;
  if (iVar7 < 0) {
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
      unaff_r11[3] = 0x81;
      return 0x81;
    }
    uVar9 = 0;
    if (bVar10 >> 4 != 0) {
      do {
        *(undefined4 *)(unaff_r11[6] + uVar9 * 4) = 0;
        uVar8 = (uint)*(byte *)(unaff_r11 + 0x5d);
        uVar9 = uVar9 + 1;
      } while ((uVar9 & 0xffff) < (uint)(*(byte *)(unaff_r10 + uVar8) >> 4));
    }
    iVar7 = 0;
    unaff_r11[7] = 0;
  }
  iVar14 = unaff_r11[5];
  if (uVar8 == 0x91) {
    piVar17 = *(int **)(*unaff_r11 + 0x2e0);
    if (piVar17 == (int *)0x0) {
      iVar22 = unaff_r11[8];
    }
    else {
      iVar22 = iVar7 + *piVar17;
      unaff_r11[8] = iVar22;
    }
    if (iVar14 < iVar22) goto LAB_0c2a3128;
    *(undefined1 *)(unaff_r11 + 0x5f) = 1;
    unaff_r11[3] = 0;
    puVar21 = *(uint **)(*unaff_r11 + 0x2e0);
    if (puVar21 == (uint *)0x0) goto LAB_0c2a31d2;
    uVar9 = *puVar21;
    uVar8 = puVar21[2];
    if ((uint)((iVar14 + 1) - unaff_r11[4]) <= uVar9) goto LAB_0c2a50de;
    iVar7 = unaff_r11[6] + iVar7 * 4;
    if (uVar8 == 0) {
      if (uVar9 == 0) goto LAB_0c2a30f8;
      func_0x0c4c8980(iVar7,0,uVar9 << 2);
      uVar8 = unaff_r11[3];
      goto LAB_0c2a31dc;
    }
    if (uVar9 != 0) {
      piVar17 = (int *)(uVar8 - 4);
      piVar12 = (int *)(iVar7 + -4);
      do {
        piVar17 = piVar17 + 1;
        piVar12 = piVar12 + 1;
        *piVar12 = *piVar17 >> 2;
      } while (piVar17 != (int *)(uVar8 + uVar9 * 4 + -4));
      goto LAB_0c2a3550;
    }
    goto LAB_0c2a30f8;
  }
  iVar22 = (*(byte *)(unaff_r10 + uVar8) & 0xf) + iVar7;
  unaff_r11[8] = iVar22;
  if (iVar14 < iVar22) {
LAB_0c2a3128:
    unaff_r11[3] = 0x82;
    return 0x82;
  }
  iVar5 = unaff_r11[6];
  *(undefined1 *)(unaff_r11 + 0x5f) = 1;
  unaff_r8 = (uint *)(iVar5 + iVar7 * 4);
  unaff_r11[3] = 0;
  switch(uVar8) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar9 = (uVar8 & 1) << 0xe;
    if (uVar8 < 4) {
      uVar16 = uVar9 | (uVar9 ^ 0x4000) << 0x10;
      *(uint *)((int)unaff_r11 + 0x126) = uVar16;
      *(uint *)((int)unaff_r11 + 0x12a) = uVar16;
    }
    if (-1 < (int)(uVar8 << 0x1e)) {
      *(short *)((int)unaff_r11 + 0x12e) = (short)uVar9;
      *(short *)(unaff_r11 + 0x4c) = (short)(uVar9 ^ 0x4000);
    }
    goto LAB_0c2a30f2;
  case 6:
  case 7:
    iVar7 = FUN_0c2a0234(unaff_r11,(short)unaff_r8[1],*(undefined2 *)(iVar5 + iVar7 * 4),
                         (int)unaff_r11 + 0x12a);
    if (iVar7 == 0) goto code_r0x0c2a37f2;
    goto LAB_0c2a3550;
  case 8:
  case 9:
    iVar7 = FUN_0c2a0234(unaff_r11,(short)unaff_r8[1],*(undefined2 *)(iVar5 + iVar7 * 4),
                         (int)unaff_r11 + 0x12e);
    if (iVar7 == 0) goto LAB_0c2a3418;
    goto LAB_0c2a3550;
  case 10:
    sVar3 = *(short *)(iVar5 + iVar7 * 4);
    uVar8 = unaff_r8[1];
    if ((short)uVar8 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar8;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar7 = *(int *)(unaff_r7 + 0x2c);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar7 >> 2);
      iVar7 = *(int *)(unaff_r7 + 0x30);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 3;
      }
      *(short *)(unaff_r11 + 0x4b) = (short)(iVar7 >> 2);
    }
code_r0x0c2a37f2:
    *(undefined4 *)((int)unaff_r11 + 0x126) = *(undefined4 *)((int)unaff_r11 + 0x12a);
    goto LAB_0c2a3418;
  case 0xb:
    sVar3 = *(short *)(iVar5 + iVar7 * 4);
    uVar8 = unaff_r8[1];
    if ((short)uVar8 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar8;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar7 = *(int *)(unaff_r7 + 0x2c);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12e) = (short)(iVar7 >> 2);
      iVar7 = *(int *)(unaff_r7 + 0x30);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 3;
      }
      *(short *)(unaff_r11 + 0x4c) = (short)(iVar7 >> 2);
    }
    goto LAB_0c2a3418;
  case 0xc:
    *(int *)(iVar5 + iVar7 * 4) = (int)*(short *)((int)unaff_r11 + 0x12a);
    unaff_r8[1] = (int)(short)unaff_r11[0x4b];
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0xd:
    *(int *)(iVar5 + iVar7 * 4) = (int)*(short *)((int)unaff_r11 + 0x12e);
    unaff_r8[1] = (int)(short)unaff_r11[0x4c];
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0xe:
    *(undefined4 *)((int)unaff_r11 + 0x12e) = *(undefined4 *)((int)unaff_r11 + 0x12a);
LAB_0c2a30f2:
    FUN_0c29b24c(unaff_r11);
    break;
  case 0xf:
    FUN_0c29e388(unaff_r11,unaff_r8);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x10:
    *(short *)(unaff_r11 + 0x48) = (short)*(undefined4 *)(iVar5 + iVar7 * 4);
    break;
  case 0x11:
    *(short *)((int)unaff_r11 + 0x122) = (short)*(undefined4 *)(iVar5 + iVar7 * 4);
    break;
  case 0x12:
    *(short *)(unaff_r11 + 0x49) = (short)*(undefined4 *)(iVar5 + iVar7 * 4);
    break;
  case 0x13:
    iVar7 = *(int *)(iVar5 + iVar7 * 4);
    if (iVar7 == 0) {
      piVar17 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar7 != 1) goto LAB_0c2a3dc4;
      piVar17 = unaff_r11 + 0x24;
    }
    iVar7 = piVar17[1];
    iVar14 = piVar17[2];
    iVar5 = piVar17[3];
    unaff_r11[9] = *piVar17;
    unaff_r11[10] = iVar7;
    unaff_r11[0xb] = iVar14;
    unaff_r11[0xc] = iVar5;
    iVar7 = piVar17[5];
    iVar14 = piVar17[6];
    iVar5 = piVar17[7];
    unaff_r11[0xd] = piVar17[4];
    unaff_r11[0xe] = iVar7;
    unaff_r11[0xf] = iVar14;
    unaff_r11[0x10] = iVar5;
    unaff_r11[0x11] = piVar17[8];
    *(short *)(unaff_r11 + 0x57) = (short)*unaff_r8;
    break;
  case 0x14:
    iVar7 = *(int *)(iVar5 + iVar7 * 4);
    if (iVar7 == 0) {
      piVar17 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar7 != 1) goto LAB_0c2a3dc4;
      piVar17 = unaff_r11 + 0x24;
    }
    iVar7 = piVar17[1];
    iVar14 = piVar17[2];
    iVar5 = piVar17[3];
    unaff_r11[0x12] = *piVar17;
    unaff_r11[0x13] = iVar7;
    unaff_r11[0x14] = iVar14;
    unaff_r11[0x15] = iVar5;
    iVar7 = piVar17[5];
    iVar14 = piVar17[6];
    iVar5 = piVar17[7];
    unaff_r11[0x16] = piVar17[4];
    unaff_r11[0x17] = iVar7;
    unaff_r11[0x18] = iVar14;
    unaff_r11[0x19] = iVar5;
    unaff_r11[0x1a] = piVar17[8];
    *(short *)((int)unaff_r11 + 0x15e) = (short)*unaff_r8;
    break;
  case 0x15:
    iVar7 = *(int *)(iVar5 + iVar7 * 4);
    if (iVar7 == 0) {
      piVar17 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar7 != 1) goto LAB_0c2a3dc4;
      piVar17 = unaff_r11 + 0x24;
    }
    iVar7 = piVar17[1];
    iVar14 = piVar17[2];
    iVar5 = piVar17[3];
    unaff_r11[0x1b] = *piVar17;
    unaff_r11[0x1c] = iVar7;
    unaff_r11[0x1d] = iVar14;
    unaff_r11[0x1e] = iVar5;
    iVar7 = piVar17[5];
    iVar14 = piVar17[6];
    iVar5 = piVar17[7];
    unaff_r11[0x1f] = piVar17[4];
    unaff_r11[0x20] = iVar7;
    unaff_r11[0x21] = iVar14;
    unaff_r11[0x22] = iVar5;
    unaff_r11[0x23] = piVar17[8];
    goto code_r0x0c2a47fc;
  case 0x16:
    iVar7 = *(int *)(iVar5 + iVar7 * 4);
    if (iVar7 == 0) {
      piVar17 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar7 != 1) goto LAB_0c2a3dc4;
      piVar17 = unaff_r11 + 0x24;
    }
    piVar12 = unaff_r11 + 9;
    iVar7 = piVar17[1];
    iVar14 = piVar17[2];
    iVar5 = piVar17[3];
    *piVar12 = *piVar17;
    unaff_r11[10] = iVar7;
    unaff_r11[0xb] = iVar14;
    unaff_r11[0xc] = iVar5;
    iVar7 = piVar17[5];
    iVar14 = piVar17[6];
    iVar5 = piVar17[7];
    unaff_r11[0xd] = piVar17[4];
    unaff_r11[0xe] = iVar7;
    unaff_r11[0xf] = iVar14;
    unaff_r11[0x10] = iVar5;
    unaff_r11[0x11] = piVar17[8];
    unaff_r11[0x12] = *piVar12;
    unaff_r11[0x13] = unaff_r11[10];
    unaff_r11[0x14] = unaff_r11[0xb];
    unaff_r11[0x15] = unaff_r11[0xc];
    unaff_r11[0x16] = unaff_r11[0xd];
    unaff_r11[0x17] = unaff_r11[0xe];
    unaff_r11[0x18] = unaff_r11[0xf];
    unaff_r11[0x19] = unaff_r11[0x10];
    unaff_r11[0x1a] = unaff_r11[0x11];
    unaff_r11[0x1b] = *piVar12;
    unaff_r11[0x1c] = unaff_r11[10];
    unaff_r11[0x1d] = unaff_r11[0xb];
    unaff_r11[0x1e] = unaff_r11[0xc];
    unaff_r11[0x1f] = unaff_r11[0xd];
    unaff_r11[0x20] = unaff_r11[0xe];
    unaff_r11[0x21] = unaff_r11[0xf];
    unaff_r11[0x22] = unaff_r11[0x10];
    unaff_r11[0x23] = unaff_r11[0x11];
    *(short *)(unaff_r11 + 0x57) = (short)*unaff_r8;
    *(short *)((int)unaff_r11 + 0x15e) = (short)*unaff_r8;
code_r0x0c2a47fc:
    *(short *)(unaff_r11 + 0x58) = (short)*unaff_r8;
    break;
  case 0x17:
    iVar7 = *(int *)(iVar5 + iVar7 * 4);
    if (iVar7 < 0) goto LAB_0c2a38da;
    iVar14 = 0xffff;
    if (iVar7 < 0x10000) {
      iVar14 = iVar7;
    }
    unaff_r11[0x4d] = iVar14;
    break;
  case 0x18:
    unaff_r11[0x4f] = 1;
    unaff_r11[0x8f] = (int)&UNK_0c35aff9;
    break;
  case 0x19:
    unaff_r11[0x4f] = 0;
    unaff_r11[0x8f] = (int)&UNK_0c35b035;
    break;
  case 0x1a:
    unaff_r11[0x4e] = *(int *)(iVar5 + iVar7 * 4);
    break;
  case 0x1b:
    iVar7 = 1;
    iVar22 = unaff_r11[0x5c];
    iVar14 = unaff_r11[0x5b] + unaff_r11[0x5e];
    do {
      while( true ) {
        unaff_r11[0x5b] = iVar14;
        if (iVar22 <= iVar14) goto LAB_0c2a3d16;
        bVar10 = *(byte *)(unaff_r11[0x5a] + iVar14);
        uVar8 = (uint)bVar10;
        cVar2 = *(char *)(uVar8 + 0x2ccfc428);
        iVar5 = (int)cVar2;
        *(byte *)(unaff_r11 + 0x5d) = bVar10;
        unaff_r11[0x5e] = iVar5;
        if (iVar5 < 0) {
          if (iVar22 <= iVar14 + 1) goto LAB_0c2a3d16;
          iVar5 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar14 + 1) *
                      (int)(short)cVar2;
          unaff_r11[0x5e] = iVar5;
        }
        iVar14 = iVar14 + iVar5;
        if (iVar22 < iVar14) goto LAB_0c2a3d16;
        if (uVar8 == 0x58) break;
        if ((uVar8 == 0x59) && (iVar7 = iVar7 + -1, iVar7 == 0)) goto LAB_0c2a3044;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0);
    goto LAB_0c2a3044;
  case 0x1c:
code_r0x0c2a38ac:
    FUN_0c29e794(unaff_r11,unaff_r8);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x1d:
    unaff_r11[0x51] = *(int *)(iVar5 + iVar7 * 4);
    break;
  case 0x1e:
    unaff_r11[0x52] = *(int *)(iVar5 + iVar7 * 4);
    break;
  case 0x1f:
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)*(int *)(iVar5 + iVar7 * 4);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    unaff_r11[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    break;
  case 0x20:
    unaff_r8[1] = *(uint *)(iVar5 + iVar7 * 4);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c2a3044;
  case 0x22:
    iVar22 = 0;
    unaff_r11[8] = 0;
    break;
  case 0x23:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    *(uint *)(iVar5 + iVar7 * 4) = unaff_r8[1];
    unaff_r8[1] = uVar8;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x24:
    *(int *)(iVar5 + iVar7 * 4) = unaff_r11[4];
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x25:
    iVar14 = *(int *)(iVar5 + iVar7 * 4);
    if ((iVar14 < 1) || (iVar7 < iVar14)) {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      *unaff_r8 = 0;
      uVar8 = unaff_r11[3];
    }
    else {
      *unaff_r8 = *(uint *)(iVar5 + (iVar7 - iVar14) * 4);
      uVar8 = unaff_r11[3];
    }
    goto LAB_0c2a31dc;
  case 0x26:
    iVar14 = *(int *)(iVar5 + iVar7 * 4);
    if ((iVar14 < 1) || (iVar7 < iVar14)) goto LAB_0c2a3dc4;
    iVar7 = iVar7 - iVar14;
    uVar6 = *(undefined4 *)(iVar5 + iVar7 * 4);
    func_0x0c4c7d80(iVar5 + iVar7 * 4,iVar5 + iVar7 * 4 + 4,(iVar14 + -1) * 4);
    *(undefined4 *)(unaff_r11[6] + (unaff_r11[7] + 0x3fffffff) * 4) = uVar6;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x27:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    uVar9 = uVar8 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar9) ||
       (uVar16 = unaff_r8[1] & 0xffff, *(ushort *)(unaff_r11 + 0xb) <= uVar16)) goto LAB_0c2a3dc4;
    uVar11 = unaff_r8[1] & 0xffff;
    uVar8 = uVar8 & 0xffff;
    iVar7 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0xd] + uVar11 * 8) - *(int *)(unaff_r11[0x16] + uVar8 * 8)
                       ,*(int *)(unaff_r11[0xd] + uVar11 * 8 + 4) -
                        *(int *)(unaff_r11[0x16] + uVar8 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar9,iVar7 / 2);
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar16,-(iVar7 / 2));
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    goto LAB_0c2a31d2;
  case 0x29:
    uVar9 = *(uint *)(iVar5 + iVar7 * 4);
    uVar8 = (uint)*(ushort *)(unaff_r11 + 0xb);
    if (uVar8 <= (uVar9 & 0xffff)) goto LAB_0c2a3dc4;
    bVar27 = *(short *)((int)unaff_r11 + 0x12e) != 0;
    if (bVar27) {
      uVar8 = 0xf7;
    }
    bVar10 = (byte)uVar8;
    if (bVar27) {
      bVar13 = 0xe7;
    }
    else {
      bVar10 = 0xff;
      bVar13 = 0xef;
    }
    if ((short)unaff_r11[0x4c] == 0) {
      bVar13 = bVar10;
    }
    uVar9 = uVar9 & 0xffff;
    *(byte *)(unaff_r11[0xf] + uVar9) = bVar13 & *(byte *)(unaff_r11[0xf] + uVar9);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x2a:
    uVar9 = unaff_r8[1];
    uVar8 = unaff_r11[0x6a] + 1;
    if (uVar8 <= uVar9) goto LAB_0c2a3dce;
    piVar17 = (int *)unaff_r11[0x66];
    uVar16 = unaff_r11[100];
    if (piVar17 == (int *)0x0) {
      if (uVar8 == uVar16) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc2a4f86);
        (*pcVar1)();
      }
      goto LAB_0c2a3dce;
    }
    if ((uVar8 != uVar16) || (piVar12 = piVar17 + uVar9 * 6, uVar9 != piVar12[3])) {
      for (piVar12 = piVar17; (piVar12 < piVar17 + uVar16 * 6 && (uVar9 != piVar12[3]));
          piVar12 = piVar12 + 6) {
      }
      if (piVar17 + uVar16 * 6 == piVar12) goto LAB_0c2a3dce;
    }
    if ((char)piVar12[4] == '\0') goto LAB_0c2a3dce;
    iVar7 = unaff_r11[0x6c];
    if (unaff_r11[0x6d] <= iVar7) goto LAB_0c2a50de;
    if (0 < (int)*unaff_r8) {
      iVar14 = unaff_r11[0x6e];
      *(int *)(iVar14 + iVar7 * 0x10) = unaff_r11[0x59];
      iVar14 = iVar14 + iVar7 * 0x10;
      *(int *)(iVar14 + 4) = unaff_r11[0x5b] + 1;
      *(uint *)(iVar14 + 8) = *unaff_r8;
      *(int **)(iVar14 + 0xc) = piVar12;
      unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
      iVar7 = *piVar12;
      if (iVar7 - 1U < 3) {
        iVar14 = unaff_r11[iVar7 * 2 + 0x6e];
        if (iVar14 == 0) {
          unaff_r11[3] = 0x8a;
        }
        else {
          iVar22 = unaff_r11[iVar7 * 2 + 0x6f];
          if (iVar22 < piVar12[1]) {
            unaff_r11[3] = 0x83;
          }
          else {
            unaff_r11[0x5b] = piVar12[1];
            unaff_r11[0x5c] = iVar22;
            unaff_r11[0x5a] = iVar14;
            unaff_r11[0x59] = iVar7;
          }
        }
      }
      else {
        unaff_r11[3] = 0x84;
      }
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      uVar8 = *unaff_r8;
      iVar7 = unaff_r11[0x9b];
      unaff_r11[0x9b] = iVar7 + uVar8;
      if (iVar7 + uVar8 <= (uint)unaff_r11[0x9c]) {
LAB_0c2a4e44:
        uVar8 = unaff_r11[3];
        goto LAB_0c2a397e;
      }
      uVar8 = 0x8b;
      goto LAB_0c2a38dc;
    }
    break;
  case 0x2b:
    goto code_r0x0c2a3a16;
  case 0x2c:
    if (unaff_r11[0x59] == 3) goto LAB_0c2a4bfc;
    piVar17 = (int *)unaff_r11[0x66];
    uVar9 = *unaff_r8;
    uVar8 = unaff_r11[100];
    if (piVar17 != (int *)0x0) {
      piVar12 = piVar17 + uVar8 * 6;
      for (; (piVar17 < piVar12 && (piVar17[3] != uVar9)); piVar17 = piVar17 + 6) {
      }
      if (piVar12 != piVar17) {
LAB_0c2a39cc:
        if (0xffff < uVar9) goto LAB_0c2a4e4c;
        *piVar17 = unaff_r11[0x59];
        piVar17[3] = uVar9;
        iVar7 = unaff_r11[0x5b];
        *(undefined2 *)(piVar17 + 4) = 1;
        piVar17[1] = iVar7 + 1;
        piVar17[5] = 0;
        if ((uint)unaff_r11[0x6a] < uVar9) {
          unaff_r11[0x6a] = uVar9;
        }
        do {
          iVar7 = FUN_0c29b358(unaff_r11);
          if (iVar7 != 0) goto LAB_0c2a3550;
          cVar2 = (char)unaff_r11[0x5d];
          if (cVar2 == '-') goto LAB_0c2a4bee;
        } while ((cVar2 != -0x77) && (cVar2 != ','));
        goto LAB_0c2a3a12;
      }
    }
    if (uVar8 < (uint)unaff_r11[0x65]) {
      unaff_r11[100] = uVar8 + 1;
      goto LAB_0c2a39cc;
    }
LAB_0c2a4e4c:
    uVar8 = 0x8c;
    goto LAB_0c2a38dc;
  case 0x2d:
    if (unaff_r11[0x6c] < 1) {
      uVar8 = 0x88;
    }
    else {
      iVar7 = unaff_r11[0x6e];
      iVar14 = unaff_r11[0x6c] + -1;
      unaff_r11[0x6c] = iVar14;
      iVar22 = iVar7 + iVar14 * 0x10;
      *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -1;
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      if (0 < *(int *)(iVar22 + 8)) {
        uVar8 = unaff_r11[3];
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        unaff_r11[0x5b] = *(int *)(*(int *)(iVar22 + 0xc) + 4);
        goto LAB_0c2a397e;
      }
      iVar7 = *(int *)(iVar7 + iVar14 * 0x10);
      if (iVar7 - 1U < 3) {
        iVar14 = unaff_r11[iVar7 * 2 + 0x6e];
        if (iVar14 != 0) {
          iVar5 = unaff_r11[iVar7 * 2 + 0x6f];
          if (*(int *)(iVar22 + 4) <= iVar5) {
            unaff_r11[0x5b] = *(int *)(iVar22 + 4);
            unaff_r11[0x5c] = iVar5;
            unaff_r11[0x5a] = iVar14;
            unaff_r11[0x59] = iVar7;
            goto LAB_0c2a4e44;
          }
          goto LAB_0c2a3d16;
        }
        uVar8 = 0x8a;
      }
      else {
LAB_0c2a38da:
        uVar8 = 0x84;
      }
    }
    goto LAB_0c2a38dc;
  case 0x2e:
  case 0x2f:
    uVar9 = *(uint *)(iVar5 + iVar7 * 4);
    uVar16 = uVar9 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0xb) <= uVar16) goto LAB_0c2a3dc4;
    if ((uVar8 & 1) == 0) {
      iVar7 = 0;
    }
    else {
      uVar9 = uVar9 & 0xffff;
      iVar14 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar9 * 8),
                          *(undefined4 *)(unaff_r11[0xd] + uVar9 * 8 + 4));
      iVar7 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar14,3);
      iVar7 = iVar7 - iVar14;
    }
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar16,iVar7);
    uVar8 = unaff_r11[3];
    unaff_r11[0x48] = uVar16 | uVar16 << 0x10;
    goto LAB_0c2a31dc;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if (((char)unaff_r11[0x9a] == '\0') || (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
        iVar7 = (int)*(short *)((int)unaff_r11 + 0x9a);
        if ((int)(uVar8 << 0x1f) < 0) {
          *(undefined1 *)(unaff_r11 + 0x9a) = 1;
          if (iVar7 != 0) goto LAB_0c2a4de8;
        }
        else {
          *(undefined1 *)((int)unaff_r11 + 0x269) = 1;
          if (iVar7 != 0) goto LAB_0c2a3684;
        }
      }
    }
    else {
      iVar7 = (int)*(short *)((int)unaff_r11 + 0x9a);
      if (iVar7 != 0) {
        if ((int)(uVar8 << 0x1f) < 0) {
LAB_0c2a4de8:
          iVar22 = unaff_r11[0x28];
          iVar14 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar22;
          *(int *)(unaff_r7 + 0x30) = iVar22;
          bVar10 = 8;
          iVar22 = unaff_r11[0x29];
          *(int *)(unaff_r7 + 0x2c) = iVar14;
        }
        else {
LAB_0c2a3684:
          bVar10 = 0x10;
          iVar22 = unaff_r11[0x28];
          iVar14 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar22 + 4;
          *(int *)(unaff_r7 + 0x30) = iVar22 + 4;
          iVar22 = unaff_r11[0x29];
          iVar14 = iVar14 + 4;
          *(int *)(unaff_r7 + 0x2c) = iVar14;
          iVar22 = iVar22 + 4;
        }
        *(int *)(unaff_r7 + 0x34) = iVar22;
        iVar22 = 0;
        uVar9 = (uint)*(ushort *)(unaff_r11 + 0x26);
        *(int *)(unaff_r7 + 4) = iVar14;
        *(uint *)(unaff_r7 + 8) = unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(uint *)(unaff_r7 + 0x38) = uVar9;
        *(uint *)(unaff_r7 + 0x18) = uVar9;
        uVar8 = 0;
        goto LAB_0c2a36b2;
      }
    }
    break;
  case 0x32:
  case 0x33:
    if (unaff_r11[0x4d] <= unaff_r11[4]) {
      iVar7 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar7 == 0) {
        iVar14 = unaff_r11[0x4d];
        iVar7 = unaff_r11[7];
        while (0 < iVar14) {
          iVar7 = iVar7 + -1;
          unaff_r11[7] = iVar7;
          uVar24 = *(ushort *)(unaff_r11[6] + iVar7 * 4);
          if (uVar24 < *(ushort *)(unaff_r11 + 0x1d)) {
            unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar24,*(undefined4 *)(unaff_r7 + 0x24),
                                            *(undefined4 *)(unaff_r7 + 0x28));
            iVar14 = unaff_r11[0x4d];
            iVar7 = unaff_r11[7];
          }
          else if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
            unaff_r11[3] = 0x86;
            return 0x86;
          }
          iVar14 = iVar14 + -1;
          unaff_r11[0x4d] = iVar14;
        }
        goto LAB_0c2a4b68;
      }
      goto LAB_0c2a3550;
    }
LAB_0c2a4a20:
    uVar8 = (uint)*(byte *)((int)unaff_r11 + 0x235);
    if (uVar8 != 0) {
      uVar8 = 0x86;
      unaff_r11[3] = 0x86;
    }
    goto LAB_0c2a4a2c;
  case 0x34:
  case 0x35:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if ((short)unaff_r11[0x58] == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = (uint)*(ushort *)((int)unaff_r11 + 0x76);
    }
    if (uVar9 <= (uVar8 & 0xffff)) goto LAB_0c2a3806;
    iVar7 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar7 == 0) {
      iVar7 = (int)(short)uVar8;
      if (iVar7 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (1 - (uint)*(ushort *)(unaff_r11 + 0x23)) +
                (uint)*(ushort *)(unaff_r11[0x22] + (iVar7 + 0x7fffffff) * 2) & 0xffff;
      }
      if ((short)unaff_r11[0x58] == 0) {
        uVar24 = *(ushort *)(unaff_r11 + 0x1d);
      }
      else {
        uVar24 = (1 - (short)unaff_r11[0x23]) + *(short *)(unaff_r11[0x22] + iVar7 * 2);
      }
      if (uVar8 < uVar24) {
        iVar7 = *(int *)(unaff_r7 + 0x3c);
        do {
          uVar28 = CONCAT44(uVar8,unaff_r11);
          if ((unaff_r11[0x1f] != iVar7) || (*(ushort *)(unaff_r7 + 0x22) != uVar8)) {
            uVar28 = FUN_0c29d120(unaff_r11,uVar8,*(undefined4 *)(unaff_r7 + 0x24),
                                  *(undefined4 *)(unaff_r7 + 0x28));
          }
          unaff_r11 = (int *)uVar28;
          uVar8 = (int)((ulonglong)uVar28 >> 0x20) + 1U & 0xffff;
        } while (uVar8 != uVar24);
      }
    }
    goto LAB_0c2a3550;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(iVar5 + iVar7 * 4)) {
LAB_0c2a3806:
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') goto LAB_0c2a3044;
      goto LAB_0c2a3810;
    }
    iVar7 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar7 != 0) goto LAB_0c2a3550;
    if ((short)unaff_r11[0x58] == 0) {
      uVar24 = *(ushort *)(unaff_r11 + 0x1d);
    }
    else {
      if (((short)unaff_r11[0x58] != 1) || (*(short *)((int)unaff_r11 + 0x76) < 1))
      goto LAB_0c2a3550;
      uVar24 = *(short *)(unaff_r11[0x22] + (*(short *)((int)unaff_r11 + 0x76) + 0x7fffffff) * 2) +
               1;
    }
    if (uVar24 != 0) {
      uVar8 = 0;
      iVar7 = *(int *)(unaff_r7 + 0x3c);
      do {
        if ((unaff_r11[0x1f] != iVar7) || ((uint)*(ushort *)(unaff_r7 + 0x22) != (uVar8 & 0xffff)))
        {
          unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar8 & 0xffff,*(undefined4 *)(unaff_r7 + 0x24),
                                          *(undefined4 *)(unaff_r7 + 0x28));
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar24);
    }
    goto LAB_0c2a3550;
  case 0x38:
    if (((short)unaff_r11[0x57] == 0) || (*(short *)((int)unaff_r11 + 0x15e) == 0)) {
      bVar27 = true;
    }
    else {
      bVar27 = (short)unaff_r11[0x58] == 0;
    }
    iVar14 = unaff_r11[0x4d];
    if (unaff_r11[4] <= iVar14) goto LAB_0c2a4a20;
    uVar8 = *unaff_r8;
    lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)(int)uVar8;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    *(uint *)(unaff_r7 + 0x1c) = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)(int)uVar8;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    uVar8 = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    if (iVar14 < 1) goto code_r0x0c2a4cfa;
    *(uint *)(unaff_r7 + 0x18) = unaff_r5;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
    goto code_r0x0c2a3f92;
  case 0x39:
    FUN_0c29e078(unaff_r11);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x3a:
  case 0x3b:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    unaff_r6 = uVar8 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= unaff_r6) ||
       (in_r3 = (uint)*(ushort *)(unaff_r11 + 0x48), *(ushort *)(unaff_r11 + 0xb) <= in_r3))
    goto LAB_0c2a3dc4;
    uVar8 = uVar8 & 0xffff;
    *(uint *)(unaff_r7 + 0x18) = uVar8;
    unaff_r9 = uVar8 * 8;
    if (*(short *)((int)unaff_r11 + 0x15e) != 0) goto code_r0x0c2a3768;
    iVar7 = unaff_r11[0x15];
    puVar15 = (undefined4 *)(unaff_r11[0xc] + in_r3 * 8);
    uVar6 = puVar15[1];
    *(undefined4 *)(iVar7 + unaff_r9) = *puVar15;
    ((undefined4 *)(iVar7 + unaff_r9))[1] = uVar6;
    *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
    (*(code *)unaff_r11[0x94])(unaff_r11,unaff_r11 + 0x12,unaff_r6,unaff_r8[1]);
    iVar7 = unaff_r11[0x16];
    uVar6 = ((undefined4 *)(unaff_r11[0x15] + unaff_r9))[1];
    *(undefined4 *)(iVar7 + unaff_r9) = *(undefined4 *)(unaff_r11[0x15] + unaff_r9);
    ((undefined4 *)(iVar7 + unaff_r9))[1] = uVar6;
    in_r3 = (uint)*(ushort *)(unaff_r11 + 0x48);
    goto LAB_0c2a376e;
  case 0x3c:
    iVar14 = unaff_r11[0x4d];
    if ((unaff_r11[4] < iVar14) || (*(ushort *)(unaff_r11 + 0xb) <= *(ushort *)(unaff_r11 + 0x48)))
    goto LAB_0c2a4a20;
    if (iVar14 < 1) goto code_r0x0c2a4cfa;
    goto code_r0x0c2a41e6;
  case 0x3d:
    unaff_r11[0x4f] = 2;
    unaff_r11[0x8f] = (int)&UNK_0c35b0e9;
    break;
  case 0x3e:
  case 0x3f:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    uVar9 = uVar8 & 0xffff;
    if ((uVar9 < *(ushort *)(unaff_r11 + 0xb)) && (unaff_r8[1] < (uint)unaff_r11[0x60])) {
      iVar7 = (*(code *)unaff_r11[0x96])(unaff_r11);
      uVar8 = uVar8 & 0xffff;
      iVar14 = uVar8 * 8;
      if ((short)unaff_r11[0x57] == 0) {
        lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)iVar7;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + uVar8 * 8) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)iVar7;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + iVar14 + 4) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        iVar22 = unaff_r11[0xd];
        uVar6 = ((undefined4 *)(unaff_r11[0xc] + iVar14))[1];
        *(undefined4 *)(iVar22 + iVar14) = *(undefined4 *)(unaff_r11[0xc] + iVar14);
        ((undefined4 *)(iVar22 + iVar14))[1] = uVar6;
      }
      iVar14 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar8 * 8),
                          *(undefined4 *)(iVar14 + unaff_r11[0xd] + 4));
      if ((int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f) < 0) {
        iVar22 = iVar7 - iVar14;
        if (iVar22 < 0) {
          iVar22 = iVar14 - iVar7;
        }
        iVar5 = iVar14;
        if (iVar22 <= unaff_r11[0x51]) {
          iVar5 = iVar7;
        }
        iVar7 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar5,3);
      }
      (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar9,iVar7 - iVar14);
      uVar8 = unaff_r11[3];
    }
    else {
      uVar8 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar8 != 0) {
        uVar8 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    unaff_r11[0x48] = uVar9 | uVar9 << 0x10;
    goto LAB_0c2a31dc;
  case 0x40:
    uVar8 = (iVar14 + 1) - unaff_r11[4];
    uVar9 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
    if (uVar8 <= uVar9) goto LAB_0c2a50de;
    if (uVar9 == 0) {
      uVar8 = 0;
    }
    else {
      if (uVar9 != 1) {
        uVar8 = 2;
      }
      *unaff_r8 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2);
      if (uVar9 != 1) {
        do {
          iVar7 = unaff_r11[0x5a] + uVar8;
          uVar8 = uVar8 + 1;
          unaff_r8 = unaff_r8 + 1;
          *unaff_r8 = (uint)*(byte *)(iVar7 + unaff_r11[0x5b] + 1);
        } while ((uVar8 & 0xffff) <= uVar9);
      }
      iVar22 = unaff_r11[8];
      uVar8 = unaff_r11[3];
    }
    unaff_r11[8] = uVar9 + iVar22;
    goto LAB_0c2a31dc;
  case 0x41:
    iVar5 = unaff_r11[0x5b];
    iVar7 = unaff_r11[0x5a] + iVar5;
    bVar10 = *(byte *)(iVar7 + 1);
    uVar9 = (uint)bVar10;
    if (uVar9 < (uint)((iVar14 + 1) - unaff_r11[4])) {
      unaff_r11[0x5b] = iVar5 + 2;
      if (uVar9 != 0) {
        unaff_r11[0x5b] = iVar5 + 4;
        *unaff_r8 = (int)(short)((ushort)*(byte *)(iVar7 + 3) +
                                (ushort)*(byte *)(unaff_r11[0x5a] + iVar5 + 2) * 0x100);
        if (uVar9 != 1) {
          puVar21 = unaff_r8 + (uVar9 - 1 & 0xffff);
          do {
            iVar7 = unaff_r11[0x5b];
            unaff_r11[0x5b] = iVar7 + 2;
            unaff_r8 = unaff_r8 + 1;
            *unaff_r8 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar7 + 1) +
                                    (ushort)*(byte *)(unaff_r11[0x5a] + iVar7) * 0x100);
          } while (unaff_r8 != puVar21);
        }
        *(undefined1 *)(unaff_r11 + 0x5f) = 0;
        uVar8 = unaff_r11[3];
        unaff_r11[8] = unaff_r11[8] + uVar9;
        goto LAB_0c2a397e;
      }
      *(byte *)(unaff_r11 + 0x5f) = bVar10;
      unaff_r11[8] = iVar22;
      goto code_r0x0c2a3984;
    }
    goto LAB_0c2a50de;
  case 0x42:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar8) goto LAB_0c2a3dc4;
    *(uint *)(unaff_r11[0x77] + uVar8 * 4) = unaff_r8[1];
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x43:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar8) goto code_r0x0c2a3036;
    *unaff_r8 = *(uint *)(unaff_r11[0x77] + uVar8 * 4);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x44:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if ((uint)unaff_r11[0x60] <= uVar8) goto LAB_0c2a3dc4;
    (*(code *)unaff_r11[0x97])(unaff_r11,uVar8,unaff_r8[1]);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x45:
    if ((uint)unaff_r11[0x60] <= *(uint *)(iVar5 + iVar7 * 4)) {
code_r0x0c2a3036:
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
        *unaff_r8 = 0;
LAB_0c2a3044:
        unaff_r11[4] = unaff_r11[8];
        if ((char)unaff_r11[0x5f] != '\0') goto LAB_0c2a30fc;
        goto LAB_0c2a3054;
      }
      goto LAB_0c2a3dce;
    }
    uVar8 = (*(code *)unaff_r11[0x96])(unaff_r11);
    *unaff_r8 = uVar8;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x46:
  case 0x47:
    uVar9 = *(uint *)(iVar5 + iVar7 * 4);
    if (uVar9 < *(ushort *)(unaff_r11 + 0x1d)) {
      if ((int)(uVar8 << 0x1f) < 0) {
        uVar8 = (*(code *)unaff_r11[0x91])
                          (unaff_r11,*(undefined4 *)(unaff_r11[0x1e] + uVar9 * 8),
                           *(undefined4 *)(uVar9 * 8 + unaff_r11[0x1e] + 4));
      }
      else {
        uVar8 = (*(code *)unaff_r11[0x90])
                          (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar9 * 8),
                           *(undefined4 *)(uVar9 * 8 + unaff_r11[0x1f] + 4));
      }
    }
    else {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      uVar8 = 0;
    }
    goto LAB_0c2a3898;
  case 0x48:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    uVar9 = uVar8 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0x1d) <= uVar9) goto LAB_0c2a3dc4;
    uVar8 = uVar8 & 0xffff;
    iVar7 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar8 * 8),
                       *(undefined4 *)(unaff_r11[0x1f] + uVar8 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x1b,uVar9,unaff_r8[1] - iVar7);
    if ((short)unaff_r11[0x58] != 0) goto LAB_0c2a3550;
    puVar19 = (undefined4 *)(unaff_r11[0x1e] + uVar8 * 8);
    puVar15 = (undefined4 *)(unaff_r11[0x1f] + uVar8 * 8);
    uVar6 = puVar15[1];
    *puVar19 = *puVar15;
    puVar19[1] = uVar6;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x49:
  case 0x4a:
    FUN_0c29e668(unaff_r11,unaff_r8);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x4b:
    uVar6 = (*(code *)unaff_r11[0x95])(unaff_r11);
    *(undefined4 *)(iVar5 + iVar7 * 4) = uVar6;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x23) {
      uVar8 = (*(code *)unaff_r11[0x95])(unaff_r11);
      *unaff_r8 = uVar8;
      uVar8 = unaff_r11[3];
    }
    else {
      *unaff_r8 = unaff_r11[0x36];
      uVar8 = unaff_r11[3];
    }
    goto LAB_0c2a31dc;
  case 0x4d:
    *(undefined1 *)(unaff_r11 + 0x50) = 1;
    break;
  case 0x4e:
    *(undefined1 *)(unaff_r11 + 0x50) = 0;
    break;
  case 0x4f:
    uVar8 = 0x87;
    goto LAB_0c2a38dc;
  case 0x50:
    *(uint *)(iVar5 + iVar7 * 4) = (uint)(*(int *)(iVar5 + iVar7 * 4) < (int)unaff_r8[1]);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x51:
    *(uint *)(iVar5 + iVar7 * 4) = (uint)(*(int *)(iVar5 + iVar7 * 4) <= (int)unaff_r8[1]);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x52:
    *(uint *)(iVar5 + iVar7 * 4) = (uint)((int)unaff_r8[1] < *(int *)(iVar5 + iVar7 * 4));
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x53:
    *(uint *)(iVar5 + iVar7 * 4) = (uint)((int)unaff_r8[1] <= *(int *)(iVar5 + iVar7 * 4));
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x54:
    *(uint *)(iVar5 + iVar7 * 4) = (uint)(*(uint *)(iVar5 + iVar7 * 4) == unaff_r8[1]);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x55:
    iVar14 = *(int *)(iVar5 + iVar7 * 4) - unaff_r8[1];
    if (iVar14 != 0) {
      iVar14 = 1;
    }
    *(int *)(iVar5 + iVar7 * 4) = iVar14;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x56:
    uVar8 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar5 + iVar7 * 4),3);
    *(uint *)(iVar5 + iVar7 * 4) = (uint)((uVar8 & 0x7f) == 0x40);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x57:
    uVar8 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar5 + iVar7 * 4),3);
    *(uint *)(iVar5 + iVar7 * 4) = (uint)((uVar8 & 0x7f) == 0);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x58:
    if (*(int *)(iVar5 + iVar7 * 4) == 0) {
      iVar7 = unaff_r11[0x5c];
      iVar14 = unaff_r11[0x5e] + unaff_r11[0x5b];
      unaff_r11[0x5b] = iVar14;
      if (iVar14 < iVar7) {
        iVar22 = 1;
        do {
          bVar10 = *(byte *)(unaff_r11[0x5a] + iVar14);
          uVar8 = (uint)bVar10;
          *(byte *)(unaff_r11 + 0x5d) = bVar10;
          cVar2 = *(char *)(uVar8 + 0x2ccfc428);
          iVar5 = (int)cVar2;
          unaff_r11[0x5e] = iVar5;
          if (iVar5 < 0) {
            if (iVar7 <= iVar14 + 1) break;
            iVar5 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar14 + 1) *
                        (int)(short)cVar2;
            unaff_r11[0x5e] = iVar5;
          }
          if (iVar7 < iVar14 + iVar5) break;
          if (uVar8 == 0x58) {
            iVar22 = iVar22 + 1;
          }
          else if (uVar8 == 0x59) {
            iVar22 = iVar22 + -1;
            if (iVar22 == 0) goto LAB_0c2a3044;
          }
          else if ((uVar8 == 0x1b) && (iVar22 == 1)) goto LAB_0c2a3044;
          iVar14 = iVar14 + iVar5;
          unaff_r11[0x5b] = iVar14;
          if (iVar7 <= iVar14) break;
        } while( true );
      }
LAB_0c2a3d16:
      uVar8 = 0x83;
      goto LAB_0c2a38dc;
    }
    break;
  case 0x5a:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if (uVar8 != 0) {
code_r0x0c2a3c74:
      uVar8 = unaff_r8[1];
      if (uVar8 != 0) {
        uVar8 = 1;
      }
    }
    goto code_r0x0c2a32b4;
  case 0x5b:
    if (*(int *)(iVar5 + iVar7 * 4) == 0) goto code_r0x0c2a3c74;
    uVar8 = 1;
    goto code_r0x0c2a32b4;
  case 0x5c:
    *(uint *)(iVar5 + iVar7 * 4) = (uint)(*(int *)(iVar5 + iVar7 * 4) == 0);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c29df60(unaff_r11,unaff_r8);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x5e:
    *(short *)(unaff_r11 + 0x54) = (short)*(undefined4 *)(iVar5 + iVar7 * 4);
    break;
  case 0x5f:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if (6 < uVar8) goto LAB_0c2a38da;
    *(short *)((int)unaff_r11 + 0x152) = (short)uVar8;
    break;
  case 0x60:
    *(uint *)(iVar5 + iVar7 * 4) = *(int *)(iVar5 + iVar7 * 4) + unaff_r8[1];
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x61:
    *(uint *)(iVar5 + iVar7 * 4) = *(int *)(iVar5 + iVar7 * 4) - unaff_r8[1];
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x62:
    if (unaff_r8[1] == 0) {
      uVar8 = 0x85;
      goto LAB_0c2a38dc;
    }
    uVar8 = FUN_0c27d7f4(*unaff_r8,0x40);
LAB_0c2a3898:
    *unaff_r8 = uVar8;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 99:
    uVar6 = pmu_rtc_calendar_data_valid_check(*(undefined4 *)(iVar5 + iVar7 * 4),unaff_r8[1],0x40);
    *(undefined4 *)(iVar5 + iVar7 * 4) = uVar6;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 100:
    iVar7 = *(int *)(iVar5 + iVar7 * 4);
    if (iVar7 < 0) {
      uVar8 = -iVar7;
      goto code_r0x0c2a32b4;
    }
    break;
  case 0x65:
    *(int *)(iVar5 + iVar7 * 4) = -*(int *)(iVar5 + iVar7 * 4);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x66:
    *(uint *)(iVar5 + iVar7 * 4) = *(uint *)(iVar5 + iVar7 * 4) & 0xffffffc0;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x67:
    *(uint *)(iVar5 + iVar7 * 4) = *(int *)(iVar5 + iVar7 * 4) + 0x3fU & 0xffffffc0;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar6 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar5 + iVar7 * 4),uVar8 & 3);
    *(undefined4 *)(iVar5 + iVar7 * 4) = uVar6;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar7 = *(int *)(iVar5 + iVar7 * 4);
    if (iVar7 < 0) {
      uVar8 = iVar7 - unaff_r11[(uVar8 & 3) + 0x43];
      uVar8 = uVar8 & (int)uVar8 >> 0x1f;
    }
    else {
      uVar8 = iVar7 + unaff_r11[(uVar8 & 3) + 0x43];
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
    }
    goto code_r0x0c2a32b4;
  case 0x70:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if (uVar8 < (uint)unaff_r11[0x60]) {
      lVar4 = (longlong)unaff_r11[0x42] * (longlong)(int)unaff_r8[1] +
              (ulonglong)
              ((int)((longlong)unaff_r11[0x42] * (longlong)(int)unaff_r8[1] >> 0x3f) + 0x8000);
      *(uint *)(unaff_r11[0x61] + uVar8 * 4) =
           (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      uVar8 = unaff_r11[3];
      goto LAB_0c2a31dc;
    }
LAB_0c2a3dc4:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar14 = (*(code *)unaff_r11[0x95])(unaff_r11);
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if (uVar8 == 0) {
      iVar22 = unaff_r11[7];
      goto LAB_0c2a3328;
    }
    uVar9 = 1;
    iVar7 = unaff_r11[7];
    goto LAB_0c2a32f2;
  case 0x76:
    FUN_0c29e7fc(unaff_r11,0x4000,*(undefined4 *)(iVar5 + iVar7 * 4));
    unaff_r11[0x4f] = 6;
    unaff_r11[0x8f] = (int)&UNK_0c35b125;
    break;
  case 0x77:
    FUN_0c29e7fc(unaff_r11,0x2d41,*(undefined4 *)(iVar5 + iVar7 * 4));
    unaff_r11[0x4f] = 7;
    unaff_r11[0x8f] = (int)&UNK_0c35b171;
    break;
  case 0x78:
    if (unaff_r8[1] != 0) goto code_r0x0c2a38ac;
    break;
  case 0x79:
    if (unaff_r8[1] == 0) goto code_r0x0c2a38ac;
    break;
  case 0x7a:
    unaff_r11[0x4f] = 5;
    unaff_r11[0x8f] = (int)&UNK_0c35afd1;
    break;
  case 0x7c:
    unaff_r11[0x4f] = 4;
    unaff_r11[0x8f] = (int)&UNK_0c35b0ad;
    break;
  case 0x7d:
    unaff_r11[0x4f] = 3;
    unaff_r11[0x8f] = (int)&UNK_0c35b075;
    break;
  case 0x80:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
      iVar14 = unaff_r11[0x4d];
      if (unaff_r11[4] < iVar14) {
        uVar8 = (uint)*(byte *)((int)unaff_r11 + 0x235);
        if (uVar8 != 0) {
          uVar8 = 0x81;
          unaff_r11[3] = 0x81;
        }
        goto LAB_0c2a4a2c;
      }
      if (0 < iVar14) goto code_r0x0c2a4052;
    }
code_r0x0c2a4cfa:
    uVar8 = 0;
    goto LAB_0c2a4a2c;
  case 0x81:
    if (((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
        (*(char *)((int)unaff_r11 + 0x267) != '\0')) &&
       (((char)unaff_r11[0x9a] != '\0' && (*(char *)((int)unaff_r11 + 0x269) != '\0')))) break;
    uVar8 = (uint)(ushort)unaff_r8[1];
    if ((*(ushort *)(unaff_r11 + 0x26) <= uVar8) ||
       (uVar9 = *unaff_r8 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar9)) goto LAB_0c2a3dc4;
    if (uVar8 < uVar9) break;
    uVar9 = *unaff_r8 & 0xffff;
    do {
      *(byte *)(unaff_r11[0x2a] + uVar9) = *(byte *)(unaff_r11[0x2a] + uVar9) | 1;
      uVar9 = uVar9 + 1;
    } while ((uVar9 & 0xffff) <= uVar8);
    goto LAB_0c2a3550;
  case 0x82:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
      uVar8 = (uint)(ushort)unaff_r8[1];
      if ((*(ushort *)(unaff_r11 + 0x26) <= uVar8) ||
         (uVar9 = *unaff_r8 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar9)) goto LAB_0c2a3dc4;
      if (uVar9 <= uVar8) {
        uVar9 = *unaff_r8 & 0xffff;
        do {
          *(byte *)(unaff_r11[0x2a] + uVar9) = *(byte *)(unaff_r11[0x2a] + uVar9) & 0xfe;
          uVar9 = uVar9 + 1;
        } while ((uVar9 & 0xffff) <= uVar8);
        goto LAB_0c2a3550;
      }
    }
    break;
  case 0x85:
    uVar9 = *(uint *)(iVar5 + iVar7 * 4);
    uVar8 = uVar9 & 0xff;
    if (uVar8 == 0xff) {
      *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
    }
    else if (uVar8 == 0) {
      *(char *)((int)unaff_r11 + 0x155) = (char)uVar9;
    }
    else {
      if (((int)(uVar9 << 0x17) < 0) && (*(ushort *)(unaff_r11 + 0x40) <= uVar8)) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar9 = *unaff_r8;
      }
      if (((int)(uVar9 << 0x16) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar9 = *unaff_r8;
      }
      if (((int)(uVar9 << 0x15) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar9 = *unaff_r8;
      }
      if (((int)(uVar9 << 0x14) < 0) && (uVar8 < *(ushort *)(unaff_r11 + 0x40))) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar9 = *unaff_r8;
      }
      if (((int)(uVar9 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar9 = *unaff_r8;
      }
      if (((int)(uVar9 << 0x12) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
      }
    }
    break;
  case 0x86:
  case 0x87:
    uVar9 = *(uint *)(iVar5 + iVar7 * 4);
    if (((uint)*(ushort *)(unaff_r11 + 0x14) <= (uVar9 & 0xffff)) ||
       ((uint)*(ushort *)(unaff_r11 + 0x1d) <= (unaff_r8[1] & 0xffff))) goto LAB_0c2a3dc4;
    uVar9 = uVar9 & 0xffff;
    uVar16 = unaff_r8[1] & 0xffff;
    iVar25 = *(int *)(unaff_r11[0x15] + uVar9 * 8 + 4);
    iVar22 = *(int *)(unaff_r11[0x1e] + uVar16 * 8 + 4);
    iVar5 = *(int *)(unaff_r11[0x15] + uVar9 * 8) - *(int *)(unaff_r11[0x1e] + uVar16 * 8);
    iVar7 = iVar25 - iVar22;
    iVar14 = iVar5;
    if (iVar5 == 0) {
      if (iVar7 == 0) {
        uVar8 = 0;
        iVar14 = 0x4000;
        goto LAB_0c2a3394;
      }
      if (((uVar8 & 1) == 0) || (iVar14 = iVar22 - iVar25, iVar7 = iVar5, iVar14 != 0))
      goto LAB_0c2a3394;
    }
    else {
      if ((uVar8 & 1) != 0) {
        iVar14 = iVar22 - iVar25;
        iVar7 = iVar5;
      }
LAB_0c2a3394:
      *(int *)(unaff_r7 + 0x2c) = iVar14;
      *(int *)(unaff_r7 + 0x30) = iVar7;
      *(uint *)(unaff_r7 + 0x1c) = uVar8;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar7 = *(int *)(unaff_r7 + 0x2c);
      uVar8 = *(uint *)(unaff_r7 + 0x1c);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 3;
      }
      *(short *)((int)unaff_r11 + 0x126) = (short)(iVar7 >> 2);
      iVar7 = *(int *)(unaff_r7 + 0x30);
      if (iVar7 < 0) {
        iVar7 = iVar7 + 3;
      }
      *(short *)(unaff_r11 + 0x4a) = (short)(iVar7 >> 2);
    }
    iVar22 = *(int *)(uVar16 * 8 + unaff_r11[0x1f] + 4);
    iVar25 = *(int *)(uVar9 * 8 + unaff_r11[0x16] + 4);
    iVar5 = *(int *)(unaff_r11[0x16] + uVar9 * 8) - *(int *)(unaff_r11[0x1f] + uVar16 * 8);
    iVar7 = iVar25 - iVar22;
    iVar14 = iVar5;
    if (iVar5 == 0) {
      if (iVar7 == 0) {
        iVar14 = 0x4000;
      }
      else if (((int)(uVar8 << 0x1f) < 0) && (iVar14 = iVar22 - iVar25, iVar7 = iVar5, iVar14 == 0))
      goto LAB_0c2a3418;
    }
    else if ((int)(uVar8 << 0x1f) < 0) {
      iVar14 = iVar22 - iVar25;
      iVar7 = iVar5;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar14;
    *(int *)(unaff_r7 + 0x30) = iVar7;
    FUN_0c27dab4(unaff_r7 + 0x2c);
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    if (iVar7 < 0) {
      iVar7 = iVar7 + 3;
    }
    *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar7 >> 2);
    iVar7 = *(int *)(unaff_r7 + 0x30);
    if (iVar7 < 0) {
      iVar7 = iVar7 + 3;
    }
    *(short *)(unaff_r11 + 0x4b) = (short)(iVar7 >> 2);
LAB_0c2a3418:
    FUN_0c29b24c(unaff_r11);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x88:
    uVar16 = *(uint *)(iVar5 + iVar7 * 4);
    uVar9 = *(uint *)(*(int *)(*unaff_r11 + 0x60) + 0x40);
    uVar8 = uVar9;
    if ((uVar16 & 1) == 0) {
      uVar8 = 0;
    }
    if (((int)(uVar16 << 0x1e) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
      uVar8 = uVar8 | 0x100;
    }
    if (((int)(uVar16 << 0x1d) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
      uVar8 = uVar8 | 0x200;
    }
    if (((int)(uVar16 << 0x1c) < 0) && (*(int *)(*unaff_r11 + 0x2e0) != 0)) {
      uVar8 = uVar8 | 0x400;
    }
    if (((int)(uVar16 << 0x1a) < 0) && ((char)unaff_r11[0x99] != '\0')) {
      uVar8 = uVar8 | 0x1000;
    }
    if ((uVar9 == 0x28) && (*(char *)((int)unaff_r11 + 0x265) != '\0')) {
      if ((int)(uVar16 << 0x19) < 0) {
        uVar8 = uVar8 | 0x2000;
      }
      if (((int)(uVar16 << 0x17) < 0) && (*(char *)((int)unaff_r11 + 0x266) != '\0')) {
        uVar8 = uVar8 | 0x8000;
      }
      if ((int)(uVar16 << 0x15) < 0) {
        uVar8 = uVar8 | 0x20000;
      }
      if ((int)(uVar16 << 0x14) < 0) {
        uVar8 = uVar8 | 0x40000;
      }
      if (((int)(uVar16 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x26a) != '\0')) {
        uVar8 = uVar8 | 0x80000;
      }
    }
code_r0x0c2a32b4:
    *unaff_r8 = uVar8;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x89:
    if (unaff_r11[0x59] == 3) {
LAB_0c2a4bfc:
      uVar8 = 0x9c;
      goto LAB_0c2a38dc;
    }
    piVar17 = (int *)unaff_r11[0x69];
    uVar8 = unaff_r11[0x67];
    if (piVar17 == (int *)0x0) goto code_r0x0c2a4f0c;
    piVar12 = piVar17 + uVar8 * 6;
    if (piVar12 <= piVar17) goto code_r0x0c2a4516;
    goto code_r0x0c2a4510;
  case 0x8a:
    uVar9 = *(uint *)(iVar5 + iVar7 * 4);
    uVar8 = unaff_r8[2];
    *(uint *)(iVar5 + iVar7 * 4) = unaff_r8[1];
    unaff_r8[1] = uVar8;
    unaff_r8[2] = uVar9;
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x8b:
    uVar8 = unaff_r8[1];
    if (*(int *)(iVar5 + iVar7 * 4) < (int)uVar8) goto code_r0x0c2a32b4;
    break;
  case 0x8c:
    uVar8 = unaff_r8[1];
    if ((int)uVar8 < *(int *)(iVar5 + iVar7 * 4)) goto code_r0x0c2a32b4;
    break;
  case 0x8d:
    uVar8 = *(uint *)(iVar5 + iVar7 * 4);
    if (-1 < (int)uVar8) {
      unaff_r11[0x56] = uVar8 & 0xffff;
    }
    break;
  case 0x8e:
    uVar8 = unaff_r8[1];
    iVar7 = *(int *)(iVar5 + iVar7 * 4);
    uVar9 = uVar8 - 1;
    if ((2 < uVar9) || ((iVar14 = 1 << (uVar9 & 0xff), iVar7 != 0 && (iVar7 != iVar14))))
    goto LAB_0c2a3dc4;
    *(byte *)(unaff_r11 + 0x55) = *(byte *)(unaff_r11 + 0x55) & ~(byte)iVar14 | (byte)iVar7;
    if ((uVar8 == 3) && (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28)) {
      iVar7 = iVar7 + -4;
      if (iVar7 != 0) {
        iVar7 = 1;
      }
      *(char *)((int)unaff_r11 + 0x267) = (char)iVar7;
    }
    break;
  default:
    goto LAB_0c2a4a54;
  case 0x92:
    goto code_r0x0c2a40ae;
  }
LAB_0c2a30f8:
  unaff_r11[4] = iVar22;
LAB_0c2a30fc:
  unaff_r11[0x5b] = unaff_r11[0x5b] + unaff_r11[0x5e];
LAB_0c2a3054:
  unaff_r5 = unaff_r5 + 1;
  if (1000000 < unaff_r5) {
    return 0x8b;
  }
  iVar7 = unaff_r11[0x5b];
  iVar5 = unaff_r11[0x5c];
  goto LAB_0c2a3062;
code_r0x0c2a40ae:
  if (*(int *)(*unaff_r11 + 0x2e0) != 0) {
    uVar8 = 0x11;
    goto code_r0x0c2a32b4;
  }
LAB_0c2a31d2:
  FUN_0c29deac(unaff_r11);
  uVar8 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a4a54:
  if (0xdf < uVar8) {
    FUN_0c29b3d4(unaff_r11,unaff_r8);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  }
  if (0xbf < uVar8) {
    FUN_0c29e888(unaff_r11,*unaff_r8);
    uVar8 = unaff_r11[3];
    goto LAB_0c2a31dc;
  }
  if (uVar8 < 0xb8) {
    if (uVar8 < 0xb0) goto LAB_0c2a31d2;
    uVar8 = uVar8 - 0xaf & 0xffff;
    if (uVar8 < (uint)((iVar14 + 1) - unaff_r11[4])) {
      *unaff_r8 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
      if (((((uVar8 != 1) &&
            (unaff_r8[1] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2), uVar8 != 2)) &&
           (unaff_r8[2] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 3), uVar8 != 3)) &&
          ((unaff_r8[3] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 4), uVar8 != 4 &&
           (unaff_r8[4] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 5), uVar8 != 5)))) &&
         ((unaff_r8[5] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 6), uVar8 != 6 &&
          (unaff_r8[6] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 7), uVar8 == 8)))) {
        unaff_r8[7] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 8);
      }
      goto LAB_0c2a3550;
    }
  }
  else {
    uVar9 = uVar8 - 0xb7 & 0xffff;
    if (uVar9 < (uint)((iVar14 + 1) - unaff_r11[4])) {
      iVar7 = unaff_r11[0x5a] + unaff_r11[0x5b];
      unaff_r11[0x5b] = unaff_r11[0x5b] + 3;
      *unaff_r8 = (int)(short)((ushort)*(byte *)(iVar7 + 2) + (ushort)*(byte *)(iVar7 + 1) * 0x100);
      if (uVar9 != 1) {
        puVar21 = unaff_r8 + (uVar8 - 0xb9 & 0xffff);
        do {
          iVar7 = unaff_r11[0x5b];
          unaff_r11[0x5b] = iVar7 + 2;
          bVar27 = unaff_r8 != puVar21;
          unaff_r8 = unaff_r8 + 1;
          *unaff_r8 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar7 + 1) +
                                  (ushort)*(byte *)(unaff_r11[0x5a] + iVar7) * 0x100);
        } while (bVar27);
      }
      uVar8 = unaff_r11[3];
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      goto LAB_0c2a397e;
    }
  }
LAB_0c2a50de:
  uVar8 = 0x82;
  goto LAB_0c2a38dc;
code_r0x0c2a4052:
  iVar7 = iVar7 + -1;
  unaff_r11[7] = iVar7;
  uVar8 = *(uint *)(iVar5 + iVar7 * 4);
  if ((uVar8 & 0xffff) < (uint)*(ushort *)(unaff_r11 + 0x26)) {
    uVar8 = uVar8 & 0xffff;
    *(byte *)(unaff_r11[0x2a] + uVar8) = *(byte *)(unaff_r11[0x2a] + uVar8) ^ 1;
    iVar14 = unaff_r11[0x4d];
    iVar7 = unaff_r11[7];
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar14 = iVar14 + -1;
  unaff_r11[0x4d] = iVar14;
  if (iVar14 < 1) goto LAB_0c2a4b68;
  iVar5 = unaff_r11[6];
  goto code_r0x0c2a4052;
  while( true ) {
    iVar22 = iVar7 + -2;
    unaff_r11[7] = iVar22;
    uVar11 = *(uint *)(unaff_r11[6] + (iVar7 + -1) * 4);
    uVar16 = *(uint *)(unaff_r11[6] + iVar22 * 4);
    if (uVar11 < (uint)unaff_r11[0x60]) {
      uVar26 = (uVar16 << 0x18) >> 0x1c;
      if ((char)unaff_r11[0x5d] == 't') {
        uVar26 = uVar26 + 0x10;
      }
      else if ((char)unaff_r11[0x5d] == 'u') {
        uVar26 = uVar26 + 0x20;
      }
      if (iVar14 == *(ushort *)(unaff_r11 + 0x54) + uVar26) {
        uVar16 = uVar16 & 0xf;
        iVar7 = uVar16 - 8;
        if (-1 < iVar7) {
          iVar7 = uVar16 - 7;
        }
        (*(code *)unaff_r11[0x98])
                  (unaff_r11,uVar11,iVar7 << (6 - *(ushort *)((int)unaff_r11 + 0x152) & 0xff));
        iVar22 = unaff_r11[7];
      }
    }
    else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
    uVar9 = uVar9 + 1;
    iVar7 = iVar22;
    if (uVar8 < uVar9) break;
LAB_0c2a32f2:
    if (iVar7 < 2) {
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
        uVar8 = unaff_r11[3];
      }
      else {
        uVar8 = 0x81;
        unaff_r11[3] = 0x81;
      }
      iVar22 = 0;
      unaff_r11[7] = 0;
      goto LAB_0c2a332c;
    }
  }
LAB_0c2a3328:
  uVar8 = unaff_r11[3];
LAB_0c2a332c:
  unaff_r11[8] = iVar22;
  goto LAB_0c2a31dc;
code_r0x0c2a41e6:
  iVar7 = iVar7 + -1;
  unaff_r11[7] = iVar7;
  uVar8 = *(uint *)(iVar5 + iVar7 * 4);
  uVar9 = uVar8 & 0xffff;
  if (uVar9 < *(ushort *)(unaff_r11 + 0x14)) {
    uVar8 = uVar8 & 0xffff;
    iVar7 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0x16] + uVar8 * 8) -
                       *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8),
                       *(int *)(unaff_r11[0x16] + uVar8 * 8 + 4) -
                       *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar9,-iVar7);
    iVar14 = unaff_r11[0x4d];
    iVar7 = unaff_r11[7];
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar14 = iVar14 + -1;
  unaff_r11[0x4d] = iVar14;
  if (iVar14 < 1) goto LAB_0c2a4b68;
  iVar5 = unaff_r11[6];
  goto code_r0x0c2a41e6;
code_r0x0c2a3f92:
  iVar7 = iVar7 + -1;
  unaff_r11[7] = iVar7;
  uVar16 = *(uint *)(iVar5 + iVar7 * 4);
  uVar9 = uVar16 & 0xffff;
  if (uVar9 < *(ushort *)(unaff_r11 + 0x1d)) {
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if ((bVar27) ||
         ((((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')) &&
          ((((char)unaff_r11[0x8d] != '\0' && ((short)unaff_r11[0x4c] != 0)) ||
           ((int)((uint)*(byte *)(unaff_r11[0x21] + (uVar16 & 0xffff)) << 0x1b) < 0)))))) {
        unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar9,0,uVar8);
        iVar14 = unaff_r11[0x4d];
        iVar7 = unaff_r11[7];
      }
    }
    else {
      unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar9,uVar6,uVar8);
      iVar14 = unaff_r11[0x4d];
      iVar7 = unaff_r11[7];
    }
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar14 = iVar14 + -1;
  unaff_r11[0x4d] = iVar14;
  if (iVar14 < 1) goto code_r0x0c2a4c02;
  iVar5 = unaff_r11[6];
  goto code_r0x0c2a3f92;
code_r0x0c2a4c02:
  unaff_r5 = *(uint *)(unaff_r7 + 0x18);
  uVar8 = unaff_r11[3];
  goto LAB_0c2a4a2c;
LAB_0c2a4b68:
  uVar8 = unaff_r11[3];
LAB_0c2a4a2c:
  unaff_r11[8] = iVar7;
  unaff_r11[0x4d] = 1;
  goto LAB_0c2a31dc;
LAB_0c2a36b2:
  uVar16 = (uint)*(ushort *)(unaff_r11[0x2b] + iVar22 * 2) - (uint)*(ushort *)(unaff_r11 + 0x2c);
  if (uVar9 <= uVar16) {
    uVar16 = uVar9 - 1;
  }
  uVar11 = uVar8;
  if (uVar8 <= uVar16) {
    iVar14 = unaff_r11[0x2a];
    pbVar18 = (byte *)((uVar8 - 1) + iVar14);
LAB_0c2a36e6:
    pbVar18 = pbVar18 + 1;
    if ((bVar10 & *pbVar18) == 0) goto LAB_0c2a36de;
    if (uVar11 <= uVar16) {
      uVar26 = uVar11 + 1;
      uVar9 = uVar26;
      if (uVar16 < uVar26) goto LAB_0c2a4e54;
      *(uint *)(unaff_r7 + 0x14) = uVar11;
      uVar23 = *(uint *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r7 + 0x10) = uVar26;
      while( true ) {
        uVar20 = uVar11;
        if (((((bVar10 & *(byte *)(iVar14 + uVar9)) != 0) &&
             (uVar20 = uVar9, uVar11 + 1 <= uVar9 - 1)) && (uVar11 < uVar23)) && (uVar9 < uVar23)) {
          FUN_0c29dc58(unaff_r7 + 0x2c);
        }
        uVar9 = uVar9 + 1;
        if (uVar16 < uVar9) break;
        iVar14 = unaff_r11[0x2a];
        uVar11 = uVar20;
      }
      uVar26 = *(uint *)(unaff_r7 + 0x10);
      uVar11 = *(uint *)(unaff_r7 + 0x14);
      if (uVar20 == uVar11) {
LAB_0c2a4e54:
        iVar7 = *(int *)(*(int *)(unaff_r7 + 0xc) + uVar11 * 8) -
                *(int *)(*(int *)(unaff_r7 + 4) + uVar11 * 8);
        if (iVar7 != 0) {
          if (uVar8 < uVar11) {
            iVar14 = *(int *)(unaff_r7 + 0xc);
            do {
              *(int *)(iVar14 + uVar8 * 8) = *(int *)(iVar14 + uVar8 * 8) + iVar7;
              uVar8 = uVar8 + 1;
            } while (uVar8 != uVar11);
          }
          if (uVar26 <= uVar16) {
            iVar14 = *(int *)(unaff_r7 + 0xc);
            do {
              *(int *)(iVar14 + uVar26 * 8) = *(int *)(iVar14 + uVar26 * 8) + iVar7;
              uVar26 = uVar26 + 1;
            } while (uVar26 <= uVar16);
          }
        }
      }
      else {
        uVar26 = uVar20 + 1 & 0xffff;
        if (uVar26 <= uVar16) {
          if ((*(uint *)(unaff_r7 + 0x18) <= uVar20) || (*(uint *)(unaff_r7 + 0x18) <= uVar11))
          goto LAB_0c2a4a18;
          *(uint *)(unaff_r7 + 0x14) = uVar20;
          FUN_0c29dc58(unaff_r7 + 0x2c,uVar26,uVar16);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
        }
        if (((uVar11 != 0) && (uVar8 <= uVar11 - 1)) &&
           ((uVar20 < *(uint *)(unaff_r7 + 0x18) && (uVar11 < *(uint *)(unaff_r7 + 0x18))))) {
          FUN_0c29dc58(unaff_r7 + 0x2c,uVar8);
        }
      }
LAB_0c2a4a18:
      iVar7 = (int)*(short *)((int)unaff_r11 + 0x9a);
      uVar11 = uVar9;
    }
  }
LAB_0c2a4928:
  iVar14 = *(int *)(unaff_r7 + 0x1c) + 1;
  *(int *)(unaff_r7 + 0x1c) = iVar14;
  iVar22 = (int)(short)iVar14;
  if (iVar7 <= iVar22) goto LAB_0c2a4b8e;
  uVar9 = (uint)*(ushort *)(unaff_r11 + 0x26);
  uVar8 = uVar11;
  goto LAB_0c2a36b2;
LAB_0c2a36de:
  uVar11 = uVar11 + 1;
  if (uVar16 < uVar11) goto LAB_0c2a4928;
  goto LAB_0c2a36e6;
LAB_0c2a4b8e:
  unaff_r5 = *(uint *)(unaff_r7 + 8);
  uVar8 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a4bee:
  piVar17[2] = unaff_r11[0x5b];
  uVar8 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a3a12:
  uVar8 = 0x89;
  goto LAB_0c2a38dc;
code_r0x0c2a3a16:
  uVar8 = *(uint *)(iVar5 + iVar7 * 4);
  if ((unaff_r11[0x6a] + 1U <= uVar8) || (piVar17 = (int *)unaff_r11[0x66], piVar17 == (int *)0x0))
  goto LAB_0c2a3dce;
  if ((unaff_r11[0x6a] + 1U != unaff_r11[100]) ||
     (piVar12 = piVar17 + uVar8 * 6, uVar8 != piVar12[3])) {
    for (piVar12 = piVar17; (piVar12 < piVar17 + unaff_r11[100] * 6 && (uVar8 != piVar12[3]));
        piVar12 = piVar12 + 6) {
    }
    if (piVar17 + unaff_r11[100] * 6 == piVar12) goto LAB_0c2a3dce;
  }
  if ((char)piVar12[4] == '\0') goto LAB_0c2a3dce;
  iVar7 = unaff_r11[0x6c];
  if (unaff_r11[0x6d] <= iVar7) goto LAB_0c2a50de;
  iVar14 = unaff_r11[0x6e];
  *(int *)(iVar14 + iVar7 * 0x10) = unaff_r11[0x59];
  iVar14 = iVar14 + iVar7 * 0x10;
  iVar7 = unaff_r11[0x5b];
  *(int **)(iVar14 + 0xc) = piVar12;
  *(int *)(iVar14 + 4) = iVar7 + 1;
  *(undefined4 *)(iVar14 + 8) = 1;
  unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
  iVar14 = *piVar12;
  iVar7 = piVar12[1];
  if (2 < iVar14 - 1U) {
    unaff_r11[3] = 0x84;
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    return 0x84;
  }
  if (unaff_r11[iVar14 * 2 + 0x6e] == 0) {
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    unaff_r11[3] = 0x8a;
    return 0x8a;
  }
  iVar22 = unaff_r11[iVar14 * 2 + 0x6f];
  if (iVar22 < iVar7) {
    unaff_r11[3] = 0x83;
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    return 0x83;
  }
  unaff_r11[0x5a] = unaff_r11[iVar14 * 2 + 0x6e];
  unaff_r11[0x5b] = iVar7;
  unaff_r11[0x5c] = iVar22;
  unaff_r11[0x59] = iVar14;
  uVar8 = unaff_r11[3];
  *(undefined1 *)(unaff_r11 + 0x5f) = 0;
LAB_0c2a397e:
  if (uVar8 == 0) {
code_r0x0c2a3984:
    unaff_r11[4] = unaff_r11[8];
    goto LAB_0c2a3054;
  }
  goto LAB_0c2a31e2;
LAB_0c2a3dce:
  uVar8 = 0x86;
  goto LAB_0c2a38dc;
  while (piVar17 = piVar17 + 6, piVar17 < piVar12) {
code_r0x0c2a4510:
    if (piVar17[3] == *unaff_r8) break;
  }
code_r0x0c2a4516:
  if (piVar17 == piVar12) {
code_r0x0c2a4f0c:
    if (uVar8 < (uint)unaff_r11[0x68]) {
      unaff_r11[0x67] = uVar8 + 1;
      goto code_r0x0c2a451c;
    }
  }
  else {
code_r0x0c2a451c:
    if (*unaff_r8 < 0x100) {
      piVar17[3] = *unaff_r8;
      piVar17[1] = unaff_r11[0x5b] + 1;
      iVar7 = unaff_r11[0x59];
      *(undefined1 *)(piVar17 + 4) = 1;
      *piVar17 = iVar7;
      if ((uint)unaff_r11[0x6b] < *unaff_r8) {
        unaff_r11[0x6b] = *unaff_r8 & 0xff;
      }
      while (iVar7 = FUN_0c29b358(unaff_r11), iVar7 == 0) {
        cVar2 = (char)unaff_r11[0x5d];
        if (cVar2 == '-') goto LAB_0c2a4bee;
        if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c2a3a12;
      }
LAB_0c2a3550:
      uVar8 = unaff_r11[3];
      goto LAB_0c2a31dc;
    }
  }
  uVar8 = 0x8d;
LAB_0c2a38dc:
  unaff_r11[3] = uVar8;
  return uVar8;
}


