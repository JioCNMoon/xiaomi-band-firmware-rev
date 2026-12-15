// FUN_0c3002e8 @ 0xc3002e8  (thumb)

uint FUN_0c3002e8(int *param_1)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  undefined4 *puVar14;
  short sVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  ushort uVar27;
  uint *puVar28;
  int iVar29;
  uint uVar30;
  bool bVar31;
  undefined8 uVar32;
  int *piStack_5c;
  ushort uStack_56;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  
  iVar25 = *param_1;
  if (*(int *)(*(int *)(iVar25 + 0x60) + 0x40) == 0x28) {
    bVar5 = *(byte *)((int)param_1 + 0x265);
    if (bVar5 == 0) goto LAB_0c300300;
    if (-1 < *(int *)(iVar25 + 8) << 0x12) {
      bVar5 = (byte)(((*(byte *)(param_1 + 0x55) ^ 4) << 0x1d) >> 0x1f);
      goto LAB_0c300300;
    }
  }
  bVar5 = 0;
LAB_0c300300:
  uVar9 = (uint)*(ushort *)(param_1 + 0x26);
  uVar16 = param_1[0x60];
  *(byte *)((int)param_1 + 0x267) = bVar5;
  uVar6 = (uVar9 + uVar16) * 2;
  uVar23 = uVar6;
  if (uVar6 < 0x1e) {
    uVar23 = 0x1e;
  }
  *(undefined2 *)(param_1 + 0x9a) = 0;
  if (uVar23 < *(ushort *)(param_1 + 0x2f)) {
    if (0xffff < uVar6) {
      uVar23 = 0xffff;
    }
    *(short *)(param_1 + 0x2f) = (short)uVar23;
  }
  if (uVar9 == 0) {
    uVar16 = uVar16 * 0x16 + 300;
  }
  else {
    uVar9 = uVar9 * 10;
    if (uVar9 < 0x32) {
      uVar9 = 0x32;
    }
    bVar31 = uVar16 < 500;
    if (bVar31) {
      uVar16 = 0x32;
    }
    else {
      uVar6 = 0xcccccccd;
    }
    lVar4 = CONCAT44(uVar6,uVar16);
    if (!bVar31) {
      lVar4 = (ulonglong)uVar6 * (ulonglong)uVar16;
    }
    uVar16 = (uint)lVar4;
    if (!bVar31) {
      uVar16 = (uint)((ulonglong)lVar4 >> 0x23);
    }
    uVar16 = uVar16 + uVar9;
  }
  param_1[0x9b] = 0;
  param_1[0x9c] = uVar16;
  param_1[0x9d] = 0;
  uVar6 = *(int *)(iVar25 + 0x10) * 100;
  uVar23 = uVar16;
  if (uVar6 < uVar16) {
    uVar23 = uVar6;
  }
  if (uVar6 < uVar16) {
    param_1[0x9c] = uVar6;
  }
  bVar31 = (short)param_1[0x37] == *(short *)((int)param_1 + 0xde);
  iVar25 = 0xc2fe0d9;
  if (bVar31) {
    iVar25 = 0xc2f8405;
  }
  iVar24 = 0xc2fe165;
  if (bVar31) {
    iVar24 = 0xc2f8415;
  }
  iVar10 = 0xc2fe049;
  if (bVar31) {
    iVar10 = 0xc2f8429;
  }
  param_1[0x9e] = uVar23;
  iVar17 = 0xc2f96f5;
  if (bVar31) {
    iVar17 = 0xc2f843d;
  }
  param_1[0x95] = iVar25;
  param_1[0x96] = iVar24;
  param_1[0x97] = iVar10;
  param_1[0x98] = iVar17;
  FUN_0c2f8780(param_1);
  switch((char)param_1[0x4f]) {
  case '\0':
    param_1[0x8f] = 0xc2f8569;
    break;
  case '\x01':
    param_1[0x8f] = 0xc2f852d;
    break;
  case '\x02':
    param_1[0x8f] = 0xc2f861d;
    break;
  case '\x03':
    param_1[0x8f] = 0xc2f85a9;
    break;
  case '\x04':
    param_1[0x8f] = 0xc2f85e1;
    break;
  case '\x05':
    param_1[0x8f] = 0xc2f8505;
    break;
  case '\x06':
    param_1[0x8f] = 0xc2f8659;
    break;
  case '\a':
    param_1[0x8f] = 0xc2f86a5;
  }
  iVar24 = param_1[0x5b];
  iVar25 = param_1[0x5c];
  uVar16 = 0;
LAB_0c3003e2:
  bVar5 = *(byte *)(param_1[0x5a] + iVar24);
  uVar23 = (uint)bVar5;
  cVar2 = *(char *)(uVar23 + 0x2cd9d40c);
  iVar10 = (int)cVar2;
  *(byte *)(param_1 + 0x5d) = bVar5;
  param_1[0x5e] = iVar10;
  if (iVar10 < 0) {
    if (iVar25 <= iVar24 + 1) goto LAB_0c3007c8;
    iVar10 = 2 - (int)(short)(ushort)*(byte *)(param_1[0x5a] + iVar24 + 1) * (int)(short)cVar2;
    param_1[0x5e] = iVar10;
  }
  if (iVar25 < iVar10 + iVar24) goto LAB_0c3007c8;
  bVar5 = *(byte *)(uVar23 + 0x2cd9d50c);
  iVar25 = param_1[4] - (uint)(bVar5 >> 4);
  param_1[7] = iVar25;
  if (iVar25 < 0) {
    if (*(char *)((int)param_1 + 0x235) != '\0') {
      param_1[3] = 0x81;
      return 0x81;
    }
    uVar6 = 0;
    if (bVar5 >> 4 != 0) {
      do {
        *(undefined4 *)(param_1[6] + uVar6 * 4) = 0;
        uVar23 = (uint)*(byte *)(param_1 + 0x5d);
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffff) < (uint)(*(byte *)(uVar23 + 0x2cd9d50c) >> 4));
    }
    iVar25 = 0;
    param_1[7] = 0;
  }
  iVar24 = param_1[5];
  if (uVar23 == 0x91) {
    piVar18 = *(int **)(*param_1 + 0x2e0);
    if (piVar18 == (int *)0x0) {
      iVar10 = param_1[8];
    }
    else {
      iVar10 = iVar25 + *piVar18;
      param_1[8] = iVar10;
    }
    if (iVar24 < iVar10) goto LAB_0c300670;
    *(undefined1 *)(param_1 + 0x5f) = 1;
    param_1[3] = 0;
    puVar28 = *(uint **)(*param_1 + 0x2e0);
    if (puVar28 == (uint *)0x0) goto LAB_0c30071a;
    uVar6 = *puVar28;
    uVar23 = puVar28[2];
    if ((uint)((iVar24 + 1) - param_1[4]) <= uVar6) goto LAB_0c302626;
    iVar25 = param_1[6] + iVar25 * 4;
    if (uVar23 == 0) {
      if (uVar6 != 0) {
        func_0x0c596e18(iVar25,0,uVar6 << 2);
        uVar23 = param_1[3];
        goto LAB_0c300724;
      }
    }
    else if (uVar6 != 0) {
      piVar18 = (int *)(uVar23 - 4);
      piVar12 = (int *)(iVar25 + -4);
      do {
        piVar18 = piVar18 + 1;
        piVar12 = piVar12 + 1;
        *piVar12 = *piVar18 >> 2;
      } while (piVar18 != (int *)(uVar23 + uVar6 * 4 + -4));
      goto LAB_0c300a98;
    }
    goto LAB_0c300640;
  }
  iVar10 = (*(byte *)(uVar23 + 0x2cd9d50c) & 0xf) + iVar25;
  param_1[8] = iVar10;
  if (iVar24 < iVar10) {
LAB_0c300670:
    param_1[3] = 0x82;
    return 0x82;
  }
  iVar17 = param_1[6];
  *(undefined1 *)(param_1 + 0x5f) = 1;
  puVar28 = (uint *)(iVar17 + iVar25 * 4);
  param_1[3] = 0;
  switch(uVar23) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar6 = (uVar23 & 1) << 0xe;
    if (uVar23 < 4) {
      uVar9 = uVar6 | (uVar6 ^ 0x4000) << 0x10;
      *(uint *)((int)param_1 + 0x126) = uVar9;
      *(uint *)((int)param_1 + 0x12a) = uVar9;
    }
    if (-1 < (int)(uVar23 << 0x1e)) {
      *(short *)((int)param_1 + 0x12e) = (short)uVar6;
      *(short *)(param_1 + 0x4c) = (short)(uVar6 ^ 0x4000);
    }
    goto LAB_0c30063a;
  case 6:
  case 7:
    iVar25 = FUN_0c2fda88(param_1,(short)puVar28[1],*(undefined2 *)(iVar17 + iVar25 * 4),
                          (int)param_1 + 0x12a);
    if (iVar25 != 0) goto LAB_0c300a98;
    goto code_r0x0c300d3a;
  case 8:
  case 9:
    iVar25 = FUN_0c2fda88(param_1,(short)puVar28[1],*(undefined2 *)(iVar17 + iVar25 * 4),
                          (int)param_1 + 0x12e);
    if (iVar25 != 0) goto LAB_0c300a98;
    goto LAB_0c300960;
  case 10:
    sVar15 = *(short *)(iVar17 + iVar25 * 4);
    if ((short)puVar28[1] != 0 || sVar15 != 0) {
      iStack_4c = (int)sVar15;
      iStack_48 = (int)(short)puVar28[1];
      FUN_0c2dae60(&iStack_4c);
      iVar25 = iStack_4c;
      if (iStack_4c < 0) {
        iVar25 = iStack_4c + 3;
      }
      *(short *)((int)param_1 + 0x12a) = (short)(iVar25 >> 2);
      iVar25 = iStack_48;
      if (iStack_48 < 0) {
        iVar25 = iStack_48 + 3;
      }
      *(short *)(param_1 + 0x4b) = (short)(iVar25 >> 2);
    }
