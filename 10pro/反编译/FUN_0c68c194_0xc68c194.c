// FUN_0c68c194 @ 0xc68c194  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c68b9ce) */
/* WARNING: Removing unreachable block (ram,0x0c68b8ae) */
/* WARNING: Removing unreachable block (ram,0x0c68b99a) */
/* WARNING: Removing unreachable block (ram,0x0c68baa2) */
/* WARNING: Removing unreachable block (ram,0x0c689a20) */
/* WARNING: Removing unreachable block (ram,0x0c6899c4) */
/* WARNING: Removing unreachable block (ram,0x0c6899f6) */
/* WARNING: Removing unreachable block (ram,0x0c6899a2) */
/* WARNING: Removing unreachable block (ram,0x0c6899a6) */
/* WARNING: Removing unreachable block (ram,0x0c6899b6) */
/* WARNING: Removing unreachable block (ram,0x0c6899bc) */
/* WARNING: Removing unreachable block (ram,0x0c6899c2) */
/* WARNING: Removing unreachable block (ram,0x0c689a02) */
/* WARNING: Removing unreachable block (ram,0x0c689a06) */
/* WARNING: Removing unreachable block (ram,0x0c689a0a) */
/* WARNING: Removing unreachable block (ram,0x0c689a1a) */
/* WARNING: Removing unreachable block (ram,0x0c689a1e) */
/* WARNING: Removing unreachable block (ram,0x0c689a58) */
/* WARNING: Removing unreachable block (ram,0x0c689a60) */
/* WARNING: Removing unreachable block (ram,0x0c689a64) */
/* WARNING: Removing unreachable block (ram,0x0c6899c8) */
/* WARNING: Removing unreachable block (ram,0x0c6899ca) */
/* WARNING: Removing unreachable block (ram,0x0c689a28) */

