// FUN_0c0c4794 @ 0xc0c4794  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c4794(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined *puVar7;
  uint extraout_r1;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  byte bVar15;
  ushort uVar16;
  uint uVar17;
  undefined *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  code *pcVar21;
  int iVar22;
  int *piVar23;
  undefined4 *puVar24;
  ushort uVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  short sVar29;
  bool bVar30;
  undefined4 uStack_6c;
  uint uStack_64;
  ushort uStack_5e;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  
  iVar22 = *param_1;
  if (*(int *)(*(int *)(iVar22 + 0x60) + 0x40) == 0x28) {
    bVar15 = *(byte *)((int)param_1 + 0x265);
    if (bVar15 != 0) {
      if (*(int *)(iVar22 + 8) << 0x12 < 0) goto gpu_draw_curve;
      bVar15 = (byte)(((*(byte *)(param_1 + 0x55) ^ 4) << 0x1d) >> 0x1f);
    }
  }
  else {
gpu_draw_curve:
    bVar15 = 0;
  }
  *(byte *)((int)param_1 + 0x267) = bVar15;
  uVar9 = (uint)*(ushort *)(param_1 + 0x26);
  *(undefined2 *)(param_1 + 0x9a) = 0;
  uVar17 = param_1[0x60];
  uVar3 = (uVar9 + uVar17) * 2;
  uVar6 = uVar3;
  if (uVar3 < 0x1e) {
    uVar6 = 0x1e;
  }
  if (uVar6 < *(ushort *)(param_1 + 0x2f)) {
    if (0xffff < uVar3) {
      uVar6 = 0xffff;
    }
    *(short *)(param_1 + 0x2f) = (short)uVar6;
  }
  if (uVar9 == 0) {
    uVar17 = uVar17 * 0x16 + 300;
  }
  else {
    uVar9 = uVar9 * 10;
    if (uVar9 < 0x32) {
      uVar9 = 0x32;
    }
    if (uVar17 < 500) {
      uVar17 = 0x32;
    }
    else {
      uVar17 = uVar17 / 10;
    }
    uVar17 = uVar17 + uVar9;
  }
  param_1[0x9c] = uVar17;
  param_1[0x9d] = 0;
  param_1[0x9b] = 0;
  iVar22 = *(int *)(iVar22 + 0x10);
  param_1[0x41] = 0;
  uVar6 = iVar22 * 100;
  if (uVar6 <= uVar17) {
    uVar17 = uVar6;
  }
  param_1[0x9c] = uVar17;
  param_1[0x9e] = uVar17;
  puVar4 = &UNK_0c13da7f;
  bVar30 = (short)param_1[0x37] != *(short *)((int)param_1 + 0xde);
  puVar7 = &UNK_0c13da89;
  if (bVar30) {
    puVar4 = &UNK_0c144559;
    puVar7 = &UNK_0c14456f;
  }
  puVar10 = &UNK_0c13da97;
  if (bVar30) {
    puVar10 = &UNK_0c13eabf;
  }
  puVar18 = &UNK_0c13daa5;
  if (bVar30) {
    puVar18 = &UNK_0c13eadf;
  }
  param_1[0x95] = (int)puVar4;
  param_1[0x96] = (int)puVar7;
  param_1[0x97] = (int)puVar10;
  param_1[0x98] = (int)puVar18;
  FUN_0c0bde2c(param_1);
  switch((char)param_1[0x4f]) {
  case '\0':
    puVar4 = &UNK_0c13dbf3;
    break;
  case '\x01':
    puVar4 = &UNK_0c13dbc3;
    break;
  case '\x02':
    puVar4 = &UNK_0c13dc87;
    break;
  case '\x03':
    puVar4 = &UNK_0c13dc2b;
    break;
  case '\x04':
    puVar4 = &UNK_0c13dc57;
    break;
  case '\x05':
    puVar4 = &UNK_0c13dba3;
    break;
  case '\x06':
    puVar4 = &UNK_0c13dcb7;
    break;
  case '\a':
    puVar4 = &UNK_0c13dcf3;
    break;
  default:
    goto LAB_0c0c4898;
  }
  param_1[0x8f] = (int)puVar4;
