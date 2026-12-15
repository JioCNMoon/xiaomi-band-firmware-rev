// FUN_0c301860 @ 0xc301860  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c301860(undefined4 param_1,int param_2,byte param_3,uint param_4)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint unaff_r5;
  byte bVar22;
  ushort uVar23;
  int unaff_r7;
  uint *puVar24;
  int unaff_r10;
  int *unaff_r11;
  int iVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  
code_r0x0c301860:
  *(byte *)(param_2 + (param_4 & 0xffff)) = param_3 & *(byte *)(param_2 + (param_4 & 0xffff));
  uVar7 = unaff_r11[3];
LAB_0c300724:
  if (uVar7 == 0) goto LAB_0c30058c;
LAB_0c30072a:
  if (uVar7 != 0x80) {
    return uVar7;
  }
  piVar16 = (int *)unaff_r11[0x69];
  if (piVar16 == (int *)0x0) {
    return 0x80;
  }
  piVar12 = piVar16 + unaff_r11[0x67] * 6;
  while( true ) {
    if (piVar12 <= piVar16) {
      return 0x80;
    }
    if (((char)piVar16[4] != '\0') && ((char)unaff_r11[0x5d] == (char)piVar16[3])) break;
    piVar16 = piVar16 + 6;
  }
  iVar10 = unaff_r11[0x6c];
  if (unaff_r11[0x6d] <= iVar10) {
LAB_0c300d58:
    unaff_r11[3] = 0x86;
    return 0x86;
  }
  iVar13 = unaff_r11[0x6e];
  *(int *)(iVar13 + iVar10 * 0x10) = unaff_r11[0x59];
  iVar13 = iVar13 + iVar10 * 0x10;
  iVar10 = unaff_r11[0x5b];
  *(int **)(iVar13 + 0xc) = piVar16;
  *(int *)(iVar13 + 4) = iVar10 + 1;
  *(undefined4 *)(iVar13 + 8) = 1;
  iVar13 = *piVar16;
  iVar10 = piVar16[1];
  if (2 < iVar13 - 1U) {
    unaff_r11[3] = 0x84;
    return 0x84;
  }
  iVar20 = unaff_r11[iVar13 * 2 + 0x6e];
  if (iVar20 == 0) {
    unaff_r11[3] = 0x8a;
    return 0x8a;
  }
  iVar5 = unaff_r11[iVar13 * 2 + 0x6f];
  if (iVar5 < iVar10) {
LAB_0c3007c8:
    unaff_r11[3] = 0x83;
    return 0x83;
  }
  unaff_r11[0x59] = iVar13;
  unaff_r11[0x5a] = iVar20;
  unaff_r11[0x5b] = iVar10;
  unaff_r11[0x5c] = iVar5;
LAB_0c3005aa:
  if (iVar5 <= iVar10) {
    if (unaff_r11[0x6c] < 1) {
      return 0;
    }
    goto LAB_0c3007c8;
  }
  if ((char)unaff_r11[0x7b] != '\0') {
    return 0;
  }
  bVar22 = *(byte *)(unaff_r11[0x5a] + iVar10);
  uVar7 = (uint)bVar22;
  cVar2 = *(char *)(uVar7 + 0x2cd9d40c);
  iVar13 = (int)cVar2;
  *(byte *)(unaff_r11 + 0x5d) = bVar22;
  unaff_r11[0x5e] = iVar13;
  if (iVar13 < 0) {
    if (iVar5 <= iVar10 + 1) goto LAB_0c3007c8;
    iVar13 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar10 + 1) * (int)(short)cVar2;
    unaff_r11[0x5e] = iVar13;
  }
  if (iVar5 < iVar13 + iVar10) goto LAB_0c3007c8;
  bVar22 = *(byte *)(unaff_r10 + uVar7);
  iVar10 = unaff_r11[4] - (uint)(bVar22 >> 4);
  unaff_r11[7] = iVar10;
  if (iVar10 < 0) {
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
      unaff_r11[3] = 0x81;
      return 0x81;
    }
    uVar9 = 0;
    if (bVar22 >> 4 != 0) {
      do {
        *(undefined4 *)(unaff_r11[6] + uVar9 * 4) = 0;
        uVar7 = (uint)*(byte *)(unaff_r11 + 0x5d);
        uVar9 = uVar9 + 1;
      } while ((uVar9 & 0xffff) < (uint)(*(byte *)(unaff_r10 + uVar7) >> 4));
    }
    iVar10 = 0;
    unaff_r11[7] = 0;
  }
  iVar13 = unaff_r11[5];
  if (uVar7 == 0x91) {
    piVar16 = *(int **)(*unaff_r11 + 0x2e0);
    if (piVar16 == (int *)0x0) {
      iVar20 = unaff_r11[8];
    }
    else {
      iVar20 = iVar10 + *piVar16;
      unaff_r11[8] = iVar20;
    }
    if (iVar13 < iVar20) goto LAB_0c300670;
    *(undefined1 *)(unaff_r11 + 0x5f) = 1;
    unaff_r11[3] = 0;
    puVar24 = *(uint **)(*unaff_r11 + 0x2e0);
    if (puVar24 == (uint *)0x0) goto LAB_0c30071a;
    uVar9 = *puVar24;
    uVar7 = puVar24[2];
    if ((uint)((iVar13 + 1) - unaff_r11[4]) <= uVar9) goto LAB_0c302626;
    iVar10 = unaff_r11[6] + iVar10 * 4;
    if (uVar7 == 0) {
      if (uVar9 == 0) goto LAB_0c300640;
      func_0x0c596e18(iVar10,0,uVar9 << 2);
      uVar7 = unaff_r11[3];
      goto LAB_0c300724;
    }
    if (uVar9 != 0) {
      piVar16 = (int *)(uVar7 - 4);
      piVar12 = (int *)(iVar10 + -4);
      do {
        piVar16 = piVar16 + 1;
        piVar12 = piVar12 + 1;
        *piVar12 = *piVar16 >> 2;
      } while (piVar16 != (int *)(uVar7 + uVar9 * 4 + -4));
      goto LAB_0c300a98;
    }
    goto LAB_0c300640;
  }
  iVar20 = (*(byte *)(unaff_r10 + uVar7) & 0xf) + iVar10;
  unaff_r11[8] = iVar20;
  if (iVar13 < iVar20) {
LAB_0c300670:
    unaff_r11[3] = 0x82;
    return 0x82;
  }
  iVar5 = unaff_r11[6];
  *(undefined1 *)(unaff_r11 + 0x5f) = 1;
  puVar24 = (uint *)(iVar5 + iVar10 * 4);
  unaff_r11[3] = 0;
  switch(uVar7) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar9 = (uVar7 & 1) << 0xe;
    if (uVar7 < 4) {
      uVar15 = uVar9 | (uVar9 ^ 0x4000) << 0x10;
      *(uint *)((int)unaff_r11 + 0x126) = uVar15;
      *(uint *)((int)unaff_r11 + 0x12a) = uVar15;
    }
    if (-1 < (int)(uVar7 << 0x1e)) {
      *(short *)((int)unaff_r11 + 0x12e) = (short)uVar9;
      *(short *)(unaff_r11 + 0x4c) = (short)(uVar9 ^ 0x4000);
    }
    goto LAB_0c30063a;
  case 6:
  case 7:
    iVar10 = FUN_0c2fda88(unaff_r11,(short)puVar24[1],*(undefined2 *)(iVar5 + iVar10 * 4),
                          (int)unaff_r11 + 0x12a);
    if (iVar10 == 0) goto LAB_0c300d3a;
    goto LAB_0c300a98;
  case 8:
  case 9:
    iVar10 = FUN_0c2fda88(unaff_r11,(short)puVar24[1],*(undefined2 *)(iVar5 + iVar10 * 4),
                          (int)unaff_r11 + 0x12e);
    if (iVar10 == 0) goto LAB_0c300960;
    goto LAB_0c300a98;
  case 10:
    sVar3 = *(short *)(iVar5 + iVar10 * 4);
    uVar7 = puVar24[1];
    if ((short)uVar7 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar7;
      FUN_0c2dae60(unaff_r7 + 0x2c);
      iVar10 = *(int *)(unaff_r7 + 0x2c);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar10 >> 2);
      iVar10 = *(int *)(unaff_r7 + 0x30);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      *(short *)(unaff_r11 + 0x4b) = (short)(iVar10 >> 2);
    }
LAB_0c300d3a:
    *(undefined4 *)((int)unaff_r11 + 0x126) = *(undefined4 *)((int)unaff_r11 + 0x12a);
    goto LAB_0c300960;
  case 0xb:
    sVar3 = *(short *)(iVar5 + iVar10 * 4);
    uVar7 = puVar24[1];
    if ((short)uVar7 != 0 || sVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
      *(int *)(unaff_r7 + 0x30) = (int)(short)uVar7;
      FUN_0c2dae60(unaff_r7 + 0x2c);
      iVar10 = *(int *)(unaff_r7 + 0x2c);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      *(short *)((int)unaff_r11 + 0x12e) = (short)(iVar10 >> 2);
      iVar10 = *(int *)(unaff_r7 + 0x30);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      *(short *)(unaff_r11 + 0x4c) = (short)(iVar10 >> 2);
    }
    goto LAB_0c300960;
  case 0xc:
    *(int *)(iVar5 + iVar10 * 4) = (int)*(short *)((int)unaff_r11 + 0x12a);
    puVar24[1] = (int)(short)unaff_r11[0x4b];
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0xd:
    *(int *)(iVar5 + iVar10 * 4) = (int)*(short *)((int)unaff_r11 + 0x12e);
    puVar24[1] = (int)(short)unaff_r11[0x4c];
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0xe:
    *(undefined4 *)((int)unaff_r11 + 0x12e) = *(undefined4 *)((int)unaff_r11 + 0x12a);