byte * FUN_0c68c194(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *unaff_r4;
  byte bVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  byte *pbStack_30;
  undefined1 auStack_2c [8];
  char *pcStack_24;
  byte *pbStack_1c;
  undefined4 uStack_18;
  
  pbVar13 = *(byte **)(param_1 + 0xc);
  uVar8 = (uint)*pbVar13;
  if (uVar8 == 0x4c) {
    pcVar7 = *(char **)(param_1 + 0xc);
    if (*pcVar7 != 'L') {
      return (byte *)0x0;
    }
    pcVar11 = pcVar7 + 1;
    *(char **)(param_1 + 0xc) = pcVar11;
    uStack_18 = param_4;
    if (pcVar7[1] == '_') {
      pcVar11 = pcVar7 + 2;
      *(char **)(param_1 + 0xc) = pcVar11;
      cVar9 = pcVar7[2];
      if (cVar9 != 'Z') {
        pbVar13 = (byte *)0x0;
        goto LAB_0c68c10e;
      }
    }
    else if (pcVar7[1] != 'Z') {
      pbVar13 = (byte *)FUN_0c68a32c();
      if (pbVar13 == (byte *)0x0) {
        return (byte *)0x0;
      }
      pcVar7 = *(char **)(param_1 + 0xc);
      if (*pbVar13 == 0x27) {
        puVar12 = *(undefined4 **)(pbVar13 + 0xc);
        if (*(char *)(puVar12 + 4) != '\0') {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - puVar12[1];
        }
        iVar4 = func_0x0c4c9518(*puVar12,0x2cc1ea88);
        cVar9 = *pcVar7;
        if (iVar4 != 0) goto LAB_0c68c0c4;
        if (cVar9 == 'E') {
          *(char **)(param_1 + 0xc) = pcVar7 + 1;
          return pbVar13;
        }
        if (cVar9 == 'n') goto LAB_0c68c11a;
        uVar20 = 0x3d;
        pcVar11 = pcVar7;
LAB_0c68c0da:
        do {
          pcVar7 = pcVar7 + 1;
          if (cVar9 == '\0') {
            return (byte *)0x0;
          }
          *(char **)(param_1 + 0xc) = pcVar7;
          cVar9 = *pcVar7;
        } while (cVar9 != 'E');
        iVar4 = (int)pcVar7 - (int)pcVar11;
        pcVar7 = pcVar11;
      }
      else {
        cVar9 = *pcVar7;
LAB_0c68c0c4:
        if (cVar9 == 'n') {
LAB_0c68c11a:
          uVar20 = 0x3e;
          *(char **)(param_1 + 0xc) = pcVar7 + 1;
          cVar9 = pcVar7[1];
          pcVar7 = pcVar7 + 1;
        }
        else {
          uVar20 = 0x3d;
        }
        pcVar11 = pcVar7;
        if (cVar9 != 'E') goto LAB_0c68c0da;
        iVar4 = 0;
      }
      uVar3 = FUN_0c689a78(param_1,pcVar7,iVar4);
      pbVar13 = (byte *)FUN_0c689980(param_1,uVar20,pbVar13,uVar3);
      pcVar11 = *(char **)(param_1 + 0xc);
      cVar9 = *pcVar11;
      goto LAB_0c68c10e;
    }
    *(char **)(param_1 + 0xc) = pcVar11 + 1;
    if ((pcVar11[1] == 'G') || (pcVar11[1] == 'T')) {
      pbVar13 = (byte *)FUN_0c68bc00(param_1);
      pcVar11 = *(char **)(param_1 + 0xc);
      cVar9 = *pcVar11;
    }
    else {
      pbVar13 = (byte *)trans_view_type_first();
      pcVar11 = *(char **)(param_1 + 0xc);
      cVar9 = *pcVar11;
    }
LAB_0c68c10e:
    if (cVar9 != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar11 + 1;
    return pbVar13;
  }
  if (uVar8 < 0x4d) {
    if (uVar8 - 0x49 < 2) {
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      uVar20 = *(undefined4 *)(param_1 + 0x28);
      if (**(char **)(param_1 + 0xc) == 'E') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        iVar4 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar4) {
          return (byte *)0x0;
        }
        iVar15 = *(int *)(param_1 + 0x10);
        pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
        pbVar13[4] = 0;
        pbVar13[5] = 0;
        pbVar13[6] = 0;
        pbVar13[7] = 0;
        pbVar13[8] = 0;
        pbVar13[9] = 0;
        pbVar13[10] = 0;
        pbVar13[0xb] = 0;
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x2f;
        pbVar13[0xc] = 0;
        pbVar13[0xd] = 0;
        pbVar13[0xe] = 0;
        pbVar13[0xf] = 0;
        pbVar13[0x10] = 0;
        pbVar13[0x11] = 0;
        pbVar13[0x12] = 0;
        pbVar13[0x13] = 0;
        return pbVar13;
      }
      piVar18 = (int *)&stack0xffffffec;
      while( true ) {
        iVar4 = FUN_0c68c194(param_1);
        if (iVar4 == 0) {
          return (byte *)0x0;
        }
        iVar4 = FUN_0c689980(param_1,0x2f,iVar4,0);
        *piVar18 = iVar4;
        piVar18 = (int *)(iVar4 + 0x10);
        if (iVar4 == 0) break;
        if (**(char **)(param_1 + 0xc) == 'E') {
          *(undefined4 *)(param_1 + 0x28) = uVar20;
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          return (byte *)0x0;
        }
      }
      return (byte *)0x0;
    }
  }
  else if (uVar8 == 0x58) {
    uVar20 = *(undefined4 *)(param_1 + 0x30);
    *(byte **)(param_1 + 0xc) = pbVar13 + 1;
    *(undefined4 *)(param_1 + 0x30) = 1;
    pbVar13 = (byte *)FUN_0c68b18c();
    *(undefined4 *)(param_1 + 0x30) = uVar20;
    if (**(char **)(param_1 + 0xc) == 'E') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      return pbVar13;
    }
    return (byte *)0x0;
  }
  pbVar13 = *(byte **)(param_1 + 0xc);
  pbStack_1c = unaff_r4;
  iVar4 = FUN_0c689ddc(pbVar13,param_2,pbVar13,param_4);
  if (iVar4 != 0) {
    piVar18 = (int *)FUN_0c68b6f8(param_1,&pbStack_30,0);
    if (piVar18 == (int *)0x0) {
      return (byte *)0x0;
    }
    if (**(char **)(param_1 + 0xc) == 'F') {
      pbVar13 = (byte *)FUN_0c68ab9c(param_1);
    }
    else {
      pbVar13 = (byte *)FUN_0c68a32c();
    }
    *piVar18 = (int)pbVar13;
    if (pbVar13 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*pbVar13 - 0x1f < 2) {
      iVar4 = *(int *)(pbVar13 + 0xc);
      *(byte **)(pbVar13 + 0xc) = pbStack_30;
      pbStack_30 = (byte *)*piVar18;
      *piVar18 = iVar4;
    }
    if (pbStack_30 == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar4 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar4) {
      return (byte *)0x0;
    }
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = pbStack_30;
    *(int *)(param_1 + 0x20) = iVar4 + 1;
    return pbStack_30;
  }
  uVar8 = (uint)*pbVar13;
  if (uVar8 < 0x56) {
    if (uVar8 < 0x41) goto code_r0x0c68b844;
    switch(uVar8) {
    case 0x41:
      pbVar10 = pbVar13 + 1;
      *(byte **)(param_1 + 0xc) = pbVar10;
      if (pbVar13[1] == 0x5f) {
        iVar4 = 0;
      }
      else {
        pbVar17 = pbVar10;
        if (pbVar13[1] - 0x30 < 10) {
          do {
            pbVar16 = pbVar17;
            pbVar17 = pbVar16 + 1;
            *(byte **)(param_1 + 0xc) = pbVar17;
          } while (*pbVar17 - 0x30 < 10);
          iVar4 = FUN_0c689a78(param_1,pbVar10,(int)pbVar16 - (int)pbVar13);
          if (iVar4 == 0) {
            return (byte *)0x0;
          }
          bVar14 = pbVar16[1];
          pbVar10 = pbVar17;
        }
        else {
          uVar20 = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(param_1 + 0x30) = 1;
          iVar4 = FUN_0c68b18c(param_1);
          *(undefined4 *)(param_1 + 0x30) = uVar20;
          if (iVar4 == 0) {
            return (byte *)0x0;
          }
          pbVar10 = *(byte **)(param_1 + 0xc);
          bVar14 = *pbVar10;
        }
        if (bVar14 != 0x5f) {
          return (byte *)0x0;
        }
      }
      *(byte **)(param_1 + 0xc) = pbVar10 + 1;
      uVar20 = FUN_0c68a32c(param_1);
      pbVar13 = (byte *)FUN_0c689980(param_1,0x2a,iVar4,uVar20);
      pbStack_30 = pbVar13;
      break;
    default:
      goto code_r0x0c68b844;
    case 0x43:
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      uVar20 = FUN_0c68a32c(param_1);
      pbVar13 = (byte *)FUN_0c689980(param_1,0x25,uVar20,0);
      pbStack_30 = pbVar13;
      break;
    case 0x44:
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      if (pbVar13[1] == 0) {
        return (byte *)0x0;
      }
      *(byte **)(param_1 + 0xc) = pbVar13 + 2;
      switch(pbVar13[1]) {
      case 0x46:
        iVar4 = FUN_0c689abc(param_1);
        pbVar13 = *(byte **)(param_1 + 0xc);
        bVar14 = *pbVar13;
        if (bVar14 == 0x62) {
          if (iVar4 != 0x10) {
            return (byte *)0x0;
          }
          iVar4 = *(int *)(param_1 + 0x14);
          *(byte **)(param_1 + 0xc) = pbVar13 + 1;
          if (*(int *)(param_1 + 0x18) <= iVar4) break;
          iVar15 = *(int *)(param_1 + 0x10);
          pbStack_30 = (byte *)(iVar15 + iVar4 * 0x14);
          pbStack_30[4] = 0;
          pbStack_30[5] = 0;
          pbStack_30[6] = 0;
          pbStack_30[7] = 0;
          pbStack_30[8] = 0;
          pbStack_30[9] = 0;
          pbStack_30[10] = 0;
          pbStack_30[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbStack_30[0xc] = 0x30;
          pbStack_30[0xd] = 0x40;
          pbStack_30[0xe] = 0xd5;
          pbStack_30[0xf] = 0x2c;
          iVar4 = iVar4 + 0xf;
        }
        else {
          if (bVar14 != 0x78) {
            if (bVar14 != 0x5f) {
              return (byte *)0x0;
            }
            bVar14 = 0;
          }
          iVar15 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar15) {
            *(byte **)(param_1 + 0xc) = pbVar13 + 1;
            FUN_0c12a83c(auStack_2c,0x2cbbd668);
            break;
          }
          iVar19 = *(int *)(param_1 + 0x10);
          pbVar10 = (byte *)(iVar19 + iVar15 * 0x14);
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar15 + 1;
          *(undefined1 *)(iVar19 + iVar15 * 0x14) = 0x5c;
          *(short *)(pbVar10 + 0x10) = (short)iVar4;
          pbVar10[0xc] = 0x1c;
          pbVar10[0xd] = 0x40;
          pbVar10[0xe] = 0xd5;
          pbVar10[0xf] = 0x2c;
          pbVar10[0x12] = bVar14;
          *(byte **)(param_1 + 0xc) = pbVar13 + 1;
          pbStack_30 = pbVar10;
          FUN_0c12a83c(auStack_2c,0x2cbbd668);
          iVar15 = func_0x0c4c85b0(auStack_2c);
          iVar4 = *(int *)(*(int *)(pbVar10 + 0xc) + 4) + *(int *)(param_1 + 0x2c);
          if (bVar14 != 0) {
            iVar4 = iVar4 + 1;
          }
          iVar4 = iVar4 + iVar15;
        }
        *(int *)(param_1 + 0x2c) = iVar4;
        return pbStack_30;
      default:
        goto LAB_0c68a698;
      case 0x54:
      case 0x74:
        uVar3 = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x30) = 1;
        uVar20 = FUN_0c68b18c(param_1);
        *(undefined4 *)(param_1 + 0x30) = uVar3;
        pbVar13 = (byte *)FUN_0c689980(param_1,0x44,uVar20,0);
        if (pbVar13 == (byte *)0x0) {
          return (byte *)0x0;
        }
        pcVar7 = *(char **)(param_1 + 0xc);
        if (*pcVar7 == '\0') {
          return (byte *)0x0;
        }
        *(char **)(param_1 + 0xc) = pcVar7 + 1;
        pbStack_30 = pbVar13;
        if (*pcVar7 != 'E') {
          return (byte *)0x0;
        }
        goto LAB_0c68a41e;
      case 0x61:
        iVar4 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar4) {
          return (byte *)0x0;
        }
        iVar15 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
        pbVar13[4] = 0;
        pbVar13[5] = 0;
        pbVar13[6] = 0;
        pbVar13[7] = 0;
        pbVar13[8] = 0;
        pbVar13[9] = 0;
        pbVar13[10] = 0;
        pbVar13[0xb] = 0;
        *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0;
        pbVar13[0xc] = 0xb0;
        pbVar13[0xd] = 0x7f;
        pbVar13[0xe] = 0xb5;
        pbVar13[0xf] = 0x2c;
        pbVar13[0x10] = 4;
        pbVar13[0x11] = 0;
        pbVar13[0x12] = 0;
        pbVar13[0x13] = 0;
        return pbVar13;
      case 99:
        iVar4 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar4) {
          return (byte *)0x0;
        }
        iVar15 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
        pbVar13[4] = 0;
        pbVar13[5] = 0;
        pbVar13[6] = 0;
        pbVar13[7] = 0;
        pbVar13[8] = 0;
        pbVar13[9] = 0;
        pbVar13[10] = 0;
        pbVar13[0xb] = 0;
        *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0;
        pbVar13[0xc] = 100;
        pbVar13[0xd] = 0xea;
        pbVar13[0xe] = 0xc1;
        pbVar13[0xf] = 0x2c;
        pbVar13[0x10] = 0xe;
        pbVar13[0x11] = 0;
        pbVar13[0x12] = 0;
        pbVar13[0x13] = 0;
        return pbVar13;
      case 100:
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < *(int *)(param_1 + 0x18)) {
          iVar15 = *(int *)(param_1 + 0x10);
          pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbVar13[0xc] = 0x90;
          pbVar13[0xd] = 0x3f;
          pbVar13[0xe] = 0xd5;
          pbVar13[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar4 + 9;
          return pbVar13;
        }
        break;
      case 0x65:
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < *(int *)(param_1 + 0x18)) {
          iVar15 = *(int *)(param_1 + 0x10);
          pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbVar13[0xc] = 0xa4;
          pbVar13[0xd] = 0x3f;
          pbVar13[0xe] = 0xd5;
          pbVar13[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar4 + 10;
          return pbVar13;
        }
        break;
      case 0x66:
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < *(int *)(param_1 + 0x18)) {
          iVar15 = *(int *)(param_1 + 0x10);
          pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbVar13[0xc] = 0x7c;
          pbVar13[0xd] = 0x3f;
          pbVar13[0xe] = 0xd5;
          pbVar13[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar4 + 9;
          return pbVar13;
        }
        break;
      case 0x68:
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < *(int *)(param_1 + 0x18)) {
          iVar15 = *(int *)(param_1 + 0x10);
          pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbVar13[0xc] = 0xb8;
          pbVar13[0xd] = 0x3f;
          pbVar13[0xe] = 0xd5;
          pbVar13[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar4 + 4;
          return pbVar13;
        }
        break;
      case 0x69:
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < *(int *)(param_1 + 0x18)) {
          iVar15 = *(int *)(param_1 + 0x10);
          pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbVar13[0xc] = 0xf4;
          pbVar13[0xd] = 0x3f;
          pbVar13[0xe] = 0xd5;
          pbVar13[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar4 + 8;
          return pbVar13;
        }
        break;
      case 0x6e:
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < *(int *)(param_1 + 0x18)) {
          iVar15 = *(int *)(param_1 + 0x10);
          pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbVar13[0xc] = 8;
          pbVar13[0xd] = 0x40;
          pbVar13[0xe] = 0xd5;
          pbVar13[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar4 + 0x11;
          return pbVar13;
        }
        break;
      case 0x70:
        uVar20 = FUN_0c68a32c(param_1);
        pbVar13 = (byte *)FUN_0c689980(param_1,0x4c,uVar20,0);
        pbStack_30 = pbVar13;
        goto LAB_0c68a418;
      case 0x73:
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < *(int *)(param_1 + 0x18)) {
          iVar15 = *(int *)(param_1 + 0x10);
          pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbVar13[0xc] = 0xe0;
          pbVar13[0xd] = 0x3f;
          pbVar13[0xe] = 0xd5;
          pbVar13[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar4 + 8;
          return pbVar13;
        }
        break;
      case 0x75:
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < *(int *)(param_1 + 0x18)) {
          iVar15 = *(int *)(param_1 + 0x10);
          pbVar13 = (byte *)(iVar15 + iVar4 * 0x14);
          pbVar13[4] = 0;
          pbVar13[5] = 0;
          pbVar13[6] = 0;
          pbVar13[7] = 0;
          pbVar13[8] = 0;
          pbVar13[9] = 0;
          pbVar13[10] = 0;
          pbVar13[0xb] = 0;
          *(int *)(param_1 + 0x14) = iVar4 + 1;
          *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0x27;
          iVar4 = *(int *)(param_1 + 0x2c);
          pbVar13[0xc] = 0xcc;
          pbVar13[0xd] = 0x3f;
          pbVar13[0xe] = 0xd5;
          pbVar13[0xf] = 0x2c;
          *(int *)(param_1 + 0x2c) = iVar4 + 7;
          return pbVar13;
        }
        break;
      case 0x76:
        if (pbVar13[2] == 0x5f) {
          uVar20 = *(undefined4 *)(param_1 + 0x30);
          *(byte **)(param_1 + 0xc) = pbVar13 + 3;
          *(undefined4 *)(param_1 + 0x30) = 1;
          iVar4 = FUN_0c68b18c(param_1);
          *(undefined4 *)(param_1 + 0x30) = uVar20;
          if (iVar4 == 0) {
            return (byte *)0x0;
          }
        }
        else {
          iVar15 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar15) {
            return (byte *)0x0;
          }
          iVar19 = *(int *)(param_1 + 0x10);
          iVar4 = iVar19 + iVar15 * 0x14;
          *(undefined4 *)(iVar4 + 4) = 0;
          *(undefined4 *)(iVar4 + 8) = 0;
          *(int *)(param_1 + 0x14) = iVar15 + 1;
          *(undefined1 *)(iVar19 + iVar15 * 0x14) = 0x43;
          uVar20 = FUN_0c689abc(param_1);
          *(undefined4 *)(iVar4 + 0xc) = uVar20;
        }
        if (**(char **)(param_1 + 0xc) != '_') {
          return (byte *)0x0;
        }
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar20 = FUN_0c68a32c(param_1);
        pbVar13 = (byte *)FUN_0c689980(param_1,0x2d,iVar4,uVar20);
        pbStack_30 = pbVar13;
        goto LAB_0c68a418;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc68aabc);
      (*pcVar1)();
    case 0x46:
      pbVar13 = (byte *)FUN_0c68ab9c(param_1);
      pbStack_30 = pbVar13;
      break;
    case 0x47:
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      uVar20 = FUN_0c68a32c(param_1);
      pbVar13 = (byte *)FUN_0c689980(param_1,0x26,uVar20,0);
      pbStack_30 = pbVar13;
      break;
    case 0x4d:
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      iVar4 = FUN_0c68a32c(param_1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      iVar15 = FUN_0c68a32c(param_1);
      if (iVar15 == 0) {
        return (byte *)0x0;
      }
      pbVar13 = (byte *)FUN_0c689980(param_1,0x2b,iVar4,iVar15);
      pbStack_30 = pbVar13;
      break;
    case 0x4f:
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      uVar20 = FUN_0c68a32c(param_1);
      pbVar13 = (byte *)FUN_0c689980(param_1,0x24,uVar20,0);
      pbStack_30 = pbVar13;
      break;
    case 0x50:
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      uVar20 = FUN_0c68a32c(param_1);
      pbVar13 = (byte *)FUN_0c689980(param_1,0x22,uVar20,0);
      pbStack_30 = pbVar13;
      break;
    case 0x52:
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      uVar20 = FUN_0c68a32c(param_1);
      pbVar13 = (byte *)FUN_0c689980(param_1,0x23,uVar20,0);
      pbStack_30 = pbVar13;
      break;
    case 0x54:
      pbVar13 = (byte *)FUN_0c689fac(param_1);
      pbVar10 = *(byte **)(param_1 + 0xc);
      pbStack_30 = pbVar13;
      if (*pbVar10 == 0x49) {
        if (*(int *)(param_1 + 0x34) == 0) {
          if (pbVar13 == (byte *)0x0) {
            return (byte *)0x0;
          }
          iVar4 = *(int *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x24) <= iVar4) {
            return (byte *)0x0;
          }
          *(byte **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = pbVar13;
          *(int *)(param_1 + 0x20) = iVar4 + 1;
          uVar20 = 0;
          if (*pbVar10 - 0x49 < 2) {
            *(byte **)(param_1 + 0xc) = pbVar10 + 1;
            uVar20 = FUN_0c68c1ec(param_1);
          }
        }
        else {
          uVar22 = *(undefined4 *)(param_1 + 0x14);
          *(byte **)(param_1 + 0xc) = pbVar10 + 1;
          uVar21 = *(undefined4 *)(param_1 + 0x20);
          uVar3 = *(undefined4 *)(param_1 + 0x2c);
          uVar20 = FUN_0c68c1ec(param_1);
          if (**(char **)(param_1 + 0xc) != 'I') {
            *(byte **)(param_1 + 0xc) = pbVar10;
            *(undefined4 *)(param_1 + 0x14) = uVar22;
            *(undefined4 *)(param_1 + 0x20) = uVar21;
            *(undefined4 *)(param_1 + 0x2c) = uVar3;
            break;
          }
          if (pbVar13 == (byte *)0x0) {
            return (byte *)0x0;
          }
          iVar4 = *(int *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x24) <= iVar4) {
            return (byte *)0x0;
          }
          *(byte **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = pbVar13;
          *(int *)(param_1 + 0x20) = iVar4 + 1;
        }
        pbVar13 = (byte *)FUN_0c689980(param_1,4,pbVar13,uVar20);
        pbStack_30 = pbVar13;
      }
      break;
    case 0x55:
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      pbVar13 = (byte *)FUN_0c68a07c(param_1);
      pbStack_30 = pbVar13;
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar20 = FUN_0c68c1ec(param_1);
        pbVar13 = (byte *)FUN_0c689980(param_1,4,pbVar13,uVar20);
      }
      uVar20 = FUN_0c68a32c(param_1);
      pbVar13 = (byte *)FUN_0c689980(param_1,0x21,uVar20,pbVar13);
      pbStack_30 = pbVar13;
    }
