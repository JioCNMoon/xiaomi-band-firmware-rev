// FUN_0c2a47a0 @ 0xc2a47a0  (thumb)

uint FUN_0c2a47a0(void)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  uint unaff_r5;
  ushort uVar24;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int iVar25;
  uint uVar26;
  char in_ZR;
  bool bVar27;
  undefined8 uVar28;
  
code_r0x0c2a47a0:
  if (in_ZR == '\0') goto LAB_0c2a3dc4;
  piVar16 = unaff_r11 + 0x24;
LAB_0c2a47ae:
  piVar10 = unaff_r11 + 9;
  iVar9 = piVar16[1];
  iVar15 = piVar16[2];
  iVar19 = piVar16[3];
  *piVar10 = *piVar16;
  unaff_r11[10] = iVar9;
  unaff_r11[0xb] = iVar15;
  unaff_r11[0xc] = iVar19;
  iVar9 = piVar16[5];
  iVar15 = piVar16[6];
  iVar19 = piVar16[7];
  unaff_r11[0xd] = piVar16[4];
  unaff_r11[0xe] = iVar9;
  unaff_r11[0xf] = iVar15;
  unaff_r11[0x10] = iVar19;
  unaff_r11[0x11] = piVar16[8];
  unaff_r11[0x12] = *piVar10;
  unaff_r11[0x13] = unaff_r11[10];
  unaff_r11[0x14] = unaff_r11[0xb];
  unaff_r11[0x15] = unaff_r11[0xc];
  unaff_r11[0x16] = unaff_r11[0xd];
  unaff_r11[0x17] = unaff_r11[0xe];
  unaff_r11[0x18] = unaff_r11[0xf];
  unaff_r11[0x19] = unaff_r11[0x10];
  unaff_r11[0x1a] = unaff_r11[0x11];
  unaff_r11[0x1b] = *piVar10;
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
LAB_0c2a30f8:
  unaff_r11[4] = unaff_r9;
LAB_0c2a30fc:
  unaff_r11[0x5b] = unaff_r11[0x5b] + unaff_r11[0x5e];
LAB_0c2a3054:
  unaff_r5 = unaff_r5 + 1;
  if (1000000 < unaff_r5) {
    return 0x8b;
  }
  iVar15 = unaff_r11[0x5b];
  iVar9 = unaff_r11[0x5c];