code_r0x0c300d3a:
    *(undefined4 *)((int)param_1 + 0x126) = *(undefined4 *)((int)param_1 + 0x12a);
    goto LAB_0c300960;
  case 0xb:
    sVar15 = *(short *)(iVar17 + iVar25 * 4);
    if ((short)puVar28[1] != 0 || sVar15 != 0) {
      iStack_4c = (int)sVar15;
      iStack_48 = (int)(short)puVar28[1];
      FUN_0c2dae60(&iStack_4c);
      iVar25 = iStack_4c;
      if (iStack_4c < 0) {
        iVar25 = iStack_4c + 3;
      }
      *(short *)((int)param_1 + 0x12e) = (short)(iVar25 >> 2);
      iVar25 = iStack_48;
      if (iStack_48 < 0) {
        iVar25 = iStack_48 + 3;
      }
      *(short *)(param_1 + 0x4c) = (short)(iVar25 >> 2);
    }
    goto LAB_0c300960;
  case 0xc:
    *(int *)(iVar17 + iVar25 * 4) = (int)*(short *)((int)param_1 + 0x12a);
    puVar28[1] = (int)(short)param_1[0x4b];
    uVar23 = param_1[3];
    break;
  case 0xd:
    *(int *)(iVar17 + iVar25 * 4) = (int)*(short *)((int)param_1 + 0x12e);
    puVar28[1] = (int)(short)param_1[0x4c];
    uVar23 = param_1[3];
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x12e) = *(undefined4 *)((int)param_1 + 0x12a);
LAB_0c30063a:
    FUN_0c2f8780(param_1);
    goto LAB_0c300640;
  case 0xf:
    FUN_0c2fbbd4(param_1,puVar28);
    uVar23 = param_1[3];
    break;
  case 0x10:
    *(short *)(param_1 + 0x48) = (short)*(undefined4 *)(iVar17 + iVar25 * 4);
    goto LAB_0c300640;
  case 0x11:
    *(short *)((int)param_1 + 0x122) = (short)*(undefined4 *)(iVar17 + iVar25 * 4);
    goto LAB_0c300640;
  case 0x12:
    *(short *)(param_1 + 0x49) = (short)*(undefined4 *)(iVar17 + iVar25 * 4);
    goto LAB_0c300640;
  case 0x13:
    iVar25 = *(int *)(iVar17 + iVar25 * 4);
    if (iVar25 == 0) {
      piVar18 = param_1 + 0x2d;
    }
    else {
      if (iVar25 != 1) goto LAB_0c30130c;
      piVar18 = param_1 + 0x24;
    }
    iVar25 = piVar18[1];
    iVar24 = piVar18[2];
    iVar17 = piVar18[3];
    param_1[9] = *piVar18;
    param_1[10] = iVar25;
    param_1[0xb] = iVar24;
    param_1[0xc] = iVar17;
    iVar25 = piVar18[5];
    iVar24 = piVar18[6];
    iVar17 = piVar18[7];
    param_1[0xd] = piVar18[4];
    param_1[0xe] = iVar25;
    param_1[0xf] = iVar24;
    param_1[0x10] = iVar17;
    param_1[0x11] = piVar18[8];
    *(short *)(param_1 + 0x57) = (short)*puVar28;
    goto LAB_0c300640;
  case 0x14:
    iVar25 = *(int *)(iVar17 + iVar25 * 4);
    if (iVar25 == 0) {
      piVar18 = param_1 + 0x2d;
    }
    else {
      if (iVar25 != 1) goto LAB_0c30130c;
      piVar18 = param_1 + 0x24;
    }
    iVar25 = piVar18[1];
    iVar24 = piVar18[2];
    iVar17 = piVar18[3];
    param_1[0x12] = *piVar18;
    param_1[0x13] = iVar25;
    param_1[0x14] = iVar24;
    param_1[0x15] = iVar17;
    iVar25 = piVar18[5];
    iVar24 = piVar18[6];
    iVar17 = piVar18[7];
    param_1[0x16] = piVar18[4];
    param_1[0x17] = iVar25;
    param_1[0x18] = iVar24;
    param_1[0x19] = iVar17;
    param_1[0x1a] = piVar18[8];
    *(short *)((int)param_1 + 0x15e) = (short)*puVar28;
    goto LAB_0c300640;
  case 0x15:
    iVar25 = *(int *)(iVar17 + iVar25 * 4);
    if (iVar25 == 0) {
      piVar18 = param_1 + 0x2d;
    }
    else {
      if (iVar25 != 1) goto LAB_0c30130c;
      piVar18 = param_1 + 0x24;
    }
    iVar25 = piVar18[1];
    iVar24 = piVar18[2];
    iVar17 = piVar18[3];
    param_1[0x1b] = *piVar18;
    param_1[0x1c] = iVar25;
    param_1[0x1d] = iVar24;
    param_1[0x1e] = iVar17;
    iVar25 = piVar18[5];
    iVar24 = piVar18[6];
    iVar17 = piVar18[7];
    param_1[0x1f] = piVar18[4];
    param_1[0x20] = iVar25;
    param_1[0x21] = iVar24;
    param_1[0x22] = iVar17;
    param_1[0x23] = piVar18[8];
    goto code_r0x0c301d44;
  case 0x16:
    iVar25 = *(int *)(iVar17 + iVar25 * 4);
    if (iVar25 == 0) {
      piVar18 = param_1 + 0x2d;
    }
    else {
      if (iVar25 != 1) goto LAB_0c30130c;
      piVar18 = param_1 + 0x24;
    }
    piVar12 = param_1 + 9;
    iVar25 = piVar18[1];
    iVar24 = piVar18[2];
    iVar17 = piVar18[3];
    *piVar12 = *piVar18;
    param_1[10] = iVar25;
    param_1[0xb] = iVar24;
    param_1[0xc] = iVar17;
    iVar25 = piVar18[5];
    iVar24 = piVar18[6];
    iVar17 = piVar18[7];
    param_1[0xd] = piVar18[4];
    param_1[0xe] = iVar25;
    param_1[0xf] = iVar24;
    param_1[0x10] = iVar17;
    param_1[0x11] = piVar18[8];
    param_1[0x12] = *piVar12;
    param_1[0x13] = param_1[10];
    param_1[0x14] = param_1[0xb];
    param_1[0x15] = param_1[0xc];
    param_1[0x16] = param_1[0xd];
    param_1[0x17] = param_1[0xe];
    param_1[0x18] = param_1[0xf];
    param_1[0x19] = param_1[0x10];
    param_1[0x1a] = param_1[0x11];
    param_1[0x1b] = *piVar12;
    param_1[0x1c] = param_1[10];
    param_1[0x1d] = param_1[0xb];
    param_1[0x1e] = param_1[0xc];
    param_1[0x1f] = param_1[0xd];
    param_1[0x20] = param_1[0xe];
    param_1[0x21] = param_1[0xf];
    param_1[0x22] = param_1[0x10];
    param_1[0x23] = param_1[0x11];
    *(short *)(param_1 + 0x57) = (short)*puVar28;
    *(short *)((int)param_1 + 0x15e) = (short)*puVar28;
code_r0x0c301d44:
    *(short *)(param_1 + 0x58) = (short)*puVar28;
    goto LAB_0c300640;
  case 0x17:
    iVar25 = *(int *)(iVar17 + iVar25 * 4);
    if (iVar25 < 0) {
LAB_0c300e22:
      uVar16 = 0x84;
      goto LAB_0c300e24;
    }
    iVar24 = 0xffff;
    if (iVar25 < 0x10000) {
      iVar24 = iVar25;
    }
    param_1[0x4d] = iVar24;
    goto LAB_0c300640;
  case 0x18:
    param_1[0x4f] = 1;
    param_1[0x8f] = 0xc2f852d;
    goto LAB_0c300640;
  case 0x19:
    param_1[0x4f] = 0;
    param_1[0x8f] = 0xc2f8569;
    goto LAB_0c300640;
  case 0x1a:
    param_1[0x4e] = *(int *)(iVar17 + iVar25 * 4);
    goto LAB_0c300640;
  case 0x1b:
    iVar25 = 1;
    iVar10 = param_1[0x5c];
    iVar24 = param_1[0x5b] + param_1[0x5e];
    do {
      while( true ) {
        param_1[0x5b] = iVar24;
        if (iVar10 <= iVar24) goto LAB_0c30125e;
        bVar5 = *(byte *)(param_1[0x5a] + iVar24);
        uVar23 = (uint)bVar5;
        cVar2 = *(char *)(uVar23 + 0x2cd9d40c);
        iVar17 = (int)cVar2;
        *(byte *)(param_1 + 0x5d) = bVar5;
        param_1[0x5e] = iVar17;
        if (iVar17 < 0) {
          if (iVar10 <= iVar24 + 1) goto LAB_0c30125e;
          iVar17 = 2 - (int)(short)(ushort)*(byte *)(param_1[0x5a] + iVar24 + 1) * (int)(short)cVar2
          ;
          param_1[0x5e] = iVar17;
        }
        iVar24 = iVar24 + iVar17;
        if (iVar10 < iVar24) goto LAB_0c30125e;
        if (uVar23 == 0x58) break;
        if ((uVar23 == 0x59) && (iVar25 = iVar25 + -1, iVar25 == 0)) goto LAB_0c30058c;
      }
      iVar25 = iVar25 + 1;
    } while (iVar25 != 0);
    goto LAB_0c30058c;
  case 0x1c:
code_r0x0c300df4:
    FUN_0c2fbfe0(param_1,puVar28);
    uVar23 = param_1[3];
    break;
  case 0x1d:
    param_1[0x51] = *(int *)(iVar17 + iVar25 * 4);
    goto LAB_0c300640;
  case 0x1e:
    param_1[0x52] = *(int *)(iVar17 + iVar25 * 4);
    goto LAB_0c300640;
  case 0x1f:
    lVar4 = (longlong)param_1[0x42] * (longlong)*(int *)(iVar17 + iVar25 * 4);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    param_1[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    goto LAB_0c300640;
  case 0x20:
    puVar28[1] = *(uint *)(iVar17 + iVar25 * 4);
    uVar23 = param_1[3];
    break;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c30058c;
  case 0x22:
    iVar10 = 0;
    param_1[8] = 0;
    goto LAB_0c300640;
  case 0x23:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    *(uint *)(iVar17 + iVar25 * 4) = puVar28[1];
    puVar28[1] = uVar23;
    uVar23 = param_1[3];
    break;
  case 0x24:
    *(int *)(iVar17 + iVar25 * 4) = param_1[4];
    uVar23 = param_1[3];
    break;
  case 0x25:
    iVar24 = *(int *)(iVar17 + iVar25 * 4);
    if ((iVar24 < 1) || (iVar25 < iVar24)) {
      if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x86;
      }
      *puVar28 = 0;
      uVar23 = param_1[3];
    }
    else {
      *puVar28 = *(uint *)(iVar17 + (iVar25 - iVar24) * 4);
      uVar23 = param_1[3];
    }
    break;
  case 0x26:
    iVar24 = *(int *)(iVar17 + iVar25 * 4);
    if ((0 < iVar24) && (iVar24 <= iVar25)) {
      iVar25 = iVar25 - iVar24;
      uVar7 = *(undefined4 *)(iVar17 + iVar25 * 4);
      func_0x0c595c58(iVar17 + iVar25 * 4,iVar17 + iVar25 * 4 + 4,(iVar24 + -1) * 4);
      *(undefined4 *)(param_1[6] + (param_1[7] + 0x3fffffff) * 4) = uVar7;
      uVar23 = param_1[3];
      break;
    }
