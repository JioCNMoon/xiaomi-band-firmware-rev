// FUN_0c2a3158 @ 0xc2a3158  (thumb)

uint FUN_0c2a3158(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint *puVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  byte bVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined4 unaff_r4;
  int iVar20;
  uint uVar21;
  uint unaff_r5;
  ushort uVar22;
  int iVar23;
  int unaff_r7;
  uint *puVar24;
  int iVar25;
  int unaff_r10;
  int *unaff_r11;
  int iVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  
  for (; (param_4 & 0xffff) < param_1 >> 4; param_4 = param_4 + 1) {
LAB_0c2a3146:
    *(undefined4 *)(unaff_r11[6] + param_4 * 4) = unaff_r4;
    param_3 = (uint)*(byte *)(unaff_r11 + 0x5d);
    param_1 = (uint)*(byte *)(unaff_r10 + param_3);
  }
LAB_0c2a3160:
  iVar20 = 0;
  unaff_r11[7] = 0;
LAB_0c2a2ed2:
  iVar8 = unaff_r11[5];
  if (param_3 == 0x91) {
    piVar15 = *(int **)(*unaff_r11 + 0x2e0);
    if (piVar15 == (int *)0x0) {
      iVar25 = unaff_r11[8];
    }
    else {
      iVar25 = iVar20 + *piVar15;
      unaff_r11[8] = iVar25;
    }
    if (iVar8 < iVar25) goto LAB_0c2a3128;
    *(undefined1 *)(unaff_r11 + 0x5f) = 1;
    unaff_r11[3] = 0;
    puVar24 = *(uint **)(*unaff_r11 + 0x2e0);
    if (puVar24 == (uint *)0x0) goto LAB_0c2a31d2;
    uVar14 = *puVar24;
    uVar19 = puVar24[2];
    if ((uint)((iVar8 + 1) - unaff_r11[4]) <= uVar14) goto LAB_0c2a50de;
    iVar20 = unaff_r11[6] + iVar20 * 4;
    if (uVar19 == 0) {
      if (uVar14 != 0) {
        func_0x0c4c8980(iVar20,0,uVar14 << 2);
        uVar19 = unaff_r11[3];
        goto LAB_0c2a31dc;
      }
    }
    else if (uVar14 != 0) {
      piVar15 = (int *)(uVar19 - 4);
      piVar10 = (int *)(iVar20 + -4);
      do {
        piVar15 = piVar15 + 1;
        piVar10 = piVar10 + 1;
        *piVar10 = *piVar15 >> 2;
      } while (piVar15 != (int *)(uVar19 + uVar14 * 4 + -4));
      goto LAB_0c2a3550;
    }
    goto LAB_0c2a30f8;
  }
  iVar25 = (*(byte *)(unaff_r10 + param_3) & 0xf) + iVar20;
  unaff_r11[8] = iVar25;
  if (iVar8 < iVar25) {
LAB_0c2a3128:
    unaff_r11[3] = 0x82;
    return 0x82;
  }
  iVar23 = unaff_r11[6];
  *(undefined1 *)(unaff_r11 + 0x5f) = 1;
  puVar24 = (uint *)(iVar23 + iVar20 * 4);
  unaff_r11[3] = 0;
  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar19 = (param_3 & 1) << 0xe;
    if (param_3 < 4) {
      uVar14 = uVar19 | (uVar19 ^ 0x4000) << 0x10;
      *(uint *)((int)unaff_r11 + 0x126) = uVar14;
      *(uint *)((int)unaff_r11 + 0x12a) = uVar14;
    }
    if (-1 < (int)(param_3 << 0x1e)) {
      *(short *)((int)unaff_r11 + 0x12e) = (short)uVar19;
      *(short *)(unaff_r11 + 0x4c) = (short)(uVar19 ^ 0x4000);
    }
    goto LAB_0c2a30f2;
  case 6:
  case 7:
    iVar20 = FUN_0c2a0234(unaff_r11,(short)puVar24[1],*(undefined2 *)(iVar23 + iVar20 * 4),
                          (int)unaff_r11 + 0x12a);
    if (iVar20 != 0) goto LAB_0c2a3550;
    goto code_r0x0c2a37f2;
  case 8:
  case 9:
    iVar20 = FUN_0c2a0234(unaff_r11,(short)puVar24[1],*(undefined2 *)(iVar23 + iVar20 * 4),
                          (int)unaff_r11 + 0x12e);
    if (iVar20 != 0) goto LAB_0c2a3550;
    goto LAB_0c2a3418;
  case 10:
    sVar3 = *(short *)(iVar23 + iVar20 * 4);
    uVar19 = puVar24[1];
    if ((short)uVar19 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar19;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar20 = *(int *)(unaff_r7 + 0x2c);
      if (iVar20 < 0) {
        iVar20 = iVar20 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar20 >> 2);
      iVar20 = *(int *)(unaff_r7 + 0x30);
      if (iVar20 < 0) {
        iVar20 = iVar20 + 3;
      }
      *(short *)(unaff_r11 + 0x4b) = (short)(iVar20 >> 2);
    }
code_r0x0c2a37f2:
    *(undefined4 *)((int)unaff_r11 + 0x126) = *(undefined4 *)((int)unaff_r11 + 0x12a);
    goto LAB_0c2a3418;
  case 0xb:
    sVar3 = *(short *)(iVar23 + iVar20 * 4);
    uVar19 = puVar24[1];
    if ((short)uVar19 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar19;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar20 = *(int *)(unaff_r7 + 0x2c);
      if (iVar20 < 0) {
        iVar20 = iVar20 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12e) = (short)(iVar20 >> 2);
      iVar20 = *(int *)(unaff_r7 + 0x30);
      if (iVar20 < 0) {
        iVar20 = iVar20 + 3;
      }
      *(short *)(unaff_r11 + 0x4c) = (short)(iVar20 >> 2);
    }
    goto LAB_0c2a3418;
  case 0xc:
    *(int *)(iVar23 + iVar20 * 4) = (int)*(short *)((int)unaff_r11 + 0x12a);
    puVar24[1] = (int)(short)unaff_r11[0x4b];
    uVar19 = unaff_r11[3];
    break;
  case 0xd:
    *(int *)(iVar23 + iVar20 * 4) = (int)*(short *)((int)unaff_r11 + 0x12e);
    puVar24[1] = (int)(short)unaff_r11[0x4c];
    uVar19 = unaff_r11[3];
    break;
  case 0xe:
    *(undefined4 *)((int)unaff_r11 + 0x12e) = *(undefined4 *)((int)unaff_r11 + 0x12a);
LAB_0c2a30f2:
    FUN_0c29b24c(unaff_r11);
    goto LAB_0c2a30f8;
  case 0xf:
    FUN_0c29e388(unaff_r11,puVar24);
    uVar19 = unaff_r11[3];
    break;
  case 0x10:
    *(short *)(unaff_r11 + 0x48) = (short)*(undefined4 *)(iVar23 + iVar20 * 4);
    goto LAB_0c2a30f8;
  case 0x11:
    *(short *)((int)unaff_r11 + 0x122) = (short)*(undefined4 *)(iVar23 + iVar20 * 4);
    goto LAB_0c2a30f8;
  case 0x12:
    *(short *)(unaff_r11 + 0x49) = (short)*(undefined4 *)(iVar23 + iVar20 * 4);
    goto LAB_0c2a30f8;
  case 0x13:
    iVar20 = *(int *)(iVar23 + iVar20 * 4);
    if (iVar20 == 0) {
      piVar15 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar20 != 1) goto LAB_0c2a3dc4;
      piVar15 = unaff_r11 + 0x24;
    }
    iVar20 = piVar15[1];
    iVar8 = piVar15[2];
    iVar23 = piVar15[3];
    unaff_r11[9] = *piVar15;
    unaff_r11[10] = iVar20;
    unaff_r11[0xb] = iVar8;
    unaff_r11[0xc] = iVar23;
    iVar20 = piVar15[5];
    iVar8 = piVar15[6];
    iVar23 = piVar15[7];
    unaff_r11[0xd] = piVar15[4];
    unaff_r11[0xe] = iVar20;
    unaff_r11[0xf] = iVar8;
    unaff_r11[0x10] = iVar23;
    unaff_r11[0x11] = piVar15[8];
    *(short *)(unaff_r11 + 0x57) = (short)*puVar24;
    goto LAB_0c2a30f8;
  case 0x14:
    iVar20 = *(int *)(iVar23 + iVar20 * 4);
    if (iVar20 == 0) {
      piVar15 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar20 != 1) goto LAB_0c2a3dc4;
      piVar15 = unaff_r11 + 0x24;
    }
    iVar20 = piVar15[1];
    iVar8 = piVar15[2];
    iVar23 = piVar15[3];
    unaff_r11[0x12] = *piVar15;
    unaff_r11[0x13] = iVar20;
    unaff_r11[0x14] = iVar8;
    unaff_r11[0x15] = iVar23;
    iVar20 = piVar15[5];
    iVar8 = piVar15[6];
    iVar23 = piVar15[7];
    unaff_r11[0x16] = piVar15[4];
    unaff_r11[0x17] = iVar20;
    unaff_r11[0x18] = iVar8;
    unaff_r11[0x19] = iVar23;
    unaff_r11[0x1a] = piVar15[8];
    *(short *)((int)unaff_r11 + 0x15e) = (short)*puVar24;
    goto LAB_0c2a30f8;
  case 0x15:
    iVar20 = *(int *)(iVar23 + iVar20 * 4);
    if (iVar20 == 0) {
      piVar15 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar20 != 1) goto LAB_0c2a3dc4;
      piVar15 = unaff_r11 + 0x24;
    }
    iVar20 = piVar15[1];
    iVar8 = piVar15[2];
    iVar23 = piVar15[3];
    unaff_r11[0x1b] = *piVar15;
    unaff_r11[0x1c] = iVar20;
    unaff_r11[0x1d] = iVar8;
    unaff_r11[0x1e] = iVar23;
    iVar20 = piVar15[5];
    iVar8 = piVar15[6];
    iVar23 = piVar15[7];
    unaff_r11[0x1f] = piVar15[4];
    unaff_r11[0x20] = iVar20;
    unaff_r11[0x21] = iVar8;
    unaff_r11[0x22] = iVar23;
    unaff_r11[0x23] = piVar15[8];
    goto code_r0x0c2a47fc;
  case 0x16:
    iVar20 = *(int *)(iVar23 + iVar20 * 4);
    if (iVar20 == 0) {
      piVar15 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar20 != 1) goto LAB_0c2a3dc4;
      piVar15 = unaff_r11 + 0x24;
    }
    piVar10 = unaff_r11 + 9;
    iVar20 = piVar15[1];
    iVar8 = piVar15[2];
    iVar23 = piVar15[3];
    *piVar10 = *piVar15;
    unaff_r11[10] = iVar20;
    unaff_r11[0xb] = iVar8;
    unaff_r11[0xc] = iVar23;
    iVar20 = piVar15[5];
    iVar8 = piVar15[6];
    iVar23 = piVar15[7];
    unaff_r11[0xd] = piVar15[4];
    unaff_r11[0xe] = iVar20;
    unaff_r11[0xf] = iVar8;
    unaff_r11[0x10] = iVar23;
    unaff_r11[0x11] = piVar15[8];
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
    *(short *)(unaff_r11 + 0x57) = (short)*puVar24;
    *(short *)((int)unaff_r11 + 0x15e) = (short)*puVar24;