LAB_0c2a3062:
  if (iVar9 <= iVar15) {
    if (unaff_r11[0x6c] < 1) {
      return 0;
    }
    goto LAB_0c2a3280;
  }
  if ((char)unaff_r11[0x7b] != '\0') {
    return 0;
  }
  bVar7 = *(byte *)(unaff_r11[0x5a] + iVar15);
  uVar12 = (uint)bVar7;
  cVar2 = *(char *)(uVar12 + 0x2ccfc428);
  iVar19 = (int)cVar2;
  *(byte *)(unaff_r11 + 0x5d) = bVar7;
  unaff_r11[0x5e] = iVar19;
  if (iVar19 < 0) {
    if (iVar9 <= iVar15 + 1) goto LAB_0c2a3280;
    iVar19 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar15 + 1) * (int)(short)cVar2;
    unaff_r11[0x5e] = iVar19;
  }
  if (iVar9 < iVar19 + iVar15) goto LAB_0c2a3280;
  bVar7 = *(byte *)(unaff_r10 + uVar12);
  iVar9 = unaff_r11[4] - (uint)(bVar7 >> 4);
  unaff_r11[7] = iVar9;
  if (iVar9 < 0) {
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
      unaff_r11[3] = 0x81;
      return 0x81;
    }
    uVar6 = 0;
    if (bVar7 >> 4 != 0) {
      do {
        *(undefined4 *)(unaff_r11[6] + uVar6 * 4) = 0;
        uVar12 = (uint)*(byte *)(unaff_r11 + 0x5d);
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffff) < (uint)(*(byte *)(unaff_r10 + uVar12) >> 4));
    }
    iVar9 = 0;
    unaff_r11[7] = 0;
  }
  iVar15 = unaff_r11[5];
  if (uVar12 == 0x91) {
    piVar16 = *(int **)(*unaff_r11 + 0x2e0);
    if (piVar16 == (int *)0x0) {
      unaff_r9 = unaff_r11[8];
    }
    else {
      unaff_r9 = iVar9 + *piVar16;
      unaff_r11[8] = unaff_r9;
    }
    if (iVar15 < unaff_r9) goto LAB_0c2a3128;
    *(undefined1 *)(unaff_r11 + 0x5f) = 1;
    unaff_r11[3] = 0;
    puVar21 = *(uint **)(*unaff_r11 + 0x2e0);
    if (puVar21 == (uint *)0x0) goto LAB_0c2a31d2;
    uVar6 = *puVar21;
    uVar12 = puVar21[2];
    if ((uint)((iVar15 + 1) - unaff_r11[4]) <= uVar6) goto LAB_0c2a50de;
    iVar9 = unaff_r11[6] + iVar9 * 4;
    if (uVar12 == 0) {
      if (uVar6 != 0) {
        func_0x0c4c8980(iVar9,0,uVar6 << 2);
        uVar12 = unaff_r11[3];
        goto LAB_0c2a31dc;
      }
    }
    else if (uVar6 != 0) {
      piVar16 = (int *)(uVar12 - 4);
      piVar10 = (int *)(iVar9 + -4);
      do {
        piVar16 = piVar16 + 1;
        piVar10 = piVar10 + 1;
        *piVar10 = *piVar16 >> 2;
      } while (piVar16 != (int *)(uVar12 + uVar6 * 4 + -4));
      goto LAB_0c2a3550;
    }
    goto LAB_0c2a30f8;
  }
  unaff_r9 = (*(byte *)(unaff_r10 + uVar12) & 0xf) + iVar9;
  unaff_r11[8] = unaff_r9;
  if (iVar15 < unaff_r9) {
LAB_0c2a3128:
    unaff_r11[3] = 0x82;
    return 0x82;
  }
  iVar19 = unaff_r11[6];
  *(undefined1 *)(unaff_r11 + 0x5f) = 1;
  unaff_r8 = (uint *)(iVar19 + iVar9 * 4);
  unaff_r11[3] = 0;
  switch(uVar12) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar6 = (uVar12 & 1) << 0xe;
    if (uVar12 < 4) {
      uVar14 = uVar6 | (uVar6 ^ 0x4000) << 0x10;
      *(uint *)((int)unaff_r11 + 0x126) = uVar14;
      *(uint *)((int)unaff_r11 + 0x12a) = uVar14;
    }
    if (-1 < (int)(uVar12 << 0x1e)) {
      *(short *)((int)unaff_r11 + 0x12e) = (short)uVar6;
      *(short *)(unaff_r11 + 0x4c) = (short)(uVar6 ^ 0x4000);
    }
    goto LAB_0c2a30f2;
  case 6:
  case 7:
    iVar9 = FUN_0c2a0234(unaff_r11,(short)unaff_r8[1],*(undefined2 *)(iVar19 + iVar9 * 4),
                         (int)unaff_r11 + 0x12a);
    if (iVar9 != 0) goto LAB_0c2a3550;
    goto LAB_0c2a37f2;
  case 8:
  case 9:
    iVar9 = FUN_0c2a0234(unaff_r11,(short)unaff_r8[1],*(undefined2 *)(iVar19 + iVar9 * 4),
                         (int)unaff_r11 + 0x12e);
    if (iVar9 != 0) goto LAB_0c2a3550;
    goto LAB_0c2a3418;
  case 10:
    sVar3 = *(short *)(iVar19 + iVar9 * 4);
    uVar12 = unaff_r8[1];
    if ((short)uVar12 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar12;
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
    sVar3 = *(short *)(iVar19 + iVar9 * 4);
    uVar12 = unaff_r8[1];
    if ((short)uVar12 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar12;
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
    *(int *)(iVar19 + iVar9 * 4) = (int)*(short *)((int)unaff_r11 + 0x12a);
    unaff_r8[1] = (int)(short)unaff_r11[0x4b];
    uVar12 = unaff_r11[3];
    break;
  case 0xd:
    *(int *)(iVar19 + iVar9 * 4) = (int)*(short *)((int)unaff_r11 + 0x12e);
    unaff_r8[1] = (int)(short)unaff_r11[0x4c];
    uVar12 = unaff_r11[3];
    break;
  case 0xe:
    *(undefined4 *)((int)unaff_r11 + 0x12e) = *(undefined4 *)((int)unaff_r11 + 0x12a);
LAB_0c2a30f2:
    FUN_0c29b24c(unaff_r11);
    goto LAB_0c2a30f8;
  case 0xf:
    FUN_0c29e388(unaff_r11,unaff_r8);
    uVar12 = unaff_r11[3];
    break;
  case 0x10:
    *(short *)(unaff_r11 + 0x48) = (short)*(undefined4 *)(iVar19 + iVar9 * 4);
    goto LAB_0c2a30f8;
  case 0x11:
    *(short *)((int)unaff_r11 + 0x122) = (short)*(undefined4 *)(iVar19 + iVar9 * 4);
    goto LAB_0c2a30f8;
  case 0x12:
    *(short *)(unaff_r11 + 0x49) = (short)*(undefined4 *)(iVar19 + iVar9 * 4);
    goto LAB_0c2a30f8;
  case 0x13:
    iVar9 = *(int *)(iVar19 + iVar9 * 4);
    if (iVar9 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar9 != 1) goto LAB_0c2a3dc4;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar9 = piVar16[1];
    iVar15 = piVar16[2];
    iVar19 = piVar16[3];
    unaff_r11[9] = *piVar16;
    unaff_r11[10] = iVar9;
    unaff_r11[0xb] = iVar15;
    unaff_r11[0xc] = iVar19;
    iVar9 = piVar16[5];
    iVar15 = piVar16[6];
    iVar19 = piVar16[7];
    unaff_r11[0xd] = piVar16[4];
    unaff_r11[0xe] = iVar9;
    unaff_r11[0xf] = iVar15;
    unaff_r11[0x10] = iVar19;
    unaff_r11[0x11] = piVar16[8];
    *(short *)(unaff_r11 + 0x57) = (short)*unaff_r8;
    goto LAB_0c2a30f8;
  case 0x14:
    iVar9 = *(int *)(iVar19 + iVar9 * 4);
    if (iVar9 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar9 != 1) goto LAB_0c2a3dc4;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar9 = piVar16[1];
    iVar15 = piVar16[2];
    iVar19 = piVar16[3];
    unaff_r11[0x12] = *piVar16;
    unaff_r11[0x13] = iVar9;
    unaff_r11[0x14] = iVar15;
    unaff_r11[0x15] = iVar19;
    iVar9 = piVar16[5];
    iVar15 = piVar16[6];
    iVar19 = piVar16[7];
    unaff_r11[0x16] = piVar16[4];
    unaff_r11[0x17] = iVar9;
    unaff_r11[0x18] = iVar15;
    unaff_r11[0x19] = iVar19;
    unaff_r11[0x1a] = piVar16[8];
    *(short *)((int)unaff_r11 + 0x15e) = (short)*unaff_r8;
    goto LAB_0c2a30f8;
  case 0x15:
    iVar9 = *(int *)(iVar19 + iVar9 * 4);
    if (iVar9 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar9 != 1) goto LAB_0c2a3dc4;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar9 = piVar16[1];
    iVar15 = piVar16[2];
    iVar19 = piVar16[3];
    unaff_r11[0x1b] = *piVar16;
    unaff_r11[0x1c] = iVar9;
    unaff_r11[0x1d] = iVar15;
    unaff_r11[0x1e] = iVar19;
    iVar9 = piVar16[5];
    iVar15 = piVar16[6];
    iVar19 = piVar16[7];
    unaff_r11[0x1f] = piVar16[4];
    unaff_r11[0x20] = iVar9;
    unaff_r11[0x21] = iVar15;
    unaff_r11[0x22] = iVar19;
    unaff_r11[0x23] = piVar16[8];
    goto LAB_0c2a47fc;
  case 0x16:
    iVar9 = *(int *)(iVar19 + iVar9 * 4);
    if (iVar9 == 0) {
      piVar16 = unaff_r11 + 0x2d;
      goto LAB_0c2a47ae;
    }
    in_ZR = iVar9 == 1;
    goto code_r0x0c2a47a0;
  case 0x17:
    iVar9 = *(int *)(iVar19 + iVar9 * 4);
    if (iVar9 < 0) goto LAB_0c2a38da;
    iVar15 = 0xffff;
    if (iVar9 < 0x10000) {
      iVar15 = iVar9;
    }
    unaff_r11[0x4d] = iVar15;
    goto LAB_0c2a30f8;
  case 0x18:
    unaff_r11[0x4f] = 1;
    unaff_r11[0x8f] = (int)&UNK_0c35aff9;
    goto LAB_0c2a30f8;
  case 0x19:
    unaff_r11[0x4f] = 0;
    unaff_r11[0x8f] = (int)&UNK_0c35b035;
    goto LAB_0c2a30f8;
  case 0x1a:
    unaff_r11[0x4e] = *(int *)(iVar19 + iVar9 * 4);
    goto LAB_0c2a30f8;
  case 0x1b:
    iVar9 = 1;
    iVar19 = unaff_r11[0x5c];
    iVar15 = unaff_r11[0x5b] + unaff_r11[0x5e];
    goto LAB_0c2a470e;
  case 0x1c:
    goto LAB_0c2a38ac;
  case 0x1d:
    unaff_r11[0x51] = *(int *)(iVar19 + iVar9 * 4);
    goto LAB_0c2a30f8;
  case 0x1e:
    unaff_r11[0x52] = *(int *)(iVar19 + iVar9 * 4);
    goto LAB_0c2a30f8;
  case 0x1f:
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)*(int *)(iVar19 + iVar9 * 4);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    unaff_r11[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    goto LAB_0c2a30f8;
  case 0x20:
    unaff_r8[1] = *(uint *)(iVar19 + iVar9 * 4);
    uVar12 = unaff_r11[3];
    break;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c2a3044;
  case 0x22:
    unaff_r9 = 0;
    unaff_r11[8] = 0;
    goto LAB_0c2a30f8;
  case 0x23:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    *(uint *)(iVar19 + iVar9 * 4) = unaff_r8[1];
    unaff_r8[1] = uVar12;
    uVar12 = unaff_r11[3];
    break;
  case 0x24:
    *(int *)(iVar19 + iVar9 * 4) = unaff_r11[4];
    uVar12 = unaff_r11[3];
    break;
  case 0x25:
    iVar15 = *(int *)(iVar19 + iVar9 * 4);
    if ((iVar15 < 1) || (iVar9 < iVar15)) {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      *unaff_r8 = 0;
      uVar12 = unaff_r11[3];
    }
    else {
      *unaff_r8 = *(uint *)(iVar19 + (iVar9 - iVar15) * 4);
      uVar12 = unaff_r11[3];
    }
    break;
  case 0x26:
    iVar15 = *(int *)(iVar19 + iVar9 * 4);
    if ((iVar15 < 1) || (iVar9 < iVar15)) goto LAB_0c2a3dc4;
    iVar9 = iVar9 - iVar15;
    uVar5 = *(undefined4 *)(iVar19 + iVar9 * 4);
    func_0x0c4c7d80(iVar19 + iVar9 * 4,iVar19 + iVar9 * 4 + 4,(iVar15 + -1) * 4);
    *(undefined4 *)(unaff_r11[6] + (unaff_r11[7] + 0x3fffffff) * 4) = uVar5;
    uVar12 = unaff_r11[3];
    break;
  case 0x27:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    uVar6 = uVar12 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar6) ||
       (uVar14 = unaff_r8[1] & 0xffff, *(ushort *)(unaff_r11 + 0xb) <= uVar14)) goto LAB_0c2a3dc4;
    uVar8 = unaff_r8[1] & 0xffff;
    uVar12 = uVar12 & 0xffff;
    iVar9 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0xd] + uVar8 * 8) - *(int *)(unaff_r11[0x16] + uVar12 * 8)
                       ,*(int *)(unaff_r11[0xd] + uVar8 * 8 + 4) -
                        *(int *)(unaff_r11[0x16] + uVar12 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar6,iVar9 / 2);
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar14,-(iVar9 / 2));
    uVar12 = unaff_r11[3];
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    goto LAB_0c2a31d2;
  case 0x29:
    uVar6 = *(uint *)(iVar19 + iVar9 * 4);
    uVar12 = (uint)*(ushort *)(unaff_r11 + 0xb);
    if (uVar12 <= (uVar6 & 0xffff)) goto LAB_0c2a3dc4;
    bVar27 = *(short *)((int)unaff_r11 + 0x12e) != 0;
    if (bVar27) {
      uVar12 = 0xf7;
    }
    bVar7 = (byte)uVar12;
    if (bVar27) {
      bVar11 = 0xe7;
    }
    else {
      bVar7 = 0xff;
      bVar11 = 0xef;
    }
    if ((short)unaff_r11[0x4c] == 0) {
      bVar11 = bVar7;
    }
    uVar6 = uVar6 & 0xffff;
    *(byte *)(unaff_r11[0xf] + uVar6) = bVar11 & *(byte *)(unaff_r11[0xf] + uVar6);
    uVar12 = unaff_r11[3];
    break;
  case 0x2a:
    uVar6 = unaff_r8[1];
    uVar12 = unaff_r11[0x6a] + 1;
    if (uVar12 <= uVar6) goto LAB_0c2a3dce;
    piVar16 = (int *)unaff_r11[0x66];
    uVar14 = unaff_r11[100];
    if (piVar16 != (int *)0x0) {
      if ((uVar12 != uVar14) || (piVar10 = piVar16 + uVar6 * 6, uVar6 != piVar10[3])) {
        for (piVar10 = piVar16; (piVar10 < piVar16 + uVar14 * 6 && (uVar6 != piVar10[3]));
            piVar10 = piVar10 + 6) {
        }
        if (piVar16 + uVar14 * 6 == piVar10) goto LAB_0c2a3dce;
      }
      if ((char)piVar10[4] == '\0') goto LAB_0c2a3dce;
      iVar9 = unaff_r11[0x6c];
      if (iVar9 < unaff_r11[0x6d]) {
        if ((int)*unaff_r8 < 1) goto LAB_0c2a30f8;
        iVar15 = unaff_r11[0x6e];
        *(int *)(iVar15 + iVar9 * 0x10) = unaff_r11[0x59];
        iVar15 = iVar15 + iVar9 * 0x10;
        *(int *)(iVar15 + 4) = unaff_r11[0x5b] + 1;
        *(uint *)(iVar15 + 8) = *unaff_r8;
        *(int **)(iVar15 + 0xc) = piVar10;
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        iVar9 = *piVar10;
        if (iVar9 - 1U < 3) {
          iVar15 = unaff_r11[iVar9 * 2 + 0x6e];
          if (iVar15 == 0) {
            unaff_r11[3] = 0x8a;
          }
          else {
            iVar19 = unaff_r11[iVar9 * 2 + 0x6f];
            if (iVar19 < piVar10[1]) {
              unaff_r11[3] = 0x83;
            }
            else {
              unaff_r11[0x5b] = piVar10[1];
              unaff_r11[0x5c] = iVar19;
              unaff_r11[0x5a] = iVar15;
              unaff_r11[0x59] = iVar9;
            }
          }
        }
        else {
          unaff_r11[3] = 0x84;
        }
        *(undefined1 *)(unaff_r11 + 0x5f) = 0;
        uVar12 = *unaff_r8;
        iVar9 = unaff_r11[0x9b];
        unaff_r11[0x9b] = iVar9 + uVar12;
        if (iVar9 + uVar12 <= (uint)unaff_r11[0x9c]) {
LAB_0c2a4e44:
          uVar12 = unaff_r11[3];
          goto LAB_0c2a397e;
        }
        uVar12 = 0x8b;
      }
      else {
LAB_0c2a50de:
        uVar12 = 0x82;
      }
      goto LAB_0c2a38dc;
    }
    if (uVar12 == uVar14) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc2a4f86);
      (*pcVar1)();
    }
    goto LAB_0c2a3dce;
  case 0x2b:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if ((unaff_r11[0x6a] + 1U <= uVar12) ||
       (piVar16 = (int *)unaff_r11[0x66], piVar16 == (int *)0x0)) goto LAB_0c2a3dce;
    if ((unaff_r11[0x6a] + 1U != unaff_r11[100]) ||
       (piVar10 = piVar16 + uVar12 * 6, uVar12 != piVar10[3])) {
      for (piVar10 = piVar16; (piVar10 < piVar16 + unaff_r11[100] * 6 && (uVar12 != piVar10[3]));
          piVar10 = piVar10 + 6) {
      }
      if (piVar16 + unaff_r11[100] * 6 == piVar10) goto LAB_0c2a3dce;
    }
    if ((char)piVar10[4] == '\0') goto LAB_0c2a3dce;
    iVar9 = unaff_r11[0x6c];
    if (unaff_r11[0x6d] <= iVar9) goto LAB_0c2a50de;
    iVar15 = unaff_r11[0x6e];
    *(int *)(iVar15 + iVar9 * 0x10) = unaff_r11[0x59];
    iVar15 = iVar15 + iVar9 * 0x10;
    iVar9 = unaff_r11[0x5b];
    *(int **)(iVar15 + 0xc) = piVar10;
    *(int *)(iVar15 + 4) = iVar9 + 1;
    *(undefined4 *)(iVar15 + 8) = 1;
    unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
    iVar15 = *piVar10;
    iVar9 = piVar10[1];
    if (2 < iVar15 - 1U) {
      unaff_r11[3] = 0x84;
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      return 0x84;
    }
    if (unaff_r11[iVar15 * 2 + 0x6e] == 0) {
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      unaff_r11[3] = 0x8a;
      return 0x8a;
    }
    iVar19 = unaff_r11[iVar15 * 2 + 0x6f];
    if (iVar19 < iVar9) {
      unaff_r11[3] = 0x83;
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      return 0x83;
    }
    unaff_r11[0x5a] = unaff_r11[iVar15 * 2 + 0x6e];
    unaff_r11[0x5b] = iVar9;
    unaff_r11[0x5c] = iVar19;
    unaff_r11[0x59] = iVar15;
    uVar12 = unaff_r11[3];
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
LAB_0c2a397e:
    if (uVar12 != 0) goto LAB_0c2a31e2;