LAB_0c30063a:
    FUN_0c2f8780(unaff_r11);
    break;
  case 0xf:
    FUN_0c2fbbd4(unaff_r11,puVar24);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x10:
    *(short *)(unaff_r11 + 0x48) = (short)*(undefined4 *)(iVar5 + iVar10 * 4);
    break;
  case 0x11:
    *(short *)((int)unaff_r11 + 0x122) = (short)*(undefined4 *)(iVar5 + iVar10 * 4);
    break;
  case 0x12:
    *(short *)(unaff_r11 + 0x49) = (short)*(undefined4 *)(iVar5 + iVar10 * 4);
    break;
  case 0x13:
    iVar10 = *(int *)(iVar5 + iVar10 * 4);
    if (iVar10 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar10 != 1) goto LAB_0c30130c;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar10 = piVar16[1];
    iVar13 = piVar16[2];
    iVar5 = piVar16[3];
    unaff_r11[9] = *piVar16;
    unaff_r11[10] = iVar10;
    unaff_r11[0xb] = iVar13;
    unaff_r11[0xc] = iVar5;
    iVar10 = piVar16[5];
    iVar13 = piVar16[6];
    iVar5 = piVar16[7];
    unaff_r11[0xd] = piVar16[4];
    unaff_r11[0xe] = iVar10;
    unaff_r11[0xf] = iVar13;
    unaff_r11[0x10] = iVar5;
    unaff_r11[0x11] = piVar16[8];
    *(short *)(unaff_r11 + 0x57) = (short)*puVar24;
    break;
  case 0x14:
    iVar10 = *(int *)(iVar5 + iVar10 * 4);
    if (iVar10 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar10 != 1) goto LAB_0c30130c;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar10 = piVar16[1];
    iVar13 = piVar16[2];
    iVar5 = piVar16[3];
    unaff_r11[0x12] = *piVar16;
    unaff_r11[0x13] = iVar10;
    unaff_r11[0x14] = iVar13;
    unaff_r11[0x15] = iVar5;
    iVar10 = piVar16[5];
    iVar13 = piVar16[6];
    iVar5 = piVar16[7];
    unaff_r11[0x16] = piVar16[4];
    unaff_r11[0x17] = iVar10;
    unaff_r11[0x18] = iVar13;
    unaff_r11[0x19] = iVar5;
    unaff_r11[0x1a] = piVar16[8];
    *(short *)((int)unaff_r11 + 0x15e) = (short)*puVar24;
    break;
  case 0x15:
    iVar10 = *(int *)(iVar5 + iVar10 * 4);
    if (iVar10 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar10 != 1) goto LAB_0c30130c;
      piVar16 = unaff_r11 + 0x24;
    }
    iVar10 = piVar16[1];
    iVar13 = piVar16[2];
    iVar5 = piVar16[3];
    unaff_r11[0x1b] = *piVar16;
    unaff_r11[0x1c] = iVar10;
    unaff_r11[0x1d] = iVar13;
    unaff_r11[0x1e] = iVar5;
    iVar10 = piVar16[5];
    iVar13 = piVar16[6];
    iVar5 = piVar16[7];
    unaff_r11[0x1f] = piVar16[4];
    unaff_r11[0x20] = iVar10;
    unaff_r11[0x21] = iVar13;
    unaff_r11[0x22] = iVar5;
    unaff_r11[0x23] = piVar16[8];
    goto LAB_0c301d44;
  case 0x16:
    iVar10 = *(int *)(iVar5 + iVar10 * 4);
    if (iVar10 == 0) {
      piVar16 = unaff_r11 + 0x2d;
    }
    else {
      if (iVar10 != 1) goto LAB_0c30130c;
      piVar16 = unaff_r11 + 0x24;
    }
    piVar12 = unaff_r11 + 9;
    iVar10 = piVar16[1];
    iVar13 = piVar16[2];
    iVar5 = piVar16[3];
    *piVar12 = *piVar16;
    unaff_r11[10] = iVar10;
    unaff_r11[0xb] = iVar13;
    unaff_r11[0xc] = iVar5;
    iVar10 = piVar16[5];
    iVar13 = piVar16[6];
    iVar5 = piVar16[7];
    unaff_r11[0xd] = piVar16[4];
    unaff_r11[0xe] = iVar10;
    unaff_r11[0xf] = iVar13;
    unaff_r11[0x10] = iVar5;
    unaff_r11[0x11] = piVar16[8];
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
    *(short *)(unaff_r11 + 0x57) = (short)*puVar24;
    *(short *)((int)unaff_r11 + 0x15e) = (short)*puVar24;
LAB_0c301d44:
    *(short *)(unaff_r11 + 0x58) = (short)*puVar24;
    break;
  case 0x17:
    iVar10 = *(int *)(iVar5 + iVar10 * 4);
    if (iVar10 < 0) goto LAB_0c300e22;
    iVar13 = 0xffff;
    if (iVar10 < 0x10000) {
      iVar13 = iVar10;
    }
    unaff_r11[0x4d] = iVar13;
    break;
  case 0x18:
    unaff_r11[0x4f] = 1;
    unaff_r11[0x8f] = 0xc2f852d;
    break;
  case 0x19:
    unaff_r11[0x4f] = 0;
    unaff_r11[0x8f] = 0xc2f8569;
    break;
  case 0x1a:
    unaff_r11[0x4e] = *(int *)(iVar5 + iVar10 * 4);
    break;
  case 0x1b:
    iVar10 = 1;
    iVar20 = unaff_r11[0x5c];
    iVar13 = unaff_r11[0x5b] + unaff_r11[0x5e];
    do {
      while( true ) {
        unaff_r11[0x5b] = iVar13;
        if (iVar20 <= iVar13) goto LAB_0c30125e;
        bVar22 = *(byte *)(unaff_r11[0x5a] + iVar13);
        uVar7 = (uint)bVar22;
        cVar2 = *(char *)(uVar7 + 0x2cd9d40c);
        iVar5 = (int)cVar2;
        *(byte *)(unaff_r11 + 0x5d) = bVar22;
        unaff_r11[0x5e] = iVar5;
        if (iVar5 < 0) {
          if (iVar20 <= iVar13 + 1) goto LAB_0c30125e;
          iVar5 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar13 + 1) *
                      (int)(short)cVar2;
          unaff_r11[0x5e] = iVar5;
        }
        iVar13 = iVar13 + iVar5;
        if (iVar20 < iVar13) goto LAB_0c30125e;
        if (uVar7 == 0x58) break;
        if ((uVar7 == 0x59) && (iVar10 = iVar10 + -1, iVar10 == 0)) goto LAB_0c30058c;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0);
    goto LAB_0c30058c;
  case 0x1c:
