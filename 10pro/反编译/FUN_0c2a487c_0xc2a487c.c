// FUN_0c2a487c @ 0xc2a487c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2a487c(void)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  byte bVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  int unaff_r4;
  uint unaff_r5;
  ushort uVar24;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r10;
  int *unaff_r11;
  int iVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  
code_r0x0c2a487c:
  uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
  *(uint *)(unaff_r6 + unaff_r4 * 4) = unaff_r8[1];
  unaff_r8[1] = uVar19;
  uVar19 = unaff_r11[3];
LAB_0c2a31dc:
  if (uVar19 == 0) goto LAB_0c2a3044;
LAB_0c2a31e2:
  if (uVar19 != 0x80) {
    return uVar19;
  }
  piVar16 = (int *)unaff_r11[0x69];
  if (piVar16 == (int *)0x0) {
    return 0x80;
  }
  piVar11 = piVar16 + unaff_r11[0x67] * 6;
  while( true ) {
    if (piVar11 <= piVar16) {
      return 0x80;
    }
    if (((char)piVar16[4] != '\0') && ((char)unaff_r11[0x5d] == (char)piVar16[3])) break;
    piVar16 = piVar16 + 6;
  }
  iVar9 = unaff_r11[0x6c];
  if (unaff_r11[0x6d] <= iVar9) {
LAB_0c2a3810:
    unaff_r11[3] = 0x86;
    return 0x86;
  }
  iVar13 = unaff_r11[0x6e];
  *(int *)(iVar13 + iVar9 * 0x10) = unaff_r11[0x59];
  iVar13 = iVar13 + iVar9 * 0x10;
  iVar9 = unaff_r11[0x5b];
  *(int **)(iVar13 + 0xc) = piVar16;
  *(int *)(iVar13 + 4) = iVar9 + 1;
  *(undefined4 *)(iVar13 + 8) = 1;
  iVar13 = *piVar16;
  iVar9 = piVar16[1];
  if (2 < iVar13 - 1U) {
    unaff_r11[3] = 0x84;
    return 0x84;
  }
  iVar22 = unaff_r11[iVar13 * 2 + 0x6e];
  if (iVar22 == 0) {
    unaff_r11[3] = 0x8a;
    return 0x8a;
  }
  iVar5 = unaff_r11[iVar13 * 2 + 0x6f];
  if (iVar5 < iVar9) {
LAB_0c2a3280:
    unaff_r11[3] = 0x83;
    return 0x83;
  }
  unaff_r11[0x59] = iVar13;
  unaff_r11[0x5a] = iVar22;
  unaff_r11[0x5b] = iVar9;
  unaff_r11[0x5c] = iVar5;
LAB_0c2a3062:
  if (iVar5 <= iVar9) {
    if (unaff_r11[0x6c] < 1) {
      return 0;
    }
    goto LAB_0c2a3280;
  }
  if ((char)unaff_r11[0x7b] != '\0') {
    return 0;
  }
  bVar8 = *(byte *)(unaff_r11[0x5a] + iVar9);
  uVar19 = (uint)bVar8;
  cVar2 = *(char *)(uVar19 + 0x2ccfc428);
  iVar13 = (int)cVar2;
  *(byte *)(unaff_r11 + 0x5d) = bVar8;
  unaff_r11[0x5e] = iVar13;
  if (iVar13 < 0) {
    if (iVar5 <= iVar9 + 1) goto LAB_0c2a3280;
    iVar13 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar9 + 1) * (int)(short)cVar2;
    unaff_r11[0x5e] = iVar13;
  }
  if (iVar5 < iVar13 + iVar9) goto LAB_0c2a3280;
  bVar8 = *(byte *)(unaff_r10 + uVar19);
  unaff_r4 = unaff_r11[4] - (uint)(bVar8 >> 4);
  unaff_r11[7] = unaff_r4;
  if (unaff_r4 < 0) {
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
      unaff_r11[3] = 0x81;
      return 0x81;
    }
    uVar7 = 0;
    if (bVar8 >> 4 != 0) {
      do {
        *(undefined4 *)(unaff_r11[6] + uVar7 * 4) = 0;
        uVar19 = (uint)*(byte *)(unaff_r11 + 0x5d);
        uVar7 = uVar7 + 1;
      } while ((uVar7 & 0xffff) < (uint)(*(byte *)(unaff_r10 + uVar19) >> 4));
    }
    unaff_r4 = 0;
    unaff_r11[7] = 0;
  }
  iVar9 = unaff_r11[5];
  if (uVar19 == 0x91) {
    piVar16 = *(int **)(*unaff_r11 + 0x2e0);
    if (piVar16 == (int *)0x0) {
      iVar13 = unaff_r11[8];
    }
    else {
      iVar13 = unaff_r4 + *piVar16;
      unaff_r11[8] = iVar13;
    }
    if (iVar9 < iVar13) goto LAB_0c2a3128;
    *(undefined1 *)(unaff_r11 + 0x5f) = 1;
    unaff_r11[3] = 0;
    puVar21 = *(uint **)(*unaff_r11 + 0x2e0);
    if (puVar21 == (uint *)0x0) goto LAB_0c2a31d2;
    uVar7 = *puVar21;
    uVar19 = puVar21[2];
    if ((uint)((iVar9 + 1) - unaff_r11[4]) <= uVar7) goto LAB_0c2a50de;
    iVar9 = unaff_r11[6] + unaff_r4 * 4;
    if (uVar19 == 0) {
      if (uVar7 == 0) goto LAB_0c2a30f8;
      func_0x0c4c8980(iVar9,0,uVar7 << 2);
      uVar19 = unaff_r11[3];
      goto LAB_0c2a31dc;
    }
    if (uVar7 != 0) {
      piVar16 = (int *)(uVar19 - 4);
      piVar11 = (int *)(iVar9 + -4);
      do {
        piVar16 = piVar16 + 1;
        piVar11 = piVar11 + 1;
        *piVar11 = *piVar16 >> 2;
      } while (piVar16 != (int *)(uVar19 + uVar7 * 4 + -4));
      goto LAB_0c2a3550;
    }
    goto LAB_0c2a30f8;
  }
  iVar13 = (*(byte *)(unaff_r10 + uVar19) & 0xf) + unaff_r4;
  unaff_r11[8] = iVar13;
  if (iVar9 < iVar13) {
LAB_0c2a3128:
    unaff_r11[3] = 0x82;
    return 0x82;
  }
  unaff_r6 = unaff_r11[6];
  *(undefined1 *)(unaff_r11 + 0x5f) = 1;
  unaff_r8 = (uint *)(unaff_r6 + unaff_r4 * 4);
  unaff_r11[3] = 0;
  switch(uVar19) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar7 = (uVar19 & 1) << 0xe;
    if (uVar19 < 4) {
      uVar15 = uVar7 | (uVar7 ^ 0x4000) << 0x10;
      *(uint *)((int)unaff_r11 + 0x126) = uVar15;
      *(uint *)((int)unaff_r11 + 0x12a) = uVar15;
    }
    if (-1 < (int)(uVar19 << 0x1e)) {
      *(short *)((int)unaff_r11 + 0x12e) = (short)uVar7;
      *(short *)(unaff_r11 + 0x4c) = (short)(uVar7 ^ 0x4000);
    }
    goto LAB_0c2a30f2;
  case 6:
  case 7:
    iVar9 = FUN_0c2a0234(unaff_r11,(short)unaff_r8[1],*(undefined2 *)(unaff_r6 + unaff_r4 * 4),
                         (int)unaff_r11 + 0x12a);
    if (iVar9 == 0) goto LAB_0c2a37f2;
    goto LAB_0c2a3550;
  case 8:
  case 9:
    iVar9 = FUN_0c2a0234(unaff_r11,(short)unaff_r8[1],*(undefined2 *)(unaff_r6 + unaff_r4 * 4),
                         (int)unaff_r11 + 0x12e);
    if (iVar9 == 0) goto LAB_0c2a3418;
    goto LAB_0c2a3550;
  case 10:
    sVar3 = *(short *)(unaff_r6 + unaff_r4 * 4);
    uVar19 = unaff_r8[1];
    if ((short)uVar19 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar19;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar9 = *(int *)(unaff_r7 + 0x2c);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar9 >> 2);
      iVar9 = *(int *)(unaff_r7 + 0x30);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      *(short *)(unaff_r11 + 0x4b) = (short)(iVar9 >> 2);
    }
LAB_0c2a37f2:
    *(undefined4 *)((int)unaff_r11 + 0x126) = *(undefined4 *)((int)unaff_r11 + 0x12a);
    goto LAB_0c2a3418;
  case 0xb:
    sVar3 = *(short *)(unaff_r6 + unaff_r4 * 4);
    uVar19 = unaff_r8[1];
    if ((short)uVar19 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar19;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar9 = *(int *)(unaff_r7 + 0x2c);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12e) = (short)(iVar9 >> 2);
      iVar9 = *(int *)(unaff_r7 + 0x30);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      *(short *)(unaff_r11 + 0x4c) = (short)(iVar9 >> 2);
    }
    goto LAB_0c2a3418;
  case 0xc:
    *(int *)(unaff_r6 + unaff_r4 * 4) = (int)*(short *)((int)unaff_r11 + 0x12a);
    unaff_r8[1] = (int)(short)unaff_r11[0x4b];
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0xd:
    *(int *)(unaff_r6 + unaff_r4 * 4) = (int)*(short *)((int)unaff_r11 + 0x12e);
    unaff_r8[1] = (int)(short)unaff_r11[0x4c];
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0xe:
    *(undefined4 *)((int)unaff_r11 + 0x12e) = *(undefined4 *)((int)unaff_r11 + 0x12a);
