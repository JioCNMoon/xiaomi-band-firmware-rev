// FUN_0c2a50f8 @ 0xc2a50f8  (thumb)

uint FUN_0c2a50f8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint unaff_r5;
  ushort uVar24;
  int unaff_r7;
  uint *puVar25;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int iVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  
code_r0x0c2a50f8:
  *(char *)(unaff_r11 + 0x5f) = (char)param_3;
  unaff_r11[8] = unaff_r9;
LAB_0c2a3984:
  unaff_r11[4] = unaff_r11[8];
LAB_0c2a3054:
  unaff_r5 = unaff_r5 + 1;
  if (1000000 < unaff_r5) {
    return 0x8b;
  }
  iVar10 = unaff_r11[0x5b];
  iVar5 = unaff_r11[0x5c];
LAB_0c2a3062:
  if (iVar5 <= iVar10) {
    if (unaff_r11[0x6c] < 1) {
      return 0;
    }
    goto LAB_0c2a3280;
  }
  if ((char)unaff_r11[0x7b] != '\0') {
    return 0;
  }
  bVar9 = *(byte *)(unaff_r11[0x5a] + iVar10);
  uVar14 = (uint)bVar9;
  cVar2 = *(char *)(uVar14 + 0x2ccfc428);
  iVar17 = (int)cVar2;
  *(byte *)(unaff_r11 + 0x5d) = bVar9;
  unaff_r11[0x5e] = iVar17;
  if (iVar17 < 0) {
    if (iVar5 <= iVar10 + 1) goto LAB_0c2a3280;
    iVar17 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar10 + 1) * (int)(short)cVar2;
    unaff_r11[0x5e] = iVar17;
  }
  if (iVar5 < iVar17 + iVar10) goto LAB_0c2a3280;
  bVar9 = *(byte *)(unaff_r10 + uVar14);
  iVar5 = unaff_r11[4] - (uint)(bVar9 >> 4);
  unaff_r11[7] = iVar5;
  if (iVar5 < 0) {
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
      unaff_r11[3] = 0x81;
      return 0x81;
    }
    uVar8 = 0;
    if (bVar9 >> 4 != 0) {
      do {
        *(undefined4 *)(unaff_r11[6] + uVar8 * 4) = 0;
        uVar14 = (uint)*(byte *)(unaff_r11 + 0x5d);
        uVar8 = uVar8 + 1;
      } while ((uVar8 & 0xffff) < (uint)(*(byte *)(unaff_r10 + uVar14) >> 4));
    }
    iVar5 = 0;
    unaff_r11[7] = 0;
  }
  iVar10 = unaff_r11[5];
  if (uVar14 == 0x91) {
    piVar18 = *(int **)(*unaff_r11 + 0x2e0);
    if (piVar18 == (int *)0x0) {
      unaff_r9 = unaff_r11[8];
    }
    else {
      unaff_r9 = iVar5 + *piVar18;
      unaff_r11[8] = unaff_r9;
    }
    if (iVar10 < unaff_r9) goto LAB_0c2a3128;
    *(undefined1 *)(unaff_r11 + 0x5f) = 1;
    unaff_r11[3] = 0;
    puVar25 = *(uint **)(*unaff_r11 + 0x2e0);
    if (puVar25 == (uint *)0x0) goto LAB_0c2a31d2;
    uVar8 = *puVar25;
    uVar14 = puVar25[2];
    if ((uint)((iVar10 + 1) - unaff_r11[4]) <= uVar8) goto LAB_0c2a50de;
    iVar5 = unaff_r11[6] + iVar5 * 4;
    if (uVar14 == 0) {
      if (uVar8 != 0) {
        func_0x0c4c8980(iVar5,0,uVar8 << 2);
        uVar14 = unaff_r11[3];
        goto LAB_0c2a31dc;
      }
    }
    else if (uVar8 != 0) {
      piVar18 = (int *)(uVar14 - 4);
      piVar12 = (int *)(iVar5 + -4);
      do {
        piVar18 = piVar18 + 1;
        piVar12 = piVar12 + 1;
        *piVar12 = *piVar18 >> 2;
      } while (piVar18 != (int *)(uVar14 + uVar8 * 4 + -4));
      goto LAB_0c2a3550;
    }
    goto LAB_0c2a30f8;
  }
  unaff_r9 = (*(byte *)(unaff_r10 + uVar14) & 0xf) + iVar5;
  unaff_r11[8] = unaff_r9;
  if (iVar10 < unaff_r9) {
LAB_0c2a3128:
    unaff_r11[3] = 0x82;
    return 0x82;
  }
  iVar17 = unaff_r11[6];
  *(undefined1 *)(unaff_r11 + 0x5f) = 1;
  puVar25 = (uint *)(iVar17 + iVar5 * 4);
  unaff_r11[3] = 0;
  switch(uVar14) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar8 = (uVar14 & 1) << 0xe;
    if (uVar14 < 4) {
      uVar16 = uVar8 | (uVar8 ^ 0x4000) << 0x10;
      *(uint *)((int)unaff_r11 + 0x126) = uVar16;
      *(uint *)((int)unaff_r11 + 0x12a) = uVar16;
    }
    if (-1 < (int)(uVar14 << 0x1e)) {
      *(short *)((int)unaff_r11 + 0x12e) = (short)uVar8;
      *(short *)(unaff_r11 + 0x4c) = (short)(uVar8 ^ 0x4000);
    }
    goto LAB_0c2a30f2;
  case 6:
  case 7:
    iVar5 = FUN_0c2a0234(unaff_r11,(short)puVar25[1],*(undefined2 *)(iVar17 + iVar5 * 4),
                         (int)unaff_r11 + 0x12a);
    if (iVar5 != 0) goto LAB_0c2a3550;
    goto LAB_0c2a37f2;
  case 8:
  case 9:
    iVar5 = FUN_0c2a0234(unaff_r11,(short)puVar25[1],*(undefined2 *)(iVar17 + iVar5 * 4),
                         (int)unaff_r11 + 0x12e);
    if (iVar5 != 0) goto LAB_0c2a3550;
    goto LAB_0c2a3418;
  case 10:
    sVar3 = *(short *)(iVar17 + iVar5 * 4);
    uVar14 = puVar25[1];
    if ((short)uVar14 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar14;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar5 >> 2);
      iVar5 = *(int *)(unaff_r7 + 0x30);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 3;
      }
      *(short *)(unaff_r11 + 0x4b) = (short)(iVar5 >> 2);
    }
LAB_0c2a37f2:
    *(undefined4 *)((int)unaff_r11 + 0x126) = *(undefined4 *)((int)unaff_r11 + 0x12a);
    goto LAB_0c2a3418;
  case 0xb:
    sVar3 = *(short *)(iVar17 + iVar5 * 4);
    uVar14 = puVar25[1];
    if ((short)uVar14 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar14;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12e) = (short)(iVar5 >> 2);
      iVar5 = *(int *)(unaff_r7 + 0x30);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 3;
      }
      *(short *)(unaff_r11 + 0x4c) = (short)(iVar5 >> 2);
    }
    goto LAB_0c2a3418;
  case 0xc:
    *(int *)(iVar17 + iVar5 * 4) = (int)*(short *)((int)unaff_r11 + 0x12a);
    puVar25[1] = (int)(short)unaff_r11[0x4b];
    uVar14 = unaff_r11[3];
    break;
  case 0xd:
    *(int *)(iVar17 + iVar5 * 4) = (int)*(short *)((int)unaff_r11 + 0x12e);
    puVar25[1] = (int)(short)unaff_r11[0x4c];
    uVar14 = unaff_r11[3];
    break;
  case 0xe:
    *(undefined4 *)((int)unaff_r11 + 0x12e) = *(undefined4 *)((int)unaff_r11 + 0x12a);