LAB_0c300df4:
    FUN_0c2fbfe0(unaff_r11,puVar24);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x1d:
    unaff_r11[0x51] = *(int *)(iVar5 + iVar10 * 4);
    break;
  case 0x1e:
    unaff_r11[0x52] = *(int *)(iVar5 + iVar10 * 4);
    break;
  case 0x1f:
    lVar4 = (longlong)unaff_r11[0x42] * (longlong)*(int *)(iVar5 + iVar10 * 4);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    unaff_r11[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    break;
  case 0x20:
    puVar24[1] = *(uint *)(iVar5 + iVar10 * 4);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c30058c;
  case 0x22:
    iVar20 = 0;
    unaff_r11[8] = 0;
    break;
  case 0x23:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    *(uint *)(iVar5 + iVar10 * 4) = puVar24[1];
    puVar24[1] = uVar7;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x24:
    *(int *)(iVar5 + iVar10 * 4) = unaff_r11[4];
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x25:
    iVar13 = *(int *)(iVar5 + iVar10 * 4);
    if ((iVar13 < 1) || (iVar10 < iVar13)) {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      *puVar24 = 0;
      uVar7 = unaff_r11[3];
    }
    else {
      *puVar24 = *(uint *)(iVar5 + (iVar10 - iVar13) * 4);
      uVar7 = unaff_r11[3];
    }
    goto LAB_0c300724;
  case 0x26:
    iVar13 = *(int *)(iVar5 + iVar10 * 4);
    if ((iVar13 < 1) || (iVar10 < iVar13)) goto LAB_0c30130c;
    iVar10 = iVar10 - iVar13;
    uVar6 = *(undefined4 *)(iVar5 + iVar10 * 4);
    func_0x0c595c58(iVar5 + iVar10 * 4,iVar5 + iVar10 * 4 + 4,(iVar13 + -1) * 4);
    *(undefined4 *)(unaff_r11[6] + (unaff_r11[7] + 0x3fffffff) * 4) = uVar6;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x27:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    uVar9 = uVar7 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar9) ||
       (uVar15 = puVar24[1] & 0xffff, *(ushort *)(unaff_r11 + 0xb) <= uVar15)) goto LAB_0c30130c;
    uVar11 = puVar24[1] & 0xffff;
    uVar7 = uVar7 & 0xffff;
    iVar10 = (*(code *)unaff_r11[0x90])
                       (unaff_r11,
                        *(int *)(unaff_r11[0xd] + uVar11 * 8) -
                        *(int *)(unaff_r11[0x16] + uVar7 * 8),
                        *(int *)(unaff_r11[0xd] + uVar11 * 8 + 4) -
                        *(int *)(unaff_r11[0x16] + uVar7 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar9,iVar10 / 2);
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar15,-(iVar10 / 2));
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    goto LAB_0c30071a;
  case 0x29:
    param_4 = *(uint *)(iVar5 + iVar10 * 4);
    if ((uint)*(ushort *)(unaff_r11 + 0xb) <= (param_4 & 0xffff)) goto LAB_0c30130c;
    if (*(short *)((int)unaff_r11 + 0x12e) == 0) {
      bVar22 = 0xff;
      param_3 = 0xef;
    }
    else {
      bVar22 = 0xf7;
      param_3 = 0xe7;
    }
    if ((short)unaff_r11[0x4c] == 0) {
      param_3 = bVar22;
    }
    param_2 = unaff_r11[0xf];
    goto code_r0x0c301860;
  case 0x2a:
    uVar9 = puVar24[1];
    uVar7 = unaff_r11[0x6a] + 1;
    if (uVar7 <= uVar9) goto LAB_0c301316;
    piVar16 = (int *)unaff_r11[0x66];
    uVar15 = unaff_r11[100];
    if (piVar16 == (int *)0x0) {
      if (uVar7 == uVar15) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc3024ce);
        (*pcVar1)();
      }
      goto LAB_0c301316;
    }
    if ((uVar7 != uVar15) || (piVar12 = piVar16 + uVar9 * 6, uVar9 != piVar12[3])) {
      for (piVar12 = piVar16; (piVar12 < piVar16 + uVar15 * 6 && (uVar9 != piVar12[3]));
          piVar12 = piVar12 + 6) {
      }
      if (piVar16 + uVar15 * 6 == piVar12) goto LAB_0c301316;
    }
    if ((char)piVar12[4] == '\0') goto LAB_0c301316;
    iVar10 = unaff_r11[0x6c];
    if (unaff_r11[0x6d] <= iVar10) goto LAB_0c302626;
    if (0 < (int)*puVar24) {
      iVar13 = unaff_r11[0x6e];
      *(int *)(iVar13 + iVar10 * 0x10) = unaff_r11[0x59];
      iVar13 = iVar13 + iVar10 * 0x10;
      *(int *)(iVar13 + 4) = unaff_r11[0x5b] + 1;
      *(uint *)(iVar13 + 8) = *puVar24;
      *(int **)(iVar13 + 0xc) = piVar12;
      unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
      iVar10 = *piVar12;
      if (iVar10 - 1U < 3) {
        iVar13 = unaff_r11[iVar10 * 2 + 0x6e];
        if (iVar13 == 0) {
          unaff_r11[3] = 0x8a;
        }
        else {
          iVar20 = unaff_r11[iVar10 * 2 + 0x6f];
          if (iVar20 < piVar12[1]) {
            unaff_r11[3] = 0x83;
          }
          else {
            unaff_r11[0x5b] = piVar12[1];
            unaff_r11[0x5c] = iVar20;
            unaff_r11[0x5a] = iVar13;
            unaff_r11[0x59] = iVar10;
          }
        }
      }
      else {
        unaff_r11[3] = 0x84;
      }
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      uVar7 = *puVar24;
      iVar10 = unaff_r11[0x9b];
      unaff_r11[0x9b] = iVar10 + uVar7;
      if (iVar10 + uVar7 <= (uint)unaff_r11[0x9c]) {
LAB_0c30238c:
        uVar7 = unaff_r11[3];
        goto LAB_0c300ec6;
      }
      uVar7 = 0x8b;
      goto LAB_0c300e24;
    }
    break;
  case 0x2b:
    goto code_r0x0c300f5e;
  case 0x2c:
    if (unaff_r11[0x59] == 3) goto LAB_0c302144;
    piVar16 = (int *)unaff_r11[0x66];
    uVar9 = *puVar24;
    uVar7 = unaff_r11[100];
    if (piVar16 != (int *)0x0) {
      piVar12 = piVar16 + uVar7 * 6;
      for (; (piVar16 < piVar12 && (piVar16[3] != uVar9)); piVar16 = piVar16 + 6) {
      }
      if (piVar12 != piVar16) {
LAB_0c300f14:
        if (0xffff < uVar9) goto LAB_0c302394;
        *piVar16 = unaff_r11[0x59];
        piVar16[3] = uVar9;
        iVar10 = unaff_r11[0x5b];
        *(undefined2 *)(piVar16 + 4) = 1;
        piVar16[1] = iVar10 + 1;
        piVar16[5] = 0;
        if ((uint)unaff_r11[0x6a] < uVar9) {
          unaff_r11[0x6a] = uVar9;
        }
        do {
          iVar10 = FUN_0c2f888c(unaff_r11);
          if (iVar10 != 0) goto LAB_0c300a98;
          cVar2 = (char)unaff_r11[0x5d];
          if (cVar2 == '-') goto LAB_0c302136;
        } while ((cVar2 != -0x77) && (cVar2 != ','));
        goto LAB_0c300f5a;
      }
    }
    if (uVar7 < (uint)unaff_r11[0x65]) {
      unaff_r11[100] = uVar7 + 1;
      goto LAB_0c300f14;
    }
LAB_0c302394:
    uVar7 = 0x8c;
    goto LAB_0c300e24;
  case 0x2d:
    if (unaff_r11[0x6c] < 1) {
      uVar7 = 0x88;
    }
    else {
      iVar10 = unaff_r11[0x6e];
      iVar13 = unaff_r11[0x6c] + -1;
      unaff_r11[0x6c] = iVar13;
      iVar20 = iVar10 + iVar13 * 0x10;
      *(int *)(iVar20 + 8) = *(int *)(iVar20 + 8) + -1;
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      if (0 < *(int *)(iVar20 + 8)) {
        uVar7 = unaff_r11[3];
        unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
        unaff_r11[0x5b] = *(int *)(*(int *)(iVar20 + 0xc) + 4);
        goto LAB_0c300ec6;
      }
      iVar10 = *(int *)(iVar10 + iVar13 * 0x10);
      if (iVar10 - 1U < 3) {
        iVar13 = unaff_r11[iVar10 * 2 + 0x6e];
        if (iVar13 != 0) {
          iVar5 = unaff_r11[iVar10 * 2 + 0x6f];
          if (*(int *)(iVar20 + 4) <= iVar5) {
            unaff_r11[0x5b] = *(int *)(iVar20 + 4);
            unaff_r11[0x5c] = iVar5;
            unaff_r11[0x5a] = iVar13;
            unaff_r11[0x59] = iVar10;
            goto LAB_0c30238c;
          }
          goto LAB_0c30125e;
        }
        uVar7 = 0x8a;
      }
      else {
LAB_0c300e22:
        uVar7 = 0x84;
      }
    }
    goto LAB_0c300e24;
  case 0x2e:
  case 0x2f:
    uVar9 = *(uint *)(iVar5 + iVar10 * 4);
    uVar15 = uVar9 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0xb) <= uVar15) goto LAB_0c30130c;
    if ((uVar7 & 1) == 0) {
      iVar10 = 0;
    }
    else {
      uVar9 = uVar9 & 0xffff;
      iVar13 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar9 * 8),
                          *(undefined4 *)(unaff_r11[0xd] + uVar9 * 8 + 4));
      iVar10 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar13,3);
      iVar10 = iVar10 - iVar13;
    }
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar15,iVar10);
    uVar7 = unaff_r11[3];
    unaff_r11[0x48] = uVar15 | uVar15 << 0x10;
    goto LAB_0c300724;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if (((char)unaff_r11[0x9a] == '\0') || (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
        iVar10 = (int)*(short *)((int)unaff_r11 + 0x9a);
        if ((int)(uVar7 << 0x1f) < 0) {
          *(undefined1 *)(unaff_r11 + 0x9a) = 1;
          if (iVar10 != 0) goto LAB_0c302330;
        }
        else {
          *(undefined1 *)((int)unaff_r11 + 0x269) = 1;
          if (iVar10 != 0) goto LAB_0c300bcc;
        }
      }
    }
    else {
      iVar10 = (int)*(short *)((int)unaff_r11 + 0x9a);
      if (iVar10 != 0) {
        if ((int)(uVar7 << 0x1f) < 0) {
LAB_0c302330:
          iVar20 = unaff_r11[0x28];
          iVar13 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar20;
          *(int *)(unaff_r7 + 0x30) = iVar20;
          bVar22 = 8;
          iVar20 = unaff_r11[0x29];
          *(int *)(unaff_r7 + 0x2c) = iVar13;
        }
        else {
LAB_0c300bcc:
          bVar22 = 0x10;
          iVar20 = unaff_r11[0x28];
          iVar13 = unaff_r11[0x27];
          *(int *)(unaff_r7 + 0xc) = iVar20 + 4;
          *(int *)(unaff_r7 + 0x30) = iVar20 + 4;
          iVar20 = unaff_r11[0x29];
          iVar13 = iVar13 + 4;
          *(int *)(unaff_r7 + 0x2c) = iVar13;
          iVar20 = iVar20 + 4;
        }
        *(int *)(unaff_r7 + 0x34) = iVar20;
        iVar20 = 0;
        uVar9 = (uint)*(ushort *)(unaff_r11 + 0x26);
        *(int *)(unaff_r7 + 4) = iVar13;
        *(uint *)(unaff_r7 + 8) = unaff_r5;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(uint *)(unaff_r7 + 0x38) = uVar9;
        *(uint *)(unaff_r7 + 0x18) = uVar9;
        uVar7 = 0;
        goto LAB_0c300bfa;
      }
    }
    break;
  case 0x32:
  case 0x33:
    if (unaff_r11[0x4d] <= unaff_r11[4]) {
      iVar10 = FUN_0c2fbdd0(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
      if (iVar10 == 0) {
        iVar13 = unaff_r11[0x4d];
        iVar10 = unaff_r11[7];
        while (0 < iVar13) {
          iVar10 = iVar10 + -1;
          unaff_r11[7] = iVar10;
          uVar23 = *(ushort *)(unaff_r11[6] + iVar10 * 4);
          if (uVar23 < *(ushort *)(unaff_r11 + 0x1d)) {
            unaff_r11 = (int *)FUN_0c2fa968(unaff_r11,uVar23,*(undefined4 *)(unaff_r7 + 0x24),
                                            *(undefined4 *)(unaff_r7 + 0x28));
            iVar13 = unaff_r11[0x4d];
            iVar10 = unaff_r11[7];
          }
          else if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
            unaff_r11[3] = 0x86;
            return 0x86;
          }
          iVar13 = iVar13 + -1;
          unaff_r11[0x4d] = iVar13;
        }
        goto LAB_0c3020b0;
      }
      goto LAB_0c300a98;
    }