LAB_0c2a30f2:
    FUN_0c29b24c(unaff_r11);
    break;
  case 0xf:
    FUN_0c29e388(unaff_r11,unaff_r8);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x10:
    *(short *)(unaff_r11 + 0x48) = (short)*(undefined4 *)(unaff_r6 + unaff_r4 * 4);
    break;
  case 0x11:
    *(short *)((int)unaff_r11 + 0x122) = (short)*(undefined4 *)(unaff_r6 + unaff_r4 * 4);
    break;
  case 0x12:
    *(short *)(unaff_r11 + 0x49) = (short)*(undefined4 *)(unaff_r6 + unaff_r4 * 4);
    break;
  case 0x13:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if (iVar9 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar9 != 1) goto LAB_0c2a3dc4;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar9 = piVar16[1];
    iVar22 = piVar16[2];
    iVar5 = piVar16[3];
    unaff_r11[9] = *piVar16;
    unaff_r11[10] = iVar9;
    unaff_r11[0xb] = iVar22;
    unaff_r11[0xc] = iVar5;
    iVar9 = piVar16[5];
    iVar22 = piVar16[6];
    iVar5 = piVar16[7];
    unaff_r11[0xd] = piVar16[4];
    unaff_r11[0xe] = iVar9;
    unaff_r11[0xf] = iVar22;
    unaff_r11[0x10] = iVar5;
    unaff_r11[0x11] = piVar16[8];
    *(short *)(unaff_r11 + 0x57) = (short)*unaff_r8;
    break;
  case 0x14:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if (iVar9 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar9 != 1) goto LAB_0c2a3dc4;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar9 = piVar16[1];
    iVar22 = piVar16[2];
    iVar5 = piVar16[3];
    unaff_r11[0x12] = *piVar16;
    unaff_r11[0x13] = iVar9;
    unaff_r11[0x14] = iVar22;
    unaff_r11[0x15] = iVar5;
    iVar9 = piVar16[5];
    iVar22 = piVar16[6];
    iVar5 = piVar16[7];
    unaff_r11[0x16] = piVar16[4];
    unaff_r11[0x17] = iVar9;
    unaff_r11[0x18] = iVar22;
    unaff_r11[0x19] = iVar5;
    unaff_r11[0x1a] = piVar16[8];
    *(short *)((int)unaff_r11 + 0x15e) = (short)*unaff_r8;
    break;
  case 0x15:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if (iVar9 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar9 != 1) goto LAB_0c2a3dc4;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar9 = piVar16[1];
    iVar22 = piVar16[2];
    iVar5 = piVar16[3];
    unaff_r11[0x1b] = *piVar16;
    unaff_r11[0x1c] = iVar9;
    unaff_r11[0x1d] = iVar22;
    unaff_r11[0x1e] = iVar5;
    iVar9 = piVar16[5];
    iVar22 = piVar16[6];
    iVar5 = piVar16[7];
    unaff_r11[0x1f] = piVar16[4];
    unaff_r11[0x20] = iVar9;
    unaff_r11[0x21] = iVar22;
    unaff_r11[0x22] = iVar5;
    unaff_r11[0x23] = piVar16[8];
    goto LAB_0c2a47fc;
  case 0x16:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if (iVar9 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar9 != 1) goto LAB_0c2a3dc4;
      piVar16 = unaff_r11 + 0x24;
    }
    piVar11 = unaff_r11 + 9;
    iVar9 = piVar16[1];
    iVar22 = piVar16[2];
    iVar5 = piVar16[3];
    *piVar11 = *piVar16;
    unaff_r11[10] = iVar9;
    unaff_r11[0xb] = iVar22;
    unaff_r11[0xc] = iVar5;
    iVar9 = piVar16[5];
    iVar22 = piVar16[6];
    iVar5 = piVar16[7];
    unaff_r11[0xd] = piVar16[4];
    unaff_r11[0xe] = iVar9;
    unaff_r11[0xf] = iVar22;
    unaff_r11[0x10] = iVar5;
    unaff_r11[0x11] = piVar16[8];
    unaff_r11[0x12] = *piVar11;
    unaff_r11[0x13] = unaff_r11[10];
    unaff_r11[0x14] = unaff_r11[0xb];
    unaff_r11[0x15] = unaff_r11[0xc];
    unaff_r11[0x16] = unaff_r11[0xd];
    unaff_r11[0x17] = unaff_r11[0xe];
    unaff_r11[0x18] = unaff_r11[0xf];
    unaff_r11[0x19] = unaff_r11[0x10];
    unaff_r11[0x1a] = unaff_r11[0x11];
    unaff_r11[0x1b] = *piVar11;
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
LAB_0c2a47fc:
    *(short *)(unaff_r11 + 0x58) = (short)*unaff_r8;
    break;
  case 0x17:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if (iVar9 < 0) goto LAB_0c2a38da;
    iVar22 = 0xffff;
    if (iVar9 < 0x10000) {
      iVar22 = iVar9;
    }
    unaff_r11[0x4d] = iVar22;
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
    unaff_r11[0x4e] = *(int *)(unaff_r6 + unaff_r4 * 4);
    break;
  case 0x1b:
    iVar9 = 1;
    iVar22 = unaff_r11[0x5c];
    iVar13 = unaff_r11[0x5b] + unaff_r11[0x5e];
    do {
      while( true ) {
        unaff_r11[0x5b] = iVar13;
        if (iVar22 <= iVar13) goto LAB_0c2a3d16;
        bVar8 = *(byte *)(unaff_r11[0x5a] + iVar13);
        uVar19 = (uint)bVar8;
        cVar2 = *(char *)(uVar19 + 0x2ccfc428);
        iVar5 = (int)cVar2;
        *(byte *)(unaff_r11 + 0x5d) = bVar8;
        unaff_r11[0x5e] = iVar5;
        if (iVar5 < 0) {
          if (iVar22 <= iVar13 + 1) goto LAB_0c2a3d16;
          iVar5 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar13 + 1) *
                      (int)(short)cVar2;
          unaff_r11[0x5e] = iVar5;
        }
        iVar13 = iVar13 + iVar5;
        if (iVar22 < iVar13) goto LAB_0c2a3d16;
        if (uVar19 == 0x58) break;
        if ((uVar19 == 0x59) && (iVar9 = iVar9 + -1, iVar9 == 0)) goto LAB_0c2a3044;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0);
    goto LAB_0c2a3044;
  case 0x1c:
