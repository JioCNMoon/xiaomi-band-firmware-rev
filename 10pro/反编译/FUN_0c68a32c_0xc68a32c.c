// FUN_0c68a32c @ 0xc68a32c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c68b9ce) */
/* WARNING: Removing unreachable block (ram,0x0c68b8ae) */
/* WARNING: Removing unreachable block (ram,0x0c68b99a) */
/* WARNING: Removing unreachable block (ram,0x0c68baa2) */

byte * FUN_0c68a32c(int param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 uVar13;
  byte *unaff_r4;
  byte bVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  byte *pbStack_30;
  undefined1 auStack_2c [8];
  char *pcStack_24;
  
  pbVar8 = *(byte **)(param_1 + 0xc);
  iVar3 = FUN_0c689ddc(pbVar8);
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_0c68b6f8(param_1,&pbStack_30,0);
    if (piVar4 == (int *)0x0) {
      return (byte *)0x0;
    }
    if (**(char **)(param_1 + 0xc) == 'F') {
      pbVar8 = (byte *)FUN_0c68ab9c(param_1);
    }
    else {
      pbVar8 = (byte *)FUN_0c68a32c();
    }
    *piVar4 = (int)pbVar8;
    if (pbVar8 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*pbVar8 - 0x1f < 2) {
      iVar3 = *(int *)(pbVar8 + 0xc);
      *(byte **)(pbVar8 + 0xc) = pbStack_30;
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
  uVar11 = (uint)*pbVar8;
  if (uVar11 < 0x56) {
    if (uVar11 < 0x41) goto code_r0x0c68b844;
    switch(uVar11) {
    case 0x41:
      pbVar6 = pbVar8 + 1;
      *(byte **)(param_1 + 0xc) = pbVar6;
      if (pbVar8[1] == 0x5f) {
        iVar3 = 0;
      }
      else {
        pbVar16 = pbVar6;
        if (pbVar8[1] - 0x30 < 10) {
          do {
            pbVar15 = pbVar16;
            pbVar16 = pbVar15 + 1;
            *(byte **)(param_1 + 0xc) = pbVar16;
          } while (*pbVar16 - 0x30 < 10);
          iVar3 = FUN_0c689a78(param_1,pbVar6,(int)pbVar15 - (int)pbVar8);
          if (iVar3 == 0) {
            return (byte *)0x0;
          }
          bVar14 = pbVar15[1];
          pbVar6 = pbVar16;
        }
        else {
          uVar13 = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(param_1 + 0x30) = 1;
          iVar3 = FUN_0c68b18c(param_1);
          *(undefined4 *)(param_1 + 0x30) = uVar13;
          if (iVar3 == 0) {
            return (byte *)0x0;
          }
          pbVar6 = *(byte **)(param_1 + 0xc);
          bVar14 = *pbVar6;
        }
        if (bVar14 != 0x5f) {
          return (byte *)0x0;
        }
      }
      *(byte **)(param_1 + 0xc) = pbVar6 + 1;
      uVar13 = FUN_0c68a32c(param_1);
      pbVar8 = (byte *)FUN_0c689980(param_1,0x2a,iVar3,uVar13);
      pbStack_30 = pbVar8;
      break;
    default:
      goto code_r0x0c68b844;
    case 0x43:
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar13 = FUN_0c68a32c(param_1);
      pbVar8 = (byte *)FUN_0c689980(param_1,0x25,uVar13,0);
      pbStack_30 = pbVar8;
      break;
    case 0x44:
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      if (pbVar8[1] == 0) {
        return (byte *)0x0;
      }
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
      switch(pbVar8[1]) {
      case 0x46:
        iVar3 = FUN_0c689abc(param_1);
        pbVar8 = *(byte **)(param_1 + 0xc);
        bVar14 = *pbVar8;
        if (bVar14 == 0x62) {
          if (iVar3 != 0x10) {
            return (byte *)0x0;
          }
          iVar3 = *(int *)(param_1 + 0x14);
          *(byte **)(param_1 + 0xc) = pbVar8 + 1;
          if (*(int *)(param_1 + 0x18) <= iVar3) break;
          iVar19 = *(int *)(param_1 + 0x10);
          pbStack_30 = (byte *)(iVar19 + iVar3 * 0x14);
          pbStack_30[4] = 0;
          pbStack_30[5] = 0;
          pbStack_30[6] = 0;
          pbStack_30[7] = 0;
          pbStack_30[8] = 0;
          pbStack_30[9] = 0;
          pbStack_30[10] = 0;
          pbStack_30[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbStack_30[0xc] = 0x30;
          pbStack_30[0xd] = 0x40;
          pbStack_30[0xe] = 0xd5;
          pbStack_30[0xf] = 0x2c;
          iVar3 = iVar3 + 0xf;
        }
        else {
          if (bVar14 != 0x78) {
            if (bVar14 != 0x5f) {
              return (byte *)0x0;
            }
            bVar14 = 0;
          }
          iVar19 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar19) {
            *(byte **)(param_1 + 0xc) = pbVar8 + 1;
            FUN_0c12a83c(auStack_2c,0x2cbbd668);
            break;
          }
          iVar17 = *(int *)(param_1 + 0x10);
          pbVar6 = (byte *)(iVar17 + iVar19 * 0x14);
          pbVar6[4] = 0;
          pbVar6[5] = 0;
          pbVar6[6] = 0;
          pbVar6[7] = 0;
          pbVar6[8] = 0;
          pbVar6[9] = 0;
          pbVar6[10] = 0;
          pbVar6[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar19 + 1;
          *(undefined1 *)(iVar17 + iVar19 * 0x14) = 0x5c;
          *(short *)(pbVar6 + 0x10) = (short)iVar3;
          pbVar6[0xc] = 0x1c;
          pbVar6[0xd] = 0x40;
          pbVar6[0xe] = 0xd5;
          pbVar6[0xf] = 0x2c;
          pbVar6[0x12] = bVar14;
          *(byte **)(param_1 + 0xc) = pbVar8 + 1;
          pbStack_30 = pbVar6;
          FUN_0c12a83c(auStack_2c,0x2cbbd668);
          iVar19 = func_0x0c4c85b0(auStack_2c);
          iVar3 = *(int *)(*(int *)(pbVar6 + 0xc) + 4) + *(int *)(param_1 + 0x2c);
          if (bVar14 != 0) {
            iVar3 = iVar3 + 1;
          }
          iVar3 = iVar3 + iVar19;
        }
        *(int *)(param_1 + 0x2c) = iVar3;
        return pbStack_30;
      default:
        goto LAB_0c68a698;
      case 0x54:
      case 0x74:
        uVar18 = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x30) = 1;
        uVar13 = FUN_0c68b18c(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar18;
        pbVar8 = (byte *)FUN_0c689980(param_1,0x44,uVar13,0);
        if (pbVar8 == (byte *)0x0) {
          return (byte *)0x0;
        }
        pcVar7 = *(char **)(param_1 + 0xc);
        if (*pcVar7 == '\0') {
          return (byte *)0x0;
        }
        *(char **)(param_1 + 0xc) = pcVar7 + 1;
        pbStack_30 = pbVar8;
        if (*pcVar7 != 'E') {
          return (byte *)0x0;
        }
        goto code_r0x0c68a41e;
      case 0x61:
        iVar3 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar3) {
          return (byte *)0x0;
        }
        iVar19 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
        pbVar8[4] = 0;
        pbVar8[5] = 0;
        pbVar8[6] = 0;
        pbVar8[7] = 0;
        pbVar8[8] = 0;
        pbVar8[9] = 0;
        pbVar8[10] = 0;
        pbVar8[0xb] = 0;
        *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0;
        pbVar8[0xc] = 0xb0;
        pbVar8[0xd] = 0x7f;
        pbVar8[0xe] = 0xb5;
        pbVar8[0xf] = 0x2c;
        pbVar8[0x10] = 4;
        pbVar8[0x11] = 0;
        pbVar8[0x12] = 0;
        pbVar8[0x13] = 0;
        return pbVar8;
      case 99:
        iVar3 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar3) {
          return (byte *)0x0;
        }
        iVar19 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
        pbVar8[4] = 0;
        pbVar8[5] = 0;
        pbVar8[6] = 0;
        pbVar8[7] = 0;
        pbVar8[8] = 0;
        pbVar8[9] = 0;
        pbVar8[10] = 0;
        pbVar8[0xb] = 0;
        *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0;
        pbVar8[0xc] = 100;
        pbVar8[0xd] = 0xea;
        pbVar8[0xe] = 0xc1;
        pbVar8[0xf] = 0x2c;
        pbVar8[0x10] = 0xe;
        pbVar8[0x11] = 0;
        pbVar8[0x12] = 0;
        pbVar8[0x13] = 0;
        return pbVar8;
      case 100:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar8[0xc] = 0x90;
          pbVar8[0xd] = 0x3f;
          pbVar8[0xe] = 0xd5;
          pbVar8[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 9;
          return pbVar8;
        }
        break;
      case 0x65:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar8[0xc] = 0xa4;
          pbVar8[0xd] = 0x3f;
          pbVar8[0xe] = 0xd5;
          pbVar8[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 10;
          return pbVar8;
        }
        break;
      case 0x66:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar8[0xc] = 0x7c;
          pbVar8[0xd] = 0x3f;
          pbVar8[0xe] = 0xd5;
          pbVar8[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 9;
          return pbVar8;
        }
        break;
      case 0x68:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar8[0xc] = 0xb8;
          pbVar8[0xd] = 0x3f;
          pbVar8[0xe] = 0xd5;
          pbVar8[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 4;
          return pbVar8;
        }
        break;
      case 0x69:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar8[0xc] = 0xf4;
          pbVar8[0xd] = 0x3f;
          pbVar8[0xe] = 0xd5;
          pbVar8[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 8;
          return pbVar8;
        }
        break;
      case 0x6e:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar8[0xc] = 8;
          pbVar8[0xd] = 0x40;
          pbVar8[0xe] = 0xd5;
          pbVar8[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 0x11;
          return pbVar8;
        }
        break;
      case 0x70:
        uVar13 = FUN_0c68a32c(param_1);
        pbVar8 = (byte *)FUN_0c689980(param_1,0x4c,uVar13,0);
        pbStack_30 = pbVar8;
        goto code_r0x0c68a418;
      case 0x73:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar8[0xc] = 0xe0;
          pbVar8[0xd] = 0x3f;
          pbVar8[0xe] = 0xd5;
          pbVar8[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 8;
          return pbVar8;
        }
        break;
      case 0x75:
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 < *(int *)(param_1 + 0x18)) {
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar8 = (byte *)(iVar19 + iVar3 * 0x14);
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8[8] = 0;
          pbVar8[9] = 0;
          pbVar8[10] = 0;
          pbVar8[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar3 + 1;
          *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0x27;
          iVar3 = *(int *)(param_1 + 0x2c);
          pbVar8[0xc] = 0xcc;
          pbVar8[0xd] = 0x3f;
          pbVar8[0xe] = 0xd5;
          pbVar8[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar3 + 7;
          return pbVar8;
        }
        break;
      case 0x76:
        if (pbVar8[2] == 0x5f) {
          uVar13 = *(undefined4 *)(param_1 + 0x30);
          *(byte **)(param_1 + 0xc) = pbVar8 + 3;
          *(undefined4 *)(param_1 + 0x30) = 1;
          iVar3 = FUN_0c68b18c(param_1);
          *(undefined4 *)(param_1 + 0x30) = uVar13;
          if (iVar3 == 0) {
            return (byte *)0x0;
          }
        }
        else {
          iVar19 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar19) {
            return (byte *)0x0;
          }
          iVar17 = *(int *)(param_1 + 0x10);
          iVar3 = iVar17 + iVar19 * 0x14;
          *(undefined4 *)(iVar3 + 4) = 0;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(int *)(param_1 + 0x14) = iVar19 + 1;
          *(undefined1 *)(iVar17 + iVar19 * 0x14) = 0x43;
          uVar13 = FUN_0c689abc(param_1);
          *(undefined4 *)(iVar3 + 0xc) = uVar13;
        }
        if (**(char **)(param_1 + 0xc) != '_') {
          return (byte *)0x0;
        }
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar13 = FUN_0c68a32c(param_1);
        pbVar8 = (byte *)FUN_0c689980(param_1,0x2d,iVar3,uVar13);
        pbStack_30 = pbVar8;
        goto code_r0x0c68a418;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc68aabc);
      (*pcVar1)();
    case 0x46:
      pbVar8 = (byte *)FUN_0c68ab9c(param_1);
      pbStack_30 = pbVar8;
      break;
    case 0x47:
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar13 = FUN_0c68a32c(param_1);
      pbVar8 = (byte *)FUN_0c689980(param_1,0x26,uVar13,0);
      pbStack_30 = pbVar8;
      break;
    case 0x4d:
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      iVar3 = FUN_0c68a32c(param_1);
      if (iVar3 == 0) {
        return (byte *)0x0;
      }
      iVar19 = FUN_0c68a32c(param_1);
      if (iVar19 == 0) {
        return (byte *)0x0;
      }
      pbVar8 = (byte *)FUN_0c689980(param_1,0x2b,iVar3,iVar19);
      pbStack_30 = pbVar8;
      break;
    case 0x4f:
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar13 = FUN_0c68a32c(param_1);
      pbVar8 = (byte *)FUN_0c689980(param_1,0x24,uVar13,0);
      pbStack_30 = pbVar8;
      break;
    case 0x50:
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar13 = FUN_0c68a32c(param_1);
      pbVar8 = (byte *)FUN_0c689980(param_1,0x22,uVar13,0);
      pbStack_30 = pbVar8;
      break;
    case 0x52:
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar13 = FUN_0c68a32c(param_1);
      pbVar8 = (byte *)FUN_0c689980(param_1,0x23,uVar13,0);
      pbStack_30 = pbVar8;
      break;
    case 0x54:
      pbVar8 = (byte *)FUN_0c689fac(param_1);
      pbVar6 = *(byte **)(param_1 + 0xc);
      pbStack_30 = pbVar8;
      if (*pbVar6 == 0x49) {
        if (*(int *)(param_1 + 0x34) == 0) {
          if (pbVar8 == (byte *)0x0) {
            return (byte *)0x0;
          }
          iVar3 = *(int *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x24) <= iVar3) {
            return (byte *)0x0;
          }
          *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = pbVar8;
          *(int *)(param_1 + 0x20) = iVar3 + 1;
          uVar13 = 0;
          if (*pbVar6 - 0x49 < 2) {
            *(byte **)(param_1 + 0xc) = pbVar6 + 1;
            uVar13 = FUN_0c68c1ec(param_1);
          }
        }
        else {
          uVar21 = *(undefined4 *)(param_1 + 0x14);
          *(byte **)(param_1 + 0xc) = pbVar6 + 1;
          uVar20 = *(undefined4 *)(param_1 + 0x20);
          uVar18 = *(undefined4 *)(param_1 + 0x2c);
          uVar13 = FUN_0c68c1ec(param_1);
          if (**(char **)(param_1 + 0xc) != 'I') {
            *(byte **)(param_1 + 0xc) = pbVar6;
            *(undefined4 *)(param_1 + 0x14) = uVar21;
            *(undefined4 *)(param_1 + 0x20) = uVar20;
            *(undefined4 *)(param_1 + 0x2c) = uVar18;
            break;
          }
          if (pbVar8 == (byte *)0x0) {
            return (byte *)0x0;
          }
          iVar3 = *(int *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x24) <= iVar3) {
            return (byte *)0x0;
          }
          *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = pbVar8;
          *(int *)(param_1 + 0x20) = iVar3 + 1;
        }
        pbVar8 = (byte *)FUN_0c689980(param_1,4,pbVar8,uVar13);
        pbStack_30 = pbVar8;
      }
      break;
    case 0x55:
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      pbVar8 = (byte *)FUN_0c68a07c(param_1);
      pbStack_30 = pbVar8;
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar13 = FUN_0c68c1ec(param_1);
        pbVar8 = (byte *)FUN_0c689980(param_1,4,pbVar8,uVar13);
      }
      uVar13 = FUN_0c68a32c(param_1);
      pbVar8 = (byte *)FUN_0c689980(param_1,0x21,uVar13,pbVar8);
      pbStack_30 = pbVar8;
    }