LAB_0c2a3984:
    unaff_r11[4] = unaff_r11[8];
    goto LAB_0c2a3054;
  case 0x2c:
    if (unaff_r11[0x59] == 3) {
LAB_0c2a4bfc:
      uVar12 = 0x9c;
    }
    else {
      piVar16 = (int *)unaff_r11[0x66];
      uVar6 = *unaff_r8;
      uVar12 = unaff_r11[100];
      if (piVar16 == (int *)0x0) {
LAB_0c2a4f36:
        if (uVar12 < (uint)unaff_r11[0x65]) {
          unaff_r11[100] = uVar12 + 1;
          goto LAB_0c2a39cc;
        }
      }
      else {
        piVar10 = piVar16 + uVar12 * 6;
        for (; (piVar16 < piVar10 && (piVar16[3] != uVar6)); piVar16 = piVar16 + 6) {
        }
        if (piVar10 == piVar16) goto LAB_0c2a4f36;
LAB_0c2a39cc:
        if (uVar6 < 0x10000) {
          *piVar16 = unaff_r11[0x59];
          piVar16[3] = uVar6;
          iVar9 = unaff_r11[0x5b];
          *(undefined2 *)(piVar16 + 4) = 1;
          piVar16[1] = iVar9 + 1;
          piVar16[5] = 0;
          if ((uint)unaff_r11[0x6a] < uVar6) {
            unaff_r11[0x6a] = uVar6;
          }
          while (iVar9 = FUN_0c29b358(unaff_r11), iVar9 == 0) {
            cVar2 = (char)unaff_r11[0x5d];
            if (cVar2 == '-') goto LAB_0c2a4bee;
            if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c2a3a12;
          }
          goto LAB_0c2a3550;
        }
      }
      uVar12 = 0x8c;
    }
    goto LAB_0c2a38dc;
  case 0x2d:
    if (unaff_r11[0x6c] < 1) {
      uVar12 = 0x88;
    }
    else {
      iVar9 = unaff_r11[0x6e];
      iVar15 = unaff_r11[0x6c] + -1;
      unaff_r11[0x6c] = iVar15;
      iVar19 = iVar9 + iVar15 * 0x10;
      *(int *)(iVar19 + 8) = *(int *)(iVar19 + 8) + -1;
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      if (0 < *(int *)(iVar19 + 8)) {
        uVar12 = unaff_r11[3];
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        unaff_r11[0x5b] = *(int *)(*(int *)(iVar19 + 0xc) + 4);
        goto LAB_0c2a397e;
      }
      iVar9 = *(int *)(iVar9 + iVar15 * 0x10);
      if (2 < iVar9 - 1U) goto LAB_0c2a38da;
      iVar15 = unaff_r11[iVar9 * 2 + 0x6e];
      if (iVar15 != 0) {
        iVar22 = unaff_r11[iVar9 * 2 + 0x6f];
        if (*(int *)(iVar19 + 4) <= iVar22) {
          unaff_r11[0x5b] = *(int *)(iVar19 + 4);
          unaff_r11[0x5c] = iVar22;
          unaff_r11[0x5a] = iVar15;
          unaff_r11[0x59] = iVar9;
          goto LAB_0c2a4e44;
        }
        goto LAB_0c2a3d16;
      }
      uVar12 = 0x8a;
    }
    goto LAB_0c2a38dc;
  case 0x2e:
  case 0x2f:
    uVar6 = *(uint *)(iVar19 + iVar9 * 4);
    uVar14 = uVar6 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0xb) <= uVar14) goto LAB_0c2a3dc4;
    if ((uVar12 & 1) == 0) {
      iVar9 = 0;
    }
    else {
      uVar6 = uVar6 & 0xffff;
      iVar15 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar6 * 8),
                          *(undefined4 *)(unaff_r11[0xd] + uVar6 * 8 + 4));
      iVar9 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar15,3);
      iVar9 = iVar9 - iVar15;
    }
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar14,iVar9);
    uVar12 = unaff_r11[3];
    unaff_r11[0x48] = uVar14 | uVar14 << 0x10;
    break;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if (((char)unaff_r11[0x9a] != '\0') && (*(char *)((int)unaff_r11 + 0x269) != '\0'))
      goto LAB_0c2a30f8;
      iVar9 = (int)*(short *)((int)unaff_r11 + 0x9a);
      if ((int)(uVar12 << 0x1f) < 0) {
        *(undefined1 *)(unaff_r11 + 0x9a) = 1;
        if (iVar9 != 0) {
LAB_0c2a4de8:
          iVar19 = unaff_r11[0x28];
          iVar15 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar19;
          *(int *)(unaff_r7 + 0x30) = iVar19;
          bVar7 = 8;
          iVar19 = unaff_r11[0x29];
          *(int *)(unaff_r7 + 0x2c) = iVar15;
          goto LAB_0c2a369e;
        }
        goto LAB_0c2a30f8;
      }
      *(undefined1 *)((int)unaff_r11 + 0x269) = 1;
      if (iVar9 == 0) goto LAB_0c2a30f8;
    }
    else {
      iVar9 = (int)*(short *)((int)unaff_r11 + 0x9a);
      if (iVar9 == 0) goto LAB_0c2a30f8;
      if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c2a4de8;
    }
    bVar7 = 0x10;
    iVar19 = unaff_r11[0x28];
    iVar15 = unaff_r11[0x27];
    *(int *)(unaff_r7 + 0xc) = iVar19 + 4;
    *(int *)(unaff_r7 + 0x30) = iVar19 + 4;
    iVar19 = unaff_r11[0x29];
    iVar15 = iVar15 + 4;
    *(int *)(unaff_r7 + 0x2c) = iVar15;
    iVar19 = iVar19 + 4;