code_r0x0c2a47fc:
    *(short *)(unaff_r11 + 0x58) = (short)*puVar24;
    goto LAB_0c2a30f8;
  case 0x17:
    iVar20 = *(int *)(iVar23 + iVar20 * 4);
    if (iVar20 < 0) {
code_r0x0c2a38da:
      uVar19 = 0x84;
      goto LAB_0c2a38dc;
    }
    iVar8 = 0xffff;
    if (iVar20 < 0x10000) {
      iVar8 = iVar20;
    }
    unaff_r11[0x4d] = iVar8;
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
    unaff_r11[0x4e] = *(int *)(iVar23 + iVar20 * 4);
    goto LAB_0c2a30f8;
  case 0x1b:
    iVar20 = 1;
    iVar25 = unaff_r11[0x5c];
    iVar8 = unaff_r11[0x5b] + unaff_r11[0x5e];
    do {
      while( true ) {
        unaff_r11[0x5b] = iVar8;
        if (iVar25 <= iVar8) goto code_r0x0c2a3d16;
        bVar7 = *(byte *)(unaff_r11[0x5a] + iVar8);
        uVar19 = (uint)bVar7;
        cVar2 = *(char *)(uVar19 + 0x2ccfc428);
        iVar23 = (int)cVar2;
        *(byte *)(unaff_r11 + 0x5d) = bVar7;
        unaff_r11[0x5e] = iVar23;
        if (iVar23 < 0) {
          if (iVar25 <= iVar8 + 1) goto code_r0x0c2a3d16;
          iVar23 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar8 + 1) *
                       (int)(short)cVar2;
          unaff_r11[0x5e] = iVar23;
        }
        iVar8 = iVar8 + iVar23;
        if (iVar25 < iVar8) goto code_r0x0c2a3d16;
        if (uVar19 == 0x58) break;
        if ((uVar19 == 0x59) && (iVar20 = iVar20 + -1, iVar20 == 0)) goto LAB_0c2a3044;
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 != 0);
    goto LAB_0c2a3044;
  case 0x1c:
code_r0x0c2a38ac:
    FUN_0c29e794(unaff_r11,puVar24);
    uVar19 = unaff_r11[3];
    break;
  case 0x1d:
    unaff_r11[0x51] = *(int *)(iVar23 + iVar20 * 4);
    goto LAB_0c2a30f8;
  case 0x1e:
    unaff_r11[0x52] = *(int *)(iVar23 + iVar20 * 4);
    goto LAB_0c2a30f8;
  case 0x1f:
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)*(int *)(iVar23 + iVar20 * 4);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    unaff_r11[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    goto LAB_0c2a30f8;
  case 0x20:
    puVar24[1] = *(uint *)(iVar23 + iVar20 * 4);
    uVar19 = unaff_r11[3];
    break;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c2a3044;
  case 0x22:
    iVar25 = 0;
    unaff_r11[8] = 0;
    goto LAB_0c2a30f8;
  case 0x23:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    *(uint *)(iVar23 + iVar20 * 4) = puVar24[1];
    puVar24[1] = uVar19;
    uVar19 = unaff_r11[3];
    break;
  case 0x24:
    *(int *)(iVar23 + iVar20 * 4) = unaff_r11[4];
    uVar19 = unaff_r11[3];
    break;
  case 0x25:
    iVar8 = *(int *)(iVar23 + iVar20 * 4);
    if ((iVar8 < 1) || (iVar20 < iVar8)) {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      *puVar24 = 0;
      uVar19 = unaff_r11[3];
    }
    else {
      *puVar24 = *(uint *)(iVar23 + (iVar20 - iVar8) * 4);
      uVar19 = unaff_r11[3];
    }
    break;
  case 0x26:
    iVar8 = *(int *)(iVar23 + iVar20 * 4);
    if ((0 < iVar8) && (iVar8 <= iVar20)) {
      iVar20 = iVar20 - iVar8;
      uVar5 = *(undefined4 *)(iVar23 + iVar20 * 4);
      func_0x0c4c7d80(iVar23 + iVar20 * 4,iVar23 + iVar20 * 4 + 4,(iVar8 + -1) * 4);
      *(undefined4 *)(unaff_r11[6] + (unaff_r11[7] + 0x3fffffff) * 4) = uVar5;
      uVar19 = unaff_r11[3];
      break;
    }
LAB_0c2a3dc4:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
    goto LAB_0c2a30f8;
  case 0x27:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    uVar14 = uVar19 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar14) ||
       (uVar13 = puVar24[1] & 0xffff, *(ushort *)(unaff_r11 + 0xb) <= uVar13)) goto LAB_0c2a3dc4;
    uVar9 = puVar24[1] & 0xffff;
    uVar19 = uVar19 & 0xffff;
    iVar20 = (*(code *)unaff_r11[0x90])
                       (unaff_r11,
                        *(int *)(unaff_r11[0xd] + uVar9 * 8) -
                        *(int *)(unaff_r11[0x16] + uVar19 * 8),
                        *(int *)(unaff_r11[0xd] + uVar9 * 8 + 4) -
                        *(int *)(unaff_r11[0x16] + uVar19 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar14,iVar20 / 2);
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar13,-(iVar20 / 2));
    uVar19 = unaff_r11[3];
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    goto LAB_0c2a31d2;
  case 0x29:
    uVar14 = *(uint *)(iVar23 + iVar20 * 4);
    uVar19 = (uint)*(ushort *)(unaff_r11 + 0xb);
    if (uVar19 <= (uVar14 & 0xffff)) goto LAB_0c2a3dc4;
    bVar28 = *(short *)((int)unaff_r11 + 0x12e) != 0;
    if (bVar28) {
      uVar19 = 0xf7;
    }
    bVar7 = (byte)uVar19;
    if (bVar28) {
      bVar11 = 0xe7;
    }
    else {
      bVar7 = 0xff;
      bVar11 = 0xef;
    }
    if ((short)unaff_r11[0x4c] == 0) {
      bVar11 = bVar7;
    }
    uVar14 = uVar14 & 0xffff;
    *(byte *)(unaff_r11[0xf] + uVar14) = bVar11 & *(byte *)(unaff_r11[0xf] + uVar14);
    uVar19 = unaff_r11[3];
    break;
  case 0x2a:
    uVar14 = puVar24[1];
    uVar19 = unaff_r11[0x6a] + 1;
    if (uVar14 < uVar19) {
      piVar15 = (int *)unaff_r11[0x66];
      uVar13 = unaff_r11[100];
      if (piVar15 == (int *)0x0) {
        if (uVar19 == uVar13) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc2a4f86);
          (*pcVar1)();
        }
      }
      else {
        if ((uVar19 != uVar13) || (piVar10 = piVar15 + uVar14 * 6, uVar14 != piVar10[3])) {
          for (piVar10 = piVar15; (piVar10 < piVar15 + uVar13 * 6 && (uVar14 != piVar10[3]));
              piVar10 = piVar10 + 6) {
          }
          if (piVar15 + uVar13 * 6 == piVar10) goto LAB_0c2a3dce;
        }
        if ((char)piVar10[4] != '\0') {
          iVar20 = unaff_r11[0x6c];
          if (unaff_r11[0x6d] <= iVar20) goto LAB_0c2a50de;
          if (0 < (int)*puVar24) {
            iVar8 = unaff_r11[0x6e];
            *(int *)(iVar8 + iVar20 * 0x10) = unaff_r11[0x59];
            iVar8 = iVar8 + iVar20 * 0x10;
            *(int *)(iVar8 + 4) = unaff_r11[0x5b] + 1;
            *(uint *)(iVar8 + 8) = *puVar24;
            *(int **)(iVar8 + 0xc) = piVar10;
            unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
            iVar20 = *piVar10;
            if (iVar20 - 1U < 3) {
              iVar8 = unaff_r11[iVar20 * 2 + 0x6e];
              if (iVar8 == 0) {
                unaff_r11[3] = 0x8a;
              }
              else {
                iVar25 = unaff_r11[iVar20 * 2 + 0x6f];
                if (iVar25 < piVar10[1]) {
                  unaff_r11[3] = 0x83;
                }
                else {
                  unaff_r11[0x5b] = piVar10[1];
                  unaff_r11[0x5c] = iVar25;
                  unaff_r11[0x5a] = iVar8;
                  unaff_r11[0x59] = iVar20;
                }
              }
            }
            else {
              unaff_r11[3] = 0x84;
            }
            *(undefined1 *)(unaff_r11 + 0x5f) = 0;
            uVar19 = *puVar24;
            iVar20 = unaff_r11[0x9b];
            unaff_r11[0x9b] = iVar20 + uVar19;
            if ((uint)unaff_r11[0x9c] < iVar20 + uVar19) {
              uVar19 = 0x8b;
              goto LAB_0c2a38dc;
            }
            goto code_r0x0c2a4e44;
          }
          goto LAB_0c2a30f8;
        }
      }
    }
    goto LAB_0c2a3dce;
  case 0x2b:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if ((uVar19 < unaff_r11[0x6a] + 1U) && (piVar15 = (int *)unaff_r11[0x66], piVar15 != (int *)0x0)
       ) {
      if ((unaff_r11[0x6a] + 1U != unaff_r11[100]) ||
         (piVar10 = piVar15 + uVar19 * 6, uVar19 != piVar10[3])) {
        for (piVar10 = piVar15; (piVar10 < piVar15 + unaff_r11[100] * 6 && (uVar19 != piVar10[3]));
            piVar10 = piVar10 + 6) {
        }
        if (piVar15 + unaff_r11[100] * 6 == piVar10) goto LAB_0c2a3dce;
      }
      if ((char)piVar10[4] != '\0') {
        iVar20 = unaff_r11[0x6c];
        if (unaff_r11[0x6d] <= iVar20) goto LAB_0c2a50de;
        iVar8 = unaff_r11[0x6e];
        *(int *)(iVar8 + iVar20 * 0x10) = unaff_r11[0x59];
        iVar8 = iVar8 + iVar20 * 0x10;
        iVar20 = unaff_r11[0x5b];
        *(int **)(iVar8 + 0xc) = piVar10;
        *(int *)(iVar8 + 4) = iVar20 + 1;
        *(undefined4 *)(iVar8 + 8) = 1;
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        iVar8 = *piVar10;
        iVar20 = piVar10[1];
        if (2 < iVar8 - 1U) {
          unaff_r11[3] = 0x84;
          *(undefined1 *)(unaff_r11 + 0x5f) = 0;
          return 0x84;
        }
        if (unaff_r11[iVar8 * 2 + 0x6e] == 0) {
          *(undefined1 *)(unaff_r11 + 0x5f) = 0;
          unaff_r11[3] = 0x8a;
          return 0x8a;
        }
        iVar25 = unaff_r11[iVar8 * 2 + 0x6f];
        if (iVar25 < iVar20) {
          unaff_r11[3] = 0x83;
          *(undefined1 *)(unaff_r11 + 0x5f) = 0;
          return 0x83;
        }
        unaff_r11[0x5a] = unaff_r11[iVar8 * 2 + 0x6e];
        unaff_r11[0x5b] = iVar20;
        unaff_r11[0x5c] = iVar25;
        unaff_r11[0x59] = iVar8;
        uVar19 = unaff_r11[3];
        *(undefined1 *)(unaff_r11 + 0x5f) = 0;
        goto LAB_0c2a397e;
      }
    }