LAB_0c2a30f2:
    FUN_0c29b24c(unaff_r11);
    goto LAB_0c2a30f8;
  case 0xf:
    FUN_0c29e388(unaff_r11,puVar25);
    uVar14 = unaff_r11[3];
    break;
  case 0x10:
    *(short *)(unaff_r11 + 0x48) = (short)*(undefined4 *)(iVar17 + iVar5 * 4);
    goto LAB_0c2a30f8;
  case 0x11:
    *(short *)((int)unaff_r11 + 0x122) = (short)*(undefined4 *)(iVar17 + iVar5 * 4);
    goto LAB_0c2a30f8;
  case 0x12:
    *(short *)(unaff_r11 + 0x49) = (short)*(undefined4 *)(iVar17 + iVar5 * 4);
    goto LAB_0c2a30f8;
  case 0x13:
    iVar5 = *(int *)(iVar17 + iVar5 * 4);
    if (iVar5 == 0) {
      piVar18 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar5 != 1) goto LAB_0c2a3dc4;
      piVar18 = unaff_r11 + 0x24;
    }
    iVar5 = piVar18[1];
    iVar10 = piVar18[2];
    iVar17 = piVar18[3];
    unaff_r11[9] = *piVar18;
    unaff_r11[10] = iVar5;
    unaff_r11[0xb] = iVar10;
    unaff_r11[0xc] = iVar17;
    iVar5 = piVar18[5];
    iVar10 = piVar18[6];
    iVar17 = piVar18[7];
    unaff_r11[0xd] = piVar18[4];
    unaff_r11[0xe] = iVar5;
    unaff_r11[0xf] = iVar10;
    unaff_r11[0x10] = iVar17;
    unaff_r11[0x11] = piVar18[8];
    *(short *)(unaff_r11 + 0x57) = (short)*puVar25;
    goto LAB_0c2a30f8;
  case 0x14:
    iVar5 = *(int *)(iVar17 + iVar5 * 4);
    if (iVar5 == 0) {
      piVar18 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar5 != 1) goto LAB_0c2a3dc4;
      piVar18 = unaff_r11 + 0x24;
    }
    iVar5 = piVar18[1];
    iVar10 = piVar18[2];
    iVar17 = piVar18[3];
    unaff_r11[0x12] = *piVar18;
    unaff_r11[0x13] = iVar5;
    unaff_r11[0x14] = iVar10;
    unaff_r11[0x15] = iVar17;
    iVar5 = piVar18[5];
    iVar10 = piVar18[6];
    iVar17 = piVar18[7];
    unaff_r11[0x16] = piVar18[4];
    unaff_r11[0x17] = iVar5;
    unaff_r11[0x18] = iVar10;
    unaff_r11[0x19] = iVar17;
    unaff_r11[0x1a] = piVar18[8];
    *(short *)((int)unaff_r11 + 0x15e) = (short)*puVar25;
    goto LAB_0c2a30f8;
  case 0x15:
    iVar5 = *(int *)(iVar17 + iVar5 * 4);
    if (iVar5 == 0) {
      piVar18 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar5 != 1) goto LAB_0c2a3dc4;
      piVar18 = unaff_r11 + 0x24;
    }
    iVar5 = piVar18[1];
    iVar10 = piVar18[2];
    iVar17 = piVar18[3];
    unaff_r11[0x1b] = *piVar18;
    unaff_r11[0x1c] = iVar5;
    unaff_r11[0x1d] = iVar10;
    unaff_r11[0x1e] = iVar17;
    iVar5 = piVar18[5];
    iVar10 = piVar18[6];
    iVar17 = piVar18[7];
    unaff_r11[0x1f] = piVar18[4];
    unaff_r11[0x20] = iVar5;
    unaff_r11[0x21] = iVar10;
    unaff_r11[0x22] = iVar17;
    unaff_r11[0x23] = piVar18[8];
    goto LAB_0c2a47fc;
  case 0x16:
    iVar5 = *(int *)(iVar17 + iVar5 * 4);
    if (iVar5 == 0) {
      piVar18 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar5 != 1) goto LAB_0c2a3dc4;
      piVar18 = unaff_r11 + 0x24;
    }
    piVar12 = unaff_r11 + 9;
    iVar5 = piVar18[1];
    iVar10 = piVar18[2];
    iVar17 = piVar18[3];
    *piVar12 = *piVar18;
    unaff_r11[10] = iVar5;
    unaff_r11[0xb] = iVar10;
    unaff_r11[0xc] = iVar17;
    iVar5 = piVar18[5];
    iVar10 = piVar18[6];
    iVar17 = piVar18[7];
    unaff_r11[0xd] = piVar18[4];
    unaff_r11[0xe] = iVar5;
    unaff_r11[0xf] = iVar10;
    unaff_r11[0x10] = iVar17;
    unaff_r11[0x11] = piVar18[8];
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
    *(short *)(unaff_r11 + 0x57) = (short)*puVar25;
    *(short *)((int)unaff_r11 + 0x15e) = (short)*puVar25;
LAB_0c2a47fc:
    *(short *)(unaff_r11 + 0x58) = (short)*puVar25;
    goto LAB_0c2a30f8;
  case 0x17:
    iVar5 = *(int *)(iVar17 + iVar5 * 4);
    if (-1 < iVar5) {
      iVar10 = 0xffff;
      if (iVar5 < 0x10000) {
        iVar10 = iVar5;
      }
      unaff_r11[0x4d] = iVar10;
      goto LAB_0c2a30f8;
    }
LAB_0c2a38da:
    uVar14 = 0x84;
    goto LAB_0c2a38dc;
  case 0x18:
    unaff_r11[0x4f] = 1;
    unaff_r11[0x8f] = (int)&UNK_0c35aff9;
    goto LAB_0c2a30f8;
  case 0x19:
    unaff_r11[0x4f] = 0;
    unaff_r11[0x8f] = (int)&UNK_0c35b035;
    goto LAB_0c2a30f8;
  case 0x1a:
    unaff_r11[0x4e] = *(int *)(iVar17 + iVar5 * 4);
    goto LAB_0c2a30f8;
  case 0x1b:
    iVar5 = 1;
    iVar17 = unaff_r11[0x5c];
    iVar10 = unaff_r11[0x5b] + unaff_r11[0x5e];
    goto LAB_0c2a470e;
  case 0x1c:
LAB_0c2a38ac:
    FUN_0c29e794(unaff_r11,puVar25);
    uVar14 = unaff_r11[3];
    break;
  case 0x1d:
    unaff_r11[0x51] = *(int *)(iVar17 + iVar5 * 4);
    goto LAB_0c2a30f8;
  case 0x1e:
    unaff_r11[0x52] = *(int *)(iVar17 + iVar5 * 4);
    goto LAB_0c2a30f8;
  case 0x1f:
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)*(int *)(iVar17 + iVar5 * 4);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    unaff_r11[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    goto LAB_0c2a30f8;
  case 0x20:
    puVar25[1] = *(uint *)(iVar17 + iVar5 * 4);
    uVar14 = unaff_r11[3];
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
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    *(uint *)(iVar17 + iVar5 * 4) = puVar25[1];
    puVar25[1] = uVar14;
    uVar14 = unaff_r11[3];
    break;
  case 0x24:
    *(int *)(iVar17 + iVar5 * 4) = unaff_r11[4];
    uVar14 = unaff_r11[3];
    break;
  case 0x25:
    iVar10 = *(int *)(iVar17 + iVar5 * 4);
    if ((iVar10 < 1) || (iVar5 < iVar10)) {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      *puVar25 = 0;
      uVar14 = unaff_r11[3];
    }
    else {
      *puVar25 = *(uint *)(iVar17 + (iVar5 - iVar10) * 4);
      uVar14 = unaff_r11[3];
    }
    break;
  case 0x26:
    iVar10 = *(int *)(iVar17 + iVar5 * 4);
    if ((0 < iVar10) && (iVar10 <= iVar5)) {
      iVar5 = iVar5 - iVar10;
      uVar6 = *(undefined4 *)(iVar17 + iVar5 * 4);
      func_0x0c4c7d80(iVar17 + iVar5 * 4,iVar17 + iVar5 * 4 + 4,(iVar10 + -1) * 4);
      *(undefined4 *)(unaff_r11[6] + (unaff_r11[7] + 0x3fffffff) * 4) = uVar6;
      uVar14 = unaff_r11[3];
      break;
    }
LAB_0c2a3dc4:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
    goto LAB_0c2a30f8;
  case 0x27:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    uVar8 = uVar14 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar8) ||
       (uVar16 = puVar25[1] & 0xffff, *(ushort *)(unaff_r11 + 0xb) <= uVar16)) goto LAB_0c2a3dc4;
    uVar11 = puVar25[1] & 0xffff;
    uVar14 = uVar14 & 0xffff;
    iVar5 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0xd] + uVar11 * 8) -
                       *(int *)(unaff_r11[0x16] + uVar14 * 8),
                       *(int *)(unaff_r11[0xd] + uVar11 * 8 + 4) -
                       *(int *)(unaff_r11[0x16] + uVar14 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar8,iVar5 / 2);
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar16,-(iVar5 / 2));
    uVar14 = unaff_r11[3];
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    goto LAB_0c2a31d2;
  case 0x29:
    uVar8 = *(uint *)(iVar17 + iVar5 * 4);
    uVar14 = (uint)*(ushort *)(unaff_r11 + 0xb);
    if (uVar14 <= (uVar8 & 0xffff)) goto LAB_0c2a3dc4;
    bVar28 = *(short *)((int)unaff_r11 + 0x12e) != 0;
    if (bVar28) {
      uVar14 = 0xf7;
    }
    bVar9 = (byte)uVar14;
    if (bVar28) {
      bVar13 = 0xe7;
    }
    else {
      bVar9 = 0xff;
      bVar13 = 0xef;
    }
    if ((short)unaff_r11[0x4c] == 0) {
      bVar13 = bVar9;
    }
    uVar8 = uVar8 & 0xffff;
    *(byte *)(unaff_r11[0xf] + uVar8) = bVar13 & *(byte *)(unaff_r11[0xf] + uVar8);
    uVar14 = unaff_r11[3];
    break;
  case 0x2a:
    uVar8 = puVar25[1];
    uVar14 = unaff_r11[0x6a] + 1;
    if (uVar8 < uVar14) {
      piVar18 = (int *)unaff_r11[0x66];
      uVar16 = unaff_r11[100];
      if (piVar18 != (int *)0x0) {
        if ((uVar14 != uVar16) || (piVar12 = piVar18 + uVar8 * 6, uVar8 != piVar12[3])) {
          for (piVar12 = piVar18; (piVar12 < piVar18 + uVar16 * 6 && (uVar8 != piVar12[3]));
              piVar12 = piVar12 + 6) {
          }
          if (piVar18 + uVar16 * 6 == piVar12) goto LAB_0c2a3dce;
        }
        if ((char)piVar12[4] == '\0') goto LAB_0c2a3dce;
        iVar5 = unaff_r11[0x6c];
        if (unaff_r11[0x6d] <= iVar5) goto LAB_0c2a50de;
        if ((int)*puVar25 < 1) goto LAB_0c2a30f8;
        iVar10 = unaff_r11[0x6e];
        *(int *)(iVar10 + iVar5 * 0x10) = unaff_r11[0x59];
        iVar10 = iVar10 + iVar5 * 0x10;
        *(int *)(iVar10 + 4) = unaff_r11[0x5b] + 1;
        *(uint *)(iVar10 + 8) = *puVar25;
        *(int **)(iVar10 + 0xc) = piVar12;
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        iVar5 = *piVar12;
        if (iVar5 - 1U < 3) {
          iVar10 = unaff_r11[iVar5 * 2 + 0x6e];
          if (iVar10 == 0) {
            unaff_r11[3] = 0x8a;
          }
          else {
            iVar17 = unaff_r11[iVar5 * 2 + 0x6f];
            if (iVar17 < piVar12[1]) {
              unaff_r11[3] = 0x83;
            }
            else {
              unaff_r11[0x5b] = piVar12[1];
              unaff_r11[0x5c] = iVar17;
              unaff_r11[0x5a] = iVar10;
              unaff_r11[0x59] = iVar5;
            }
          }
        }
        else {
          unaff_r11[3] = 0x84;
        }
        *(undefined1 *)(unaff_r11 + 0x5f) = 0;
        uVar14 = *puVar25;
        iVar5 = unaff_r11[0x9b];
        unaff_r11[0x9b] = iVar5 + uVar14;
        if (iVar5 + uVar14 <= (uint)unaff_r11[0x9c]) goto LAB_0c2a4e44;
        uVar14 = 0x8b;
        goto LAB_0c2a38dc;
      }
      if (uVar14 == uVar16) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc2a4f86);
        (*pcVar1)();
      }
    }
    goto LAB_0c2a3dce;
  case 0x2b:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if ((uVar14 < unaff_r11[0x6a] + 1U) && (piVar18 = (int *)unaff_r11[0x66], piVar18 != (int *)0x0)
       ) {
      if ((unaff_r11[0x6a] + 1U != unaff_r11[100]) ||
         (piVar12 = piVar18 + uVar14 * 6, uVar14 != piVar12[3])) {
        for (piVar12 = piVar18; (piVar12 < piVar18 + unaff_r11[100] * 6 && (uVar14 != piVar12[3]));
            piVar12 = piVar12 + 6) {
        }
        if (piVar18 + unaff_r11[100] * 6 == piVar12) goto LAB_0c2a3dce;
      }
      if ((char)piVar12[4] != '\0') {
        iVar5 = unaff_r11[0x6c];
        if (unaff_r11[0x6d] <= iVar5) goto LAB_0c2a50de;
        iVar10 = unaff_r11[0x6e];
        *(int *)(iVar10 + iVar5 * 0x10) = unaff_r11[0x59];
        iVar10 = iVar10 + iVar5 * 0x10;
        iVar5 = unaff_r11[0x5b];
        *(int **)(iVar10 + 0xc) = piVar12;
        *(int *)(iVar10 + 4) = iVar5 + 1;
        *(undefined4 *)(iVar10 + 8) = 1;
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        iVar10 = *piVar12;
        iVar5 = piVar12[1];
        if (2 < iVar10 - 1U) {
          unaff_r11[3] = 0x84;
          *(undefined1 *)(unaff_r11 + 0x5f) = 0;
          return 0x84;
        }
        if (unaff_r11[iVar10 * 2 + 0x6e] == 0) {
          *(undefined1 *)(unaff_r11 + 0x5f) = 0;
          unaff_r11[3] = 0x8a;
          return 0x8a;
        }
        iVar17 = unaff_r11[iVar10 * 2 + 0x6f];
        if (iVar17 < iVar5) {
          unaff_r11[3] = 0x83;
          *(undefined1 *)(unaff_r11 + 0x5f) = 0;
          return 0x83;
        }
        unaff_r11[0x5a] = unaff_r11[iVar10 * 2 + 0x6e];
        unaff_r11[0x5b] = iVar5;
        unaff_r11[0x5c] = iVar17;
        unaff_r11[0x59] = iVar10;
        uVar14 = unaff_r11[3];
        *(undefined1 *)(unaff_r11 + 0x5f) = 0;
        goto LAB_0c2a397e;
      }
    }
