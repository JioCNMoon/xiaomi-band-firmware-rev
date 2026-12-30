// FUN_0c2a2da0 @ 0xc2a2da0  (thumb)

uint FUN_0c2a2da0(int *param_1)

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
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  byte bVar14;
  undefined4 *puVar15;
  short sVar16;
  uint uVar17;
  undefined *puVar18;
  int iVar19;
  int *piVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined *puVar26;
  int iVar27;
  undefined *puVar28;
  uint uVar29;
  ushort uVar30;
  int iVar31;
  uint *puVar32;
  int iVar33;
  uint uVar34;
  bool bVar35;
  undefined8 uVar36;
  int *piStack_5c;
  ushort uStack_56;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  
  iVar27 = *param_1;
  if (*(int *)(*(int *)(iVar27 + 0x60) + 0x40) == 0x28) {
    bVar5 = *(byte *)((int)param_1 + 0x265);
    if (bVar5 == 0) goto LAB_0c2a2db8;
    if (-1 < *(int *)(iVar27 + 8) << 0x12) {
      bVar5 = (byte)(((*(byte *)(param_1 + 0x55) ^ 4) << 0x1d) >> 0x1f);
      goto LAB_0c2a2db8;
    }
  }
  bVar5 = 0;
LAB_0c2a2db8:
  uVar9 = (uint)*(ushort *)(param_1 + 0x26);
  uVar17 = param_1[0x60];
  *(byte *)((int)param_1 + 0x267) = bVar5;
  uVar6 = (uVar9 + uVar17) * 2;
  uVar25 = uVar6;
  if (uVar6 < 0x1e) {
    uVar25 = 0x1e;
  }
  *(undefined2 *)(param_1 + 0x9a) = 0;
  if (uVar25 < *(ushort *)(param_1 + 0x2f)) {
    if (0xffff < uVar6) {
      uVar25 = 0xffff;
    }
    *(short *)(param_1 + 0x2f) = (short)uVar25;
  }
  if (uVar9 == 0) {
    uVar17 = uVar17 * 0x16 + 300;
  }
  else {
    uVar9 = uVar9 * 10;
    if (uVar9 < 0x32) {
      uVar9 = 0x32;
    }
    bVar35 = uVar17 < 500;
    if (bVar35) {
      uVar17 = 0x32;
    }
    else {
      uVar6 = 0xcccccccd;
    }
    lVar4 = CONCAT44(uVar6,uVar17);
    if (!bVar35) {
      lVar4 = (ulonglong)uVar6 * (ulonglong)uVar17;
    }
    uVar17 = (uint)lVar4;
    if (!bVar35) {
      uVar17 = (uint)((ulonglong)lVar4 >> 0x23);
    }
    uVar17 = uVar17 + uVar9;
  }
  param_1[0x9b] = 0;
  param_1[0x9c] = uVar17;
  param_1[0x9d] = 0;
  uVar6 = *(int *)(iVar27 + 0x10) * 100;
  uVar25 = uVar17;
  if (uVar6 < uVar17) {
    uVar25 = uVar6;
  }
  if (uVar6 < uVar17) {
    param_1[0x9c] = uVar6;
  }
  bVar35 = (short)param_1[0x37] == *(short *)((int)param_1 + 0xde);
  puVar28 = &UNK_0c360885;
  if (bVar35) {
    puVar28 = &UNK_0c35aed1;
  }
  puVar26 = &UNK_0c360911;
  if (bVar35) {
    puVar26 = &UNK_0c35aee1;
  }
  puVar10 = &UNK_0c3607f5;
  if (bVar35) {
    puVar10 = &UNK_0c35aef5;
  }
  param_1[0x9e] = uVar25;
  puVar18 = &UNK_0c35c1b9;
  if (bVar35) {
    puVar18 = &UNK_0c35af09;
  }
  param_1[0x95] = (int)puVar28;
  param_1[0x96] = (int)puVar26;
  param_1[0x97] = (int)puVar10;
  param_1[0x98] = (int)puVar18;
  FUN_0c29b24c(param_1);
  switch((char)param_1[0x4f]) {
  case '\0':
    param_1[0x8f] = (int)&UNK_0c35b035;
    break;
  case '\x01':
    param_1[0x8f] = (int)&UNK_0c35aff9;
    break;
  case '\x02':
    param_1[0x8f] = (int)&UNK_0c35b0e9;
    break;
  case '\x03':
    param_1[0x8f] = (int)&UNK_0c35b075;
    break;
  case '\x04':
    param_1[0x8f] = (int)&UNK_0c35b0ad;
    break;
  case '\x05':
    param_1[0x8f] = (int)&UNK_0c35afd1;
    break;
  case '\x06':
    param_1[0x8f] = (int)&UNK_0c35b125;
    break;
  case '\a':
    param_1[0x8f] = (int)&UNK_0c35b171;
  }
  iVar11 = param_1[0x5b];
  iVar27 = param_1[0x5c];
  uVar17 = 0;
LAB_0c2a2e9a:
  bVar5 = *(byte *)(param_1[0x5a] + iVar11);
  uVar25 = (uint)bVar5;
  cVar2 = *(char *)(uVar25 + 0x2ccfc428);
  iVar19 = (int)cVar2;
  *(byte *)(param_1 + 0x5d) = bVar5;
  param_1[0x5e] = iVar19;
  if (iVar19 < 0) {
    if (iVar27 <= iVar11 + 1) goto LAB_0c2a3280;
    iVar19 = 2 - (int)(short)(ushort)*(byte *)(param_1[0x5a] + iVar11 + 1) * (int)(short)cVar2;
    param_1[0x5e] = iVar19;
  }
  if (iVar27 < iVar19 + iVar11) goto LAB_0c2a3280;
  bVar5 = *(byte *)(uVar25 + 0x2ccfc528);
  iVar27 = param_1[4] - (uint)(bVar5 >> 4);
  param_1[7] = iVar27;
  if (iVar27 < 0) {
    if (*(char *)((int)param_1 + 0x235) != '\0') {
      param_1[3] = 0x81;
      return 0x81;
    }
    uVar6 = 0;
    if (bVar5 >> 4 != 0) {
      do {
        *(undefined4 *)(param_1[6] + uVar6 * 4) = 0;
        uVar25 = (uint)*(byte *)(param_1 + 0x5d);
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffff) < (uint)(*(byte *)(uVar25 + 0x2ccfc528) >> 4));
    }
    iVar27 = 0;
    param_1[7] = 0;
  }
  iVar11 = param_1[5];
  if (uVar25 == 0x91) {
    piVar20 = *(int **)(*param_1 + 0x2e0);
    if (piVar20 == (int *)0x0) {
      iVar19 = param_1[8];
    }
    else {
      iVar19 = iVar27 + *piVar20;
      param_1[8] = iVar19;
    }
    if (iVar11 < iVar19) goto LAB_0c2a3128;
    *(undefined1 *)(param_1 + 0x5f) = 1;
    param_1[3] = 0;
    puVar32 = *(uint **)(*param_1 + 0x2e0);
    if (puVar32 == (uint *)0x0) goto LAB_0c2a31d2;
    uVar6 = *puVar32;
    uVar25 = puVar32[2];
    if ((uint)((iVar11 + 1) - param_1[4]) <= uVar6) goto LAB_0c2a50de;
    iVar27 = param_1[6] + iVar27 * 4;
    if (uVar25 == 0) {
      if (uVar6 != 0) {
        func_0x0c4c8980(iVar27,0,uVar6 << 2);
        uVar25 = param_1[3];
        goto LAB_0c2a31dc;
      }
    }
    else if (uVar6 != 0) {
      piVar20 = (int *)(uVar25 - 4);
      piVar13 = (int *)(iVar27 + -4);
      do {
        piVar20 = piVar20 + 1;
        piVar13 = piVar13 + 1;
        *piVar13 = *piVar20 >> 2;
      } while (piVar20 != (int *)(uVar25 + uVar6 * 4 + -4));
      goto LAB_0c2a3550;
    }
    goto LAB_0c2a30f8;
  }
  iVar19 = (*(byte *)(uVar25 + 0x2ccfc528) & 0xf) + iVar27;
  param_1[8] = iVar19;
  if (iVar11 < iVar19) {
LAB_0c2a3128:
    param_1[3] = 0x82;
    return 0x82;
  }
  iVar31 = param_1[6];
  *(undefined1 *)(param_1 + 0x5f) = 1;
  puVar32 = (uint *)(iVar31 + iVar27 * 4);
  param_1[3] = 0;
  switch(uVar25) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar6 = (uVar25 & 1) << 0xe;
    if (uVar25 < 4) {
      uVar9 = uVar6 | (uVar6 ^ 0x4000) << 0x10;
      *(uint *)((int)param_1 + 0x126) = uVar9;
      *(uint *)((int)param_1 + 0x12a) = uVar9;
    }
    if (-1 < (int)(uVar25 << 0x1e)) {
      *(short *)((int)param_1 + 0x12e) = (short)uVar6;
      *(short *)(param_1 + 0x4c) = (short)(uVar6 ^ 0x4000);
    }
    goto LAB_0c2a30f2;
  case 6:
  case 7:
    iVar27 = FUN_0c2a0234(param_1,(short)puVar32[1],*(undefined2 *)(iVar31 + iVar27 * 4),
                          (int)param_1 + 0x12a);
    if (iVar27 != 0) goto LAB_0c2a3550;
    goto code_r0x0c2a37f2;
  case 8:
  case 9:
    iVar27 = FUN_0c2a0234(param_1,(short)puVar32[1],*(undefined2 *)(iVar31 + iVar27 * 4),
                          (int)param_1 + 0x12e);
    if (iVar27 != 0) goto LAB_0c2a3550;
    goto code_r0x0c2a3418;
  case 10:
    sVar16 = *(short *)(iVar31 + iVar27 * 4);
    if ((short)puVar32[1] != 0 || sVar16 != 0) {
      iStack_4c = (int)sVar16;
      iStack_48 = (int)(short)puVar32[1];
      FUN_0c27dab4(&iStack_4c);
      iVar27 = iStack_4c;
      if (iStack_4c < 0) {
        iVar27 = iStack_4c + 3;
      }
      *(short *)((int)param_1 + 0x12a) = (short)(iVar27 >> 2);
      iVar27 = iStack_48;
      if (iStack_48 < 0) {
        iVar27 = iStack_48 + 3;
      }
      *(short *)(param_1 + 0x4b) = (short)(iVar27 >> 2);
    }