LAB_0c2a38ac:
    FUN_0c29e794(unaff_r11,unaff_r8);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x1d:
    unaff_r11[0x51] = *(int *)(unaff_r6 + unaff_r4 * 4);
    break;
  case 0x1e:
    unaff_r11[0x52] = *(int *)(unaff_r6 + unaff_r4 * 4);
    break;
  case 0x1f:
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)*(int *)(unaff_r6 + unaff_r4 * 4);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    unaff_r11[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    break;
  case 0x20:
    unaff_r8[1] = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c2a3044;
  case 0x22:
    iVar13 = 0;
    unaff_r11[8] = 0;
    break;
  case 0x23:
    goto code_r0x0c2a487c;
  case 0x24:
    *(int *)(unaff_r6 + unaff_r4 * 4) = unaff_r11[4];
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x25:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if ((iVar9 < 1) || (unaff_r4 < iVar9)) {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      *unaff_r8 = 0;
      uVar19 = unaff_r11[3];
    }
    else {
      *unaff_r8 = *(uint *)(unaff_r6 + (unaff_r4 - iVar9) * 4);
      uVar19 = unaff_r11[3];
    }
    goto LAB_0c2a31dc;
  case 0x26:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if ((iVar9 < 1) || (unaff_r4 < iVar9)) goto LAB_0c2a3dc4;
    iVar13 = unaff_r4 - iVar9;
    uVar6 = *(undefined4 *)(unaff_r6 + iVar13 * 4);
    func_0x0c4c7d80(unaff_r6 + iVar13 * 4,unaff_r6 + iVar13 * 4 + 4,(iVar9 + -1) * 4);
    *(undefined4 *)(unaff_r11[6] + (unaff_r11[7] + 0x3fffffff) * 4) = uVar6;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x27:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar7 = uVar19 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar7) ||
       (uVar15 = unaff_r8[1] & 0xffff, *(ushort *)(unaff_r11 + 0xb) <= uVar15)) goto LAB_0c2a3dc4;
    uVar10 = unaff_r8[1] & 0xffff;
    uVar19 = uVar19 & 0xffff;
    iVar9 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0xd] + uVar10 * 8) -
                       *(int *)(unaff_r11[0x16] + uVar19 * 8),
                       *(int *)(unaff_r11[0xd] + uVar10 * 8 + 4) -
                       *(int *)(unaff_r11[0x16] + uVar19 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar7,iVar9 / 2);
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar15,-(iVar9 / 2));
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    goto LAB_0c2a31d2;
  case 0x29:
    uVar7 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar19 = (uint)*(ushort *)(unaff_r11 + 0xb);
    if (uVar19 <= (uVar7 & 0xffff)) goto LAB_0c2a3dc4;
    bVar27 = *(short *)((int)unaff_r11 + 0x12e) != 0;
    if (bVar27) {
      uVar19 = 0xf7;
    }
    bVar8 = (byte)uVar19;
    if (bVar27) {
      bVar12 = 0xe7;
    }
    else {
      bVar8 = 0xff;
      bVar12 = 0xef;
    }
    if ((short)unaff_r11[0x4c] == 0) {
      bVar12 = bVar8;
    }
    uVar7 = uVar7 & 0xffff;
    *(byte *)(unaff_r11[0xf] + uVar7) = bVar12 & *(byte *)(unaff_r11[0xf] + uVar7);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x2a:
    uVar7 = unaff_r8[1];
    uVar19 = unaff_r11[0x6a] + 1;
    if (uVar19 <= uVar7) goto LAB_0c2a3dce;
    piVar16 = (int *)unaff_r11[0x66];
    uVar15 = unaff_r11[100];
    if (piVar16 == (int *)0x0) {
      if (uVar19 == uVar15) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc2a4f86);
        (*pcVar1)();
      }
      goto LAB_0c2a3dce;
    }
    if ((uVar19 != uVar15) || (piVar11 = piVar16 + uVar7 * 6, uVar7 != piVar11[3])) {
      for (piVar11 = piVar16; (piVar11 < piVar16 + uVar15 * 6 && (uVar7 != piVar11[3]));
          piVar11 = piVar11 + 6) {
      }
      if (piVar16 + uVar15 * 6 == piVar11) goto LAB_0c2a3dce;
    }
    if ((char)piVar11[4] == '\0') goto LAB_0c2a3dce;
    iVar9 = unaff_r11[0x6c];
    if (unaff_r11[0x6d] <= iVar9) goto LAB_0c2a50de;
    if (0 < (int)*unaff_r8) {
      iVar13 = unaff_r11[0x6e];
      *(int *)(iVar13 + iVar9 * 0x10) = unaff_r11[0x59];
      iVar13 = iVar13 + iVar9 * 0x10;
      *(int *)(iVar13 + 4) = unaff_r11[0x5b] + 1;
      *(uint *)(iVar13 + 8) = *unaff_r8;
      *(int **)(iVar13 + 0xc) = piVar11;
      unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
      iVar9 = *piVar11;
      if (iVar9 - 1U < 3) {
        iVar13 = unaff_r11[iVar9 * 2 + 0x6e];
        if (iVar13 == 0) {
          unaff_r11[3] = 0x8a;
        }
        else {
          iVar22 = unaff_r11[iVar9 * 2 + 0x6f];
          if (iVar22 < piVar11[1]) {
            unaff_r11[3] = 0x83;
          }
          else {
            unaff_r11[0x5b] = piVar11[1];
            unaff_r11[0x5c] = iVar22;
            unaff_r11[0x5a] = iVar13;
            unaff_r11[0x59] = iVar9;
          }
        }
      }
      else {
        unaff_r11[3] = 0x84;
      }
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      uVar19 = *unaff_r8;
      iVar9 = unaff_r11[0x9b];
      unaff_r11[0x9b] = iVar9 + uVar19;
      if (iVar9 + uVar19 <= (uint)unaff_r11[0x9c]) {
LAB_0c2a4e44:
        uVar19 = unaff_r11[3];
        goto LAB_0c2a397e;
      }
      uVar19 = 0x8b;
      goto LAB_0c2a38dc;
    }
    break;
  case 0x2b:
    goto code_r0x0c2a3a16;
  case 0x2c:
    if (unaff_r11[0x59] == 3) goto LAB_0c2a4bfc;
    piVar16 = (int *)unaff_r11[0x66];
    uVar7 = *unaff_r8;
    uVar19 = unaff_r11[100];
    if (piVar16 != (int *)0x0) {
      piVar11 = piVar16 + uVar19 * 6;
      for (; (piVar16 < piVar11 && (piVar16[3] != uVar7)); piVar16 = piVar16 + 6) {
      }
      if (piVar11 != piVar16) {
LAB_0c2a39cc:
        if (0xffff < uVar7) goto LAB_0c2a4e4c;
        *piVar16 = unaff_r11[0x59];
        piVar16[3] = uVar7;
        iVar9 = unaff_r11[0x5b];
        *(undefined2 *)(piVar16 + 4) = 1;
        piVar16[1] = iVar9 + 1;
        piVar16[5] = 0;
        if ((uint)unaff_r11[0x6a] < uVar7) {
          unaff_r11[0x6a] = uVar7;
        }
        do {
          iVar9 = FUN_0c29b358(unaff_r11);
          if (iVar9 != 0) goto LAB_0c2a3550;
          cVar2 = (char)unaff_r11[0x5d];
          if (cVar2 == '-') goto LAB_0c2a4bee;
        } while ((cVar2 != -0x77) && (cVar2 != ','));
        goto LAB_0c2a3a12;
      }
    }
    if (uVar19 < (uint)unaff_r11[0x65]) {
      unaff_r11[100] = uVar19 + 1;
      goto LAB_0c2a39cc;
    }
LAB_0c2a4e4c:
    uVar19 = 0x8c;
    goto LAB_0c2a38dc;
  case 0x2d:
    if (unaff_r11[0x6c] < 1) {
      uVar19 = 0x88;
    }
    else {
      iVar9 = unaff_r11[0x6e];
      iVar13 = unaff_r11[0x6c] + -1;
      unaff_r11[0x6c] = iVar13;
      iVar22 = iVar9 + iVar13 * 0x10;
      *(int *)(iVar22 + 8) = *(int *)(iVar22 + 8) + -1;
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      if (0 < *(int *)(iVar22 + 8)) {
        uVar19 = unaff_r11[3];
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        unaff_r11[0x5b] = *(int *)(*(int *)(iVar22 + 0xc) + 4);
        goto LAB_0c2a397e;
      }
      iVar9 = *(int *)(iVar9 + iVar13 * 0x10);
      if (iVar9 - 1U < 3) {
        iVar13 = unaff_r11[iVar9 * 2 + 0x6e];
        if (iVar13 != 0) {
          iVar5 = unaff_r11[iVar9 * 2 + 0x6f];
          if (*(int *)(iVar22 + 4) <= iVar5) {
            unaff_r11[0x5b] = *(int *)(iVar22 + 4);
            unaff_r11[0x5c] = iVar5;
            unaff_r11[0x5a] = iVar13;
            unaff_r11[0x59] = iVar9;
            goto LAB_0c2a4e44;
          }
          goto LAB_0c2a3d16;
        }
        uVar19 = 0x8a;
      }
      else {
LAB_0c2a38da:
        uVar19 = 0x84;
      }
    }
    goto LAB_0c2a38dc;
  case 0x2e:
  case 0x2f:
    uVar7 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar15 = uVar7 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0xb) <= uVar15) goto LAB_0c2a3dc4;
    if ((uVar19 & 1) == 0) {
      iVar9 = 0;
    }
    else {
      uVar7 = uVar7 & 0xffff;
      iVar13 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar7 * 8),
                          *(undefined4 *)(unaff_r11[0xd] + uVar7 * 8 + 4));
      iVar9 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar13,3);
      iVar9 = iVar9 - iVar13;
    }
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar15,iVar9);
    uVar19 = unaff_r11[3];
    unaff_r11[0x48] = uVar15 | uVar15 << 0x10;
    goto LAB_0c2a31dc;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if (((char)unaff_r11[0x9a] == '\0') || (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
        iVar9 = (int)*(short *)((int)unaff_r11 + 0x9a);
        if ((int)(uVar19 << 0x1f) < 0) {
          *(undefined1 *)(unaff_r11 + 0x9a) = 1;
          if (iVar9 != 0) goto LAB_0c2a4de8;
        }
        else {
          *(undefined1 *)((int)unaff_r11 + 0x269) = 1;
          if (iVar9 != 0) goto LAB_0c2a3684;
        }
      }
    }
    else {
      iVar9 = (int)*(short *)((int)unaff_r11 + 0x9a);
      if (iVar9 != 0) {
        if ((int)(uVar19 << 0x1f) < 0) {
LAB_0c2a4de8:
          iVar22 = unaff_r11[0x28];
          iVar13 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar22;
          *(int *)(unaff_r7 + 0x30) = iVar22;
          bVar8 = 8;
          iVar22 = unaff_r11[0x29];
          *(int *)(unaff_r7 + 0x2c) = iVar13;
        }
        else {
LAB_0c2a3684:
          bVar8 = 0x10;
          iVar22 = unaff_r11[0x28];
          iVar13 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar22 + 4;
          *(int *)(unaff_r7 + 0x30) = iVar22 + 4;
          iVar22 = unaff_r11[0x29];
          iVar13 = iVar13 + 4;
          *(int *)(unaff_r7 + 0x2c) = iVar13;
          iVar22 = iVar22 + 4;
        }
        *(int *)(unaff_r7 + 0x34) = iVar22;
        iVar22 = 0;
        uVar7 = (uint)*(ushort *)(unaff_r11 + 0x26);
        *(int *)(unaff_r7 + 4) = iVar13;
        *(uint *)(unaff_r7 + 8) = unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(uint *)(unaff_r7 + 0x38) = uVar7;
        *(uint *)(unaff_r7 + 0x18) = uVar7;
        uVar19 = 0;
        goto LAB_0c2a36b2;
      }
    }
    break;
  case 0x32:
  case 0x33:
    if (unaff_r11[0x4d] <= unaff_r11[4]) {
      iVar9 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar9 == 0) {
        iVar9 = unaff_r11[0x4d];
        unaff_r4 = unaff_r11[7];
        while (0 < iVar9) {
          unaff_r4 = unaff_r4 + -1;
          unaff_r11[7] = unaff_r4;
          uVar24 = *(ushort *)(unaff_r11[6] + unaff_r4 * 4);
          if (uVar24 < *(ushort *)(unaff_r11 + 0x1d)) {
            unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar24,*(undefined4 *)(unaff_r7 + 0x24),
                                            *(undefined4 *)(unaff_r7 + 0x28));
            iVar9 = unaff_r11[0x4d];
            unaff_r4 = unaff_r11[7];
          }
          else if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
            unaff_r11[3] = 0x86;
            return 0x86;
          }
          iVar9 = iVar9 + -1;
          unaff_r11[0x4d] = iVar9;
        }
        goto LAB_0c2a4b68;
      }
      goto LAB_0c2a3550;
    }