LAB_0c2a369e:
    *(int *)(unaff_r7 + 0x34) = iVar19;
    iVar19 = 0;
    uVar6 = (uint)*(ushort *)(unaff_r11 + 0x26);
    *(int *)(unaff_r7 + 4) = iVar15;
    *(uint *)(unaff_r7 + 8) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(uint *)(unaff_r7 + 0x38) = uVar6;
    *(uint *)(unaff_r7 + 0x18) = uVar6;
    uVar12 = 0;
    do {
      uVar14 = (uint)*(ushort *)(unaff_r11[0x2b] + iVar19 * 2) - (uint)*(ushort *)(unaff_r11 + 0x2c)
      ;
      if (uVar6 <= uVar14) {
        uVar14 = uVar6 - 1;
      }
      uVar8 = uVar12;
      if (uVar12 <= uVar14) {
        iVar15 = unaff_r11[0x2a];
        pbVar17 = (byte *)((uVar12 - 1) + iVar15);
LAB_0c2a36e6:
        pbVar17 = pbVar17 + 1;
        if ((bVar7 & *pbVar17) == 0) goto LAB_0c2a36de;
        if (uVar8 <= uVar14) {
          uVar26 = uVar8 + 1;
          uVar6 = uVar26;
          if (uVar14 < uVar26) goto LAB_0c2a4e54;
          *(uint *)(unaff_r7 + 0x14) = uVar8;
          uVar23 = *(uint *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x10) = uVar26;
          while( true ) {
            uVar20 = uVar8;
            if (((((bVar7 & *(byte *)(iVar15 + uVar6)) != 0) &&
                 (uVar20 = uVar6, uVar8 + 1 <= uVar6 - 1)) && (uVar8 < uVar23)) && (uVar6 < uVar23))
            {
              FUN_0c29dc58(unaff_r7 + 0x2c);
            }
            uVar6 = uVar6 + 1;
            if (uVar14 < uVar6) break;
            iVar15 = unaff_r11[0x2a];
            uVar8 = uVar20;
          }
          uVar26 = *(uint *)(unaff_r7 + 0x10);
          uVar8 = *(uint *)(unaff_r7 + 0x14);
          if (uVar20 == uVar8) {
LAB_0c2a4e54:
            iVar9 = *(int *)(*(int *)(unaff_r7 + 0xc) + uVar8 * 8) -
                    *(int *)(*(int *)(unaff_r7 + 4) + uVar8 * 8);
            if (iVar9 != 0) {
              if (uVar12 < uVar8) {
                iVar15 = *(int *)(unaff_r7 + 0xc);
                do {
                  *(int *)(iVar15 + uVar12 * 8) = *(int *)(iVar15 + uVar12 * 8) + iVar9;
                  uVar12 = uVar12 + 1;
                } while (uVar12 != uVar8);
              }
              if (uVar26 <= uVar14) {
                iVar15 = *(int *)(unaff_r7 + 0xc);
                do {
                  *(int *)(iVar15 + uVar26 * 8) = *(int *)(iVar15 + uVar26 * 8) + iVar9;
                  uVar26 = uVar26 + 1;
                } while (uVar26 <= uVar14);
              }
            }
          }
          else {
            uVar26 = uVar20 + 1 & 0xffff;
            if (uVar26 <= uVar14) {
              if ((*(uint *)(unaff_r7 + 0x18) <= uVar20) || (*(uint *)(unaff_r7 + 0x18) <= uVar8))
              goto LAB_0c2a4a18;
              *(uint *)(unaff_r7 + 0x14) = uVar20;
              FUN_0c29dc58(unaff_r7 + 0x2c,uVar26,uVar14);
              uVar20 = *(uint *)(unaff_r7 + 0x14);
            }
            if (((uVar8 != 0) && (uVar12 <= uVar8 - 1)) &&
               ((uVar20 < *(uint *)(unaff_r7 + 0x18) && (uVar8 < *(uint *)(unaff_r7 + 0x18))))) {
              FUN_0c29dc58(unaff_r7 + 0x2c,uVar12);
            }
          }
LAB_0c2a4a18:
          iVar9 = (int)*(short *)((int)unaff_r11 + 0x9a);
          uVar8 = uVar6;
        }
      }
LAB_0c2a4928:
      iVar15 = *(int *)(unaff_r7 + 0x1c) + 1;
      *(int *)(unaff_r7 + 0x1c) = iVar15;
      iVar19 = (int)(short)iVar15;
      if (iVar9 <= iVar19) goto LAB_0c2a4b8e;
      uVar6 = (uint)*(ushort *)(unaff_r11 + 0x26);
      uVar12 = uVar8;
    } while( true );
  case 0x32:
  case 0x33:
    if (unaff_r11[4] < unaff_r11[0x4d]) {
LAB_0c2a4a20:
      uVar12 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar12 != 0) {
        uVar12 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    else {
      iVar9 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar9 != 0) goto LAB_0c2a3550;
      iVar15 = unaff_r11[0x4d];
      iVar9 = unaff_r11[7];
      while (0 < iVar15) {
        iVar9 = iVar9 + -1;
        unaff_r11[7] = iVar9;
        uVar24 = *(ushort *)(unaff_r11[6] + iVar9 * 4);
        if (uVar24 < *(ushort *)(unaff_r11 + 0x1d)) {
          unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar24,*(undefined4 *)(unaff_r7 + 0x24),
                                          *(undefined4 *)(unaff_r7 + 0x28));
          iVar15 = unaff_r11[0x4d];
          iVar9 = unaff_r11[7];
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
          unaff_r11[3] = 0x86;
          return 0x86;
        }
        iVar15 = iVar15 + -1;
        unaff_r11[0x4d] = iVar15;
      }
LAB_0c2a4b68:
      uVar12 = unaff_r11[3];
    }
    goto LAB_0c2a4a2c;
  case 0x34:
  case 0x35:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if ((short)unaff_r11[0x58] == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = (uint)*(ushort *)((int)unaff_r11 + 0x76);
    }
    if ((uVar12 & 0xffff) < uVar6) {
      iVar9 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar9 == 0) {
        iVar9 = (int)(short)uVar12;
        if (iVar9 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = (1 - (uint)*(ushort *)(unaff_r11 + 0x23)) +
                   (uint)*(ushort *)(unaff_r11[0x22] + (iVar9 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)unaff_r11[0x58] == 0) {
          uVar24 = *(ushort *)(unaff_r11 + 0x1d);
        }
        else {
          uVar24 = (1 - (short)unaff_r11[0x23]) + *(short *)(unaff_r11[0x22] + iVar9 * 2);
        }
        if (uVar12 < uVar24) {
          iVar9 = *(int *)(unaff_r7 + 0x3c);
          do {
            uVar28 = CONCAT44(uVar12,unaff_r11);
            if ((unaff_r11[0x1f] != iVar9) || (*(ushort *)(unaff_r7 + 0x22) != uVar12)) {
              uVar28 = FUN_0c29d120(unaff_r11,uVar12,*(undefined4 *)(unaff_r7 + 0x24),
                                    *(undefined4 *)(unaff_r7 + 0x28));
            }
            unaff_r11 = (int *)uVar28;
            uVar12 = (int)((ulonglong)uVar28 >> 0x20) + 1U & 0xffff;
          } while (uVar12 != uVar24);
        }
      }
      goto LAB_0c2a3550;
    }