LAB_0c2a3dce:
    uVar14 = 0x86;
    goto LAB_0c2a38dc;
  case 0x2c:
    if (unaff_r11[0x59] == 3) {
LAB_0c2a4bfc:
      uVar14 = 0x9c;
    }
    else {
      piVar18 = (int *)unaff_r11[0x66];
      uVar8 = *puVar25;
      uVar14 = unaff_r11[100];
      if (piVar18 == (int *)0x0) {
LAB_0c2a4f36:
        if (uVar14 < (uint)unaff_r11[0x65]) {
          unaff_r11[100] = uVar14 + 1;
          goto LAB_0c2a39cc;
        }
      }
      else {
        piVar12 = piVar18 + uVar14 * 6;
        for (; (piVar18 < piVar12 && (piVar18[3] != uVar8)); piVar18 = piVar18 + 6) {
        }
        if (piVar12 == piVar18) goto LAB_0c2a4f36;
LAB_0c2a39cc:
        if (uVar8 < 0x10000) {
          *piVar18 = unaff_r11[0x59];
          piVar18[3] = uVar8;
          iVar5 = unaff_r11[0x5b];
          *(undefined2 *)(piVar18 + 4) = 1;
          piVar18[1] = iVar5 + 1;
          piVar18[5] = 0;
          if ((uint)unaff_r11[0x6a] < uVar8) {
            unaff_r11[0x6a] = uVar8;
          }
          while (iVar5 = FUN_0c29b358(unaff_r11), iVar5 == 0) {
            cVar2 = (char)unaff_r11[0x5d];
            if (cVar2 == '-') goto LAB_0c2a4bee;
            if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c2a3a12;
          }
          goto LAB_0c2a3550;
        }
      }
      uVar14 = 0x8c;
    }
    goto LAB_0c2a38dc;
  case 0x2d:
    if (unaff_r11[0x6c] < 1) {
      uVar14 = 0x88;
    }
    else {
      iVar5 = unaff_r11[0x6e];
      iVar10 = unaff_r11[0x6c] + -1;
      unaff_r11[0x6c] = iVar10;
      iVar17 = iVar5 + iVar10 * 0x10;
      *(int *)(iVar17 + 8) = *(int *)(iVar17 + 8) + -1;
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      if (0 < *(int *)(iVar17 + 8)) {
        uVar14 = unaff_r11[3];
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        unaff_r11[0x5b] = *(int *)(*(int *)(iVar17 + 0xc) + 4);
        goto LAB_0c2a397e;
      }
      iVar5 = *(int *)(iVar5 + iVar10 * 0x10);
      if (2 < iVar5 - 1U) goto LAB_0c2a38da;
      iVar10 = unaff_r11[iVar5 * 2 + 0x6e];
      if (iVar10 != 0) {
        iVar22 = unaff_r11[iVar5 * 2 + 0x6f];
        if (*(int *)(iVar17 + 4) <= iVar22) {
          unaff_r11[0x5b] = *(int *)(iVar17 + 4);
          unaff_r11[0x5c] = iVar22;
          unaff_r11[0x5a] = iVar10;
          unaff_r11[0x59] = iVar5;
LAB_0c2a4e44:
          uVar14 = unaff_r11[3];
          goto LAB_0c2a397e;
        }
        goto LAB_0c2a3d16;
      }
      uVar14 = 0x8a;
    }
    goto LAB_0c2a38dc;
  case 0x2e:
  case 0x2f:
    uVar8 = *(uint *)(iVar17 + iVar5 * 4);
    uVar16 = uVar8 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0xb) <= uVar16) goto LAB_0c2a3dc4;
    if ((uVar14 & 1) == 0) {
      iVar5 = 0;
    }
    else {
      uVar8 = uVar8 & 0xffff;
      iVar10 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar8 * 8),
                          *(undefined4 *)(unaff_r11[0xd] + uVar8 * 8 + 4));
      iVar5 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar10,3);
      iVar5 = iVar5 - iVar10;
    }
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar16,iVar5);
    uVar14 = unaff_r11[3];
    unaff_r11[0x48] = uVar16 | uVar16 << 0x10;
    break;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if (((char)unaff_r11[0x9a] == '\0') || (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
        iVar5 = (int)*(short *)((int)unaff_r11 + 0x9a);
        if ((int)(uVar14 << 0x1f) < 0) {
          *(undefined1 *)(unaff_r11 + 0x9a) = 1;
          if (iVar5 != 0) goto LAB_0c2a4de8;
        }
        else {
          *(undefined1 *)((int)unaff_r11 + 0x269) = 1;
          if (iVar5 != 0) goto LAB_0c2a3684;
        }
      }
    }
    else {
      iVar5 = (int)*(short *)((int)unaff_r11 + 0x9a);
      if (iVar5 != 0) {
        if (-1 < (int)(uVar14 << 0x1f)) {
LAB_0c2a3684:
          bVar9 = 0x10;
          iVar17 = unaff_r11[0x28];
          iVar10 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar17 + 4;
          *(int *)(unaff_r7 + 0x30) = iVar17 + 4;
          iVar17 = unaff_r11[0x29];
          iVar10 = iVar10 + 4;
          *(int *)(unaff_r7 + 0x2c) = iVar10;
          iVar17 = iVar17 + 4;
          goto LAB_0c2a369e;
        }
LAB_0c2a4de8:
        iVar17 = unaff_r11[0x28];
        iVar10 = unaff_r11[0x27];
        *(int *)(unaff_r7 + 0xc) = iVar17;
        *(int *)(unaff_r7 + 0x30) = iVar17;
        bVar9 = 8;
        iVar17 = unaff_r11[0x29];
        *(int *)(unaff_r7 + 0x2c) = iVar10;
LAB_0c2a369e:
        *(int *)(unaff_r7 + 0x34) = iVar17;
        iVar17 = 0;
        uVar8 = (uint)*(ushort *)(unaff_r11 + 0x26);
        *(int *)(unaff_r7 + 4) = iVar10;
        *(uint *)(unaff_r7 + 8) = unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(uint *)(unaff_r7 + 0x38) = uVar8;
        *(uint *)(unaff_r7 + 0x18) = uVar8;
        uVar14 = 0;
        do {
          uVar16 = (uint)*(ushort *)(unaff_r11[0x2b] + iVar17 * 2) -
                   (uint)*(ushort *)(unaff_r11 + 0x2c);
          if (uVar8 <= uVar16) {
            uVar16 = uVar8 - 1;
          }
          uVar11 = uVar14;
          if (uVar14 <= uVar16) {
            iVar10 = unaff_r11[0x2a];
            pbVar19 = (byte *)((uVar14 - 1) + iVar10);
LAB_0c2a36e6:
            pbVar19 = pbVar19 + 1;
            if ((bVar9 & *pbVar19) == 0) goto LAB_0c2a36de;
            if (uVar11 <= uVar16) {
              uVar27 = uVar11 + 1;
              uVar8 = uVar27;
              if (uVar16 < uVar27) goto LAB_0c2a4e54;
              *(uint *)(unaff_r7 + 0x14) = uVar11;
              uVar23 = *(uint *)(unaff_r7 + 0x18);
              *(uint *)(unaff_r7 + 0x10) = uVar27;
              while( true ) {
                uVar21 = uVar11;
                if (((((bVar9 & *(byte *)(iVar10 + uVar8)) != 0) &&
                     (uVar21 = uVar8, uVar11 + 1 <= uVar8 - 1)) && (uVar11 < uVar23)) &&
                   (uVar8 < uVar23)) {
                  FUN_0c29dc58(unaff_r7 + 0x2c);
                }
                uVar8 = uVar8 + 1;
                if (uVar16 < uVar8) break;
                iVar10 = unaff_r11[0x2a];
                uVar11 = uVar21;
              }
              uVar27 = *(uint *)(unaff_r7 + 0x10);
              uVar11 = *(uint *)(unaff_r7 + 0x14);
              if (uVar21 == uVar11) {
LAB_0c2a4e54:
                iVar5 = *(int *)(*(int *)(unaff_r7 + 0xc) + uVar11 * 8) -
                        *(int *)(*(int *)(unaff_r7 + 4) + uVar11 * 8);
                if (iVar5 != 0) {
                  if (uVar14 < uVar11) {
                    iVar10 = *(int *)(unaff_r7 + 0xc);
                    do {
                      *(int *)(iVar10 + uVar14 * 8) = *(int *)(iVar10 + uVar14 * 8) + iVar5;
                      uVar14 = uVar14 + 1;
                    } while (uVar14 != uVar11);
                  }
                  if (uVar27 <= uVar16) {
                    iVar10 = *(int *)(unaff_r7 + 0xc);
                    do {
                      *(int *)(iVar10 + uVar27 * 8) = *(int *)(iVar10 + uVar27 * 8) + iVar5;
                      uVar27 = uVar27 + 1;
                    } while (uVar27 <= uVar16);
                  }
                }
              }
              else {
                uVar27 = uVar21 + 1 & 0xffff;
                if (uVar27 <= uVar16) {
                  if ((*(uint *)(unaff_r7 + 0x18) <= uVar21) ||
                     (*(uint *)(unaff_r7 + 0x18) <= uVar11)) goto LAB_0c2a4a18;
                  *(uint *)(unaff_r7 + 0x14) = uVar21;
                  FUN_0c29dc58(unaff_r7 + 0x2c,uVar27,uVar16);
                  uVar21 = *(uint *)(unaff_r7 + 0x14);
                }
                if (((uVar11 != 0) && (uVar14 <= uVar11 - 1)) &&
                   ((uVar21 < *(uint *)(unaff_r7 + 0x18) && (uVar11 < *(uint *)(unaff_r7 + 0x18)))))
                {
                  FUN_0c29dc58(unaff_r7 + 0x2c,uVar14);
                }
              }
LAB_0c2a4a18:
              iVar5 = (int)*(short *)((int)unaff_r11 + 0x9a);
              uVar11 = uVar8;
            }
          }
LAB_0c2a4928:
          iVar10 = *(int *)(unaff_r7 + 0x1c) + 1;
          *(int *)(unaff_r7 + 0x1c) = iVar10;
          iVar17 = (int)(short)iVar10;
          if (iVar5 <= iVar17) goto LAB_0c2a4b8e;
          uVar8 = (uint)*(ushort *)(unaff_r11 + 0x26);
          uVar14 = uVar11;
        } while( true );
      }
    }
    goto LAB_0c2a30f8;
  case 0x32:
  case 0x33:
    if (unaff_r11[4] < unaff_r11[0x4d]) {
LAB_0c2a4a20:
      uVar14 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar14 != 0) {
        uVar14 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    else {
      iVar5 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar5 != 0) goto LAB_0c2a3550;
      iVar10 = unaff_r11[0x4d];
      iVar5 = unaff_r11[7];
      while (0 < iVar10) {
        iVar5 = iVar5 + -1;
        unaff_r11[7] = iVar5;
        uVar24 = *(ushort *)(unaff_r11[6] + iVar5 * 4);
        if (uVar24 < *(ushort *)(unaff_r11 + 0x1d)) {
          unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar24,*(undefined4 *)(unaff_r7 + 0x24),
                                          *(undefined4 *)(unaff_r7 + 0x28));
          iVar10 = unaff_r11[0x4d];
          iVar5 = unaff_r11[7];
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
          unaff_r11[3] = 0x86;
          return 0x86;
        }
        iVar10 = iVar10 + -1;
        unaff_r11[0x4d] = iVar10;
      }