LAB_0c301f68:
    uVar7 = (uint)*(byte *)((int)unaff_r11 + 0x235);
    if (uVar7 != 0) {
      uVar7 = 0x86;
      unaff_r11[3] = 0x86;
    }
    goto LAB_0c301f74;
  case 0x34:
  case 0x35:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if ((short)unaff_r11[0x58] == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = (uint)*(ushort *)((int)unaff_r11 + 0x76);
    }
    if (uVar9 <= (uVar7 & 0xffff)) goto LAB_0c300d4e;
    iVar10 = FUN_0c2fbdd0(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar10 == 0) {
      iVar10 = (int)(short)uVar7;
      if (iVar10 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (1 - (uint)*(ushort *)(unaff_r11 + 0x23)) +
                (uint)*(ushort *)(unaff_r11[0x22] + (iVar10 + 0x7fffffff) * 2) & 0xffff;
      }
      if ((short)unaff_r11[0x58] == 0) {
        uVar23 = *(ushort *)(unaff_r11 + 0x1d);
      }
      else {
        uVar23 = (1 - (short)unaff_r11[0x23]) + *(short *)(unaff_r11[0x22] + iVar10 * 2);
      }
      if (uVar7 < uVar23) {
        iVar10 = *(int *)(unaff_r7 + 0x3c);
        do {
          uVar28 = CONCAT44(uVar7,unaff_r11);
          if ((unaff_r11[0x1f] != iVar10) || (*(ushort *)(unaff_r7 + 0x22) != uVar7)) {
            uVar28 = FUN_0c2fa968(unaff_r11,uVar7,*(undefined4 *)(unaff_r7 + 0x24),
                                  *(undefined4 *)(unaff_r7 + 0x28));
          }
          unaff_r11 = (int *)uVar28;
          uVar7 = (int)((ulonglong)uVar28 >> 0x20) + 1U & 0xffff;
        } while (uVar7 != uVar23);
      }
    }
    goto LAB_0c300a98;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(iVar5 + iVar10 * 4)) {
LAB_0c300d4e:
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') goto LAB_0c30058c;
      goto LAB_0c300d58;
    }
    iVar10 = FUN_0c2fbdd0(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
    if (iVar10 != 0) goto LAB_0c300a98;
    if ((short)unaff_r11[0x58] == 0) {
      uVar23 = *(ushort *)(unaff_r11 + 0x1d);
    }
    else {
      if (((short)unaff_r11[0x58] != 1) || (*(short *)((int)unaff_r11 + 0x76) < 1))
      goto LAB_0c300a98;
      uVar23 = *(short *)(unaff_r11[0x22] + (*(short *)((int)unaff_r11 + 0x76) + 0x7fffffff) * 2) +
               1;
    }
    if (uVar23 != 0) {
      uVar7 = 0;
      iVar10 = *(int *)(unaff_r7 + 0x3c);
      do {
        if ((unaff_r11[0x1f] != iVar10) || ((uint)*(ushort *)(unaff_r7 + 0x22) != (uVar7 & 0xffff)))
        {
          unaff_r11 = (int *)FUN_0c2fa968(unaff_r11,uVar7 & 0xffff,*(undefined4 *)(unaff_r7 + 0x24),
                                          *(undefined4 *)(unaff_r7 + 0x28));
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar23);
    }
    goto LAB_0c300a98;
  case 0x38:
    if (((short)unaff_r11[0x57] == 0) || (*(short *)((int)unaff_r11 + 0x15e) == 0)) {
      bVar27 = true;
    }
    else {
      bVar27 = (short)unaff_r11[0x58] == 0;
    }
    iVar13 = unaff_r11[0x4d];
    if (unaff_r11[4] <= iVar13) goto LAB_0c301f68;
    uVar7 = *puVar24;
    lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)(int)uVar7;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    *(uint *)(unaff_r7 + 0x1c) = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)(int)uVar7;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    uVar7 = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
    if (iVar13 < 1) goto LAB_0c302242;
    *(uint *)(unaff_r7 + 0x18) = unaff_r5;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
    goto LAB_0c3014da;
  case 0x39:
    FUN_0c2fb8c4(unaff_r11);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x3a:
  case 0x3b:
    uVar9 = *(uint *)(iVar5 + iVar10 * 4);
    uVar7 = uVar9 & 0xffff;
    if ((*(ushort *)(unaff_r11 + 0x14) <= uVar7) ||
       (uVar15 = (uint)*(ushort *)(unaff_r11 + 0x48), *(ushort *)(unaff_r11 + 0xb) <= uVar15))
    goto LAB_0c30130c;
    *(uint *)(unaff_r7 + 0x18) = uVar9 & 0xffff;
    iVar10 = (uVar9 & 0xffff) * 8;
    if (*(short *)((int)unaff_r11 + 0x15e) == 0) {
      iVar13 = unaff_r11[0x15];
      puVar14 = (undefined4 *)(unaff_r11[0xc] + uVar15 * 8);
      uVar6 = puVar14[1];
      *(undefined4 *)(iVar13 + iVar10) = *puVar14;
      ((undefined4 *)(iVar13 + iVar10))[1] = uVar6;
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
      (*(code *)unaff_r11[0x94])(unaff_r11,unaff_r11 + 0x12,uVar7,puVar24[1]);
      iVar13 = unaff_r11[0x16];
      uVar6 = ((undefined4 *)(unaff_r11[0x15] + iVar10))[1];
      *(undefined4 *)(iVar13 + iVar10) = *(undefined4 *)(unaff_r11[0x15] + iVar10);
      ((undefined4 *)(iVar13 + iVar10))[1] = uVar6;
      uVar15 = (uint)*(ushort *)(unaff_r11 + 0x48);
    }
    else {
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
    }
    iVar10 = (*(code *)unaff_r11[0x90])
                       (unaff_r11,
                        *(int *)(unaff_r11[0x16] + *(int *)(unaff_r7 + 0x18) * 8) -
                        *(int *)(unaff_r11[0xd] + uVar15 * 8),
                        *(int *)(iVar10 + unaff_r11[0x16] + 4) -
                        *(int *)(unaff_r11[0xd] + uVar15 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,*(undefined4 *)(unaff_r7 + 0x1c),uVar7,puVar24[1] - iVar10)
    ;
    *(short *)(unaff_r11 + 0x49) = (short)uVar9;
    *(short *)((int)unaff_r11 + 0x122) = (short)unaff_r11[0x48];
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f)) goto LAB_0c300a98;
    uVar7 = unaff_r11[3];
    *(short *)(unaff_r11 + 0x48) = (short)uVar9;
    goto LAB_0c300724;
  case 0x3c:
    iVar13 = unaff_r11[0x4d];
    if ((unaff_r11[4] < iVar13) || (*(ushort *)(unaff_r11 + 0xb) <= *(ushort *)(unaff_r11 + 0x48)))
    goto LAB_0c301f68;
    if (iVar13 < 1) goto LAB_0c302242;
    goto LAB_0c30172e;
  case 0x3d:
    unaff_r11[0x4f] = 2;
    unaff_r11[0x8f] = 0xc2f861d;
    break;
  case 0x3e:
  case 0x3f:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    uVar9 = uVar7 & 0xffff;
    if ((uVar9 < *(ushort *)(unaff_r11 + 0xb)) && (puVar24[1] < (uint)unaff_r11[0x60])) {
      iVar10 = (*(code *)unaff_r11[0x96])(unaff_r11);
      uVar7 = uVar7 & 0xffff;
      iVar13 = uVar7 * 8;
      if ((short)unaff_r11[0x57] == 0) {
        lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)iVar10;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + uVar7 * 8) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)iVar10;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(unaff_r11[0xc] + iVar13 + 4) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        iVar20 = unaff_r11[0xd];
        uVar6 = ((undefined4 *)(unaff_r11[0xc] + iVar13))[1];
        *(undefined4 *)(iVar20 + iVar13) = *(undefined4 *)(unaff_r11[0xc] + iVar13);
        ((undefined4 *)(iVar20 + iVar13))[1] = uVar6;
      }
      iVar13 = (*(code *)unaff_r11[0x90])
                         (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar7 * 8),
                          *(undefined4 *)(iVar13 + unaff_r11[0xd] + 4));
      if ((int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f) < 0) {
        iVar20 = iVar10 - iVar13;
        if (iVar20 < 0) {
          iVar20 = iVar13 - iVar10;
        }
        iVar5 = iVar13;
        if (iVar20 <= unaff_r11[0x51]) {
          iVar5 = iVar10;
        }
        iVar10 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar5,3);
      }
      (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar9,iVar10 - iVar13);
      uVar7 = unaff_r11[3];
    }
    else {
      uVar7 = (uint)*(byte *)((int)unaff_r11 + 0x235);
      if (uVar7 != 0) {
        uVar7 = 0x86;
        unaff_r11[3] = 0x86;
      }
    }
    unaff_r11[0x48] = uVar9 | uVar9 << 0x10;
    goto LAB_0c300724;
  case 0x40:
    uVar7 = (iVar13 + 1) - unaff_r11[4];
    uVar9 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
    if (uVar7 <= uVar9) goto LAB_0c302626;
    if (uVar9 == 0) {
      uVar7 = 0;
    }
    else {
      if (uVar9 != 1) {
        uVar7 = 2;
      }
      *puVar24 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2);
      if (uVar9 != 1) {
        do {
          iVar10 = unaff_r11[0x5a] + uVar7;
          uVar7 = uVar7 + 1;
          puVar24 = puVar24 + 1;
          *puVar24 = (uint)*(byte *)(iVar10 + unaff_r11[0x5b] + 1);
        } while ((uVar7 & 0xffff) <= uVar9);
      }
      iVar20 = unaff_r11[8];
      uVar7 = unaff_r11[3];
    }
    unaff_r11[8] = uVar9 + iVar20;
    goto LAB_0c300724;
  case 0x41:
    iVar5 = unaff_r11[0x5b];
    iVar10 = unaff_r11[0x5a] + iVar5;
    bVar22 = *(byte *)(iVar10 + 1);
    uVar9 = (uint)bVar22;
    if (uVar9 < (uint)((iVar13 + 1) - unaff_r11[4])) {
      unaff_r11[0x5b] = iVar5 + 2;
      if (uVar9 != 0) {
        unaff_r11[0x5b] = iVar5 + 4;
        *puVar24 = (int)(short)((ushort)*(byte *)(iVar10 + 3) +
                               (ushort)*(byte *)(unaff_r11[0x5a] + iVar5 + 2) * 0x100);
        if (uVar9 != 1) {
          puVar8 = puVar24 + (uVar9 - 1 & 0xffff);
          do {
            iVar10 = unaff_r11[0x5b];
            unaff_r11[0x5b] = iVar10 + 2;
            puVar24 = puVar24 + 1;
            *puVar24 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar10 + 1) +
                                   (ushort)*(byte *)(unaff_r11[0x5a] + iVar10) * 0x100);
          } while (puVar24 != puVar8);
        }
        *(undefined1 *)(unaff_r11 + 0x5f) = 0;
        uVar7 = unaff_r11[3];
        unaff_r11[8] = unaff_r11[8] + uVar9;
        goto LAB_0c300ec6;
      }
      *(byte *)(unaff_r11 + 0x5f) = bVar22;
      unaff_r11[8] = iVar20;
      goto LAB_0c300ecc;
    }
    goto LAB_0c302626;
  case 0x42:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar7) goto LAB_0c30130c;
    *(uint *)(unaff_r11[0x77] + uVar7 * 4) = puVar24[1];
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x43:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if (*(ushort *)(unaff_r11 + 0x76) <= uVar7) goto LAB_0c30057e;
    *puVar24 = *(uint *)(unaff_r11[0x77] + uVar7 * 4);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x44:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if ((uint)unaff_r11[0x60] <= uVar7) goto LAB_0c30130c;
    (*(code *)unaff_r11[0x97])(unaff_r11,uVar7,puVar24[1]);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x45:
    if ((uint)unaff_r11[0x60] <= *(uint *)(iVar5 + iVar10 * 4)) {
LAB_0c30057e:
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
        *puVar24 = 0;
LAB_0c30058c:
        unaff_r11[4] = unaff_r11[8];
        if ((char)unaff_r11[0x5f] != '\0') goto LAB_0c300644;
        goto LAB_0c30059c;
      }
      goto LAB_0c301316;
    }
    uVar7 = (*(code *)unaff_r11[0x96])(unaff_r11);
    *puVar24 = uVar7;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x46:
  case 0x47:
    uVar9 = *(uint *)(iVar5 + iVar10 * 4);
    if (uVar9 < *(ushort *)(unaff_r11 + 0x1d)) {
      if ((int)(uVar7 << 0x1f) < 0) {
        uVar7 = (*(code *)unaff_r11[0x91])
                          (unaff_r11,*(undefined4 *)(unaff_r11[0x1e] + uVar9 * 8),
                           *(undefined4 *)(uVar9 * 8 + unaff_r11[0x1e] + 4));
      }
      else {
        uVar7 = (*(code *)unaff_r11[0x90])
                          (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar9 * 8),
                           *(undefined4 *)(uVar9 * 8 + unaff_r11[0x1f] + 4));
      }
    }
    else {
      if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
        unaff_r11[3] = 0x86;
      }
      uVar7 = 0;
    }
    goto LAB_0c300de0;
  case 0x48:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    uVar9 = uVar7 & 0xffff;
    if (*(ushort *)(unaff_r11 + 0x1d) <= uVar9) goto LAB_0c30130c;
    uVar7 = uVar7 & 0xffff;
    iVar10 = (*(code *)unaff_r11[0x90])
                       (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar7 * 8),
                        *(undefined4 *)(unaff_r11[0x1f] + uVar7 * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x1b,uVar9,puVar24[1] - iVar10);
    if ((short)unaff_r11[0x58] != 0) goto LAB_0c300a98;
    puVar18 = (undefined4 *)(unaff_r11[0x1e] + uVar7 * 8);
    puVar14 = (undefined4 *)(unaff_r11[0x1f] + uVar7 * 8);
    uVar6 = puVar14[1];
    *puVar18 = *puVar14;
    puVar18[1] = uVar6;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x49:
  case 0x4a:
    FUN_0c2fbeb4(unaff_r11,puVar24);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x4b:
    uVar6 = (*(code *)unaff_r11[0x95])(unaff_r11);
    *(undefined4 *)(iVar5 + iVar10 * 4) = uVar6;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x4c:
    if (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x23) {
      uVar7 = (*(code *)unaff_r11[0x95])(unaff_r11);
      *puVar24 = uVar7;
      uVar7 = unaff_r11[3];
    }
    else {
      *puVar24 = unaff_r11[0x36];
      uVar7 = unaff_r11[3];
    }
    goto LAB_0c300724;
  case 0x4d:
    *(undefined1 *)(unaff_r11 + 0x50) = 1;
    break;
  case 0x4e:
    *(undefined1 *)(unaff_r11 + 0x50) = 0;
    break;
  case 0x4f:
    uVar7 = 0x87;
    goto LAB_0c300e24;
  case 0x50:
    *(uint *)(iVar5 + iVar10 * 4) = (uint)(*(int *)(iVar5 + iVar10 * 4) < (int)puVar24[1]);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x51:
    *(uint *)(iVar5 + iVar10 * 4) = (uint)(*(int *)(iVar5 + iVar10 * 4) <= (int)puVar24[1]);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x52:
    *(uint *)(iVar5 + iVar10 * 4) = (uint)((int)puVar24[1] < *(int *)(iVar5 + iVar10 * 4));
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x53:
    *(uint *)(iVar5 + iVar10 * 4) = (uint)((int)puVar24[1] <= *(int *)(iVar5 + iVar10 * 4));
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x54:
    *(uint *)(iVar5 + iVar10 * 4) = (uint)(*(uint *)(iVar5 + iVar10 * 4) == puVar24[1]);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x55:
    iVar13 = *(int *)(iVar5 + iVar10 * 4) - puVar24[1];
    if (iVar13 != 0) {
      iVar13 = 1;
    }
    *(int *)(iVar5 + iVar10 * 4) = iVar13;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x56:
    uVar7 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar5 + iVar10 * 4),3);
    *(uint *)(iVar5 + iVar10 * 4) = (uint)((uVar7 & 0x7f) == 0x40);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x57:
    uVar7 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar5 + iVar10 * 4),3);
    *(uint *)(iVar5 + iVar10 * 4) = (uint)((uVar7 & 0x7f) == 0);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x58:
    if (*(int *)(iVar5 + iVar10 * 4) == 0) {
      iVar10 = unaff_r11[0x5c];
      iVar13 = unaff_r11[0x5e] + unaff_r11[0x5b];
      unaff_r11[0x5b] = iVar13;
      if (iVar13 < iVar10) {
        iVar20 = 1;
        do {
          bVar22 = *(byte *)(unaff_r11[0x5a] + iVar13);
          uVar7 = (uint)bVar22;
          *(byte *)(unaff_r11 + 0x5d) = bVar22;
          cVar2 = *(char *)(uVar7 + 0x2cd9d40c);
          iVar5 = (int)cVar2;
          unaff_r11[0x5e] = iVar5;
          if (iVar5 < 0) {
            if (iVar10 <= iVar13 + 1) break;
            iVar5 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar13 + 1) *
                        (int)(short)cVar2;
            unaff_r11[0x5e] = iVar5;
          }
          if (iVar10 < iVar13 + iVar5) break;
          if (uVar7 == 0x58) {
            iVar20 = iVar20 + 1;
          }
          else if (uVar7 == 0x59) {
            iVar20 = iVar20 + -1;
            if (iVar20 == 0) goto LAB_0c30058c;
          }
          else if ((uVar7 == 0x1b) && (iVar20 == 1)) goto LAB_0c30058c;
          iVar13 = iVar13 + iVar5;
          unaff_r11[0x5b] = iVar13;
          if (iVar10 <= iVar13) break;
        } while( true );
      }