LAB_0c2a3806:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3810;
    goto LAB_0c2a3044;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(iVar19 + iVar9 * 4)) goto LAB_0c2a3806;
    iVar9 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar9 == 0) {
      if ((short)unaff_r11[0x58] == 0) {
        uVar24 = *(ushort *)(unaff_r11 + 0x1d);
      }
      else {
        if (((short)unaff_r11[0x58] != 1) || (*(short *)((int)unaff_r11 + 0x76) < 1))
        goto LAB_0c2a3550;
        uVar24 = *(short *)(unaff_r11[0x22] + (*(short *)((int)unaff_r11 + 0x76) + 0x7fffffff) * 2)
                 + 1;
      }
      if (uVar24 != 0) {
        uVar12 = 0;
        iVar9 = *(int *)(unaff_r7 + 0x3c);
        do {
          if ((unaff_r11[0x1f] != iVar9) ||
             ((uint)*(ushort *)(unaff_r7 + 0x22) != (uVar12 & 0xffff))) {
            unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar12 & 0xffff,
                                            *(undefined4 *)(unaff_r7 + 0x24),
                                            *(undefined4 *)(unaff_r7 + 0x28));
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar24);
      }
    }
    goto LAB_0c2a3550;
  case 0x38:
    if (((short)unaff_r11[0x57] == 0) || (*(short *)((int)unaff_r11 + 0x15e) == 0)) {
      bVar27 = true;
    }
    else {
      bVar27 = (short)unaff_r11[0x58] == 0;
    }
    iVar15 = unaff_r11[0x4d];
    if (unaff_r11[4] <= iVar15) goto LAB_0c2a4a20;
    uVar12 = *unaff_r8;
    lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)(int)uVar12;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    *(uint *)(unaff_r7 + 0x1c) = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)(int)uVar12;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    uVar12 = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    if (0 < iVar15) {
      *(uint *)(unaff_r7 + 0x18) = unaff_r5;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
      while( true ) {
        iVar9 = iVar9 + -1;
        unaff_r11[7] = iVar9;
        uVar14 = *(uint *)(iVar19 + iVar9 * 4);
        uVar6 = uVar14 & 0xffff;
        if (uVar6 < *(ushort *)(unaff_r11 + 0x1d)) {
          if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
             (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
            if ((bVar27) ||
               ((((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')) &&
                ((((char)unaff_r11[0x8d] != '\0' && ((short)unaff_r11[0x4c] != 0)) ||
                 ((int)((uint)*(byte *)(unaff_r11[0x21] + (uVar14 & 0xffff)) << 0x1b) < 0)))))) {
              unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar6,0,uVar12);
              iVar15 = unaff_r11[0x4d];
              iVar9 = unaff_r11[7];
            }
          }
          else {
            unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar6,uVar5,uVar12);
            iVar15 = unaff_r11[0x4d];
            iVar9 = unaff_r11[7];
          }
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        iVar15 = iVar15 + -1;
        unaff_r11[0x4d] = iVar15;
        if (iVar15 < 1) break;
        iVar19 = unaff_r11[6];
      }
      unaff_r5 = *(uint *)(unaff_r7 + 0x18);
      uVar12 = unaff_r11[3];
      goto LAB_0c2a4a2c;
    }
    goto LAB_0c2a4cfa;
  case 0x39:
    FUN_0c29e078(unaff_r11);
    uVar12 = unaff_r11[3];
    break;
  case 0x3a:
  case 0x3b:
    uVar6 = *(uint *)(iVar19 + iVar9 * 4);
    uVar12 = uVar6 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar12) ||
       (uVar14 = (uint)*(ushort *)(unaff_r11 + 0x48), *(ushort *)(unaff_r11 + 0xb) <= uVar14))
    goto LAB_0c2a3dc4;
    *(uint *)(unaff_r7 + 0x18) = uVar6 & 0xffff;
    iVar9 = (uVar6 & 0xffff) * 8;
    if (*(short *)((int)unaff_r11 + 0x15e) == 0) {
      iVar15 = unaff_r11[0x15];
      puVar13 = (undefined4 *)(unaff_r11[0xc] + uVar14 * 8);
      uVar5 = puVar13[1];
      *(undefined4 *)(iVar15 + iVar9) = *puVar13;
      ((undefined4 *)(iVar15 + iVar9))[1] = uVar5;
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
      (*(code *)unaff_r11[0x94])(unaff_r11,unaff_r11 + 0x12,uVar12,unaff_r8[1]);
      iVar15 = unaff_r11[0x16];
      uVar5 = ((undefined4 *)(unaff_r11[0x15] + iVar9))[1];
      *(undefined4 *)(iVar15 + iVar9) = *(undefined4 *)(unaff_r11[0x15] + iVar9);
      ((undefined4 *)(iVar15 + iVar9))[1] = uVar5;
      uVar14 = (uint)*(ushort *)(unaff_r11 + 0x48);
    }
    else {
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
    }
    iVar9 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0x16] + *(int *)(unaff_r7 + 0x18) * 8) -
                       *(int *)(unaff_r11[0xd] + uVar14 * 8),
                       *(int *)(iVar9 + unaff_r11[0x16] + 4) -
                       *(int *)(unaff_r11[0xd] + uVar14 * 8 + 4));
    (*(code *)unaff_r11[0x93])
              (unaff_r11,*(undefined4 *)(unaff_r7 + 0x1c),uVar12,unaff_r8[1] - iVar9);
    *(short *)(unaff_r11 + 0x49) = (short)uVar6;
    *(short *)((int)unaff_r11 + 0x122) = (short)unaff_r11[0x48];
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f)) goto LAB_0c2a3550;
    uVar12 = unaff_r11[3];
    *(short *)(unaff_r11 + 0x48) = (short)uVar6;
    break;
  case 0x3c:
    iVar15 = unaff_r11[0x4d];
    if ((unaff_r11[4] < iVar15) || (*(ushort *)(unaff_r11 + 0xb) <= *(ushort *)(unaff_r11 + 0x48)))
    goto LAB_0c2a4a20;
    if (0 < iVar15) {
      while( true ) {
        iVar9 = iVar9 + -1;
        unaff_r11[7] = iVar9;
        uVar12 = *(uint *)(iVar19 + iVar9 * 4);
        uVar6 = uVar12 & 0xffff;
        if (uVar6 < *(ushort *)(unaff_r11 + 0x14)) {
          uVar12 = uVar12 & 0xffff;
          iVar9 = (*(code *)unaff_r11[0x90])
                            (unaff_r11,
                             *(int *)(unaff_r11[0x16] + uVar12 * 8) -
                             *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8),
                             *(int *)(unaff_r11[0x16] + uVar12 * 8 + 4) -
                             *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8 + 4))
          ;
          (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar6,-iVar9);
          iVar15 = unaff_r11[0x4d];
          iVar9 = unaff_r11[7];
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        iVar15 = iVar15 + -1;
        unaff_r11[0x4d] = iVar15;
        if (iVar15 < 1) break;
        iVar19 = unaff_r11[6];
      }
      goto LAB_0c2a4b68;
    }
    goto LAB_0c2a4cfa;
  case 0x3d:
    unaff_r11[0x4f] = 2;
    unaff_r11[0x8f] = (int)&UNK_0c35b0e9;
    goto LAB_0c2a30f8;
  case 0x3e:
  case 0x3f:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    uVar6 = uVar12 & 0xffff;
    if ((uVar6 < *(ushort *)(unaff_r11 + 0xb)) && (unaff_r8[1] < (uint)unaff_r11[0x60])) {
      iVar9 = (*(code *)unaff_r11[0x96])(unaff_r11);
      uVar12 = uVar12 & 0xffff;
      iVar15 = uVar12 * 8;
      if ((short)unaff_r11[0x57] == 0) {
        lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)iVar9;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + uVar12 * 8) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)iVar9;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + iVar15 + 4) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        iVar19 = unaff_r11[0xd];
        uVar5 = ((undefined4 *)(unaff_r11[0xc] + iVar15))[1];
        *(undefined4 *)(iVar19 + iVar15) = *(undefined4 *)(unaff_r11[0xc] + iVar15);
        ((undefined4 *)(iVar19 + iVar15))[1] = uVar5;
      }
      iVar15 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar12 * 8),
                          *(undefined4 *)(iVar15 + unaff_r11[0xd] + 4));
      if ((int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f) < 0) {
        iVar19 = iVar9 - iVar15;
        if (iVar19 < 0) {
          iVar19 = iVar15 - iVar9;
        }
        iVar22 = iVar15;
        if (iVar19 <= unaff_r11[0x51]) {
          iVar22 = iVar9;
        }
        iVar9 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar22,3);
      }
      (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar6,iVar9 - iVar15);
      uVar12 = unaff_r11[3];
    }
    else {
      uVar12 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar12 != 0) {
        uVar12 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    unaff_r11[0x48] = uVar6 | uVar6 << 0x10;
    break;
  case 0x40:
    uVar12 = (iVar15 + 1) - unaff_r11[4];
    uVar6 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
    if (uVar12 <= uVar6) goto LAB_0c2a50de;
    if (uVar6 == 0) {
      uVar12 = 0;
    }
    else {
      if (uVar6 != 1) {
        uVar12 = 2;
      }
      *unaff_r8 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2);
      if (uVar6 != 1) {
        do {
          iVar9 = unaff_r11[0x5a] + uVar12;
          uVar12 = uVar12 + 1;
          unaff_r8 = unaff_r8 + 1;
          *unaff_r8 = (uint)*(byte *)(iVar9 + unaff_r11[0x5b] + 1);
        } while ((uVar12 & 0xffff) <= uVar6);
      }
      unaff_r9 = unaff_r11[8];
      uVar12 = unaff_r11[3];
    }
    unaff_r11[8] = uVar6 + unaff_r9;
    break;
  case 0x41:
    iVar19 = unaff_r11[0x5b];
    iVar9 = unaff_r11[0x5a] + iVar19;
    bVar7 = *(byte *)(iVar9 + 1);
    uVar6 = (uint)bVar7;
    if ((uint)((iVar15 + 1) - unaff_r11[4]) <= uVar6) goto LAB_0c2a50de;
    unaff_r11[0x5b] = iVar19 + 2;
    if (uVar6 != 0) {
      unaff_r11[0x5b] = iVar19 + 4;
      *unaff_r8 = (int)(short)((ushort)*(byte *)(iVar9 + 3) +
                              (ushort)*(byte *)(unaff_r11[0x5a] + iVar19 + 2) * 0x100);
      if (uVar6 != 1) {
        puVar21 = unaff_r8 + (uVar6 - 1 & 0xffff);
        do {
          iVar9 = unaff_r11[0x5b];
          unaff_r11[0x5b] = iVar9 + 2;
          unaff_r8 = unaff_r8 + 1;
          *unaff_r8 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar9 + 1) +
                                  (ushort)*(byte *)(unaff_r11[0x5a] + iVar9) * 0x100);
        } while (unaff_r8 != puVar21);
      }
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      uVar12 = unaff_r11[3];
      unaff_r11[8] = unaff_r11[8] + uVar6;
      goto LAB_0c2a397e;
    }
    *(byte *)(unaff_r11 + 0x5f) = bVar7;
    unaff_r11[8] = unaff_r9;
    goto LAB_0c2a3984;
  case 0x42:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar12) goto LAB_0c2a3dc4;
    *(uint *)(unaff_r11[0x77] + uVar12 * 4) = unaff_r8[1];
    uVar12 = unaff_r11[3];
    break;
  case 0x43:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar12) {
LAB_0c2a3036:
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
      *unaff_r8 = 0;
      goto LAB_0c2a3044;
    }
    *unaff_r8 = *(uint *)(unaff_r11[0x77] + uVar12 * 4);
    uVar12 = unaff_r11[3];
    break;
  case 0x44:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if ((uint)unaff_r11[0x60] <= uVar12) goto LAB_0c2a3dc4;
    (*(code *)unaff_r11[0x97])(unaff_r11,uVar12,unaff_r8[1]);
    uVar12 = unaff_r11[3];
    break;
  case 0x45:
    if ((uint)unaff_r11[0x60] <= *(uint *)(iVar19 + iVar9 * 4)) goto LAB_0c2a3036;
    uVar12 = (*(code *)unaff_r11[0x96])(unaff_r11);
    *unaff_r8 = uVar12;
    uVar12 = unaff_r11[3];
    break;
  case 0x46:
  case 0x47:
    uVar6 = *(uint *)(iVar19 + iVar9 * 4);
    if (uVar6 < *(ushort *)(unaff_r11 + 0x1d)) {
      if ((int)(uVar12 << 0x1f) < 0) {
        uVar12 = (*(code *)unaff_r11[0x91])
                           (unaff_r11,*(undefined4 *)(unaff_r11[0x1e] + uVar6 * 8),
                            *(undefined4 *)(uVar6 * 8 + unaff_r11[0x1e] + 4));
      }
      else {
        uVar12 = (*(code *)unaff_r11[0x90])
                           (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar6 * 8),
                            *(undefined4 *)(uVar6 * 8 + unaff_r11[0x1f] + 4));
      }
    }
    else {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      uVar12 = 0;
    }
    goto LAB_0c2a3898;
  case 0x48:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    uVar6 = uVar12 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0x1d) <= uVar6) goto LAB_0c2a3dc4;
    uVar12 = uVar12 & 0xffff;
    iVar9 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar12 * 8),
                       *(undefined4 *)(unaff_r11[0x1f] + uVar12 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x1b,uVar6,unaff_r8[1] - iVar9);
    if ((short)unaff_r11[0x58] != 0) goto LAB_0c2a3550;
    puVar18 = (undefined4 *)(unaff_r11[0x1e] + uVar12 * 8);
    puVar13 = (undefined4 *)(unaff_r11[0x1f] + uVar12 * 8);
    uVar5 = puVar13[1];
    *puVar18 = *puVar13;
    puVar18[1] = uVar5;
    uVar12 = unaff_r11[3];
    break;
  case 0x49:
  case 0x4a:
    FUN_0c29e668(unaff_r11,unaff_r8);
    uVar12 = unaff_r11[3];
    break;
  case 0x4b:
    uVar5 = (*(code *)unaff_r11[0x95])(unaff_r11);
    *(undefined4 *)(iVar19 + iVar9 * 4) = uVar5;
    uVar12 = unaff_r11[3];
    break;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x23) {
      uVar12 = (*(code *)unaff_r11[0x95])(unaff_r11);
      *unaff_r8 = uVar12;
      uVar12 = unaff_r11[3];
    }
    else {
      *unaff_r8 = unaff_r11[0x36];
      uVar12 = unaff_r11[3];
    }
    break;
  case 0x4d:
    *(undefined1 *)(unaff_r11 + 0x50) = 1;
    goto LAB_0c2a30f8;
  case 0x4e:
    *(undefined1 *)(unaff_r11 + 0x50) = 0;
    goto LAB_0c2a30f8;
  case 0x4f:
    uVar12 = 0x87;
    goto LAB_0c2a38dc;
  case 0x50:
    *(uint *)(iVar19 + iVar9 * 4) = (uint)(*(int *)(iVar19 + iVar9 * 4) < (int)unaff_r8[1]);
    uVar12 = unaff_r11[3];
    break;
  case 0x51:
    *(uint *)(iVar19 + iVar9 * 4) = (uint)(*(int *)(iVar19 + iVar9 * 4) <= (int)unaff_r8[1]);
    uVar12 = unaff_r11[3];
    break;
  case 0x52:
    *(uint *)(iVar19 + iVar9 * 4) = (uint)((int)unaff_r8[1] < *(int *)(iVar19 + iVar9 * 4));
    uVar12 = unaff_r11[3];
    break;
  case 0x53:
    *(uint *)(iVar19 + iVar9 * 4) = (uint)((int)unaff_r8[1] <= *(int *)(iVar19 + iVar9 * 4));
    uVar12 = unaff_r11[3];
    break;
  case 0x54:
    *(uint *)(iVar19 + iVar9 * 4) = (uint)(*(uint *)(iVar19 + iVar9 * 4) == unaff_r8[1]);
    uVar12 = unaff_r11[3];
    break;
  case 0x55:
    iVar15 = *(int *)(iVar19 + iVar9 * 4) - unaff_r8[1];
    if (iVar15 != 0) {
      iVar15 = 1;
    }
    *(int *)(iVar19 + iVar9 * 4) = iVar15;
    uVar12 = unaff_r11[3];
    break;
  case 0x56:
    uVar12 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar19 + iVar9 * 4),3);
    *(uint *)(iVar19 + iVar9 * 4) = (uint)((uVar12 & 0x7f) == 0x40);
    uVar12 = unaff_r11[3];
    break;
  case 0x57:
    uVar12 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar19 + iVar9 * 4),3);
    *(uint *)(iVar19 + iVar9 * 4) = (uint)((uVar12 & 0x7f) == 0);
    uVar12 = unaff_r11[3];
    break;
  case 0x58:
    if (*(int *)(iVar19 + iVar9 * 4) != 0) goto LAB_0c2a30f8;
    iVar9 = unaff_r11[0x5c];
    iVar15 = unaff_r11[0x5e] + unaff_r11[0x5b];
    unaff_r11[0x5b] = iVar15;
    if (iVar9 <= iVar15) goto LAB_0c2a3d16;
    iVar19 = 1;
    goto LAB_0c2a4d2a;
  case 0x5a:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if (uVar12 != 0) {
LAB_0c2a3c74:
      uVar12 = unaff_r8[1];
      if (uVar12 != 0) {
        uVar12 = 1;
      }
    }
    goto LAB_0c2a32b4;
  case 0x5b:
    if (*(int *)(iVar19 + iVar9 * 4) == 0) goto LAB_0c2a3c74;
    uVar12 = 1;
    goto LAB_0c2a32b4;
  case 0x5c:
    *(uint *)(iVar19 + iVar9 * 4) = (uint)(*(int *)(iVar19 + iVar9 * 4) == 0);
    uVar12 = unaff_r11[3];
    break;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c29df60(unaff_r11,unaff_r8);
    uVar12 = unaff_r11[3];
    break;
  case 0x5e:
    *(short *)(unaff_r11 + 0x54) = (short)*(undefined4 *)(iVar19 + iVar9 * 4);
    goto LAB_0c2a30f8;
  case 0x5f:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if (uVar12 < 7) {
      *(short *)((int)unaff_r11 + 0x152) = (short)uVar12;
      goto LAB_0c2a30f8;
    }