code_r0x0c2a37f2:
    *(undefined4 *)((int)param_1 + 0x126) = *(undefined4 *)((int)param_1 + 0x12a);
    goto code_r0x0c2a3418;
  case 0xb:
    sVar16 = *(short *)(iVar31 + iVar27 * 4);
    if ((short)puVar32[1] != 0 || sVar16 != 0) {
      iStack_4c = (int)sVar16;
      iStack_48 = (int)(short)puVar32[1];
      FUN_0c27dab4(&iStack_4c);
      iVar27 = iStack_4c;
      if (iStack_4c < 0) {
        iVar27 = iStack_4c + 3;
      }
      *(short *)((int)param_1 + 0x12e) = (short)(iVar27 >> 2);
      iVar27 = iStack_48;
      if (iStack_48 < 0) {
        iVar27 = iStack_48 + 3;
      }
      *(short *)(param_1 + 0x4c) = (short)(iVar27 >> 2);
    }
    goto code_r0x0c2a3418;
  case 0xc:
    *(int *)(iVar31 + iVar27 * 4) = (int)*(short *)((int)param_1 + 0x12a);
    puVar32[1] = (int)(short)param_1[0x4b];
    uVar25 = param_1[3];
    break;
  case 0xd:
    *(int *)(iVar31 + iVar27 * 4) = (int)*(short *)((int)param_1 + 0x12e);
    puVar32[1] = (int)(short)param_1[0x4c];
    uVar25 = param_1[3];
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x12e) = *(undefined4 *)((int)param_1 + 0x12a);
LAB_0c2a30f2:
    FUN_0c29b24c(param_1);
    goto LAB_0c2a30f8;
  case 0xf:
    FUN_0c29e388(param_1,puVar32);
    uVar25 = param_1[3];
    break;
  case 0x10:
    *(short *)(param_1 + 0x48) = (short)*(undefined4 *)(iVar31 + iVar27 * 4);
    goto LAB_0c2a30f8;
  case 0x11:
    *(short *)((int)param_1 + 0x122) = (short)*(undefined4 *)(iVar31 + iVar27 * 4);
    goto LAB_0c2a30f8;
  case 0x12:
    *(short *)(param_1 + 0x49) = (short)*(undefined4 *)(iVar31 + iVar27 * 4);
    goto LAB_0c2a30f8;
  case 0x13:
    iVar27 = *(int *)(iVar31 + iVar27 * 4);
    if (iVar27 == 0) {
      piVar20 = param_1 + 0x2d;
    }
    else {
      if (iVar27 != 1) goto code_r0x0c2a3dc4;
      piVar20 = param_1 + 0x24;
    }
    iVar27 = piVar20[1];
    iVar11 = piVar20[2];
    iVar31 = piVar20[3];
    param_1[9] = *piVar20;
    param_1[10] = iVar27;
    param_1[0xb] = iVar11;
    param_1[0xc] = iVar31;
    iVar27 = piVar20[5];
    iVar11 = piVar20[6];
    iVar31 = piVar20[7];
    param_1[0xd] = piVar20[4];
    param_1[0xe] = iVar27;
    param_1[0xf] = iVar11;
    param_1[0x10] = iVar31;
    param_1[0x11] = piVar20[8];
    *(short *)(param_1 + 0x57) = (short)*puVar32;
    goto LAB_0c2a30f8;
  case 0x14:
    iVar27 = *(int *)(iVar31 + iVar27 * 4);
    if (iVar27 == 0) {
      piVar20 = param_1 + 0x2d;
    }
    else {
      if (iVar27 != 1) goto code_r0x0c2a3dc4;
      piVar20 = param_1 + 0x24;
    }
    iVar27 = piVar20[1];
    iVar11 = piVar20[2];
    iVar31 = piVar20[3];
    param_1[0x12] = *piVar20;
    param_1[0x13] = iVar27;
    param_1[0x14] = iVar11;
    param_1[0x15] = iVar31;
    iVar27 = piVar20[5];
    iVar11 = piVar20[6];
    iVar31 = piVar20[7];
    param_1[0x16] = piVar20[4];
    param_1[0x17] = iVar27;
    param_1[0x18] = iVar11;
    param_1[0x19] = iVar31;
    param_1[0x1a] = piVar20[8];
    *(short *)((int)param_1 + 0x15e) = (short)*puVar32;
    goto LAB_0c2a30f8;
  case 0x15:
    iVar27 = *(int *)(iVar31 + iVar27 * 4);
    if (iVar27 == 0) {
      piVar20 = param_1 + 0x2d;
    }
    else {
      if (iVar27 != 1) goto code_r0x0c2a3dc4;
      piVar20 = param_1 + 0x24;
    }
    iVar27 = piVar20[1];
    iVar11 = piVar20[2];
    iVar31 = piVar20[3];
    param_1[0x1b] = *piVar20;
    param_1[0x1c] = iVar27;
    param_1[0x1d] = iVar11;
    param_1[0x1e] = iVar31;
    iVar27 = piVar20[5];
    iVar11 = piVar20[6];
    iVar31 = piVar20[7];
    param_1[0x1f] = piVar20[4];
    param_1[0x20] = iVar27;
    param_1[0x21] = iVar11;
    param_1[0x22] = iVar31;
    param_1[0x23] = piVar20[8];
    goto code_r0x0c2a47fc;
  case 0x16:
    iVar27 = *(int *)(iVar31 + iVar27 * 4);
    if (iVar27 == 0) {
      piVar20 = param_1 + 0x2d;
    }
    else {
      if (iVar27 != 1) goto code_r0x0c2a3dc4;
      piVar20 = param_1 + 0x24;
    }
    piVar13 = param_1 + 9;
    iVar27 = piVar20[1];
    iVar11 = piVar20[2];
    iVar31 = piVar20[3];
    *piVar13 = *piVar20;
    param_1[10] = iVar27;
    param_1[0xb] = iVar11;
    param_1[0xc] = iVar31;
    iVar27 = piVar20[5];
    iVar11 = piVar20[6];
    iVar31 = piVar20[7];
    param_1[0xd] = piVar20[4];
    param_1[0xe] = iVar27;
    param_1[0xf] = iVar11;
    param_1[0x10] = iVar31;
    param_1[0x11] = piVar20[8];
    param_1[0x12] = *piVar13;
    param_1[0x13] = param_1[10];
    param_1[0x14] = param_1[0xb];
    param_1[0x15] = param_1[0xc];
    param_1[0x16] = param_1[0xd];
    param_1[0x17] = param_1[0xe];
    param_1[0x18] = param_1[0xf];
    param_1[0x19] = param_1[0x10];
    param_1[0x1a] = param_1[0x11];
    param_1[0x1b] = *piVar13;
    param_1[0x1c] = param_1[10];
    param_1[0x1d] = param_1[0xb];
    param_1[0x1e] = param_1[0xc];
    param_1[0x1f] = param_1[0xd];
    param_1[0x20] = param_1[0xe];
    param_1[0x21] = param_1[0xf];
    param_1[0x22] = param_1[0x10];
    param_1[0x23] = param_1[0x11];
    *(short *)(param_1 + 0x57) = (short)*puVar32;
    *(short *)((int)param_1 + 0x15e) = (short)*puVar32;
code_r0x0c2a47fc:
    *(short *)(param_1 + 0x58) = (short)*puVar32;
    goto LAB_0c2a30f8;
  case 0x17:
    iVar27 = *(int *)(iVar31 + iVar27 * 4);
    if (iVar27 < 0) {
code_r0x0c2a38da:
      uVar17 = 0x84;
      goto LAB_0c2a38dc;
    }
    iVar11 = 0xffff;
    if (iVar27 < 0x10000) {
      iVar11 = iVar27;
    }
    param_1[0x4d] = iVar11;
    goto LAB_0c2a30f8;
  case 0x18:
    param_1[0x4f] = 1;
    param_1[0x8f] = (int)&UNK_0c35aff9;
    goto LAB_0c2a30f8;
  case 0x19:
    param_1[0x4f] = 0;
    param_1[0x8f] = (int)&UNK_0c35b035;
    goto LAB_0c2a30f8;
  case 0x1a:
    param_1[0x4e] = *(int *)(iVar31 + iVar27 * 4);
    goto LAB_0c2a30f8;
  case 0x1b:
    iVar27 = 1;
    iVar19 = param_1[0x5c];
    iVar11 = param_1[0x5b] + param_1[0x5e];
    do {
      while( true ) {
        param_1[0x5b] = iVar11;
        if (iVar19 <= iVar11) goto code_r0x0c2a3d16;
        bVar5 = *(byte *)(param_1[0x5a] + iVar11);
        uVar25 = (uint)bVar5;
        cVar2 = *(char *)(uVar25 + 0x2ccfc428);
        iVar31 = (int)cVar2;
        *(byte *)(param_1 + 0x5d) = bVar5;
        param_1[0x5e] = iVar31;
        if (iVar31 < 0) {
          if (iVar19 <= iVar11 + 1) goto code_r0x0c2a3d16;
          iVar31 = 2 - (int)(short)(ushort)*(byte *)(param_1[0x5a] + iVar11 + 1) * (int)(short)cVar2
          ;
          param_1[0x5e] = iVar31;
        }
        iVar11 = iVar11 + iVar31;
        if (iVar19 < iVar11) goto code_r0x0c2a3d16;
        if (uVar25 == 0x58) break;
        if ((uVar25 == 0x59) && (iVar27 = iVar27 + -1, iVar27 == 0)) goto LAB_0c2a3044;
      }
      iVar27 = iVar27 + 1;
    } while (iVar27 != 0);
    goto LAB_0c2a3044;
  case 0x1c:
code_r0x0c2a38ac:
    FUN_0c29e794(param_1,puVar32);
    uVar25 = param_1[3];
    break;
  case 0x1d:
    param_1[0x51] = *(int *)(iVar31 + iVar27 * 4);
    goto LAB_0c2a30f8;
  case 0x1e:
    param_1[0x52] = *(int *)(iVar31 + iVar27 * 4);
    goto LAB_0c2a30f8;
  case 0x1f:
    lVar4 = (longlong)param_1[0x42] * (longlong)*(int *)(iVar31 + iVar27 * 4);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    param_1[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    goto LAB_0c2a30f8;
  case 0x20:
    puVar32[1] = *(uint *)(iVar31 + iVar27 * 4);
    uVar25 = param_1[3];
    break;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    goto LAB_0c2a3044;
  case 0x22:
    iVar19 = 0;
    param_1[8] = 0;
    goto LAB_0c2a30f8;
  case 0x23:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    *(uint *)(iVar31 + iVar27 * 4) = puVar32[1];
    puVar32[1] = uVar25;
    uVar25 = param_1[3];
    break;
  case 0x24:
    *(int *)(iVar31 + iVar27 * 4) = param_1[4];
    uVar25 = param_1[3];
    break;
  case 0x25:
    iVar11 = *(int *)(iVar31 + iVar27 * 4);
    if ((iVar11 < 1) || (iVar27 < iVar11)) {
      if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x86;
      }
      *puVar32 = 0;
      uVar25 = param_1[3];
    }
    else {
      *puVar32 = *(uint *)(iVar31 + (iVar27 - iVar11) * 4);
      uVar25 = param_1[3];
    }
    break;
  case 0x26:
    iVar11 = *(int *)(iVar31 + iVar27 * 4);
    if ((0 < iVar11) && (iVar11 <= iVar27)) {
      iVar27 = iVar27 - iVar11;
      uVar7 = *(undefined4 *)(iVar31 + iVar27 * 4);
      func_0x0c4c7d80(iVar31 + iVar27 * 4,iVar31 + iVar27 * 4 + 4,(iVar11 + -1) * 4);
      *(undefined4 *)(param_1[6] + (param_1[7] + 0x3fffffff) * 4) = uVar7;
      uVar25 = param_1[3];
      break;
    }