LAB_0c30125e:
      uVar7 = 0x83;
      goto LAB_0c300e24;
    }
    break;
  case 0x5a:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if (uVar7 != 0) {
LAB_0c3011bc:
      uVar7 = puVar24[1];
      if (uVar7 != 0) {
        uVar7 = 1;
      }
    }
    goto LAB_0c3007fc;
  case 0x5b:
    if (*(int *)(iVar5 + iVar10 * 4) == 0) goto LAB_0c3011bc;
    uVar7 = 1;
    goto LAB_0c3007fc;
  case 0x5c:
    *(uint *)(iVar5 + iVar10 * 4) = (uint)(*(int *)(iVar5 + iVar10 * 4) == 0);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c2fb7ac(unaff_r11,puVar24);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x5e:
    *(short *)(unaff_r11 + 0x54) = (short)*(undefined4 *)(iVar5 + iVar10 * 4);
    break;
  case 0x5f:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if (6 < uVar7) goto LAB_0c300e22;
    *(short *)((int)unaff_r11 + 0x152) = (short)uVar7;
    break;
  case 0x60:
    *(uint *)(iVar5 + iVar10 * 4) = *(int *)(iVar5 + iVar10 * 4) + puVar24[1];
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x61:
    *(uint *)(iVar5 + iVar10 * 4) = *(int *)(iVar5 + iVar10 * 4) - puVar24[1];
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x62:
    if (puVar24[1] == 0) {
      uVar7 = 0x85;
      goto LAB_0c300e24;
    }
    uVar7 = FUN_0c2daba0(*puVar24,0x40);