LAB_0c2a4b68:
      uVar14 = unaff_r11[3];
    }
    goto LAB_0c2a4a2c;
  case 0x34:
  case 0x35:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if ((short)unaff_r11[0x58] == 0) {
      uVar8 = 1;
    }
    else {
      uVar8 = (uint)*(ushort *)((int)unaff_r11 + 0x76);
    }
    if ((uVar14 & 0xffff) < uVar8) {
      iVar5 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar5 == 0) {
        iVar5 = (int)(short)uVar14;
        if (iVar5 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = (1 - (uint)*(ushort *)(unaff_r11 + 0x23)) +
                   (uint)*(ushort *)(unaff_r11[0x22] + (iVar5 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)unaff_r11[0x58] == 0) {
          uVar24 = *(ushort *)(unaff_r11 + 0x1d);
        }
        else {
          uVar24 = (1 - (short)unaff_r11[0x23]) + *(short *)(unaff_r11[0x22] + iVar5 * 2);
        }
        if (uVar14 < uVar24) {
          iVar5 = *(int *)(unaff_r7 + 0x3c);
          do {
            uVar29 = CONCAT44(uVar14,unaff_r11);
            if ((unaff_r11[0x1f] != iVar5) || (*(ushort *)(unaff_r7 + 0x22) != uVar14)) {
              uVar29 = FUN_0c29d120(unaff_r11,uVar14,*(undefined4 *)(unaff_r7 + 0x24),
                                    *(undefined4 *)(unaff_r7 + 0x28));
            }
            unaff_r11 = (int *)uVar29;
            uVar14 = (int)((ulonglong)uVar29 >> 0x20) + 1U & 0xffff;
          } while (uVar14 != uVar24);
        }
      }
      goto LAB_0c2a3550;
    }
LAB_0c2a3806:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3810;
    goto LAB_0c2a3044;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(iVar17 + iVar5 * 4)) goto LAB_0c2a3806;
    iVar5 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar5 == 0) {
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
        uVar14 = 0;
        iVar5 = *(int *)(unaff_r7 + 0x3c);
        do {
          if ((unaff_r11[0x1f] != iVar5) ||
             ((uint)*(ushort *)(unaff_r7 + 0x22) != (uVar14 & 0xffff))) {
            unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar14 & 0xffff,
                                            *(undefined4 *)(unaff_r7 + 0x24),
                                            *(undefined4 *)(unaff_r7 + 0x28));
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar24);
      }
    }