code_r0x0c2a3dc4:
    if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c2a3dce;
    goto LAB_0c2a30f8;
  case 0x27:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    uVar6 = uVar25 & 0xffff;
    if ((*(ushort *)(param_1 + 0x14) <= uVar6) ||
       (uVar9 = puVar32[1] & 0xffff, *(ushort *)(param_1 + 0xb) <= uVar9)) goto code_r0x0c2a3dc4;
    uVar12 = puVar32[1] & 0xffff;
    uVar25 = uVar25 & 0xffff;
    iVar27 = (*(code *)param_1[0x90])
                       (param_1,*(int *)(param_1[0xd] + uVar12 * 8) -
                                *(int *)(param_1[0x16] + uVar25 * 8),
                        *(int *)(param_1[0xd] + uVar12 * 8 + 4) -
                        *(int *)(param_1[0x16] + uVar25 * 8 + 4));
    (*(code *)param_1[0x93])(param_1,param_1 + 0x12,uVar6,iVar27 / 2);
    (*(code *)param_1[0x93])(param_1,param_1 + 9,uVar9,-(iVar27 / 2));
    uVar25 = param_1[3];
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    goto LAB_0c2a31d2;
  case 0x29:
    uVar6 = *(uint *)(iVar31 + iVar27 * 4);
    uVar25 = (uint)*(ushort *)(param_1 + 0xb);
    if (uVar25 <= (uVar6 & 0xffff)) goto code_r0x0c2a3dc4;
    bVar35 = *(short *)((int)param_1 + 0x12e) != 0;
    if (bVar35) {
      uVar25 = 0xf7;
    }
    bVar5 = (byte)uVar25;
    if (bVar35) {
      bVar14 = 0xe7;
    }
    else {
      bVar5 = 0xff;
      bVar14 = 0xef;
    }
    if ((short)param_1[0x4c] == 0) {
      bVar14 = bVar5;
    }
    uVar6 = uVar6 & 0xffff;
    *(byte *)(param_1[0xf] + uVar6) = bVar14 & *(byte *)(param_1[0xf] + uVar6);
    uVar25 = param_1[3];
    break;
  case 0x2a:
    uVar6 = puVar32[1];
    uVar25 = param_1[0x6a] + 1;
    if (uVar6 < uVar25) {
      piVar20 = (int *)param_1[0x66];
      uVar9 = param_1[100];
      if (piVar20 == (int *)0x0) {
        if (uVar25 == uVar9) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc2a4f86);
          (*pcVar1)();
        }
      }
      else {
        if ((uVar25 != uVar9) || (piVar13 = piVar20 + uVar6 * 6, uVar6 != piVar13[3])) {
          for (piVar13 = piVar20; (piVar13 < piVar20 + uVar9 * 6 && (uVar6 != piVar13[3]));
              piVar13 = piVar13 + 6) {
          }
          if (piVar20 + uVar9 * 6 == piVar13) goto LAB_0c2a3dce;
        }
        if ((char)piVar13[4] != '\0') {
          iVar27 = param_1[0x6c];
          if (param_1[0x6d] <= iVar27) goto LAB_0c2a50de;
          if (0 < (int)*puVar32) {
            iVar11 = param_1[0x6e];
            *(int *)(iVar11 + iVar27 * 0x10) = param_1[0x59];
            iVar11 = iVar11 + iVar27 * 0x10;
            *(int *)(iVar11 + 4) = param_1[0x5b] + 1;
            *(uint *)(iVar11 + 8) = *puVar32;
            *(int **)(iVar11 + 0xc) = piVar13;
            param_1[0x6c] = param_1[0x6c] + 1;
            iVar27 = *piVar13;
            if (iVar27 - 1U < 3) {
              iVar11 = param_1[iVar27 * 2 + 0x6e];
              if (iVar11 == 0) {
                param_1[3] = 0x8a;
              }
              else {
                iVar19 = param_1[iVar27 * 2 + 0x6f];
                if (iVar19 < piVar13[1]) {
                  param_1[3] = 0x83;
                }
                else {
                  param_1[0x5b] = piVar13[1];
                  param_1[0x5c] = iVar19;
                  param_1[0x5a] = iVar11;
                  param_1[0x59] = iVar27;
                }
              }
            }
            else {
              param_1[3] = 0x84;
            }
            *(undefined1 *)(param_1 + 0x5f) = 0;
            uVar25 = *puVar32;
            iVar27 = param_1[0x9b];
            param_1[0x9b] = iVar27 + uVar25;
            if ((uint)param_1[0x9c] < iVar27 + uVar25) {
              uVar17 = 0x8b;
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
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if ((uVar25 < param_1[0x6a] + 1U) && (piVar20 = (int *)param_1[0x66], piVar20 != (int *)0x0)) {
      if ((param_1[0x6a] + 1U != param_1[100]) ||
         (piVar13 = piVar20 + uVar25 * 6, uVar25 != piVar13[3])) {
        for (piVar13 = piVar20; (piVar13 < piVar20 + param_1[100] * 6 && (uVar25 != piVar13[3]));
            piVar13 = piVar13 + 6) {
        }
        if (piVar20 + param_1[100] * 6 == piVar13) goto LAB_0c2a3dce;
      }
      if ((char)piVar13[4] != '\0') {
        iVar27 = param_1[0x6c];
        if (param_1[0x6d] <= iVar27) goto LAB_0c2a50de;
        iVar11 = param_1[0x6e];
        *(int *)(iVar11 + iVar27 * 0x10) = param_1[0x59];
        iVar11 = iVar11 + iVar27 * 0x10;
        iVar27 = param_1[0x5b];
        *(int **)(iVar11 + 0xc) = piVar13;
        *(int *)(iVar11 + 4) = iVar27 + 1;
        *(undefined4 *)(iVar11 + 8) = 1;
        param_1[0x6c] = param_1[0x6c] + 1;
        iVar11 = *piVar13;
        iVar27 = piVar13[1];
        if (2 < iVar11 - 1U) {
          param_1[3] = 0x84;
          *(undefined1 *)(param_1 + 0x5f) = 0;
          return 0x84;
        }
        if (param_1[iVar11 * 2 + 0x6e] == 0) {
          *(undefined1 *)(param_1 + 0x5f) = 0;
          param_1[3] = 0x8a;
          return 0x8a;
        }
        iVar19 = param_1[iVar11 * 2 + 0x6f];
        if (iVar19 < iVar27) {
          param_1[3] = 0x83;
          *(undefined1 *)(param_1 + 0x5f) = 0;
          return 0x83;
        }
        param_1[0x5a] = param_1[iVar11 * 2 + 0x6e];
        param_1[0x5b] = iVar27;
        param_1[0x5c] = iVar19;
        param_1[0x59] = iVar11;
        uVar25 = param_1[3];
        *(undefined1 *)(param_1 + 0x5f) = 0;
        goto LAB_0c2a397e;
      }
    }
LAB_0c2a3dce:
    uVar17 = 0x86;
    goto LAB_0c2a38dc;
  case 0x2c:
    if (param_1[0x59] == 3) {
code_r0x0c2a4bfc:
      uVar17 = 0x9c;
      goto LAB_0c2a38dc;
    }
    piVar20 = (int *)param_1[0x66];
    uVar6 = *puVar32;
    uVar25 = param_1[100];
    if (piVar20 == (int *)0x0) {
code_r0x0c2a4f36:
      if (uVar25 < (uint)param_1[0x65]) {
        param_1[100] = uVar25 + 1;
        goto code_r0x0c2a39cc;
      }
    }
    else {
      piVar13 = piVar20 + uVar25 * 6;
      for (; (piVar20 < piVar13 && (piVar20[3] != uVar6)); piVar20 = piVar20 + 6) {
      }
      if (piVar13 == piVar20) goto code_r0x0c2a4f36;
code_r0x0c2a39cc:
      if (uVar6 < 0x10000) {
        *piVar20 = param_1[0x59];
        piVar20[3] = uVar6;
        iVar27 = param_1[0x5b];
        *(undefined2 *)(piVar20 + 4) = 1;
        piVar20[1] = iVar27 + 1;
        piVar20[5] = 0;
        if ((uint)param_1[0x6a] < uVar6) {
          param_1[0x6a] = uVar6;
        }
        while (iVar27 = FUN_0c29b358(param_1), iVar27 == 0) {
          cVar2 = (char)param_1[0x5d];
          if (cVar2 == '-') goto code_r0x0c2a4bee;
          if ((cVar2 == -0x77) || (cVar2 == ',')) goto code_r0x0c2a3a12;
        }
        goto LAB_0c2a3550;
      }
    }
    uVar17 = 0x8c;
    goto LAB_0c2a38dc;
  case 0x2d:
    if (param_1[0x6c] < 1) {
      uVar17 = 0x88;
      goto LAB_0c2a38dc;
    }
    iVar27 = param_1[0x6e];
    iVar11 = param_1[0x6c] + -1;
    param_1[0x6c] = iVar11;
    iVar19 = iVar27 + iVar11 * 0x10;
    *(int *)(iVar19 + 8) = *(int *)(iVar19 + 8) + -1;
    *(undefined1 *)(param_1 + 0x5f) = 0;
    if (*(int *)(iVar19 + 8) < 1) {
      iVar27 = *(int *)(iVar27 + iVar11 * 0x10);
      if (2 < iVar27 - 1U) goto code_r0x0c2a38da;
      iVar11 = param_1[iVar27 * 2 + 0x6e];
      if (iVar11 == 0) {
        uVar17 = 0x8a;
        goto LAB_0c2a38dc;
      }
      iVar31 = param_1[iVar27 * 2 + 0x6f];
      if (iVar31 < *(int *)(iVar19 + 4)) goto code_r0x0c2a3d16;
      param_1[0x5b] = *(int *)(iVar19 + 4);
      param_1[0x5c] = iVar31;
      param_1[0x5a] = iVar11;
      param_1[0x59] = iVar27;
code_r0x0c2a4e44:
      uVar25 = param_1[3];
    }
    else {
      uVar25 = param_1[3];
      param_1[0x6c] = param_1[0x6c] + 1;
      param_1[0x5b] = *(int *)(*(int *)(iVar19 + 0xc) + 4);
    }
LAB_0c2a397e:
    if (uVar25 == 0) goto code_r0x0c2a3984;
    goto LAB_0c2a31e2;
  case 0x2e:
  case 0x2f:
    uVar6 = *(uint *)(iVar31 + iVar27 * 4);
    uVar9 = uVar6 & 0xffff;
    if (*(ushort *)(param_1 + 0xb) <= uVar9) goto code_r0x0c2a3dc4;
    if ((uVar25 & 1) == 0) {
      iVar27 = 0;
    }
    else {
      uVar6 = uVar6 & 0xffff;
      iVar11 = (*(code *)param_1[0x90])
                         (param_1,*(undefined4 *)(param_1[0xd] + uVar6 * 8),
                          *(undefined4 *)(param_1[0xd] + uVar6 * 8 + 4));
      iVar27 = (*(code *)param_1[0x8f])(param_1,iVar11,3);
      iVar27 = iVar27 - iVar11;
    }
    (*(code *)param_1[0x93])(param_1,param_1 + 9,uVar9,iVar27);
    uVar25 = param_1[3];
    param_1[0x48] = uVar9 | uVar9 << 0x10;
    break;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)param_1 + 0x267) != '\0')) {
      if (((char)param_1[0x9a] == '\0') || (*(char *)((int)param_1 + 0x269) == '\0')) {
        iVar27 = (int)*(short *)((int)param_1 + 0x9a);
        if ((int)(uVar25 << 0x1f) < 0) {
          *(undefined1 *)(param_1 + 0x9a) = 1;
          if (iVar27 != 0) goto code_r0x0c2a4de8;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x269) = 1;
          if (iVar27 != 0) goto code_r0x0c2a3684;
        }
      }
    }
    else {
      iVar27 = (int)*(short *)((int)param_1 + 0x9a);
      if (iVar27 != 0) {
        if (-1 < (int)(uVar25 << 0x1f)) {
code_r0x0c2a3684:
          bVar5 = 0x10;
          iStack_48 = param_1[0x28] + 4;
          iVar11 = param_1[0x27] + 4;
          iStack_44 = param_1[0x29] + 4;
          goto code_r0x0c2a369e;
        }
code_r0x0c2a4de8:
        iStack_48 = param_1[0x28];
        iVar11 = param_1[0x27];
        bVar5 = 8;
        iStack_44 = param_1[0x29];
code_r0x0c2a369e:
        iVar19 = iStack_48;
        iVar31 = 0;
        uVar9 = (uint)*(ushort *)(param_1 + 0x26);
        sVar16 = 0;
        uVar25 = uVar9;
        uVar6 = 0;
        iStack_4c = iVar11;
        uStack_40 = uVar9;
code_r0x0c2a36b2:
        uVar12 = (uint)*(ushort *)(param_1[0x2b] + iVar31 * 2) - (uint)*(ushort *)(param_1 + 0x2c);
        if (uVar25 <= uVar12) {
          uVar12 = uVar25 - 1;
        }
        uVar34 = uVar6;
        if (uVar6 <= uVar12) {
          iVar31 = param_1[0x2a];
          pbVar21 = (byte *)((uVar6 - 1) + iVar31);
          do {
            pbVar21 = pbVar21 + 1;
            if ((bVar5 & *pbVar21) != 0) {
              if (uVar34 <= uVar12) {
                uVar25 = uVar34 + 1;
                uVar22 = uVar34;
                uVar29 = uVar25;
                if (uVar25 <= uVar12) goto code_r0x0c2a3706;
                goto code_r0x0c2a4e54;
              }
              break;
            }
            uVar34 = uVar34 + 1;
          } while (uVar34 <= uVar12);
        }
        goto code_r0x0c2a4928;
      }
    }
    goto LAB_0c2a30f8;
  case 0x32:
  case 0x33:
    if (param_1[4] < param_1[0x4d]) {
code_r0x0c2a4a20:
      uVar25 = (uint)*(byte *)((int)param_1 + 0x235);
      if (uVar25 != 0) {
        uVar25 = 0x86;
        param_1[3] = 0x86;
      }
    }
    else {
      iVar27 = FUN_0c29e584(param_1,&uStack_54,&uStack_50,&iStack_4c,&uStack_56);
      if (iVar27 != 0) goto LAB_0c2a3550;
      iVar11 = param_1[0x4d];
      iVar27 = param_1[7];
      while (0 < iVar11) {
        iVar27 = iVar27 + -1;
        param_1[7] = iVar27;
        uVar30 = *(ushort *)(param_1[6] + iVar27 * 4);
        if (uVar30 < *(ushort *)(param_1 + 0x1d)) {
          param_1 = (int *)FUN_0c29d120(param_1,uVar30,uStack_54,uStack_50,1);
          iVar11 = param_1[0x4d];
          iVar27 = param_1[7];
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') {
          param_1[3] = 0x86;
          return 0x86;
        }
        iVar11 = iVar11 + -1;
        param_1[0x4d] = iVar11;
      }
code_r0x0c2a4b68:
      uVar25 = param_1[3];
    }
    goto code_r0x0c2a4a2c;
  case 0x34:
  case 0x35:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if ((short)param_1[0x58] == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = (uint)*(ushort *)((int)param_1 + 0x76);
    }
    if ((uVar25 & 0xffff) < uVar6) {
      iVar11 = FUN_0c29e584(param_1,&uStack_54,&uStack_50,&iStack_4c,&uStack_56);
      iVar27 = iStack_3c;
      if (iVar11 == 0) {
        iVar11 = (int)(short)uVar25;
        if (iVar11 == 0) {
          uVar25 = 0;
        }
        else {
          uVar25 = (1 - (uint)*(ushort *)(param_1 + 0x23)) +
                   (uint)*(ushort *)(param_1[0x22] + (iVar11 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)param_1[0x58] == 0) {
          uVar30 = *(ushort *)(param_1 + 0x1d);
        }
        else {
          uVar30 = (1 - (short)param_1[0x23]) + *(short *)(param_1[0x22] + iVar11 * 2);
        }
        if (uVar25 < uVar30) {
          do {
            uVar36 = CONCAT44(uVar25,param_1);
            if ((param_1[0x1f] != iVar27) || (uStack_56 != uVar25)) {
              uVar36 = FUN_0c29d120(param_1,uVar25,uStack_54,uStack_50,1);
            }
            param_1 = (int *)uVar36;
            uVar25 = (int)((ulonglong)uVar36 >> 0x20) + 1U & 0xffff;
          } while (uVar25 != uVar30);
        }
      }
      goto LAB_0c2a3550;
    }
code_r0x0c2a3806:
    if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c2a3810;
    goto LAB_0c2a3044;
  case 0x36:
  case 0x37:
    if (1 < *(uint *)(iVar31 + iVar27 * 4)) goto code_r0x0c2a3806;
    iVar11 = FUN_0c29e584(param_1,&uStack_54,&uStack_50,&iStack_4c,&uStack_56);
    iVar27 = iStack_3c;
    if (iVar11 == 0) {
      if ((short)param_1[0x58] == 0) {
        uVar30 = *(ushort *)(param_1 + 0x1d);
      }
      else {
        if (((short)param_1[0x58] != 1) || (*(short *)((int)param_1 + 0x76) < 1)) goto LAB_0c2a3550;
        uVar30 = *(short *)(param_1[0x22] + (*(short *)((int)param_1 + 0x76) + 0x7fffffff) * 2) + 1;
      }
      if (uVar30 != 0) {
        uVar25 = 0;
        do {
          if ((param_1[0x1f] != iVar27) || ((uint)uStack_56 != (uVar25 & 0xffff))) {
            param_1 = (int *)FUN_0c29d120(param_1,uVar25 & 0xffff,uStack_54,uStack_50,0);
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 != uVar30);
      }
    }
LAB_0c2a3550:
    uVar25 = param_1[3];
    break;
  case 0x38:
    if (((short)param_1[0x57] == 0) || (*(short *)((int)param_1 + 0x15e) == 0)) {
      bVar35 = true;
    }
    else {
      bVar35 = (short)param_1[0x58] == 0;
    }
    iVar11 = param_1[0x4d];
    if (param_1[4] <= iVar11) goto code_r0x0c2a4a20;
    lVar4 = (longlong)(int)*(short *)((int)param_1 + 0x12e) * (longlong)(int)*puVar32;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
    lVar3 = (longlong)(int)(short)param_1[0x4c] * (longlong)(int)*puVar32;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x2000);
    uVar25 = (uint)lVar3 >> 0xe | (int)((ulonglong)lVar3 >> 0x20) * 0x40000;
    if (0 < iVar11) {
      while( true ) {
        iVar27 = iVar27 + -1;
        param_1[7] = iVar27;
        uVar9 = *(uint *)(iVar31 + iVar27 * 4);
        uVar6 = uVar9 & 0xffff;
        if (uVar6 < *(ushort *)(param_1 + 0x1d)) {
          if ((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) &&
             (*(char *)((int)param_1 + 0x267) != '\0')) {
            if ((bVar35) ||
               ((((char)param_1[0x9a] == '\0' || (*(char *)((int)param_1 + 0x269) == '\0')) &&
                ((((char)param_1[0x8d] != '\0' && ((short)param_1[0x4c] != 0)) ||
                 ((int)((uint)*(byte *)(param_1[0x21] + (uVar9 & 0xffff)) << 0x1b) < 0)))))) {
              param_1 = (int *)FUN_0c29d120(param_1,uVar6,0,uVar25,1);
              iVar11 = param_1[0x4d];
              iVar27 = param_1[7];
            }
          }
          else {
            param_1 = (int *)FUN_0c29d120(param_1,uVar6,
                                          (uint)lVar4 >> 0xe |
                                          (int)((ulonglong)lVar4 >> 0x20) * 0x40000,uVar25,1);
            iVar11 = param_1[0x4d];
            iVar27 = param_1[7];
          }
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c2a3dce;
        iVar11 = iVar11 + -1;
        param_1[0x4d] = iVar11;
        if (iVar11 < 1) break;
        iVar31 = param_1[6];
      }
      uVar25 = param_1[3];
      goto code_r0x0c2a4a2c;
    }
    goto code_r0x0c2a4cfa;
  case 0x39:
    FUN_0c29e078(param_1);
    uVar25 = param_1[3];
    break;
  case 0x3a:
  case 0x3b:
    uVar6 = *(uint *)(iVar31 + iVar27 * 4);
    uVar25 = uVar6 & 0xffff;
    if ((*(ushort *)(param_1 + 0x14) <= uVar25) ||
       (uVar9 = (uint)*(ushort *)(param_1 + 0x48), *(ushort *)(param_1 + 0xb) <= uVar9))
    goto code_r0x0c2a3dc4;
    iVar27 = (uVar6 & 0xffff) * 8;
    if (*(short *)((int)param_1 + 0x15e) == 0) {
      iVar11 = param_1[0x15];
      puVar15 = (undefined4 *)(param_1[0xc] + uVar9 * 8);
      uVar7 = puVar15[1];
      *(undefined4 *)(iVar11 + iVar27) = *puVar15;
      ((undefined4 *)(iVar11 + iVar27))[1] = uVar7;
      (*(code *)param_1[0x94])(param_1,param_1 + 0x12,uVar25,puVar32[1]);
      iVar11 = param_1[0x16];
      uVar7 = ((undefined4 *)(param_1[0x15] + iVar27))[1];
      *(undefined4 *)(iVar11 + iVar27) = *(undefined4 *)(param_1[0x15] + iVar27);
      ((undefined4 *)(iVar11 + iVar27))[1] = uVar7;
      uVar9 = (uint)*(ushort *)(param_1 + 0x48);
    }
    piStack_5c = param_1 + 0x12;
    iVar27 = (*(code *)param_1[0x90])
                       (param_1,*(int *)(param_1[0x16] + (uVar6 & 0xffff) * 8) -
                                *(int *)(param_1[0xd] + uVar9 * 8),
                        *(int *)(iVar27 + param_1[0x16] + 4) -
                        *(int *)(param_1[0xd] + uVar9 * 8 + 4));
    (*(code *)param_1[0x93])(param_1,piStack_5c,uVar25,puVar32[1] - iVar27);
    *(short *)(param_1 + 0x49) = (short)uVar6;
    *(short *)((int)param_1 + 0x122) = (short)param_1[0x48];
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x5d) << 0x1f)) goto LAB_0c2a3550;
    uVar25 = param_1[3];
    *(short *)(param_1 + 0x48) = (short)uVar6;
    break;
  case 0x3c:
    iVar11 = param_1[0x4d];
    if ((param_1[4] < iVar11) || (*(ushort *)(param_1 + 0xb) <= *(ushort *)(param_1 + 0x48)))
    goto code_r0x0c2a4a20;
    if (0 < iVar11) {
      while( true ) {
        iVar27 = iVar27 + -1;
        param_1[7] = iVar27;
        uVar25 = *(uint *)(iVar31 + iVar27 * 4);
        uVar6 = uVar25 & 0xffff;
        if (uVar6 < *(ushort *)(param_1 + 0x14)) {
          uVar25 = uVar25 & 0xffff;
          iVar27 = (*(code *)param_1[0x90])
                             (param_1,*(int *)(param_1[0x16] + uVar25 * 8) -
                                      *(int *)(param_1[0xd] + (uint)*(ushort *)(param_1 + 0x48) * 8)
                              ,*(int *)(param_1[0x16] + uVar25 * 8 + 4) -
                               *(int *)(param_1[0xd] + (uint)*(ushort *)(param_1 + 0x48) * 8 + 4));
          (*(code *)param_1[0x93])(param_1,param_1 + 0x12,uVar6,-iVar27);
          iVar11 = param_1[0x4d];
          iVar27 = param_1[7];
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c2a3dce;
        iVar11 = iVar11 + -1;
        param_1[0x4d] = iVar11;
        if (iVar11 < 1) break;
        iVar31 = param_1[6];
      }
      goto code_r0x0c2a4b68;
    }
    goto code_r0x0c2a4cfa;
  case 0x3d:
    param_1[0x4f] = 2;
    param_1[0x8f] = (int)&UNK_0c35b0e9;
    goto LAB_0c2a30f8;
  case 0x3e:
  case 0x3f:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    uVar6 = uVar25 & 0xffff;
    if ((uVar6 < *(ushort *)(param_1 + 0xb)) && (puVar32[1] < (uint)param_1[0x60])) {
      iVar27 = (*(code *)param_1[0x96])(param_1);
      uVar25 = uVar25 & 0xffff;
      iVar11 = uVar25 * 8;
      if ((short)param_1[0x57] == 0) {
        lVar4 = (longlong)(int)*(short *)((int)param_1 + 0x12e) * (longlong)iVar27;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(param_1[0xc] + uVar25 * 8) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        lVar4 = (longlong)(int)(short)param_1[0x4c] * (longlong)iVar27;
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
        *(uint *)(param_1[0xc] + iVar11 + 4) =
             (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
        iVar19 = param_1[0xd];
        uVar7 = ((undefined4 *)(param_1[0xc] + iVar11))[1];
        *(undefined4 *)(iVar19 + iVar11) = *(undefined4 *)(param_1[0xc] + iVar11);
        ((undefined4 *)(iVar19 + iVar11))[1] = uVar7;
      }
      iVar11 = (*(code *)param_1[0x90])
                         (param_1,*(undefined4 *)(param_1[0xd] + uVar25 * 8),
                          *(undefined4 *)(iVar11 + param_1[0xd] + 4));
      if ((int)((uint)*(byte *)(param_1 + 0x5d) << 0x1f) < 0) {
        iVar19 = iVar27 - iVar11;
        if (iVar19 < 0) {
          iVar19 = iVar11 - iVar27;
        }
        iVar31 = iVar11;
        if (iVar19 <= param_1[0x51]) {
          iVar31 = iVar27;
        }
        iVar27 = (*(code *)param_1[0x8f])(param_1,iVar31,3);
      }
      (*(code *)param_1[0x93])(param_1,param_1 + 9,uVar6,iVar27 - iVar11);
      uVar25 = param_1[3];
    }
    else {
      uVar25 = (uint)*(byte *)((int)param_1 + 0x235);
      if (uVar25 != 0) {
        uVar25 = 0x86;
        param_1[3] = 0x86;
      }
    }
    param_1[0x48] = uVar6 | uVar6 << 0x10;
    break;
  case 0x40:
    uVar25 = (iVar11 + 1) - param_1[4];
    uVar6 = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 1);
    if (uVar25 <= uVar6) {
LAB_0c2a50de:
      uVar17 = 0x82;
      goto LAB_0c2a38dc;
    }
    if (uVar6 == 0) {
      uVar25 = 0;
    }
    else {
      if (uVar6 != 1) {
        uVar25 = 2;
      }
      *puVar32 = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 2);
      if (uVar6 != 1) {
        do {
          iVar27 = param_1[0x5a] + uVar25;
          uVar25 = uVar25 + 1;
          puVar32 = puVar32 + 1;
          *puVar32 = (uint)*(byte *)(iVar27 + param_1[0x5b] + 1);
        } while ((uVar25 & 0xffff) <= uVar6);
      }
      iVar19 = param_1[8];
      uVar25 = param_1[3];
    }
    param_1[8] = uVar6 + iVar19;
    break;
  case 0x41:
    iVar31 = param_1[0x5b];
    iVar27 = param_1[0x5a] + iVar31;
    bVar5 = *(byte *)(iVar27 + 1);
    uVar6 = (uint)bVar5;
    if ((uint)((iVar11 + 1) - param_1[4]) <= uVar6) goto LAB_0c2a50de;
    param_1[0x5b] = iVar31 + 2;
    if (uVar6 != 0) {
      param_1[0x5b] = iVar31 + 4;
      *puVar32 = (int)(short)((ushort)*(byte *)(iVar27 + 3) +
                             (ushort)*(byte *)(param_1[0x5a] + iVar31 + 2) * 0x100);
      if (uVar6 != 1) {
        puVar8 = puVar32 + (uVar6 - 1 & 0xffff);
        do {
          iVar27 = param_1[0x5b];
          param_1[0x5b] = iVar27 + 2;
          puVar32 = puVar32 + 1;
          *puVar32 = (int)(short)((ushort)*(byte *)(param_1[0x5a] + iVar27 + 1) +
                                 (ushort)*(byte *)(param_1[0x5a] + iVar27) * 0x100);
        } while (puVar32 != puVar8);
      }
      *(undefined1 *)(param_1 + 0x5f) = 0;
      uVar25 = param_1[3];
      param_1[8] = param_1[8] + uVar6;
      goto LAB_0c2a397e;
    }
    *(byte *)(param_1 + 0x5f) = bVar5;
    param_1[8] = iVar19;