LAB_0c300de0:
    *puVar24 = uVar7;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 99:
    uVar6 = FUN_0c2daac8(*(undefined4 *)(iVar5 + iVar10 * 4),puVar24[1],0x40);
    *(undefined4 *)(iVar5 + iVar10 * 4) = uVar6;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 100:
    iVar10 = *(int *)(iVar5 + iVar10 * 4);
    if (iVar10 < 0) {
      uVar7 = -iVar10;
      goto LAB_0c3007fc;
    }
    break;
  case 0x65:
    *(int *)(iVar5 + iVar10 * 4) = -*(int *)(iVar5 + iVar10 * 4);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x66:
    *(uint *)(iVar5 + iVar10 * 4) = *(uint *)(iVar5 + iVar10 * 4) & 0xffffffc0;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x67:
    *(uint *)(iVar5 + iVar10 * 4) = *(int *)(iVar5 + iVar10 * 4) + 0x3fU & 0xffffffc0;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar6 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar5 + iVar10 * 4),uVar7 & 3);
    *(undefined4 *)(iVar5 + iVar10 * 4) = uVar6;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar10 = *(int *)(iVar5 + iVar10 * 4);
    if (iVar10 < 0) {
      uVar7 = iVar10 - unaff_r11[(uVar7 & 3) + 0x43];
      uVar7 = uVar7 & (int)uVar7 >> 0x1f;
    }
    else {
      uVar7 = iVar10 + unaff_r11[(uVar7 & 3) + 0x43];
      uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto LAB_0c3007fc;
  case 0x70:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if (uVar7 < (uint)unaff_r11[0x60]) {
      lVar4 = (longlong)unaff_r11[0x42] * (longlong)(int)puVar24[1] +
              (ulonglong)
              ((int)((longlong)unaff_r11[0x42] * (longlong)(int)puVar24[1] >> 0x3f) + 0x8000);
      *(uint *)(unaff_r11[0x61] + uVar7 * 4) =
           (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      uVar7 = unaff_r11[3];
      goto LAB_0c300724;
    }
LAB_0c30130c:
    if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c301316;
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar13 = (*(code *)unaff_r11[0x95])(unaff_r11);
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if (uVar7 == 0) {
      iVar20 = unaff_r11[7];
      goto LAB_0c300870;
    }
    uVar9 = 1;
    iVar10 = unaff_r11[7];
    goto LAB_0c30083a;
  case 0x76:
    FUN_0c2fc048(unaff_r11,0x4000,*(undefined4 *)(iVar5 + iVar10 * 4));
    unaff_r11[0x4f] = 6;
    unaff_r11[0x8f] = 0xc2f8659;
    break;
  case 0x77:
    FUN_0c2fc048(unaff_r11,0x2d41,*(undefined4 *)(iVar5 + iVar10 * 4));
    unaff_r11[0x4f] = 7;
    unaff_r11[0x8f] = 0xc2f86a5;
    break;
  case 0x78:
    if (puVar24[1] != 0) goto LAB_0c300df4;
    break;
  case 0x79:
    if (puVar24[1] == 0) goto LAB_0c300df4;
    break;
  case 0x7a:
    unaff_r11[0x4f] = 5;
    unaff_r11[0x8f] = 0xc2f8505;
    break;
  case 0x7c:
    unaff_r11[0x4f] = 4;
    unaff_r11[0x8f] = 0xc2f85e1;
    break;
  case 0x7d:
    unaff_r11[0x4f] = 3;
    unaff_r11[0x8f] = 0xc2f85a9;
    break;
  case 0x80:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
      iVar13 = unaff_r11[0x4d];
      if (unaff_r11[4] < iVar13) {
        uVar7 = (uint)*(byte *)((int)unaff_r11 + 0x235);
        if (uVar7 != 0) {
          uVar7 = 0x81;
          unaff_r11[3] = 0x81;
        }
        goto LAB_0c301f74;
      }
      if (0 < iVar13) goto LAB_0c30159a;
    }
LAB_0c302242:
    uVar7 = 0;
    goto LAB_0c301f74;
  case 0x81:
    if (((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
        (*(char *)((int)unaff_r11 + 0x267) != '\0')) &&
       (((char)unaff_r11[0x9a] != '\0' && (*(char *)((int)unaff_r11 + 0x269) != '\0')))) break;
    uVar7 = (uint)(ushort)puVar24[1];
    if ((*(ushort *)(unaff_r11 + 0x26) <= uVar7) ||
       (uVar9 = *puVar24 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar9)) goto LAB_0c30130c;
    if (uVar7 < uVar9) break;
    uVar9 = *puVar24 & 0xffff;
    do {
      *(byte *)(unaff_r11[0x2a] + uVar9) = *(byte *)(unaff_r11[0x2a] + uVar9) | 1;
      uVar9 = uVar9 + 1;
    } while ((uVar9 & 0xffff) <= uVar7);
    goto LAB_0c300a98;
  case 0x82:
    if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
       (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
      uVar7 = (uint)(ushort)puVar24[1];
      if ((*(ushort *)(unaff_r11 + 0x26) <= uVar7) ||
         (uVar9 = *puVar24 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar9)) goto LAB_0c30130c;
      if (uVar9 <= uVar7) {
        uVar9 = *puVar24 & 0xffff;
        do {
          *(byte *)(unaff_r11[0x2a] + uVar9) = *(byte *)(unaff_r11[0x2a] + uVar9) & 0xfe;
          uVar9 = uVar9 + 1;
        } while ((uVar9 & 0xffff) <= uVar7);
        goto LAB_0c300a98;
      }
    }
    break;
  case 0x85:
    uVar9 = *(uint *)(iVar5 + iVar10 * 4);
    uVar7 = uVar9 & 0xff;
    if (uVar7 == 0xff) {
      *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
    }
    else if (uVar7 == 0) {
      *(char *)((int)unaff_r11 + 0x155) = (char)uVar9;
    }
    else {
      if (((int)(uVar9 << 0x17) < 0) && (*(ushort *)(unaff_r11 + 0x40) <= uVar7)) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar9 = *puVar24;
      }
      if (((int)(uVar9 << 0x16) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar9 = *puVar24;
      }
      if (((int)(uVar9 << 0x15) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
        uVar9 = *puVar24;
      }
      if (((int)(uVar9 << 0x14) < 0) && (uVar7 < *(ushort *)(unaff_r11 + 0x40))) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar9 = *puVar24;
      }
      if (((int)(uVar9 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
        uVar9 = *puVar24;
      }
      if (((int)(uVar9 << 0x12) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
        *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
      }
    }
    break;
  case 0x86:
  case 0x87:
    uVar9 = *(uint *)(iVar5 + iVar10 * 4);
    if (((uint)*(ushort *)(unaff_r11 + 0x14) <= (uVar9 & 0xffff)) ||
       ((uint)*(ushort *)(unaff_r11 + 0x1d) <= (puVar24[1] & 0xffff))) goto LAB_0c30130c;
    uVar9 = uVar9 & 0xffff;
    uVar15 = puVar24[1] & 0xffff;
    iVar25 = *(int *)(unaff_r11[0x15] + uVar9 * 8 + 4);
    iVar20 = *(int *)(unaff_r11[0x1e] + uVar15 * 8 + 4);
    iVar5 = *(int *)(unaff_r11[0x15] + uVar9 * 8) - *(int *)(unaff_r11[0x1e] + uVar15 * 8);
    iVar10 = iVar25 - iVar20;
    iVar13 = iVar5;
    if (iVar5 == 0) {
      if (iVar10 == 0) {
        uVar7 = 0;
        iVar13 = 0x4000;
        goto LAB_0c3008dc;
      }
      if (((uVar7 & 1) == 0) || (iVar13 = iVar20 - iVar25, iVar10 = iVar5, iVar13 != 0))
      goto LAB_0c3008dc;
    }
    else {
      if ((uVar7 & 1) != 0) {
        iVar13 = iVar20 - iVar25;
        iVar10 = iVar5;
      }
LAB_0c3008dc:
      *(int *)(unaff_r7 + 0x2c) = iVar13;
      *(int *)(unaff_r7 + 0x30) = iVar10;
      *(uint *)(unaff_r7 + 0x1c) = uVar7;
      FUN_0c2dae60(unaff_r7 + 0x2c);
      iVar10 = *(int *)(unaff_r7 + 0x2c);
      uVar7 = *(uint *)(unaff_r7 + 0x1c);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      *(short *)((int)unaff_r11 + 0x126) = (short)(iVar10 >> 2);
      iVar10 = *(int *)(unaff_r7 + 0x30);
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      *(short *)(unaff_r11 + 0x4a) = (short)(iVar10 >> 2);
    }
    iVar20 = *(int *)(uVar15 * 8 + unaff_r11[0x1f] + 4);
    iVar25 = *(int *)(uVar9 * 8 + unaff_r11[0x16] + 4);
    iVar5 = *(int *)(unaff_r11[0x16] + uVar9 * 8) - *(int *)(unaff_r11[0x1f] + uVar15 * 8);
    iVar10 = iVar25 - iVar20;
    iVar13 = iVar5;
    if (iVar5 == 0) {
      if (iVar10 == 0) {
        iVar13 = 0x4000;
      }
      else if (((int)(uVar7 << 0x1f) < 0) && (iVar13 = iVar20 - iVar25, iVar10 = iVar5, iVar13 == 0)
              ) goto LAB_0c300960;
    }
    else if ((int)(uVar7 << 0x1f) < 0) {
      iVar13 = iVar20 - iVar25;
      iVar10 = iVar5;
    }
    *(int *)(unaff_r7 + 0x2c) = iVar13;
    *(int *)(unaff_r7 + 0x30) = iVar10;
    FUN_0c2dae60(unaff_r7 + 0x2c);
    iVar10 = *(int *)(unaff_r7 + 0x2c);
    if (iVar10 < 0) {
      iVar10 = iVar10 + 3;
    }
    *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar10 >> 2);
    iVar10 = *(int *)(unaff_r7 + 0x30);
    if (iVar10 < 0) {
      iVar10 = iVar10 + 3;
    }
    *(short *)(unaff_r11 + 0x4b) = (short)(iVar10 >> 2);
LAB_0c300960:
    FUN_0c2f8780(unaff_r11);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x88:
    uVar15 = *(uint *)(iVar5 + iVar10 * 4);
    uVar9 = *(uint *)(*(int *)(*unaff_r11 + 0x60) + 0x40);
    uVar7 = uVar9;
    if ((uVar15 & 1) == 0) {
      uVar7 = 0;
    }
    if (((int)(uVar15 << 0x1e) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
      uVar7 = uVar7 | 0x100;
    }
    if (((int)(uVar15 << 0x1d) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
      uVar7 = uVar7 | 0x200;
    }
    if (((int)(uVar15 << 0x1c) < 0) && (*(int *)(*unaff_r11 + 0x2e0) != 0)) {
      uVar7 = uVar7 | 0x400;
    }
    if (((int)(uVar15 << 0x1a) < 0) && ((char)unaff_r11[0x99] != '\0')) {
      uVar7 = uVar7 | 0x1000;
    }
    if ((uVar9 == 0x28) && (*(char *)((int)unaff_r11 + 0x265) != '\0')) {
      if ((int)(uVar15 << 0x19) < 0) {
        uVar7 = uVar7 | 0x2000;
      }
      if (((int)(uVar15 << 0x17) < 0) && (*(char *)((int)unaff_r11 + 0x266) != '\0')) {
        uVar7 = uVar7 | 0x8000;
      }
      if ((int)(uVar15 << 0x15) < 0) {
        uVar7 = uVar7 | 0x20000;
      }
      if ((int)(uVar15 << 0x14) < 0) {
        uVar7 = uVar7 | 0x40000;
      }
      if (((int)(uVar15 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x26a) != '\0')) {
        uVar7 = uVar7 | 0x80000;
      }
    }
LAB_0c3007fc:
    *puVar24 = uVar7;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x89:
    if (unaff_r11[0x59] == 3) {
LAB_0c302144:
      uVar7 = 0x9c;
      goto LAB_0c300e24;
    }
    piVar16 = (int *)unaff_r11[0x69];
    uVar7 = unaff_r11[0x67];
    if (piVar16 == (int *)0x0) goto LAB_0c302454;
    piVar12 = piVar16 + uVar7 * 6;
    if (piVar12 <= piVar16) goto LAB_0c301a5e;
    goto LAB_0c301a58;
  case 0x8a:
    uVar9 = *(uint *)(iVar5 + iVar10 * 4);
    uVar7 = puVar24[2];
    *(uint *)(iVar5 + iVar10 * 4) = puVar24[1];
    puVar24[1] = uVar7;
    puVar24[2] = uVar9;
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  case 0x8b:
    uVar7 = puVar24[1];
    if (*(int *)(iVar5 + iVar10 * 4) < (int)uVar7) goto LAB_0c3007fc;
    break;
  case 0x8c:
    uVar7 = puVar24[1];
    if ((int)uVar7 < *(int *)(iVar5 + iVar10 * 4)) goto LAB_0c3007fc;
    break;
  case 0x8d:
    uVar7 = *(uint *)(iVar5 + iVar10 * 4);
    if (-1 < (int)uVar7) {
      unaff_r11[0x56] = uVar7 & 0xffff;
    }
    break;
  case 0x8e:
    uVar7 = puVar24[1];
    iVar10 = *(int *)(iVar5 + iVar10 * 4);
    uVar9 = uVar7 - 1;
    if ((2 < uVar9) || ((iVar13 = 1 << (uVar9 & 0xff), iVar10 != 0 && (iVar10 != iVar13))))
    goto LAB_0c30130c;
    *(byte *)(unaff_r11 + 0x55) = *(byte *)(unaff_r11 + 0x55) & ~(byte)iVar13 | (byte)iVar10;
    if ((uVar7 == 3) && (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28)) {
      iVar10 = iVar10 + -4;
      if (iVar10 != 0) {
        iVar10 = 1;
      }
      *(char *)((int)unaff_r11 + 0x267) = (char)iVar10;
    }
    break;
  default:
    goto LAB_0c301f9c;
  case 0x92:
    goto code_r0x0c3015f6;
  }
LAB_0c300640:
  unaff_r11[4] = iVar20;
LAB_0c300644:
  unaff_r11[0x5b] = unaff_r11[0x5b] + unaff_r11[0x5e];
LAB_0c30059c:
  unaff_r5 = unaff_r5 + 1;
  if (1000000 < unaff_r5) {
    return 0x8b;
  }
  iVar10 = unaff_r11[0x5b];
  iVar5 = unaff_r11[0x5c];
  goto LAB_0c3005aa;
code_r0x0c3015f6:
  if (*(int *)(*unaff_r11 + 0x2e0) != 0) {
    uVar7 = 0x11;
    goto LAB_0c3007fc;
  }
LAB_0c30071a:
  FUN_0c2fb6f8(unaff_r11);
  uVar7 = unaff_r11[3];
  goto LAB_0c300724;
LAB_0c301f9c:
  if (0xdf < uVar7) {
    FUN_0c2f8908(unaff_r11,puVar24);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  }
  if (0xbf < uVar7) {
    FUN_0c2fc0d4(unaff_r11,*puVar24);
    uVar7 = unaff_r11[3];
    goto LAB_0c300724;
  }
  if (uVar7 < 0xb8) {
    if (uVar7 < 0xb0) goto LAB_0c30071a;
    uVar7 = uVar7 - 0xaf & 0xffff;
    if (uVar7 < (uint)((iVar13 + 1) - unaff_r11[4])) {
      *puVar24 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
      if (((((uVar7 != 1) &&
            (puVar24[1] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2), uVar7 != 2)) &&
           (puVar24[2] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 3), uVar7 != 3)) &&
          ((puVar24[3] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 4), uVar7 != 4 &&
           (puVar24[4] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 5), uVar7 != 5)))) &&
         ((puVar24[5] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 6), uVar7 != 6 &&
          (puVar24[6] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 7), uVar7 == 8)))) {
        puVar24[7] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 8);
      }
      goto LAB_0c300a98;
    }
  }
  else {
    uVar9 = uVar7 - 0xb7 & 0xffff;
    if (uVar9 < (uint)((iVar13 + 1) - unaff_r11[4])) {
      iVar10 = unaff_r11[0x5a] + unaff_r11[0x5b];
      unaff_r11[0x5b] = unaff_r11[0x5b] + 3;
      *puVar24 = (int)(short)((ushort)*(byte *)(iVar10 + 2) + (ushort)*(byte *)(iVar10 + 1) * 0x100)
      ;
      if (uVar9 != 1) {
        puVar8 = puVar24 + (uVar7 - 0xb9 & 0xffff);
        do {
          iVar10 = unaff_r11[0x5b];
          unaff_r11[0x5b] = iVar10 + 2;
          bVar27 = puVar24 != puVar8;
          puVar24 = puVar24 + 1;
          *puVar24 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar10 + 1) +
                                 (ushort)*(byte *)(unaff_r11[0x5a] + iVar10) * 0x100);
        } while (bVar27);
      }
      uVar7 = unaff_r11[3];
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      goto LAB_0c300ec6;
    }
  }