LAB_0c2a3550:
    uVar14 = unaff_r11[3];
    break;
  case 0x38:
    if (((short)unaff_r11[0x57] == 0) || (*(short *)((int)unaff_r11 + 0x15e) == 0)) {
      bVar28 = true;
    }
    else {
      bVar28 = (short)unaff_r11[0x58] == 0;
    }
    iVar10 = unaff_r11[0x4d];
    if (unaff_r11[4] <= iVar10) goto LAB_0c2a4a20;
    uVar14 = *puVar25;
    lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)(int)uVar14;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    *(uint *)(unaff_r7 + 0x1c) = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)(int)uVar14;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    uVar14 = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    if (0 < iVar10) {
      *(uint *)(unaff_r7 + 0x18) = unaff_r5;
      uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
      while( true ) {
        iVar5 = iVar5 + -1;
        unaff_r11[7] = iVar5;
        uVar16 = *(uint *)(iVar17 + iVar5 * 4);
        uVar8 = uVar16 & 0xffff;
        if (uVar8 < *(ushort *)(unaff_r11 + 0x1d)) {
          if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
             (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
            if ((bVar28) ||
               ((((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')) &&
                ((((char)unaff_r11[0x8d] != '\0' && ((short)unaff_r11[0x4c] != 0)) ||
                 ((int)((uint)*(byte *)(unaff_r11[0x21] + (uVar16 & 0xffff)) << 0x1b) < 0)))))) {
              unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar8,0,uVar14);
              iVar10 = unaff_r11[0x4d];
              iVar5 = unaff_r11[7];
            }
          }
          else {
            unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar8,uVar6,uVar14);
            iVar10 = unaff_r11[0x4d];
            iVar5 = unaff_r11[7];
          }
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        iVar10 = iVar10 + -1;
        unaff_r11[0x4d] = iVar10;
        if (iVar10 < 1) break;
        iVar17 = unaff_r11[6];
      }
      unaff_r5 = *(uint *)(unaff_r7 + 0x18);
      uVar14 = unaff_r11[3];
      goto LAB_0c2a4a2c;
    }
    goto LAB_0c2a4cfa;
  case 0x39:
    FUN_0c29e078(unaff_r11);
    uVar14 = unaff_r11[3];
    break;
  case 0x3a:
  case 0x3b:
    uVar8 = *(uint *)(iVar17 + iVar5 * 4);
    uVar14 = uVar8 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar14) ||
       (uVar16 = (uint)*(ushort *)(unaff_r11 + 0x48), *(ushort *)(unaff_r11 + 0xb) <= uVar16))
    goto LAB_0c2a3dc4;
    *(uint *)(unaff_r7 + 0x18) = uVar8 & 0xffff;
    iVar5 = (uVar8 & 0xffff) * 8;
    if (*(short *)((int)unaff_r11 + 0x15e) == 0) {
      iVar10 = unaff_r11[0x15];
      puVar15 = (undefined4 *)(unaff_r11[0xc] + uVar16 * 8);
      uVar6 = puVar15[1];
      *(undefined4 *)(iVar10 + iVar5) = *puVar15;
      ((undefined4 *)(iVar10 + iVar5))[1] = uVar6;
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
      (*(code *)unaff_r11[0x94])(unaff_r11,unaff_r11 + 0x12,uVar14,puVar25[1]);
      iVar10 = unaff_r11[0x16];
      uVar6 = ((undefined4 *)(unaff_r11[0x15] + iVar5))[1];
      *(undefined4 *)(iVar10 + iVar5) = *(undefined4 *)(unaff_r11[0x15] + iVar5);
      ((undefined4 *)(iVar10 + iVar5))[1] = uVar6;
      uVar16 = (uint)*(ushort *)(unaff_r11 + 0x48);
    }
    else {
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
    }
    iVar5 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0x16] + *(int *)(unaff_r7 + 0x18) * 8) -
                       *(int *)(unaff_r11[0xd] + uVar16 * 8),
                       *(int *)(iVar5 + unaff_r11[0x16] + 4) -
                       *(int *)(unaff_r11[0xd] + uVar16 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,*(undefined4 *)(unaff_r7 + 0x1c),uVar14,puVar25[1] - iVar5)
    ;
    *(short *)(unaff_r11 + 0x49) = (short)uVar8;
    *(short *)((int)unaff_r11 + 0x122) = (short)unaff_r11[0x48];
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f)) goto LAB_0c2a3550;
    uVar14 = unaff_r11[3];
    *(short *)(unaff_r11 + 0x48) = (short)uVar8;
    break;
  case 0x3c:
    iVar10 = unaff_r11[0x4d];
    if ((unaff_r11[4] < iVar10) || (*(ushort *)(unaff_r11 + 0xb) <= *(ushort *)(unaff_r11 + 0x48)))
    goto LAB_0c2a4a20;
    if (0 < iVar10) {
      while( true ) {
        iVar5 = iVar5 + -1;
        unaff_r11[7] = iVar5;
        uVar14 = *(uint *)(iVar17 + iVar5 * 4);
        uVar8 = uVar14 & 0xffff;
        if (uVar8 < *(ushort *)(unaff_r11 + 0x14)) {
          uVar14 = uVar14 & 0xffff;
          iVar5 = (*(code *)unaff_r11[0x90])
                            (unaff_r11,
                             *(int *)(unaff_r11[0x16] + uVar14 * 8) -
                             *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8),
                             *(int *)(unaff_r11[0x16] + uVar14 * 8 + 4) -
                             *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8 + 4))
          ;
          (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar8,-iVar5);
          iVar10 = unaff_r11[0x4d];
          iVar5 = unaff_r11[7];
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        iVar10 = iVar10 + -1;
        unaff_r11[0x4d] = iVar10;
        if (iVar10 < 1) break;
        iVar17 = unaff_r11[6];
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
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    uVar8 = uVar14 & 0xffff;
    if ((uVar8 < *(ushort *)(unaff_r11 + 0xb)) && (puVar25[1] < (uint)unaff_r11[0x60])) {
      iVar5 = (*(code *)unaff_r11[0x96])(unaff_r11);
      uVar14 = uVar14 & 0xffff;
      iVar10 = uVar14 * 8;
      if ((short)unaff_r11[0x57] == 0) {
        lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)iVar5;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + uVar14 * 8) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)iVar5;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + iVar10 + 4) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        iVar17 = unaff_r11[0xd];
        uVar6 = ((undefined4 *)(unaff_r11[0xc] + iVar10))[1];
        *(undefined4 *)(iVar17 + iVar10) = *(undefined4 *)(unaff_r11[0xc] + iVar10);
        ((undefined4 *)(iVar17 + iVar10))[1] = uVar6;
      }
      iVar10 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar14 * 8),
                          *(undefined4 *)(iVar10 + unaff_r11[0xd] + 4));
      if ((int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f) < 0) {
        iVar17 = iVar5 - iVar10;
        if (iVar17 < 0) {
          iVar17 = iVar10 - iVar5;
        }
        iVar22 = iVar10;
        if (iVar17 <= unaff_r11[0x51]) {
          iVar22 = iVar5;
        }
        iVar5 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar22,3);
      }
      (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar8,iVar5 - iVar10);
      uVar14 = unaff_r11[3];
    }
    else {
      uVar14 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar14 != 0) {
        uVar14 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    unaff_r11[0x48] = uVar8 | uVar8 << 0x10;
    break;
  case 0x40:
    uVar14 = (iVar10 + 1) - unaff_r11[4];
    uVar8 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
    if (uVar14 <= uVar8) {
LAB_0c2a50de:
      uVar14 = 0x82;
      goto LAB_0c2a38dc;
    }
    if (uVar8 == 0) {
      uVar14 = 0;
    }
    else {
      if (uVar8 != 1) {
        uVar14 = 2;
      }
      *puVar25 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2);
      if (uVar8 != 1) {
        do {
          iVar5 = unaff_r11[0x5a] + uVar14;
          uVar14 = uVar14 + 1;
          puVar25 = puVar25 + 1;
          *puVar25 = (uint)*(byte *)(iVar5 + unaff_r11[0x5b] + 1);
        } while ((uVar14 & 0xffff) <= uVar8);
      }
      unaff_r9 = unaff_r11[8];
      uVar14 = unaff_r11[3];
    }
    unaff_r11[8] = uVar8 + unaff_r9;
    break;
  case 0x41:
    iVar17 = unaff_r11[0x5b];
    iVar5 = unaff_r11[0x5a] + iVar17;
    param_3 = (uint)*(byte *)(iVar5 + 1);
    if ((uint)((iVar10 + 1) - unaff_r11[4]) <= param_3) goto LAB_0c2a50de;
    unaff_r11[0x5b] = iVar17 + 2;
    if (param_3 != 0) {
      unaff_r11[0x5b] = iVar17 + 4;
      *puVar25 = (int)(short)((ushort)*(byte *)(iVar5 + 3) +
                             (ushort)*(byte *)(unaff_r11[0x5a] + iVar17 + 2) * 0x100);
      if (param_3 != 1) {
        puVar7 = puVar25 + (param_3 - 1 & 0xffff);
        do {
          iVar5 = unaff_r11[0x5b];
          unaff_r11[0x5b] = iVar5 + 2;
          puVar25 = puVar25 + 1;
          *puVar25 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar5 + 1) +
                                 (ushort)*(byte *)(unaff_r11[0x5a] + iVar5) * 0x100);
        } while (puVar25 != puVar7);
      }
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      uVar14 = unaff_r11[3];
      unaff_r11[8] = unaff_r11[8] + param_3;