LAB_0c2a38da:
    uVar12 = 0x84;
    goto LAB_0c2a38dc;
  case 0x60:
    *(uint *)(iVar19 + iVar9 * 4) = *(int *)(iVar19 + iVar9 * 4) + unaff_r8[1];
    uVar12 = unaff_r11[3];
    break;
  case 0x61:
    *(uint *)(iVar19 + iVar9 * 4) = *(int *)(iVar19 + iVar9 * 4) - unaff_r8[1];
    uVar12 = unaff_r11[3];
    break;
  case 0x62:
    if (unaff_r8[1] == 0) {
      uVar12 = 0x85;
      goto LAB_0c2a38dc;
    }
    uVar12 = FUN_0c27d7f4(*unaff_r8,0x40);
LAB_0c2a3898:
    *unaff_r8 = uVar12;
    uVar12 = unaff_r11[3];
    break;
  case 99:
    uVar5 = pmu_rtc_calendar_data_valid_check(*(undefined4 *)(iVar19 + iVar9 * 4),unaff_r8[1],0x40);
    *(undefined4 *)(iVar19 + iVar9 * 4) = uVar5;
    uVar12 = unaff_r11[3];
    break;
  case 100:
    iVar9 = *(int *)(iVar19 + iVar9 * 4);
    if (iVar9 < 0) {
      uVar12 = -iVar9;
      goto LAB_0c2a32b4;
    }
    goto LAB_0c2a30f8;
  case 0x65:
    *(int *)(iVar19 + iVar9 * 4) = -*(int *)(iVar19 + iVar9 * 4);
    uVar12 = unaff_r11[3];
    break;
  case 0x66:
    *(uint *)(iVar19 + iVar9 * 4) = *(uint *)(iVar19 + iVar9 * 4) & 0xffffffc0;
    uVar12 = unaff_r11[3];
    break;
  case 0x67:
    *(uint *)(iVar19 + iVar9 * 4) = *(int *)(iVar19 + iVar9 * 4) + 0x3fU & 0xffffffc0;
    uVar12 = unaff_r11[3];
    break;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar5 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar19 + iVar9 * 4),uVar12 & 3);
    *(undefined4 *)(iVar19 + iVar9 * 4) = uVar5;
    uVar12 = unaff_r11[3];
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar9 = *(int *)(iVar19 + iVar9 * 4);
    if (iVar9 < 0) {
      uVar12 = iVar9 - unaff_r11[(uVar12 & 3) + 0x43];
      uVar12 = uVar12 & (int)uVar12 >> 0x1f;
    }
    else {
      uVar12 = iVar9 + unaff_r11[(uVar12 & 3) + 0x43];
      uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
    }
    goto LAB_0c2a32b4;
  case 0x70:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if ((uint)unaff_r11[0x60] <= uVar12) goto LAB_0c2a3dc4;
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)(int)unaff_r8[1] +
            (ulonglong)
            ((int)((longlong)unaff_r11[0x42] * (longlong)(int)unaff_r8[1] >> 0x3f) + 0x8000);
    *(uint *)(unaff_r11[0x61] + uVar12 * 4) =
         (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    uVar12 = unaff_r11[3];
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar15 = (*(code *)unaff_r11[0x95])(unaff_r11);
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if (uVar12 == 0) {
      iVar9 = unaff_r11[7];
    }
    else {
      uVar6 = 1;
      iVar19 = unaff_r11[7];
      do {
        if (iVar19 < 2) {
          if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
            uVar12 = unaff_r11[3];
          }
          else {
            uVar12 = 0x81;
            unaff_r11[3] = 0x81;
          }
          iVar9 = 0;
          unaff_r11[7] = 0;
          goto LAB_0c2a332c;
        }
        iVar9 = iVar19 + -2;
        unaff_r11[7] = iVar9;
        uVar8 = *(uint *)(unaff_r11[6] + (iVar19 + -1) * 4);
        uVar14 = *(uint *)(unaff_r11[6] + iVar9 * 4);
        if (uVar8 < (uint)unaff_r11[0x60]) {
          uVar26 = (uVar14 << 0x18) >> 0x1c;
          if ((char)unaff_r11[0x5d] == 't') {
            uVar26 = uVar26 + 0x10;
          }
          else if ((char)unaff_r11[0x5d] == 'u') {
            uVar26 = uVar26 + 0x20;
          }
          if (iVar15 == *(ushort *)(unaff_r11 + 0x54) + uVar26) {
            uVar14 = uVar14 & 0xf;
            iVar9 = uVar14 - 8;
            if (-1 < iVar9) {
              iVar9 = uVar14 - 7;
            }
            (*(code *)unaff_r11[0x98])
                      (unaff_r11,uVar8,iVar9 << (6 - *(ushort *)((int)unaff_r11 + 0x152) & 0xff));
            iVar9 = unaff_r11[7];
          }
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        uVar6 = uVar6 + 1;
        iVar19 = iVar9;
      } while (uVar6 <= uVar12);
    }
    uVar12 = unaff_r11[3];
LAB_0c2a332c:
    unaff_r11[8] = iVar9;
    break;
  case 0x76:
    FUN_0c29e7fc(unaff_r11,0x4000,*(undefined4 *)(iVar19 + iVar9 * 4));
    unaff_r11[0x4f] = 6;
    unaff_r11[0x8f] = (int)&UNK_0c35b125;
    goto LAB_0c2a30f8;
  case 0x77:
    FUN_0c29e7fc(unaff_r11,0x2d41,*(undefined4 *)(iVar19 + iVar9 * 4));
    unaff_r11[0x4f] = 7;
    unaff_r11[0x8f] = (int)&UNK_0c35b171;
    goto LAB_0c2a30f8;
  case 0x78:
    uVar12 = unaff_r8[1];
    goto joined_r0x0c2a38a8;
  case 0x79:
    uVar12 = unaff_r8[1];
joined_r0x0c2a38a8:
    if (uVar12 != 0) goto LAB_0c2a30f8;
LAB_0c2a38ac:
    FUN_0c29e794(unaff_r11,unaff_r8);
    uVar12 = unaff_r11[3];
    break;
  case 0x7a:
    unaff_r11[0x4f] = 5;
    unaff_r11[0x8f] = (int)&UNK_0c35afd1;
    goto LAB_0c2a30f8;
  case 0x7c:
    unaff_r11[0x4f] = 4;
    unaff_r11[0x8f] = (int)&UNK_0c35b0ad;
    goto LAB_0c2a30f8;
  case 0x7d:
    unaff_r11[0x4f] = 3;
    unaff_r11[0x8f] = (int)&UNK_0c35b075;
    goto LAB_0c2a30f8;
  case 0x80:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
      iVar15 = unaff_r11[0x4d];
      if (unaff_r11[4] < iVar15) {
        uVar12 = (uint)*(byte *)((int)unaff_r11 + 0x235);
        if (uVar12 != 0) {
          uVar12 = 0x81;
          unaff_r11[3] = 0x81;
        }
        goto LAB_0c2a4a2c;
      }
      if (0 < iVar15) {
        while( true ) {
          iVar9 = iVar9 + -1;
          unaff_r11[7] = iVar9;
          uVar12 = *(uint *)(iVar19 + iVar9 * 4);
          if ((uVar12 & 0xffff) < (uint)*(ushort *)(unaff_r11 + 0x26)) {
            uVar12 = uVar12 & 0xffff;
            *(byte *)(unaff_r11[0x2a] + uVar12) = *(byte *)(unaff_r11[0x2a] + uVar12) ^ 1;
            iVar15 = unaff_r11[0x4d];
            iVar9 = unaff_r11[7];
          }
          else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
          iVar15 = iVar15 + -1;
          unaff_r11[0x4d] = iVar15;
          if (iVar15 < 1) break;
          iVar19 = unaff_r11[6];
        }
        goto LAB_0c2a4b68;
      }
    }