LAB_0c2a4a20:
    uVar19 = (uint)*(byte *)((int)unaff_r11 + 0x235);
    if (uVar19 != 0) {
      uVar19 = 0x86;
      unaff_r11[3] = 0x86;
    }
    goto LAB_0c2a4a2c;
  case 0x34:
  case 0x35:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if ((short)unaff_r11[0x58] == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)*(ushort *)((int)unaff_r11 + 0x76);
    }
    if (uVar7 <= (uVar19 & 0xffff)) goto LAB_0c2a3806;
    iVar9 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar9 == 0) {
      iVar9 = (int)(short)uVar19;
      if (iVar9 == 0) {
        uVar19 = 0;
      }
      else {
        uVar19 = (1 - (uint)*(ushort *)(unaff_r11 + 0x23)) +
                 (uint)*(ushort *)(unaff_r11[0x22] + (iVar9 + 0x7fffffff) * 2) & 0xffff;
      }
      if ((short)unaff_r11[0x58] == 0) {
        uVar24 = *(ushort *)(unaff_r11 + 0x1d);
      }
      else {
        uVar24 = (1 - (short)unaff_r11[0x23]) + *(short *)(unaff_r11[0x22] + iVar9 * 2);
      }
      if (uVar19 < uVar24) {
        iVar9 = *(int *)(unaff_r7 + 0x3c);
        do {
          uVar28 = CONCAT44(uVar19,unaff_r11);
          if ((unaff_r11[0x1f] != iVar9) || (*(ushort *)(unaff_r7 + 0x22) != uVar19)) {
            uVar28 = FUN_0c29d120(unaff_r11,uVar19,*(undefined4 *)(unaff_r7 + 0x24),
                                  *(undefined4 *)(unaff_r7 + 0x28));
          }
          unaff_r11 = (int *)uVar28;
          uVar19 = (int)((ulonglong)uVar28 >> 0x20) + 1U & 0xffff;
        } while (uVar19 != uVar24);
      }
    }
    goto LAB_0c2a3550;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(unaff_r6 + unaff_r4 * 4)) {
LAB_0c2a3806:
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') goto LAB_0c2a3044;
      goto LAB_0c2a3810;
    }
    iVar9 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar9 != 0) goto LAB_0c2a3550;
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
      uVar19 = 0;
      iVar9 = *(int *)(unaff_r7 + 0x3c);
      do {
        if ((unaff_r11[0x1f] != iVar9) || ((uint)*(ushort *)(unaff_r7 + 0x22) != (uVar19 & 0xffff)))
        {
          unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar19 & 0xffff,*(undefined4 *)(unaff_r7 + 0x24)
                                          ,*(undefined4 *)(unaff_r7 + 0x28));
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != uVar24);
    }
    goto LAB_0c2a3550;
  case 0x38:
    if (((short)unaff_r11[0x57] == 0) || (*(short *)((int)unaff_r11 + 0x15e) == 0)) {
      bVar27 = true;
    }
    else {
      bVar27 = (short)unaff_r11[0x58] == 0;
    }
    iVar9 = unaff_r11[0x4d];
    if (unaff_r11[4] <= iVar9) goto LAB_0c2a4a20;
    uVar19 = *unaff_r8;
    lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)(int)uVar19;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    *(uint *)(unaff_r7 + 0x1c) = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)(int)uVar19;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    uVar19 = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    if (iVar9 < 1) goto LAB_0c2a4cfa;
    *(uint *)(unaff_r7 + 0x18) = unaff_r5;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
    goto LAB_0c2a3f92;
  case 0x39:
    FUN_0c29e078(unaff_r11);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x3a:
  case 0x3b:
    uVar7 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar19 = uVar7 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar19) ||
       (uVar15 = (uint)*(ushort *)(unaff_r11 + 0x48), *(ushort *)(unaff_r11 + 0xb) <= uVar15))
    goto LAB_0c2a3dc4;
    *(uint *)(unaff_r7 + 0x18) = uVar7 & 0xffff;
    iVar9 = (uVar7 & 0xffff) * 8;
    if (*(short *)((int)unaff_r11 + 0x15e) == 0) {
      iVar13 = unaff_r11[0x15];
      puVar14 = (undefined4 *)(unaff_r11[0xc] + uVar15 * 8);
      uVar6 = puVar14[1];
      *(undefined4 *)(iVar13 + iVar9) = *puVar14;
      ((undefined4 *)(iVar13 + iVar9))[1] = uVar6;
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
      (*(code *)unaff_r11[0x94])(unaff_r11,unaff_r11 + 0x12,uVar19,unaff_r8[1]);
      iVar13 = unaff_r11[0x16];
      uVar6 = ((undefined4 *)(unaff_r11[0x15] + iVar9))[1];
      *(undefined4 *)(iVar13 + iVar9) = *(undefined4 *)(unaff_r11[0x15] + iVar9);
      ((undefined4 *)(iVar13 + iVar9))[1] = uVar6;
      uVar15 = (uint)*(ushort *)(unaff_r11 + 0x48);
    }
    else {
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
    }
    iVar9 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0x16] + *(int *)(unaff_r7 + 0x18) * 8) -
                       *(int *)(unaff_r11[0xd] + uVar15 * 8),
                       *(int *)(iVar9 + unaff_r11[0x16] + 4) -
                       *(int *)(unaff_r11[0xd] + uVar15 * 8 + 4));
    (*(code *)unaff_r11[0x93])
              (unaff_r11,*(undefined4 *)(unaff_r7 + 0x1c),uVar19,unaff_r8[1] - iVar9);
    *(short *)(unaff_r11 + 0x49) = (short)uVar7;
    *(short *)((int)unaff_r11 + 0x122) = (short)unaff_r11[0x48];
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f)) goto LAB_0c2a3550;
    uVar19 = unaff_r11[3];
    *(short *)(unaff_r11 + 0x48) = (short)uVar7;
    goto LAB_0c2a31dc;
  case 0x3c:
    iVar9 = unaff_r11[0x4d];
    if ((unaff_r11[4] < iVar9) || (*(ushort *)(unaff_r11 + 0xb) <= *(ushort *)(unaff_r11 + 0x48)))
    goto LAB_0c2a4a20;
    if (iVar9 < 1) goto LAB_0c2a4cfa;
    goto LAB_0c2a41e6;
  case 0x3d:
    unaff_r11[0x4f] = 2;
    unaff_r11[0x8f] = (int)&UNK_0c35b0e9;
    break;
  case 0x3e:
  case 0x3f:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar7 = uVar19 & 0xffff;
    if ((uVar7 < *(ushort *)(unaff_r11 + 0xb)) && (unaff_r8[1] < (uint)unaff_r11[0x60])) {
      iVar9 = (*(code *)unaff_r11[0x96])(unaff_r11);
      uVar19 = uVar19 & 0xffff;
      iVar13 = uVar19 * 8;
      if ((short)unaff_r11[0x57] == 0) {
        lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)iVar9;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + uVar19 * 8) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)iVar9;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + iVar13 + 4) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        iVar22 = unaff_r11[0xd];
        uVar6 = ((undefined4 *)(unaff_r11[0xc] + iVar13))[1];
        *(undefined4 *)(iVar22 + iVar13) = *(undefined4 *)(unaff_r11[0xc] + iVar13);
        ((undefined4 *)(iVar22 + iVar13))[1] = uVar6;
      }
      iVar13 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar19 * 8),
                          *(undefined4 *)(iVar13 + unaff_r11[0xd] + 4));
      if ((int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f) < 0) {
        iVar22 = iVar9 - iVar13;
        if (iVar22 < 0) {
          iVar22 = iVar13 - iVar9;
        }
        iVar5 = iVar13;
        if (iVar22 <= unaff_r11[0x51]) {
          iVar5 = iVar9;
        }
        iVar9 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar5,3);
      }
      (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar7,iVar9 - iVar13);
      uVar19 = unaff_r11[3];
    }
    else {
      uVar19 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar19 != 0) {
        uVar19 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    unaff_r11[0x48] = uVar7 | uVar7 << 0x10;
    goto LAB_0c2a31dc;
  case 0x40:
    uVar19 = (iVar9 + 1) - unaff_r11[4];
    uVar7 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
    if (uVar19 <= uVar7) goto LAB_0c2a50de;
    if (uVar7 == 0) {
      uVar19 = 0;
    }
    else {
      if (uVar7 != 1) {
        uVar19 = 2;
      }
      *unaff_r8 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2);
      if (uVar7 != 1) {
        do {
          iVar9 = unaff_r11[0x5a] + uVar19;
          uVar19 = uVar19 + 1;
          unaff_r8 = unaff_r8 + 1;
          *unaff_r8 = (uint)*(byte *)(iVar9 + unaff_r11[0x5b] + 1);
        } while ((uVar19 & 0xffff) <= uVar7);
      }
      iVar13 = unaff_r11[8];
      uVar19 = unaff_r11[3];
    }
    unaff_r11[8] = uVar7 + iVar13;
    goto LAB_0c2a31dc;
  case 0x41:
    iVar5 = unaff_r11[0x5b];
    iVar22 = unaff_r11[0x5a] + iVar5;
    bVar8 = *(byte *)(iVar22 + 1);
    uVar7 = (uint)bVar8;
    if (uVar7 < (uint)((iVar9 + 1) - unaff_r11[4])) {
      unaff_r11[0x5b] = iVar5 + 2;
      if (uVar7 != 0) {
        unaff_r11[0x5b] = iVar5 + 4;
        *unaff_r8 = (int)(short)((ushort)*(byte *)(iVar22 + 3) +
                                (ushort)*(byte *)(unaff_r11[0x5a] + iVar5 + 2) * 0x100);
        if (uVar7 != 1) {
          puVar21 = unaff_r8 + (uVar7 - 1 & 0xffff);
          do {
            iVar9 = unaff_r11[0x5b];
            unaff_r11[0x5b] = iVar9 + 2;
            unaff_r8 = unaff_r8 + 1;
            *unaff_r8 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar9 + 1) +
                                    (ushort)*(byte *)(unaff_r11[0x5a] + iVar9) * 0x100);
          } while (unaff_r8 != puVar21);
        }
        *(undefined1 *)(unaff_r11 + 0x5f) = 0;
        uVar19 = unaff_r11[3];
        unaff_r11[8] = unaff_r11[8] + uVar7;
        goto LAB_0c2a397e;
      }
      *(byte *)(unaff_r11 + 0x5f) = bVar8;
      unaff_r11[8] = iVar13;
      goto LAB_0c2a3984;
    }
    goto LAB_0c2a50de;
  case 0x42:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar19) goto LAB_0c2a3dc4;
    *(uint *)(unaff_r11[0x77] + uVar19 * 4) = unaff_r8[1];
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x43:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar19) goto LAB_0c2a3036;
    *unaff_r8 = *(uint *)(unaff_r11[0x77] + uVar19 * 4);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x44:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if ((uint)unaff_r11[0x60] <= uVar19) goto LAB_0c2a3dc4;
    (*(code *)unaff_r11[0x97])(unaff_r11,uVar19,unaff_r8[1]);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x45:
    if ((uint)unaff_r11[0x60] <= *(uint *)(unaff_r6 + unaff_r4 * 4)) {
LAB_0c2a3036:
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
        *unaff_r8 = 0;
LAB_0c2a3044:
        unaff_r11[4] = unaff_r11[8];
        if ((char)unaff_r11[0x5f] != '\0') goto LAB_0c2a30fc;
        goto LAB_0c2a3054;
      }
      goto LAB_0c2a3dce;
    }
    uVar19 = (*(code *)unaff_r11[0x96])(unaff_r11);
    *unaff_r8 = uVar19;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x46:
  case 0x47:
    uVar7 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (uVar7 < *(ushort *)(unaff_r11 + 0x1d)) {
      if ((int)(uVar19 << 0x1f) < 0) {
        uVar19 = (*(code *)unaff_r11[0x91])
                           (unaff_r11,*(undefined4 *)(unaff_r11[0x1e] + uVar7 * 8),
                            *(undefined4 *)(uVar7 * 8 + unaff_r11[0x1e] + 4));
      }
      else {
        uVar19 = (*(code *)unaff_r11[0x90])
                           (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar7 * 8),
                            *(undefined4 *)(uVar7 * 8 + unaff_r11[0x1f] + 4));
      }
    }
    else {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      uVar19 = 0;
    }
    goto LAB_0c2a3898;
  case 0x48:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar7 = uVar19 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0x1d) <= uVar7) goto LAB_0c2a3dc4;
    uVar19 = uVar19 & 0xffff;
    iVar9 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar19 * 8),
                       *(undefined4 *)(unaff_r11[0x1f] + uVar19 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x1b,uVar7,unaff_r8[1] - iVar9);
    if ((short)unaff_r11[0x58] != 0) goto LAB_0c2a3550;
    puVar18 = (undefined4 *)(unaff_r11[0x1e] + uVar19 * 8);
    puVar14 = (undefined4 *)(unaff_r11[0x1f] + uVar19 * 8);
    uVar6 = puVar14[1];
    *puVar18 = *puVar14;
    puVar18[1] = uVar6;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x49:
  case 0x4a:
    FUN_0c29e668(unaff_r11,unaff_r8);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x4b:
    uVar6 = (*(code *)unaff_r11[0x95])(unaff_r11);
    *(undefined4 *)(unaff_r6 + unaff_r4 * 4) = uVar6;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x23) {
      uVar19 = (*(code *)unaff_r11[0x95])(unaff_r11);
      *unaff_r8 = uVar19;
      uVar19 = unaff_r11[3];
    }
    else {
      *unaff_r8 = unaff_r11[0x36];
      uVar19 = unaff_r11[3];
    }
    goto LAB_0c2a31dc;
  case 0x4d:
    *(undefined1 *)(unaff_r11 + 0x50) = 1;
    break;
  case 0x4e:
    *(undefined1 *)(unaff_r11 + 0x50) = 0;
    break;
  case 0x4f:
    uVar19 = 0x87;
    goto LAB_0c2a38dc;
  case 0x50:
    *(uint *)(unaff_r6 + unaff_r4 * 4) =
         (uint)(*(int *)(unaff_r6 + unaff_r4 * 4) < (int)unaff_r8[1]);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x51:
    *(uint *)(unaff_r6 + unaff_r4 * 4) =
         (uint)(*(int *)(unaff_r6 + unaff_r4 * 4) <= (int)unaff_r8[1]);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x52:
    *(uint *)(unaff_r6 + unaff_r4 * 4) =
         (uint)((int)unaff_r8[1] < *(int *)(unaff_r6 + unaff_r4 * 4));
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x53:
    *(uint *)(unaff_r6 + unaff_r4 * 4) =
         (uint)((int)unaff_r8[1] <= *(int *)(unaff_r6 + unaff_r4 * 4));
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x54:
    *(uint *)(unaff_r6 + unaff_r4 * 4) = (uint)(*(uint *)(unaff_r6 + unaff_r4 * 4) == unaff_r8[1]);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x55:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4) - unaff_r8[1];
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    *(int *)(unaff_r6 + unaff_r4 * 4) = iVar9;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x56:
    uVar19 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(unaff_r6 + unaff_r4 * 4),3);
    *(uint *)(unaff_r6 + unaff_r4 * 4) = (uint)((uVar19 & 0x7f) == 0x40);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x57:
    uVar19 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(unaff_r6 + unaff_r4 * 4),3);
    *(uint *)(unaff_r6 + unaff_r4 * 4) = (uint)((uVar19 & 0x7f) == 0);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x58:
    if (*(int *)(unaff_r6 + unaff_r4 * 4) == 0) {
      iVar9 = unaff_r11[0x5c];
      iVar13 = unaff_r11[0x5e] + unaff_r11[0x5b];
      unaff_r11[0x5b] = iVar13;
      if (iVar13 < iVar9) {
        iVar22 = 1;
        do {
          bVar8 = *(byte *)(unaff_r11[0x5a] + iVar13);
          uVar19 = (uint)bVar8;
          *(byte *)(unaff_r11 + 0x5d) = bVar8;
          cVar2 = *(char *)(uVar19 + 0x2ccfc428);
          iVar5 = (int)cVar2;
          unaff_r11[0x5e] = iVar5;
          if (iVar5 < 0) {
            if (iVar9 <= iVar13 + 1) break;
            iVar5 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar13 + 1) *
                        (int)(short)cVar2;
            unaff_r11[0x5e] = iVar5;
          }
          if (iVar9 < iVar13 + iVar5) break;
          if (uVar19 == 0x58) {
            iVar22 = iVar22 + 1;
          }
          else if (uVar19 == 0x59) {
            iVar22 = iVar22 + -1;
            if (iVar22 == 0) goto LAB_0c2a3044;
          }
          else if ((uVar19 == 0x1b) && (iVar22 == 1)) goto LAB_0c2a3044;
          iVar13 = iVar13 + iVar5;
          unaff_r11[0x5b] = iVar13;
          if (iVar9 <= iVar13) break;
        } while( true );
      }