LAB_0c68a418:
    if (pbVar13 != (byte *)0x0) {
LAB_0c68a41e:
      iVar4 = *(int *)(param_1 + 0x20);
      if (iVar4 < *(int *)(param_1 + 0x24)) {
        *(byte **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = pbVar13;
        *(int *)(param_1 + 0x20) = iVar4 + 1;
        return pbStack_30;
      }
    }
LAB_0c68a698:
    return (byte *)0x0;
  }
  uVar2 = uVar8 - 0x61 & 0xff;
  if (uVar2 < 0x1a) {
    if ((1 << uVar2 & 0x3ec7bffU) != 0) {
      iVar4 = (uVar8 - 0x61) * 0x14;
      iVar15 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar15) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc68aac0);
        (*pcVar1)();
      }
      iVar19 = *(int *)(param_1 + 0x10);
      pbVar10 = (byte *)(iVar19 + iVar15 * 0x14);
      pbVar10[4] = 0;
      pbVar10[5] = 0;
      pbVar10[6] = 0;
      pbVar10[7] = 0;
      pbVar10[8] = 0;
      pbVar10[9] = 0;
      pbVar10[10] = 0;
      pbVar10[0xb] = 0;
      *(int *)(param_1 + 0x14) = iVar15 + 1;
      *(undefined1 *)(iVar19 + iVar15 * 0x14) = 0x27;
      iVar15 = *(int *)(param_1 + 0x2c);
      *(int *)(pbVar10 + 0xc) = iVar4 + 0x2cd53d74;
      iVar4 = *(int *)(iVar4 + 0x2cd53d78);
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      *(int *)(param_1 + 0x2c) = iVar15 + iVar4;
      return pbVar10;
    }
    if (uVar2 == 0x14) {
      *(byte **)(param_1 + 0xc) = pbVar13 + 1;
      uVar20 = FUN_0c68a07c(param_1);
      pbVar13 = (byte *)FUN_0c689980(param_1,0x28,uVar20,0);
      pbStack_30 = pbVar13;
      goto LAB_0c68a418;
    }
  }