LAB_0c2a397e:
      if (uVar14 != 0) goto LAB_0c2a31e2;
      goto LAB_0c2a3984;
    }
    goto code_r0x0c2a50f8;
  case 0x42:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar14) goto LAB_0c2a3dc4;
    *(uint *)(unaff_r11[0x77] + uVar14 * 4) = puVar25[1];
    uVar14 = unaff_r11[3];
    break;
  case 0x43:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar14) {
LAB_0c2a3036:
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
      *puVar25 = 0;
      goto LAB_0c2a3044;
    }
    *puVar25 = *(uint *)(unaff_r11[0x77] + uVar14 * 4);
    uVar14 = unaff_r11[3];
    break;
  case 0x44:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if ((uint)unaff_r11[0x60] <= uVar14) goto LAB_0c2a3dc4;
    (*(code *)unaff_r11[0x97])(unaff_r11,uVar14,puVar25[1]);
    uVar14 = unaff_r11[3];
    break;
  case 0x45:
    if ((uint)unaff_r11[0x60] <= *(uint *)(iVar17 + iVar5 * 4)) goto LAB_0c2a3036;
    uVar14 = (*(code *)unaff_r11[0x96])(unaff_r11);
    *puVar25 = uVar14;
    uVar14 = unaff_r11[3];
    break;
  case 0x46:
  case 0x47:
    uVar8 = *(uint *)(iVar17 + iVar5 * 4);
    if (uVar8 < *(ushort *)(unaff_r11 + 0x1d)) {
      if ((int)(uVar14 << 0x1f) < 0) {
        uVar14 = (*(code *)unaff_r11[0x91])
                           (unaff_r11,*(undefined4 *)(unaff_r11[0x1e] + uVar8 * 8),
                            *(undefined4 *)(uVar8 * 8 + unaff_r11[0x1e] + 4));
      }
      else {
        uVar14 = (*(code *)unaff_r11[0x90])
                           (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar8 * 8),
                            *(undefined4 *)(uVar8 * 8 + unaff_r11[0x1f] + 4));
      }
    }
    else {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      uVar14 = 0;
    }
    goto LAB_0c2a3898;
  case 0x48:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    uVar8 = uVar14 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0x1d) <= uVar8) goto LAB_0c2a3dc4;
    uVar14 = uVar14 & 0xffff;
    iVar5 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar14 * 8),
                       *(undefined4 *)(unaff_r11[0x1f] + uVar14 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x1b,uVar8,puVar25[1] - iVar5);
    if ((short)unaff_r11[0x58] != 0) goto LAB_0c2a3550;
    puVar20 = (undefined4 *)(unaff_r11[0x1e] + uVar14 * 8);
    puVar15 = (undefined4 *)(unaff_r11[0x1f] + uVar14 * 8);
    uVar6 = puVar15[1];
    *puVar20 = *puVar15;
    puVar20[1] = uVar6;
    uVar14 = unaff_r11[3];
    break;
  case 0x49:
  case 0x4a:
    FUN_0c29e668(unaff_r11,puVar25);
    uVar14 = unaff_r11[3];
    break;
  case 0x4b:
    uVar6 = (*(code *)unaff_r11[0x95])(unaff_r11);
    *(undefined4 *)(iVar17 + iVar5 * 4) = uVar6;
    uVar14 = unaff_r11[3];
    break;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x23) {
      uVar14 = (*(code *)unaff_r11[0x95])(unaff_r11);
      *puVar25 = uVar14;
      uVar14 = unaff_r11[3];
    }
    else {
      *puVar25 = unaff_r11[0x36];
      uVar14 = unaff_r11[3];
    }
    break;
  case 0x4d:
    *(undefined1 *)(unaff_r11 + 0x50) = 1;
    goto LAB_0c2a30f8;
  case 0x4e:
    *(undefined1 *)(unaff_r11 + 0x50) = 0;
    goto LAB_0c2a30f8;
  case 0x4f:
    uVar14 = 0x87;
    goto LAB_0c2a38dc;
  case 0x50:
    *(uint *)(iVar17 + iVar5 * 4) = (uint)(*(int *)(iVar17 + iVar5 * 4) < (int)puVar25[1]);
    uVar14 = unaff_r11[3];
    break;
  case 0x51:
    *(uint *)(iVar17 + iVar5 * 4) = (uint)(*(int *)(iVar17 + iVar5 * 4) <= (int)puVar25[1]);
    uVar14 = unaff_r11[3];
    break;
  case 0x52:
    *(uint *)(iVar17 + iVar5 * 4) = (uint)((int)puVar25[1] < *(int *)(iVar17 + iVar5 * 4));
    uVar14 = unaff_r11[3];
    break;
  case 0x53:
    *(uint *)(iVar17 + iVar5 * 4) = (uint)((int)puVar25[1] <= *(int *)(iVar17 + iVar5 * 4));
    uVar14 = unaff_r11[3];
    break;
  case 0x54:
    *(uint *)(iVar17 + iVar5 * 4) = (uint)(*(uint *)(iVar17 + iVar5 * 4) == puVar25[1]);
    uVar14 = unaff_r11[3];
    break;
  case 0x55:
    iVar10 = *(int *)(iVar17 + iVar5 * 4) - puVar25[1];
    if (iVar10 != 0) {
      iVar10 = 1;
    }
    *(int *)(iVar17 + iVar5 * 4) = iVar10;
    uVar14 = unaff_r11[3];
    break;
  case 0x56:
    uVar14 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar17 + iVar5 * 4),3);
    *(uint *)(iVar17 + iVar5 * 4) = (uint)((uVar14 & 0x7f) == 0x40);
    uVar14 = unaff_r11[3];
    break;
  case 0x57:
    uVar14 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar17 + iVar5 * 4),3);
    *(uint *)(iVar17 + iVar5 * 4) = (uint)((uVar14 & 0x7f) == 0);
    uVar14 = unaff_r11[3];
    break;
  case 0x58:
    if (*(int *)(iVar17 + iVar5 * 4) != 0) goto LAB_0c2a30f8;
    iVar5 = unaff_r11[0x5c];
    iVar10 = unaff_r11[0x5e] + unaff_r11[0x5b];
    unaff_r11[0x5b] = iVar10;
    if (iVar5 <= iVar10) goto LAB_0c2a3d16;
    iVar17 = 1;
    goto LAB_0c2a4d2a;
  case 0x5a:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if (uVar14 != 0) {
LAB_0c2a3c74:
      uVar14 = puVar25[1];
      if (uVar14 != 0) {
        uVar14 = 1;
      }
    }
    goto LAB_0c2a32b4;
  case 0x5b:
    if (*(int *)(iVar17 + iVar5 * 4) == 0) goto LAB_0c2a3c74;
    uVar14 = 1;
    goto LAB_0c2a32b4;
  case 0x5c:
    *(uint *)(iVar17 + iVar5 * 4) = (uint)(*(int *)(iVar17 + iVar5 * 4) == 0);
    uVar14 = unaff_r11[3];
    break;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c29df60(unaff_r11,puVar25);
    uVar14 = unaff_r11[3];
    break;
  case 0x5e:
    *(short *)(unaff_r11 + 0x54) = (short)*(undefined4 *)(iVar17 + iVar5 * 4);
    goto LAB_0c2a30f8;
  case 0x5f:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if (6 < uVar14) goto LAB_0c2a38da;
    *(short *)((int)unaff_r11 + 0x152) = (short)uVar14;
    goto LAB_0c2a30f8;
  case 0x60:
    *(uint *)(iVar17 + iVar5 * 4) = *(int *)(iVar17 + iVar5 * 4) + puVar25[1];
    uVar14 = unaff_r11[3];
    break;
  case 0x61:
    *(uint *)(iVar17 + iVar5 * 4) = *(int *)(iVar17 + iVar5 * 4) - puVar25[1];
    uVar14 = unaff_r11[3];
    break;
  case 0x62:
    if (puVar25[1] == 0) {
      uVar14 = 0x85;
      goto LAB_0c2a38dc;
    }
    uVar14 = FUN_0c27d7f4(*puVar25,0x40);
LAB_0c2a3898:
    *puVar25 = uVar14;
    uVar14 = unaff_r11[3];
    break;
  case 99:
    uVar6 = pmu_rtc_calendar_data_valid_check(*(undefined4 *)(iVar17 + iVar5 * 4),puVar25[1],0x40);
    *(undefined4 *)(iVar17 + iVar5 * 4) = uVar6;
    uVar14 = unaff_r11[3];
    break;
  case 100:
    iVar5 = *(int *)(iVar17 + iVar5 * 4);
    if (iVar5 < 0) {
      uVar14 = -iVar5;
      goto LAB_0c2a32b4;
    }
    goto LAB_0c2a30f8;
  case 0x65:
    *(int *)(iVar17 + iVar5 * 4) = -*(int *)(iVar17 + iVar5 * 4);
    uVar14 = unaff_r11[3];
    break;
  case 0x66:
    *(uint *)(iVar17 + iVar5 * 4) = *(uint *)(iVar17 + iVar5 * 4) & 0xffffffc0;
    uVar14 = unaff_r11[3];
    break;
  case 0x67:
    *(uint *)(iVar17 + iVar5 * 4) = *(int *)(iVar17 + iVar5 * 4) + 0x3fU & 0xffffffc0;
    uVar14 = unaff_r11[3];
    break;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar6 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar17 + iVar5 * 4),uVar14 & 3);
    *(undefined4 *)(iVar17 + iVar5 * 4) = uVar6;
    uVar14 = unaff_r11[3];
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar5 = *(int *)(iVar17 + iVar5 * 4);
    if (iVar5 < 0) {
      uVar14 = iVar5 - unaff_r11[(uVar14 & 3) + 0x43];
      uVar14 = uVar14 & (int)uVar14 >> 0x1f;
    }
    else {
      uVar14 = iVar5 + unaff_r11[(uVar14 & 3) + 0x43];
      uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
    }
    goto LAB_0c2a32b4;
  case 0x70:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if ((uint)unaff_r11[0x60] <= uVar14) goto LAB_0c2a3dc4;
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)(int)puVar25[1] +
            (ulonglong)
            ((int)((longlong)unaff_r11[0x42] * (longlong)(int)puVar25[1] >> 0x3f) + 0x8000);
    *(uint *)(unaff_r11[0x61] + uVar14 * 4) =
         (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    uVar14 = unaff_r11[3];
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar10 = (*(code *)unaff_r11[0x95])(unaff_r11);
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if (uVar14 == 0) {
      iVar5 = unaff_r11[7];
    }
    else {
      uVar8 = 1;
      iVar17 = unaff_r11[7];
      do {
        if (iVar17 < 2) {
          if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
            uVar14 = unaff_r11[3];
          }
          else {
            uVar14 = 0x81;
            unaff_r11[3] = 0x81;
          }
          iVar5 = 0;
          unaff_r11[7] = 0;
          goto LAB_0c2a332c;
        }
        iVar5 = iVar17 + -2;
        unaff_r11[7] = iVar5;
        uVar11 = *(uint *)(unaff_r11[6] + (iVar17 + -1) * 4);
        uVar16 = *(uint *)(unaff_r11[6] + iVar5 * 4);
        if (uVar11 < (uint)unaff_r11[0x60]) {
          uVar27 = (uVar16 << 0x18) >> 0x1c;
          if ((char)unaff_r11[0x5d] == 't') {
            uVar27 = uVar27 + 0x10;
          }
          else if ((char)unaff_r11[0x5d] == 'u') {
            uVar27 = uVar27 + 0x20;
          }
          if (iVar10 == *(ushort *)(unaff_r11 + 0x54) + uVar27) {
            uVar16 = uVar16 & 0xf;
            iVar5 = uVar16 - 8;
            if (-1 < iVar5) {
              iVar5 = uVar16 - 7;
            }
            (*(code *)unaff_r11[0x98])
                      (unaff_r11,uVar11,iVar5 << (6 - *(ushort *)((int)unaff_r11 + 0x152) & 0xff));
            iVar5 = unaff_r11[7];
          }
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        uVar8 = uVar8 + 1;
        iVar17 = iVar5;
      } while (uVar8 <= uVar14);
    }
    uVar14 = unaff_r11[3];
LAB_0c2a332c:
    unaff_r11[8] = iVar5;
    break;
  case 0x76:
    FUN_0c29e7fc(unaff_r11,0x4000,*(undefined4 *)(iVar17 + iVar5 * 4));
    unaff_r11[0x4f] = 6;
    unaff_r11[0x8f] = (int)&UNK_0c35b125;
    goto LAB_0c2a30f8;
  case 0x77:
    FUN_0c29e7fc(unaff_r11,0x2d41,*(undefined4 *)(iVar17 + iVar5 * 4));
    unaff_r11[0x4f] = 7;
    unaff_r11[0x8f] = (int)&UNK_0c35b171;
    goto LAB_0c2a30f8;
  case 0x78:
    if (puVar25[1] != 0) goto LAB_0c2a38ac;
    goto LAB_0c2a30f8;
  case 0x79:
    if (puVar25[1] == 0) goto LAB_0c2a38ac;
    goto LAB_0c2a30f8;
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
      iVar10 = unaff_r11[0x4d];
      if (unaff_r11[4] < iVar10) {
        uVar14 = (uint)*(byte *)((int)unaff_r11 + 0x235);
        if (uVar14 != 0) {
          uVar14 = 0x81;
          unaff_r11[3] = 0x81;
        }
        goto LAB_0c2a4a2c;
      }
      if (0 < iVar10) {
        while( true ) {
          iVar5 = iVar5 + -1;
          unaff_r11[7] = iVar5;
          uVar14 = *(uint *)(iVar17 + iVar5 * 4);
          if ((uVar14 & 0xffff) < (uint)*(ushort *)(unaff_r11 + 0x26)) {
            uVar14 = uVar14 & 0xffff;
            *(byte *)(unaff_r11[0x2a] + uVar14) = *(byte *)(unaff_r11[0x2a] + uVar14) ^ 1;
            iVar10 = unaff_r11[0x4d];
            iVar5 = unaff_r11[7];
          }
          else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
          iVar10 = iVar10 + -1;
          unaff_r11[0x4d] = iVar10;
          if (iVar10 < 1) break;
          iVar17 = unaff_r11[6];
        }
        goto LAB_0c2a4b68;
      }
    }