code_r0x0c2a3984:
    param_1[4] = param_1[8];
    goto LAB_0c2a3054;
  case 0x42:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if (*(ushort *)(param_1 + 0x76) <= uVar25) goto code_r0x0c2a3dc4;
    *(uint *)(param_1[0x77] + uVar25 * 4) = puVar32[1];
    uVar25 = param_1[3];
    break;
  case 0x43:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if (uVar25 < *(ushort *)(param_1 + 0x76)) {
      *puVar32 = *(uint *)(param_1[0x77] + uVar25 * 4);
      uVar25 = param_1[3];
      break;
    }
code_r0x0c2a3036:
    if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c2a3dce;
    *puVar32 = 0;
    goto LAB_0c2a3044;
  case 0x44:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if ((uint)param_1[0x60] <= uVar25) goto code_r0x0c2a3dc4;
    (*(code *)param_1[0x97])(param_1,uVar25,puVar32[1]);
    uVar25 = param_1[3];
    break;
  case 0x45:
    if ((uint)param_1[0x60] <= *(uint *)(iVar31 + iVar27 * 4)) goto code_r0x0c2a3036;
    uVar25 = (*(code *)param_1[0x96])(param_1);
    *puVar32 = uVar25;
    uVar25 = param_1[3];
    break;
  case 0x46:
  case 0x47:
    uVar6 = *(uint *)(iVar31 + iVar27 * 4);
    if (uVar6 < *(ushort *)(param_1 + 0x1d)) {
      if ((int)(uVar25 << 0x1f) < 0) {
        uVar25 = (*(code *)param_1[0x91])
                           (param_1,*(undefined4 *)(param_1[0x1e] + uVar6 * 8),
                            *(undefined4 *)(uVar6 * 8 + param_1[0x1e] + 4));
      }
      else {
        uVar25 = (*(code *)param_1[0x90])
                           (param_1,*(undefined4 *)(param_1[0x1f] + uVar6 * 8),
                            *(undefined4 *)(uVar6 * 8 + param_1[0x1f] + 4));
      }
    }
    else {
      if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x86;
      }
      uVar25 = 0;
    }
    goto code_r0x0c2a3898;
  case 0x48:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    uVar6 = uVar25 & 0xffff;
    if (*(ushort *)(param_1 + 0x1d) <= uVar6) goto code_r0x0c2a3dc4;
    uVar25 = uVar25 & 0xffff;
    iVar27 = (*(code *)param_1[0x90])
                       (param_1,*(undefined4 *)(param_1[0x1f] + uVar25 * 8),
                        *(undefined4 *)(param_1[0x1f] + uVar25 * 8 + 4));
    (*(code *)param_1[0x93])(param_1,param_1 + 0x1b,uVar6,puVar32[1] - iVar27);
    if ((short)param_1[0x58] != 0) goto LAB_0c2a3550;
    puVar24 = (undefined4 *)(param_1[0x1e] + uVar25 * 8);
    puVar15 = (undefined4 *)(param_1[0x1f] + uVar25 * 8);
    uVar7 = puVar15[1];
    *puVar24 = *puVar15;
    puVar24[1] = uVar7;
    uVar25 = param_1[3];
    break;
  case 0x49:
  case 0x4a:
    FUN_0c29e668(param_1,puVar32);
    uVar25 = param_1[3];
    break;
  case 0x4b:
    uVar7 = (*(code *)param_1[0x95])(param_1);
    *(undefined4 *)(iVar31 + iVar27 * 4) = uVar7;
    uVar25 = param_1[3];
    break;
  case 0x4c:
    if (*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x23) {
      uVar25 = (*(code *)param_1[0x95])(param_1);
      *puVar32 = uVar25;
      uVar25 = param_1[3];
    }
    else {
      *puVar32 = param_1[0x36];
      uVar25 = param_1[3];
    }
    break;
  case 0x4d:
    *(undefined1 *)(param_1 + 0x50) = 1;
    goto LAB_0c2a30f8;
  case 0x4e:
    *(undefined1 *)(param_1 + 0x50) = 0;
    goto LAB_0c2a30f8;
  case 0x4f:
    uVar17 = 0x87;
    goto LAB_0c2a38dc;
  case 0x50:
    *(uint *)(iVar31 + iVar27 * 4) = (uint)(*(int *)(iVar31 + iVar27 * 4) < (int)puVar32[1]);
    uVar25 = param_1[3];
    break;
  case 0x51:
    *(uint *)(iVar31 + iVar27 * 4) = (uint)(*(int *)(iVar31 + iVar27 * 4) <= (int)puVar32[1]);
    uVar25 = param_1[3];
    break;
  case 0x52:
    *(uint *)(iVar31 + iVar27 * 4) = (uint)((int)puVar32[1] < *(int *)(iVar31 + iVar27 * 4));
    uVar25 = param_1[3];
    break;
  case 0x53:
    *(uint *)(iVar31 + iVar27 * 4) = (uint)((int)puVar32[1] <= *(int *)(iVar31 + iVar27 * 4));
    uVar25 = param_1[3];
    break;
  case 0x54:
    *(uint *)(iVar31 + iVar27 * 4) = (uint)(*(uint *)(iVar31 + iVar27 * 4) == puVar32[1]);
    uVar25 = param_1[3];
    break;
  case 0x55:
    iVar11 = *(int *)(iVar31 + iVar27 * 4) - puVar32[1];
    if (iVar11 != 0) {
      iVar11 = 1;
    }
    *(int *)(iVar31 + iVar27 * 4) = iVar11;
    uVar25 = param_1[3];
    break;
  case 0x56:
    uVar25 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar31 + iVar27 * 4),3);
    *(uint *)(iVar31 + iVar27 * 4) = (uint)((uVar25 & 0x7f) == 0x40);
    uVar25 = param_1[3];
    break;
  case 0x57:
    uVar25 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar31 + iVar27 * 4),3);
    *(uint *)(iVar31 + iVar27 * 4) = (uint)((uVar25 & 0x7f) == 0);
    uVar25 = param_1[3];
    break;
  case 0x58:
    if (*(int *)(iVar31 + iVar27 * 4) == 0) {
      iVar27 = param_1[0x5c];
      iVar11 = param_1[0x5e] + param_1[0x5b];
      param_1[0x5b] = iVar11;
      if (iVar11 < iVar27) {
        iVar19 = 1;
        do {
          bVar5 = *(byte *)(param_1[0x5a] + iVar11);
          uVar25 = (uint)bVar5;
          *(byte *)(param_1 + 0x5d) = bVar5;
          cVar2 = *(char *)(uVar25 + 0x2ccfc428);
          iVar31 = (int)cVar2;
          param_1[0x5e] = iVar31;
          if (iVar31 < 0) {
            if (iVar27 <= iVar11 + 1) break;
            iVar31 = 2 - (int)(short)(ushort)*(byte *)(param_1[0x5a] + iVar11 + 1) *
                         (int)(short)cVar2;
            param_1[0x5e] = iVar31;
          }
          if (iVar27 < iVar11 + iVar31) break;
          if (uVar25 == 0x58) {
            iVar19 = iVar19 + 1;
          }
          else if (uVar25 == 0x59) {
            iVar19 = iVar19 + -1;
            if (iVar19 == 0) goto LAB_0c2a3044;
          }
          else if ((uVar25 == 0x1b) && (iVar19 == 1)) goto LAB_0c2a3044;
          iVar11 = iVar11 + iVar31;
          param_1[0x5b] = iVar11;
          if (iVar27 <= iVar11) break;
        } while( true );
      }
code_r0x0c2a3d16:
      uVar17 = 0x83;
      goto LAB_0c2a38dc;
    }
    goto LAB_0c2a30f8;
  case 0x5a:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if (uVar25 != 0) {
code_r0x0c2a3c74:
      uVar25 = puVar32[1];
      if (uVar25 != 0) {
        uVar25 = 1;
      }
    }
    goto code_r0x0c2a32b4;
  case 0x5b:
    if (*(int *)(iVar31 + iVar27 * 4) == 0) goto code_r0x0c2a3c74;
    uVar25 = 1;
    goto code_r0x0c2a32b4;
  case 0x5c:
    *(uint *)(iVar31 + iVar27 * 4) = (uint)(*(int *)(iVar31 + iVar27 * 4) == 0);
    uVar25 = param_1[3];
    break;
  case 0x5d:
  case 0x71:
  case 0x72:
    FUN_0c29df60(param_1,puVar32);
    uVar25 = param_1[3];
    break;
  case 0x5e:
    *(short *)(param_1 + 0x54) = (short)*(undefined4 *)(iVar31 + iVar27 * 4);
    goto LAB_0c2a30f8;
  case 0x5f:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if (6 < uVar25) goto code_r0x0c2a38da;
    *(short *)((int)param_1 + 0x152) = (short)uVar25;
    goto LAB_0c2a30f8;
  case 0x60:
    *(uint *)(iVar31 + iVar27 * 4) = *(int *)(iVar31 + iVar27 * 4) + puVar32[1];
    uVar25 = param_1[3];
    break;
  case 0x61:
    *(uint *)(iVar31 + iVar27 * 4) = *(int *)(iVar31 + iVar27 * 4) - puVar32[1];
    uVar25 = param_1[3];
    break;
  case 0x62:
    if (puVar32[1] == 0) {
      uVar17 = 0x85;
      goto LAB_0c2a38dc;
    }
    uVar25 = FUN_0c27d7f4(*puVar32,0x40);