LAB_0c302626:
  uVar7 = 0x82;
  goto LAB_0c300e24;
LAB_0c30159a:
  iVar10 = iVar10 + -1;
  unaff_r11[7] = iVar10;
  uVar7 = *(uint *)(iVar5 + iVar10 * 4);
  if ((uVar7 & 0xffff) < (uint)*(ushort *)(unaff_r11 + 0x26)) {
    uVar7 = uVar7 & 0xffff;
    *(byte *)(unaff_r11[0x2a] + uVar7) = *(byte *)(unaff_r11[0x2a] + uVar7) ^ 1;
    iVar13 = unaff_r11[0x4d];
    iVar10 = unaff_r11[7];
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c301316;
  iVar13 = iVar13 + -1;
  unaff_r11[0x4d] = iVar13;
  if (iVar13 < 1) goto LAB_0c3020b0;
  iVar5 = unaff_r11[6];
  goto LAB_0c30159a;
  while( true ) {
    iVar20 = iVar10 + -2;
    unaff_r11[7] = iVar20;
    uVar11 = *(uint *)(unaff_r11[6] + (iVar10 + -1) * 4);
    uVar15 = *(uint *)(unaff_r11[6] + iVar20 * 4);
    if (uVar11 < (uint)unaff_r11[0x60]) {
      uVar26 = (uVar15 << 0x18) >> 0x1c;
      if ((char)unaff_r11[0x5d] == 't') {
        uVar26 = uVar26 + 0x10;
      }
      else if ((char)unaff_r11[0x5d] == 'u') {
        uVar26 = uVar26 + 0x20;
      }
      if (iVar13 == *(ushort *)(unaff_r11 + 0x54) + uVar26) {
        uVar15 = uVar15 & 0xf;
        iVar10 = uVar15 - 8;
        if (-1 < iVar10) {
          iVar10 = uVar15 - 7;
        }
        (*(code *)unaff_r11[0x98])
                  (unaff_r11,uVar11,iVar10 << (6 - *(ushort *)((int)unaff_r11 + 0x152) & 0xff));
        iVar20 = unaff_r11[7];
      }
    }
    else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c301316;
    uVar9 = uVar9 + 1;
    iVar10 = iVar20;
    if (uVar7 < uVar9) break;
LAB_0c30083a:
    if (iVar10 < 2) {
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
        uVar7 = unaff_r11[3];
      }
      else {
        uVar7 = 0x81;
        unaff_r11[3] = 0x81;
      }
      iVar20 = 0;
      unaff_r11[7] = 0;
      goto LAB_0c300874;
    }
  }
LAB_0c300870:
  uVar7 = unaff_r11[3];
LAB_0c300874:
  unaff_r11[8] = iVar20;
  goto LAB_0c300724;
LAB_0c30172e:
  iVar10 = iVar10 + -1;
  unaff_r11[7] = iVar10;
  uVar7 = *(uint *)(iVar5 + iVar10 * 4);
  uVar9 = uVar7 & 0xffff;
  if (uVar9 < *(ushort *)(unaff_r11 + 0x14)) {
    uVar7 = uVar7 & 0xffff;
    iVar10 = (*(code *)unaff_r11[0x90])
                       (unaff_r11,
                        *(int *)(unaff_r11[0x16] + uVar7 * 8) -
                        *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8),
                        *(int *)(unaff_r11[0x16] + uVar7 * 8 + 4) -
                        *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar9,-iVar10);
    iVar13 = unaff_r11[0x4d];
    iVar10 = unaff_r11[7];
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c301316;
  iVar13 = iVar13 + -1;
  unaff_r11[0x4d] = iVar13;
  if (iVar13 < 1) goto LAB_0c3020b0;
  iVar5 = unaff_r11[6];
  goto LAB_0c30172e;