LAB_0c2a4cfa:
    uVar14 = 0;
LAB_0c2a4a2c:
    unaff_r11[8] = iVar5;
    unaff_r11[0x4d] = 1;
    break;
  case 0x81:
    if (((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
        (*(char *)((int)unaff_r11 + 0x267) == '\0')) ||
       (((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')))) {
      uVar14 = (uint)(ushort)puVar25[1];
      if ((*(ushort *)(unaff_r11 + 0x26) <= uVar14) ||
         (uVar8 = *puVar25 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar8)) goto LAB_0c2a3dc4;
      if (uVar8 <= uVar14) {
        uVar8 = *puVar25 & 0xffff;
        do {
          *(byte *)(unaff_r11[0x2a] + uVar8) = *(byte *)(unaff_r11[0x2a] + uVar8) | 1;
          uVar8 = uVar8 + 1;
        } while ((uVar8 & 0xffff) <= uVar14);
        goto LAB_0c2a3550;
      }
    }
    goto LAB_0c2a30f8;
  case 0x82:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
      uVar14 = (uint)(ushort)puVar25[1];
      if ((*(ushort *)(unaff_r11 + 0x26) <= uVar14) ||
         (uVar8 = *puVar25 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar8)) goto LAB_0c2a3dc4;
      if (uVar8 <= uVar14) {
        uVar8 = *puVar25 & 0xffff;
        do {
          *(byte *)(unaff_r11[0x2a] + uVar8) = *(byte *)(unaff_r11[0x2a] + uVar8) & 0xfe;
          uVar8 = uVar8 + 1;
        } while ((uVar8 & 0xffff) <= uVar14);
        goto LAB_0c2a3550;
      }
    }
    goto LAB_0c2a30f8;
  case 0x85:
    uVar8 = *(uint *)(iVar17 + iVar5 * 4);
    uVar14 = uVar8 & 0xff;
    if (uVar14 == 0xff) {
      *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
    }
    else if (uVar14 == 0) {
      *(char *)((int)unaff_r11 + 0x155) = (char)uVar8;
    }
    else {
      if (((int)(uVar8 << 0x17) < 0) && (*(ushort *)(unaff_r11 + 0x40) <= uVar14)) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar8 = *puVar25;
      }
      if (((int)(uVar8 << 0x16) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar8 = *puVar25;
      }
      if (((int)(uVar8 << 0x15) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar8 = *puVar25;
      }
      if (((int)(uVar8 << 0x14) < 0) && (uVar14 < *(ushort *)(unaff_r11 + 0x40))) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar8 = *puVar25;
      }
      if (((int)(uVar8 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar8 = *puVar25;
      }
      if (((int)(uVar8 << 0x12) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
      }
    }
    goto LAB_0c2a30f8;
  case 0x86:
  case 0x87:
    uVar8 = *(uint *)(iVar17 + iVar5 * 4);
    if (((uint)*(ushort *)(unaff_r11 + 0x14) <= (uVar8 & 0xffff)) ||
       ((uint)*(ushort *)(unaff_r11 + 0x1d) <= (puVar25[1] & 0xffff))) goto LAB_0c2a3dc4;
    uVar8 = uVar8 & 0xffff;
    uVar16 = puVar25[1] & 0xffff;
    iVar26 = *(int *)(unaff_r11[0x15] + uVar8 * 8 + 4);
    iVar17 = *(int *)(unaff_r11[0x1e] + uVar16 * 8 + 4);
    iVar22 = *(int *)(unaff_r11[0x15] + uVar8 * 8) - *(int *)(unaff_r11[0x1e] + uVar16 * 8);
    iVar5 = iVar26 - iVar17;
    iVar10 = iVar22;
    if (iVar22 == 0) {
      if (iVar5 == 0) {
        uVar14 = 0;
        iVar10 = 0x4000;
        goto LAB_0c2a3394;
      }
      if (((uVar14 & 1) == 0) || (iVar10 = iVar17 - iVar26, iVar5 = iVar22, iVar10 != 0))
      goto LAB_0c2a3394;
    }
    else {
      if ((uVar14 & 1) != 0) {
        iVar10 = iVar17 - iVar26;
        iVar5 = iVar22;
      }
LAB_0c2a3394:
      *(int *)(unaff_r7 + 0x2c) = iVar10;
      *(int *)(unaff_r7 + 0x30) = iVar5;
      *(uint *)(unaff_r7 + 0x1c) = uVar14;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      uVar14 = *(uint *)(unaff_r7 + 0x1c);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 3;
      }
      *(short *)((int)unaff_r11 + 0x126) = (short)(iVar5 >> 2);
      iVar5 = *(int *)(unaff_r7 + 0x30);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 3;
      }
      *(short *)(unaff_r11 + 0x4a) = (short)(iVar5 >> 2);
    }
    iVar17 = *(int *)(uVar16 * 8 + unaff_r11[0x1f] + 4);
    iVar26 = *(int *)(uVar8 * 8 + unaff_r11[0x16] + 4);
    iVar22 = *(int *)(unaff_r11[0x16] + uVar8 * 8) - *(int *)(unaff_r11[0x1f] + uVar16 * 8);
    iVar5 = iVar26 - iVar17;
    iVar10 = iVar22;
    if (iVar22 == 0) {
      if (iVar5 == 0) {
        iVar10 = 0x4000;
      }
      else if (((int)(uVar14 << 0x1f) < 0) &&
              (iVar10 = iVar17 - iVar26, iVar5 = iVar22, iVar10 == 0)) goto LAB_0c2a3418;
    }
    else if ((int)(uVar14 << 0x1f) < 0) {
      iVar10 = iVar17 - iVar26;
      iVar5 = iVar22;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar10;
    *(int *)(unaff_r7 + 0x30) = iVar5;
    FUN_0c27dab4(unaff_r7 + 0x2c);
    iVar5 = *(int *)(unaff_r7 + 0x2c);
    if (iVar5 < 0) {
      iVar5 = iVar5 + 3;
    }
    *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar5 >> 2);
    iVar5 = *(int *)(unaff_r7 + 0x30);
    if (iVar5 < 0) {
      iVar5 = iVar5 + 3;
    }
    *(short *)(unaff_r11 + 0x4b) = (short)(iVar5 >> 2);
LAB_0c2a3418:
    FUN_0c29b24c(unaff_r11);
    uVar14 = unaff_r11[3];
    break;
  case 0x88:
    uVar16 = *(uint *)(iVar17 + iVar5 * 4);
    uVar8 = *(uint *)(*(int *)(*unaff_r11 + 0x60) + 0x40);
    uVar14 = uVar8;
    if ((uVar16 & 1) == 0) {
      uVar14 = 0;
    }
    if (((int)(uVar16 << 0x1e) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
      uVar14 = uVar14 | 0x100;
    }
    if (((int)(uVar16 << 0x1d) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
      uVar14 = uVar14 | 0x200;
    }
    if (((int)(uVar16 << 0x1c) < 0) && (*(int *)(*unaff_r11 + 0x2e0) != 0)) {
      uVar14 = uVar14 | 0x400;
    }
    if (((int)(uVar16 << 0x1a) < 0) && ((char)unaff_r11[0x99] != '\0')) {
      uVar14 = uVar14 | 0x1000;
    }
    if ((uVar8 == 0x28) && (*(char *)((int)unaff_r11 + 0x265) != '\0')) {
      if ((int)(uVar16 << 0x19) < 0) {
        uVar14 = uVar14 | 0x2000;
      }
      if (((int)(uVar16 << 0x17) < 0) && (*(char *)((int)unaff_r11 + 0x266) != '\0')) {
        uVar14 = uVar14 | 0x8000;
      }
      if ((int)(uVar16 << 0x15) < 0) {
        uVar14 = uVar14 | 0x20000;
      }
      if ((int)(uVar16 << 0x14) < 0) {
        uVar14 = uVar14 | 0x40000;
      }
      if (((int)(uVar16 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x26a) != '\0')) {
        uVar14 = uVar14 | 0x80000;
      }
    }
LAB_0c2a32b4:
    *puVar25 = uVar14;
    uVar14 = unaff_r11[3];
    break;
  case 0x89:
    if (unaff_r11[0x59] == 3) goto LAB_0c2a4bfc;
    piVar18 = (int *)unaff_r11[0x69];
    uVar14 = unaff_r11[0x67];
    if (piVar18 == (int *)0x0) {
LAB_0c2a4f0c:
      if (uVar14 < (uint)unaff_r11[0x68]) {
        unaff_r11[0x67] = uVar14 + 1;
        goto LAB_0c2a451c;
      }
    }
    else {
      piVar12 = piVar18 + uVar14 * 6;
      if (piVar18 < piVar12) {
        do {
          if (piVar18[3] == *puVar25) break;
          piVar18 = piVar18 + 6;
        } while (piVar18 < piVar12);
      }
      if (piVar18 == piVar12) goto LAB_0c2a4f0c;
LAB_0c2a451c:
      if (*puVar25 < 0x100) {
        piVar18[3] = *puVar25;
        piVar18[1] = unaff_r11[0x5b] + 1;
        iVar5 = unaff_r11[0x59];
        *(undefined1 *)(piVar18 + 4) = 1;
        *piVar18 = iVar5;
        if ((uint)unaff_r11[0x6b] < *puVar25) {
          unaff_r11[0x6b] = *puVar25 & 0xff;
        }
        while (iVar5 = FUN_0c29b358(unaff_r11), iVar5 == 0) {
          cVar2 = (char)unaff_r11[0x5d];
          if (cVar2 == '-') goto LAB_0c2a4bee;
          if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c2a3a12;
        }
        goto LAB_0c2a3550;
      }
    }
    uVar14 = 0x8d;
    goto LAB_0c2a38dc;
  case 0x8a:
    uVar8 = *(uint *)(iVar17 + iVar5 * 4);
    uVar14 = puVar25[2];
    *(uint *)(iVar17 + iVar5 * 4) = puVar25[1];
    puVar25[1] = uVar14;
    puVar25[2] = uVar8;
    uVar14 = unaff_r11[3];
    break;
  case 0x8b:
    uVar14 = puVar25[1];
    if (*(int *)(iVar17 + iVar5 * 4) < (int)uVar14) goto LAB_0c2a32b4;
    goto LAB_0c2a30f8;
  case 0x8c:
    uVar14 = puVar25[1];
    if ((int)uVar14 < *(int *)(iVar17 + iVar5 * 4)) goto LAB_0c2a32b4;
    goto LAB_0c2a30f8;
  case 0x8d:
    uVar14 = *(uint *)(iVar17 + iVar5 * 4);
    if (-1 < (int)uVar14) {
      unaff_r11[0x56] = uVar14 & 0xffff;
    }
    goto LAB_0c2a30f8;
  case 0x8e:
    uVar14 = puVar25[1];
    iVar5 = *(int *)(iVar17 + iVar5 * 4);
    uVar8 = uVar14 - 1;
    if ((2 < uVar8) || ((iVar10 = 1 << (uVar8 & 0xff), iVar5 != 0 && (iVar5 != iVar10))))
    goto LAB_0c2a3dc4;
    *(byte *)(unaff_r11 + 0x55) = *(byte *)(unaff_r11 + 0x55) & ~(byte)iVar10 | (byte)iVar5;
    if ((uVar14 == 3) && (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28)) {
      iVar5 = iVar5 + -4;
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      *(char *)((int)unaff_r11 + 0x267) = (char)iVar5;
    }
LAB_0c2a30f8:
    unaff_r11[4] = unaff_r9;
    goto LAB_0c2a30fc;
  default:
    if (uVar14 < 0xe0) {
      if (uVar14 < 0xc0) {
        if (uVar14 < 0xb8) {
          if (uVar14 < 0xb0) goto LAB_0c2a31d2;
          uVar14 = uVar14 - 0xaf & 0xffff;
          if (uVar14 < (uint)((iVar10 + 1) - unaff_r11[4])) {
            *puVar25 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
            if (((((uVar14 != 1) &&
                  (puVar25[1] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2), uVar14 != 2)
                  ) && (puVar25[2] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 3),
                       uVar14 != 3)) &&
                ((puVar25[3] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 4), uVar14 != 4
                 && (puVar25[4] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 5),
                    uVar14 != 5)))) &&
               ((puVar25[5] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 6), uVar14 != 6 &&
                (puVar25[6] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 7), uVar14 == 8)))
               ) {
              puVar25[7] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 8);
            }
            goto LAB_0c2a3550;
          }
        }
        else {
          uVar8 = uVar14 - 0xb7 & 0xffff;
          if (uVar8 < (uint)((iVar10 + 1) - unaff_r11[4])) {
            iVar5 = unaff_r11[0x5a] + unaff_r11[0x5b];
            unaff_r11[0x5b] = unaff_r11[0x5b] + 3;
            *puVar25 = (int)(short)((ushort)*(byte *)(iVar5 + 2) +
                                   (ushort)*(byte *)(iVar5 + 1) * 0x100);
            if (uVar8 != 1) {
              puVar7 = puVar25 + (uVar14 - 0xb9 & 0xffff);
              do {
                iVar5 = unaff_r11[0x5b];
                unaff_r11[0x5b] = iVar5 + 2;
                bVar28 = puVar25 != puVar7;
                puVar25 = puVar25 + 1;
                *puVar25 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar5 + 1) +
                                       (ushort)*(byte *)(unaff_r11[0x5a] + iVar5) * 0x100);
              } while (bVar28);
            }
            uVar14 = unaff_r11[3];
            *(undefined1 *)(unaff_r11 + 0x5f) = 0;
            goto LAB_0c2a397e;
          }
        }
        goto LAB_0c2a50de;
      }
      FUN_0c29e888(unaff_r11,*puVar25);
      uVar14 = unaff_r11[3];
    }
    else {
      FUN_0c29b3d4(unaff_r11,puVar25);
      uVar14 = unaff_r11[3];
    }
    break;
  case 0x92:
    if (*(int *)(*unaff_r11 + 0x2e0) != 0) {
      uVar14 = 0x11;
      goto LAB_0c2a32b4;
    }