code_r0x0c2a3898:
    *puVar32 = uVar25;
    uVar25 = param_1[3];
    break;
  case 99:
    uVar7 = pmu_rtc_calendar_data_valid_check(*(undefined4 *)(iVar31 + iVar27 * 4),puVar32[1],0x40);
    *(undefined4 *)(iVar31 + iVar27 * 4) = uVar7;
    uVar25 = param_1[3];
    break;
  case 100:
    iVar27 = *(int *)(iVar31 + iVar27 * 4);
    if (iVar27 < 0) {
      uVar25 = -iVar27;
      goto code_r0x0c2a32b4;
    }
    goto LAB_0c2a30f8;
  case 0x65:
    *(int *)(iVar31 + iVar27 * 4) = -*(int *)(iVar31 + iVar27 * 4);
    uVar25 = param_1[3];
    break;
  case 0x66:
    *(uint *)(iVar31 + iVar27 * 4) = *(uint *)(iVar31 + iVar27 * 4) & 0xffffffc0;
    uVar25 = param_1[3];
    break;
  case 0x67:
    *(uint *)(iVar31 + iVar27 * 4) = *(int *)(iVar31 + iVar27 * 4) + 0x3fU & 0xffffffc0;
    uVar25 = param_1[3];
    break;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar7 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar31 + iVar27 * 4),uVar25 & 3);
    *(undefined4 *)(iVar31 + iVar27 * 4) = uVar7;
    uVar25 = param_1[3];
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar27 = *(int *)(iVar31 + iVar27 * 4);
    if (iVar27 < 0) {
      uVar25 = iVar27 - param_1[(uVar25 & 3) + 0x43];
      uVar25 = uVar25 & (int)uVar25 >> 0x1f;
    }
    else {
      uVar25 = iVar27 + param_1[(uVar25 & 3) + 0x43];
      uVar25 = uVar25 & ~((int)uVar25 >> 0x1f);
    }
    goto code_r0x0c2a32b4;
  case 0x70:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if ((uint)param_1[0x60] <= uVar25) goto code_r0x0c2a3dc4;
    lVar4 = (longlong)param_1[0x42] * (longlong)(int)puVar32[1] +
            (ulonglong)((int)((longlong)param_1[0x42] * (longlong)(int)puVar32[1] >> 0x3f) + 0x8000)
    ;
    *(uint *)(param_1[0x61] + uVar25 * 4) =
         (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    uVar25 = param_1[3];
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar11 = (*(code *)param_1[0x95])(param_1);
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if (uVar25 == 0) {
      iVar27 = param_1[7];
    }
    else {
      uVar6 = 1;
      iVar19 = param_1[7];
      do {
        if (iVar19 < 2) {
          if (*(char *)((int)param_1 + 0x235) == '\0') {
            uVar25 = param_1[3];
          }
          else {
            uVar25 = 0x81;
            param_1[3] = 0x81;
          }
          iVar27 = 0;
          param_1[7] = 0;
          goto code_r0x0c2a332c;
        }
        iVar27 = iVar19 + -2;
        param_1[7] = iVar27;
        uVar12 = *(uint *)(param_1[6] + (iVar19 + -1) * 4);
        uVar9 = *(uint *)(param_1[6] + iVar27 * 4);
        if (uVar12 < (uint)param_1[0x60]) {
          uVar34 = (uVar9 << 0x18) >> 0x1c;
          if ((char)param_1[0x5d] == 't') {
            uVar34 = uVar34 + 0x10;
          }
          else if ((char)param_1[0x5d] == 'u') {
            uVar34 = uVar34 + 0x20;
          }
          if (iVar11 == *(ushort *)(param_1 + 0x54) + uVar34) {
            uVar9 = uVar9 & 0xf;
            iVar27 = uVar9 - 8;
            if (-1 < iVar27) {
              iVar27 = uVar9 - 7;
            }
            (*(code *)param_1[0x98])
                      (param_1,uVar12,iVar27 << (6 - *(ushort *)((int)param_1 + 0x152) & 0xff));
            iVar27 = param_1[7];
          }
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c2a3dce;
        uVar6 = uVar6 + 1;
        iVar19 = iVar27;
      } while (uVar6 <= uVar25);
    }
    uVar25 = param_1[3];
code_r0x0c2a332c:
    param_1[8] = iVar27;
    break;
  case 0x76:
    FUN_0c29e7fc(param_1,0x4000,*(undefined4 *)(iVar31 + iVar27 * 4));
    param_1[0x4f] = 6;
    param_1[0x8f] = (int)&UNK_0c35b125;
    goto LAB_0c2a30f8;
  case 0x77:
    FUN_0c29e7fc(param_1,0x2d41,*(undefined4 *)(iVar31 + iVar27 * 4));
    param_1[0x4f] = 7;
    param_1[0x8f] = (int)&UNK_0c35b171;
    goto LAB_0c2a30f8;
  case 0x78:
    if (puVar32[1] != 0) goto code_r0x0c2a38ac;
    goto LAB_0c2a30f8;
  case 0x79:
    if (puVar32[1] == 0) goto code_r0x0c2a38ac;
    goto LAB_0c2a30f8;
  case 0x7a:
    param_1[0x4f] = 5;
    param_1[0x8f] = (int)&UNK_0c35afd1;
    goto LAB_0c2a30f8;
  case 0x7c:
    param_1[0x4f] = 4;
    param_1[0x8f] = (int)&UNK_0c35b0ad;
    goto LAB_0c2a30f8;
  case 0x7d:
    param_1[0x4f] = 3;
    param_1[0x8f] = (int)&UNK_0c35b075;
    goto LAB_0c2a30f8;
  case 0x80:
    if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
       (*(char *)((int)param_1 + 0x269) == '\0')) {
      iVar11 = param_1[0x4d];
      if (param_1[4] < iVar11) {
        uVar25 = (uint)*(byte *)((int)param_1 + 0x235);
        if (uVar25 != 0) {
          uVar25 = 0x81;
          param_1[3] = 0x81;
        }
        goto code_r0x0c2a4a2c;
      }
      if (0 < iVar11) {
        while( true ) {
          iVar27 = iVar27 + -1;
          param_1[7] = iVar27;
          uVar25 = *(uint *)(iVar31 + iVar27 * 4);
          if ((uVar25 & 0xffff) < (uint)*(ushort *)(param_1 + 0x26)) {
            uVar25 = uVar25 & 0xffff;
            *(byte *)(param_1[0x2a] + uVar25) = *(byte *)(param_1[0x2a] + uVar25) ^ 1;
            iVar11 = param_1[0x4d];
            iVar27 = param_1[7];
          }
          else if (*(char *)((int)param_1 + 0x235) != '\0') goto LAB_0c2a3dce;
          iVar11 = iVar11 + -1;
          param_1[0x4d] = iVar11;
          if (iVar11 < 1) break;
          iVar31 = param_1[6];
        }
        goto code_r0x0c2a4b68;
      }
    }
code_r0x0c2a4cfa:
    uVar25 = 0;
code_r0x0c2a4a2c:
    param_1[8] = iVar27;
    param_1[0x4d] = 1;
    break;
  case 0x81:
    if (((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
        (*(char *)((int)param_1 + 0x267) == '\0')) ||
       (((char)param_1[0x9a] == '\0' || (*(char *)((int)param_1 + 0x269) == '\0')))) {
      uVar25 = (uint)(ushort)puVar32[1];
      if ((*(ushort *)(param_1 + 0x26) <= uVar25) ||
         (uVar6 = *puVar32 & 0xffff, *(ushort *)(param_1 + 0x26) <= uVar6)) goto code_r0x0c2a3dc4;
      if (uVar6 <= uVar25) {
        uVar6 = *puVar32 & 0xffff;
        do {
          *(byte *)(param_1[0x2a] + uVar6) = *(byte *)(param_1[0x2a] + uVar6) | 1;
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xffff) <= uVar25);
        goto LAB_0c2a3550;
      }
    }
    goto LAB_0c2a30f8;
  case 0x82:
    if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
       (*(char *)((int)param_1 + 0x269) == '\0')) {
      uVar25 = (uint)(ushort)puVar32[1];
      if ((*(ushort *)(param_1 + 0x26) <= uVar25) ||
         (uVar6 = *puVar32 & 0xffff, *(ushort *)(param_1 + 0x26) <= uVar6)) goto code_r0x0c2a3dc4;
      if (uVar6 <= uVar25) {
        uVar6 = *puVar32 & 0xffff;
        do {
          *(byte *)(param_1[0x2a] + uVar6) = *(byte *)(param_1[0x2a] + uVar6) & 0xfe;
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xffff) <= uVar25);
        goto LAB_0c2a3550;
      }
    }
    goto LAB_0c2a30f8;
  case 0x85:
    uVar6 = *(uint *)(iVar31 + iVar27 * 4);
    uVar25 = uVar6 & 0xff;
    if (uVar25 == 0xff) {
      *(undefined1 *)((int)param_1 + 0x155) = 1;
    }
    else if (uVar25 == 0) {
      *(char *)((int)param_1 + 0x155) = (char)uVar6;
    }
    else {
      if (((int)(uVar6 << 0x17) < 0) && (*(ushort *)(param_1 + 0x40) <= uVar25)) {
        *(undefined1 *)((int)param_1 + 0x155) = 1;
        uVar6 = *puVar32;
      }
      if (((int)(uVar6 << 0x16) < 0) && (*(char *)((int)param_1 + 0x11d) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x155) = 1;
        uVar6 = *puVar32;
      }
      if (((int)(uVar6 << 0x15) < 0) && (*(char *)((int)param_1 + 0x11e) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x155) = 1;
        uVar6 = *puVar32;
      }
      if (((int)(uVar6 << 0x14) < 0) && (uVar25 < *(ushort *)(param_1 + 0x40))) {
        *(undefined1 *)((int)param_1 + 0x155) = 0;
        uVar6 = *puVar32;
      }
      if (((int)(uVar6 << 0x13) < 0) && (*(char *)((int)param_1 + 0x11d) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x155) = 0;
        uVar6 = *puVar32;
      }
      if (((int)(uVar6 << 0x12) < 0) && (*(char *)((int)param_1 + 0x11e) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x155) = 0;
      }
    }
    goto LAB_0c2a30f8;
  case 0x86:
  case 0x87:
    uVar6 = *(uint *)(iVar31 + iVar27 * 4);
    if (((uint)*(ushort *)(param_1 + 0x14) <= (uVar6 & 0xffff)) ||
       ((uint)*(ushort *)(param_1 + 0x1d) <= (puVar32[1] & 0xffff))) goto code_r0x0c2a3dc4;
    uVar6 = uVar6 & 0xffff;
    uVar9 = puVar32[1] & 0xffff;
    iVar33 = *(int *)(param_1[0x15] + uVar6 * 8 + 4);
    iVar19 = *(int *)(param_1[0x1e] + uVar9 * 8 + 4);
    iVar31 = *(int *)(param_1[0x15] + uVar6 * 8) - *(int *)(param_1[0x1e] + uVar9 * 8);
    iVar27 = iVar33 - iVar19;
    iVar11 = iVar31;
    if (iVar31 == 0) {
      if (iVar27 == 0) {
        uVar25 = 0;
        iVar11 = 0x4000;
        goto code_r0x0c2a3394;
      }
      if (((uVar25 & 1) == 0) || (iVar11 = iVar19 - iVar33, iVar27 = iVar31, iVar11 != 0))
      goto code_r0x0c2a3394;
    }
    else {
      if ((uVar25 & 1) != 0) {
        iVar11 = iVar19 - iVar33;
        iVar27 = iVar31;
      }
code_r0x0c2a3394:
      iStack_4c = iVar11;
      iStack_48 = iVar27;
      FUN_0c27dab4(&iStack_4c);
      iVar27 = iStack_4c;
      if (iStack_4c < 0) {
        iVar27 = iStack_4c + 3;
      }
      *(short *)((int)param_1 + 0x126) = (short)(iVar27 >> 2);
      iVar27 = iStack_48;
      if (iStack_48 < 0) {
        iVar27 = iStack_48 + 3;
      }
      *(short *)(param_1 + 0x4a) = (short)(iVar27 >> 2);
    }
    iVar19 = *(int *)(uVar9 * 8 + param_1[0x1f] + 4);
    iVar33 = *(int *)(uVar6 * 8 + param_1[0x16] + 4);
    iVar31 = *(int *)(param_1[0x16] + uVar6 * 8) - *(int *)(param_1[0x1f] + uVar9 * 8);
    iVar27 = iVar33 - iVar19;
    iVar11 = iVar31;
    if (iVar31 == 0) {
      if (iVar27 == 0) {
        iVar11 = 0x4000;
      }
      else if (((int)(uVar25 << 0x1f) < 0) &&
              (iVar11 = iVar19 - iVar33, iVar27 = iVar31, iVar11 == 0)) goto code_r0x0c2a3418;
    }
    else if ((int)(uVar25 << 0x1f) < 0) {
      iVar11 = iVar19 - iVar33;
      iVar27 = iVar31;
    }
    iStack_4c = iVar11;
    iStack_48 = iVar27;
    FUN_0c27dab4(&iStack_4c);
    iVar27 = iStack_4c;
    if (iStack_4c < 0) {
      iVar27 = iStack_4c + 3;
    }
    *(short *)((int)param_1 + 0x12a) = (short)(iVar27 >> 2);
    iVar27 = iStack_48;
    if (iStack_48 < 0) {
      iVar27 = iStack_48 + 3;
    }
    *(short *)(param_1 + 0x4b) = (short)(iVar27 >> 2);
