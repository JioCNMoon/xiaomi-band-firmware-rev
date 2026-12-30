// FUN_0c68a32e @ 0xc68a32e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c68b9ce) */
/* WARNING: Removing unreachable block (ram,0x0c68b8ae) */
/* WARNING: Removing unreachable block (ram,0x0c68b99a) */
/* WARNING: Removing unreachable block (ram,0x0c68baa2) */

byte * FUN_0c68a32e(int param_1,undefined4 param_2,byte *param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined4 uVar12;
  byte *unaff_r4;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  byte *pbStack_30;
  undefined1 auStack_2c [8];
  char *pcStack_24;
  
  iVar3 = FUN_0c689ddc(param_3);
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_0c68b6f8(param_1,&pbStack_30,0);
    if (piVar4 == (int *)0x0) {
      return (byte *)0x0;
    }
    if (**(char **)(param_1 + 0xc) == 'F') {
      pbVar10 = (byte *)FUN_0c68ab9c(param_1);
    }
    else {
      pbVar10 = (byte *)FUN_0c68a32c();
    }
    *piVar4 = (int)pbVar10;
    if (pbVar10 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*pbVar10 - 0x1f < 2) {
      iVar3 = *(int *)(pbVar10 + 0xc);
      *(byte **)(pbVar10 + 0xc) = pbStack_30;
      pbStack_30 = (byte *)*piVar4;
      *piVar4 = iVar3;
    }
    if (pbStack_30 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar3 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar3) {
      return (byte *)0x0;
    }
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = pbStack_30;
    *(int *)(param_1 + 0x20) = iVar3 + 1;
    return pbStack_30;
  }
  uVar9 = (uint)*param_3;
  if (uVar9 < 0x56) {
    if (uVar9 < 0x41) goto code_r0x0c68b844;
    switch(uVar9) {
    case 0x41:
      pbVar10 = param_3 + 1;
      *(byte **)(param_1 + 0xc) = pbVar10;
      if (param_3[1] == 0x5f) {
        iVar3 = 0;
      }
      else {
        pbVar15 = pbVar10;
        if (param_3[1] - 0x30 < 10) {
          do {
            pbVar14 = pbVar15;
            pbVar15 = pbVar14 + 1;
            *(byte **)(param_1 + 0xc) = pbVar15;
          } while (*pbVar15 - 0x30 < 10);
          iVar3 = FUN_0c689a78(param_1,pbVar10,(int)pbVar14 - (int)param_3);
          if (iVar3 == 0) {
            return (byte *)0x0;
          }
          bVar13 = pbVar14[1];
          pbVar10 = pbVar15;
        }
        else {
          uVar12 = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(param_1 + 0x30) = 1;
          iVar3 = FUN_0c68b18c(param_1);
          *(undefined4 *)(param_1 + 0x30) = uVar12;
          if (iVar3 == 0) {
            return (byte *)0x0;
          }
          pbVar10 = *(byte **)(param_1 + 0xc);
          bVar13 = *pbVar10;
        }
        if (bVar13 != 0x5f) {
          return (byte *)0x0;
        }
      }
      *(byte **)(param_1 + 0xc) = pbVar10 + 1;
      uVar12 = FUN_0c68a32c(param_1);
      pbVar10 = (byte *)FUN_0c689980(param_1,0x2a,iVar3,uVar12);
      pbStack_30 = pbVar10;
      break;
    default:
      goto code_r0x0c68b844;
    case 0x43:
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      uVar12 = FUN_0c68a32c(param_1);
      pbVar10 = (byte *)FUN_0c689980(param_1,0x25,uVar12,0);
      pbStack_30 = pbVar10;
      break;
    case 0x44:
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      if (param_3[1] == 0) {
        return (byte *)0x0;
      }
      *(byte **)(param_1 + 0xc) = param_3 + 2;
      switch(param_3[1]) {
      case 0x46:
        iVar3 = FUN_0c689abc(param_1);
        pbVar10 = *(byte **)(param_1 + 0xc);
        bVar13 = *pbVar10;
        if (bVar13 == 0x62) {
          if (iVar3 != 0x10) {
            return (byte *)0x0;
          }
          iVar3 = *(int *)(param_1 + 0x14);
          *(byte **)(param_1 + 0xc) = pbVar10 + 1;
          if (*(int *)(param_1 + 0x18) <= iVar3) break;
          iVar18 = *(int *)(param_1 + 0x10);
          pbStack_30 = (byte *)(iVar18 + iVar3 * 0x14);
          pbStack_30[4] = 0;
          pbStack_30[5] = 0;
          pbStack_30[6] = 0;
          pbStack_30[7] = 0;
          pbStack_30[8] = 0;
          pbStack_30[9] = 0;
          pbStack_30[10] = 0;
          pbStack_30[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbStack_30[0xc] = 0x30;
          pbStack_30[0xd] = 0x40;
          pbStack_30[0xe] = 0xd5;
          pbStack_30[0xf] = 0x2c;
          iVar3 = iVar3 + 0xf;
        }
        else {
          if (bVar13 != 0x78) {
            if (bVar13 != 0x5f) {
              return (byte *)0x0;
            }
            bVar13 = 0;
          }
          iVar18 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar18) {
            *(byte **)(param_1 + 0xc) = pbVar10 + 1;
            FUN_0c12a83c(auStack_2c,0x2cbbd668);
            break;
          }
          iVar16 = *(int *)(param_1 + 0x10);
          pbVar15 = (byte *)(iVar16 + iVar18 * 0x14);
          pbVar15[4] = 0;
          pbVar15[5] = 0;
          pbVar15[6] = 0;
          pbVar15[7] = 0;
          pbVar15[8] = 0;
          pbVar15[9] = 0;
          pbVar15[10] = 0;
          pbVar15[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar18 + 1;
          *(undefined1 *)(iVar16 + iVar18 * 0x14) = 0x5c;
          *(short *)(pbVar15 + 0x10) = (short)iVar3;
          pbVar15[0xc] = 0x1c;
          pbVar15[0xd] = 0x40;
          pbVar15[0xe] = 0xd5;
          pbVar15[0xf] = 0x2c;
          pbVar15[0x12] = bVar13;
          *(byte **)(param_1 + 0xc) = pbVar10 + 1;
          pbStack_30 = pbVar15;
          FUN_0c12a83c(auStack_2c,0x2cbbd668);
          iVar18 = func_0x0c4c85b0(auStack_2c);
          iVar3 = *(int *)(*(int *)(pbVar15 + 0xc) + 4) + *(int *)(param_1 + 0x2c);
          if (bVar13 != 0) {
            iVar3 = iVar3 + 1;
          }
          iVar3 = iVar3 + iVar18;
        }
        *(int *)(param_1 + 0x2c) = iVar3;
        return pbStack_30;
      default:
        goto LAB_0c68a698;
      case 0x54:
      case 0x74:
        uVar17 = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x30) = 1;
        uVar12 = FUN_0c68b18c(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar17;
        pbVar10 = (byte *)FUN_0c689980(param_1,0x44,uVar12,0);
        if (pbVar10 == (byte *)0x0) {
          return (byte *)0x0;
        }
        pcVar6 = *(char **)(param_1 + 0xc);
        if (*pcVar6 == '\0') {
          return (byte *)0x0;
        }
        *(char **)(param_1 + 0xc) = pcVar6 + 1;
        pbStack_30 = pbVar10;
        if (*pcVar6 != 'E') {
          return (byte *)0x0;
        }
        goto LAB_0c68a41e;
      case 0x61:
        iVar3 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar3) {
          return (byte *)0x0;
        }
        iVar18 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
        pbVar10[4] = 0;
        pbVar10[5] = 0;
        pbVar10[6] = 0;
        pbVar10[7] = 0;
        pbVar10[8] = 0;
        pbVar10[9] = 0;
        pbVar10[10] = 0;
        pbVar10[0xb] = 0;
        *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0;
        pbVar10[0xc] = 0xb0;
        pbVar10[0xd] = 0x7f;
        pbVar10[0xe] = 0xb5;
        pbVar10[0xf] = 0x2c;
        pbVar10[0x10] = 4;
        pbVar10[0x11] = 0;
        pbVar10[0x12] = 0;
        pbVar10[0x13] = 0;
        return pbVar10;
      case 99:
        iVar3 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar3) {
          return (byte *)0x0;
        }
        iVar18 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
        pbVar10[4] = 0;
        pbVar10[5] = 0;
        pbVar10[6] = 0;
        pbVar10[7] = 0;
        pbVar10[8] = 0;
        pbVar10[9] = 0;
        pbVar10[10] = 0;
        pbVar10[0xb] = 0;
        *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0;
        pbVar10[0xc] = 100;
        pbVar10[0xd] = 0xea;
        pbVar10[0xe] = 0xc1;
        pbVar10[0xf] = 0x2c;
        pbVar10[0x10] = 0xe;
        pbVar10[0x11] = 0;
        pbVar10[0x12] = 0;
        pbVar10[0x13] = 0;
        return pbVar10;
      case 100:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar18 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar10[0xc] = 0x90;
          pbVar10[0xd] = 0x3f;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 9;
          return pbVar10;
        }
        break;
      case 0x65:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar18 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar10[0xc] = 0xa4;
          pbVar10[0xd] = 0x3f;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 10;
          return pbVar10;
        }
        break;
      case 0x66:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar18 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar10[0xc] = 0x7c;
          pbVar10[0xd] = 0x3f;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 9;
          return pbVar10;
        }
        break;
      case 0x68:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar18 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar10[0xc] = 0xb8;
          pbVar10[0xd] = 0x3f;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 4;
          return pbVar10;
        }
        break;
      case 0x69:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar18 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar10[0xc] = 0xf4;
          pbVar10[0xd] = 0x3f;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 8;
          return pbVar10;
        }
        break;
      case 0x6e:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar18 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar10[0xc] = 8;
          pbVar10[0xd] = 0x40;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 0x11;
          return pbVar10;
        }
        break;
      case 0x70:
        uVar12 = FUN_0c68a32c(param_1);
        pbVar10 = (byte *)FUN_0c689980(param_1,0x4c,uVar12,0);
        pbStack_30 = pbVar10;
        goto LAB_0c68a418;
      case 0x73:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar18 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar10[0xc] = 0xe0;
          pbVar10[0xd] = 0x3f;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 8;
          return pbVar10;
        }
        break;
      case 0x75:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar18 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar18 + iVar3 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar10[0xc] = 0xcc;
          pbVar10[0xd] = 0x3f;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 7;
          return pbVar10;
        }
        break;
      case 0x76:
        if (param_3[2] == 0x5f) {
          uVar12 = *(undefined4 *)(param_1 + 0x30);
          *(byte **)(param_1 + 0xc) = param_3 + 3;
          *(undefined4 *)(param_1 + 0x30) = 1;
          iVar3 = FUN_0c68b18c(param_1);
          *(undefined4 *)(param_1 + 0x30) = uVar12;
          if (iVar3 == 0) {
            return (byte *)0x0;
          }
        }
        else {
          iVar18 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar18) {
            return (byte *)0x0;
          }
          iVar16 = *(int *)(param_1 + 0x10);
          iVar3 = iVar16 + iVar18 * 0x14;
          *(undefined4 *)(iVar3 + 4) = 0;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(int *)(param_1 + 0x14) = iVar18 + 1;
          *(undefined1 *)(iVar16 + iVar18 * 0x14) = 0x43;
          uVar12 = FUN_0c689abc(param_1);
          *(undefined4 *)(iVar3 + 0xc) = uVar12;
        }
        if (**(char **)(param_1 + 0xc) != '_') {
          return (byte *)0x0;
        }
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar12 = FUN_0c68a32c(param_1);
        pbVar10 = (byte *)FUN_0c689980(param_1,0x2d,iVar3,uVar12);
        pbStack_30 = pbVar10;
        goto LAB_0c68a418;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc68aabc);
      (*pcVar1)();
    case 0x46:
      pbVar10 = (byte *)FUN_0c68ab9c(param_1);
      pbStack_30 = pbVar10;
      break;
    case 0x47:
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      uVar12 = FUN_0c68a32c(param_1);
      pbVar10 = (byte *)FUN_0c689980(param_1,0x26,uVar12,0);
      pbStack_30 = pbVar10;
      break;
    case 0x4d:
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      iVar3 = FUN_0c68a32c(param_1);
      if (iVar3 == 0) {
        return (byte *)0x0;
      }
      iVar18 = FUN_0c68a32c(param_1);
      if (iVar18 == 0) {
        return (byte *)0x0;
      }
      pbVar10 = (byte *)FUN_0c689980(param_1,0x2b,iVar3,iVar18);
      pbStack_30 = pbVar10;
      break;
    case 0x4f:
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      uVar12 = FUN_0c68a32c(param_1);
      pbVar10 = (byte *)FUN_0c689980(param_1,0x24,uVar12,0);
      pbStack_30 = pbVar10;
      break;
    case 0x50:
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      uVar12 = FUN_0c68a32c(param_1);
      pbVar10 = (byte *)FUN_0c689980(param_1,0x22,uVar12,0);
      pbStack_30 = pbVar10;
      break;
    case 0x52:
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      uVar12 = FUN_0c68a32c(param_1);
      pbVar10 = (byte *)FUN_0c689980(param_1,0x23,uVar12,0);
      pbStack_30 = pbVar10;
      break;
    case 0x54:
      pbVar10 = (byte *)FUN_0c689fac(param_1);
      pbVar15 = *(byte **)(param_1 + 0xc);
      pbStack_30 = pbVar10;
      if (*pbVar15 == 0x49) {
        if (*(int *)(param_1 + 0x34) == 0) {
          if (pbVar10 == (byte *)0x0) {
            return (byte *)0x0;
          }
          iVar3 = *(int *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x24) <= iVar3) {
            return (byte *)0x0;
          }
          *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = pbVar10;
          *(int *)(param_1 + 0x20) = iVar3 + 1;
          uVar12 = 0;
          if (*pbVar15 - 0x49 < 2) {
            *(byte **)(param_1 + 0xc) = pbVar15 + 1;
            uVar12 = FUN_0c68c1ec(param_1);
          }
        }
        else {
          uVar20 = *(undefined4 *)(param_1 + 0x14);
          *(byte **)(param_1 + 0xc) = pbVar15 + 1;
          uVar19 = *(undefined4 *)(param_1 + 0x20);
          uVar17 = *(undefined4 *)(param_1 + 0x2c);
          uVar12 = FUN_0c68c1ec(param_1);
          if (**(char **)(param_1 + 0xc) != 'I') {
            *(byte **)(param_1 + 0xc) = pbVar15;
            *(undefined4 *)(param_1 + 0x14) = uVar20;
            *(undefined4 *)(param_1 + 0x20) = uVar19;
            *(undefined4 *)(param_1 + 0x2c) = uVar17;
            break;
          }
          if (pbVar10 == (byte *)0x0) {
            return (byte *)0x0;
          }
          iVar3 = *(int *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x24) <= iVar3) {
            return (byte *)0x0;
          }
          *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = pbVar10;
          *(int *)(param_1 + 0x20) = iVar3 + 1;
        }
        pbVar10 = (byte *)FUN_0c689980(param_1,4,pbVar10,uVar12);
        pbStack_30 = pbVar10;
      }
      break;
    case 0x55:
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      pbVar10 = (byte *)FUN_0c68a07c(param_1);
      pbStack_30 = pbVar10;
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar12 = FUN_0c68c1ec(param_1);
        pbVar10 = (byte *)FUN_0c689980(param_1,4,pbVar10,uVar12);
      }
      uVar12 = FUN_0c68a32c(param_1);
      pbVar10 = (byte *)FUN_0c689980(param_1,0x21,uVar12,pbVar10);
      pbStack_30 = pbVar10;
    }