LAB_0c2a31d2:
    FUN_0c29deac(unaff_r11);
    uVar14 = unaff_r11[3];
  }
  goto LAB_0c2a31dc;
LAB_0c2a4d2a:
  bVar9 = *(byte *)(unaff_r11[0x5a] + iVar10);
  uVar14 = (uint)bVar9;
  *(byte *)(unaff_r11 + 0x5d) = bVar9;
  cVar2 = *(char *)(uVar14 + 0x2ccfc428);
  iVar22 = (int)cVar2;
  unaff_r11[0x5e] = iVar22;
  if (iVar22 < 0) {
    if (iVar5 <= iVar10 + 1) goto LAB_0c2a3d16;
    iVar22 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar10 + 1) * (int)(short)cVar2;
    unaff_r11[0x5e] = iVar22;
  }
  if (iVar5 < iVar10 + iVar22) goto LAB_0c2a3d16;
  if (uVar14 == 0x58) {
    iVar17 = iVar17 + 1;
  }
  else if (uVar14 == 0x59) {
    iVar17 = iVar17 + -1;
    if (iVar17 == 0) goto LAB_0c2a3044;
  }
  else if ((uVar14 == 0x1b) && (iVar17 == 1)) goto LAB_0c2a3044;
  iVar10 = iVar10 + iVar22;
  unaff_r11[0x5b] = iVar10;
  if (iVar5 <= iVar10) goto LAB_0c2a3d16;
  goto LAB_0c2a4d2a;
LAB_0c2a36de:
  uVar11 = uVar11 + 1;
  if (uVar16 < uVar11) goto LAB_0c2a4928;
  goto LAB_0c2a36e6;
LAB_0c2a4b8e:
  unaff_r5 = *(uint *)(unaff_r7 + 8);
  uVar14 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a4bee:
  piVar18[2] = unaff_r11[0x5b];
  uVar14 = unaff_r11[3];
LAB_0c2a31dc:
  if (uVar14 == 0) goto LAB_0c2a3044;
LAB_0c2a31e2:
  if (uVar14 != 0x80) {
    return uVar14;
  }
  piVar18 = (int *)unaff_r11[0x69];
  if (piVar18 == (int *)0x0) {
    return 0x80;
  }
  piVar12 = piVar18 + unaff_r11[0x67] * 6;
  while( true ) {
    if (piVar12 <= piVar18) {
      return 0x80;
    }
    if (((char)piVar18[4] != '\0') && ((char)unaff_r11[0x5d] == (char)piVar18[3])) break;
    piVar18 = piVar18 + 6;
  }
  iVar5 = unaff_r11[0x6c];
  if (unaff_r11[0x6d] <= iVar5) {
LAB_0c2a3810:
    unaff_r11[3] = 0x86;
    return 0x86;
  }
  iVar10 = unaff_r11[0x6e];
  *(int *)(iVar10 + iVar5 * 0x10) = unaff_r11[0x59];
  iVar10 = iVar10 + iVar5 * 0x10;
  iVar5 = unaff_r11[0x5b];
  *(int **)(iVar10 + 0xc) = piVar18;
  *(int *)(iVar10 + 4) = iVar5 + 1;
  *(undefined4 *)(iVar10 + 8) = 1;
  iVar17 = *piVar18;
  iVar10 = piVar18[1];
  if (2 < iVar17 - 1U) {
    unaff_r11[3] = 0x84;
    return 0x84;
  }
  iVar22 = unaff_r11[iVar17 * 2 + 0x6e];
  if (iVar22 == 0) {
    unaff_r11[3] = 0x8a;
    return 0x8a;
  }
  iVar5 = unaff_r11[iVar17 * 2 + 0x6f];
  if (iVar5 < iVar10) {
LAB_0c2a3280:
    unaff_r11[3] = 0x83;
    return 0x83;
  }
  unaff_r11[0x59] = iVar17;
  unaff_r11[0x5a] = iVar22;
  unaff_r11[0x5b] = iVar10;
  unaff_r11[0x5c] = iVar5;
  goto LAB_0c2a3062;
LAB_0c2a3a12:
  uVar14 = 0x89;
  goto LAB_0c2a38dc;
  while ((uVar14 != 0x59 || (iVar5 = iVar5 + -1, iVar5 != 0))) {
LAB_0c2a470e:
    unaff_r11[0x5b] = iVar10;
    if (iVar17 <= iVar10) {
LAB_0c2a3d16:
      uVar14 = 0x83;
LAB_0c2a38dc:
      unaff_r11[3] = uVar14;
      return uVar14;
    }
    bVar9 = *(byte *)(unaff_r11[0x5a] + iVar10);
    uVar14 = (uint)bVar9;
    cVar2 = *(char *)(uVar14 + 0x2ccfc428);
    iVar22 = (int)cVar2;
    *(byte *)(unaff_r11 + 0x5d) = bVar9;
    unaff_r11[0x5e] = iVar22;
    if (iVar22 < 0) {
      if (iVar17 <= iVar10 + 1) goto LAB_0c2a3d16;
      iVar22 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar10 + 1) * (int)(short)cVar2;
      unaff_r11[0x5e] = iVar22;
    }
    iVar10 = iVar10 + iVar22;
    if (iVar17 < iVar10) goto LAB_0c2a3d16;
    if (uVar14 == 0x58) {
      iVar5 = iVar5 + 1;
      if (iVar5 == 0) break;
      goto LAB_0c2a470e;
    }
  }
LAB_0c2a3044:
  unaff_r11[4] = unaff_r11[8];
  if ((char)unaff_r11[0x5f] != '\0') {
LAB_0c2a30fc:
    unaff_r11[0x5b] = unaff_r11[0x5b] + unaff_r11[0x5e];
  }
  goto LAB_0c2a3054;
}