code_r0x0c2a3418:
    FUN_0c29b24c(param_1);
    uVar25 = param_1[3];
    break;
  case 0x88:
    uVar9 = *(uint *)(iVar31 + iVar27 * 4);
    uVar6 = *(uint *)(*(int *)(*param_1 + 0x60) + 0x40);
    uVar25 = uVar6;
    if ((uVar9 & 1) == 0) {
      uVar25 = 0;
    }
    if (((int)(uVar9 << 0x1e) < 0) && (*(char *)((int)param_1 + 0x11d) != '\0')) {
      uVar25 = uVar25 | 0x100;
    }
    if (((int)(uVar9 << 0x1d) < 0) && (*(char *)((int)param_1 + 0x11e) != '\0')) {
      uVar25 = uVar25 | 0x200;
    }
    if (((int)(uVar9 << 0x1c) < 0) && (*(int *)(*param_1 + 0x2e0) != 0)) {
      uVar25 = uVar25 | 0x400;
    }
    if (((int)(uVar9 << 0x1a) < 0) && ((char)param_1[0x99] != '\0')) {
      uVar25 = uVar25 | 0x1000;
    }
    if ((uVar6 == 0x28) && (*(char *)((int)param_1 + 0x265) != '\0')) {
      if ((int)(uVar9 << 0x19) < 0) {
        uVar25 = uVar25 | 0x2000;
      }
      if (((int)(uVar9 << 0x17) < 0) && (*(char *)((int)param_1 + 0x266) != '\0')) {
        uVar25 = uVar25 | 0x8000;
      }
      if ((int)(uVar9 << 0x15) < 0) {
        uVar25 = uVar25 | 0x20000;
      }
      if ((int)(uVar9 << 0x14) < 0) {
        uVar25 = uVar25 | 0x40000;
      }
      if (((int)(uVar9 << 0x13) < 0) && (*(char *)((int)param_1 + 0x26a) != '\0')) {
        uVar25 = uVar25 | 0x80000;
      }
    }