LAB_0c30130c:
    if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c301316;
    goto LAB_0c300640;
  case 0x27:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    uVar6 = uVar23 & 0xffff;
    if ((*(ushort *)(param_1 + 0x14) <= uVar6) ||
       (uVar9 = puVar28[1] & 0xffff, *(ushort *)(param_1 + 0xb) <= uVar9)) goto LAB_0c30130c;
    uVar11 = puVar28[1] & 0xffff;
    uVar23 = uVar23 & 0xffff;
    iVar25 = (*(code *)param_1[0x90])
                       (param_1,*(int *)(param_1[0xd] + uVar11 * 8) -
                                *(int *)(param_1[0x16] + uVar23 * 8),
                        *(int *)(param_1[0xd] + uVar11 * 8 + 4) -
                        *(int *)(param_1[0x16] + uVar23 * 8 + 4));
    (*(code *)param_1[0x93])(param_1,param_1 + 0x12,uVar6,iVar25 / 2);
    (*(code *)param_1[0x93])(param_1,param_1 + 9,uVar9,-(iVar25 / 2));
    uVar23 = param_1[3];
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    goto LAB_0c30071a;
  case 0x29:
    uVar6 = *(uint *)(iVar17 + iVar25 * 4);
    uVar23 = (uint)*(ushort *)(param_1 + 0xb);
    if (uVar23 <= (uVar6 & 0xffff)) goto LAB_0c30130c;
    bVar31 = *(short *)((int)param_1 + 0x12e) != 0;
    if (bVar31) {
      uVar23 = 0xf7;
    }
    bVar5 = (byte)uVar23;
    if (bVar31) {
      bVar13 = 0xe7;
    }
    else {
      bVar5 = 0xff;
      bVar13 = 0xef;
    }
    if ((short)param_1[0x4c] == 0) {
      bVar13 = bVar5;
    }
    uVar6 = uVar6 & 0xffff;
    *(byte *)(param_1[0xf] + uVar6) = bVar13 & *(byte *)(param_1[0xf] + uVar6);
    uVar23 = param_1[3];
    break;
  case 0x2a:
    uVar6 = puVar28[1];
    uVar23 = param_1[0x6a] + 1;
    if (uVar6 < uVar23) {
      piVar18 = (int *)param_1[0x66];
      uVar9 = param_1[100];
      if (piVar18 == (int *)0x0) {
        if (uVar23 == uVar9) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc3024ce);
          (*pcVar1)();
        }
      }
      else {
        if ((uVar23 != uVar9) || (piVar12 = piVar18 + uVar6 * 6, uVar6 != piVar12[3])) {
          for (piVar12 = piVar18; (piVar12 < piVar18 + uVar9 * 6 && (uVar6 != piVar12[3]));
              piVar12 = piVar12 + 6) {
          }
          if (piVar18 + uVar9 * 6 == piVar12) goto LAB_0c301316;
        }
        if ((char)piVar12[4] != '\0') {
          iVar25 = param_1[0x6c];
          if (param_1[0x6d] <= iVar25) goto LAB_0c302626;
          if (0 < (int)*puVar28) {
            iVar24 = param_1[0x6e];
            *(int *)(iVar24 + iVar25 * 0x10) = param_1[0x59];
            iVar24 = iVar24 + iVar25 * 0x10;
            *(int *)(iVar24 + 4) = param_1[0x5b] + 1;
            *(uint *)(iVar24 + 8) = *puVar28;
            *(int **)(iVar24 + 0xc) = piVar12;
            param_1[0x6c] = param_1[0x6c] + 1;
            iVar25 = *piVar12;
            if (iVar25 - 1U < 3) {
              iVar24 = param_1[iVar25 * 2 + 0x6e];
              if (iVar24 == 0) {
                param_1[3] = 0x8a;
              }
              else {
                iVar10 = param_1[iVar25 * 2 + 0x6f];
                if (iVar10 < piVar12[1]) {
                  param_1[3] = 0x83;
                }
                else {
                  param_1[0x5b] = piVar12[1];
                  param_1[0x5c] = iVar10;
                  param_1[0x5a] = iVar24;
                  param_1[0x59] = iVar25;
                }
              }
            }
            else {
              param_1[3] = 0x84;
            }
            *(undefined1 *)(param_1 + 0x5f) = 0;
            uVar23 = *puVar28;
            iVar25 = param_1[0x9b];
            param_1[0x9b] = iVar25 + uVar23;
            if ((uint)param_1[0x9c] < iVar25 + uVar23) {
              uVar16 = 0x8b;
              goto LAB_0c300e24;
            }
            goto LAB_0c30238c;
          }
          goto LAB_0c300640;
        }
      }
    }
    goto LAB_0c301316;
  case 0x2b:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if ((uVar23 < param_1[0x6a] + 1U) && (piVar18 = (int *)param_1[0x66], piVar18 != (int *)0x0)) {
      if ((param_1[0x6a] + 1U != param_1[100]) ||
         (piVar12 = piVar18 + uVar23 * 6, uVar23 != piVar12[3])) {
        for (piVar12 = piVar18; (piVar12 < piVar18 + param_1[100] * 6 && (uVar23 != piVar12[3]));
            piVar12 = piVar12 + 6) {
        }
        if (piVar18 + param_1[100] * 6 == piVar12) goto LAB_0c301316;
      }
      if ((char)piVar12[4] != '\0') {
        iVar25 = param_1[0x6c];
        if (param_1[0x6d] <= iVar25) goto LAB_0c302626;
        iVar24 = param_1[0x6e];
        *(int *)(iVar24 + iVar25 * 0x10) = param_1[0x59];
        iVar24 = iVar24 + iVar25 * 0x10;
        iVar25 = param_1[0x5b];
        *(int **)(iVar24 + 0xc) = piVar12;
        *(int *)(iVar24 + 4) = iVar25 + 1;
        *(undefined4 *)(iVar24 + 8) = 1;
        param_1[0x6c] = param_1[0x6c] + 1;
        iVar24 = *piVar12;
        iVar25 = piVar12[1];
        if (2 < iVar24 - 1U) {
          param_1[3] = 0x84;
          *(undefined1 *)(param_1 + 0x5f) = 0;
          return 0x84;
        }
        if (param_1[iVar24 * 2 + 0x6e] == 0) {
          *(undefined1 *)(param_1 + 0x5f) = 0;
          param_1[3] = 0x8a;
          return 0x8a;
        }
        iVar10 = param_1[iVar24 * 2 + 0x6f];
        if (iVar10 < iVar25) {
          param_1[3] = 0x83;
          *(undefined1 *)(param_1 + 0x5f) = 0;
          return 0x83;
        }
        param_1[0x5a] = param_1[iVar24 * 2 + 0x6e];
        param_1[0x5b] = iVar25;
        param_1[0x5c] = iVar10;
        param_1[0x59] = iVar24;
        uVar23 = param_1[3];
        *(undefined1 *)(param_1 + 0x5f) = 0;
        goto LAB_0c300ec6;
      }
    }
LAB_0c301316:
    uVar16 = 0x86;
    goto LAB_0c300e24;
  case 0x2c:
    if (param_1[0x59] == 3) {
LAB_0c302144:
      uVar16 = 0x9c;
      goto LAB_0c300e24;
    }
    piVar18 = (int *)param_1[0x66];
    uVar6 = *puVar28;
    uVar23 = param_1[100];
    if (piVar18 == (int *)0x0) {
LAB_0c30247e:
      if (uVar23 < (uint)param_1[0x65]) {
        param_1[100] = uVar23 + 1;
        goto LAB_0c300f14;
      }
    }
    else {
      piVar12 = piVar18 + uVar23 * 6;
      for (; (piVar18 < piVar12 && (piVar18[3] != uVar6)); piVar18 = piVar18 + 6) {
      }
      if (piVar12 == piVar18) goto LAB_0c30247e;
LAB_0c300f14:
      if (uVar6 < 0x10000) {
        *piVar18 = param_1[0x59];
        piVar18[3] = uVar6;
        iVar25 = param_1[0x5b];
        *(undefined2 *)(piVar18 + 4) = 1;
        piVar18[1] = iVar25 + 1;
        piVar18[5] = 0;
        if ((uint)param_1[0x6a] < uVar6) {
          param_1[0x6a] = uVar6;
        }
        while (iVar25 = FUN_0c2f888c(param_1), iVar25 == 0) {
          cVar2 = (char)param_1[0x5d];
          if (cVar2 == '-') goto LAB_0c302136;
          if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c300f5a;
        }
        goto LAB_0c300a98;
      }
    }
    uVar16 = 0x8c;
    goto LAB_0c300e24;
  case 0x2d:
    if (param_1[0x6c] < 1) {
      uVar16 = 0x88;
      goto LAB_0c300e24;
    }
    iVar25 = param_1[0x6e];
    iVar24 = param_1[0x6c] + -1;
    param_1[0x6c] = iVar24;
    iVar10 = iVar25 + iVar24 * 0x10;
    *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + -1;
    *(undefined1 *)(param_1 + 0x5f) = 0;
    if (*(int *)(iVar10 + 8) < 1) {
      iVar25 = *(int *)(iVar25 + iVar24 * 0x10);
      if (2 < iVar25 - 1U) goto LAB_0c300e22;
      iVar24 = param_1[iVar25 * 2 + 0x6e];
      if (iVar24 == 0) {
        uVar16 = 0x8a;
        goto LAB_0c300e24;
      }
      iVar17 = param_1[iVar25 * 2 + 0x6f];
      if (iVar17 < *(int *)(iVar10 + 4)) goto LAB_0c30125e;
      param_1[0x5b] = *(int *)(iVar10 + 4);
      param_1[0x5c] = iVar17;
      param_1[0x5a] = iVar24;
      param_1[0x59] = iVar25;
LAB_0c30238c:
      uVar23 = param_1[3];
    }
    else {
      uVar23 = param_1[3];
      param_1[0x6c] = param_1[0x6c] + 1;
      param_1[0x5b] = *(int *)(*(int *)(iVar10 + 0xc) + 4);
    }