code_r0x0c68b844:
  puVar5 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar5) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar5 + 1;
    piVar18 = (int *)FUN_0c68b6f8(param_1,&pbStack_1c,1);
    if (piVar18 == (int *)0x0) {
      return (byte *)0x0;
    }
    pbVar13 = (byte *)FUN_0c689b8c(param_1,0);
    iVar4 = install_cb(param_1,1);
    *piVar18 = iVar4;
    if (iVar4 == 0) {
      return (byte *)0x0;
    }
    if (pbVar13 != (byte *)0x0) {
      *(byte **)(pbVar13 + 0xc) = pbStack_1c;
      pbStack_1c = pbVar13;
    }
    if (**(char **)(param_1 + 0xc) != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    break;
  default:
    pbVar13 = (byte *)0x0;
    iVar15 = 0;
code_r0x0c68b86c:
    pbStack_1c = (byte *)FUN_0c68adf0(param_1,iVar15,pbVar13);
    pbVar10 = *(byte **)(param_1 + 0xc);
    if (*pbVar10 != 0x49) break;
    if (pbStack_1c == (byte *)0x0) {
      return (byte *)0x0;
    }
    iVar4 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar4) {
      return (byte *)0x0;
    }
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = pbStack_1c;
    *(int *)(param_1 + 0x20) = iVar4 + 1;
    pbVar13 = pbStack_1c;
    if (*pbVar10 - 0x49 < 2) goto LAB_0c68b8dc;
    uVar20 = 0;
    goto LAB_0c68b9bc;
  case 0x53:
    if (puVar5[1] == 't') {
      iVar4 = *(int *)(param_1 + 0x14);
      *(undefined1 **)(param_1 + 0xc) = puVar5 + 2;
      if (iVar4 < *(int *)(param_1 + 0x18)) {
        iVar19 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        iVar15 = iVar19 + iVar4 * 0x14;
        *(undefined4 *)(iVar15 + 4) = 0;
        *(undefined4 *)(iVar15 + 8) = 0;
        *(undefined1 *)(iVar19 + iVar4 * 0x14) = 0;
        *(undefined4 *)(iVar15 + 0xc) = 0x2cc1ea84;
        *(undefined4 *)(iVar15 + 0x10) = 3;
      }
      else {
        iVar15 = 0;
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (puVar5[2] != 'S') {
        pbVar13 = (byte *)0x0;
        goto code_r0x0c68b86c;
      }
    }
    else {
      iVar15 = 0;
    }
    pbVar13 = (byte *)FUN_0c68a124(param_1,0);
    if (pbVar13 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (*pbVar13 - 0x53 < 2) goto code_r0x0c68b86c;
    if (iVar15 != 0) {
      return (byte *)0x0;
    }
    pbVar10 = *(byte **)(param_1 + 0xc);
    if (*pbVar10 != 0x49) {
      return pbVar13;
    }
LAB_0c68b8dc:
    *(byte **)(param_1 + 0xc) = pbVar10 + 1;
    uVar20 = FUN_0c68c1ec(param_1);
LAB_0c68b9bc:
    pbStack_1c = (byte *)FUN_0c689980(param_1,4,pbVar13,uVar20);
    break;
  case 0x55:
    pbStack_1c = (byte *)FUN_0c68adf0(param_1,0);
    break;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar5 + 1;
    if ((puVar5[1] == 'G') || (puVar5[1] == 'T')) {
      pcVar7 = (char *)FUN_0c68bc00();
    }
    else {
      pcVar7 = (char *)trans_view_type_first();
    }
    if (pcVar7 == (char *)0x0) {
      return (byte *)0x0;
    }
    pcVar11 = *(char **)(param_1 + 0xc);
    if (*pcVar11 != 'E') {
      return (byte *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar11 + 1;
    if (pcVar11[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar11 + 2;
      iVar4 = FUN_0c689bc0(param_1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      iVar4 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0x18) <= iVar4) goto code_r0x0c68bab2;
      iVar15 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar4 + 1;
      pcVar11 = (char *)(iVar15 + iVar4 * 0x14);
      pcVar11[4] = '\0';
      pcVar11[5] = '\0';
      pcVar11[6] = '\0';
      pcVar11[7] = '\0';
      pcVar11[8] = '\0';
      pcVar11[9] = '\0';
      pcVar11[10] = '\0';
      pcVar11[0xb] = '\0';
      *(undefined1 *)(iVar15 + iVar4 * 0x14) = 0;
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
      pcVar6 = pcVar11 + 2;
      *(char **)(param_1 + 0xc) = pcVar6;
      if (pcVar11[2] == '_') {
        iVar4 = 0;
      }
      else {
        if (pcVar11[2] == 'n') {
          return (byte *)0x0;
        }
        iVar4 = FUN_0c689abc(param_1);
        iVar4 = iVar4 + 1;
        if (iVar4 < 0) {
          return (byte *)0x0;
        }
        pcVar6 = *(char **)(param_1 + 0xc);
        if (*pcVar6 != '_') {
          return (byte *)0x0;
        }
      }
      *(char **)(param_1 + 0xc) = pcVar6 + 1;
      pcVar6 = (char *)FUN_0c68b844(param_1,0);
      if (((pcVar6 != (char *)0x0) && (*pcVar6 != 'G')) &&
         ((*pcVar6 != 'I' &&
          (pcStack_24 = pcVar6, iVar15 = FUN_0c689bc0(param_1), pcVar6 = pcStack_24, iVar15 == 0))))
      {
        return (byte *)0x0;
      }
      iVar15 = *(int *)(param_1 + 0x14);
      if (iVar15 < *(int *)(param_1 + 0x18)) {
        iVar19 = *(int *)(param_1 + 0x10);
        pcVar11 = (char *)(iVar19 + iVar15 * 0x14);
        pcVar11[4] = '\0';
        pcVar11[5] = '\0';
        pcVar11[6] = '\0';
        pcVar11[7] = '\0';
        pcVar11[8] = '\0';
        pcVar11[9] = '\0';
        pcVar11[10] = '\0';
        pcVar11[0xb] = '\0';
        *(int *)(param_1 + 0x14) = iVar15 + 1;
        *(undefined1 *)(iVar19 + iVar15 * 0x14) = 0x48;
        *(char **)(pcVar11 + 0xc) = pcVar6;
        *(int *)(pcVar11 + 0x10) = iVar4;
      }
      else {
code_r0x0c68bab2:
        pcVar11 = (char *)0x0;
      }
    }
    else {
      uVar23 = FUN_0c68b844(param_1,0);
      pcVar11 = (char *)uVar23;
      if (pcVar11 == (char *)0x0) goto code_r0x0c68bab2;
      cVar9 = *pcVar11;
      if (((cVar9 != 'I') && (cVar9 != 'G')) &&
         (pcStack_24 = pcVar11,
         iVar4 = FUN_0c689bc0(param_1,(int)((ulonglong)uVar23 >> 0x20),cVar9,pcVar11),
         pcVar11 = pcStack_24, iVar4 == 0)) {
        return (byte *)0x0;
      }
    }
    if ((*pcVar7 == '\x03') && (pcVar6 = *(char **)(pcVar7 + 0x10), *pcVar6 == ')')) {
      pcVar6[0xc] = '\0';
      pcVar6[0xd] = '\0';
      pcVar6[0xe] = '\0';
      pcVar6[0xf] = '\0';
    }
    pbStack_1c = (byte *)FUN_0c689980(param_1,2,pcVar7,pcVar11);
  }
  if ((pbStack_1c != (byte *)0x0) &&
     (iVar4 = *(int *)(param_1 + 0x20), iVar4 < *(int *)(param_1 + 0x24))) {
    *(byte **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = pbStack_1c;
    *(int *)(param_1 + 0x20) = iVar4 + 1;
    return pbStack_1c;
  }
  return (byte *)0x0;
}