LAB_0c2a3dce:
    uVar19 = 0x86;
    goto LAB_0c2a38dc;
  case 0x2c:
    if (unaff_r11[0x59] == 3) {
code_r0x0c2a4bfc:
      uVar19 = 0x9c;
      goto LAB_0c2a38dc;
    }
    piVar15 = (int *)unaff_r11[0x66];
    uVar14 = *puVar24;
    uVar19 = unaff_r11[100];
    if (piVar15 == (int *)0x0) {
code_r0x0c2a4f36:
      if (uVar19 < (uint)unaff_r11[0x65]) {
        unaff_r11[100] = uVar19 + 1;
        goto code_r0x0c2a39cc;
      }
    }
    else {
      piVar10 = piVar15 + uVar19 * 6;
      for (; (piVar15 < piVar10 && (piVar15[3] != uVar14)); piVar15 = piVar15 + 6) {
      }
      if (piVar10 == piVar15) goto code_r0x0c2a4f36;
code_r0x0c2a39cc:
      if (uVar14 < 0x10000) {
        *piVar15 = unaff_r11[0x59];
        piVar15[3] = uVar14;
        iVar20 = unaff_r11[0x5b];
        *(undefined2 *)(piVar15 + 4) = 1;
        piVar15[1] = iVar20 + 1;
        piVar15[5] = 0;
        if ((uint)unaff_r11[0x6a] < uVar14) {
          unaff_r11[0x6a] = uVar14;
        }
        while (iVar20 = FUN_0c29b358(unaff_r11), iVar20 == 0) {
          cVar2 = (char)unaff_r11[0x5d];
          if (cVar2 == '-') goto code_r0x0c2a4bee;
          if ((cVar2 == -0x77) || (cVar2 == ',')) goto code_r0x0c2a3a12;
        }
        goto LAB_0c2a3550;
      }
    }
    uVar19 = 0x8c;
    goto LAB_0c2a38dc;
  case 0x2d:
    if (unaff_r11[0x6c] < 1) {
      uVar19 = 0x88;
      goto LAB_0c2a38dc;
    }
    iVar20 = unaff_r11[0x6e];
    iVar8 = unaff_r11[0x6c] + -1;
    unaff_r11[0x6c] = iVar8;
    iVar25 = iVar20 + iVar8 * 0x10;
    *(int *)(iVar25 + 8) = *(int *)(iVar25 + 8) + -1;
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    if (*(int *)(iVar25 + 8) < 1) {
      iVar20 = *(int *)(iVar20 + iVar8 * 0x10);
      if (2 < iVar20 - 1U) goto code_r0x0c2a38da;
      iVar8 = unaff_r11[iVar20 * 2 + 0x6e];
      if (iVar8 == 0) {
        uVar19 = 0x8a;
        goto LAB_0c2a38dc;
      }
      iVar23 = unaff_r11[iVar20 * 2 + 0x6f];
      if (iVar23 < *(int *)(iVar25 + 4)) goto code_r0x0c2a3d16;
      unaff_r11[0x5b] = *(int *)(iVar25 + 4);
      unaff_r11[0x5c] = iVar23;
      unaff_r11[0x5a] = iVar8;
      unaff_r11[0x59] = iVar20;
code_r0x0c2a4e44:
      uVar19 = unaff_r11[3];
    }
    else {
      uVar19 = unaff_r11[3];
      unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
      unaff_r11[0x5b] = *(int *)(*(int *)(iVar25 + 0xc) + 4);
    }
LAB_0c2a397e:
    if (uVar19 == 0) goto code_r0x0c2a3984;
    goto LAB_0c2a31e2;
  case 0x2e:
  case 0x2f:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    uVar14 = uVar19 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0xb) <= uVar14) goto LAB_0c2a3dc4;
    if ((param_3 & 1) == 0) {
      iVar20 = 0;
    }
    else {
      uVar19 = uVar19 & 0xffff;
      iVar8 = (*(code *)unaff_r11[0x90])
                        (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar19 * 8),
                         *(undefined4 *)(unaff_r11[0xd] + uVar19 * 8 + 4));
      iVar20 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar8,3);
      iVar20 = iVar20 - iVar8;
    }
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar14,iVar20);
    uVar19 = unaff_r11[3];
    unaff_r11[0x48] = uVar14 | uVar14 << 0x10;
    break;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if (((char)unaff_r11[0x9a] == '\0') || (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
        iVar20 = (int)*(short *)((int)unaff_r11 + 0x9a);
        if ((int)(param_3 << 0x1f) < 0) {
          *(undefined1 *)(unaff_r11 + 0x9a) = 1;
          if (iVar20 != 0) goto code_r0x0c2a4de8;
        }
        else {
          *(undefined1 *)((int)unaff_r11 + 0x269) = 1;
          if (iVar20 != 0) goto code_r0x0c2a3684;
        }
      }
    }
    else {
      iVar20 = (int)*(short *)((int)unaff_r11 + 0x9a);
      if (iVar20 != 0) {
        if (-1 < (int)(param_3 << 0x1f)) {
code_r0x0c2a3684:
          bVar7 = 0x10;
          iVar25 = unaff_r11[0x28];
          iVar8 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar25 + 4;
          *(int *)(unaff_r7 + 0x30) = iVar25 + 4;
          iVar25 = unaff_r11[0x29];
          iVar8 = iVar8 + 4;
          *(int *)(unaff_r7 + 0x2c) = iVar8;
          iVar25 = iVar25 + 4;
          goto code_r0x0c2a369e;
        }
code_r0x0c2a4de8:
        iVar25 = unaff_r11[0x28];
        iVar8 = unaff_r11[0x27];
        *(int *)(unaff_r7 + 0xc) = iVar25;
        *(int *)(unaff_r7 + 0x30) = iVar25;
        bVar7 = 8;
        iVar25 = unaff_r11[0x29];
        *(int *)(unaff_r7 + 0x2c) = iVar8;
code_r0x0c2a369e:
        *(int *)(unaff_r7 + 0x34) = iVar25;
        iVar25 = 0;
        uVar14 = (uint)*(ushort *)(unaff_r11 + 0x26);
        *(int *)(unaff_r7 + 4) = iVar8;
        *(uint *)(unaff_r7 + 8) = unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        *(uint *)(unaff_r7 + 0x18) = uVar14;
        uVar19 = 0;
        do {
          uVar13 = (uint)*(ushort *)(unaff_r11[0x2b] + iVar25 * 2) -
                   (uint)*(ushort *)(unaff_r11 + 0x2c);
          if (uVar14 <= uVar13) {
            uVar13 = uVar14 - 1;
          }
          uVar9 = uVar19;
          if (uVar19 <= uVar13) {
            iVar8 = unaff_r11[0x2a];
            pbVar16 = (byte *)((uVar19 - 1) + iVar8);
code_r0x0c2a36e6:
            pbVar16 = pbVar16 + 1;
            if ((bVar7 & *pbVar16) == 0) goto code_r0x0c2a36de;
            if (uVar9 <= uVar13) {
              uVar27 = uVar9 + 1;
              uVar14 = uVar27;
              if (uVar13 < uVar27) goto code_r0x0c2a4e54;
              *(uint *)(unaff_r7 + 0x14) = uVar9;
              uVar21 = *(uint *)(unaff_r7 + 0x18);
              *(uint *)(unaff_r7 + 0x10) = uVar27;
              while( true ) {
                uVar18 = uVar9;
                if (((((bVar7 & *(byte *)(iVar8 + uVar14)) != 0) &&
                     (uVar18 = uVar14, uVar9 + 1 <= uVar14 - 1)) && (uVar9 < uVar21)) &&
                   (uVar14 < uVar21)) {
                  FUN_0c29dc58(unaff_r7 + 0x2c);
                }
                uVar14 = uVar14 + 1;
                if (uVar13 < uVar14) break;
                iVar8 = unaff_r11[0x2a];
                uVar9 = uVar18;
              }
              uVar27 = *(uint *)(unaff_r7 + 0x10);
              uVar9 = *(uint *)(unaff_r7 + 0x14);
              if (uVar18 == uVar9) {
code_r0x0c2a4e54:
                iVar20 = *(int *)(*(int *)(unaff_r7 + 0xc) + uVar9 * 8) -
                         *(int *)(*(int *)(unaff_r7 + 4) + uVar9 * 8);
                if (iVar20 != 0) {
                  if (uVar19 < uVar9) {
                    iVar8 = *(int *)(unaff_r7 + 0xc);
                    do {
                      *(int *)(iVar8 + uVar19 * 8) = *(int *)(iVar8 + uVar19 * 8) + iVar20;
                      uVar19 = uVar19 + 1;
                    } while (uVar19 != uVar9);
                  }
                  if (uVar27 <= uVar13) {
                    iVar8 = *(int *)(unaff_r7 + 0xc);
                    do {
                      *(int *)(iVar8 + uVar27 * 8) = *(int *)(iVar8 + uVar27 * 8) + iVar20;
                      uVar27 = uVar27 + 1;
                    } while (uVar27 <= uVar13);
                  }
                }
              }
              else {
                uVar27 = uVar18 + 1 & 0xffff;
                if (uVar27 <= uVar13) {
                  if ((*(uint *)(unaff_r7 + 0x18) <= uVar18) ||
                     (*(uint *)(unaff_r7 + 0x18) <= uVar9)) goto code_r0x0c2a4a18;
                  *(uint *)(unaff_r7 + 0x14) = uVar18;
                  FUN_0c29dc58(unaff_r7 + 0x2c,uVar27,uVar13);
                  uVar18 = *(uint *)(unaff_r7 + 0x14);
                }
                if (((uVar9 != 0) && (uVar19 <= uVar9 - 1)) &&
                   ((uVar18 < *(uint *)(unaff_r7 + 0x18) && (uVar9 < *(uint *)(unaff_r7 + 0x18)))))
                {
                  FUN_0c29dc58(unaff_r7 + 0x2c,uVar19);
                }
              }
code_r0x0c2a4a18:
              iVar20 = (int)*(short *)((int)unaff_r11 + 0x9a);
              uVar9 = uVar14;
            }
          }
code_r0x0c2a4928:
          iVar8 = *(int *)(unaff_r7 + 0x1c) + 1;
          *(int *)(unaff_r7 + 0x1c) = iVar8;
          iVar25 = (int)(short)iVar8;
          if (iVar20 <= iVar25) goto code_r0x0c2a4b8e;
          uVar14 = (uint)*(ushort *)(unaff_r11 + 0x26);
          uVar19 = uVar9;
        } while( true );
      }
    }
    goto LAB_0c2a30f8;
  case 0x32:
  case 0x33:
    if (unaff_r11[4] < unaff_r11[0x4d]) {
code_r0x0c2a4a20:
      uVar19 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar19 != 0) {
        uVar19 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    else {
      iVar20 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar20 != 0) goto LAB_0c2a3550;
      iVar8 = unaff_r11[0x4d];
      iVar20 = unaff_r11[7];
      while (0 < iVar8) {
        iVar20 = iVar20 + -1;
        unaff_r11[7] = iVar20;
        uVar22 = *(ushort *)(unaff_r11[6] + iVar20 * 4);
        if (uVar22 < *(ushort *)(unaff_r11 + 0x1d)) {
          unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar22,*(undefined4 *)(unaff_r7 + 0x24),
                                          *(undefined4 *)(unaff_r7 + 0x28));
          iVar8 = unaff_r11[0x4d];
          iVar20 = unaff_r11[7];
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
          unaff_r11[3] = 0x86;
          return 0x86;
        }
        iVar8 = iVar8 + -1;
        unaff_r11[0x4d] = iVar8;
      }