LAB_0c2a3d16:
      uVar19 = 0x83;
      goto LAB_0c2a38dc;
    }
    break;
  case 0x5a:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (uVar19 != 0) {
LAB_0c2a3c74:
      uVar19 = unaff_r8[1];
      if (uVar19 != 0) {
        uVar19 = 1;
      }
    }
    goto LAB_0c2a32b4;
  case 0x5b:
    if (*(int *)(unaff_r6 + unaff_r4 * 4) == 0) goto LAB_0c2a3c74;
    uVar19 = 1;
    goto LAB_0c2a32b4;
  case 0x5c:
    *(uint *)(unaff_r6 + unaff_r4 * 4) = (uint)(*(int *)(unaff_r6 + unaff_r4 * 4) == 0);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c29df60(unaff_r11,unaff_r8);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x5e:
    *(short *)(unaff_r11 + 0x54) = (short)*(undefined4 *)(unaff_r6 + unaff_r4 * 4);
    break;
  case 0x5f:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (6 < uVar19) goto LAB_0c2a38da;
    *(short *)((int)unaff_r11 + 0x152) = (short)uVar19;
    break;
  case 0x60:
    *(uint *)(unaff_r6 + unaff_r4 * 4) = *(int *)(unaff_r6 + unaff_r4 * 4) + unaff_r8[1];
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x61:
    *(uint *)(unaff_r6 + unaff_r4 * 4) = *(int *)(unaff_r6 + unaff_r4 * 4) - unaff_r8[1];
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x62:
    if (unaff_r8[1] == 0) {
      uVar19 = 0x85;
      goto LAB_0c2a38dc;
    }
    uVar19 = FUN_0c27d7f4(*unaff_r8,0x40);