LAB_0c300ec6:
    if (uVar23 == 0) goto code_r0x0c300ecc;
    goto LAB_0c30072a;
  case 0x2e:
  case 0x2f:
    uVar6 = *(uint *)(iVar17 + iVar25 * 4);
    uVar9 = uVar6 & 0xffff;
    if (*(ushort *)(param_1 + 0xb) <= uVar9) goto LAB_0c30130c;
    if ((uVar23 & 1) == 0) {
      iVar25 = 0;
    }
    else {
      uVar6 = uVar6 & 0xffff;
      iVar24 = (*(code *)param_1[0x90])
                         (param_1,*(undefined4 *)(param_1[0xd] + uVar6 * 8),
                          *(undefined4 *)(param_1[0xd] + uVar6 * 8 + 4));
      iVar25 = (*(code *)param_1[0x8f])(param_1,iVar24,3);
      iVar25 = iVar25 - iVar24;
    }
    (*(code *)param_1[0x93])(param_1,param_1 + 9,uVar9,iVar25);
    uVar23 = param_1[3];
    param_1[0x48] = uVar9 | uVar9 << 0x10;
    break;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)param_1 + 0x267) != '\0')) {
      if (((char)param_1[0x9a] == '\0') || (*(char *)((int)param_1 + 0x269) == '\0')) {
        iVar25 = (int)*(short *)((int)param_1 + 0x9a);
        if ((int)(uVar23 << 0x1f) < 0) {
          *(undefined1 *)(param_1 + 0x9a) = 1;
          if (iVar25 != 0) goto LAB_0c302330;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x269) = 1;
          if (iVar25 != 0) goto LAB_0c300bcc;
        }
      }
    }
    else {
      iVar25 = (int)*(short *)((int)param_1 + 0x9a);
      if (iVar25 != 0) {
        if (-1 < (int)(uVar23 << 0x1f)) {
LAB_0c300bcc:
          bVar5 = 0x10;
          iStack_48 = param_1[0x28] + 4;
          iVar24 = param_1[0x27] + 4;
          iStack_44 = param_1[0x29] + 4;
          goto LAB_0c300be6;
        }
LAB_0c302330:
        iStack_48 = param_1[0x28];
        iVar24 = param_1[0x27];
        bVar5 = 8;
        iStack_44 = param_1[0x29];
LAB_0c300be6:
        iVar10 = iStack_48;
        iVar17 = 0;
        uVar9 = (uint)*(ushort *)(param_1 + 0x26);
        sVar15 = 0;
        uVar23 = uVar9;
        uVar6 = 0;
        iStack_4c = iVar24;
        uStack_40 = uVar9;
LAB_0c300bfa:
        uVar11 = (uint)*(ushort *)(param_1[0x2b] + iVar17 * 2) - (uint)*(ushort *)(param_1 + 0x2c);
        if (uVar23 <= uVar11) {
          uVar11 = uVar23 - 1;
        }
        uVar30 = uVar6;
        if (uVar6 <= uVar11) {
          iVar17 = param_1[0x2a];
          pbVar19 = (byte *)((uVar6 - 1) + iVar17);
          do {
            pbVar19 = pbVar19 + 1;
            if ((bVar5 & *pbVar19) != 0) {
              if (uVar30 <= uVar11) {
                uVar23 = uVar30 + 1;
                uVar20 = uVar30;
                uVar26 = uVar23;
                if (uVar23 <= uVar11) goto LAB_0c300c4e;
                goto LAB_0c30239c;
              }
              break;
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 <= uVar11);
        }
        goto LAB_0c301e70;
      }
    }
    goto LAB_0c300640;
  case 0x32:
  case 0x33:
    if (param_1[4] < param_1[0x4d]) {
LAB_0c301f68:
      uVar23 = (uint)*(byte *)((int)param_1 + 0x235);
      if (uVar23 != 0) {
        uVar23 = 0x86;
        param_1[3] = 0x86;
      }
    }
    else {
      iVar25 = FUN_0c2fbdd0(param_1,&uStack_54,&uStack_50,&iStack_4c,&uStack_56);
      if (iVar25 != 0) goto LAB_0c300a98;
      iVar24 = param_1[0x4d];
      iVar25 = param_1[7];
      while (0 < iVar24) {
        iVar25 = iVar25 + -1;
        param_1[7] = iVar25;
        uVar27 = *(ushort *)(param_1[6] + iVar25 * 4);
        if (uVar27 < *(ushort *)(param_1 + 0x1d)) {
          param_1 = (int *)FUN_0c2fa968(param_1,uVar27,uStack_54,uStack_50,1);
          iVar24 = param_1[0x4d];
          iVar25 = param_1[7];
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') {
          param_1[3] = 0x86;
          return 0x86;
        }
        iVar24 = iVar24 + -1;
        param_1[0x4d] = iVar24;
      }
LAB_0c3020b0:
      uVar23 = param_1[3];
    }
    goto LAB_0c301f74;
  case 0x34:
  case 0x35:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if ((short)param_1[0x58] == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = (uint)*(ushort *)((int)param_1 + 0x76);
    }
    if ((uVar23 & 0xffff) < uVar6) {
      iVar24 = FUN_0c2fbdd0(param_1,&uStack_54,&uStack_50,&iStack_4c,&uStack_56);
      iVar25 = iStack_3c;
      if (iVar24 == 0) {
        iVar24 = (int)(short)uVar23;
        if (iVar24 == 0) {
          uVar23 = 0;
        }
        else {
          uVar23 = (1 - (uint)*(ushort *)(param_1 + 0x23)) +
                   (uint)*(ushort *)(param_1[0x22] + (iVar24 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)param_1[0x58] == 0) {
          uVar27 = *(ushort *)(param_1 + 0x1d);
        }
        else {
          uVar27 = (1 - (short)param_1[0x23]) + *(short *)(param_1[0x22] + iVar24 * 2);
        }
        if (uVar23 < uVar27) {
          do {
            uVar32 = CONCAT44(uVar23,param_1);
            if ((param_1[0x1f] != iVar25) || (uStack_56 != uVar23)) {
              uVar32 = FUN_0c2fa968(param_1,uVar23,uStack_54,uStack_50,1);
            }
            param_1 = (int *)uVar32;
            uVar23 = (int)((ulonglong)uVar32 >> 0x20) + 1U & 0xffff;
          } while (uVar23 != uVar27);
        }
      }
      goto LAB_0c300a98;
    }
LAB_0c300d4e:
    if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c300d58;
    goto LAB_0c30058c;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(iVar17 + iVar25 * 4)) goto LAB_0c300d4e;
    iVar24 = FUN_0c2fbdd0(param_1,&uStack_54,&uStack_50,&iStack_4c,&uStack_56);
    iVar25 = iStack_3c;
    if (iVar24 == 0) {
      if ((short)param_1[0x58] == 0) {
        uVar27 = *(ushort *)(param_1 + 0x1d);
      }
      else {
        if (((short)param_1[0x58] != 1) || (*(short *)((int)param_1 + 0x76) < 1)) goto LAB_0c300a98;
        uVar27 = *(short *)(param_1[0x22] + (*(short *)((int)param_1 + 0x76) + 0x7fffffff) * 2) + 1;
      }
      if (uVar27 != 0) {
        uVar23 = 0;
        do {
          if ((param_1[0x1f] != iVar25) || ((uint)uStack_56 != (uVar23 & 0xffff))) {
            param_1 = (int *)FUN_0c2fa968(param_1,uVar23 & 0xffff,uStack_54,uStack_50,0);
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 != uVar27);
      }
    }
LAB_0c300a98:
    uVar23 = param_1[3];
    break;
  case 0x38:
    if (((short)param_1[0x57] == 0) || (*(short *)((int)param_1 + 0x15e) == 0)) {
      bVar31 = true;
    }
    else {
      bVar31 = (short)param_1[0x58] == 0;
    }
    iVar24 = param_1[0x4d];
    if (param_1[4] <= iVar24) goto LAB_0c301f68;
    lVar4 = (longlong)(int)*(short *)((int)param_1 + 0x12e) * (longlong)(int)*puVar28;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    lVar3 = (longlong)(int)(short)param_1[0x4c] * (longlong)(int)*puVar28;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x2000);
    uVar23 = (uint)lVar3 >> 0xe | (int)((ulonglong)lVar3 >> 0x20) * 0x40000;
    if (0 < iVar24) {
      while( true ) {
        iVar25 = iVar25 + -1;
        param_1[7] = iVar25;
        uVar9 = *(uint *)(iVar17 + iVar25 * 4);
        uVar6 = uVar9 & 0xffff;
        if (uVar6 < *(ushort *)(param_1 + 0x1d)) {
          if ((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) &&
             (*(char *)((int)param_1 + 0x267) != '\0')) {
            if ((bVar31) ||
               ((((char)param_1[0x9a] == '\0' || (*(char *)((int)param_1 + 0x269) == '\0')) &&
                ((((char)param_1[0x8d] != '\0' && ((short)param_1[0x4c] != 0)) ||
                 ((int)((uint)*(byte *)(param_1[0x21] + (uVar9 & 0xffff)) << 0x1b) < 0)))))) {
              param_1 = (int *)FUN_0c2fa968(param_1,uVar6,0,uVar23,1);
              iVar24 = param_1[0x4d];
              iVar25 = param_1[7];
            }
          }
          else {
            param_1 = (int *)FUN_0c2fa968(param_1,uVar6,
                                          (uint)lVar4 >> 0xe |
                                          (int)((ulonglong)lVar4 >> 0x20) * 0x40000,uVar23,1);
            iVar24 = param_1[0x4d];
            iVar25 = param_1[7];
          }
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c301316;
        iVar24 = iVar24 + -1;
        param_1[0x4d] = iVar24;
        if (iVar24 < 1) break;
        iVar17 = param_1[6];
      }
      uVar23 = param_1[3];
      goto LAB_0c301f74;
    }
    goto LAB_0c302242;
  case 0x39:
    FUN_0c2fb8c4(param_1);
    uVar23 = param_1[3];
    break;
  case 0x3a:
  case 0x3b:
    uVar6 = *(uint *)(iVar17 + iVar25 * 4);
    uVar23 = uVar6 & 0xffff;
    if ((*(ushort *)(param_1 + 0x14) <= uVar23) ||
       (uVar9 = (uint)*(ushort *)(param_1 + 0x48), *(ushort *)(param_1 + 0xb) <= uVar9))
    goto LAB_0c30130c;
    iVar25 = (uVar6 & 0xffff) * 8;
    if (*(short *)((int)param_1 + 0x15e) == 0) {
      iVar24 = param_1[0x15];
      puVar14 = (undefined4 *)(param_1[0xc] + uVar9 * 8);
      uVar7 = puVar14[1];
      *(undefined4 *)(iVar24 + iVar25) = *puVar14;
      ((undefined4 *)(iVar24 + iVar25))[1] = uVar7;
      (*(code *)param_1[0x94])(param_1,param_1 + 0x12,uVar23,puVar28[1]);
      iVar24 = param_1[0x16];
      uVar7 = ((undefined4 *)(param_1[0x15] + iVar25))[1];
      *(undefined4 *)(iVar24 + iVar25) = *(undefined4 *)(param_1[0x15] + iVar25);
      ((undefined4 *)(iVar24 + iVar25))[1] = uVar7;
      uVar9 = (uint)*(ushort *)(param_1 + 0x48);
    }
    piStack_5c = param_1 + 0x12;
    iVar25 = (*(code *)param_1[0x90])
                       (param_1,*(int *)(param_1[0x16] + (uVar6 & 0xffff) * 8) -
                                *(int *)(param_1[0xd] + uVar9 * 8),
                        *(int *)(iVar25 + param_1[0x16] + 4) -
                        *(int *)(param_1[0xd] + uVar9 * 8 + 4));
    (*(code *)param_1[0x93])(param_1,piStack_5c,uVar23,puVar28[1] - iVar25);
    *(short *)(param_1 + 0x49) = (short)uVar6;
    *(short *)((int)param_1 + 0x122) = (short)param_1[0x48];
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x5d) << 0x1f)) goto LAB_0c300a98;
    uVar23 = param_1[3];
    *(short *)(param_1 + 0x48) = (short)uVar6;
    break;
  case 0x3c:
    iVar24 = param_1[0x4d];
    if ((param_1[4] < iVar24) || (*(ushort *)(param_1 + 0xb) <= *(ushort *)(param_1 + 0x48)))
    goto LAB_0c301f68;
    if (0 < iVar24) {
      while( true ) {
        iVar25 = iVar25 + -1;
        param_1[7] = iVar25;
        uVar23 = *(uint *)(iVar17 + iVar25 * 4);
        uVar6 = uVar23 & 0xffff;
        if (uVar6 < *(ushort *)(param_1 + 0x14)) {
          uVar23 = uVar23 & 0xffff;
          iVar25 = (*(code *)param_1[0x90])
                             (param_1,*(int *)(param_1[0x16] + uVar23 * 8) -
                                      *(int *)(param_1[0xd] + (uint)*(ushort *)(param_1 + 0x48) * 8)
                              ,*(int *)(param_1[0x16] + uVar23 * 8 + 4) -
                               *(int *)(param_1[0xd] + (uint)*(ushort *)(param_1 + 0x48) * 8 + 4));
          (*(code *)param_1[0x93])(param_1,param_1 + 0x12,uVar6,-iVar25);
          iVar24 = param_1[0x4d];
          iVar25 = param_1[7];
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c301316;
        iVar24 = iVar24 + -1;
        param_1[0x4d] = iVar24;
        if (iVar24 < 1) break;
        iVar17 = param_1[6];
      }
      goto LAB_0c3020b0;
    }
    goto LAB_0c302242;
  case 0x3d:
    param_1[0x4f] = 2;
    param_1[0x8f] = 0xc2f861d;
    goto LAB_0c300640;
  case 0x3e:
  case 0x3f:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    uVar6 = uVar23 & 0xffff;
    if ((uVar6 < *(ushort *)(param_1 + 0xb)) && (puVar28[1] < (uint)param_1[0x60])) {
      iVar25 = (*(code *)param_1[0x96])(param_1);
      uVar23 = uVar23 & 0xffff;
      iVar24 = uVar23 * 8;
      if ((short)param_1[0x57] == 0) {
        lVar4 = (longlong)(int)*(short *)((int)param_1 + 0x12e) * (longlong)iVar25;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(param_1[0xc] + uVar23 * 8) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        lVar4 = (longlong)(int)(short)param_1[0x4c] * (longlong)iVar25;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(param_1[0xc] + iVar24 + 4) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        iVar10 = param_1[0xd];
        uVar7 = ((undefined4 *)(param_1[0xc] + iVar24))[1];
        *(undefined4 *)(iVar10 + iVar24) = *(undefined4 *)(param_1[0xc] + iVar24);
        ((undefined4 *)(iVar10 + iVar24))[1] = uVar7;
      }
      iVar24 = (*(code *)param_1[0x90])
                         (param_1,*(undefined4 *)(param_1[0xd] + uVar23 * 8),
                          *(undefined4 *)(iVar24 + param_1[0xd] + 4));
      if ((int)((uint)*(byte *)(param_1 + 0x5d) << 0x1f) < 0) {
        iVar10 = iVar25 - iVar24;
        if (iVar10 < 0) {
          iVar10 = iVar24 - iVar25;
        }
        iVar17 = iVar24;
        if (iVar10 <= param_1[0x51]) {
          iVar17 = iVar25;
        }
        iVar25 = (*(code *)param_1[0x8f])(param_1,iVar17,3);
      }
      (*(code *)param_1[0x93])(param_1,param_1 + 9,uVar6,iVar25 - iVar24);
      uVar23 = param_1[3];
    }
    else {
      uVar23 = (uint)*(byte *)((int)param_1 + 0x235);
      if (uVar23 != 0) {
        uVar23 = 0x86;
        param_1[3] = 0x86;
      }
    }
    param_1[0x48] = uVar6 | uVar6 << 0x10;
    break;
  case 0x40:
    uVar23 = (iVar24 + 1) - param_1[4];
    uVar6 = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 1);
    if (uVar23 <= uVar6) {
LAB_0c302626:
      uVar16 = 0x82;
      goto LAB_0c300e24;
    }
    if (uVar6 == 0) {
      uVar23 = 0;
    }
    else {
      if (uVar6 != 1) {
        uVar23 = 2;
      }
      *puVar28 = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 2);
      if (uVar6 != 1) {
        do {
          iVar25 = param_1[0x5a] + uVar23;
          uVar23 = uVar23 + 1;
          puVar28 = puVar28 + 1;
          *puVar28 = (uint)*(byte *)(iVar25 + param_1[0x5b] + 1);
        } while ((uVar23 & 0xffff) <= uVar6);
      }
      iVar10 = param_1[8];
      uVar23 = param_1[3];
    }
    param_1[8] = uVar6 + iVar10;
    break;
  case 0x41:
    iVar17 = param_1[0x5b];
    iVar25 = param_1[0x5a] + iVar17;
    bVar5 = *(byte *)(iVar25 + 1);
    uVar6 = (uint)bVar5;
    if ((uint)((iVar24 + 1) - param_1[4]) <= uVar6) goto LAB_0c302626;
    param_1[0x5b] = iVar17 + 2;
    if (uVar6 != 0) {
      param_1[0x5b] = iVar17 + 4;
      *puVar28 = (int)(short)((ushort)*(byte *)(iVar25 + 3) +
                             (ushort)*(byte *)(param_1[0x5a] + iVar17 + 2) * 0x100);
      if (uVar6 != 1) {
        puVar8 = puVar28 + (uVar6 - 1 & 0xffff);
        do {
          iVar25 = param_1[0x5b];
          param_1[0x5b] = iVar25 + 2;
          puVar28 = puVar28 + 1;
          *puVar28 = (int)(short)((ushort)*(byte *)(param_1[0x5a] + iVar25 + 1) +
                                 (ushort)*(byte *)(param_1[0x5a] + iVar25) * 0x100);
        } while (puVar28 != puVar8);
      }
      *(undefined1 *)(param_1 + 0x5f) = 0;
      uVar23 = param_1[3];
      param_1[8] = param_1[8] + uVar6;
      goto LAB_0c300ec6;
    }
    *(byte *)(param_1 + 0x5f) = bVar5;
    param_1[8] = iVar10;