LAB_0c68a418:
    if (pbVar10 != (byte *)0x0) {
LAB_0c68a41e:
      iVar3 = *(int *)(param_1 + 0x20);
      if (iVar3 < *(int *)(param_1 + 0x24)) {
        *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = pbVar10;
        *(int *)(param_1 + 0x20) = iVar3 + 1;
        return pbStack_30;
      }
    }
LAB_0c68a698:
    return (byte *)0x0;
  }
  uVar5 = uVar9 - 0x61 & 0xff;
  if (uVar5 < 0x1a) {
    if ((1 << uVar5 & 0x3ec7bffU) != 0) {
      iVar3 = (uVar9 - 0x61) * 0x14;
      iVar18 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar18) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc68aac0);
        (*pcVar1)();
      }
      iVar16 = *(int *)(param_1 + 0x10);
      pbVar10 = (byte *)(iVar16 + iVar18 * 0x14);
      pbVar10[4] = 0;
      pbVar10[5] = 0;
      pbVar10[6] = 0;
      pbVar10[7] = 0;
      pbVar10[8] = 0;
      pbVar10[9] = 0;
      pbVar10[10] = 0;
      pbVar10[0xb] = 0;
      *(int *)(param_1 + 0x14) = iVar18 + 1;
      *(undefined1 *)(iVar16 + iVar18 * 0x14) = 0x27;
      iVar18 = *(int *)(param_1 + 0x2c);
      *(int *)(pbVar10 + 0xc) = iVar3 + 0x2cd53d74;
      iVar3 = *(int *)(iVar3 + 0x2cd53d78);
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      *(int *)(param_1 + 0x2c) = iVar18 + iVar3;
      return pbVar10;
    }
    if (uVar5 == 0x14) {
      *(byte **)(param_1 + 0xc) = param_3 + 1;
      uVar12 = FUN_0c68a07c(param_1);
      pbVar10 = (byte *)FUN_0c689980(param_1,0x28,uVar12,0);
      pbStack_30 = pbVar10;
      goto LAB_0c68a418;
    }
  }