LAB_0c2a3898:
    *unaff_r8 = uVar19;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 99:
    uVar6 = pmu_rtc_calendar_data_valid_check
                      (*(undefined4 *)(unaff_r6 + unaff_r4 * 4),unaff_r8[1],0x40);
    *(undefined4 *)(unaff_r6 + unaff_r4 * 4) = uVar6;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 100:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if (iVar9 < 0) {
      uVar19 = -iVar9;
      goto LAB_0c2a32b4;
    }
    break;
  case 0x65:
    *(int *)(unaff_r6 + unaff_r4 * 4) = -*(int *)(unaff_r6 + unaff_r4 * 4);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x66:
    *(uint *)(unaff_r6 + unaff_r4 * 4) = *(uint *)(unaff_r6 + unaff_r4 * 4) & 0xffffffc0;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x67:
    *(uint *)(unaff_r6 + unaff_r4 * 4) = *(int *)(unaff_r6 + unaff_r4 * 4) + 0x3fU & 0xffffffc0;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar6 = (*(code *)unaff_r11[0x8f])
                      (unaff_r11,*(undefined4 *)(unaff_r6 + unaff_r4 * 4),uVar19 & 3);
    *(undefined4 *)(unaff_r6 + unaff_r4 * 4) = uVar6;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    if (iVar9 < 0) {
      uVar19 = iVar9 - unaff_r11[(uVar19 & 3) + 0x43];
      uVar19 = uVar19 & (int)uVar19 >> 0x1f;
    }
    else {
      uVar19 = iVar9 + unaff_r11[(uVar19 & 3) + 0x43];
      uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
    }
    goto LAB_0c2a32b4;
  case 0x70:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (uVar19 < (uint)unaff_r11[0x60]) {
      lVar4 = (longlong)unaff_r11[0x42] * (longlong)(int)unaff_r8[1] +
              (ulonglong)
              ((int)((longlong)unaff_r11[0x42] * (longlong)(int)unaff_r8[1] >> 0x3f) + 0x8000);
      *(uint *)(unaff_r11[0x61] + uVar19 * 4) =
           (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      uVar19 = unaff_r11[3];
      goto LAB_0c2a31dc;
    }
LAB_0c2a3dc4:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar9 = (*(code *)unaff_r11[0x95])(unaff_r11);
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (uVar19 == 0) {
      iVar22 = unaff_r11[7];
      goto LAB_0c2a3328;
    }
    uVar7 = 1;
    iVar13 = unaff_r11[7];
    goto LAB_0c2a32f2;
  case 0x76:
    FUN_0c29e7fc(unaff_r11,0x4000,*(undefined4 *)(unaff_r6 + unaff_r4 * 4));
    unaff_r11[0x4f] = 6;
    unaff_r11[0x8f] = (int)&UNK_0c35b125;
    break;
  case 0x77:
    FUN_0c29e7fc(unaff_r11,0x2d41,*(undefined4 *)(unaff_r6 + unaff_r4 * 4));
    unaff_r11[0x4f] = 7;
    unaff_r11[0x8f] = (int)&UNK_0c35b171;
    break;
  case 0x78:
    if (unaff_r8[1] != 0) goto LAB_0c2a38ac;
    break;
  case 0x79:
    if (unaff_r8[1] == 0) goto LAB_0c2a38ac;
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
      iVar9 = unaff_r11[0x4d];
      if (unaff_r11[4] < iVar9) {
        uVar19 = (uint)*(byte *)((int)unaff_r11 + 0x235);
        if (uVar19 != 0) {
          uVar19 = 0x81;
          unaff_r11[3] = 0x81;
        }
        goto LAB_0c2a4a2c;
      }
      if (0 < iVar9) goto LAB_0c2a4052;
    }
LAB_0c2a4cfa:
    uVar19 = 0;
    goto LAB_0c2a4a2c;
  case 0x81:
    if (((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
        (*(char *)((int)unaff_r11 + 0x267) != '\0')) &&
       (((char)unaff_r11[0x9a] != '\0' && (*(char *)((int)unaff_r11 + 0x269) != '\0')))) break;
    uVar19 = (uint)(ushort)unaff_r8[1];
    if ((*(ushort *)(unaff_r11 + 0x26) <= uVar19) ||
       (uVar7 = *unaff_r8 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar7)) goto LAB_0c2a3dc4;
    if (uVar19 < uVar7) break;
    uVar7 = *unaff_r8 & 0xffff;
    do {
      *(byte *)(unaff_r11[0x2a] + uVar7) = *(byte *)(unaff_r11[0x2a] + uVar7) | 1;
      uVar7 = uVar7 + 1;
    } while ((uVar7 & 0xffff) <= uVar19);
    goto LAB_0c2a3550;
  case 0x82:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
      uVar19 = (uint)(ushort)unaff_r8[1];
      if ((*(ushort *)(unaff_r11 + 0x26) <= uVar19) ||
         (uVar7 = *unaff_r8 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar7)) goto LAB_0c2a3dc4;
      if (uVar7 <= uVar19) {
        uVar7 = *unaff_r8 & 0xffff;
        do {
          *(byte *)(unaff_r11[0x2a] + uVar7) = *(byte *)(unaff_r11[0x2a] + uVar7) & 0xfe;
          uVar7 = uVar7 + 1;
        } while ((uVar7 & 0xffff) <= uVar19);
        goto LAB_0c2a3550;
      }
    }
    break;
  case 0x85:
    uVar7 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar19 = uVar7 & 0xff;
    if (uVar19 == 0xff) {
      *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
    }
    else if (uVar19 == 0) {
      *(char *)((int)unaff_r11 + 0x155) = (char)uVar7;
    }
    else {
      if (((int)(uVar7 << 0x17) < 0) && (*(ushort *)(unaff_r11 + 0x40) <= uVar19)) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar7 = *unaff_r8;
      }
      if (((int)(uVar7 << 0x16) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar7 = *unaff_r8;
      }
      if (((int)(uVar7 << 0x15) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar7 = *unaff_r8;
      }
      if (((int)(uVar7 << 0x14) < 0) && (uVar19 < *(ushort *)(unaff_r11 + 0x40))) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar7 = *unaff_r8;
      }
      if (((int)(uVar7 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar7 = *unaff_r8;
      }
      if (((int)(uVar7 << 0x12) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
      }
    }
    break;
  case 0x86:
  case 0x87:
    uVar7 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (((uint)*(ushort *)(unaff_r11 + 0x14) <= (uVar7 & 0xffff)) ||
       ((uint)*(ushort *)(unaff_r11 + 0x1d) <= (unaff_r8[1] & 0xffff))) goto LAB_0c2a3dc4;
    uVar7 = uVar7 & 0xffff;
    uVar15 = unaff_r8[1] & 0xffff;
    iVar25 = *(int *)(unaff_r11[0x15] + uVar7 * 8 + 4);
    iVar22 = *(int *)(unaff_r11[0x1e] + uVar15 * 8 + 4);
    iVar5 = *(int *)(unaff_r11[0x15] + uVar7 * 8) - *(int *)(unaff_r11[0x1e] + uVar15 * 8);
    iVar9 = iVar25 - iVar22;
    iVar13 = iVar5;
    if (iVar5 == 0) {
      if (iVar9 == 0) {
        uVar19 = 0;
        iVar13 = 0x4000;
        goto LAB_0c2a3394;
      }
      if (((uVar19 & 1) == 0) || (iVar13 = iVar22 - iVar25, iVar9 = iVar5, iVar13 != 0))
      goto LAB_0c2a3394;
    }
    else {
      if ((uVar19 & 1) != 0) {
        iVar13 = iVar22 - iVar25;
        iVar9 = iVar5;
      }
LAB_0c2a3394:
      *(int *)(unaff_r7 + 0x2c) = iVar13;
      *(int *)(unaff_r7 + 0x30) = iVar9;
      *(uint *)(unaff_r7 + 0x1c) = uVar19;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar9 = *(int *)(unaff_r7 + 0x2c);
      uVar19 = *(uint *)(unaff_r7 + 0x1c);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      *(short *)((int)unaff_r11 + 0x126) = (short)(iVar9 >> 2);
      iVar9 = *(int *)(unaff_r7 + 0x30);
      if (iVar9 < 0) {
        iVar9 = iVar9 + 3;
      }
      *(short *)(unaff_r11 + 0x4a) = (short)(iVar9 >> 2);
    }
    iVar22 = *(int *)(uVar15 * 8 + unaff_r11[0x1f] + 4);
    iVar25 = *(int *)(uVar7 * 8 + unaff_r11[0x16] + 4);
    iVar5 = *(int *)(unaff_r11[0x16] + uVar7 * 8) - *(int *)(unaff_r11[0x1f] + uVar15 * 8);
    iVar9 = iVar25 - iVar22;
    iVar13 = iVar5;
    if (iVar5 == 0) {
      if (iVar9 == 0) {
        iVar13 = 0x4000;
      }
      else if (((int)(uVar19 << 0x1f) < 0) && (iVar13 = iVar22 - iVar25, iVar9 = iVar5, iVar13 == 0)
              ) goto LAB_0c2a3418;
    }
    else if ((int)(uVar19 << 0x1f) < 0) {
      iVar13 = iVar22 - iVar25;
      iVar9 = iVar5;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar13;
    *(int *)(unaff_r7 + 0x30) = iVar9;
    FUN_0c27dab4(unaff_r7 + 0x2c);
    iVar9 = *(int *)(unaff_r7 + 0x2c);
    if (iVar9 < 0) {
      iVar9 = iVar9 + 3;
    }
    *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar9 >> 2);
    iVar9 = *(int *)(unaff_r7 + 0x30);
    if (iVar9 < 0) {
      iVar9 = iVar9 + 3;
    }
    *(short *)(unaff_r11 + 0x4b) = (short)(iVar9 >> 2);
LAB_0c2a3418:
    FUN_0c29b24c(unaff_r11);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x88:
    uVar15 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar7 = *(uint *)(*(int *)(*unaff_r11 + 0x60) + 0x40);
    uVar19 = uVar7;
    if ((uVar15 & 1) == 0) {
      uVar19 = 0;
    }
    if (((int)(uVar15 << 0x1e) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
      uVar19 = uVar19 | 0x100;
    }
    if (((int)(uVar15 << 0x1d) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
      uVar19 = uVar19 | 0x200;
    }
    if (((int)(uVar15 << 0x1c) < 0) && (*(int *)(*unaff_r11 + 0x2e0) != 0)) {
      uVar19 = uVar19 | 0x400;
    }
    if (((int)(uVar15 << 0x1a) < 0) && ((char)unaff_r11[0x99] != '\0')) {
      uVar19 = uVar19 | 0x1000;
    }
    if ((uVar7 == 0x28) && (*(char *)((int)unaff_r11 + 0x265) != '\0')) {
      if ((int)(uVar15 << 0x19) < 0) {
        uVar19 = uVar19 | 0x2000;
      }
      if (((int)(uVar15 << 0x17) < 0) && (*(char *)((int)unaff_r11 + 0x266) != '\0')) {
        uVar19 = uVar19 | 0x8000;
      }
      if ((int)(uVar15 << 0x15) < 0) {
        uVar19 = uVar19 | 0x20000;
      }
      if ((int)(uVar15 << 0x14) < 0) {
        uVar19 = uVar19 | 0x40000;
      }
      if (((int)(uVar15 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x26a) != '\0')) {
        uVar19 = uVar19 | 0x80000;
      }
    }
LAB_0c2a32b4:
    *unaff_r8 = uVar19;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x89:
    if (unaff_r11[0x59] == 3) {
LAB_0c2a4bfc:
      uVar19 = 0x9c;
      goto LAB_0c2a38dc;
    }
    piVar16 = (int *)unaff_r11[0x69];
    uVar19 = unaff_r11[0x67];
    if (piVar16 == (int *)0x0) goto LAB_0c2a4f0c;
    piVar11 = piVar16 + uVar19 * 6;
    if (piVar11 <= piVar16) goto LAB_0c2a4516;
    goto LAB_0c2a4510;
  case 0x8a:
    uVar7 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    uVar19 = unaff_r8[2];
    *(uint *)(unaff_r6 + unaff_r4 * 4) = unaff_r8[1];
    unaff_r8[1] = uVar19;
    unaff_r8[2] = uVar7;
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  case 0x8b:
    uVar19 = unaff_r8[1];
    if (*(int *)(unaff_r6 + unaff_r4 * 4) < (int)uVar19) goto LAB_0c2a32b4;
    break;
  case 0x8c:
    uVar19 = unaff_r8[1];
    if ((int)uVar19 < *(int *)(unaff_r6 + unaff_r4 * 4)) goto LAB_0c2a32b4;
    break;
  case 0x8d:
    uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
    if (-1 < (int)uVar19) {
      unaff_r11[0x56] = uVar19 & 0xffff;
    }
    break;
  case 0x8e:
    uVar19 = unaff_r8[1];
    iVar9 = *(int *)(unaff_r6 + unaff_r4 * 4);
    uVar7 = uVar19 - 1;
    if ((2 < uVar7) || ((iVar22 = 1 << (uVar7 & 0xff), iVar9 != 0 && (iVar9 != iVar22))))
    goto LAB_0c2a3dc4;
    *(byte *)(unaff_r11 + 0x55) = *(byte *)(unaff_r11 + 0x55) & ~(byte)iVar22 | (byte)iVar9;
    if ((uVar19 == 3) && (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28)) {
      iVar9 = iVar9 + -4;
      if (iVar9 != 0) {
        iVar9 = 1;
      }
      *(char *)((int)unaff_r11 + 0x267) = (char)iVar9;
    }
    break;
  default:
    goto LAB_0c2a4a54;
  case 0x92:
    goto code_r0x0c2a40ae;
  }
LAB_0c2a30f8:
  unaff_r11[4] = iVar13;
LAB_0c2a30fc:
  unaff_r11[0x5b] = unaff_r11[0x5b] + unaff_r11[0x5e];
LAB_0c2a3054:
  unaff_r5 = unaff_r5 + 1;
  if (1000000 < unaff_r5) {
    return 0x8b;
  }
  iVar9 = unaff_r11[0x5b];
  iVar5 = unaff_r11[0x5c];
  goto LAB_0c2a3062;
code_r0x0c2a40ae:
  if (*(int *)(*unaff_r11 + 0x2e0) != 0) {
    uVar19 = 0x11;
    goto LAB_0c2a32b4;
  }
LAB_0c2a31d2:
  FUN_0c29deac(unaff_r11);
  uVar19 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a4a54:
  if (0xdf < uVar19) {
    FUN_0c29b3d4(unaff_r11,unaff_r8);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  }
  if (0xbf < uVar19) {
    FUN_0c29e888(unaff_r11,*unaff_r8);
    uVar19 = unaff_r11[3];
    goto LAB_0c2a31dc;
  }
  if (uVar19 < 0xb8) {
    if (uVar19 < 0xb0) goto LAB_0c2a31d2;
    uVar19 = uVar19 - 0xaf & 0xffff;
    if (uVar19 < (uint)((iVar9 + 1) - unaff_r11[4])) {
      *unaff_r8 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
      if (((((uVar19 != 1) &&
            (unaff_r8[1] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2), uVar19 != 2)) &&
           (unaff_r8[2] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 3), uVar19 != 3)) &&
          ((unaff_r8[3] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 4), uVar19 != 4 &&
           (unaff_r8[4] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 5), uVar19 != 5)))) &&
         ((unaff_r8[5] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 6), uVar19 != 6 &&
          (unaff_r8[6] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 7), uVar19 == 8)))) {
        unaff_r8[7] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 8);
      }
      goto LAB_0c2a3550;
    }
  }
  else {
    uVar7 = uVar19 - 0xb7 & 0xffff;
    if (uVar7 < (uint)((iVar9 + 1) - unaff_r11[4])) {
      iVar9 = unaff_r11[0x5a] + unaff_r11[0x5b];
      unaff_r11[0x5b] = unaff_r11[0x5b] + 3;
      *unaff_r8 = (int)(short)((ushort)*(byte *)(iVar9 + 2) + (ushort)*(byte *)(iVar9 + 1) * 0x100);
      if (uVar7 != 1) {
        puVar21 = unaff_r8 + (uVar19 - 0xb9 & 0xffff);
        do {
          iVar9 = unaff_r11[0x5b];
          unaff_r11[0x5b] = iVar9 + 2;
          bVar27 = unaff_r8 != puVar21;
          unaff_r8 = unaff_r8 + 1;
          *unaff_r8 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar9 + 1) +
                                  (ushort)*(byte *)(unaff_r11[0x5a] + iVar9) * 0x100);
        } while (bVar27);
      }
      uVar19 = unaff_r11[3];
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      goto LAB_0c2a397e;
    }
  }