LAB_0c3014da:
  iVar10 = iVar10 + -1;
  unaff_r11[7] = iVar10;
  uVar15 = *(uint *)(iVar5 + iVar10 * 4);
  uVar9 = uVar15 & 0xffff;
  if (uVar9 < *(ushort *)(unaff_r11 + 0x1d)) {
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if ((bVar27) ||
         ((((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')) &&
          ((((char)unaff_r11[0x8d] != '\0' && ((short)unaff_r11[0x4c] != 0)) ||
           ((int)((uint)*(byte *)(unaff_r11[0x21] + (uVar15 & 0xffff)) << 0x1b) < 0)))))) {
        unaff_r11 = (int *)FUN_0c2fa968(unaff_r11,uVar9,0,uVar7);
        iVar13 = unaff_r11[0x4d];
        iVar10 = unaff_r11[7];
      }
    }
    else {
      unaff_r11 = (int *)FUN_0c2fa968(unaff_r11,uVar9,uVar6,uVar7);
      iVar13 = unaff_r11[0x4d];
      iVar10 = unaff_r11[7];
    }
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c301316;
  iVar13 = iVar13 + -1;
  unaff_r11[0x4d] = iVar13;
  if (iVar13 < 1) goto LAB_0c30214a;
  iVar5 = unaff_r11[6];
  goto LAB_0c3014da;
LAB_0c30214a:
  unaff_r5 = *(uint *)(unaff_r7 + 0x18);
  uVar7 = unaff_r11[3];
  goto LAB_0c301f74;
LAB_0c3020b0:
  uVar7 = unaff_r11[3];
LAB_0c301f74:
  unaff_r11[8] = iVar10;
  unaff_r11[0x4d] = 1;
  goto LAB_0c300724;
LAB_0c300bfa:
  uVar15 = (uint)*(ushort *)(unaff_r11[0x2b] + iVar20 * 2) - (uint)*(ushort *)(unaff_r11 + 0x2c);
  if (uVar9 <= uVar15) {
    uVar15 = uVar9 - 1;
  }
  uVar11 = uVar7;
  if (uVar7 <= uVar15) {
    iVar13 = unaff_r11[0x2a];
    pbVar17 = (byte *)((uVar7 - 1) + iVar13);
LAB_0c300c2e:
    pbVar17 = pbVar17 + 1;
    if ((bVar22 & *pbVar17) == 0) goto LAB_0c300c26;
    if (uVar11 <= uVar15) {
      uVar26 = uVar11 + 1;
      uVar9 = uVar26;
      if (uVar15 < uVar26) goto LAB_0c30239c;
      *(uint *)(unaff_r7 + 0x14) = uVar11;
      uVar21 = *(uint *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r7 + 0x10) = uVar26;
      while( true ) {
        uVar19 = uVar11;
        if (((((bVar22 & *(byte *)(iVar13 + uVar9)) != 0) &&
             (uVar19 = uVar9, uVar11 + 1 <= uVar9 - 1)) && (uVar11 < uVar21)) && (uVar9 < uVar21)) {
          FUN_0c2fb4a0(unaff_r7 + 0x2c);
        }
        uVar9 = uVar9 + 1;
        if (uVar15 < uVar9) break;
        iVar13 = unaff_r11[0x2a];
        uVar11 = uVar19;
      }
      uVar26 = *(uint *)(unaff_r7 + 0x10);
      uVar11 = *(uint *)(unaff_r7 + 0x14);
      if (uVar19 == uVar11) {
LAB_0c30239c:
        iVar10 = *(int *)(*(int *)(unaff_r7 + 0xc) + uVar11 * 8) -
                 *(int *)(*(int *)(unaff_r7 + 4) + uVar11 * 8);
        if (iVar10 != 0) {
          if (uVar7 < uVar11) {
            iVar13 = *(int *)(unaff_r7 + 0xc);
            do {
              *(int *)(iVar13 + uVar7 * 8) = *(int *)(iVar13 + uVar7 * 8) + iVar10;
              uVar7 = uVar7 + 1;
            } while (uVar7 != uVar11);
          }
          if (uVar26 <= uVar15) {
            iVar13 = *(int *)(unaff_r7 + 0xc);
            do {
              *(int *)(iVar13 + uVar26 * 8) = *(int *)(iVar13 + uVar26 * 8) + iVar10;
              uVar26 = uVar26 + 1;
            } while (uVar26 <= uVar15);
          }
        }
      }
      else {
        uVar26 = uVar19 + 1 & 0xffff;
        if (uVar26 <= uVar15) {
          if ((*(uint *)(unaff_r7 + 0x18) <= uVar19) || (*(uint *)(unaff_r7 + 0x18) <= uVar11))
          goto LAB_0c301f60;
          *(uint *)(unaff_r7 + 0x14) = uVar19;
          FUN_0c2fb4a0(unaff_r7 + 0x2c,uVar26,uVar15);
          uVar19 = *(uint *)(unaff_r7 + 0x14);
        }
        if (((uVar11 != 0) && (uVar7 <= uVar11 - 1)) &&
           ((uVar19 < *(uint *)(unaff_r7 + 0x18) && (uVar11 < *(uint *)(unaff_r7 + 0x18))))) {
          FUN_0c2fb4a0(unaff_r7 + 0x2c,uVar7);
        }
      }
LAB_0c301f60:
      iVar10 = (int)*(short *)((int)unaff_r11 + 0x9a);
      uVar11 = uVar9;
    }
  }
LAB_0c301e70:
  iVar13 = *(int *)(unaff_r7 + 0x1c) + 1;
  *(int *)(unaff_r7 + 0x1c) = iVar13;
  iVar20 = (int)(short)iVar13;
  if (iVar10 <= iVar20) goto LAB_0c3020d6;
  uVar9 = (uint)*(ushort *)(unaff_r11 + 0x26);
  uVar7 = uVar11;
  goto LAB_0c300bfa;
LAB_0c300c26:
  uVar11 = uVar11 + 1;
  if (uVar15 < uVar11) goto LAB_0c301e70;
  goto LAB_0c300c2e;
LAB_0c3020d6:
  unaff_r5 = *(uint *)(unaff_r7 + 8);
  uVar7 = unaff_r11[3];
  goto LAB_0c300724;
LAB_0c302136:
  piVar16[2] = unaff_r11[0x5b];
  uVar7 = unaff_r11[3];
  goto LAB_0c300724;
LAB_0c300f5a:
  uVar7 = 0x89;
  goto LAB_0c300e24;
code_r0x0c300f5e:
  uVar7 = *(uint *)(iVar5 + iVar10 * 4);
  if ((unaff_r11[0x6a] + 1U <= uVar7) || (piVar16 = (int *)unaff_r11[0x66], piVar16 == (int *)0x0))
  goto LAB_0c301316;
  if ((unaff_r11[0x6a] + 1U != unaff_r11[100]) ||
     (piVar12 = piVar16 + uVar7 * 6, uVar7 != piVar12[3])) {
    for (piVar12 = piVar16; (piVar12 < piVar16 + unaff_r11[100] * 6 && (uVar7 != piVar12[3]));
        piVar12 = piVar12 + 6) {
    }
    if (piVar16 + unaff_r11[100] * 6 == piVar12) goto LAB_0c301316;
  }
  if ((char)piVar12[4] == '\0') goto LAB_0c301316;
  iVar10 = unaff_r11[0x6c];
  if (unaff_r11[0x6d] <= iVar10) goto LAB_0c302626;
  iVar13 = unaff_r11[0x6e];
  *(int *)(iVar13 + iVar10 * 0x10) = unaff_r11[0x59];
  iVar13 = iVar13 + iVar10 * 0x10;
  iVar10 = unaff_r11[0x5b];
  *(int **)(iVar13 + 0xc) = piVar12;
  *(int *)(iVar13 + 4) = iVar10 + 1;
  *(undefined4 *)(iVar13 + 8) = 1;
  unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
  iVar13 = *piVar12;
  iVar10 = piVar12[1];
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
  iVar20 = unaff_r11[iVar13 * 2 + 0x6f];
  if (iVar20 < iVar10) {
    unaff_r11[3] = 0x83;
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    return 0x83;
  }
  unaff_r11[0x5a] = unaff_r11[iVar13 * 2 + 0x6e];
  unaff_r11[0x5b] = iVar10;
  unaff_r11[0x5c] = iVar20;
  unaff_r11[0x59] = iVar13;
  uVar7 = unaff_r11[3];
  *(undefined1 *)(unaff_r11 + 0x5f) = 0;
LAB_0c300ec6:
  if (uVar7 == 0) {
LAB_0c300ecc:
    unaff_r11[4] = unaff_r11[8];
    goto LAB_0c30059c;
  }
  goto LAB_0c30072a;
LAB_0c301316:
  uVar7 = 0x86;
  goto LAB_0c300e24;
  while (piVar16 = piVar16 + 6, piVar16 < piVar12) {
LAB_0c301a58:
    if (piVar16[3] == *puVar24) break;
  }
LAB_0c301a5e:
  if (piVar16 == piVar12) {
LAB_0c302454:
    if (uVar7 < (uint)unaff_r11[0x68]) {
      unaff_r11[0x67] = uVar7 + 1;
      goto LAB_0c301a64;
    }
  }
  else {
LAB_0c301a64:
    if (*puVar24 < 0x100) {
      piVar16[3] = *puVar24;
      piVar16[1] = unaff_r11[0x5b] + 1;
      iVar10 = unaff_r11[0x59];
      *(undefined1 *)(piVar16 + 4) = 1;
      *piVar16 = iVar10;
      if ((uint)unaff_r11[0x6b] < *puVar24) {
        unaff_r11[0x6b] = *puVar24 & 0xff;
      }
      while (iVar10 = FUN_0c2f888c(unaff_r11), iVar10 == 0) {
        cVar2 = (char)unaff_r11[0x5d];
        if (cVar2 == '-') goto LAB_0c302136;
        if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c300f5a;
      }
LAB_0c300a98:
      uVar7 = unaff_r11[3];
      goto LAB_0c300724;
    }
  }
  uVar7 = 0x8d;
LAB_0c300e24:
  unaff_r11[3] = uVar7;
  return uVar7;
}