code_r0x0c2a4b68:
      uVar19 = unaff_r11[3];
    }
    goto code_r0x0c2a4a2c;
  case 0x34:
  case 0x35:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if ((short)unaff_r11[0x58] == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = (uint)*(ushort *)((int)unaff_r11 + 0x76);
    }
    if ((uVar19 & 0xffff) < uVar14) {
      iVar20 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar20 == 0) {
        iVar20 = (int)(short)uVar19;
        if (iVar20 == 0) {
          uVar19 = 0;
        }
        else {
          uVar19 = (1 - (uint)*(ushort *)(unaff_r11 + 0x23)) +
                   (uint)*(ushort *)(unaff_r11[0x22] + (iVar20 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)unaff_r11[0x58] == 0) {
          uVar22 = *(ushort *)(unaff_r11 + 0x1d);
        }
        else {
          uVar22 = (1 - (short)unaff_r11[0x23]) + *(short *)(unaff_r11[0x22] + iVar20 * 2);
        }
        if (uVar19 < uVar22) {
          iVar20 = *(int *)(unaff_r7 + 0x3c);
          do {
            uVar29 = CONCAT44(uVar19,unaff_r11);
            if ((unaff_r11[0x1f] != iVar20) || (*(ushort *)(unaff_r7 + 0x22) != uVar19)) {
              uVar29 = FUN_0c29d120(unaff_r11,uVar19,*(undefined4 *)(unaff_r7 + 0x24),
                                    *(undefined4 *)(unaff_r7 + 0x28));
            }
            unaff_r11 = (int *)uVar29;
            uVar19 = (int)((ulonglong)uVar29 >> 0x20) + 1U & 0xffff;
          } while (uVar19 != uVar22);
        }
      }
      goto LAB_0c2a3550;
    }
code_r0x0c2a3806:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3810;
    goto LAB_0c2a3044;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(iVar23 + iVar20 * 4)) goto code_r0x0c2a3806;
    iVar20 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar20 == 0) {
      if ((short)unaff_r11[0x58] == 0) {
        uVar22 = *(ushort *)(unaff_r11 + 0x1d);
      }
      else {
        if (((short)unaff_r11[0x58] != 1) || (*(short *)((int)unaff_r11 + 0x76) < 1))
        goto LAB_0c2a3550;
        uVar22 = *(short *)(unaff_r11[0x22] + (*(short *)((int)unaff_r11 + 0x76) + 0x7fffffff) * 2)
                 + 1;
      }
      if (uVar22 != 0) {
        uVar19 = 0;
        iVar20 = *(int *)(unaff_r7 + 0x3c);
        do {
          if ((unaff_r11[0x1f] != iVar20) ||
             ((uint)*(ushort *)(unaff_r7 + 0x22) != (uVar19 & 0xffff))) {
            unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar19 & 0xffff,
                                            *(undefined4 *)(unaff_r7 + 0x24),
                                            *(undefined4 *)(unaff_r7 + 0x28));
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 != uVar22);
      }
    }