LAB_0c2a50de:
  uVar19 = 0x82;
  goto LAB_0c2a38dc;
LAB_0c2a4052:
  unaff_r4 = unaff_r4 + -1;
  unaff_r11[7] = unaff_r4;
  uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
  if ((uVar19 & 0xffff) < (uint)*(ushort *)(unaff_r11 + 0x26)) {
    uVar19 = uVar19 & 0xffff;
    *(byte *)(unaff_r11[0x2a] + uVar19) = *(byte *)(unaff_r11[0x2a] + uVar19) ^ 1;
    iVar9 = unaff_r11[0x4d];
    unaff_r4 = unaff_r11[7];
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar9 = iVar9 + -1;
  unaff_r11[0x4d] = iVar9;
  if (iVar9 < 1) goto LAB_0c2a4b68;
  unaff_r6 = unaff_r11[6];
  goto LAB_0c2a4052;
  while( true ) {
    iVar22 = iVar13 + -2;
    unaff_r11[7] = iVar22;
    uVar10 = *(uint *)(unaff_r11[6] + (iVar13 + -1) * 4);
    uVar15 = *(uint *)(unaff_r11[6] + iVar22 * 4);
    if (uVar10 < (uint)unaff_r11[0x60]) {
      uVar26 = (uVar15 << 0x18) >> 0x1c;
      if ((char)unaff_r11[0x5d] == 't') {
        uVar26 = uVar26 + 0x10;
      }
      else if ((char)unaff_r11[0x5d] == 'u') {
        uVar26 = uVar26 + 0x20;
      }
      if (iVar9 == *(ushort *)(unaff_r11 + 0x54) + uVar26) {
        uVar15 = uVar15 & 0xf;
        iVar13 = uVar15 - 8;
        if (-1 < iVar13) {
          iVar13 = uVar15 - 7;
        }
        (*(code *)unaff_r11[0x98])
                  (unaff_r11,uVar10,iVar13 << (6 - *(ushort *)((int)unaff_r11 + 0x152) & 0xff));
        iVar22 = unaff_r11[7];
      }
    }
    else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
    uVar7 = uVar7 + 1;
    iVar13 = iVar22;
    if (uVar19 < uVar7) break;
LAB_0c2a32f2:
    if (iVar13 < 2) {
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
        uVar19 = unaff_r11[3];
      }
      else {
        uVar19 = 0x81;
        unaff_r11[3] = 0x81;
      }
      iVar22 = 0;
      unaff_r11[7] = 0;
      goto LAB_0c2a332c;
    }
  }
LAB_0c2a3328:
  uVar19 = unaff_r11[3];
LAB_0c2a332c:
  unaff_r11[8] = iVar22;
  goto LAB_0c2a31dc;
LAB_0c2a41e6:
  unaff_r4 = unaff_r4 + -1;
  unaff_r11[7] = unaff_r4;
  uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
  uVar7 = uVar19 & 0xffff;
  if (uVar7 < *(ushort *)(unaff_r11 + 0x14)) {
    uVar19 = uVar19 & 0xffff;
    iVar9 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0x16] + uVar19 * 8) -
                       *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8),
                       *(int *)(unaff_r11[0x16] + uVar19 * 8 + 4) -
                       *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar7,-iVar9);
    iVar9 = unaff_r11[0x4d];
    unaff_r4 = unaff_r11[7];
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar9 = iVar9 + -1;
  unaff_r11[0x4d] = iVar9;
  if (iVar9 < 1) goto LAB_0c2a4b68;
  unaff_r6 = unaff_r11[6];
  goto LAB_0c2a41e6;