code_r0x0c2a32b4:
    *puVar32 = uVar25;
    uVar25 = param_1[3];
    break;
  case 0x89:
    if (param_1[0x59] == 3) goto code_r0x0c2a4bfc;
    piVar20 = (int *)param_1[0x69];
    uVar25 = param_1[0x67];
    if (piVar20 == (int *)0x0) {
code_r0x0c2a4f0c:
      if (uVar25 < (uint)param_1[0x68]) {
        param_1[0x67] = uVar25 + 1;
        goto code_r0x0c2a451c;
      }
    }
    else {
      piVar13 = piVar20 + uVar25 * 6;
      if (piVar20 < piVar13) {
        do {
          if (piVar20[3] == *puVar32) break;
          piVar20 = piVar20 + 6;
        } while (piVar20 < piVar13);
      }
      if (piVar20 == piVar13) goto code_r0x0c2a4f0c;
code_r0x0c2a451c:
      if (*puVar32 < 0x100) {
        piVar20[3] = *puVar32;
        piVar20[1] = param_1[0x5b] + 1;
        iVar27 = param_1[0x59];
        *(undefined1 *)(piVar20 + 4) = 1;
        *piVar20 = iVar27;
        if ((uint)param_1[0x6b] < *puVar32) {
          param_1[0x6b] = *puVar32 & 0xff;
        }
        while (iVar27 = FUN_0c29b358(param_1), iVar27 == 0) {
          cVar2 = (char)param_1[0x5d];
          if (cVar2 == '-') goto code_r0x0c2a4bee;
          if ((cVar2 == -0x77) || (cVar2 == ',')) goto code_r0x0c2a3a12;
        }
        goto LAB_0c2a3550;
      }
    }
    uVar17 = 0x8d;
    goto LAB_0c2a38dc;
  case 0x8a:
    uVar6 = *(uint *)(iVar31 + iVar27 * 4);
    uVar25 = puVar32[2];
    *(uint *)(iVar31 + iVar27 * 4) = puVar32[1];
    puVar32[1] = uVar25;
    puVar32[2] = uVar6;
    uVar25 = param_1[3];
    break;
  case 0x8b:
    uVar25 = puVar32[1];
    if (*(int *)(iVar31 + iVar27 * 4) < (int)uVar25) goto code_r0x0c2a32b4;
    goto LAB_0c2a30f8;
  case 0x8c:
    uVar25 = puVar32[1];
    if ((int)uVar25 < *(int *)(iVar31 + iVar27 * 4)) goto code_r0x0c2a32b4;
    goto LAB_0c2a30f8;
  case 0x8d:
    uVar25 = *(uint *)(iVar31 + iVar27 * 4);
    if (-1 < (int)uVar25) {
      param_1[0x56] = uVar25 & 0xffff;
    }
    goto LAB_0c2a30f8;
  case 0x8e:
    uVar25 = puVar32[1];
    iVar27 = *(int *)(iVar31 + iVar27 * 4);
    uVar6 = uVar25 - 1;
    if ((2 < uVar6) || ((iVar11 = 1 << (uVar6 & 0xff), iVar27 != 0 && (iVar27 != iVar11))))
    goto code_r0x0c2a3dc4;
    *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) & ~(byte)iVar11 | (byte)iVar27;
    if ((uVar25 == 3) && (*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28)) {
      iVar27 = iVar27 + -4;
      if (iVar27 != 0) {
        iVar27 = 1;
      }
      *(char *)((int)param_1 + 0x267) = (char)iVar27;
    }