code_r0x0c300ecc:
    param_1[4] = param_1[8];
    goto LAB_0c30059c;
  case 0x42:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if (*(ushort *)(param_1 + 0x76) <= uVar23) goto LAB_0c30130c;
    *(uint *)(param_1[0x77] + uVar23 * 4) = puVar28[1];
    uVar23 = param_1[3];
    break;
  case 0x43:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if (uVar23 < *(ushort *)(param_1 + 0x76)) {
      *puVar28 = *(uint *)(param_1[0x77] + uVar23 * 4);
      uVar23 = param_1[3];
      break;
    }
LAB_0c30057e:
    if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c301316;
    *puVar28 = 0;
    goto LAB_0c30058c;
  case 0x44:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if ((uint)param_1[0x60] <= uVar23) goto LAB_0c30130c;
    (*(code *)param_1[0x97])(param_1,uVar23,puVar28[1]);
    uVar23 = param_1[3];
    break;
  case 0x45:
    if ((uint)param_1[0x60] <= *(uint *)(iVar17 + iVar25 * 4)) goto LAB_0c30057e;
    uVar23 = (*(code *)param_1[0x96])(param_1);
    *puVar28 = uVar23;
    uVar23 = param_1[3];
    break;
  case 0x46:
  case 0x47:
    uVar6 = *(uint *)(iVar17 + iVar25 * 4);
    if (uVar6 < *(ushort *)(param_1 + 0x1d)) {
      if ((int)(uVar23 << 0x1f) < 0) {
        uVar23 = (*(code *)param_1[0x91])
                           (param_1,*(undefined4 *)(param_1[0x1e] + uVar6 * 8),
                            *(undefined4 *)(uVar6 * 8 + param_1[0x1e] + 4));
      }
      else {
        uVar23 = (*(code *)param_1[0x90])
                           (param_1,*(undefined4 *)(param_1[0x1f] + uVar6 * 8),
                            *(undefined4 *)(uVar6 * 8 + param_1[0x1f] + 4));
      }
    }
    else {
      if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x86;
      }
      uVar23 = 0;
    }
    goto LAB_0c300de0;
  case 0x48:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    uVar6 = uVar23 & 0xffff;
    if (*(ushort *)(param_1 + 0x1d) <= uVar6) goto LAB_0c30130c;
    uVar23 = uVar23 & 0xffff;
    iVar25 = (*(code *)param_1[0x90])
                       (param_1,*(undefined4 *)(param_1[0x1f] + uVar23 * 8),
                        *(undefined4 *)(param_1[0x1f] + uVar23 * 8 + 4));
    (*(code *)param_1[0x93])(param_1,param_1 + 0x1b,uVar6,puVar28[1] - iVar25);
    if ((short)param_1[0x58] != 0) goto LAB_0c300a98;
    puVar22 = (undefined4 *)(param_1[0x1e] + uVar23 * 8);
    puVar14 = (undefined4 *)(param_1[0x1f] + uVar23 * 8);
    uVar7 = puVar14[1];
    *puVar22 = *puVar14;
    puVar22[1] = uVar7;
    uVar23 = param_1[3];
    break;
  case 0x49:
  case 0x4a:
    FUN_0c2fbeb4(param_1,puVar28);
    uVar23 = param_1[3];
    break;
  case 0x4b:
    uVar7 = (*(code *)param_1[0x95])(param_1);
    *(undefined4 *)(iVar17 + iVar25 * 4) = uVar7;
    uVar23 = param_1[3];
    break;
  case 0x4c:
    if (*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x23) {
      uVar23 = (*(code *)param_1[0x95])(param_1);
      *puVar28 = uVar23;
      uVar23 = param_1[3];
    }
    else {
      *puVar28 = param_1[0x36];
      uVar23 = param_1[3];
    }
    break;
  case 0x4d:
    *(undefined1 *)(param_1 + 0x50) = 1;
    goto LAB_0c300640;
  case 0x4e:
    *(undefined1 *)(param_1 + 0x50) = 0;
    goto LAB_0c300640;
  case 0x4f:
    uVar16 = 0x87;
    goto LAB_0c300e24;
  case 0x50:
    *(uint *)(iVar17 + iVar25 * 4) = (uint)(*(int *)(iVar17 + iVar25 * 4) < (int)puVar28[1]);
    uVar23 = param_1[3];
    break;
  case 0x51:
    *(uint *)(iVar17 + iVar25 * 4) = (uint)(*(int *)(iVar17 + iVar25 * 4) <= (int)puVar28[1]);
    uVar23 = param_1[3];
    break;
  case 0x52:
    *(uint *)(iVar17 + iVar25 * 4) = (uint)((int)puVar28[1] < *(int *)(iVar17 + iVar25 * 4));
    uVar23 = param_1[3];
    break;
  case 0x53:
    *(uint *)(iVar17 + iVar25 * 4) = (uint)((int)puVar28[1] <= *(int *)(iVar17 + iVar25 * 4));
    uVar23 = param_1[3];
    break;
  case 0x54:
    *(uint *)(iVar17 + iVar25 * 4) = (uint)(*(uint *)(iVar17 + iVar25 * 4) == puVar28[1]);
    uVar23 = param_1[3];
    break;
  case 0x55:
    iVar24 = *(int *)(iVar17 + iVar25 * 4) - puVar28[1];
    if (iVar24 != 0) {
      iVar24 = 1;
    }
    *(int *)(iVar17 + iVar25 * 4) = iVar24;
    uVar23 = param_1[3];
    break;
  case 0x56:
    uVar23 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar17 + iVar25 * 4),3);
    *(uint *)(iVar17 + iVar25 * 4) = (uint)((uVar23 & 0x7f) == 0x40);
    uVar23 = param_1[3];
    break;
  case 0x57:
    uVar23 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar17 + iVar25 * 4),3);
    *(uint *)(iVar17 + iVar25 * 4) = (uint)((uVar23 & 0x7f) == 0);
    uVar23 = param_1[3];
    break;
  case 0x58:
    if (*(int *)(iVar17 + iVar25 * 4) == 0) {
      iVar25 = param_1[0x5c];
      iVar24 = param_1[0x5e] + param_1[0x5b];
      param_1[0x5b] = iVar24;
      if (iVar24 < iVar25) {
        iVar10 = 1;
        do {
          bVar5 = *(byte *)(param_1[0x5a] + iVar24);
          uVar23 = (uint)bVar5;
          *(byte *)(param_1 + 0x5d) = bVar5;
          cVar2 = *(char *)(uVar23 + 0x2cd9d40c);
          iVar17 = (int)cVar2;
          param_1[0x5e] = iVar17;
          if (iVar17 < 0) {
            if (iVar25 <= iVar24 + 1) break;
            iVar17 = 2 - (int)(short)(ushort)*(byte *)(param_1[0x5a] + iVar24 + 1) *
                         (int)(short)cVar2;
            param_1[0x5e] = iVar17;
          }
          if (iVar25 < iVar24 + iVar17) break;
          if (uVar23 == 0x58) {
            iVar10 = iVar10 + 1;
          }
          else if (uVar23 == 0x59) {
            iVar10 = iVar10 + -1;
            if (iVar10 == 0) goto LAB_0c30058c;
          }
          else if ((uVar23 == 0x1b) && (iVar10 == 1)) goto LAB_0c30058c;
          iVar24 = iVar24 + iVar17;
          param_1[0x5b] = iVar24;
          if (iVar25 <= iVar24) break;
        } while( true );
      }
LAB_0c30125e:
      uVar16 = 0x83;
      goto LAB_0c300e24;
    }
    goto LAB_0c300640;
  case 0x5a:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if (uVar23 != 0) {
LAB_0c3011bc:
      uVar23 = puVar28[1];
      if (uVar23 != 0) {
        uVar23 = 1;
      }
    }
    goto LAB_0c3007fc;
  case 0x5b:
    if (*(int *)(iVar17 + iVar25 * 4) == 0) goto LAB_0c3011bc;
    uVar23 = 1;
    goto LAB_0c3007fc;
  case 0x5c:
    *(uint *)(iVar17 + iVar25 * 4) = (uint)(*(int *)(iVar17 + iVar25 * 4) == 0);
    uVar23 = param_1[3];
    break;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c2fb7ac(param_1,puVar28);
    uVar23 = param_1[3];
    break;
  case 0x5e:
    *(short *)(param_1 + 0x54) = (short)*(undefined4 *)(iVar17 + iVar25 * 4);
    goto LAB_0c300640;
  case 0x5f:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if (6 < uVar23) goto LAB_0c300e22;
    *(short *)((int)param_1 + 0x152) = (short)uVar23;
    goto LAB_0c300640;
  case 0x60:
    *(uint *)(iVar17 + iVar25 * 4) = *(int *)(iVar17 + iVar25 * 4) + puVar28[1];
    uVar23 = param_1[3];
    break;
  case 0x61:
    *(uint *)(iVar17 + iVar25 * 4) = *(int *)(iVar17 + iVar25 * 4) - puVar28[1];
    uVar23 = param_1[3];
    break;
  case 0x62:
    if (puVar28[1] == 0) {
      uVar16 = 0x85;
      goto LAB_0c300e24;
    }
    uVar23 = FUN_0c2daba0(*puVar28,0x40);