LAB_0c2a4cfa:
    uVar12 = 0;
LAB_0c2a4a2c:
    unaff_r11[8] = iVar9;
    unaff_r11[0x4d] = 1;
    break;
  case 0x81:
    if (((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
        (*(char *)((int)unaff_r11 + 0x267) == '\0')) ||
       (((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')))) {
      uVar12 = (uint)(ushort)unaff_r8[1];
      if ((uVar12 < *(ushort *)(unaff_r11 + 0x26)) &&
         (uVar6 = *unaff_r8 & 0xffff, uVar6 < *(ushort *)(unaff_r11 + 0x26))) {
        if (uVar6 <= uVar12) {
          uVar6 = *unaff_r8 & 0xffff;
          do {
            *(byte *)(unaff_r11[0x2a] + uVar6) = *(byte *)(unaff_r11[0x2a] + uVar6) | 1;
            uVar6 = uVar6 + 1;
          } while ((uVar6 & 0xffff) <= uVar12);
          goto LAB_0c2a3550;
        }
        goto LAB_0c2a30f8;
      }
      goto LAB_0c2a3dc4;
    }
    goto LAB_0c2a30f8;
  case 0x82:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
         (*(char *)((int)unaff_r11 + 0x267) != '\0')) && ((char)unaff_r11[0x9a] != '\0')) &&
       (*(char *)((int)unaff_r11 + 0x269) != '\0')) goto LAB_0c2a30f8;
    uVar12 = (uint)(ushort)unaff_r8[1];
    if ((*(ushort *)(unaff_r11 + 0x26) <= uVar12) ||
       (uVar6 = *unaff_r8 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar6)) goto LAB_0c2a3dc4;
    if (uVar12 < uVar6) goto LAB_0c2a30f8;
    uVar6 = *unaff_r8 & 0xffff;
    do {
      *(byte *)(unaff_r11[0x2a] + uVar6) = *(byte *)(unaff_r11[0x2a] + uVar6) & 0xfe;
      uVar6 = uVar6 + 1;
    } while ((uVar6 & 0xffff) <= uVar12);
LAB_0c2a3550:
    uVar12 = unaff_r11[3];
    break;
  case 0x85:
    uVar6 = *(uint *)(iVar19 + iVar9 * 4);
    uVar12 = uVar6 & 0xff;
    if (uVar12 == 0xff) {
      *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
    }
    else if (uVar12 == 0) {
      *(char *)((int)unaff_r11 + 0x155) = (char)uVar6;
    }
    else {
      if (((int)(uVar6 << 0x17) < 0) && (*(ushort *)(unaff_r11 + 0x40) <= uVar12)) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar6 = *unaff_r8;
      }
      if (((int)(uVar6 << 0x16) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar6 = *unaff_r8;
      }
      if (((int)(uVar6 << 0x15) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar6 = *unaff_r8;
      }
      if (((int)(uVar6 << 0x14) < 0) && (uVar12 < *(ushort *)(unaff_r11 + 0x40))) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar6 = *unaff_r8;
      }
      if (((int)(uVar6 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar6 = *unaff_r8;
      }
      if (((int)(uVar6 << 0x12) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
      }
    }
    goto LAB_0c2a30f8;
  case 0x86:
  case 0x87:
    uVar6 = *(uint *)(iVar19 + iVar9 * 4);
    if (((uint)*(ushort *)(unaff_r11 + 0x14) <= (uVar6 & 0xffff)) ||
       ((uint)*(ushort *)(unaff_r11 + 0x1d) <= (unaff_r8[1] & 0xffff))) goto LAB_0c2a3dc4;
    uVar6 = uVar6 & 0xffff;
    uVar14 = unaff_r8[1] & 0xffff;
    iVar25 = *(int *)(unaff_r11[0x15] + uVar6 * 8 + 4);
    iVar19 = *(int *)(unaff_r11[0x1e] + uVar14 * 8 + 4);
    iVar22 = *(int *)(unaff_r11[0x15] + uVar6 * 8) - *(int *)(unaff_r11[0x1e] + uVar14 * 8);
    iVar9 = iVar25 - iVar19;
    iVar15 = iVar22;
    if (iVar22 == 0) {
      if (iVar9 == 0) {
        uVar12 = 0;
        iVar15 = 0x4000;
        goto LAB_0c2a3394;
      }
      if (((uVar12 & 1) == 0) || (iVar15 = iVar19 - iVar25, iVar9 = iVar22, iVar15 != 0))
      goto LAB_0c2a3394;
    }
    else {
      if ((uVar12 & 1) != 0) {
        iVar15 = iVar19 - iVar25;
        iVar9 = iVar22;
      }
LAB_0c2a3394:
      *(int *)(unaff_r7 + 0x2c) = iVar15;
      *(int *)(unaff_r7 + 0x30) = iVar9;
      *(uint *)(unaff_r7 + 0x1c) = uVar12;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar9 = *(int *)(unaff_r7 + 0x2c);
      uVar12 = *(uint *)(unaff_r7 + 0x1c);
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
    iVar19 = *(int *)(uVar14 * 8 + unaff_r11[0x1f] + 4);
    iVar25 = *(int *)(uVar6 * 8 + unaff_r11[0x16] + 4);
    iVar22 = *(int *)(unaff_r11[0x16] + uVar6 * 8) - *(int *)(unaff_r11[0x1f] + uVar14 * 8);
    iVar9 = iVar25 - iVar19;
    iVar15 = iVar22;
    if (iVar22 == 0) {
      if (iVar9 == 0) {
        iVar15 = 0x4000;
      }
      else if (((int)(uVar12 << 0x1f) < 0) &&
              (iVar15 = iVar19 - iVar25, iVar9 = iVar22, iVar15 == 0)) goto LAB_0c2a3418;
    }
    else if ((int)(uVar12 << 0x1f) < 0) {
      iVar15 = iVar19 - iVar25;
      iVar9 = iVar22;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar15;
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
    uVar12 = unaff_r11[3];
    break;
  case 0x88:
    uVar14 = *(uint *)(iVar19 + iVar9 * 4);
    uVar6 = *(uint *)(*(int *)(*unaff_r11 + 0x60) + 0x40);
    uVar12 = uVar6;
    if ((uVar14 & 1) == 0) {
      uVar12 = 0;
    }
    if (((int)(uVar14 << 0x1e) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
      uVar12 = uVar12 | 0x100;
    }
    if (((int)(uVar14 << 0x1d) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
      uVar12 = uVar12 | 0x200;
    }
    if (((int)(uVar14 << 0x1c) < 0) && (*(int *)(*unaff_r11 + 0x2e0) != 0)) {
      uVar12 = uVar12 | 0x400;
    }
    if (((int)(uVar14 << 0x1a) < 0) && ((char)unaff_r11[0x99] != '\0')) {
      uVar12 = uVar12 | 0x1000;
    }
    if ((uVar6 == 0x28) && (*(char *)((int)unaff_r11 + 0x265) != '\0')) {
      if ((int)(uVar14 << 0x19) < 0) {
        uVar12 = uVar12 | 0x2000;
      }
      if (((int)(uVar14 << 0x17) < 0) && (*(char *)((int)unaff_r11 + 0x266) != '\0')) {
        uVar12 = uVar12 | 0x8000;
      }
      if ((int)(uVar14 << 0x15) < 0) {
        uVar12 = uVar12 | 0x20000;
      }
      if ((int)(uVar14 << 0x14) < 0) {
        uVar12 = uVar12 | 0x40000;
      }
      if (((int)(uVar14 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x26a) != '\0')) {
        uVar12 = uVar12 | 0x80000;
      }
    }
    goto LAB_0c2a32b4;
  case 0x89:
    if (unaff_r11[0x59] == 3) goto LAB_0c2a4bfc;
    piVar16 = (int *)unaff_r11[0x69];
    uVar12 = unaff_r11[0x67];
    if (piVar16 == (int *)0x0) {
LAB_0c2a4f0c:
      if (uVar12 < (uint)unaff_r11[0x68]) {
        unaff_r11[0x67] = uVar12 + 1;
        goto LAB_0c2a451c;
      }
    }
    else {
      piVar10 = piVar16 + uVar12 * 6;
      if (piVar16 < piVar10) {
        do {
          if (piVar16[3] == *unaff_r8) break;
          piVar16 = piVar16 + 6;
        } while (piVar16 < piVar10);
      }
      if (piVar16 == piVar10) goto LAB_0c2a4f0c;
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
        goto LAB_0c2a3550;
      }
    }
    uVar12 = 0x8d;
    goto LAB_0c2a38dc;
  case 0x8a:
    uVar6 = *(uint *)(iVar19 + iVar9 * 4);
    uVar12 = unaff_r8[2];
    *(uint *)(iVar19 + iVar9 * 4) = unaff_r8[1];
    unaff_r8[1] = uVar12;
    unaff_r8[2] = uVar6;
    uVar12 = unaff_r11[3];
    break;
  case 0x8b:
    uVar12 = unaff_r8[1];
    if (*(int *)(iVar19 + iVar9 * 4) < (int)uVar12) goto LAB_0c2a32b4;
    goto LAB_0c2a30f8;
  case 0x8c:
    uVar12 = unaff_r8[1];
    if (*(int *)(iVar19 + iVar9 * 4) <= (int)uVar12) goto LAB_0c2a30f8;
LAB_0c2a32b4:
    *unaff_r8 = uVar12;
    uVar12 = unaff_r11[3];
    break;
  case 0x8d:
    uVar12 = *(uint *)(iVar19 + iVar9 * 4);
    if (-1 < (int)uVar12) {
      unaff_r11[0x56] = uVar12 & 0xffff;
    }
    goto LAB_0c2a30f8;
  case 0x8e:
    uVar12 = unaff_r8[1];
    iVar9 = *(int *)(iVar19 + iVar9 * 4);
    uVar6 = uVar12 - 1;
    if ((2 < uVar6) || ((iVar15 = 1 << (uVar6 & 0xff), iVar9 != 0 && (iVar9 != iVar15))))
    goto LAB_0c2a3dc4;
    *(byte *)(unaff_r11 + 0x55) = *(byte *)(unaff_r11 + 0x55) & ~(byte)iVar15 | (byte)iVar9;
    if ((uVar12 == 3) && (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28)) {
      iVar9 = iVar9 + -4;
      if (iVar9 != 0) {
        iVar9 = 1;
      }
      *(char *)((int)unaff_r11 + 0x267) = (char)iVar9;
    }
    goto LAB_0c2a30f8;
  default:
    if (uVar12 < 0xe0) {
      if (uVar12 < 0xc0) {
        if (uVar12 < 0xb8) {
          if (uVar12 < 0xb0) goto LAB_0c2a31d2;
          uVar12 = uVar12 - 0xaf & 0xffff;
          if (uVar12 < (uint)((iVar15 + 1) - unaff_r11[4])) {
            *unaff_r8 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
            if (((((uVar12 != 1) &&
                  (unaff_r8[1] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2), uVar12 != 2
                  )) && (unaff_r8[2] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 3),
                        uVar12 != 3)) &&
                ((unaff_r8[3] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 4), uVar12 != 4
                 && (unaff_r8[4] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 5),
                    uVar12 != 5)))) &&
               ((unaff_r8[5] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 6), uVar12 != 6
                && (unaff_r8[6] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 7),
                   uVar12 == 8)))) {
              unaff_r8[7] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 8);
            }
            goto LAB_0c2a3550;
          }
        }
        else {
          uVar6 = uVar12 - 0xb7 & 0xffff;
          if (uVar6 < (uint)((iVar15 + 1) - unaff_r11[4])) {
            iVar9 = unaff_r11[0x5a] + unaff_r11[0x5b];
            unaff_r11[0x5b] = unaff_r11[0x5b] + 3;
            *unaff_r8 = (int)(short)((ushort)*(byte *)(iVar9 + 2) +
                                    (ushort)*(byte *)(iVar9 + 1) * 0x100);
            if (uVar6 != 1) {
              puVar21 = unaff_r8 + (uVar12 - 0xb9 & 0xffff);
              do {
                iVar9 = unaff_r11[0x5b];
                unaff_r11[0x5b] = iVar9 + 2;
                bVar27 = unaff_r8 != puVar21;
                unaff_r8 = unaff_r8 + 1;
                *unaff_r8 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar9 + 1) +
                                        (ushort)*(byte *)(unaff_r11[0x5a] + iVar9) * 0x100);
              } while (bVar27);
            }
            uVar12 = unaff_r11[3];
            *(undefined1 *)(unaff_r11 + 0x5f) = 0;
            goto LAB_0c2a397e;
          }
        }
        goto LAB_0c2a50de;
      }
      FUN_0c29e888(unaff_r11,*unaff_r8);
      uVar12 = unaff_r11[3];
    }
    else {
      FUN_0c29b3d4(unaff_r11,unaff_r8);
      uVar12 = unaff_r11[3];
    }
    break;
  case 0x92:
    if (*(int *)(*unaff_r11 + 0x2e0) != 0) {
      uVar12 = 0x11;
      goto LAB_0c2a32b4;
    }