LAB_0c2a3550:
    uVar19 = unaff_r11[3];
    break;
  case 0x38:
    if (((short)unaff_r11[0x57] == 0) || (*(short *)((int)unaff_r11 + 0x15e) == 0)) {
      bVar28 = true;
    }
    else {
      bVar28 = (short)unaff_r11[0x58] == 0;
    }
    iVar8 = unaff_r11[0x4d];
    if (unaff_r11[4] <= iVar8) goto code_r0x0c2a4a20;
    uVar19 = *puVar24;
    lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)(int)uVar19;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    *(uint *)(unaff_r7 + 0x1c) = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)(int)uVar19;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    uVar19 = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    if (0 < iVar8) {
      *(uint *)(unaff_r7 + 0x18) = unaff_r5;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
      while( true ) {
        iVar20 = iVar20 + -1;
        unaff_r11[7] = iVar20;
        uVar13 = *(uint *)(iVar23 + iVar20 * 4);
        uVar14 = uVar13 & 0xffff;
        if (uVar14 < *(ushort *)(unaff_r11 + 0x1d)) {
          if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
             (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
            if ((bVar28) ||
               ((((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')) &&
                ((((char)unaff_r11[0x8d] != '\0' && ((short)unaff_r11[0x4c] != 0)) ||
                 ((int)((uint)*(byte *)(unaff_r11[0x21] + (uVar13 & 0xffff)) << 0x1b) < 0)))))) {
              unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar14,0,uVar19);
              iVar8 = unaff_r11[0x4d];
              iVar20 = unaff_r11[7];
            }
          }
          else {
            unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar14,uVar5,uVar19);
            iVar8 = unaff_r11[0x4d];
            iVar20 = unaff_r11[7];
          }
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        iVar8 = iVar8 + -1;
        unaff_r11[0x4d] = iVar8;
        if (iVar8 < 1) break;
        iVar23 = unaff_r11[6];
      }
      unaff_r5 = *(uint *)(unaff_r7 + 0x18);
      uVar19 = unaff_r11[3];
      goto code_r0x0c2a4a2c;
    }
    goto code_r0x0c2a4cfa;
  case 0x39:
    FUN_0c29e078(unaff_r11);
    uVar19 = unaff_r11[3];
    break;
  case 0x3a:
  case 0x3b:
    uVar14 = *(uint *)(iVar23 + iVar20 * 4);
    uVar19 = uVar14 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar19) ||
       (uVar13 = (uint)*(ushort *)(unaff_r11 + 0x48), *(ushort *)(unaff_r11 + 0xb) <= uVar13))
    goto LAB_0c2a3dc4;
    *(uint *)(unaff_r7 + 0x18) = uVar14 & 0xffff;
    iVar20 = (uVar14 & 0xffff) * 8;
    if (*(short *)((int)unaff_r11 + 0x15e) == 0) {
      iVar8 = unaff_r11[0x15];
      puVar12 = (undefined4 *)(unaff_r11[0xc] + uVar13 * 8);
      uVar5 = puVar12[1];
      *(undefined4 *)(iVar8 + iVar20) = *puVar12;
      ((undefined4 *)(iVar8 + iVar20))[1] = uVar5;
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
      (*(code *)unaff_r11[0x94])(unaff_r11,unaff_r11 + 0x12,uVar19,puVar24[1]);
      iVar8 = unaff_r11[0x16];
      uVar5 = ((undefined4 *)(unaff_r11[0x15] + iVar20))[1];
      *(undefined4 *)(iVar8 + iVar20) = *(undefined4 *)(unaff_r11[0x15] + iVar20);
      ((undefined4 *)(iVar8 + iVar20))[1] = uVar5;
      uVar13 = (uint)*(ushort *)(unaff_r11 + 0x48);
    }
    else {
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
    }
    iVar20 = (*(code *)unaff_r11[0x90])
                       (unaff_r11,
                        *(int *)(unaff_r11[0x16] + *(int *)(unaff_r7 + 0x18) * 8) -
                        *(int *)(unaff_r11[0xd] + uVar13 * 8),
                        *(int *)(iVar20 + unaff_r11[0x16] + 4) -
                        *(int *)(unaff_r11[0xd] + uVar13 * 8 + 4));
    (*(code *)unaff_r11[0x93])
              (unaff_r11,*(undefined4 *)(unaff_r7 + 0x1c),uVar19,puVar24[1] - iVar20);
    *(short *)(unaff_r11 + 0x49) = (short)uVar14;
    *(short *)((int)unaff_r11 + 0x122) = (short)unaff_r11[0x48];
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f)) goto LAB_0c2a3550;
    uVar19 = unaff_r11[3];
    *(short *)(unaff_r11 + 0x48) = (short)uVar14;
    break;
  case 0x3c:
    iVar8 = unaff_r11[0x4d];
    if ((unaff_r11[4] < iVar8) || (*(ushort *)(unaff_r11 + 0xb) <= *(ushort *)(unaff_r11 + 0x48)))
    goto code_r0x0c2a4a20;
    if (0 < iVar8) {
      while( true ) {
        iVar20 = iVar20 + -1;
        unaff_r11[7] = iVar20;
        uVar19 = *(uint *)(iVar23 + iVar20 * 4);
        uVar14 = uVar19 & 0xffff;
        if (uVar14 < *(ushort *)(unaff_r11 + 0x14)) {
          uVar19 = uVar19 & 0xffff;
          iVar20 = (*(code *)unaff_r11[0x90])
                             (unaff_r11,
                              *(int *)(unaff_r11[0x16] + uVar19 * 8) -
                              *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8),
                              *(int *)(unaff_r11[0x16] + uVar19 * 8 + 4) -
                              *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8 + 4)
                             );
          (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar14,-iVar20);
          iVar8 = unaff_r11[0x4d];
          iVar20 = unaff_r11[7];
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        iVar8 = iVar8 + -1;
        unaff_r11[0x4d] = iVar8;
        if (iVar8 < 1) break;
        iVar23 = unaff_r11[6];
      }
      goto code_r0x0c2a4b68;
    }
    goto code_r0x0c2a4cfa;
  case 0x3d:
    unaff_r11[0x4f] = 2;
    unaff_r11[0x8f] = (int)&UNK_0c35b0e9;
    goto LAB_0c2a30f8;
  case 0x3e:
  case 0x3f:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    uVar14 = uVar19 & 0xffff;
    if ((uVar14 < *(ushort *)(unaff_r11 + 0xb)) && (puVar24[1] < (uint)unaff_r11[0x60])) {
      iVar20 = (*(code *)unaff_r11[0x96])(unaff_r11);
      uVar19 = uVar19 & 0xffff;
      iVar8 = uVar19 * 8;
      if ((short)unaff_r11[0x57] == 0) {
        lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)iVar20;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + uVar19 * 8) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)iVar20;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + iVar8 + 4) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        iVar25 = unaff_r11[0xd];
        uVar5 = ((undefined4 *)(unaff_r11[0xc] + iVar8))[1];
        *(undefined4 *)(iVar25 + iVar8) = *(undefined4 *)(unaff_r11[0xc] + iVar8);
        ((undefined4 *)(iVar25 + iVar8))[1] = uVar5;
      }
      iVar8 = (*(code *)unaff_r11[0x90])
                        (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar19 * 8),
                         *(undefined4 *)(iVar8 + unaff_r11[0xd] + 4));
      if ((int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f) < 0) {
        iVar25 = iVar20 - iVar8;
        if (iVar25 < 0) {
          iVar25 = iVar8 - iVar20;
        }
        iVar23 = iVar8;
        if (iVar25 <= unaff_r11[0x51]) {
          iVar23 = iVar20;
        }
        iVar20 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar23,3);
      }
      (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar14,iVar20 - iVar8);
      uVar19 = unaff_r11[3];
    }
    else {
      uVar19 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar19 != 0) {
        uVar19 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    unaff_r11[0x48] = uVar14 | uVar14 << 0x10;
    break;
  case 0x40:
    uVar19 = (iVar8 + 1) - unaff_r11[4];
    uVar14 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
    if (uVar19 <= uVar14) {
LAB_0c2a50de:
      uVar19 = 0x82;
      goto LAB_0c2a38dc;
    }
    if (uVar14 == 0) {
      uVar19 = 0;
    }
    else {
      if (uVar14 != 1) {
        uVar19 = 2;
      }
      *puVar24 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2);
      if (uVar14 != 1) {
        do {
          iVar20 = unaff_r11[0x5a] + uVar19;
          uVar19 = uVar19 + 1;
          puVar24 = puVar24 + 1;
          *puVar24 = (uint)*(byte *)(iVar20 + unaff_r11[0x5b] + 1);
        } while ((uVar19 & 0xffff) <= uVar14);
      }
      iVar25 = unaff_r11[8];
      uVar19 = unaff_r11[3];
    }
    unaff_r11[8] = uVar14 + iVar25;
    break;
  case 0x41:
    iVar23 = unaff_r11[0x5b];
    iVar20 = unaff_r11[0x5a] + iVar23;
    bVar7 = *(byte *)(iVar20 + 1);
    uVar14 = (uint)bVar7;
    if ((uint)((iVar8 + 1) - unaff_r11[4]) <= uVar14) goto LAB_0c2a50de;
    unaff_r11[0x5b] = iVar23 + 2;
    if (uVar14 != 0) {
      unaff_r11[0x5b] = iVar23 + 4;
      *puVar24 = (int)(short)((ushort)*(byte *)(iVar20 + 3) +
                             (ushort)*(byte *)(unaff_r11[0x5a] + iVar23 + 2) * 0x100);
      if (uVar14 != 1) {
        puVar6 = puVar24 + (uVar14 - 1 & 0xffff);
        do {
          iVar20 = unaff_r11[0x5b];
          unaff_r11[0x5b] = iVar20 + 2;
          puVar24 = puVar24 + 1;
          *puVar24 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar20 + 1) +
                                 (ushort)*(byte *)(unaff_r11[0x5a] + iVar20) * 0x100);
        } while (puVar24 != puVar6);
      }
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      uVar19 = unaff_r11[3];
      unaff_r11[8] = unaff_r11[8] + uVar14;
      goto LAB_0c2a397e;
    }
    *(byte *)(unaff_r11 + 0x5f) = bVar7;
    unaff_r11[8] = iVar25;
code_r0x0c2a3984:
    unaff_r11[4] = unaff_r11[8];
    goto LAB_0c2a3054;
  case 0x42:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar19) goto LAB_0c2a3dc4;
    *(uint *)(unaff_r11[0x77] + uVar19 * 4) = puVar24[1];
    uVar19 = unaff_r11[3];
    break;
  case 0x43:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if (uVar19 < *(ushort *)(unaff_r11 + 0x76)) {
      *puVar24 = *(uint *)(unaff_r11[0x77] + uVar19 * 4);
      uVar19 = unaff_r11[3];
      break;
    }