LAB_0c300de0:
    *puVar28 = uVar23;
    uVar23 = param_1[3];
    break;
  case 99:
    uVar7 = FUN_0c2daac8(*(undefined4 *)(iVar17 + iVar25 * 4),puVar28[1],0x40);
    *(undefined4 *)(iVar17 + iVar25 * 4) = uVar7;
    uVar23 = param_1[3];
    break;
  case 100:
    iVar25 = *(int *)(iVar17 + iVar25 * 4);
    if (iVar25 < 0) {
      uVar23 = -iVar25;
      goto LAB_0c3007fc;
    }
    goto LAB_0c300640;
  case 0x65:
    *(int *)(iVar17 + iVar25 * 4) = -*(int *)(iVar17 + iVar25 * 4);
    uVar23 = param_1[3];
    break;
  case 0x66:
    *(uint *)(iVar17 + iVar25 * 4) = *(uint *)(iVar17 + iVar25 * 4) & 0xffffffc0;
    uVar23 = param_1[3];
    break;
  case 0x67:
    *(uint *)(iVar17 + iVar25 * 4) = *(int *)(iVar17 + iVar25 * 4) + 0x3fU & 0xffffffc0;
    uVar23 = param_1[3];
    break;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar7 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar17 + iVar25 * 4),uVar23 & 3);
    *(undefined4 *)(iVar17 + iVar25 * 4) = uVar7;
    uVar23 = param_1[3];
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar25 = *(int *)(iVar17 + iVar25 * 4);
    if (iVar25 < 0) {
      uVar23 = iVar25 - param_1[(uVar23 & 3) + 0x43];
      uVar23 = uVar23 & (int)uVar23 >> 0x1f;
    }
    else {
      uVar23 = iVar25 + param_1[(uVar23 & 3) + 0x43];
      uVar23 = uVar23 & ~((int)uVar23 >> 0x1f);
    }
    goto LAB_0c3007fc;
  case 0x70:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if ((uint)param_1[0x60] <= uVar23) goto LAB_0c30130c;
    lVar4 = (longlong)param_1[0x42] * (longlong)(int)puVar28[1] +
            (ulonglong)((int)((longlong)param_1[0x42] * (longlong)(int)puVar28[1] >> 0x3f) + 0x8000)
    ;
    *(uint *)(param_1[0x61] + uVar23 * 4) =
         (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    uVar23 = param_1[3];
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar24 = (*(code *)param_1[0x95])(param_1);
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if (uVar23 == 0) {
      iVar25 = param_1[7];
    }
    else {
      uVar6 = 1;
      iVar10 = param_1[7];
      do {
        if (iVar10 < 2) {
          if (*(char *)((int)param_1 + 0x235) == '\0') {
            uVar23 = param_1[3];
          }
          else {
            uVar23 = 0x81;
            param_1[3] = 0x81;
          }
          iVar25 = 0;
          param_1[7] = 0;
          goto LAB_0c300874;
        }
        iVar25 = iVar10 + -2;
        param_1[7] = iVar25;
        uVar11 = *(uint *)(param_1[6] + (iVar10 + -1) * 4);
        uVar9 = *(uint *)(param_1[6] + iVar25 * 4);
        if (uVar11 < (uint)param_1[0x60]) {
          uVar30 = (uVar9 << 0x18) >> 0x1c;
          if ((char)param_1[0x5d] == 't') {
            uVar30 = uVar30 + 0x10;
          }
          else if ((char)param_1[0x5d] == 'u') {
            uVar30 = uVar30 + 0x20;
          }
          if (iVar24 == *(ushort *)(param_1 + 0x54) + uVar30) {
            uVar9 = uVar9 & 0xf;
            iVar25 = uVar9 - 8;
            if (-1 < iVar25) {
              iVar25 = uVar9 - 7;
            }
            (*(code *)param_1[0x98])
                      (param_1,uVar11,iVar25 << (6 - *(ushort *)((int)param_1 + 0x152) & 0xff));
            iVar25 = param_1[7];
          }
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c301316;
        uVar6 = uVar6 + 1;
        iVar10 = iVar25;
      } while (uVar6 <= uVar23);
    }
    uVar23 = param_1[3];
LAB_0c300874:
    param_1[8] = iVar25;
    break;
  case 0x76:
    FUN_0c2fc048(param_1,0x4000,*(undefined4 *)(iVar17 + iVar25 * 4));
    param_1[0x4f] = 6;
    param_1[0x8f] = 0xc2f8659;
    goto LAB_0c300640;
  case 0x77:
    FUN_0c2fc048(param_1,0x2d41,*(undefined4 *)(iVar17 + iVar25 * 4));
    param_1[0x4f] = 7;
    param_1[0x8f] = 0xc2f86a5;
    goto LAB_0c300640;
  case 0x78:
    if (puVar28[1] != 0) goto code_r0x0c300df4;
    goto LAB_0c300640;
  case 0x79:
    if (puVar28[1] == 0) goto code_r0x0c300df4;
    goto LAB_0c300640;
  case 0x7a:
    param_1[0x4f] = 5;
    param_1[0x8f] = 0xc2f8505;
    goto LAB_0c300640;
  case 0x7c:
    param_1[0x4f] = 4;
    param_1[0x8f] = 0xc2f85e1;
    goto LAB_0c300640;
  case 0x7d:
    param_1[0x4f] = 3;
    param_1[0x8f] = 0xc2f85a9;
    goto LAB_0c300640;
  case 0x80:
    if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
       (*(char *)((int)param_1 + 0x269) == '\0')) {
      iVar24 = param_1[0x4d];
      if (param_1[4] < iVar24) {
        uVar23 = (uint)*(byte *)((int)param_1 + 0x235);
        if (uVar23 != 0) {
          uVar23 = 0x81;
          param_1[3] = 0x81;
        }
        goto LAB_0c301f74;
      }
      if (0 < iVar24) {
        while( true ) {
          iVar25 = iVar25 + -1;
          param_1[7] = iVar25;
          uVar23 = *(uint *)(iVar17 + iVar25 * 4);
          if ((uVar23 & 0xffff) < (uint)*(ushort *)(param_1 + 0x26)) {
            uVar23 = uVar23 & 0xffff;
            *(byte *)(param_1[0x2a] + uVar23) = *(byte *)(param_1[0x2a] + uVar23) ^ 1;
            iVar24 = param_1[0x4d];
            iVar25 = param_1[7];
          }
          else if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c301316;
          iVar24 = iVar24 + -1;
          param_1[0x4d] = iVar24;
          if (iVar24 < 1) break;
          iVar17 = param_1[6];
        }
        goto LAB_0c3020b0;
      }
    }
LAB_0c302242:
    uVar23 = 0;
LAB_0c301f74:
    param_1[8] = iVar25;
    param_1[0x4d] = 1;
    break;
  case 0x81:
    if (((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
        (*(char *)((int)param_1 + 0x267) == '\0')) ||
       (((char)param_1[0x9a] == '\0' || (*(char *)((int)param_1 + 0x269) == '\0')))) {
      uVar23 = (uint)(ushort)puVar28[1];
      if ((*(ushort *)(param_1 + 0x26) <= uVar23) ||
         (uVar6 = *puVar28 & 0xffff, *(ushort *)(param_1 + 0x26) <= uVar6)) goto LAB_0c30130c;
      if (uVar6 <= uVar23) {
        uVar6 = *puVar28 & 0xffff;
        do {
          *(byte *)(param_1[0x2a] + uVar6) = *(byte *)(param_1[0x2a] + uVar6) | 1;
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xffff) <= uVar23);
        goto LAB_0c300a98;
      }
    }
    goto LAB_0c300640;
  case 0x82:
    if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
       (*(char *)((int)param_1 + 0x269) == '\0')) {
      uVar23 = (uint)(ushort)puVar28[1];
      if ((*(ushort *)(param_1 + 0x26) <= uVar23) ||
         (uVar6 = *puVar28 & 0xffff, *(ushort *)(param_1 + 0x26) <= uVar6)) goto LAB_0c30130c;
      if (uVar6 <= uVar23) {
        uVar6 = *puVar28 & 0xffff;
        do {
          *(byte *)(param_1[0x2a] + uVar6) = *(byte *)(param_1[0x2a] + uVar6) & 0xfe;
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xffff) <= uVar23);
        goto LAB_0c300a98;
      }
    }
    goto LAB_0c300640;
  case 0x85:
    uVar6 = *(uint *)(iVar17 + iVar25 * 4);
    uVar23 = uVar6 & 0xff;
    if (uVar23 == 0xff) {
      *(undefined1 *)((int)param_1 + 0x155) = 1;
    }
    else if (uVar23 == 0) {
      *(char *)((int)param_1 + 0x155) = (char)uVar6;
    }
    else {
      if (((int)(uVar6 << 0x17) < 0) && (*(ushort *)(param_1 + 0x40) <= uVar23)) {
        *(undefined1 *)((int)param_1 + 0x155) = 1;
        uVar6 = *puVar28;
      }
      if (((int)(uVar6 << 0x16) < 0) && (*(char *)((int)param_1 + 0x11d) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x155) = 1;
        uVar6 = *puVar28;
      }
      if (((int)(uVar6 << 0x15) < 0) && (*(char *)((int)param_1 + 0x11e) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x155) = 1;
        uVar6 = *puVar28;
      }
      if (((int)(uVar6 << 0x14) < 0) && (uVar23 < *(ushort *)(param_1 + 0x40))) {
        *(undefined1 *)((int)param_1 + 0x155) = 0;
        uVar6 = *puVar28;
      }
      if (((int)(uVar6 << 0x13) < 0) && (*(char *)((int)param_1 + 0x11d) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x155) = 0;
        uVar6 = *puVar28;
      }
      if (((int)(uVar6 << 0x12) < 0) && (*(char *)((int)param_1 + 0x11e) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x155) = 0;
      }
    }
    goto LAB_0c300640;
  case 0x86:
  case 0x87:
    uVar6 = *(uint *)(iVar17 + iVar25 * 4);
    if (((uint)*(ushort *)(param_1 + 0x14) <= (uVar6 & 0xffff)) ||
       ((uint)*(ushort *)(param_1 + 0x1d) <= (puVar28[1] & 0xffff))) goto LAB_0c30130c;
    uVar6 = uVar6 & 0xffff;
    uVar9 = puVar28[1] & 0xffff;
    iVar29 = *(int *)(param_1[0x15] + uVar6 * 8 + 4);
    iVar10 = *(int *)(param_1[0x1e] + uVar9 * 8 + 4);
    iVar17 = *(int *)(param_1[0x15] + uVar6 * 8) - *(int *)(param_1[0x1e] + uVar9 * 8);
    iVar25 = iVar29 - iVar10;
    iVar24 = iVar17;
    if (iVar17 == 0) {
      if (iVar25 == 0) {
        uVar23 = 0;
        iVar24 = 0x4000;
        goto LAB_0c3008dc;
      }
      if (((uVar23 & 1) == 0) || (iVar24 = iVar10 - iVar29, iVar25 = iVar17, iVar24 != 0))
      goto LAB_0c3008dc;
    }
    else {
      if ((uVar23 & 1) != 0) {
        iVar24 = iVar10 - iVar29;
        iVar25 = iVar17;
      }
LAB_0c3008dc:
      iStack_4c = iVar24;
      iStack_48 = iVar25;
      FUN_0c2dae60(&iStack_4c);
      iVar25 = iStack_4c;
      if (iStack_4c < 0) {
        iVar25 = iStack_4c + 3;
      }
      *(short *)((int)param_1 + 0x126) = (short)(iVar25 >> 2);
      iVar25 = iStack_48;
      if (iStack_48 < 0) {
        iVar25 = iStack_48 + 3;
      }
      *(short *)(param_1 + 0x4a) = (short)(iVar25 >> 2);
    }
    iVar10 = *(int *)(uVar9 * 8 + param_1[0x1f] + 4);
    iVar29 = *(int *)(uVar6 * 8 + param_1[0x16] + 4);
    iVar17 = *(int *)(param_1[0x16] + uVar6 * 8) - *(int *)(param_1[0x1f] + uVar9 * 8);
    iVar25 = iVar29 - iVar10;
    iVar24 = iVar17;
    if (iVar17 == 0) {
      if (iVar25 == 0) {
        iVar24 = 0x4000;
      }
      else if (((int)(uVar23 << 0x1f) < 0) &&
              (iVar24 = iVar10 - iVar29, iVar25 = iVar17, iVar24 == 0)) goto LAB_0c300960;
    }
    else if ((int)(uVar23 << 0x1f) < 0) {
      iVar24 = iVar10 - iVar29;
      iVar25 = iVar17;
    }
    iStack_4c = iVar24;
    iStack_48 = iVar25;
    FUN_0c2dae60(&iStack_4c);
    iVar25 = iStack_4c;
    if (iStack_4c < 0) {
      iVar25 = iStack_4c + 3;
    }
    *(short *)((int)param_1 + 0x12a) = (short)(iVar25 >> 2);
    iVar25 = iStack_48;
    if (iStack_48 < 0) {
      iVar25 = iStack_48 + 3;
    }
    *(short *)(param_1 + 0x4b) = (short)(iVar25 >> 2);