LAB_0c0c4898:
  uStack_64 = 0;
  do {
    iVar22 = param_1[0x5b];
    bVar15 = *(byte *)(param_1[0x5a] + iVar22);
    cVar1 = *(char *)(bVar15 + 0x2c638650);
    *(byte *)(param_1 + 0x5d) = bVar15;
    param_1[0x5e] = (int)cVar1;
    if (cVar1 < 0) {
      if (iVar22 + 1 < param_1[0x5c]) {
        param_1[0x5e] =
             2 - (int)(short)(ushort)*(byte *)(param_1[0x5a] + iVar22 + 1) * (int)(short)cVar1;
        goto LAB_0c0c48ce;
      }
      goto LAB_0c0c658c;
    }
LAB_0c0c48ce:
    if (param_1[0x5c] < iVar22 + param_1[0x5e]) goto LAB_0c0c658c;
    iVar22 = param_1[4] - (uint)(*(byte *)(bVar15 + 0x2c6371c8) >> 4);
    param_1[7] = iVar22;
    if (iVar22 < 0) {
      if (*(char *)((int)param_1 + 0x235) == '\0') {
        for (uVar6 = 0;
            (uVar6 & 0xffff) < (uint)(*(byte *)(*(byte *)(param_1 + 0x5d) + 0x2c6371c8) >> 4);
            uVar6 = uVar6 + 1) {
          *(undefined4 *)(param_1[6] + uVar6 * 4) = 0;
        }
        param_1[7] = 0;
        goto LAB_0c0c4930;
      }
      iVar22 = 0x81;
      goto LAB_0c0c48f4;
    }
LAB_0c0c4930:
    uVar6 = (uint)*(byte *)(param_1 + 0x5d);
    if (uVar6 == 0x91) {
      if (*(int **)(*param_1 + 0x2e0) != (int *)0x0) {
        uVar17 = param_1[7];
        iVar22 = **(int **)(*param_1 + 0x2e0);
        goto LAB_0c0c4946;
      }
    }
    else {
      iVar22 = param_1[7];
      uVar17 = *(byte *)(uVar6 + 0x2c6371c8) & 0xf;
LAB_0c0c4946:
      param_1[8] = uVar17 + iVar22;
    }
    iVar22 = param_1[5];
    if (iVar22 < param_1[8]) {
      iVar22 = 0x82;
      goto LAB_0c0c48f4;
    }
    iVar27 = param_1[6];
    iVar26 = param_1[7];
    *(undefined1 *)(param_1 + 0x5f) = 1;
    param_1[3] = 0;
    iVar8 = _FUN_0c0c5084;
    piVar23 = (int *)(iVar27 + iVar26 * 4);
    switch(uVar6) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      uVar25 = (ushort)((uVar6 & 1) << 0xe);
      uVar16 = uVar25 ^ 0x4000;
      if (uVar6 < 4) {
        *(ushort *)((int)param_1 + 0x12a) = uVar25;
      }
      if (uVar6 < 4) {
        *(ushort *)(param_1 + 0x4b) = uVar16;
      }
      if (uVar6 < 4) {
        *(ushort *)((int)param_1 + 0x126) = uVar25;
      }
      if (uVar6 < 4) {
        *(ushort *)(param_1 + 0x4a) = uVar16;
      }
      bVar30 = (*(byte *)(param_1 + 0x5d) & 2) == 0;
      if (bVar30) {
        *(ushort *)((int)param_1 + 0x12e) = uVar25;
      }
      if (bVar30) {
        *(ushort *)(param_1 + 0x4c) = uVar16;
      }
code_r0x0c0c4b24:
      FUN_0c0bde2c(param_1);
      break;
    case 6:
    case 7:
      iVar22 = FUN_0c0bee94(param_1,(short)piVar23[1],*(undefined2 *)(iVar27 + iVar26 * 4),
                            (int)param_1 + 0x12a);
      if (iVar22 == 0) {
        *(undefined4 *)((int)param_1 + 0x126) = *(undefined4 *)((int)param_1 + 0x12a);
        FUN_0c0bde2c(param_1);
      }
      break;
    case 8:
    case 9:
      iVar22 = FUN_0c0bee94(param_1,(short)piVar23[1],*(undefined2 *)(iVar27 + iVar26 * 4),
                            (int)param_1 + 0x12e);
      if (iVar22 == 0) goto code_r0x0c0c4b24;
      break;
    case 10:
      FUN_0c476c90((int)*(short *)(iVar27 + iVar26 * 4),(int)(short)piVar23[1],(int)param_1 + 0x12a)
      ;
      *(undefined4 *)((int)param_1 + 0x126) = *(undefined4 *)((int)param_1 + 0x12a);
      FUN_0c0bde2c(param_1);
      break;
    case 0xb:
      FUN_0c476c90((int)*(short *)(iVar27 + iVar26 * 4),(int)(short)piVar23[1],(int)param_1 + 0x12e)
      ;
      FUN_0c0bde2c(param_1);
      break;
    case 0xc:
      *(int *)(iVar27 + iVar26 * 4) = (int)*(short *)((int)param_1 + 0x12a);
      piVar23[1] = (int)(short)param_1[0x4b];
      break;
    case 0xd:
      *(int *)(iVar27 + iVar26 * 4) = (int)*(short *)((int)param_1 + 0x12e);
      piVar23[1] = (int)(short)param_1[0x4c];
      break;
    case 0xe:
      *(undefined4 *)((int)param_1 + 0x12e) = *(undefined4 *)((int)param_1 + 0x12a);
      FUN_0c0bde2c(param_1);
      break;
    case 0xf:
      FUN_0c0becd6(param_1,piVar23);
      break;
    case 0x10:
      *(short *)(param_1 + 0x48) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      break;
    case 0x11:
      *(short *)((int)param_1 + 0x122) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      break;
    case 0x12:
      *(short *)(param_1 + 0x49) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      break;
    case 0x13:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if (iVar22 == 0) {
        piVar23 = param_1 + 0x2d;
      }
      else {
        if (iVar22 != 1) goto code_r0x0c0c4c48;
        piVar23 = param_1 + 0x24;
      }
      iVar22 = piVar23[1];
      iVar8 = piVar23[2];
      iVar14 = piVar23[3];
      param_1[9] = *piVar23;
      param_1[10] = iVar22;
      param_1[0xb] = iVar8;
      param_1[0xc] = iVar14;
      iVar22 = piVar23[5];
      iVar8 = piVar23[6];
      iVar14 = piVar23[7];
      param_1[0xd] = piVar23[4];
      param_1[0xe] = iVar22;
      param_1[0xf] = iVar8;
      param_1[0x10] = iVar14;
      param_1[0x11] = piVar23[8];
      *(short *)(param_1 + 0x57) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      break;
    case 0x14:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if (iVar22 == 0) {
        iVar22 = 0xb4;
      }
      else {
        if (iVar22 != 1) goto code_r0x0c0c4c48;
        iVar22 = 0x90;
      }
      piVar23 = (int *)((int)param_1 + iVar22);
      iVar22 = piVar23[1];
      iVar8 = piVar23[2];
      iVar14 = piVar23[3];
      param_1[0x12] = *piVar23;
      param_1[0x13] = iVar22;
      param_1[0x14] = iVar8;
      param_1[0x15] = iVar14;
      iVar22 = piVar23[5];
      iVar8 = piVar23[6];
      iVar14 = piVar23[7];
      param_1[0x16] = piVar23[4];
      param_1[0x17] = iVar22;
      param_1[0x18] = iVar8;
      param_1[0x19] = iVar14;
      param_1[0x1a] = piVar23[8];
      *(short *)((int)param_1 + 0x15e) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      break;
    case 0x15:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if (iVar22 == 0) {
        iVar22 = 0xb4;
      }
      else {
        if (iVar22 != 1) goto code_r0x0c0c4c48;
        iVar22 = 0x90;
      }
      piVar23 = (int *)((int)param_1 + iVar22);
      iVar22 = piVar23[1];
      iVar8 = piVar23[2];
      iVar14 = piVar23[3];
      param_1[0x1b] = *piVar23;
      param_1[0x1c] = iVar22;
      param_1[0x1d] = iVar8;
      param_1[0x1e] = iVar14;
      iVar22 = piVar23[5];
      iVar8 = piVar23[6];
      iVar14 = piVar23[7];
      param_1[0x1f] = piVar23[4];
      param_1[0x20] = iVar22;
      param_1[0x21] = iVar8;
      param_1[0x22] = iVar14;
      param_1[0x23] = piVar23[8];
      *(short *)(param_1 + 0x58) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      break;
    case 0x16:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if (iVar22 == 0) {
        iVar22 = 0xb4;
      }
      else {
        if (iVar22 != 1) goto code_r0x0c0c4c48;
        iVar22 = 0x90;
      }
      piVar23 = (int *)((int)param_1 + iVar22);
      iVar22 = piVar23[1];
      iVar8 = piVar23[2];
      iVar14 = piVar23[3];
      param_1[9] = *piVar23;
      param_1[10] = iVar22;
      param_1[0xb] = iVar8;
      param_1[0xc] = iVar14;
      iVar22 = piVar23[5];
      iVar8 = piVar23[6];
      iVar14 = piVar23[7];
      param_1[0xd] = piVar23[4];
      param_1[0xe] = iVar22;
      param_1[0xf] = iVar8;
      param_1[0x10] = iVar14;
      param_1[0x11] = piVar23[8];
      param_1[0x12] = param_1[9];
      param_1[0x13] = param_1[10];
      param_1[0x14] = param_1[0xb];
      param_1[0x15] = param_1[0xc];
      param_1[0x16] = param_1[0xd];
      param_1[0x17] = param_1[0xe];
      param_1[0x18] = param_1[0xf];
      param_1[0x19] = param_1[0x10];
      param_1[0x1a] = param_1[0x11];
      param_1[0x1b] = param_1[9];
      param_1[0x1c] = param_1[10];
      param_1[0x1d] = param_1[0xb];
      param_1[0x1e] = param_1[0xc];
      param_1[0x1f] = param_1[0xd];
      param_1[0x20] = param_1[0xe];
      param_1[0x21] = param_1[0xf];
      param_1[0x22] = param_1[0x10];
      param_1[0x23] = param_1[0x11];
      *(short *)(param_1 + 0x57) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      *(short *)((int)param_1 + 0x15e) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      *(short *)(param_1 + 0x58) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      break;
    case 0x17:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if (iVar22 < 0) {
        param_1[3] = 0x84;
      }
      else {
        if (iVar22 < 0x10000) {
          param_1[0x4d] = iVar22;
        }
        if (0xffff < iVar22) {
          param_1[0x4d] = 0xffff;
        }
      }
      break;
    case 0x18:
      param_1[0x4f] = 1;
      param_1[0x8f] = iVar8;
      break;
    case 0x19:
      param_1[0x4f] = 0;
      param_1[0x8f] = (int)&UNK_0c13dbf3;
      break;
    case 0x1a:
      param_1[0x4e] = *(int *)(iVar27 + iVar26 * 4);
      break;
    case 0x1b:
      iVar22 = 1;
      do {
        while( true ) {
          iVar8 = gpu_draw_img_decoded(param_1);
          if (iVar8 == 1) goto LAB_0c0c4b2a;
          if ((char)param_1[0x5d] != 'X') break;
          iVar22 = iVar22 + 1;
        }
      } while (((char)param_1[0x5d] != 'Y') || (iVar22 = iVar22 + -1, iVar22 != 0));
      break;
    case 0x1c:
      FUN_0c0bdf7c(param_1,piVar23);
      break;
    case 0x1d:
      param_1[0x51] = *(int *)(iVar27 + iVar26 * 4);
      break;
    case 0x1e:
      param_1[0x52] = *(int *)(iVar27 + iVar26 * 4);
      break;
    case 0x1f:
      iVar22 = FUN_0c0b50c8(*(undefined4 *)(iVar27 + iVar26 * 4),param_1[0x42]);
      param_1[0x53] = iVar22;
      break;
    case 0x20:
      piVar23[1] = *(int *)(iVar27 + iVar26 * 4);
      break;
    case 0x21:
    case 0x59:
    case 0x7e:
    case 0x7f:
      break;
    case 0x22:
      param_1[8] = 0;
      break;
    case 0x23:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      *(int *)(iVar27 + iVar26 * 4) = piVar23[1];
      piVar23[1] = iVar22;
      break;
    case 0x24:
      *(int *)(iVar27 + iVar26 * 4) = param_1[4];
      break;
    case 0x25:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if ((iVar22 < 1) || (iVar26 < iVar22)) {
        if (*(char *)((int)param_1 + 0x235) != '\0') {
          param_1[3] = 0x86;
        }
        *(undefined4 *)(iVar27 + iVar26 * 4) = 0;
      }
      else {
        *(undefined4 *)(iVar27 + iVar26 * 4) = *(undefined4 *)(iVar27 + (iVar26 - iVar22) * 4);
      }
      break;
    case 0x26:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if ((iVar22 < 1) || (iVar26 < iVar22)) goto code_r0x0c0c4c48;
      iVar26 = iVar26 - iVar22;
      uVar5 = *(undefined4 *)(iVar27 + iVar26 * 4);
      func_0x0c434b28(iVar27 + iVar26 * 4,iVar27 + iVar26 * 4 + 4,(iVar22 + -1) * 4);
      *(undefined4 *)(param_1[6] + (param_1[7] + 0x3fffffff) * 4) = uVar5;
      break;
    case 0x27:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4) & 0xffff;
      if ((*(ushort *)(param_1 + 0x14) <= uVar6) ||
         (uVar17 = piVar23[1] & 0xffff, *(ushort *)(param_1 + 0xb) <= uVar17))
      goto code_r0x0c0c4c48;
      iVar22 = (*(code *)param_1[0x90])
                         (param_1,*(int *)(param_1[0xd] + uVar17 * 8) -
                                  *(int *)(param_1[0x16] + uVar6 * 8),
                          *(int *)(param_1[0xd] + uVar17 * 8 + 4) -
                          *(int *)(param_1[0x16] + uVar6 * 8 + 4));
      (*(code *)param_1[0x93])(param_1,param_1 + 0x12,uVar6,iVar22 / 2);
      (*(code *)param_1[0x93])(param_1,param_1 + 9,uVar17,-(iVar22 / 2));
      break;
    case 0x28:
    case 0x7b:
    case 0x83:
    case 0x84:
    case 0x8f:
    case 0x90:
      FUN_0c0be49e(param_1);
      break;
    case 0x29:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      if ((uint)*(ushort *)(param_1 + 0xb) <= (uVar6 & 0xffff)) goto code_r0x0c0c4c48;
      if (*(short *)((int)param_1 + 0x12e) == 0) {
        bVar15 = 0xff;
      }
      else {
        bVar15 = 0xf7;
      }
      if ((short)param_1[0x4c] != 0) {
        bVar15 = bVar15 & 0xef;
      }
      uVar6 = uVar6 & 0xffff;
      *(byte *)(param_1[0xf] + uVar6) = bVar15 & *(byte *)(param_1[0xf] + uVar6);
      break;
    case 0x2a:
      uVar6 = piVar23[1];
      if (uVar6 < param_1[0x6a] + 1U) {
        puVar20 = (undefined4 *)param_1[0x66];
        puVar19 = puVar20;
        if (puVar20 != (undefined4 *)0x0) {
          puVar19 = puVar20 + uVar6 * 6;
        }
        if ((param_1[0x6a] + 1U == param_1[100]) && (uVar6 == puVar19[3])) {
code_r0x0c0c4f74:
          if (*(char *)(puVar19 + 4) != '\0') {
            iVar22 = param_1[0x6c];
            if (param_1[0x6d] <= iVar22) goto code_r0x0c0c4f80;
            if (0 < *(int *)(iVar27 + iVar26 * 4)) {
              iVar8 = param_1[0x6e];
              *(int *)(iVar8 + iVar22 * 0x10) = param_1[0x59];
              iVar8 = iVar8 + iVar22 * 0x10;
              *(int *)(iVar8 + 4) = param_1[0x5b] + 1;
              *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar27 + iVar26 * 4);
              *(undefined4 **)(iVar8 + 0xc) = puVar19;
              param_1[0x6c] = param_1[0x6c] + 1;
              font_manager_unload_config_file(param_1,*puVar19,puVar19[1]);
              *(undefined1 *)(param_1 + 0x5f) = 0;
              uVar6 = param_1[0x9b] + *(int *)(iVar27 + iVar26 * 4);
              param_1[0x9b] = uVar6;
              if ((uint)param_1[0x9c] < uVar6) {
                param_1[3] = 0x8b;
              }
            }
            break;
          }
        }
        else if (puVar20 != (undefined4 *)0x0) {
          puVar24 = puVar20 + param_1[100] * 6;
          for (; puVar19 = puVar20, puVar20 < puVar24; puVar20 = puVar20 + 6) {
            if (uVar6 == puVar20[3]) goto code_r0x0c0c4f74;
          }
          if (puVar24 != puVar20) goto code_r0x0c0c4f74;
        }
      }
      goto code_r0x0c0c4f90;
    case 0x2b:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      if ((uVar6 < param_1[0x6a] + 1U) &&
         (puVar19 = (undefined4 *)param_1[0x66], puVar19 != (undefined4 *)0x0)) {
        if ((param_1[0x6a] + 1U != param_1[100]) ||
           (puVar20 = puVar19 + uVar6 * 6, uVar6 != (puVar19 + uVar6 * 6)[3])) {
          puVar24 = puVar19 + param_1[100] * 6;
          for (; puVar20 = puVar19, puVar19 < puVar24; puVar19 = puVar19 + 6) {
            if (uVar6 == puVar19[3]) goto code_r0x0c0c5034;
          }
          if (puVar24 == puVar19) goto code_r0x0c0c4f90;
        }
code_r0x0c0c5034:
        if (*(char *)(puVar20 + 4) != '\0') {
          iVar22 = param_1[0x6c];
          if (param_1[0x6d] <= iVar22) goto code_r0x0c0c4f80;
          iVar8 = param_1[0x6e];
          *(int *)(iVar8 + iVar22 * 0x10) = param_1[0x59];
          iVar8 = iVar8 + iVar22 * 0x10;
          *(int *)(iVar8 + 4) = param_1[0x5b] + 1;
          *(undefined4 *)(iVar8 + 8) = 1;
          *(undefined4 **)(iVar8 + 0xc) = puVar20;
          param_1[0x6c] = param_1[0x6c] + 1;
          font_manager_unload_config_file(param_1,*puVar20,puVar20[1]);
          *(undefined1 *)(param_1 + 0x5f) = 0;
          break;
        }
      }