code_r0x0c2a3036:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
    *puVar24 = 0;
    goto LAB_0c2a3044;
  case 0x44:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if ((uint)unaff_r11[0x60] <= uVar19) goto LAB_0c2a3dc4;
    (*(code *)unaff_r11[0x97])(unaff_r11,uVar19,puVar24[1]);
    uVar19 = unaff_r11[3];
    break;
  case 0x45:
    if ((uint)unaff_r11[0x60] <= *(uint *)(iVar23 + iVar20 * 4)) goto code_r0x0c2a3036;
    uVar19 = (*(code *)unaff_r11[0x96])(unaff_r11);
    *puVar24 = uVar19;
    uVar19 = unaff_r11[3];
    break;
  case 0x46:
  case 0x47:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if (uVar19 < *(ushort *)(unaff_r11 + 0x1d)) {
      if ((int)(param_3 << 0x1f) < 0) {
        uVar19 = (*(code *)unaff_r11[0x91])
                           (unaff_r11,*(undefined4 *)(unaff_r11[0x1e] + uVar19 * 8),
                            *(undefined4 *)(uVar19 * 8 + unaff_r11[0x1e] + 4));
      }
      else {
        uVar19 = (*(code *)unaff_r11[0x90])
                           (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar19 * 8),
                            *(undefined4 *)(uVar19 * 8 + unaff_r11[0x1f] + 4));
      }
    }
    else {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      uVar19 = 0;
    }
    goto code_r0x0c2a3898;
  case 0x48:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    uVar14 = uVar19 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0x1d) <= uVar14) goto LAB_0c2a3dc4;
    uVar19 = uVar19 & 0xffff;
    iVar20 = (*(code *)unaff_r11[0x90])
                       (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar19 * 8),
                        *(undefined4 *)(unaff_r11[0x1f] + uVar19 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x1b,uVar14,puVar24[1] - iVar20);
    if ((short)unaff_r11[0x58] != 0) goto LAB_0c2a3550;
    puVar17 = (undefined4 *)(unaff_r11[0x1e] + uVar19 * 8);
    puVar12 = (undefined4 *)(unaff_r11[0x1f] + uVar19 * 8);
    uVar5 = puVar12[1];
    *puVar17 = *puVar12;
    puVar17[1] = uVar5;
    uVar19 = unaff_r11[3];
    break;
  case 0x49:
  case 0x4a:
    FUN_0c29e668(unaff_r11,puVar24);
    uVar19 = unaff_r11[3];
    break;
  case 0x4b:
    uVar5 = (*(code *)unaff_r11[0x95])(unaff_r11);
    *(undefined4 *)(iVar23 + iVar20 * 4) = uVar5;
    uVar19 = unaff_r11[3];
    break;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x23) {
      uVar19 = (*(code *)unaff_r11[0x95])(unaff_r11);
      *puVar24 = uVar19;
      uVar19 = unaff_r11[3];
    }
    else {
      *puVar24 = unaff_r11[0x36];
      uVar19 = unaff_r11[3];
    }
    break;
  case 0x4d:
    *(undefined1 *)(unaff_r11 + 0x50) = 1;
    goto LAB_0c2a30f8;
  case 0x4e:
    *(undefined1 *)(unaff_r11 + 0x50) = 0;
    goto LAB_0c2a30f8;
  case 0x4f:
    uVar19 = 0x87;
    goto LAB_0c2a38dc;
  case 0x50:
    *(uint *)(iVar23 + iVar20 * 4) = (uint)(*(int *)(iVar23 + iVar20 * 4) < (int)puVar24[1]);
    uVar19 = unaff_r11[3];
    break;
  case 0x51:
    *(uint *)(iVar23 + iVar20 * 4) = (uint)(*(int *)(iVar23 + iVar20 * 4) <= (int)puVar24[1]);
    uVar19 = unaff_r11[3];
    break;
  case 0x52:
    *(uint *)(iVar23 + iVar20 * 4) = (uint)((int)puVar24[1] < *(int *)(iVar23 + iVar20 * 4));
    uVar19 = unaff_r11[3];
    break;
  case 0x53:
    *(uint *)(iVar23 + iVar20 * 4) = (uint)((int)puVar24[1] <= *(int *)(iVar23 + iVar20 * 4));
    uVar19 = unaff_r11[3];
    break;
  case 0x54:
    *(uint *)(iVar23 + iVar20 * 4) = (uint)(*(uint *)(iVar23 + iVar20 * 4) == puVar24[1]);
    uVar19 = unaff_r11[3];
    break;
  case 0x55:
    iVar8 = *(int *)(iVar23 + iVar20 * 4) - puVar24[1];
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    *(int *)(iVar23 + iVar20 * 4) = iVar8;
    uVar19 = unaff_r11[3];
    break;
  case 0x56:
    uVar19 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar23 + iVar20 * 4),3);
    *(uint *)(iVar23 + iVar20 * 4) = (uint)((uVar19 & 0x7f) == 0x40);
    uVar19 = unaff_r11[3];
    break;
  case 0x57:
    uVar19 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar23 + iVar20 * 4),3);
    *(uint *)(iVar23 + iVar20 * 4) = (uint)((uVar19 & 0x7f) == 0);
    uVar19 = unaff_r11[3];
    break;
  case 0x58:
    if (*(int *)(iVar23 + iVar20 * 4) == 0) {
      iVar20 = unaff_r11[0x5c];
      iVar8 = unaff_r11[0x5e] + unaff_r11[0x5b];
      unaff_r11[0x5b] = iVar8;
      if (iVar8 < iVar20) {
        iVar25 = 1;
        do {
          bVar7 = *(byte *)(unaff_r11[0x5a] + iVar8);
          uVar19 = (uint)bVar7;
          *(byte *)(unaff_r11 + 0x5d) = bVar7;
          cVar2 = *(char *)(uVar19 + 0x2ccfc428);
          iVar23 = (int)cVar2;
          unaff_r11[0x5e] = iVar23;
          if (iVar23 < 0) {
            if (iVar20 <= iVar8 + 1) break;
            iVar23 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar8 + 1) *
                         (int)(short)cVar2;
            unaff_r11[0x5e] = iVar23;
          }
          if (iVar20 < iVar8 + iVar23) break;
          if (uVar19 == 0x58) {
            iVar25 = iVar25 + 1;
          }
          else if (uVar19 == 0x59) {
            iVar25 = iVar25 + -1;
            if (iVar25 == 0) goto LAB_0c2a3044;
          }
          else if ((uVar19 == 0x1b) && (iVar25 == 1)) goto LAB_0c2a3044;
          iVar8 = iVar8 + iVar23;
          unaff_r11[0x5b] = iVar8;
          if (iVar20 <= iVar8) break;
        } while( true );
      }
code_r0x0c2a3d16:
      uVar19 = 0x83;
      goto LAB_0c2a38dc;
    }
    goto LAB_0c2a30f8;
  case 0x5a:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if (uVar19 != 0) {
code_r0x0c2a3c74:
      uVar19 = puVar24[1];
      if (uVar19 != 0) {
        uVar19 = 1;
      }
    }
    goto code_r0x0c2a32b4;
  case 0x5b:
    if (*(int *)(iVar23 + iVar20 * 4) == 0) goto code_r0x0c2a3c74;
    uVar19 = 1;
    goto code_r0x0c2a32b4;
  case 0x5c:
    *(uint *)(iVar23 + iVar20 * 4) = (uint)(*(int *)(iVar23 + iVar20 * 4) == 0);
    uVar19 = unaff_r11[3];
    break;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c29df60(unaff_r11,puVar24);
    uVar19 = unaff_r11[3];
    break;
  case 0x5e:
    *(short *)(unaff_r11 + 0x54) = (short)*(undefined4 *)(iVar23 + iVar20 * 4);
    goto LAB_0c2a30f8;
  case 0x5f:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if (6 < uVar19) goto code_r0x0c2a38da;
    *(short *)((int)unaff_r11 + 0x152) = (short)uVar19;
    goto LAB_0c2a30f8;
  case 0x60:
    *(uint *)(iVar23 + iVar20 * 4) = *(int *)(iVar23 + iVar20 * 4) + puVar24[1];
    uVar19 = unaff_r11[3];
    break;
  case 0x61:
    *(uint *)(iVar23 + iVar20 * 4) = *(int *)(iVar23 + iVar20 * 4) - puVar24[1];
    uVar19 = unaff_r11[3];
    break;
  case 0x62:
    if (puVar24[1] == 0) {
      uVar19 = 0x85;
      goto LAB_0c2a38dc;
    }
    uVar19 = FUN_0c27d7f4(*puVar24,0x40);
code_r0x0c2a3898:
    *puVar24 = uVar19;
    uVar19 = unaff_r11[3];
    break;
  case 99:
    uVar5 = pmu_rtc_calendar_data_valid_check(*(undefined4 *)(iVar23 + iVar20 * 4),puVar24[1],0x40);
    *(undefined4 *)(iVar23 + iVar20 * 4) = uVar5;
    uVar19 = unaff_r11[3];
    break;
  case 100:
    iVar20 = *(int *)(iVar23 + iVar20 * 4);
    if (iVar20 < 0) {
      uVar19 = -iVar20;
      goto code_r0x0c2a32b4;
    }
    goto LAB_0c2a30f8;
  case 0x65:
    *(int *)(iVar23 + iVar20 * 4) = -*(int *)(iVar23 + iVar20 * 4);
    uVar19 = unaff_r11[3];
    break;
  case 0x66:
    *(uint *)(iVar23 + iVar20 * 4) = *(uint *)(iVar23 + iVar20 * 4) & 0xffffffc0;
    uVar19 = unaff_r11[3];
    break;
  case 0x67:
    *(uint *)(iVar23 + iVar20 * 4) = *(int *)(iVar23 + iVar20 * 4) + 0x3fU & 0xffffffc0;
    uVar19 = unaff_r11[3];
    break;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar5 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar23 + iVar20 * 4),param_3 & 3);
    *(undefined4 *)(iVar23 + iVar20 * 4) = uVar5;
    uVar19 = unaff_r11[3];
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar20 = *(int *)(iVar23 + iVar20 * 4);
    if (iVar20 < 0) {
      uVar19 = iVar20 - unaff_r11[(param_3 & 3) + 0x43];
      uVar19 = uVar19 & (int)uVar19 >> 0x1f;
    }
    else {
      uVar19 = iVar20 + unaff_r11[(param_3 & 3) + 0x43];
      uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
    }
    goto code_r0x0c2a32b4;
  case 0x70:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if ((uint)unaff_r11[0x60] <= uVar19) goto LAB_0c2a3dc4;
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)(int)puVar24[1] +
            (ulonglong)
            ((int)((longlong)unaff_r11[0x42] * (longlong)(int)puVar24[1] >> 0x3f) + 0x8000);
    *(uint *)(unaff_r11[0x61] + uVar19 * 4) =
         (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    uVar19 = unaff_r11[3];
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar8 = (*(code *)unaff_r11[0x95])(unaff_r11);
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if (uVar19 == 0) {
      iVar20 = unaff_r11[7];
    }
    else {
      uVar14 = 1;
      iVar25 = unaff_r11[7];
      do {
        if (iVar25 < 2) {
          if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
            uVar19 = unaff_r11[3];
          }
          else {
            uVar19 = 0x81;
            unaff_r11[3] = 0x81;
          }
          iVar20 = 0;
          unaff_r11[7] = 0;
          goto LAB_0c2a332c;
        }
        iVar20 = iVar25 + -2;
        unaff_r11[7] = iVar20;
        uVar9 = *(uint *)(unaff_r11[6] + (iVar25 + -1) * 4);
        uVar13 = *(uint *)(unaff_r11[6] + iVar20 * 4);
        if (uVar9 < (uint)unaff_r11[0x60]) {
          uVar27 = (uVar13 << 0x18) >> 0x1c;
          if ((char)unaff_r11[0x5d] == 't') {
            uVar27 = uVar27 + 0x10;
          }
          else if ((char)unaff_r11[0x5d] == 'u') {
            uVar27 = uVar27 + 0x20;
          }
          if (iVar8 == *(ushort *)(unaff_r11 + 0x54) + uVar27) {
            uVar13 = uVar13 & 0xf;
            iVar20 = uVar13 - 8;
            if (-1 < iVar20) {
              iVar20 = uVar13 - 7;
            }
            (*(code *)unaff_r11[0x98])
                      (unaff_r11,uVar9,iVar20 << (6 - *(ushort *)((int)unaff_r11 + 0x152) & 0xff));
            iVar20 = unaff_r11[7];
          }
        }
        else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
        uVar14 = uVar14 + 1;
        iVar25 = iVar20;
      } while (uVar14 <= uVar19);
    }
    uVar19 = unaff_r11[3];