LAB_0c300960:
    FUN_0c2f8780(param_1);
    uVar23 = param_1[3];
    break;
  case 0x88:
    uVar9 = *(uint *)(iVar17 + iVar25 * 4);
    uVar6 = *(uint *)(*(int *)(*param_1 + 0x60) + 0x40);
    uVar23 = uVar6;
    if ((uVar9 & 1) == 0) {
      uVar23 = 0;
    }
    if (((int)(uVar9 << 0x1e) < 0) && (*(char *)((int)param_1 + 0x11d) != '\0')) {
      uVar23 = uVar23 | 0x100;
    }
    if (((int)(uVar9 << 0x1d) < 0) && (*(char *)((int)param_1 + 0x11e) != '\0')) {
      uVar23 = uVar23 | 0x200;
    }
    if (((int)(uVar9 << 0x1c) < 0) && (*(int *)(*param_1 + 0x2e0) != 0)) {
      uVar23 = uVar23 | 0x400;
    }
    if (((int)(uVar9 << 0x1a) < 0) && ((char)param_1[0x99] != '\0')) {
      uVar23 = uVar23 | 0x1000;
    }
    if ((uVar6 == 0x28) && (*(char *)((int)param_1 + 0x265) != '\0')) {
      if ((int)(uVar9 << 0x19) < 0) {
        uVar23 = uVar23 | 0x2000;
      }
      if (((int)(uVar9 << 0x17) < 0) && (*(char *)((int)param_1 + 0x266) != '\0')) {
        uVar23 = uVar23 | 0x8000;
      }
      if ((int)(uVar9 << 0x15) < 0) {
        uVar23 = uVar23 | 0x20000;
      }
      if ((int)(uVar9 << 0x14) < 0) {
        uVar23 = uVar23 | 0x40000;
      }
      if (((int)(uVar9 << 0x13) < 0) && (*(char *)((int)param_1 + 0x26a) != '\0')) {
        uVar23 = uVar23 | 0x80000;
      }
    }