code_r0x0c0c4f90:
      param_1[3] = 0x86;
      break;
    case 0x2c:
      if (param_1[0x59] == 3) {
        param_1[3] = 0x9c;
      }
      else {
        piVar23 = (int *)param_1[0x66];
        if (piVar23 == (int *)0x0) {
          piVar28 = (int *)0x0;
        }
        else {
          piVar28 = piVar23 + param_1[100] * 6;
        }
        uVar6 = *(uint *)(iVar27 + iVar26 * 4);
        for (; piVar23 < piVar28; piVar23 = piVar23 + 6) {
          if (uVar6 == piVar23[3]) goto code_r0x0c0c50d6;
        }
        if (piVar23 == piVar28) {
          if ((uint)param_1[100] < (uint)param_1[0x65]) {
            param_1[100] = param_1[100] + 1;
            goto code_r0x0c0c50d6;
          }
        }
        else {
code_r0x0c0c50d6:
          if (uVar6 < 0x10000) {
            *piVar23 = param_1[0x59];
            piVar23[3] = uVar6;
            piVar23[1] = param_1[0x5b] + 1;
            *(undefined2 *)(piVar23 + 4) = 1;
            piVar23[5] = 0;
            if ((uint)param_1[0x6a] < uVar6) {
              param_1[0x6a] = uVar6;
            }
            do {
              iVar22 = gpu_draw_img_decoded(param_1);
              if (iVar22 != 0) goto LAB_0c0c4b2a;
              cVar1 = (char)param_1[0x5d];
              if (cVar1 == '-') {
                piVar23[2] = param_1[0x5b];
                goto LAB_0c0c4b2a;
              }
            } while ((cVar1 != -0x77) && (cVar1 != ','));
            goto code_r0x0c0c5118;
          }
        }
        param_1[3] = 0x8c;
      }
      break;
    case 0x2d:
      if (param_1[0x6c] < 1) {
        param_1[3] = 0x88;
      }
      else {
        iVar22 = param_1[0x6e];
        iVar8 = param_1[0x6c] + -1;
        param_1[0x6c] = iVar8;
        iVar26 = iVar22 + iVar8 * 0x10;
        *(int *)(iVar26 + 8) = *(int *)(iVar26 + 8) + -1;
        *(undefined1 *)(param_1 + 0x5f) = 0;
        if (*(int *)(iVar26 + 8) < 1) {
          font_manager_unload_config_file
                    (param_1,*(undefined4 *)(iVar22 + iVar8 * 0x10),*(undefined4 *)(iVar26 + 4));
        }
        else {
          param_1[0x6c] = param_1[0x6c] + 1;
          param_1[0x5b] = *(int *)(*(int *)(iVar26 + 0xc) + 4);
        }
      }
      break;
    case 0x2e:
    case 0x2f:
      uVar17 = *(uint *)(iVar27 + iVar26 * 4);
      uVar3 = uVar17 & 0xffff;
      if (*(ushort *)(param_1 + 0xb) <= uVar3) goto code_r0x0c0c4c48;
      if (uVar6 == 0x2e) {
        iVar22 = 0;
      }
      else {
        iVar8 = (*(code *)param_1[0x90])
                          (param_1,*(undefined4 *)(param_1[0xd] + uVar3 * 8),
                           *(undefined4 *)(param_1[0xd] + uVar3 * 8 + 4));
        iVar22 = (*(code *)param_1[0x8f])(param_1,iVar8,3);
        iVar22 = iVar22 - iVar8;
      }
      (*(code *)param_1[0x93])(param_1,param_1 + 9,uVar3,iVar22);
      uVar2 = (undefined2)uVar17;
      *(undefined2 *)(param_1 + 0x48) = uVar2;
      *(undefined2 *)((int)param_1 + 0x122) = uVar2;
      break;
    case 0x30:
    case 0x31:
      if ((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28) &&
         (*(char *)((int)param_1 + 0x267) != '\0')) {
        if (((char)param_1[0x9a] != '\0') && (*(char *)((int)param_1 + 0x269) != '\0')) break;
        if (uVar6 == 0x30) {
          *(undefined1 *)((int)param_1 + 0x269) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x9a) = 1;
        }
      }
      if (*(short *)((int)param_1 + 0x9a) != 0) {
        uStack_54 = param_1[0x27];
        iStack_50 = param_1[0x28];
        sVar29 = 0;
        if (uVar6 == 0x30) {
          bVar15 = 0x10;
        }
        else {
          bVar15 = 8;
        }
        iStack_4c = param_1[0x29];
        if (uVar6 == 0x30) {
          uStack_54 = uStack_54 + 4;
          iStack_4c = iStack_4c + 4;
          iStack_50 = iStack_50 + 4;
        }
        uStack_48 = (uint)*(ushort *)(param_1 + 0x26);
        uVar6 = 0;
        do {
          uVar3 = (uint)*(ushort *)(param_1[0x2b] + sVar29 * 2) - (uint)*(ushort *)(param_1 + 0x2c);
          uVar17 = uVar6;
          if (*(ushort *)(param_1 + 0x26) <= uVar3) {
            uVar3 = *(ushort *)(param_1 + 0x26) - 1;
          }
          do {
            uVar9 = uVar17;
            uVar17 = uVar9;
            if (uVar3 < uVar9) goto code_r0x0c0c5282;
            uVar17 = uVar9 + 1;
            uVar11 = uVar9;
          } while ((bVar15 & *(byte *)(param_1[0x2a] + uVar9)) == 0);
          for (; uVar17 <= uVar3; uVar17 = uVar17 + 1) {
            if ((bVar15 & *(byte *)(param_1[0x2a] + uVar17)) != 0) {
              FUN_0c0c4694(&uStack_54,uVar11 + 1,uVar17 - 1,uVar11,uVar17);
              uVar11 = uVar17;
            }
          }
          if (uVar9 == uVar11) {
            iVar22 = *(int *)(iStack_50 + uVar11 * 8) - *(int *)(uStack_54 + uVar11 * 8);
            if (iVar22 != 0) {
              for (; uVar6 < uVar11; uVar6 = uVar6 + 1) {
                *(int *)(iStack_50 + uVar6 * 8) = *(int *)(iStack_50 + uVar6 * 8) + iVar22;
              }
              while (uVar11 = uVar11 + 1, uVar11 <= uVar3) {
                *(int *)(iStack_50 + uVar11 * 8) = *(int *)(iStack_50 + uVar11 * 8) + iVar22;
              }
            }
          }
          else {
            FUN_0c0c4694(&uStack_54,uVar11 + 1 & 0xffff,uVar3,uVar11,uVar9);
            if (uVar9 != 0) {
              FUN_0c0c4694(&uStack_54,uVar6,uVar9 - 1,uVar11,uVar9);
            }
          }
code_r0x0c0c5282:
          sVar29 = sVar29 + 1;
          uVar6 = uVar17;
        } while (sVar29 < *(short *)((int)param_1 + 0x9a));
      }
      break;
    case 0x32:
    case 0x33:
      if (param_1[4] < param_1[0x4d]) {
        if (*(char *)((int)param_1 + 0x235) != '\0') {
          param_1[3] = 0x86;
        }
      }
      else {
        iVar22 = fbdev_dma_copy_start(param_1,&uStack_5c,&uStack_58,&uStack_54,&uStack_5e);
        if (iVar22 != 0) break;
        while (iVar22 = param_1[7], 0 < param_1[0x4d]) {
          param_1[7] = iVar22 + -1;
          uVar16 = *(ushort *)(param_1[6] + (iVar22 + -1) * 4);
          if (uVar16 < *(ushort *)(param_1 + 0x1d)) {
            FUN_0c0bdfd8(param_1,uVar16,uStack_5c,uStack_58,1);
          }
          else if (*(char *)((int)param_1 + 0x235) != '\0') {
            param_1[3] = 0x86;
            goto LAB_0c0c4b2a;
          }
          param_1[0x4d] = param_1[0x4d] + -1;
        }
      }
      param_1[0x4d] = 1;
      param_1[8] = param_1[7];
      break;
    case 0x34:
    case 0x35:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      if ((short)param_1[0x58] == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = *(ushort *)((int)param_1 + 0x76);
      }
      if ((uVar6 & 0xffff) < (uint)uVar16) {
        iVar22 = fbdev_dma_copy_start(param_1,&uStack_5c,&uStack_58,&uStack_54,&uStack_5e);
        if (iVar22 == 0) {
          iVar22 = (int)(short)uVar6;
          if (iVar22 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = (1 - (uint)*(ushort *)(param_1 + 0x23)) +
                    (uint)*(ushort *)(param_1[0x22] + (iVar22 + 0x7fffffff) * 2) & 0xffff;
          }
          if ((short)param_1[0x58] == 0) {
            uVar16 = *(ushort *)(param_1 + 0x1d);
          }
          else {
            uVar16 = (1 - (short)param_1[0x23]) + *(short *)(param_1[0x22] + iVar22 * 2);
          }
          for (; uVar6 < uVar16; uVar6 = uVar6 + 1 & 0xffff) {
            if ((iStack_44 != param_1[0x1f]) || (uStack_5e != uVar6)) {
              FUN_0c0bdfd8(param_1,uVar6,uStack_5c,uStack_58,1);
              uVar6 = extraout_r1;
            }
          }
        }
      }
      else if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x86;
      }
      break;
    case 0x36:
    case 0x37:
      if (*(uint *)(iVar27 + iVar26 * 4) < 2) {
        iVar22 = fbdev_dma_copy_start(param_1,&uStack_5c,&uStack_58,&uStack_54,&uStack_5e);
        if (iVar22 == 0) {
          if ((short)param_1[0x58] == 0) {
            uVar16 = *(ushort *)(param_1 + 0x1d);
          }
          else {
            if (((short)param_1[0x58] != 1) || (*(short *)((int)param_1 + 0x76) < 1)) break;
            uVar16 = *(short *)(param_1[0x22] + (*(short *)((int)param_1 + 0x76) + 0x7fffffff) * 2)
                     + 1;
          }
          for (uVar25 = 0; uVar25 < uVar16; uVar25 = uVar25 + 1) {
            if ((iStack_44 != param_1[0x1f]) || (uStack_5e != uVar25)) {
              FUN_0c0bdfd8(param_1,uVar25,uStack_5c,uStack_58,0);
            }
          }
        }
      }
      else if (*(char *)((int)param_1 + 0x235) != '\0') {
        param_1[3] = 0x86;
      }
      break;
    case 0x38:
      FUN_0c0be04c(param_1,piVar23);
      break;
    case 0x39:
      if (param_1[4] < param_1[0x4d]) {
code_r0x0c0c54ec:
        if (*(char *)((int)param_1 + 0x235) != '\0') {
          param_1[3] = 0x86;
        }
      }
      else {
        if (((short)param_1[0x57] == 0) || (*(short *)((int)param_1 + 0x15e) == 0)) {
          bVar30 = true;
        }
        else {
          bVar30 = (short)param_1[0x58] == 0;
        }
        uVar6 = (uint)*(ushort *)((int)param_1 + 0x122);
        if (*(ushort *)(param_1 + 0xb) <= uVar6) goto code_r0x0c0c54ec;
        if (bVar30) {
          iVar22 = param_1[0xc];
        }
        else {
          iVar22 = param_1[0xe];
        }
        iVar8 = param_1[0xd];
        piVar28 = (int *)(iVar22 + uVar6 * 8);
        piVar23 = (int *)(uVar6 * 8 + iVar8);
        uVar17 = (uint)*(ushort *)(param_1 + 0x49);
        if (uVar17 < *(ushort *)(param_1 + 0x14)) {
          if (bVar30) {
            pcVar21 = (code *)param_1[0x91];
            iVar26 = *(int *)(uVar17 * 8 + param_1[0x15] + 4) - piVar28[1];
            iVar22 = *(int *)(param_1[0x15] + uVar17 * 8) - *piVar28;
          }
          else {
            iVar26 = param_1[0x39];
            iVar27 = uVar17 * 8 + param_1[0x17];
            iVar22 = *(int *)(param_1[0x17] + uVar17 * 8) - *piVar28;
            if (param_1[0x38] == iVar26) {
              pcVar21 = (code *)param_1[0x91];
              iVar26 = *(int *)(iVar27 + 4) - piVar28[1];
            }
            else {
              iVar22 = FUN_0c0b50c8();
              iVar26 = FUN_0c0b50c8(*(int *)(iVar27 + 4) - piVar28[1],iVar26);
              pcVar21 = (code *)param_1[0x91];
            }
          }
          iVar22 = (*pcVar21)(param_1,iVar22,iVar26);
          uStack_6c = (*(code *)param_1[0x90])
                                (param_1,*(int *)(param_1[0x16] +
                                                 (uint)*(ushort *)(param_1 + 0x49) * 8) -
                                         *(int *)(iVar8 + uVar6 * 8),
                                 *(int *)(param_1[0x16] + (uint)*(ushort *)(param_1 + 0x49) * 8 + 4)
                                 - piVar23[1]);
        }
        else {
          iVar22 = 0;
          uStack_6c = 0;
        }
        while (iVar8 = param_1[7], 0 < param_1[0x4d]) {
          param_1[7] = iVar8 + -1;
          uVar6 = *(uint *)(param_1[6] + (iVar8 + -1) * 4);
          if (uVar6 < *(ushort *)(param_1 + 0x1d)) {
            iVar8 = uVar6 * 8;
            if (bVar30) {
              pcVar21 = (code *)param_1[0x91];
              iVar27 = *(int *)(param_1[0x1e] + iVar8 + 4) - piVar28[1];
              iVar26 = *(int *)(param_1[0x1e] + uVar6 * 8) - *piVar28;
            }
            else {
              iVar14 = param_1[0x39];
              iVar27 = param_1[0x20] + iVar8;
              iVar26 = *(int *)(param_1[0x20] + uVar6 * 8) - *piVar28;
              if (param_1[0x38] == iVar14) {
                pcVar21 = (code *)param_1[0x91];
                iVar27 = *(int *)(iVar27 + 4) - piVar28[1];
              }
              else {
                iVar26 = FUN_0c0b50c8();
                iVar27 = FUN_0c0b50c8(*(int *)(iVar27 + 4) - piVar28[1],iVar14);
                pcVar21 = (code *)param_1[0x91];
              }
            }
            iVar26 = (*pcVar21)(param_1,iVar26,iVar27);
            iVar8 = (*(code *)param_1[0x90])
                              (param_1,*(int *)(param_1[0x1f] + uVar6 * 8) - *piVar23,
                               *(int *)(iVar8 + param_1[0x1f] + 4) - piVar23[1]);
            if ((iVar26 != 0) && (iVar22 != 0)) {
              iVar26 = FUN_0c0b52e8(iVar26,uStack_6c,iVar22);
            }
            (*(code *)param_1[0x93])(param_1,param_1 + 0x1b,uVar6 & 0xffff,iVar26 - iVar8);
          }
          else if (*(char *)((int)param_1 + 0x235) != '\0') goto code_r0x0c0c4c52;
          param_1[0x4d] = param_1[0x4d] + -1;
        }
      }
      param_1[0x4d] = 1;
      param_1[8] = param_1[7];
      break;
    case 0x3a:
    case 0x3b:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      uVar17 = uVar6 & 0xffff;
      if ((*(ushort *)(param_1 + 0x14) <= uVar17) ||
         ((uint)*(ushort *)(param_1 + 0xb) <= (uint)*(ushort *)(param_1 + 0x48)))
      goto code_r0x0c0c4c48;
      iVar22 = uVar17 * 8;
      if (*(short *)((int)param_1 + 0x15e) == 0) {
        iVar8 = param_1[0x15];
        puVar19 = (undefined4 *)(param_1[0xc] + (uint)*(ushort *)(param_1 + 0x48) * 8);
        uVar5 = puVar19[1];
        *(undefined4 *)(iVar8 + iVar22) = *puVar19;
        ((undefined4 *)(iVar8 + iVar22))[1] = uVar5;
        (*(code *)param_1[0x94])(param_1,param_1 + 0x12,uVar17,piVar23[1]);
        iVar8 = param_1[0x16];
        uVar5 = ((undefined4 *)(param_1[0x15] + iVar22))[1];
        *(undefined4 *)(iVar8 + iVar22) = *(undefined4 *)(param_1[0x15] + iVar22);
        ((undefined4 *)(iVar8 + iVar22))[1] = uVar5;
      }
      iVar22 = (*(code *)param_1[0x90])
                         (param_1,*(int *)(param_1[0x16] + uVar17 * 8) -
                                  *(int *)(param_1[0xd] + (uint)*(ushort *)(param_1 + 0x48) * 8),
                          *(int *)(iVar22 + param_1[0x16] + 4) -
                          *(int *)(param_1[0xd] + (uint)*(ushort *)(param_1 + 0x48) * 8 + 4));
      (*(code *)param_1[0x93])(param_1,param_1 + 0x12,uVar17,piVar23[1] - iVar22);
      uVar2 = (undefined2)uVar6;
      *(undefined2 *)(param_1 + 0x49) = uVar2;
      *(short *)((int)param_1 + 0x122) = (short)param_1[0x48];
      if ((int)((uint)*(byte *)(param_1 + 0x5d) << 0x1f) < 0) {
        *(undefined2 *)(param_1 + 0x48) = uVar2;
      }
      break;
    case 0x3c:
      if ((param_1[4] < param_1[0x4d]) ||
         (*(ushort *)(param_1 + 0xb) <= *(ushort *)(param_1 + 0x48))) {
        if (*(char *)((int)param_1 + 0x235) != '\0') {
          param_1[3] = 0x86;
        }
      }
      else {
        while (iVar22 = param_1[7], 0 < param_1[0x4d]) {
          param_1[7] = iVar22 + -1;
          uVar6 = *(uint *)(param_1[6] + (iVar22 + -1) * 4);
          uVar17 = uVar6 & 0xffff;
          if (uVar17 < *(ushort *)(param_1 + 0x14)) {
            uVar6 = uVar6 & 0xffff;
            iVar22 = (*(code *)param_1[0x90])
                               (param_1,*(int *)(param_1[0x16] + uVar6 * 8) -
                                        *(int *)(param_1[0xd] +
                                                (uint)*(ushort *)(param_1 + 0x48) * 8),
                                *(int *)(param_1[0x16] + uVar6 * 8 + 4) -
                                *(int *)(param_1[0xd] + (uint)*(ushort *)(param_1 + 0x48) * 8 + 4));
            (*(code *)param_1[0x93])(param_1,param_1 + 0x12,uVar17,-iVar22);
          }
          else if (*(char *)((int)param_1 + 0x235) != '\0') goto code_r0x0c0c4c52;
          param_1[0x4d] = param_1[0x4d] + -1;
        }
      }
      param_1[0x4d] = 1;
      param_1[8] = param_1[7];
      break;
    case 0x3d:
      param_1[0x4f] = 2;
      param_1[0x8f] = (int)&UNK_0c13dc87;
      break;
    case 0x3e:
    case 0x3f:
      FUN_0c0be138(param_1,piVar23);
      break;
    case 0x40:
      bVar15 = *(byte *)(param_1[0x5a] + param_1[0x5b] + 1);
      if ((uint)bVar15 < (uint)((iVar22 + 1) - param_1[4])) {
        uVar6 = 0;
        puVar13 = (uint *)(piVar23 + -1);
        while (uVar6 = uVar6 + 1, (uVar6 & 0xffff) <= (uint)bVar15) {
          puVar13 = puVar13 + 1;
          *puVar13 = (uint)*(byte *)(param_1[0x5a] + uVar6 + param_1[0x5b] + 1);
        }
        param_1[8] = param_1[8] + (uint)bVar15;
      }
      else {
code_r0x0c0c4f80:
        param_1[3] = 0x82;
      }
      break;
    case 0x41:
      uVar6 = (uint)*(byte *)(param_1[0x5a] + param_1[0x5b] + 1);
      if ((uint)((iVar22 + 1) - param_1[4]) <= uVar6) goto code_r0x0c0c4f80;
      param_1[0x5b] = param_1[0x5b] + 2;
      piVar28 = piVar23 + uVar6;
      for (; piVar28 != piVar23; piVar23 = piVar23 + 1) {
        iVar22 = FUN_0c0bdab8(param_1);
        *piVar23 = iVar22;
      }
      *(undefined1 *)(param_1 + 0x5f) = 0;
      param_1[8] = param_1[8] + uVar6;
      break;
    case 0x42:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      if (*(ushort *)(param_1 + 0x76) <= uVar6) goto code_r0x0c0c4c48;
      *(int *)(param_1[0x77] + uVar6 * 4) = piVar23[1];
      break;
    case 0x43:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      if (*(ushort *)(param_1 + 0x76) <= uVar6) {
        if (*(char *)((int)param_1 + 0x235) == '\0') {
          *(undefined4 *)(iVar27 + iVar26 * 4) = 0;
          break;
        }
        goto code_r0x0c0c4c52;
      }
      *(undefined4 *)(iVar27 + iVar26 * 4) = *(undefined4 *)(param_1[0x77] + uVar6 * 4);
      break;
    case 0x44:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      if ((uint)param_1[0x60] <= uVar6) goto code_r0x0c0c4c48;
      (*(code *)param_1[0x97])(param_1,uVar6,piVar23[1]);
      break;
    case 0x45:
      if (*(uint *)(iVar27 + iVar26 * 4) < (uint)param_1[0x60]) {
        uVar5 = (*(code *)param_1[0x96])(param_1);
        *(undefined4 *)(iVar27 + iVar26 * 4) = uVar5;
      }
      else {
        if (*(char *)((int)param_1 + 0x235) != '\0') goto code_r0x0c0c4c52;
        *(undefined4 *)(iVar27 + iVar26 * 4) = 0;
      }
      break;
    case 0x46:
    case 0x47:
      uVar17 = *(uint *)(iVar27 + iVar26 * 4);
      if (uVar17 < *(ushort *)(param_1 + 0x1d)) {
        if (uVar6 != 0x46) {
          iVar22 = param_1[0x1e];
        }
        else {
          iVar22 = param_1[0x1f];
        }
        if (uVar6 != 0x46) {
          pcVar21 = (code *)param_1[0x91];
        }
        else {
          pcVar21 = (code *)param_1[0x90];
        }
        uVar6 = (*pcVar21)(param_1,*(undefined4 *)(iVar22 + uVar17 * 8),
                           *(undefined4 *)(uVar17 * 8 + iVar22 + 4));
      }
      else {
        uVar6 = (uint)*(byte *)((int)param_1 + 0x235);
        if (uVar6 != 0) {
          uVar6 = 0;
          param_1[3] = 0x86;
        }
      }
      *(uint *)(iVar27 + iVar26 * 4) = uVar6;
      break;
    case 0x48:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4) & 0xffff;
      if (*(ushort *)(param_1 + 0x1d) <= uVar6) goto code_r0x0c0c4c48;
      iVar22 = (*(code *)param_1[0x90])
                         (param_1,*(undefined4 *)(param_1[0x1f] + uVar6 * 8),
                          *(undefined4 *)(param_1[0x1f] + uVar6 * 8 + 4));
      (*(code *)param_1[0x93])(param_1,param_1 + 0x1b,uVar6,piVar23[1] - iVar22);
      if ((short)param_1[0x58] == 0) {
        puVar20 = (undefined4 *)(param_1[0x1e] + uVar6 * 8);
        puVar19 = (undefined4 *)(param_1[0x1f] + uVar6 * 8);
        uVar5 = puVar19[1];
        *puVar20 = *puVar19;
        puVar20[1] = uVar5;
      }
      break;
    case 0x49:
    case 0x4a:
      FUN_0c0c4588(param_1,piVar23);
      break;
    case 0x4b:
      uVar5 = (*(code *)param_1[0x95])(param_1);
      *(undefined4 *)(iVar27 + iVar26 * 4) = uVar5;
      break;
    case 0x4c:
      if (*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x23) {
        uVar5 = (*(code *)param_1[0x95])(param_1);
        *(undefined4 *)(iVar27 + iVar26 * 4) = uVar5;
      }
      else {
        *(int *)(iVar27 + iVar26 * 4) = param_1[0x36];
      }
      break;
    case 0x4d:
      *(undefined1 *)(param_1 + 0x50) = 1;
      break;
    case 0x4e:
      *(undefined1 *)(param_1 + 0x50) = 0;
      break;
    case 0x4f:
      param_1[3] = 0x87;
      break;
    case 0x50:
      *(uint *)(iVar27 + iVar26 * 4) = (uint)(*(int *)(iVar27 + iVar26 * 4) < piVar23[1]);
      break;
    case 0x51:
      *(uint *)(iVar27 + iVar26 * 4) = (uint)(*(int *)(iVar27 + iVar26 * 4) <= piVar23[1]);
      break;
    case 0x52:
      *(uint *)(iVar27 + iVar26 * 4) = (uint)(piVar23[1] < *(int *)(iVar27 + iVar26 * 4));
      break;
    case 0x53:
      *(uint *)(iVar27 + iVar26 * 4) = (uint)(piVar23[1] <= *(int *)(iVar27 + iVar26 * 4));
      break;
    case 0x54:
      *(uint *)(iVar27 + iVar26 * 4) = (uint)(*(int *)(iVar27 + iVar26 * 4) == piVar23[1]);
      break;
    case 0x55:
      iVar22 = *(int *)(iVar27 + iVar26 * 4) - piVar23[1];
      if (iVar22 != 0) {
        iVar22 = 1;
      }
      *(int *)(iVar27 + iVar26 * 4) = iVar22;
      break;
    case 0x56:
      uVar6 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar27 + iVar26 * 4),3);
      *(uint *)(iVar27 + iVar26 * 4) = (uint)((uVar6 & 0x7f) == 0x40);
      break;
    case 0x57:
      uVar6 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar27 + iVar26 * 4),3);
      *(uint *)(iVar27 + iVar26 * 4) = (uint)((uVar6 & 0x7f) == 0);
      break;
    case 0x58:
      if (*(int *)(iVar27 + iVar26 * 4) == 0) {
        iVar22 = 1;
        do {
          while( true ) {
            while( true ) {
              iVar8 = gpu_draw_img_decoded(param_1);
              if (iVar8 == 1) goto LAB_0c0c4b2a;
              cVar1 = (char)param_1[0x5d];
              if (cVar1 != 'X') break;
              iVar22 = iVar22 + 1;
            }
            if (cVar1 == 'Y') break;
            if ((cVar1 == '\x1b') && (iVar22 == 1)) goto LAB_0c0c4b2a;
          }
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
      break;
    case 0x5a:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if ((iVar22 != 0) && (iVar22 = piVar23[1], iVar22 != 0)) {
        iVar22 = 1;
      }
      *(int *)(iVar27 + iVar26 * 4) = iVar22;
      break;
    case 0x5b:
      if (*(int *)(iVar27 + iVar26 * 4) == 0) {
        iVar22 = piVar23[1];
        if (iVar22 != 0) {
          iVar22 = 1;
        }
      }
      else {
        iVar22 = 1;
      }
      *(int *)(iVar27 + iVar26 * 4) = iVar22;
      break;
    case 0x5c:
      *(uint *)(iVar27 + iVar26 * 4) = (uint)(*(int *)(iVar27 + iVar26 * 4) == 0);
      break;
    case 0x5d:
    case 0x71:
    case 0x72:
      FUN_0c0be3c0(param_1,piVar23);
      break;
    case 0x5e:
      *(short *)(param_1 + 0x54) = (short)*(undefined4 *)(iVar27 + iVar26 * 4);
      break;
    case 0x5f:
      uVar17 = *(uint *)(iVar27 + iVar26 * 4);
      uVar6 = uVar17;
      if (6 < uVar17) {
        uVar6 = 0x84;
      }
      if (uVar17 < 7) {
        *(short *)((int)param_1 + 0x152) = (short)uVar6;
      }
      if (6 < uVar17) {
        param_1[3] = uVar6;
      }
      break;
    case 0x60:
      *(int *)(iVar27 + iVar26 * 4) = *(int *)(iVar27 + iVar26 * 4) + piVar23[1];
      break;
    case 0x61:
      *(int *)(iVar27 + iVar26 * 4) = *(int *)(iVar27 + iVar26 * 4) - piVar23[1];
      break;
    case 0x62:
      uVar6 = piVar23[1];
      if (uVar6 == 0) {
        param_1[3] = 0x85;
      }
      else {
        iVar22 = *(int *)(iVar27 + iVar26 * 4);
        if (iVar22 < 0) {
          iVar8 = -1;
          iVar22 = -iVar22;
        }
        else {
          iVar8 = 1;
        }
        if ((int)uVar6 < 0) {
          uVar6 = -uVar6;
          iVar8 = -iVar8;
        }
        if (iVar22 + 0x40U < 0x20000) {
          uVar17 = iVar22 << 6;
code_r0x0c0c5c3e:
          uVar17 = uVar17 / uVar6;
        }
        else {
          FUN_0c0b526c(iVar22,0x40,&uStack_54);
          uVar17 = uStack_54;
          if (iStack_50 == 0) goto code_r0x0c0c5c3e;
          uVar17 = FUN_0c0b529e(iStack_50,uStack_54,uVar6);
        }
        if (iVar8 == -1) {
          uVar17 = -uVar17;
        }
        *(uint *)(iVar27 + iVar26 * 4) = uVar17;
      }
      break;
    case 99:
      uVar5 = FUN_0c0b52e8(*(undefined4 *)(iVar27 + iVar26 * 4),piVar23[1],0x40);
      *(undefined4 *)(iVar27 + iVar26 * 4) = uVar5;
      break;
    case 100:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      if (iVar22 < 0) {
        *(int *)(iVar27 + iVar26 * 4) = -iVar22;
      }
      break;
    case 0x65:
      *(int *)(iVar27 + iVar26 * 4) = -*(int *)(iVar27 + iVar26 * 4);
      break;
    case 0x66:
      *(uint *)(iVar27 + iVar26 * 4) = *(uint *)(iVar27 + iVar26 * 4) & 0xffffffc0;
      break;
    case 0x67:
      *(uint *)(iVar27 + iVar26 * 4) = *(int *)(iVar27 + iVar26 * 4) + 0x3fU & 0xffffffc0;
      break;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      uVar5 = (*(code *)param_1[0x8f])(param_1,*(undefined4 *)(iVar27 + iVar26 * 4),uVar6 & 3);
      *(undefined4 *)(iVar27 + iVar26 * 4) = uVar5;
      break;
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
      uVar5 = FUN_0c0bdba2(param_1,*(undefined4 *)(iVar27 + iVar26 * 4),uVar6 & 3);
      *(undefined4 *)(iVar27 + iVar26 * 4) = uVar5;
      break;
    case 0x70:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      if ((uint)param_1[0x60] <= uVar6) goto code_r0x0c0c4c48;
      iVar22 = param_1[0x61];
      uVar5 = FUN_0c0b50c8(piVar23[1],param_1[0x42]);
      *(undefined4 *)(iVar22 + uVar6 * 4) = uVar5;
      break;
    case 0x73:
    case 0x74:
    case 0x75:
      iVar22 = (*(code *)param_1[0x95])(param_1);
      uVar17 = *(uint *)(iVar27 + iVar26 * 4);
      for (uVar6 = 1; iVar8 = param_1[7], uVar6 <= uVar17; uVar6 = uVar6 + 1) {
        if (iVar8 < 2) {
          if (*(char *)((int)param_1 + 0x235) != '\0') {
            param_1[3] = 0x81;
          }
          param_1[7] = 0;
          break;
        }
        param_1[7] = iVar8 + -2;
        uVar3 = *(uint *)(param_1[6] + (iVar8 + -1) * 4);
        uVar9 = *(uint *)(param_1[6] + (iVar8 + -2) * 4);
        if (uVar3 < (uint)param_1[0x60]) {
          uVar11 = (uVar9 << 0x18) >> 0x1c;
          if ((char)param_1[0x5d] == 't') {
            uVar11 = uVar11 + 0x10;
          }
          else if ((char)param_1[0x5d] == 'u') {
            uVar11 = uVar11 + 0x20;
          }
          if (iVar22 == uVar11 + *(ushort *)(param_1 + 0x54)) {
            uVar9 = uVar9 & 0xf;
            iVar8 = uVar9 - 8;
            if (-1 < iVar8) {
              iVar8 = uVar9 - 7;
            }
            (*(code *)param_1[0x98])
                      (param_1,uVar3,iVar8 << (6 - *(ushort *)((int)param_1 + 0x152) & 0xff));
          }
        }
        else if (*(char *)((int)param_1 + 0x235) != '\0') goto code_r0x0c0c4c52;
      }
      param_1[8] = param_1[7];
      break;
    case 0x76:
      FUN_0c0bdd38(param_1,0x4000,*(undefined4 *)(iVar27 + iVar26 * 4));
      param_1[0x4f] = 6;
      param_1[0x8f] = (int)&UNK_0c13dcb7;
      break;
    case 0x77:
      FUN_0c0bdd38(param_1,0x2d41,*(undefined4 *)(iVar27 + iVar26 * 4));
      param_1[0x4f] = 7;
      param_1[0x8f] = (int)&UNK_0c13dcf3;
      break;
    case 0x78:
      if (piVar23[1] != 0) {
        FUN_0c0bdf7c(param_1,piVar23);
      }
      break;
    case 0x79:
      if (piVar23[1] == 0) {
        FUN_0c0bdf7c(param_1,piVar23);
      }
      break;
    case 0x7a:
      param_1[0x4f] = 5;
      param_1[0x8f] = (int)&UNK_0c13dba3;
      break;
    case 0x7c:
      param_1[0x4f] = 4;
      param_1[0x8f] = (int)&UNK_0c13dc57;
      break;
    case 0x7d:
      param_1[0x4f] = 3;
      param_1[0x8f] = (int)&UNK_0c13dc2b;
      break;
    case 0x80:
      if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
           (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
         (*(char *)((int)param_1 + 0x269) == '\0')) {
        if (param_1[4] < param_1[0x4d]) {
          if (*(char *)((int)param_1 + 0x235) != '\0') {
            param_1[3] = 0x81;
          }
        }
        else {
          while (iVar22 = param_1[7], 0 < param_1[0x4d]) {
            param_1[7] = iVar22 + -1;
            uVar6 = *(uint *)(param_1[6] + (iVar22 + -1) * 4);
            if ((uVar6 & 0xffff) < (uint)*(ushort *)(param_1 + 0x26)) {
              uVar6 = uVar6 & 0xffff;
              *(byte *)(param_1[0x2a] + uVar6) = *(byte *)(param_1[0x2a] + uVar6) ^ 1;
            }
            else if (*(char *)((int)param_1 + 0x235) != '\0') goto code_r0x0c0c4c52;
            param_1[0x4d] = param_1[0x4d] + -1;
          }
        }
      }
      param_1[0x4d] = 1;
      param_1[8] = param_1[7];
      break;
    case 0x81:
      if (((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
          (*(char *)((int)param_1 + 0x267) == '\0')) ||
         (((char)param_1[0x9a] == '\0' || (*(char *)((int)param_1 + 0x269) == '\0')))) {
        uVar16 = *(ushort *)(piVar23 + 1);
        if (((uint)*(ushort *)(param_1 + 0x26) <= (uint)uVar16) ||
           (uVar6 = *(uint *)(iVar27 + iVar26 * 4) & 0xffff, *(ushort *)(param_1 + 0x26) <= uVar6))
        goto code_r0x0c0c4c48;
        for (; (uVar6 & 0xffff) <= (uint)uVar16; uVar6 = uVar6 + 1) {
          *(byte *)(param_1[0x2a] + uVar6) = *(byte *)(param_1[0x2a] + uVar6) | 1;
        }
      }
      break;
    case 0x82:
      if ((((*(int *)(*(int *)(*param_1 + 0x60) + 0x40) != 0x28) ||
           (*(char *)((int)param_1 + 0x267) == '\0')) || ((char)param_1[0x9a] == '\0')) ||
         (*(char *)((int)param_1 + 0x269) == '\0')) {
        uVar16 = *(ushort *)(piVar23 + 1);
        if (((uint)*(ushort *)(param_1 + 0x26) <= (uint)uVar16) ||
           (uVar6 = *(uint *)(iVar27 + iVar26 * 4) & 0xffff, *(ushort *)(param_1 + 0x26) <= uVar6))
        goto code_r0x0c0c4c48;
        for (; (uVar6 & 0xffff) <= (uint)uVar16; uVar6 = uVar6 + 1) {
          *(byte *)(param_1[0x2a] + uVar6) = *(byte *)(param_1[0x2a] + uVar6) & 0xfe;
        }
      }
      break;
    case 0x85:
      uVar17 = *(uint *)(iVar27 + iVar26 * 4);
      uVar6 = uVar17 & 0xff;
      if (uVar6 == 0xff) {
        *(undefined1 *)((int)param_1 + 0x155) = 1;
      }
      else {
        if (uVar6 != 0) {
          if (((int)(uVar17 << 0x17) < 0) && (*(ushort *)(param_1 + 0x40) <= uVar6)) {
            *(undefined1 *)((int)param_1 + 0x155) = 1;
          }
          if ((*(int *)(iVar27 + iVar26 * 4) << 0x16 < 0) &&
             (*(char *)((int)param_1 + 0x11d) != '\0')) {
            *(undefined1 *)((int)param_1 + 0x155) = 1;
          }
          if ((*(int *)(iVar27 + iVar26 * 4) << 0x15 < 0) &&
             (*(char *)((int)param_1 + 0x11e) != '\0')) {
            *(undefined1 *)((int)param_1 + 0x155) = 1;
          }
          if ((*(int *)(iVar27 + iVar26 * 4) << 0x14 < 0) && (uVar6 < *(ushort *)(param_1 + 0x40)))
          {
            *(undefined1 *)((int)param_1 + 0x155) = 0;
          }
          if ((*(int *)(iVar27 + iVar26 * 4) << 0x13 < 0) &&
             (*(char *)((int)param_1 + 0x11d) != '\0')) {
            *(undefined1 *)((int)param_1 + 0x155) = 0;
          }
          if ((-1 < *(int *)(iVar27 + iVar26 * 4) << 0x12) ||
             (*(char *)((int)param_1 + 0x11e) == '\0')) break;
        }
        *(undefined1 *)((int)param_1 + 0x155) = 0;
      }
      break;
    case 0x86:
    case 0x87:
      uVar17 = *(uint *)(iVar27 + iVar26 * 4);
      if (((uint)*(ushort *)(param_1 + 0x14) <= (uVar17 & 0xffff)) ||
         ((uint)*(ushort *)(param_1 + 0x1d) <= (piVar23[1] & 0xffffU))) goto code_r0x0c0c4c48;
      uVar17 = uVar17 & 0xffff;
      uVar3 = piVar23[1] & 0xffff;
      iVar27 = *(int *)(param_1[0x15] + uVar17 * 8 + 4);
      iVar26 = *(int *)(param_1[0x1e] + uVar3 * 8 + 4);
      iVar8 = *(int *)(param_1[0x15] + uVar17 * 8) - *(int *)(param_1[0x1e] + uVar3 * 8);
      iVar22 = iVar27 - iVar26;
      if ((iVar8 == 0) && (iVar22 == 0)) {
        uVar6 = 0;
        iVar8 = 0x4000;
      }
      iVar14 = iVar8;
      if ((uVar6 & 1) != 0) {
        iVar14 = iVar26 - iVar27;
        iVar22 = iVar8;
      }
      FUN_0c476c90(iVar14,iVar22,(int)param_1 + 0x126);
      iVar26 = *(int *)(uVar3 * 8 + param_1[0x1f] + 4);
      iVar27 = *(int *)(uVar17 * 8 + param_1[0x16] + 4);
      iVar8 = *(int *)(param_1[0x16] + uVar17 * 8) - *(int *)(param_1[0x1f] + uVar3 * 8);
      iVar22 = iVar27 - iVar26;
      if ((iVar8 == 0) && (iVar22 == 0)) {
        uVar6 = 0;
        iVar8 = 0x4000;
      }
      iVar14 = iVar8;
      if ((uVar6 & 1) != 0) {
        iVar14 = iVar26 - iVar27;
        iVar22 = iVar8;
      }
      FUN_0c476c90(iVar14,iVar22,(int)param_1 + 0x12a);
      FUN_0c0bde2c(param_1);
      break;
    case 0x88:
      uVar3 = *(uint *)(iVar27 + iVar26 * 4);
      uVar17 = *(uint *)(*(int *)(*param_1 + 0x60) + 0x40);
      uVar6 = uVar17;
      if ((uVar3 & 1) == 0) {
        uVar6 = 0;
      }
      if (((int)(uVar3 << 0x1e) < 0) && (*(char *)((int)param_1 + 0x11d) != '\0')) {
        uVar6 = uVar6 | 0x100;
      }
      if (((int)(uVar3 << 0x1d) < 0) && (*(char *)((int)param_1 + 0x11e) != '\0')) {
        uVar6 = uVar6 | 0x200;
      }
      if (((int)(uVar3 << 0x1c) < 0) && (*(int *)(*param_1 + 0x2e0) != 0)) {
        uVar6 = uVar6 | 0x400;
      }
      if (((int)(uVar3 << 0x1a) < 0) && ((char)param_1[0x99] != '\0')) {
        uVar6 = uVar6 | 0x1000;
      }
      if ((uVar17 == 0x28) && (*(char *)((int)param_1 + 0x265) != '\0')) {
        if ((int)(uVar3 << 0x19) < 0) {
          uVar6 = uVar6 | 0x2000;
        }
        if (((int)(uVar3 << 0x17) < 0) && (*(char *)((int)param_1 + 0x266) != '\0')) {
          uVar6 = uVar6 | 0x8000;
        }
        if ((int)(uVar3 << 0x15) < 0) {
          uVar6 = uVar6 | 0x20000;
        }
        if ((int)(uVar3 << 0x14) < 0) {
          uVar6 = uVar6 | 0x40000;
        }
        if (((int)(uVar3 << 0x13) < 0) && (*(char *)((int)param_1 + 0x26a) != '\0')) {
          uVar6 = uVar6 | 0x80000;
        }
      }
      *(uint *)(iVar27 + iVar26 * 4) = uVar6;
      break;
    case 0x89:
      if (param_1[0x59] == 3) {
        param_1[3] = 0x9c;
      }
      else {
        piVar28 = (int *)param_1[0x69];
        uVar6 = param_1[0x67];
        if (piVar28 == (int *)0x0) {
code_r0x0c0c6182:
          if (uVar6 < (uint)param_1[0x68]) {
            param_1[0x67] = uVar6 + 1;
            goto code_r0x0c0c61a8;
          }
code_r0x0c0c618a:
          param_1[3] = 0x8d;
        }
        else {
          piVar12 = piVar28 + uVar6 * 6;
          for (; piVar28 < piVar12; piVar28 = piVar28 + 6) {
            if (piVar28[3] == *piVar23) goto code_r0x0c0c61a8;
          }
          if (piVar12 == piVar28) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
          uVar6 = *(uint *)(iVar27 + iVar26 * 4);
          if (0xff < uVar6) goto code_r0x0c0c618a;
          piVar28[3] = uVar6;
          piVar28[1] = param_1[0x5b] + 1;
          *piVar28 = param_1[0x59];
          *(undefined1 *)(piVar28 + 4) = 1;
          uVar6 = *(uint *)(iVar27 + iVar26 * 4);
          if ((uint)param_1[0x6b] < uVar6) {
            param_1[0x6b] = uVar6 & 0xff;
          }
          do {
            iVar22 = gpu_draw_img_decoded(param_1);
            if (iVar22 != 0) goto LAB_0c0c4b2a;
            cVar1 = (char)param_1[0x5d];
            if (cVar1 == '-') {
              piVar28[2] = param_1[0x5b];
              goto LAB_0c0c4b2a;
            }
          } while ((cVar1 != -0x77) && (cVar1 != ','));
code_r0x0c0c5118:
          param_1[3] = 0x89;
        }
      }
      break;
    case 0x8a:
      iVar22 = *(int *)(iVar27 + iVar26 * 4);
      iVar8 = piVar23[1];
      piVar23[1] = piVar23[2];
      piVar23[2] = iVar22;
      *(int *)(iVar27 + iVar26 * 4) = iVar8;
      break;
    case 0x8b:
      if (*(int *)(iVar27 + iVar26 * 4) < piVar23[1]) {
        *(int *)(iVar27 + iVar26 * 4) = piVar23[1];
      }
      break;
    case 0x8c:
      if (piVar23[1] < *(int *)(iVar27 + iVar26 * 4)) {
        *(int *)(iVar27 + iVar26 * 4) = piVar23[1];
      }
      break;
    case 0x8d:
      uVar6 = *(uint *)(iVar27 + iVar26 * 4);
      if (-1 < (int)uVar6) {
        param_1[0x56] = uVar6 & 0xffff;
      }
      break;
    case 0x8e:
      iVar22 = piVar23[1];
      uVar6 = iVar22 - 1;
      if (uVar6 < 3) {
        iVar26 = *(int *)(iVar27 + iVar26 * 4);
        iVar8 = 1 << (uVar6 & 0xff);
        if ((iVar26 == 0) || (iVar26 == iVar8)) {
          *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) & ~(byte)iVar8 | (byte)iVar26;
          if ((iVar22 == 3) && (*(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x28)) {
            iVar26 = iVar26 + -4;
            if (iVar26 != 0) {
              iVar26 = 1;
            }
            *(char *)((int)param_1 + 0x267) = (char)iVar26;
          }
          break;
        }
      }
code_r0x0c0c4c48:
      if (*(char *)((int)param_1 + 0x235) != '\0') {
code_r0x0c0c4c52:
        param_1[3] = 0x86;
      }
      break;
    case 0x91:
      puVar13 = *(uint **)(*param_1 + 0x2e0);
      if (puVar13 == (uint *)0x0) {
LAB_0c0c62ee:
        FUN_0c0be49e(param_1);
      }
      else {
        uVar6 = *puVar13;
        if ((uint)((iVar22 + 1) - param_1[4]) <= uVar6) goto LAB_0c0c62ba;
        uVar17 = puVar13[2];
        if (uVar17 == 0) {
          piVar28 = piVar23 + uVar6;
          for (; piVar28 != piVar23; piVar23 = piVar23 + 1) {
            *piVar23 = 0;
          }
        }
        else {
          for (uVar3 = 0; uVar6 != uVar3; uVar3 = uVar3 + 1) {
            piVar23[uVar3] = *(int *)(uVar17 + uVar3 * 4) >> 2;
          }
        }
      }
      break;
    case 0x92:
      if (*(int *)(*param_1 + 0x2e0) == 0) goto LAB_0c0c62ee;
      *(undefined4 *)(iVar27 + iVar26 * 4) = 0x11;
      break;
    default:
      if (uVar6 < 0xe0) {
        if (uVar6 < 0xc0) {
          if (uVar6 < 0xb8) {
            if (uVar6 < 0xb0) goto LAB_0c0c62ee;
            uVar6 = uVar6 - 0xaf & 0xffff;
            if ((uint)((iVar22 + 1) - param_1[4]) <= uVar6) goto LAB_0c0c62ba;
            uVar17 = 1;
            puVar13 = (uint *)(piVar23 + -1);
            do {
              iVar22 = param_1[0x5a] + uVar17;
              uVar17 = uVar17 + 1;
              puVar13 = puVar13 + 1;
              *puVar13 = (uint)*(byte *)(iVar22 + param_1[0x5b]);
            } while ((uVar17 & 0xffff) <= uVar6);
          }
          else {
            uVar6 = uVar6 - 0xb7 & 0xffff;
            if (uVar6 < (uint)((iVar22 + 1) - param_1[4])) {
              uVar17 = 0;
              param_1[0x5b] = param_1[0x5b] + 1;
              do {
                iVar22 = FUN_0c0bdab8(param_1);
                piVar23[uVar17] = iVar22;
                uVar17 = uVar17 + 1;
              } while ((uVar17 & 0xffff) < uVar6);
              *(undefined1 *)(param_1 + 0x5f) = 0;
            }
            else {
LAB_0c0c62ba:
              param_1[3] = 0x82;
            }
          }
        }
        else {
          uVar6 = *(uint *)(iVar27 + iVar26 * 4);
          uVar17 = (uint)*(ushort *)(param_1 + 0x48);
          if (((uVar6 & 0xffff) < (uint)*(ushort *)(param_1 + 0x14)) &&
             (uVar17 < *(ushort *)(param_1 + 0xb))) {
            uVar3 = uVar6 & 0xffff;
            iVar22 = uVar3 * 8;
            if (((short)param_1[0x57] == 0) || (*(short *)((int)param_1 + 0x15e) == 0)) {
              pcVar21 = (code *)param_1[0x91];
              iVar26 = *(int *)(param_1[0x15] + iVar22 + 4) -
                       *(int *)(uVar17 * 8 + param_1[0xc] + 4);
              iVar8 = *(int *)(param_1[0x15] + uVar3 * 8) - *(int *)(param_1[0xc] + uVar17 * 8);
LAB_0c0c639c:
              iVar8 = (*pcVar21)(param_1,iVar8,iVar26);
            }
            else {
              iVar26 = param_1[0x17] + iVar22;
              iVar27 = uVar17 * 8 + param_1[0xe];
              iVar14 = param_1[0x39];
              if (param_1[0x38] != iVar14) {
                iVar8 = FUN_0c0b50c8();
                iVar26 = FUN_0c0b50c8(*(int *)(iVar26 + 4) - *(int *)(iVar27 + 4),iVar14);
                pcVar21 = (code *)param_1[0x91];
                goto LAB_0c0c639c;
              }
              uVar5 = (*(code *)param_1[0x91])
                                (param_1,*(int *)(param_1[0x17] + uVar3 * 8) -
                                         *(int *)(param_1[0xe] + uVar17 * 8),
                                 *(int *)(iVar26 + 4) - *(int *)(iVar27 + 4));
              iVar8 = FUN_0c0b50c8(uVar5,param_1[0x38]);
            }
            iVar27 = param_1[0x52];
            iVar26 = iVar8;
            if ((((0 < iVar27) && (iVar14 = param_1[0x53], iVar8 < iVar27 + iVar14)) &&
                (iVar14 - iVar27 < iVar8)) && (iVar26 = iVar14, iVar8 < 0)) {
              iVar26 = -iVar14;
            }
            if ((int)((uint)*(byte *)(param_1 + 0x5d) << 0x1d) < 0) {
              iVar8 = (*(code *)param_1[0x8f])(param_1,iVar26);
            }
            else {
              iVar8 = FUN_0c0bdba2(param_1,iVar26,*(byte *)(param_1 + 0x5d) & 3);
            }
            if ((int)((uint)*(byte *)(param_1 + 0x5d) << 0x1c) < 0) {
              iVar27 = param_1[0x4e];
              if (iVar26 < 0) {
                if (iVar8 + iVar27 < 0 == SBORROW4(iVar8,-iVar27)) {
                  iVar8 = -iVar27;
                }
              }
              else if (iVar8 < iVar27) {
                iVar8 = iVar27;
              }
            }
            iVar22 = (*(code *)param_1[0x90])
                               (param_1,*(int *)(param_1[0x16] + uVar3 * 8) -
                                        *(int *)(param_1[0xd] +
                                                (uint)*(ushort *)(param_1 + 0x48) * 8),
                                *(int *)(iVar22 + param_1[0x16] + 4) -
                                *(int *)(param_1[0xd] + (uint)*(ushort *)(param_1 + 0x48) * 8 + 4));
            (*(code *)param_1[0x93])(param_1,param_1 + 0x12,uVar6 & 0xffff,iVar8 - iVar22);
          }
          else if (*(char *)((int)param_1 + 0x235) != '\0') {
            param_1[3] = 0x86;
          }
          *(short *)(param_1 + 0x49) = (short)uVar6;
          *(short *)((int)param_1 + 0x122) = (short)param_1[0x48];
          if ((int)((uint)*(byte *)(param_1 + 0x5d) << 0x1b) < 0) {
            *(short *)(param_1 + 0x48) = (short)uVar6;
          }
        }
      }
      else {
        lvx_font_create(param_1,piVar23);
      }
    }
LAB_0c0c4b2a:
    if (param_1[3] != 0) {
      if ((param_1[3] != 0x80) ||
         (puVar19 = (undefined4 *)param_1[0x69], puVar19 == (undefined4 *)0x0)) goto LAB_0c0c6542;
      puVar20 = puVar19 + param_1[0x67] * 6;
      while( true ) {
        if (puVar20 <= puVar19) goto LAB_0c0c6542;
        if ((*(char *)(puVar19 + 4) != '\0') && ((char)param_1[0x5d] == *(char *)(puVar19 + 3)))
        break;
        puVar19 = puVar19 + 6;
      }
      iVar22 = param_1[0x6c];
      if (iVar22 < param_1[0x6d]) {
        iVar8 = param_1[0x6e];
        *(int *)(iVar8 + iVar22 * 0x10) = param_1[0x59];
        iVar8 = iVar8 + iVar22 * 0x10;
        *(int *)(iVar8 + 4) = param_1[0x5b] + 1;
        *(undefined4 *)(iVar8 + 8) = 1;
        *(undefined4 **)(iVar8 + 0xc) = puVar19;
        iVar22 = font_manager_unload_config_file(param_1,*puVar19,puVar19[1]);
        if (iVar22 == 1) goto LAB_0c0c6542;
        goto LAB_0c0c657c;
      }
      iVar22 = 0x86;
LAB_0c0c48f4:
      param_1[3] = iVar22;
LAB_0c0c6542:
      return param_1[3];
    }
    param_1[4] = param_1[8];
    if ((char)param_1[0x5f] != '\0') {
      param_1[0x5b] = param_1[0x5b] + param_1[0x5e];
    }
    uStack_64 = uStack_64 + 1;
    if (1000000 < uStack_64) {
      return 0x8b;
    }
LAB_0c0c657c:
    if (param_1[0x5c] <= param_1[0x5b]) {
      if (param_1[0x6c] < 1) {
        return 0;
      }
LAB_0c0c658c:
      iVar22 = 0x83;
      goto LAB_0c0c48f4;
    }
    if ((char)param_1[0x7b] != '\0') {
      return 0;
    }
  } while( true );
}