LAB_0c2a332c:
    unaff_r11[8] = iVar20;
    break;
  case 0x76:
    FUN_0c29e7fc(unaff_r11,0x4000,*(undefined4 *)(iVar23 + iVar20 * 4));
    unaff_r11[0x4f] = 6;
    unaff_r11[0x8f] = (int)&UNK_0c35b125;
    goto LAB_0c2a30f8;
  case 0x77:
    FUN_0c29e7fc(unaff_r11,0x2d41,*(undefined4 *)(iVar23 + iVar20 * 4));
    unaff_r11[0x4f] = 7;
    unaff_r11[0x8f] = (int)&UNK_0c35b171;
    goto LAB_0c2a30f8;
  case 0x78:
    if (puVar24[1] != 0) goto code_r0x0c2a38ac;
    goto LAB_0c2a30f8;
  case 0x79:
    if (puVar24[1] == 0) goto code_r0x0c2a38ac;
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
      iVar8 = unaff_r11[0x4d];
      if (unaff_r11[4] < iVar8) {
        uVar19 = (uint)*(byte *)((int)unaff_r11 + 0x235);
        if (uVar19 != 0) {
          uVar19 = 0x81;
          unaff_r11[3] = 0x81;
        }
        goto code_r0x0c2a4a2c;
      }
      if (0 < iVar8) {
        while( true ) {
          iVar20 = iVar20 + -1;
          unaff_r11[7] = iVar20;
          uVar19 = *(uint *)(iVar23 + iVar20 * 4);
          if ((uVar19 & 0xffff) < (uint)*(ushort *)(unaff_r11 + 0x26)) {
            uVar19 = uVar19 & 0xffff;
            *(byte *)(unaff_r11[0x2a] + uVar19) = *(byte *)(unaff_r11[0x2a] + uVar19) ^ 1;
            iVar8 = unaff_r11[0x4d];
            iVar20 = unaff_r11[7];
          }
          else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
          iVar8 = iVar8 + -1;
          unaff_r11[0x4d] = iVar8;
          if (iVar8 < 1) break;
          iVar23 = unaff_r11[6];
        }
        goto code_r0x0c2a4b68;
      }
    }
code_r0x0c2a4cfa:
    uVar19 = 0;
code_r0x0c2a4a2c:
    unaff_r11[8] = iVar20;
    unaff_r11[0x4d] = 1;
    break;
  case 0x81:
    if (((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
        (*(char *)((int)unaff_r11 + 0x267) == '\0')) ||
       (((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')))) {
      uVar19 = (uint)(ushort)puVar24[1];
      if ((*(ushort *)(unaff_r11 + 0x26) <= uVar19) ||
         (uVar14 = *puVar24 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar14)) goto LAB_0c2a3dc4;
      if (uVar14 <= uVar19) {
        uVar14 = *puVar24 & 0xffff;
        do {
          *(byte *)(unaff_r11[0x2a] + uVar14) = *(byte *)(unaff_r11[0x2a] + uVar14) | 1;
          uVar14 = uVar14 + 1;
        } while ((uVar14 & 0xffff) <= uVar19);
        goto LAB_0c2a3550;
      }
    }
    goto LAB_0c2a30f8;
  case 0x82:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
      uVar19 = (uint)(ushort)puVar24[1];
      if ((*(ushort *)(unaff_r11 + 0x26) <= uVar19) ||
         (uVar14 = *puVar24 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar14)) goto LAB_0c2a3dc4;
      if (uVar14 <= uVar19) {
        uVar14 = *puVar24 & 0xffff;
        do {
          *(byte *)(unaff_r11[0x2a] + uVar14) = *(byte *)(unaff_r11[0x2a] + uVar14) & 0xfe;
          uVar14 = uVar14 + 1;
        } while ((uVar14 & 0xffff) <= uVar19);
        goto LAB_0c2a3550;
      }
    }
    goto LAB_0c2a30f8;
  case 0x85:
    uVar14 = *(uint *)(iVar23 + iVar20 * 4);
    uVar19 = uVar14 & 0xff;
    if (uVar19 == 0xff) {
      *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
    }
    else if (uVar19 == 0) {
      *(char *)((int)unaff_r11 + 0x155) = (char)uVar14;
    }
    else {
      if (((int)(uVar14 << 0x17) < 0) && (*(ushort *)(unaff_r11 + 0x40) <= uVar19)) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar14 = *puVar24;
      }
      if (((int)(uVar14 << 0x16) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar14 = *puVar24;
      }
      if (((int)(uVar14 << 0x15) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar14 = *puVar24;
      }
      if (((int)(uVar14 << 0x14) < 0) && (uVar19 < *(ushort *)(unaff_r11 + 0x40))) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar14 = *puVar24;
      }
      if (((int)(uVar14 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar14 = *puVar24;
      }
      if (((int)(uVar14 << 0x12) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
      }
    }
    goto LAB_0c2a30f8;
  case 0x86:
  case 0x87:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if (((uint)*(ushort *)(unaff_r11 + 0x14) <= (uVar19 & 0xffff)) ||
       ((uint)*(ushort *)(unaff_r11 + 0x1d) <= (puVar24[1] & 0xffff))) goto LAB_0c2a3dc4;
    uVar19 = uVar19 & 0xffff;
    uVar14 = puVar24[1] & 0xffff;
    iVar26 = *(int *)(unaff_r11[0x15] + uVar19 * 8 + 4);
    iVar25 = *(int *)(unaff_r11[0x1e] + uVar14 * 8 + 4);
    iVar23 = *(int *)(unaff_r11[0x15] + uVar19 * 8) - *(int *)(unaff_r11[0x1e] + uVar14 * 8);
    iVar20 = iVar26 - iVar25;
    iVar8 = iVar23;
    if (iVar23 == 0) {
      if (iVar20 == 0) {
        param_3 = 0;
        iVar8 = 0x4000;
        goto LAB_0c2a3394;
      }
      if (((param_3 & 1) == 0) || (iVar8 = iVar25 - iVar26, iVar20 = iVar23, iVar8 != 0))
      goto LAB_0c2a3394;
    }
    else {
      if ((param_3 & 1) != 0) {
        iVar8 = iVar25 - iVar26;
        iVar20 = iVar23;
      }
LAB_0c2a3394:
      *(int *)(unaff_r7 + 0x2c) = iVar8;
      *(int *)(unaff_r7 + 0x30) = iVar20;
      *(uint *)(unaff_r7 + 0x1c) = param_3;
      FUN_0c27dab4(unaff_r7 + 0x2c);
      iVar20 = *(int *)(unaff_r7 + 0x2c);
      param_3 = *(uint *)(unaff_r7 + 0x1c);
      if (iVar20 < 0) {
        iVar20 = iVar20 + 3;
      }
      *(short *)((int)unaff_r11 + 0x126) = (short)(iVar20 >> 2);
      iVar20 = *(int *)(unaff_r7 + 0x30);
      if (iVar20 < 0) {
        iVar20 = iVar20 + 3;
      }
      *(short *)(unaff_r11 + 0x4a) = (short)(iVar20 >> 2);
    }
    iVar25 = *(int *)(uVar14 * 8 + unaff_r11[0x1f] + 4);
    iVar26 = *(int *)(uVar19 * 8 + unaff_r11[0x16] + 4);
    iVar23 = *(int *)(unaff_r11[0x16] + uVar19 * 8) - *(int *)(unaff_r11[0x1f] + uVar14 * 8);
    iVar20 = iVar26 - iVar25;
    iVar8 = iVar23;
    if (iVar23 == 0) {
      if (iVar20 == 0) {
        iVar8 = 0x4000;
      }
      else if (((int)(param_3 << 0x1f) < 0) &&
              (iVar8 = iVar25 - iVar26, iVar20 = iVar23, iVar8 == 0)) goto LAB_0c2a3418;
    }
    else if ((int)(param_3 << 0x1f) < 0) {
      iVar8 = iVar25 - iVar26;
      iVar20 = iVar23;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar8;
    *(int *)(unaff_r7 + 0x30) = iVar20;
    FUN_0c27dab4(unaff_r7 + 0x2c);
    iVar20 = *(int *)(unaff_r7 + 0x2c);
    if (iVar20 < 0) {
      iVar20 = iVar20 + 3;
    }
    *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar20 >> 2);
    iVar20 = *(int *)(unaff_r7 + 0x30);
    if (iVar20 < 0) {
      iVar20 = iVar20 + 3;
    }
    *(short *)(unaff_r11 + 0x4b) = (short)(iVar20 >> 2);
LAB_0c2a3418:
    FUN_0c29b24c(unaff_r11);
    uVar19 = unaff_r11[3];
    break;
  case 0x88:
    uVar13 = *(uint *)(iVar23 + iVar20 * 4);
    uVar14 = *(uint *)(*(int *)(*unaff_r11 + 0x60) + 0x40);
    uVar19 = uVar14;
    if ((uVar13 & 1) == 0) {
      uVar19 = 0;
    }
    if (((int)(uVar13 << 0x1e) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
      uVar19 = uVar19 | 0x100;
    }
    if (((int)(uVar13 << 0x1d) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
      uVar19 = uVar19 | 0x200;
    }
    if (((int)(uVar13 << 0x1c) < 0) && (*(int *)(*unaff_r11 + 0x2e0) != 0)) {
      uVar19 = uVar19 | 0x400;
    }
    if (((int)(uVar13 << 0x1a) < 0) && ((char)unaff_r11[0x99] != '\0')) {
      uVar19 = uVar19 | 0x1000;
    }
    if ((uVar14 == 0x28) && (*(char *)((int)unaff_r11 + 0x265) != '\0')) {
      if ((int)(uVar13 << 0x19) < 0) {
        uVar19 = uVar19 | 0x2000;
      }
      if (((int)(uVar13 << 0x17) < 0) && (*(char *)((int)unaff_r11 + 0x266) != '\0')) {
        uVar19 = uVar19 | 0x8000;
      }
      if ((int)(uVar13 << 0x15) < 0) {
        uVar19 = uVar19 | 0x20000;
      }
      if ((int)(uVar13 << 0x14) < 0) {
        uVar19 = uVar19 | 0x40000;
      }
      if (((int)(uVar13 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x26a) != '\0')) {
        uVar19 = uVar19 | 0x80000;
      }
    }
code_r0x0c2a32b4:
    *puVar24 = uVar19;
    uVar19 = unaff_r11[3];
    break;
  case 0x89:
    if (unaff_r11[0x59] == 3) goto code_r0x0c2a4bfc;
    piVar15 = (int *)unaff_r11[0x69];
    uVar19 = unaff_r11[0x67];
    if (piVar15 == (int *)0x0) {
code_r0x0c2a4f0c:
      if (uVar19 < (uint)unaff_r11[0x68]) {
        unaff_r11[0x67] = uVar19 + 1;
        goto code_r0x0c2a451c;
      }
    }
    else {
      piVar10 = piVar15 + uVar19 * 6;
      if (piVar15 < piVar10) {
        do {
          if (piVar15[3] == *puVar24) break;
          piVar15 = piVar15 + 6;
        } while (piVar15 < piVar10);
      }
      if (piVar15 == piVar10) goto code_r0x0c2a4f0c;
code_r0x0c2a451c:
      if (*puVar24 < 0x100) {
        piVar15[3] = *puVar24;
        piVar15[1] = unaff_r11[0x5b] + 1;
        iVar20 = unaff_r11[0x59];
        *(undefined1 *)(piVar15 + 4) = 1;
        *piVar15 = iVar20;
        if ((uint)unaff_r11[0x6b] < *puVar24) {
          unaff_r11[0x6b] = *puVar24 & 0xff;
        }
        while (iVar20 = FUN_0c29b358(unaff_r11), iVar20 == 0) {
          cVar2 = (char)unaff_r11[0x5d];
          if (cVar2 == '-') goto code_r0x0c2a4bee;
          if ((cVar2 == -0x77) || (cVar2 == ',')) goto code_r0x0c2a3a12;
        }
        goto LAB_0c2a3550;
      }
    }
    uVar19 = 0x8d;
    goto LAB_0c2a38dc;
  case 0x8a:
    uVar14 = *(uint *)(iVar23 + iVar20 * 4);
    uVar19 = puVar24[2];
    *(uint *)(iVar23 + iVar20 * 4) = puVar24[1];
    puVar24[1] = uVar19;
    puVar24[2] = uVar14;
    uVar19 = unaff_r11[3];
    break;
  case 0x8b:
    uVar19 = puVar24[1];
    if (*(int *)(iVar23 + iVar20 * 4) < (int)uVar19) goto code_r0x0c2a32b4;
    goto LAB_0c2a30f8;
  case 0x8c:
    uVar19 = puVar24[1];
    if ((int)uVar19 < *(int *)(iVar23 + iVar20 * 4)) goto code_r0x0c2a32b4;
    goto LAB_0c2a30f8;
  case 0x8d:
    uVar19 = *(uint *)(iVar23 + iVar20 * 4);
    if (-1 < (int)uVar19) {
      unaff_r11[0x56] = uVar19 & 0xffff;
    }
    goto LAB_0c2a30f8;
  case 0x8e:
    uVar19 = puVar24[1];
    iVar20 = *(int *)(iVar23 + iVar20 * 4);
    uVar14 = uVar19 - 1;
    if ((2 < uVar14) || ((iVar8 = 1 << (uVar14 & 0xff), iVar20 != 0 && (iVar20 != iVar8))))
    goto LAB_0c2a3dc4;
    *(byte *)(unaff_r11 + 0x55) = *(byte *)(unaff_r11 + 0x55) & ~(byte)iVar8 | (byte)iVar20;
    if ((uVar19 == 3) && (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28)) {
      iVar20 = iVar20 + -4;
      if (iVar20 != 0) {
        iVar20 = 1;
      }
      *(char *)((int)unaff_r11 + 0x267) = (char)iVar20;
    }
LAB_0c2a30f8:
    unaff_r11[4] = iVar25;
    goto LAB_0c2a30fc;
  default:
    if (param_3 < 0xe0) {
      if (param_3 < 0xc0) {
        if (param_3 < 0xb8) {
          if (param_3 < 0xb0) goto LAB_0c2a31d2;
          uVar19 = param_3 - 0xaf & 0xffff;
          if (uVar19 < (uint)((iVar8 + 1) - unaff_r11[4])) {
            *puVar24 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
            if (((((uVar19 != 1) &&
                  (puVar24[1] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2), uVar19 != 2)
                  ) && (puVar24[2] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 3),
                       uVar19 != 3)) &&
                ((puVar24[3] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 4), uVar19 != 4
                 && (puVar24[4] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 5),
                    uVar19 != 5)))) &&
               ((puVar24[5] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 6), uVar19 != 6 &&
                (puVar24[6] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 7), uVar19 == 8)))
               ) {
              puVar24[7] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 8);
            }
            goto LAB_0c2a3550;
          }
        }
        else {
          uVar19 = param_3 - 0xb7 & 0xffff;
          if (uVar19 < (uint)((iVar8 + 1) - unaff_r11[4])) {
            iVar20 = unaff_r11[0x5a] + unaff_r11[0x5b];
            unaff_r11[0x5b] = unaff_r11[0x5b] + 3;
            *puVar24 = (int)(short)((ushort)*(byte *)(iVar20 + 2) +
                                   (ushort)*(byte *)(iVar20 + 1) * 0x100);
            if (uVar19 != 1) {
              puVar6 = puVar24 + (param_3 - 0xb9 & 0xffff);
              do {
                iVar20 = unaff_r11[0x5b];
                unaff_r11[0x5b] = iVar20 + 2;
                bVar28 = puVar24 != puVar6;
                puVar24 = puVar24 + 1;
                *puVar24 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar20 + 1) +
                                       (ushort)*(byte *)(unaff_r11[0x5a] + iVar20) * 0x100);
              } while (bVar28);
            }
            uVar19 = unaff_r11[3];
            *(undefined1 *)(unaff_r11 + 0x5f) = 0;
            goto LAB_0c2a397e;
          }
        }
        goto LAB_0c2a50de;
      }
      FUN_0c29e888(unaff_r11,*puVar24);
      uVar19 = unaff_r11[3];
    }
    else {
      FUN_0c29b3d4(unaff_r11,puVar24);
      uVar19 = unaff_r11[3];
    }
    break;
  case 0x92:
    if (*(int *)(*unaff_r11 + 0x2e0) != 0) {
      uVar19 = 0x11;
      goto code_r0x0c2a32b4;
    }
    goto LAB_0c2a31d2;
  }
  goto LAB_0c2a31dc;