LAB_0c3007fc:
    *puVar28 = uVar23;
    uVar23 = param_1[3];
    break;
  case 0x89:
    if (param_1[0x59] == 3) goto LAB_0c302144;
    piVar18 = (int *)param_1[0x69];
    uVar23 = param_1[0x67];
    if (piVar18 == (int *)0x0) {
code_r0x0c302454:
      if (uVar23 < (uint)param_1[0x68]) {
        param_1[0x67] = uVar23 + 1;
        goto code_r0x0c301a64;
      }
    }
    else {
      piVar12 = piVar18 + uVar23 * 6;
      if (piVar18 < piVar12) {
        do {
          if (piVar18[3] == *puVar28) break;
          piVar18 = piVar18 + 6;
        } while (piVar18 < piVar12);
      }
      if (piVar18 == piVar12) goto code_r0x0c302454;
code_r0x0c301a64:
      if (*puVar28 < 0x100) {
        piVar18[3] = *puVar28;
        piVar18[1] = param_1[0x5b] + 1;
        iVar25 = param_1[0x59];
        *(undefined1 *)(piVar18 + 4) = 1;
        *piVar18 = iVar25;
        if ((uint)param_1[0x6b] < *puVar28) {
          param_1[0x6b] = *puVar28 & 0xff;
        }
        while (iVar25 = FUN_0c2f888c(param_1), iVar25 == 0) {
          cVar2 = (char)param_1[0x5d];
          if (cVar2 == '-') goto LAB_0c302136;
          if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c300f5a;
        }
        goto LAB_0c300a98;
      }
    }
    uVar16 = 0x8d;
    goto LAB_0c300e24;
  case 0x8a:
    uVar6 = *(uint *)(iVar17 + iVar25 * 4);
    uVar23 = puVar28[2];
    *(uint *)(iVar17 + iVar25 * 4) = puVar28[1];
    puVar28[1] = uVar23;
    puVar28[2] = uVar6;
    uVar23 = param_1[3];
    break;
  case 0x8b:
    uVar23 = puVar28[1];
    if (*(int *)(iVar17 + iVar25 * 4) < (int)uVar23) goto LAB_0c3007fc;
    goto LAB_0c300640;
  case 0x8c:
    uVar23 = puVar28[1];
    if ((int)uVar23 < *(int *)(iVar17 + iVar25 * 4)) goto LAB_0c3007fc;
    goto LAB_0c300640;
  case 0x8d:
    uVar23 = *(uint *)(iVar17 + iVar25 * 4);
    if (-1 < (int)uVar23) {
      param_1[0x56] = uVar23 & 0xffff;
    }
    goto LAB_0c300640;
  case 0x8e:
    uVar23 = puVar28[1];
    iVar25 = *(int *)(iVar17 + iVar25 * 4);
    uVar6 = uVar23 - 1;
    if ((2 < uVar6) || ((iVar24 = 1 << (uVar6 & 0xff), iVar25 != 0 && (iVar25 != iVar24))))
    goto LAB_0c30130c;
    *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) & ~(byte)iVar24 | (byte)iVar25;
    if ((uVar23 == 3) && (*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28)) {
      iVar25 = iVar25 + -4;
      if (iVar25 != 0) {
        iVar25 = 1;
      }
      *(char *)((int)param_1 + 0x267) = (char)iVar25;
    }
LAB_0c300640:
    param_1[4] = iVar10;
    goto LAB_0c300644;
  default:
    if (uVar23 < 0xe0) {
      if (uVar23 < 0xc0) {
        if (uVar23 < 0xb8) {
          if (uVar23 < 0xb0) goto LAB_0c30071a;
          uVar23 = uVar23 - 0xaf & 0xffff;
          if (uVar23 < (uint)((iVar24 + 1) - param_1[4])) {
            *puVar28 = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 1);
            if (((((uVar23 != 1) &&
                  (puVar28[1] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 2), uVar23 != 2)) &&
                 (puVar28[2] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 3), uVar23 != 3)) &&
                ((puVar28[3] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 4), uVar23 != 4 &&
                 (puVar28[4] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 5), uVar23 != 5))))
               && ((puVar28[5] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 6), uVar23 != 6 &&
                   (puVar28[6] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 7), uVar23 == 8))))
            {
              puVar28[7] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 8);
            }
            goto LAB_0c300a98;
          }
        }
        else {
          uVar6 = uVar23 - 0xb7 & 0xffff;
          if (uVar6 < (uint)((iVar24 + 1) - param_1[4])) {
            iVar25 = param_1[0x5a] + param_1[0x5b];
            param_1[0x5b] = param_1[0x5b] + 3;
            *puVar28 = (int)(short)((ushort)*(byte *)(iVar25 + 2) +
                                   (ushort)*(byte *)(iVar25 + 1) * 0x100);
            if (uVar6 != 1) {
              puVar8 = puVar28 + (uVar23 - 0xb9 & 0xffff);
              do {
                iVar25 = param_1[0x5b];
                param_1[0x5b] = iVar25 + 2;
                bVar31 = puVar28 != puVar8;
                puVar28 = puVar28 + 1;
                *puVar28 = (int)(short)((ushort)*(byte *)(param_1[0x5a] + iVar25 + 1) +
                                       (ushort)*(byte *)(param_1[0x5a] + iVar25) * 0x100);
              } while (bVar31);
            }
            uVar23 = param_1[3];
            *(undefined1 *)(param_1 + 0x5f) = 0;
            goto LAB_0c300ec6;
          }
        }
        goto LAB_0c302626;
      }
      FUN_0c2fc0d4(param_1,*puVar28);
      uVar23 = param_1[3];
    }
    else {
      FUN_0c2f8908(param_1,puVar28);
      uVar23 = param_1[3];
    }
    break;
  case 0x92:
    if (*(int *)(*param_1 + 0x2e0) != 0) {
      uVar23 = 0x11;
      goto LAB_0c3007fc;
    }
    goto LAB_0c30071a;
  }
  goto LAB_0c300724;
LAB_0c300c4e:
  while( true ) {
    uVar21 = uVar20;
    if (((((bVar5 & *(byte *)(iVar17 + uVar26)) != 0) && (uVar21 = uVar26, uVar20 + 1 <= uVar26 - 1)
         ) && (uVar20 < uVar9)) && (uVar26 < uVar9)) {
      FUN_0c2fb4a0(&iStack_4c);
    }
    uVar26 = uVar26 + 1;
    if (uVar11 < uVar26) break;
    iVar17 = param_1[0x2a];
    uVar20 = uVar21;
  }
  if (uVar21 == uVar30) {
LAB_0c30239c:
    iVar25 = *(int *)(iVar10 + uVar30 * 8) - *(int *)(iVar24 + uVar30 * 8);
    if (iVar25 != 0) {
      if (uVar6 < uVar30) {
        do {
          *(int *)(iVar10 + uVar6 * 8) = *(int *)(iVar10 + uVar6 * 8) + iVar25;
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar30);
      }
      for (; uVar23 <= uVar11; uVar23 = uVar23 + 1) {
        *(int *)(iVar10 + uVar23 * 8) = *(int *)(iVar10 + uVar23 * 8) + iVar25;
      }
    }
  }
  else {
    uVar23 = uVar21 + 1 & 0xffff;
    if (uVar23 <= uVar11) {
      if ((uVar9 <= uVar21) || (uVar9 <= uVar30)) goto LAB_0c301f60;
      FUN_0c2fb4a0(&iStack_4c,uVar23,uVar11,uVar21,uVar30);
    }
    if (((uVar30 != 0) && (uVar6 <= uVar30 - 1)) && ((uVar21 < uVar9 && (uVar30 < uVar9)))) {
      FUN_0c2fb4a0(&iStack_4c,uVar6,uVar30 - 1,uVar21,uVar30);
    }
  }
LAB_0c301f60:
  iVar25 = (int)*(short *)((int)param_1 + 0x9a);
  uVar30 = uVar26;
LAB_0c301e70:
  sVar15 = sVar15 + 1;
  iVar17 = (int)sVar15;
  if (iVar25 <= iVar17) goto LAB_0c3020d6;
  uVar23 = (uint)*(ushort *)(param_1 + 0x26);
  uVar6 = uVar30;
  goto LAB_0c300bfa;
LAB_0c3020d6:
  uVar23 = param_1[3];
  goto LAB_0c300724;
LAB_0c302136:
  piVar18[2] = param_1[0x5b];
  uVar23 = param_1[3];
  goto LAB_0c300724;
LAB_0c300f5a:
  uVar16 = 0x89;
LAB_0c300e24:
  param_1[3] = uVar16;
  return uVar16;
LAB_0c30071a:
  FUN_0c2fb6f8(param_1);
  uVar23 = param_1[3];
LAB_0c300724:
  if (uVar23 == 0) {
LAB_0c30058c:
    param_1[4] = param_1[8];
    if ((char)param_1[0x5f] != '\0') {
LAB_0c300644:
      param_1[0x5b] = param_1[0x5b] + param_1[0x5e];
    }
LAB_0c30059c:
    uVar16 = uVar16 + 1;
    if (1000000 < uVar16) {
      return 0x8b;
    }
    iVar24 = param_1[0x5b];
    iVar25 = param_1[0x5c];
  }
  else {
LAB_0c30072a:
    if (uVar23 != 0x80) {
      return uVar23;
    }
    piVar18 = (int *)param_1[0x69];
    if (piVar18 == (int *)0x0) {
      return 0x80;
    }
    piVar12 = piVar18 + param_1[0x67] * 6;
    while( true ) {
      if (piVar12 <= piVar18) {
        return 0x80;
      }
      if (((char)piVar18[4] != '\0') && ((char)param_1[0x5d] == (char)piVar18[3])) break;
      piVar18 = piVar18 + 6;
    }
    iVar25 = param_1[0x6c];
    if (param_1[0x6d] <= iVar25) {
LAB_0c300d58:
      param_1[3] = 0x86;
      return 0x86;
    }
    iVar24 = param_1[0x6e];
    *(int *)(iVar24 + iVar25 * 0x10) = param_1[0x59];
    iVar24 = iVar24 + iVar25 * 0x10;
    iVar25 = param_1[0x5b];
    *(int **)(iVar24 + 0xc) = piVar18;
    *(int *)(iVar24 + 4) = iVar25 + 1;
    *(undefined4 *)(iVar24 + 8) = 1;
    iVar10 = *piVar18;
    iVar24 = piVar18[1];
    if (2 < iVar10 - 1U) {
      param_1[3] = 0x84;
      return 0x84;
    }
    iVar17 = param_1[iVar10 * 2 + 0x6e];
    if (iVar17 == 0) {
      param_1[3] = 0x8a;
      return 0x8a;
    }
    iVar25 = param_1[iVar10 * 2 + 0x6f];
    if (iVar25 < iVar24) goto LAB_0c3007c8;
    param_1[0x59] = iVar10;
    param_1[0x5a] = iVar17;
    param_1[0x5b] = iVar24;
    param_1[0x5c] = iVar25;
  }
  if (iVar24 < iVar25) {
    if ((char)param_1[0x7b] != '\0') {
      return 0;
    }
    goto LAB_0c3003e2;
  }
  if (param_1[0x6c] < 1) {
    return 0;
  }
LAB_0c3007c8:
  param_1[3] = 0x83;
  return 0x83;
}