code_r0x0c68a418:
    if (pbVar8 != (byte *)0x0) {
code_r0x0c68a41e:
      iVar3 = *(int *)(param_1 + 0x20);
      if (iVar3 < *(int *)(param_1 + 0x24)) {
        *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = pbVar8;
        *(int *)(param_1 + 0x20) = iVar3 + 1;
        return pbStack_30;
      }
    }
LAB_0c68a698:
    return (byte *)0x0;
  }
  uVar5 = uVar11 - 0x61 & 0xff;
  if (uVar5 < 0x1a) {
    if ((1 << uVar5 & 0x3ec7bffU) != 0) {
      iVar3 = (uVar11 - 0x61) * 0x14;
      iVar19 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar19) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc68aac0);
        (*pcVar1)();
      }
      iVar17 = *(int *)(param_1 + 0x10);
      pbVar6 = (byte *)(iVar17 + iVar19 * 0x14);
      pbVar6[4] = 0;
      pbVar6[5] = 0;
      pbVar6[6] = 0;
      pbVar6[7] = 0;
      pbVar6[8] = 0;
      pbVar6[9] = 0;
      pbVar6[10] = 0;
      pbVar6[0xb] = 0;
      *(int *)(param_1 + 0x14) = iVar19 + 1;
      *(undefined1 *)(iVar17 + iVar19 * 0x14) = 0x27;
      iVar19 = *(int *)(param_1 + 0x2c);
      *(int *)(pbVar6 + 0xc) = iVar3 + 0x2cd53d74;
      iVar3 = *(int *)(iVar3 + 0x2cd53d78);
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      *(int *)(param_1 + 0x2c) = iVar19 + iVar3;
      return pbVar6;
    }
    if (uVar5 == 0x14) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar13 = FUN_0c68a07c(param_1);
      pbVar8 = (byte *)FUN_0c689980(param_1,0x28,uVar13,0);
      pbStack_30 = pbVar8;
      goto code_r0x0c68a418;
    }
  }