LAB_0c2a30f8:
    param_1[4] = iVar19;
    goto LAB_0c2a30fc;
  default:
    if (uVar25 < 0xe0) {
      if (uVar25 < 0xc0) {
        if (uVar25 < 0xb8) {
          if (uVar25 < 0xb0) goto LAB_0c2a31d2;
          uVar25 = uVar25 - 0xaf & 0xffff;
          if (uVar25 < (uint)((iVar11 + 1) - param_1[4])) {
            *puVar32 = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 1);
            if (((((uVar25 != 1) &&
                  (puVar32[1] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 2), uVar25 != 2)) &&
                 (puVar32[2] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 3), uVar25 != 3)) &&
                ((puVar32[3] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 4), uVar25 != 4 &&
                 (puVar32[4] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 5), uVar25 != 5))))
               && ((puVar32[5] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 6), uVar25 != 6 &&
                   (puVar32[6] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 7), uVar25 == 8))))
            {
              puVar32[7] = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 8);
            }
            goto LAB_0c2a3550;
          }
        }
        else {
          uVar6 = uVar25 - 0xb7 & 0xffff;
          if (uVar6 < (uint)((iVar11 + 1) - param_1[4])) {
            iVar27 = param_1[0x5a] + param_1[0x5b];
            param_1[0x5b] = param_1[0x5b] + 3;
            *puVar32 = (int)(short)((ushort)*(byte *)(iVar27 + 2) +
                                   (ushort)*(byte *)(iVar27 + 1) * 0x100);
            if (uVar6 != 1) {
              puVar8 = puVar32 + (uVar25 - 0xb9 & 0xffff);
              do {
                iVar27 = param_1[0x5b];
                param_1[0x5b] = iVar27 + 2;
                bVar35 = puVar32 != puVar8;
                puVar32 = puVar32 + 1;
                *puVar32 = (int)(short)((ushort)*(byte *)(param_1[0x5a] + iVar27 + 1) +
                                       (ushort)*(byte *)(param_1[0x5a] + iVar27) * 0x100);
              } while (bVar35);
            }
            uVar25 = param_1[3];
            *(undefined1 *)(param_1 + 0x5f) = 0;
            goto LAB_0c2a397e;
          }
        }
        goto LAB_0c2a50de;
      }
      FUN_0c29e888(param_1,*puVar32);
      uVar25 = param_1[3];
    }
    else {
      FUN_0c29b3d4(param_1,puVar32);
      uVar25 = param_1[3];
    }
    break;
  case 0x92:
    if (*(int *)(*param_1 + 0x2e0) != 0) {
      uVar25 = 0x11;
      goto code_r0x0c2a32b4;
    }
    goto LAB_0c2a31d2;
  }
  goto LAB_0c2a31dc;
code_r0x0c2a3706:
  while( true ) {
    uVar23 = uVar22;
    if (((((bVar5 & *(byte *)(iVar31 + uVar29)) != 0) && (uVar23 = uVar29, uVar22 + 1 <= uVar29 - 1)
         ) && (uVar22 < uVar9)) && (uVar29 < uVar9)) {
      FUN_0c29dc58(&iStack_4c);
    }
    uVar29 = uVar29 + 1;
    if (uVar12 < uVar29) break;
    iVar31 = param_1[0x2a];
    uVar22 = uVar23;
  }
  if (uVar23 == uVar34) {
code_r0x0c2a4e54:
    iVar27 = *(int *)(iVar19 + uVar34 * 8) - *(int *)(iVar11 + uVar34 * 8);
    if (iVar27 != 0) {
      if (uVar6 < uVar34) {
        do {
          *(int *)(iVar19 + uVar6 * 8) = *(int *)(iVar19 + uVar6 * 8) + iVar27;
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar34);
      }
      for (; uVar25 <= uVar12; uVar25 = uVar25 + 1) {
        *(int *)(iVar19 + uVar25 * 8) = *(int *)(iVar19 + uVar25 * 8) + iVar27;
      }
    }
  }
  else {
    uVar25 = uVar23 + 1 & 0xffff;
    if (uVar25 <= uVar12) {
      if ((uVar9 <= uVar23) || (uVar9 <= uVar34)) goto code_r0x0c2a4a18;
      FUN_0c29dc58(&iStack_4c,uVar25,uVar12,uVar23,uVar34);
    }
    if (((uVar34 != 0) && (uVar6 <= uVar34 - 1)) && ((uVar23 < uVar9 && (uVar34 < uVar9)))) {
      FUN_0c29dc58(&iStack_4c,uVar6,uVar34 - 1,uVar23,uVar34);
    }
  }
code_r0x0c2a4a18:
  iVar27 = (int)*(short *)((int)param_1 + 0x9a);
  uVar34 = uVar29;
code_r0x0c2a4928:
  sVar16 = sVar16 + 1;
  iVar31 = (int)sVar16;
  if (iVar27 <= iVar31) goto code_r0x0c2a4b8e;
  uVar25 = (uint)*(ushort *)(param_1 + 0x26);
  uVar6 = uVar34;
  goto code_r0x0c2a36b2;
code_r0x0c2a4b8e:
  uVar25 = param_1[3];
  goto LAB_0c2a31dc;
code_r0x0c2a4bee:
  piVar20[2] = param_1[0x5b];
  uVar25 = param_1[3];
  goto LAB_0c2a31dc;
code_r0x0c2a3a12:
  uVar17 = 0x89;
LAB_0c2a38dc:
  param_1[3] = uVar17;
  return uVar17;
LAB_0c2a31d2:
  FUN_0c29deac(param_1);
  uVar25 = param_1[3];
LAB_0c2a31dc:
  if (uVar25 == 0) {
LAB_0c2a3044:
    param_1[4] = param_1[8];
    if ((char)param_1[0x5f] != '\0') {
LAB_0c2a30fc:
      param_1[0x5b] = param_1[0x5b] + param_1[0x5e];
    }
LAB_0c2a3054:
    uVar17 = uVar17 + 1;
    if (1000000 < uVar17) {
      return 0x8b;
    }
    iVar11 = param_1[0x5b];
    iVar27 = param_1[0x5c];
  }
  else {
LAB_0c2a31e2:
    if (uVar25 != 0x80) {
      return uVar25;
    }
    piVar20 = (int *)param_1[0x69];
    if (piVar20 == (int *)0x0) {
      return 0x80;
    }
    piVar13 = piVar20 + param_1[0x67] * 6;
    while( true ) {
      if (piVar13 <= piVar20) {
        return 0x80;
      }
      if (((char)piVar20[4] != '\0') && ((char)param_1[0x5d] == (char)piVar20[3])) break;
      piVar20 = piVar20 + 6;
    }
    iVar27 = param_1[0x6c];
    if (param_1[0x6d] <= iVar27) {
LAB_0c2a3810:
      param_1[3] = 0x86;
      return 0x86;
    }
    iVar11 = param_1[0x6e];
    *(int *)(iVar11 + iVar27 * 0x10) = param_1[0x59];
    iVar11 = iVar11 + iVar27 * 0x10;
    iVar27 = param_1[0x5b];
    *(int **)(iVar11 + 0xc) = piVar20;
    *(int *)(iVar11 + 4) = iVar27 + 1;
    *(undefined4 *)(iVar11 + 8) = 1;
    iVar19 = *piVar20;
    iVar11 = piVar20[1];
    if (2 < iVar19 - 1U) {
      param_1[3] = 0x84;
      return 0x84;
    }
    iVar31 = param_1[iVar19 * 2 + 0x6e];
    if (iVar31 == 0) {
      param_1[3] = 0x8a;
      return 0x8a;
    }
    iVar27 = param_1[iVar19 * 2 + 0x6f];
    if (iVar27 < iVar11) goto LAB_0c2a3280;
    param_1[0x59] = iVar19;
    param_1[0x5a] = iVar31;
    param_1[0x5b] = iVar11;
    param_1[0x5c] = iVar27;
  }
  if (iVar11 < iVar27) {
    if ((char)param_1[0x7b] != '\0') {
      return 0;
    }
    goto LAB_0c2a2e9a;
  }
  if (param_1[0x6c] < 1) {
    return 0;
  }
LAB_0c2a3280:
  param_1[3] = 0x83;
  return 0x83;
}