code_r0x0c2a36de:
  uVar9 = uVar9 + 1;
  if (uVar13 < uVar9) goto code_r0x0c2a4928;
  goto code_r0x0c2a36e6;
code_r0x0c2a4b8e:
  unaff_r5 = *(uint *)(unaff_r7 + 8);
  uVar19 = unaff_r11[3];
  goto LAB_0c2a31dc;
code_r0x0c2a4bee:
  piVar15[2] = unaff_r11[0x5b];
  uVar19 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a3138:
  if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
    unaff_r11[3] = 0x81;
    return 0x81;
  }
  param_4 = 0;
  unaff_r4 = 0;
  if (bVar7 >> 4 != 0) goto LAB_0c2a3146;
  goto LAB_0c2a3160;
code_r0x0c2a3a12:
  uVar19 = 0x89;
LAB_0c2a38dc:
  unaff_r11[3] = uVar19;
  return uVar19;
LAB_0c2a31d2:
  FUN_0c29deac(unaff_r11);
  uVar19 = unaff_r11[3];
LAB_0c2a31dc:
  if (uVar19 == 0) {
LAB_0c2a3044:
    unaff_r11[4] = unaff_r11[8];
    if ((char)unaff_r11[0x5f] != '\0') {
LAB_0c2a30fc:
      unaff_r11[0x5b] = unaff_r11[0x5b] + unaff_r11[0x5e];
    }
LAB_0c2a3054:
    unaff_r5 = unaff_r5 + 1;
    if (1000000 < unaff_r5) {
      return 0x8b;
    }
    iVar20 = unaff_r11[0x5b];
    iVar23 = unaff_r11[0x5c];
  }
  else {
LAB_0c2a31e2:
    if (uVar19 != 0x80) {
      return uVar19;
    }
    piVar15 = (int *)unaff_r11[0x69];
    if (piVar15 == (int *)0x0) {
      return 0x80;
    }
    piVar10 = piVar15 + unaff_r11[0x67] * 6;
    while( true ) {
      if (piVar10 <= piVar15) {
        return 0x80;
      }
      if (((char)piVar15[4] != '\0') && ((char)unaff_r11[0x5d] == (char)piVar15[3])) break;
      piVar15 = piVar15 + 6;
    }
    iVar20 = unaff_r11[0x6c];
    if (unaff_r11[0x6d] <= iVar20) {
LAB_0c2a3810:
      unaff_r11[3] = 0x86;
      return 0x86;
    }
    iVar8 = unaff_r11[0x6e];
    *(int *)(iVar8 + iVar20 * 0x10) = unaff_r11[0x59];
    iVar8 = iVar8 + iVar20 * 0x10;
    iVar20 = unaff_r11[0x5b];
    *(int **)(iVar8 + 0xc) = piVar15;
    *(int *)(iVar8 + 4) = iVar20 + 1;
    *(undefined4 *)(iVar8 + 8) = 1;
    iVar8 = *piVar15;
    iVar20 = piVar15[1];
    if (2 < iVar8 - 1U) {
      unaff_r11[3] = 0x84;
      return 0x84;
    }
    iVar25 = unaff_r11[iVar8 * 2 + 0x6e];
    if (iVar25 == 0) {
      unaff_r11[3] = 0x8a;
      return 0x8a;
    }
    iVar23 = unaff_r11[iVar8 * 2 + 0x6f];
    if (iVar23 < iVar20) goto LAB_0c2a3280;
    unaff_r11[0x59] = iVar8;
    unaff_r11[0x5a] = iVar25;
    unaff_r11[0x5b] = iVar20;
    unaff_r11[0x5c] = iVar23;
  }
  if (iVar20 < iVar23) {
    if ((char)unaff_r11[0x7b] == '\0') {
      bVar7 = *(byte *)(unaff_r11[0x5a] + iVar20);
      param_3 = (uint)bVar7;
      cVar2 = *(char *)(param_3 + 0x2ccfc428);
      iVar8 = (int)cVar2;
      *(byte *)(unaff_r11 + 0x5d) = bVar7;
      unaff_r11[0x5e] = iVar8;
      if (iVar8 < 0) {
        if (iVar23 <= iVar20 + 1) goto LAB_0c2a3280;
        iVar8 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar20 + 1) * (int)(short)cVar2;
        unaff_r11[0x5e] = iVar8;
      }
      if (iVar8 + iVar20 <= iVar23) {
        bVar7 = *(byte *)(unaff_r10 + param_3);
        iVar20 = unaff_r11[4] - (uint)(bVar7 >> 4);
        unaff_r11[7] = iVar20;
        if (iVar20 < 0) goto LAB_0c2a3138;
        goto LAB_0c2a2ed2;
      }
LAB_0c2a3280:
      unaff_r11[3] = 0x83;
      return 0x83;
    }
  }
  else if (0 < unaff_r11[0x6c]) goto LAB_0c2a3280;
  return 0;
}