code_r0x0c68b844:
  puVar9 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar9) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_0c68b6f8(param_1,&stack0xffffffe4,1);
    if (piVar4 == (int *)0x0) {
      return (byte *)0x0;
    }
    pbVar8 = (byte *)FUN_0c689b8c(param_1,0);
    iVar3 = install_cb(param_1,1);
    *piVar4 = iVar3;
    if (iVar3 == 0) {
      return (byte *)0x0;
    }
    if (pbVar8 != (byte *)0x0) {
      *(byte **)(pbVar8 + 0xc) = unaff_r4;
      unaff_r4 = pbVar8;
    }
    if (**(char **)(param_1 + 0xc) != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    break;
  default:
    unaff_r4 = (byte *)0x0;
    iVar19 = 0;
code_r0x0c68b86c:
    unaff_r4 = (byte *)FUN_0c68adf0(param_1,iVar19,unaff_r4);
    pbVar8 = *(byte **)(param_1 + 0xc);
    if (*pbVar8 != 0x49) break;
    if (unaff_r4 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar3 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar3) {
      return (byte *)0x0;
    }
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = unaff_r4;
    *(int *)(param_1 + 0x20) = iVar3 + 1;
    if (*pbVar8 - 0x49 < 2) goto LAB_0c68b8dc;
    uVar13 = 0;
    goto LAB_0c68b9bc;
  case 0x53:
    if (puVar9[1] == 't') {
      iVar3 = *(int *)(param_1 + 0x14);
      *(undefined1 **)(param_1 + 0xc) = puVar9 + 2;
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        iVar17 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar3 + 1;
        iVar19 = iVar17 + iVar3 * 0x14;
        *(undefined4 *)(iVar19 + 4) = 0;
        *(undefined4 *)(iVar19 + 8) = 0;
        *(undefined1 *)(iVar17 + iVar3 * 0x14) = 0;
        *(undefined4 *)(iVar19 + 0xc) = 0x2cc1ea84;
        *(undefined4 *)(iVar19 + 0x10) = 3;
      }
      else {
        iVar19 = 0;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (puVar9[2] != 'S') {
        unaff_r4 = (byte *)0x0;
        goto code_r0x0c68b86c;
      }
    }
    else {
      iVar19 = 0;
    }
    unaff_r4 = (byte *)FUN_0c68a124(param_1,0);
    if (unaff_r4 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*unaff_r4 - 0x53 < 2) goto code_r0x0c68b86c;
    if (iVar19 != 0) {
      return (byte *)0x0;
    }
    pbVar8 = *(byte **)(param_1 + 0xc);
    if (*pbVar8 != 0x49) {
      return unaff_r4;
    }
LAB_0c68b8dc:
    *(byte **)(param_1 + 0xc) = pbVar8 + 1;
    uVar13 = FUN_0c68c1ec(param_1);
LAB_0c68b9bc:
    unaff_r4 = (byte *)FUN_0c689980(param_1,4,unaff_r4,uVar13);
    break;
  case 0x55:
    unaff_r4 = (byte *)FUN_0c68adf0(param_1,0);
    break;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    if ((puVar9[1] == 'G') || (puVar9[1] == 'T')) {
      pcVar7 = (char *)FUN_0c68bc00();
    }
    else {
      pcVar7 = (char *)trans_view_type_first();
    }
    if (pcVar7 == (char *)0x0) {
      return (byte *)0x0;
    }
    pcVar12 = *(char **)(param_1 + 0xc);
    if (*pcVar12 != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar12 + 1;
    if (pcVar12[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar12 + 2;
      iVar3 = FUN_0c689bc0(param_1);
      if (iVar3 == 0) {
        return (byte *)0x0;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar3) goto code_r0x0c68bab2;
      iVar19 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar3 + 1;
      pcVar12 = (char *)(iVar19 + iVar3 * 0x14);
      pcVar12[4] = '\0';
      pcVar12[5] = '\0';
      pcVar12[6] = '\0';
      pcVar12[7] = '\0';
      pcVar12[8] = '\0';
      pcVar12[9] = '\0';
      pcVar12[10] = '\0';
      pcVar12[0xb] = '\0';
      *(undefined1 *)(iVar19 + iVar3 * 0x14) = 0;
      pcVar12[0xc] = 't';
      pcVar12[0xd] = -0x16;
      pcVar12[0xe] = -0x3f;
      pcVar12[0xf] = ',';
      pcVar12[0x10] = '\x0e';
      pcVar12[0x11] = '\0';
      pcVar12[0x12] = '\0';
      pcVar12[0x13] = '\0';
    }
    else if (pcVar12[1] == 'd') {
      pcVar10 = pcVar12 + 2;
      *(char **)(param_1 + 0xc) = pcVar10;
      if (pcVar12[2] == '_') {
        iVar3 = 0;
      }
      else {
        if (pcVar12[2] == 'n') {
          return (byte *)0x0;
        }
        iVar3 = FUN_0c689abc(param_1);
        iVar3 = iVar3 + 1;
        if (iVar3 < 0) {
          return (byte *)0x0;
        }
        pcVar10 = *(char **)(param_1 + 0xc);
        if (*pcVar10 != '_') {
          return (byte *)0x0;
        }
      }
      *(char **)(param_1 + 0xc) = pcVar10 + 1;
      pcVar10 = (char *)FUN_0c68b844(param_1,0);
      if (((pcVar10 != (char *)0x0) && (*pcVar10 != 'G')) &&
         ((*pcVar10 != 'I' &&
          (pcStack_24 = pcVar10, iVar19 = FUN_0c689bc0(param_1), pcVar10 = pcStack_24, iVar19 == 0))
         )) {
        return (byte *)0x0;
      }
      iVar19 = *(int *)(param_1 + 0x14);
      if (iVar19 < *(int *)(param_1 + 0x18)) {
        iVar17 = *(int *)(param_1 + 0x10);
        pcVar12 = (char *)(iVar17 + iVar19 * 0x14);
        pcVar12[4] = '\0';
        pcVar12[5] = '\0';
        pcVar12[6] = '\0';
        pcVar12[7] = '\0';
        pcVar12[8] = '\0';
        pcVar12[9] = '\0';
        pcVar12[10] = '\0';
        pcVar12[0xb] = '\0';
        *(int *)(param_1 + 0x14) = iVar19 + 1;
        *(undefined1 *)(iVar17 + iVar19 * 0x14) = 0x48;
        *(char **)(pcVar12 + 0xc) = pcVar10;
        *(int *)(pcVar12 + 0x10) = iVar3;
      }
      else {
code_r0x0c68bab2:
        pcVar12 = (char *)0x0;
      }
    }
    else {
      uVar22 = FUN_0c68b844(param_1,0);
      pcVar12 = (char *)uVar22;
      if (pcVar12 == (char *)0x0) goto code_r0x0c68bab2;
      cVar2 = *pcVar12;
      if (((cVar2 != 'I') && (cVar2 != 'G')) &&
         (pcStack_24 = pcVar12,
         iVar3 = FUN_0c689bc0(param_1,(int)((ulonglong)uVar22 >> 0x20),cVar2,pcVar12),
         pcVar12 = pcStack_24, iVar3 == 0)) {
        return (byte *)0x0;
      }
    }
    if ((*pcVar7 == '\x03') && (pcVar10 = *(char **)(pcVar7 + 0x10), *pcVar10 == ')')) {
      pcVar10[0xc] = '\0';
      pcVar10[0xd] = '\0';
      pcVar10[0xe] = '\0';
      pcVar10[0xf] = '\0';
    }
    unaff_r4 = (byte *)FUN_0c689980(param_1,2,pcVar7,pcVar12);
  }
  if ((unaff_r4 != (byte *)0x0) &&
     (iVar3 = *(int *)(param_1 + 0x20), iVar3 < *(int *)(param_1 + 0x24))) {
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) = unaff_r4;
    *(int *)(param_1 + 0x20) = iVar3 + 1;
    return unaff_r4;
  }
  return (byte *)0x0;
}