LAB_0c2a3f92:
  unaff_r4 = unaff_r4 + -1;
  unaff_r11[7] = unaff_r4;
  uVar15 = *(uint *)(unaff_r6 + unaff_r4 * 4);
  uVar7 = uVar15 & 0xffff;
  if (uVar7 < *(ushort *)(unaff_r11 + 0x1d)) {
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if ((bVar27) ||
         ((((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')) &&
          ((((char)unaff_r11[0x8d] != '\0' && ((short)unaff_r11[0x4c] != 0)) ||
           ((int)((uint)*(byte *)(unaff_r11[0x21] + (uVar15 & 0xffff)) << 0x1b) < 0)))))) {
        unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar7,0,uVar19);
        iVar9 = unaff_r11[0x4d];
        unaff_r4 = unaff_r11[7];
      }
    }
    else {
      unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar7,uVar6,uVar19);
      iVar9 = unaff_r11[0x4d];
      unaff_r4 = unaff_r11[7];
    }
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar9 = iVar9 + -1;
  unaff_r11[0x4d] = iVar9;
  if (iVar9 < 1) goto LAB_0c2a4c02;
  unaff_r6 = unaff_r11[6];
  goto LAB_0c2a3f92;
LAB_0c2a4c02:
  unaff_r5 = *(uint *)(unaff_r7 + 0x18);
  uVar19 = unaff_r11[3];
  goto LAB_0c2a4a2c;
LAB_0c2a4b68:
  uVar19 = unaff_r11[3];
LAB_0c2a4a2c:
  unaff_r11[8] = unaff_r4;
  unaff_r11[0x4d] = 1;
  goto LAB_0c2a31dc;
LAB_0c2a36b2:
  uVar15 = (uint)*(ushort *)(unaff_r11[0x2b] + iVar22 * 2) - (uint)*(ushort *)(unaff_r11 + 0x2c);
  if (uVar7 <= uVar15) {
    uVar15 = uVar7 - 1;
  }
  uVar10 = uVar19;
  if (uVar19 <= uVar15) {
    iVar13 = unaff_r11[0x2a];
    pbVar17 = (byte *)((uVar19 - 1) + iVar13);
LAB_0c2a36e6:
    pbVar17 = pbVar17 + 1;
    if ((bVar8 & *pbVar17) == 0) goto LAB_0c2a36de;
    if (uVar10 <= uVar15) {
      uVar26 = uVar10 + 1;
      uVar7 = uVar26;
      if (uVar15 < uVar26) goto LAB_0c2a4e54;
      *(uint *)(unaff_r7 + 0x14) = uVar10;
      uVar23 = *(uint *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r7 + 0x10) = uVar26;
      while( true ) {
        uVar20 = uVar10;
        if (((((bVar8 & *(byte *)(iVar13 + uVar7)) != 0) &&
             (uVar20 = uVar7, uVar10 + 1 <= uVar7 - 1)) && (uVar10 < uVar23)) && (uVar7 < uVar23)) {
          FUN_0c29dc58(unaff_r7 + 0x2c);
        }
        uVar7 = uVar7 + 1;
        if (uVar15 < uVar7) break;
        iVar13 = unaff_r11[0x2a];
        uVar10 = uVar20;
      }
      uVar26 = *(uint *)(unaff_r7 + 0x10);
      uVar10 = *(uint *)(unaff_r7 + 0x14);
      if (uVar20 == uVar10) {
LAB_0c2a4e54:
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0xc) + uVar10 * 8) -
                *(int *)(*(int *)(unaff_r7 + 4) + uVar10 * 8);
        if (iVar9 != 0) {
          if (uVar19 < uVar10) {
            iVar13 = *(int *)(unaff_r7 + 0xc);
            do {
              *(int *)(iVar13 + uVar19 * 8) = *(int *)(iVar13 + uVar19 * 8) + iVar9;
              uVar19 = uVar19 + 1;
            } while (uVar19 != uVar10);
          }
          if (uVar26 <= uVar15) {
            iVar13 = *(int *)(unaff_r7 + 0xc);
            do {
              *(int *)(iVar13 + uVar26 * 8) = *(int *)(iVar13 + uVar26 * 8) + iVar9;
              uVar26 = uVar26 + 1;
            } while (uVar26 <= uVar15);
          }
        }
      }
      else {
        uVar26 = uVar20 + 1 & 0xffff;
        if (uVar26 <= uVar15) {
          if ((*(uint *)(unaff_r7 + 0x18) <= uVar20) || (*(uint *)(unaff_r7 + 0x18) <= uVar10))
          goto LAB_0c2a4a18;
          *(uint *)(unaff_r7 + 0x14) = uVar20;
          FUN_0c29dc58(unaff_r7 + 0x2c,uVar26,uVar15);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
        }
        if (((uVar10 != 0) && (uVar19 <= uVar10 - 1)) &&
           ((uVar20 < *(uint *)(unaff_r7 + 0x18) && (uVar10 < *(uint *)(unaff_r7 + 0x18))))) {
          FUN_0c29dc58(unaff_r7 + 0x2c,uVar19);
        }
      }
LAB_0c2a4a18:
      iVar9 = (int)*(short *)((int)unaff_r11 + 0x9a);
      uVar10 = uVar7;
    }
  }
LAB_0c2a4928:
  iVar13 = *(int *)(unaff_r7 + 0x1c) + 1;
  *(int *)(unaff_r7 + 0x1c) = iVar13;
  iVar22 = (int)(short)iVar13;
  if (iVar9 <= iVar22) goto LAB_0c2a4b8e;
  uVar7 = (uint)*(ushort *)(unaff_r11 + 0x26);
  uVar19 = uVar10;
  goto LAB_0c2a36b2;
LAB_0c2a36de:
  uVar10 = uVar10 + 1;
  if (uVar15 < uVar10) goto LAB_0c2a4928;
  goto LAB_0c2a36e6;
LAB_0c2a4b8e:
  unaff_r5 = *(uint *)(unaff_r7 + 8);
  uVar19 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a4bee:
  piVar16[2] = unaff_r11[0x5b];
  uVar19 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a3a12:
  uVar19 = 0x89;
  goto LAB_0c2a38dc;
code_r0x0c2a3a16:
  uVar19 = *(uint *)(unaff_r6 + unaff_r4 * 4);
  if ((unaff_r11[0x6a] + 1U <= uVar19) || (piVar16 = (int *)unaff_r11[0x66], piVar16 == (int *)0x0))
  goto LAB_0c2a3dce;
  if ((unaff_r11[0x6a] + 1U != unaff_r11[100]) ||
     (piVar11 = piVar16 + uVar19 * 6, uVar19 != piVar11[3])) {
    for (piVar11 = piVar16; (piVar11 < piVar16 + unaff_r11[100] * 6 && (uVar19 != piVar11[3]));
        piVar11 = piVar11 + 6) {
    }
    if (piVar16 + unaff_r11[100] * 6 == piVar11) goto LAB_0c2a3dce;
  }
  if ((char)piVar11[4] == '\0') goto LAB_0c2a3dce;
  iVar9 = unaff_r11[0x6c];
  if (unaff_r11[0x6d] <= iVar9) goto LAB_0c2a50de;
  iVar13 = unaff_r11[0x6e];
  *(int *)(iVar13 + iVar9 * 0x10) = unaff_r11[0x59];
  iVar13 = iVar13 + iVar9 * 0x10;
  iVar9 = unaff_r11[0x5b];
  *(int **)(iVar13 + 0xc) = piVar11;
  *(int *)(iVar13 + 4) = iVar9 + 1;
  *(undefined4 *)(iVar13 + 8) = 1;
  unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
  iVar13 = *piVar11;
  iVar9 = piVar11[1];
  if (2 < iVar13 - 1U) {
    unaff_r11[3] = 0x84;
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    return 0x84;
  }
  if (unaff_r11[iVar13 * 2 + 0x6e] == 0) {
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    unaff_r11[3] = 0x8a;
    return 0x8a;
  }
  iVar22 = unaff_r11[iVar13 * 2 + 0x6f];
  if (iVar22 < iVar9) {
    unaff_r11[3] = 0x83;
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    return 0x83;
  }
  unaff_r11[0x5a] = unaff_r11[iVar13 * 2 + 0x6e];
  unaff_r11[0x5b] = iVar9;
  unaff_r11[0x5c] = iVar22;
  unaff_r11[0x59] = iVar13;
  uVar19 = unaff_r11[3];
  *(undefined1 *)(unaff_r11 + 0x5f) = 0;
LAB_0c2a397e:
  if (uVar19 == 0) {
LAB_0c2a3984:
    unaff_r11[4] = unaff_r11[8];
    goto LAB_0c2a3054;
  }
  goto LAB_0c2a31e2;
LAB_0c2a3dce:
  uVar19 = 0x86;
  goto LAB_0c2a38dc;
  while (piVar16 = piVar16 + 6, piVar16 < piVar11) {
LAB_0c2a4510:
    if (piVar16[3] == *unaff_r8) break;
  }
LAB_0c2a4516:
  if (piVar16 == piVar11) {
LAB_0c2a4f0c:
    if (uVar19 < (uint)unaff_r11[0x68]) {
      unaff_r11[0x67] = uVar19 + 1;
      goto LAB_0c2a451c;
    }
  }
  else {
LAB_0c2a451c:
    if (*unaff_r8 < 0x100) {
      piVar16[3] = *unaff_r8;
      piVar16[1] = unaff_r11[0x5b] + 1;
      iVar9 = unaff_r11[0x59];
      *(undefined1 *)(piVar16 + 4) = 1;
      *piVar16 = iVar9;
      if ((uint)unaff_r11[0x6b] < *unaff_r8) {
        unaff_r11[0x6b] = *unaff_r8 & 0xff;
      }
      while (iVar9 = FUN_0c29b358(unaff_r11), iVar9 == 0) {
        cVar2 = (char)unaff_r11[0x5d];
        if (cVar2 == '-') goto LAB_0c2a4bee;
        if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c2a3a12;
      }
LAB_0c2a3550:
      uVar19 = unaff_r11[3];
      goto LAB_0c2a31dc;
    }
  }
  uVar19 = 0x8d;
LAB_0c2a38dc:
  unaff_r11[3] = uVar19;
  return uVar19;
}