LAB_0c2a31d2:
    FUN_0c29deac(unaff_r11);
    uVar12 = unaff_r11[3];
  }
  goto LAB_0c2a31dc;
LAB_0c2a4d2a:
  bVar7 = *(byte *)(unaff_r11[0x5a] + iVar15);
  uVar12 = (uint)bVar7;
  *(byte *)(unaff_r11 + 0x5d) = bVar7;
  cVar2 = *(char *)(uVar12 + 0x2ccfc428);
  iVar22 = (int)cVar2;
  unaff_r11[0x5e] = iVar22;
  if (iVar22 < 0) {
    if (iVar9 <= iVar15 + 1) goto LAB_0c2a3d16;
    iVar22 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar15 + 1) * (int)(short)cVar2;
    unaff_r11[0x5e] = iVar22;
  }
  if (iVar9 < iVar15 + iVar22) goto LAB_0c2a3d16;
  if (uVar12 == 0x58) {
    iVar19 = iVar19 + 1;
  }
  else if (uVar12 == 0x59) {
    iVar19 = iVar19 + -1;
    if (iVar19 == 0) goto LAB_0c2a3044;
  }
  else if ((uVar12 == 0x1b) && (iVar19 == 1)) goto LAB_0c2a3044;
  iVar15 = iVar15 + iVar22;
  unaff_r11[0x5b] = iVar15;
  if (iVar9 <= iVar15) goto LAB_0c2a3d16;
  goto LAB_0c2a4d2a;
LAB_0c2a36de:
  uVar8 = uVar8 + 1;
  if (uVar14 < uVar8) goto LAB_0c2a4928;
  goto LAB_0c2a36e6;
LAB_0c2a4b8e:
  unaff_r5 = *(uint *)(unaff_r7 + 8);
  uVar12 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a4bee:
  piVar16[2] = unaff_r11[0x5b];
  uVar12 = unaff_r11[3];
LAB_0c2a31dc:
  if (uVar12 == 0) goto LAB_0c2a3044;
LAB_0c2a31e2:
  if (uVar12 != 0x80) {
    return uVar12;
  }
  piVar16 = (int *)unaff_r11[0x69];
  if (piVar16 == (int *)0x0) {
    return 0x80;
  }
  piVar10 = piVar16 + unaff_r11[0x67] * 6;
  while( true ) {
    if (piVar10 <= piVar16) {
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
  iVar15 = unaff_r11[0x6e];
  *(int *)(iVar15 + iVar9 * 0x10) = unaff_r11[0x59];
  iVar15 = iVar15 + iVar9 * 0x10;
  iVar9 = unaff_r11[0x5b];
  *(int **)(iVar15 + 0xc) = piVar16;
  *(int *)(iVar15 + 4) = iVar9 + 1;
  *(undefined4 *)(iVar15 + 8) = 1;
  iVar19 = *piVar16;
  iVar15 = piVar16[1];
  if (2 < iVar19 - 1U) {
    unaff_r11[3] = 0x84;
    return 0x84;
  }
  iVar22 = unaff_r11[iVar19 * 2 + 0x6e];
  if (iVar22 == 0) {
    unaff_r11[3] = 0x8a;
    return 0x8a;
  }
  iVar9 = unaff_r11[iVar19 * 2 + 0x6f];
  if (iVar9 < iVar15) {
LAB_0c2a3280:
    unaff_r11[3] = 0x83;
    return 0x83;
  }
  unaff_r11[0x59] = iVar19;
  unaff_r11[0x5a] = iVar22;
  unaff_r11[0x5b] = iVar15;
  unaff_r11[0x5c] = iVar9;
  goto LAB_0c2a3062;
LAB_0c2a3a12:
  uVar12 = 0x89;
  goto LAB_0c2a38dc;
  while ((uVar12 != 0x59 || (iVar9 = iVar9 + -1, iVar9 != 0))) {
LAB_0c2a470e:
    unaff_r11[0x5b] = iVar15;
    if (iVar19 <= iVar15) goto LAB_0c2a3d16;
    bVar7 = *(byte *)(unaff_r11[0x5a] + iVar15);
    uVar12 = (uint)bVar7;
    cVar2 = *(char *)(uVar12 + 0x2ccfc428);
    iVar22 = (int)cVar2;
    *(byte *)(unaff_r11 + 0x5d) = bVar7;
    unaff_r11[0x5e] = iVar22;
    if (iVar22 < 0) {
      if (iVar19 <= iVar15 + 1) goto LAB_0c2a3d16;
      iVar22 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar15 + 1) * (int)(short)cVar2;
      unaff_r11[0x5e] = iVar22;
    }
    iVar15 = iVar15 + iVar22;
    if (iVar19 < iVar15) goto LAB_0c2a3d16;
    if (uVar12 == 0x58) {
      iVar9 = iVar9 + 1;
      if (iVar9 == 0) break;
      goto LAB_0c2a470e;
    }
  }
LAB_0c2a3044:
  unaff_r11[4] = unaff_r11[8];
  if ((char)unaff_r11[0x5f] != '\0') goto LAB_0c2a30fc;
  goto LAB_0c2a3054;
LAB_0c2a3d16:
  uVar12 = 0x83;
  goto LAB_0c2a38dc;
LAB_0c2a3dc4:
  if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
LAB_0c2a3dce:
    uVar12 = 0x86;
LAB_0c2a38dc:
    unaff_r11[3] = uVar12;
    return uVar12;
  }
  goto LAB_0c2a30f8;
}