code_r0x0c68b844:
  puVar7 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar7) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar7 + 1;
    piVar4 = (int *)FUN_0c68b6f8(param_1,&stack0xffffffe4,1);
    if (piVar4 == (int *)0x0) {
      return (byte *)0x0;
    }
    pbVar10 = (byte *)FUN_0c689b8c(param_1,0);
    iVar3 = install_cb(param_1,1);
    *piVar4 = iVar3;
    if (iVar3 == 0) {
      return (byte *)0x0;
    }
    if (pbVar10 != (byte *)0x0) {
      *(byte **)(pbVar10 + 0xc) = unaff_r4;
      unaff_r4 = pbVar10;
    }
    if (**(char **)(param_1 + 0xc) != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    break;
  default:
    unaff_r4 = (byte *)0x0;
    iVar18 = 0;
code_r0x0c68b86c:
    unaff_r4 = (byte *)FUN_0c68adf0(param_1,iVar18,unaff_r4);
    pbVar10 = *(byte **)(param_1 + 0xc);
    if (*pbVar10 != 0x49) break;
    if (unaff_r4 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar3 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar3) {
      return (byte *)0x0;
    }
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = unaff_r4;
    *(int *)(param_1 + 0x20) = iVar3 + 1;
    if (*pbVar10 - 0x49 < 2) goto LAB_0c68b8dc;
    uVar12 = 0;
    goto LAB_0c68b9bc;
  case 0x53:
    if (puVar7[1] == 't') {
      iVar3 = *(int *)(param_1 + 0x14);
      *(undefined1 **)(param_1 + 0xc) = puVar7 + 2;
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        iVar16 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        iVar18 = iVar16 + iVar3 * 0x14;
        *(undefined4 *)(iVar18 + 4) = 0;
        *(undefined4 *)(iVar18 + 8) = 0;
        *(undefined1 *)(iVar16 + iVar3 * 0x14) = 0;
        *(undefined4 *)(iVar18 + 0xc) = 0x2cc1ea84;
        *(undefined4 *)(iVar18 + 0x10) = 3;
      }
      else {
        iVar18 = 0;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (puVar7[2] != 'S') {
        unaff_r4 = (byte *)0x0;
        goto code_r0x0c68b86c;
      }
    }
    else {
      iVar18 = 0;
    }
    unaff_r4 = (byte *)FUN_0c68a124(param_1,0);
    if (unaff_r4 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*unaff_r4 - 0x53 < 2) goto code_r0x0c68b86c;
    if (iVar18 != 0) {
      return (byte *)0x0;
    }
    pbVar10 = *(byte **)(param_1 + 0xc);
    if (*pbVar10 != 0x49) {
      return unaff_r4;
    }
LAB_0c68b8dc:
    *(byte **)(param_1 + 0xc) = pbVar10 + 1;
    uVar12 = FUN_0c68c1ec(param_1);
LAB_0c68b9bc:
    unaff_r4 = (byte *)FUN_0c689980(param_1,4,unaff_r4,uVar12);
    break;
  case 0x55:
    unaff_r4 = (byte *)FUN_0c68adf0(param_1,0);
    break;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar7 + 1;
    if ((puVar7[1] == 'G') || (puVar7[1] == 'T')) {
      pcVar6 = (char *)FUN_0c68bc00();
    }
    else {
      pcVar6 = (char *)trans_view_type_first();
    }
    if (pcVar6 == (char *)0x0) {
      return (byte *)0x0;
    }
    pcVar11 = *(char **)(param_1 + 0xc);
    if (*pcVar11 != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar11 + 1;
    if (pcVar11[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar11 + 2;
      iVar3 = FUN_0c689bc0(param_1);
      if (iVar3 == 0) {
        return (byte *)0x0;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar3) goto code_r0x0c68bab2;
      iVar18 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar3 + 1;
      pcVar11 = (char *)(iVar18 + iVar3 * 0x14);
      pcVar11[4] = '\0';
      pcVar11[5] = '\0';
      pcVar11[6] = '\0';
      pcVar11[7] = '\0';
      pcVar11[8] = '\0';
      pcVar11[9] = '\0';
      pcVar11[10] = '\0';
      pcVar11[0xb] = '\0';
      *(undefined1 *)(iVar18 + iVar3 * 0x14) = 0;
      pcVar11[0xc] = 't';
      pcVar11[0xd] = -0x16;
      pcVar11[0xe] = -0x3f;
      pcVar11[0xf] = ',';
      pcVar11[0x10] = '\x0e';
      pcVar11[0x11] = '\0';
      pcVar11[0x12] = '\0';
      pcVar11[0x13] = '\0';
    }
    else if (pcVar11[1] == 'd') {
      pcVar8 = pcVar11 + 2;
      *(char **)(param_1 + 0xc) = pcVar8;
      if (pcVar11[2] == '_') {
        iVar3 = 0;
      }
      else {
        if (pcVar11[2] == 'n') {
          return (byte *)0x0;
        }
        iVar3 = FUN_0c689abc(param_1);
        iVar3 = iVar3 + 1;
        if (iVar3 < 0) {
          return (byte *)0x0;
        }
        pcVar8 = *(char **)(param_1 + 0xc);
        if (*pcVar8 != '_') {
          return (byte *)0x0;
        }
      }
      *(char **)(param_1 + 0xc) = pcVar8 + 1;
      pcVar8 = (char *)FUN_0c68b844(param_1,0);
      if (((pcVar8 != (char *)0x0) && (*pcVar8 != 'G')) &&
         ((*pcVar8 != 'I' &&
          (pcStack_24 = pcVar8, iVar18 = FUN_0c689bc0(param_1), pcVar8 = pcStack_24, iVar18 == 0))))
      {
        return (byte *)0x0;
      }
      iVar18 = *(int *)(param_1 + 0x14);
      if (iVar18 < *(int *)(param_1 + 0x18)) {
        iVar16 = *(int *)(param_1 + 0x10);
        pcVar11 = (char *)(iVar16 + iVar18 * 0x14);
        pcVar11[4] = '\0';
        pcVar11[5] = '\0';
        pcVar11[6] = '\0';
        pcVar11[7] = '\0';
        pcVar11[8] = '\0';
        pcVar11[9] = '\0';
        pcVar11[10] = '\0';
        pcVar11[0xb] = '\0';
        *(int *)(param_1 + 0x14) = iVar18 + 1;
        *(undefined1 *)(iVar16 + iVar18 * 0x14) = 0x48;
        *(char **)(pcVar11 + 0xc) = pcVar8;
        *(int *)(pcVar11 + 0x10) = iVar3;
      }
      else {
code_r0x0c68bab2:
        pcVar11 = (char *)0x0;
      }
    }
    else {
      uVar21 = FUN_0c68b844(param_1,0);
      pcVar11 = (char *)uVar21;
      if (pcVar11 == (char *)0x0) goto code_r0x0c68bab2;
      cVar2 = *pcVar11;
      if (((cVar2 != 'I') && (cVar2 != 'G')) &&
         (pcStack_24 = pcVar11,
         iVar3 = FUN_0c689bc0(param_1,(int)((ulonglong)uVar21 >> 0x20),cVar2,pcVar11),
         pcVar11 = pcStack_24, iVar3 == 0)) {
        return (byte *)0x0;
      }
    }
    if ((*pcVar6 == '\x03') && (pcVar8 = *(char **)(pcVar6 + 0x10), *pcVar8 == ')')) {
      pcVar8[0xc] = '\0';
      pcVar8[0xd] = '\0';
      pcVar8[0xe] = '\0';
      pcVar8[0xf] = '\0';
    }
    unaff_r4 = (byte *)FUN_0c689980(param_1,2,pcVar6,pcVar11);
  }
  if ((unaff_r4 != (byte *)0x0) &&
     (iVar3 = *(int *)(param_1 + 0x20), iVar3 < *(int *)(param_1 + 0x24))) {
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = unaff_r4;
    *(int *)(param_1 + 0x20) = iVar3 + 1;
    return unaff_r4;
  }
  return (byte *)0x0;
}


