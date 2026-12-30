// FUN_0c216988 @ 0xc216988  (thumb)

/* WARNING: Instruction at (ram,0x0c2d6dce) overlaps instruction at (ram,0x0c2d6dcc)
    */
/* WARNING: Removing unreachable block (ram,0x0c2d6f04) */
/* WARNING: Removing unreachable block (ram,0x0c2d6f06) */
/* WARNING: Removing unreachable block (ram,0x0c2d6f12) */
/* WARNING: Removing unreachable block (ram,0x0c2d6c2e) */
/* WARNING: Removing unreachable block (ram,0x0c2d6cb8) */
/* WARNING: Removing unreachable block (ram,0x0c2d6cc4) */
/* WARNING: Removing unreachable block (ram,0x0c2d6cc6) */
/* WARNING: Removing unreachable block (ram,0x0c2d6c3e) */
/* WARNING: Removing unreachable block (ram,0x0c2d6cda) */
/* WARNING: Removing unreachable block (ram,0x0c2d6adc) */
/* WARNING: Removing unreachable block (ram,0x0c2d6af6) */
/* WARNING: Removing unreachable block (ram,0x0c2d6b00) */
/* WARNING: Removing unreachable block (ram,0x0c2d6b1c) */
/* WARNING: Removing unreachable block (ram,0x0c2d6b2a) */
/* WARNING: Removing unreachable block (ram,0x0c2d6b4c) */
/* WARNING: Removing unreachable block (ram,0x0c2d6b5e) */
/* WARNING: Removing unreachable block (ram,0x0c2d6b7e) */
/* WARNING: Removing unreachable block (ram,0x0c2d6ba4) */
/* WARNING: Removing unreachable block (ram,0x0c2d6cea) */
/* WARNING: Removing unreachable block (ram,0x0c2d6d1a) */
/* WARNING: Removing unreachable block (ram,0x0c2d6bd0) */
/* WARNING: Removing unreachable block (ram,0x0c2d6bd8) */
/* WARNING: Removing unreachable block (ram,0x0c2d6d3e) */
/* WARNING: Removing unreachable block (ram,0x0c2d6d48) */
/* WARNING: Removing unreachable block (ram,0x0c2d6d58) */
/* WARNING: Removing unreachable block (ram,0x0c2d6d5e) */
/* WARNING: Removing unreachable block (ram,0x0c2d6cdc) */
/* WARNING: Removing unreachable block (ram,0x0c2d6d6a) */
/* WARNING: Removing unreachable block (ram,0x0c2d6fb0) */
/* WARNING: Removing unreachable block (ram,0x0c2d6d96) */
/* WARNING: Removing unreachable block (ram,0x0c2d6da8) */
/* WARNING: Removing unreachable block (ram,0x0c2d6db2) */
/* WARNING: Removing unreachable block (ram,0x0c2d6dba) */
/* WARNING: Removing unreachable block (ram,0x0c2d7056) */
/* WARNING: Removing unreachable block (ram,0x0c2d6ca6) */
/* WARNING: Removing unreachable block (ram,0x0c2d6cb6) */
/* WARNING: Removing unreachable block (ram,0x0c2d702c) */
/* WARNING: Removing unreachable block (ram,0x0c2d7042) */
/* WARNING: Removing unreachable block (ram,0x0c2d704e) */
/* WARNING: Removing unreachable block (ram,0x0c2d7050) */
/* WARNING: Removing unreachable block (ram,0x0c2d703a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_0c216988(void)

{
  byte bVar1;
  code cVar2;
  code *pcVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  undefined1 uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined *puVar18;
  char *pcVar19;
  byte *unaff_r6;
  undefined4 *unaff_r7;
  int iVar21;
  int iVar22;
  undefined *unaff_r10;
  uint uVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  bool bVar27;
  char *pcVar20;
  
  FUN_0c21a21c(unaff_r7[9]);
  if ((int)unaff_r10 < 0) goto LAB_0c216720;
  bVar1 = *unaff_r6;
  if (bVar1 != 0x3f) {
    if (bVar1 < 0x40) {
      if (bVar1 == 0x2a) {
        bVar1 = unaff_r6[1];
        uVar23 = 0;
        unaff_r7[6] = unaff_r6 + 1;
        unaff_r7[10] = unaff_r6 + 1;
        unaff_r7[7] = 0x7fffffff;
      }
      else {
        if (bVar1 != 0x2b) goto LAB_0c216720;
        bVar1 = unaff_r6[1];
        uVar23 = 1;
        unaff_r7[6] = unaff_r6 + 1;
        unaff_r7[10] = unaff_r6 + 1;
        unaff_r7[7] = 0x7fffffff;
      }
      goto joined_r0x0c216a2a;
    }
    if (bVar1 != 0x7b) goto LAB_0c216720;
    uVar5 = (uint)unaff_r6[1];
    if (9 < uVar5 - 0x30) {
      if (*(int *)(unaff_r7[9] + 0x28) != 0) {
LAB_0c2169ee:
        pcVar3 = (code *)FUN_0c214944(unaff_r7[9],0x2cb3dc14);
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
        return pcVar3;
      }
      goto LAB_0c216720;
    }
    uVar23 = 0;
    uVar11 = 0;
    pbVar13 = unaff_r6 + 1;
    do {
      pbVar4 = pbVar13;
      uVar12 = uVar23 >> 0x1e;
      bVar26 = CARRY4(uVar23 * 4,uVar23);
      uVar24 = uVar23 * 5;
      bVar27 = CARRY4(uVar23 * 10,uVar5);
      uVar10 = uVar23 * 10 + uVar5;
      uVar23 = uVar10 - 0x30;
      pbVar13 = pbVar4 + 1;
      uVar5 = (uint)*pbVar13;
      uVar11 = (uVar11 + (uVar11 << 2 | uVar12) + (uint)bVar26) * 2 + (uint)CARRY4(uVar24,uVar24) +
               (uint)bVar27 + -1 + (uint)(0x2f < uVar10);
      if (uVar11 != 0 || uVar11 < (0x7fffffff < uVar23)) {
        uVar23 = 0x7fffffff;
        uVar11 = 0;
      }
    } while (uVar5 - 0x30 < 10);
    unaff_r7[6] = pbVar13;
    if (uVar5 == 0x2c) {
      uVar5 = (uint)pbVar4[2];
      pbVar13 = pbVar4 + 2;
      unaff_r7[10] = pbVar13;
      if (uVar5 - 0x30 < 10) {
        uVar11 = 0;
        uVar12 = 0;
        do {
          bVar26 = CARRY4(uVar11 * 4,uVar11);
          uVar10 = uVar11 * 5;
          uVar24 = uVar11 >> 0x1e;
          bVar27 = CARRY4(uVar11 * 10,uVar5);
          uVar9 = uVar11 * 10 + uVar5;
          pbVar13 = pbVar13 + 1;
          uVar5 = (uint)*pbVar13;
          uVar11 = uVar9 - 0x30;
          uVar12 = (uVar12 + (uVar12 << 2 | uVar24) + (uint)bVar26) * 2 +
                   (uint)CARRY4(uVar10,uVar10) + (uint)bVar27 + -1 + (uint)(0x2f < uVar9);
          if (uVar12 != 0 || uVar12 < (0x7fffffff < uVar11)) {
            uVar11 = 0x7fffffff;
            uVar12 = 0;
          }
        } while (uVar5 - 0x30 < 10);
        unaff_r7[10] = pbVar13;
        if ((int)uVar11 < (int)uVar23) goto LAB_0c2169ee;
        unaff_r7[6] = pbVar13;
      }
      else {
        uVar11 = 0x7fffffff;
        unaff_r7[6] = pbVar13;
      }
    }
    else {
      unaff_r7[10] = pbVar13;
      uVar11 = uVar23;
    }
    if (*pbVar13 == 0x7d) {
      iVar15 = unaff_r7[6];
      unaff_r7[6] = iVar15 + 1;
      unaff_r7[10] = iVar15 + 1;
    }
    else {
      if (*(int *)(unaff_r7[9] + 0x28) == 0) goto LAB_0c216720;
      iVar15 = FUN_0c214944(unaff_r7[9],0x2cb3bf24,0x7d);
      if (iVar15 != 0) {
        return (code *)0xffffffff;
      }
    }
    if (*(char *)unaff_r7[6] != '?') {
      iVar15 = *(int *)(unaff_r7[9] + 0xc);
      unaff_r7[7] = iVar15;
      if (uVar11 != 0) {
        unaff_r7[7] = uVar11;
        if (iVar15 != 0) goto LAB_0c2165be;
        iVar15 = 0;
        goto LAB_0c216d36;
      }
      if (iVar15 != 0) goto LAB_0c2165be;
      unaff_r7[5] = unaff_r10;
      iVar21 = ((int *)unaff_r7[9])[1];
      pcVar3 = (code *)(unaff_r10 + *(int *)unaff_r7[9]);
      iVar22 = iVar21 - (int)unaff_r10;
      goto LAB_0c216c58;
    }
    pbVar13 = (byte *)unaff_r7[6];
    unaff_r7[7] = uVar11;
LAB_0c216652:
    uVar6 = 9;
    uVar14 = 8;
    uVar5 = 0;
    unaff_r7[6] = pbVar13 + 1;
    unaff_r7[10] = pbVar13 + 1;
    unaff_r7[5] = unaff_r10;
    iVar21 = *(int *)(unaff_r7[9] + 4);
    iVar22 = iVar21 - (int)unaff_r10;
LAB_0c21666c:
    if (uVar23 == 0) {
      piVar16 = (int *)unaff_r7[9];
      puVar18 = unaff_r10;
      if (piVar16[0xd] != unaff_r7[8]) {
        iVar15 = FUN_0c21a118(piVar16,iVar21 + 3);
        if (iVar15 != 0) goto LAB_0c2165be;
        iVar15 = *piVar16;
        iVar21 = piVar16[1];
        unaff_r7[9] = piVar16;
        puVar18 = unaff_r10 + 3;
        func_0x0c4c7d80(puVar18 + iVar15,unaff_r10 + iVar15,iVar21 - (int)unaff_r10);
        piVar16 = (int *)unaff_r7[9];
        piVar16[1] = piVar16[1] + 3;
        unaff_r10[*piVar16] = 0xd;
        unaff_r10[*piVar16 + 1] = (char)unaff_r7[8];
        unaff_r10[*piVar16 + 2] = (char)piVar16[0xd] + -1;
      }
      if (unaff_r7[7] == 0) {
        *(undefined **)(unaff_r7[9] + 4) = puVar18;
      }
      else {
        iVar15 = *(int *)(unaff_r7[9] + 4);
        if (unaff_r7[7] == 1) {
          piVar16 = (int *)unaff_r7[9];
          iVar15 = FUN_0c21a118(piVar16,iVar15 + 5);
          if (iVar15 != 0) goto LAB_0c2165be;
          func_0x0c4c7d80(puVar18 + *piVar16 + 5,puVar18 + *piVar16,piVar16[1] - (int)puVar18);
          piVar16[1] = piVar16[1] + 5;
          puVar18[*piVar16] = uVar14;
          *(int *)(puVar18 + *piVar16 + 1) = iVar22;
        }
        else if (unaff_r7[7] == 0x7fffffff) {
          piVar16 = (int *)unaff_r7[9];
          iVar21 = uVar5 + 5;
          iVar15 = FUN_0c21a118(piVar16,iVar15 + iVar21);
          if (iVar15 != 0) goto LAB_0c2165be;
          iVar15 = *piVar16;
          iVar25 = piVar16[1];
          unaff_r7[9] = piVar16;
          func_0x0c4c7d80(puVar18 + iVar15 + iVar21,puVar18 + iVar15,iVar25 - (int)puVar18);
          piVar16 = (int *)unaff_r7[9];
          piVar16[1] = piVar16[1] + iVar21;
          puVar18[*piVar16] = uVar14;
          *(uint *)(puVar18 + *piVar16 + 1) = iVar22 + 5 + uVar5;
          unaff_r10 = puVar18;
          if (uVar5 == 0) {
            uVar6 = 7;
          }
          else {
            uVar6 = 0x1a;
            puVar18[*piVar16 + 5] = 0x19;
          }
LAB_0c2174a0:
          FUN_0c21a21c(piVar16,uVar6);
          unaff_r7[0x18] = unaff_r10 + (-4 - piVar16[1]);
          FUN_0c21a158(piVar16,unaff_r7 + 0x18,4);
        }
        else {
          piVar16 = (int *)unaff_r7[9];
          iVar15 = FUN_0c21a118(piVar16,iVar15 + 10);
          if (iVar15 != 0) {
LAB_0c2165be:
            pcVar3 = (code *)FUN_0c214944(unaff_r7[9],0x2cb4f760);
            return pcVar3;
          }
          func_0x0c4c7d80(puVar18 + *piVar16 + 10,puVar18 + *piVar16,piVar16[1] - (int)puVar18);
          piVar16[1] = piVar16[1] + 10;
          puVar18[*piVar16] = 0xf;
          *(undefined4 *)(puVar18 + *piVar16 + 1) = unaff_r7[7];
          puVar18[*piVar16 + 5] = uVar14;
          *(int *)(puVar18 + *piVar16 + 6) = iVar22 + 5;
          FUN_0c21a21c(piVar16,0xe);
          unaff_r7[0x18] = puVar18 + (1 - piVar16[1]);
          FUN_0c21a158(piVar16,unaff_r7 + 0x18,4);
          FUN_0c21a21c(piVar16,0x10);
        }
      }
    }
    else if (uVar23 == 1) {
      if (unaff_r7[7] == 0x7fffffff) {
        if (uVar5 == 0) {
          piVar16 = (int *)unaff_r7[9];
          goto LAB_0c2174a0;
        }
        uVar6 = unaff_r7[9];
        FUN_0c21a21c(uVar6,uVar14);
        unaff_r7[0x18] = iVar22 + 6;
        FUN_0c21a158(uVar6,unaff_r7 + 0x18,4);
LAB_0c217390:
        iVar15 = unaff_r7[9];
        FUN_0c21a21c(iVar15,0x19);
        FUN_0c21a1bc(iVar15,unaff_r7[5],iVar22);
        FUN_0c21a21c(iVar15,0x1a);
        unaff_r7[0x18] = (iVar21 - *(int *)(iVar15 + 4)) + -4;
        FUN_0c21a158(iVar15,unaff_r7 + 0x18,4);
      }
      else {
LAB_0c216a0a:
        if ((int)uVar23 < (int)unaff_r7[7]) {
          iVar15 = unaff_r7[9];
          FUN_0c21a21c(iVar15,0xf);
          unaff_r7[0x18] = unaff_r7[7] - uVar23;
          FUN_0c21a158(iVar15,unaff_r7 + 0x18,4);
          iVar21 = *(int *)(iVar15 + 4);
          FUN_0c21a21c(iVar15,uVar14);
          unaff_r7[0x18] = iVar22 + 5;
          FUN_0c21a158(iVar15,unaff_r7 + 0x18,4);
          FUN_0c21a1bc(iVar15,unaff_r7[5],iVar22);
          FUN_0c21a21c(iVar15,0xe);
          unaff_r7[0x18] = (iVar21 + -4) - *(int *)(iVar15 + 4);
          FUN_0c21a158(iVar15,unaff_r7 + 0x18,4);
          FUN_0c21a21c(iVar15,0x10);
        }
      }
    }
    else {
      piVar16 = (int *)unaff_r7[9];
      iVar15 = FUN_0c21a118(piVar16,iVar21 + 5);
      if (iVar15 != 0) goto LAB_0c2165be;
      iVar15 = *piVar16;
      iVar21 = piVar16[1];
      unaff_r7[9] = piVar16;
      puVar18 = unaff_r10 + 5;
      func_0x0c4c7d80(puVar18 + iVar15,unaff_r10 + iVar15,iVar21 - (int)unaff_r10);
      piVar16 = (int *)unaff_r7[9];
      iVar15 = piVar16[1];
      unaff_r7[5] = puVar18;
      piVar16[1] = iVar15 + 5;
      unaff_r10[*piVar16] = 0xf;
      *(uint *)(unaff_r10 + *piVar16 + 1) = uVar23;
      FUN_0c21a21c(piVar16,0xe);
      piVar17 = unaff_r7 + 0x18;
      *piVar17 = (int)(puVar18 + (-4 - piVar16[1]));
      FUN_0c21a158(piVar16,piVar17,4);
      FUN_0c21a21c(piVar16,0x10);
      if (unaff_r7[7] != 0x7fffffff) goto LAB_0c216a0a;
      iVar15 = unaff_r7[9];
      iVar21 = *(int *)(iVar15 + 4);
      FUN_0c21a21c(iVar15,uVar14);
      *piVar17 = iVar22 + 5 + uVar5;
      FUN_0c21a158(iVar15,piVar17,4);
      if (uVar5 != 0) goto LAB_0c217390;
      iVar15 = unaff_r7[9];
      FUN_0c21a1bc(iVar15,unaff_r7[5],iVar22);
      FUN_0c21a21c(iVar15,7);
      *piVar17 = (iVar21 + -4) - *(int *)(iVar15 + 4);
      FUN_0c21a158(iVar15,piVar17,4);
    }
    unaff_r6 = (byte *)unaff_r7[6];
LAB_0c216720:
    *(byte **)(unaff_r7[9] + 0x18) = unaff_r6;
    return (code *)0x0;
  }
  bVar1 = unaff_r6[1];
  uVar23 = 0;
  unaff_r7[6] = unaff_r6 + 1;
  unaff_r7[10] = unaff_r6 + 1;
  unaff_r7[7] = 1;
joined_r0x0c216a2a:
  if (bVar1 == 0x3f) {
    pbVar13 = unaff_r6 + 1;
    goto LAB_0c216652;
  }
  iVar15 = *(int *)(unaff_r7[9] + 0xc);
  if (iVar15 != 0) goto LAB_0c2165be;
LAB_0c216d36:
  unaff_r7[5] = unaff_r10;
  iVar21 = ((int *)unaff_r7[9])[1];
  iVar22 = iVar21 - (int)unaff_r10;
  pcVar3 = (code *)(unaff_r10 + *(int *)unaff_r7[9]);
  if (iVar22 < 1) {
LAB_0c216c58:
    pcVar20 = (char *)(unaff_r7 + 0x18);
    func_0x0c4c8980(pcVar20,0,0xff);
    if (iVar22 < 1) {
LAB_0c21743c:
      uVar5 = 1;
    }
    else {
      iVar15 = 0;
      iVar25 = -2;
      unaff_r7[2] = unaff_r10;
      unaff_r7[3] = uVar23;
      unaff_r7[4] = 0;
      unaff_r7[1] = iVar21;
      do {
        uVar23 = (uint)*(byte *)((byte)pcVar3[iVar15] + 0x2cce9f8c);
        switch((uint)(byte)pcVar3[iVar15]) {
        case 1:
        case 2:
        case 3:
        case 4:
          goto code_r0x0c216ce6;
        case 5:
        case 6:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x19:
        case 0x1b:
          break;
        default:
          if (iVar25 == -2) {
            iVar25 = 0;
          }
          break;
        case 0xb:
        case 0xc:
          pcVar20[(byte)pcVar3[iVar15 + 1]] = pcVar20[(byte)pcVar3[iVar15 + 1]] | 1;
          break;
        case 0xd:
          uVar5 = (uint)(byte)pcVar3[iVar15 + 1];
          uVar11 = (uint)(byte)pcVar3[iVar15 + 2];
          if (uVar5 < uVar11) {
            uVar12 = uVar11 - uVar5;
            if (2 < uVar12 - 1) {
              uVar24 = uVar12 & 0xfffffffc;
              *unaff_r7 = pcVar3;
              puVar7 = (uint *)(pcVar20 + uVar5);
              do {
                puVar8 = puVar7 + 1;
                *puVar7 = *puVar7 | 0x1010101;
                puVar7 = puVar8;
              } while (puVar8 != (uint *)((int)(pcVar20 + uVar5) + uVar24));
              pcVar3 = (code *)*unaff_r7;
              if (uVar12 == uVar24) break;
              uVar5 = uVar5 + uVar24;
            }
            pcVar20[uVar5] = pcVar20[uVar5] | 1;
            uVar12 = uVar5 + 1;
            if (uVar12 < uVar11) {
              uVar5 = uVar5 + 2;
              pcVar20[uVar12] = pcVar20[uVar12] | 1;
              if (uVar5 < uVar11) {
                pcVar20[uVar5] = pcVar20[uVar5] | 1;
              }
            }
          }
          break;
        case 0x13:
        case 0x14:
          cVar2 = pcVar3[iVar15 + 1];
          unaff_r7[4] = 1;
          pcVar20[(byte)cVar2] = pcVar20[(byte)cVar2] | 2;
          break;
        case 0x15:
          uVar23 = uVar23 + (uint)*(ushort *)(pcVar3 + iVar15 + 1) * 4;
          goto code_r0x0c216ce6;
        case 0x16:
          uVar23 = uVar23 + (uint)*(ushort *)(pcVar3 + iVar15 + 1) * 8;
code_r0x0c216ce6:
          if (iVar25 == -2) {
            iVar25 = 1;
          }
        }
        iVar15 = iVar15 + uVar23;
      } while (iVar15 < iVar22);
      unaff_r10 = (undefined *)unaff_r7[2];
      uVar23 = unaff_r7[3];
      iVar21 = unaff_r7[1];
      if (unaff_r7[4] != 0) {
        do {
          pcVar19 = pcVar20 + 1;
          if (*pcVar20 == '\x03') {
            uVar5 = 0;
            goto LAB_0c216d1c;
          }
          pcVar20 = pcVar19;
        } while (pcVar19 != (char *)((int)unaff_r7 + 0x15f));
      }
      if (iVar25 == -2) goto LAB_0c21743c;
      uVar5 = (uint)(iVar25 == 0);
    }
LAB_0c216d1c:
    uVar6 = 8;
    uVar14 = 9;
    goto LAB_0c21666c;
  }
  uVar11 = (uint)(byte)pcVar3[iVar15];
  uVar5 = (uint)*(byte *)(uVar11 + 0x2cce9f8c);
  uVar12 = uVar11 - 1;
  bVar27 = 0x14 < uVar12;
  bVar26 = uVar12 == 0x15;
  uVar14 = (undefined1)iVar15;
  switch(uVar12) {
  case 0:
  case 1:
  case 2:
  case 3:
    *(int *)(uVar5 * 2) = iVar15;
  case 4:
  case 5:
  case 0x10:
  case 0x11:
FUN_0c2d6dd0:
    if (bVar27 && !bVar26) {
      iVar21 = iVar22;
      do {
        *(undefined1 *)(iVar21 + 3) = uVar14;
        if (((iVar21 == (uVar11 - 2 & 0xfffffffc) + iVar22) ||
            (*(undefined1 *)(iVar21 + 4) = uVar14, iVar21 == (uVar11 - 3 & 0xfffffffc) + iVar22)) ||
           (*(undefined1 *)(iVar21 + 5) = uVar14, iVar21 == (uVar11 - 4 & 0xfffffffc) + iVar22))
        break;
        *(undefined1 *)(iVar21 + 6) = uVar14;
        iVar21 = iVar21 + 4;
      } while (iVar21 != (uVar11 - 5 & 0xfffffffc) + iVar22 + 4);
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x12:
  case 0x13:
    pcVar3 = (code *)(*pcVar3)();
    if (pcVar3 != (code *)0x0) {
      return pcVar3;
    }
    if (unaff_r7[6] == 0) {
      return (code *)0x0;
    }
    unaff_r7[8] = 0;
    pcVar3 = (code *)(*pcRam0046066b)(&UNK_0c2d6c59,unaff_r7 + 8);
    if (pcVar3 != (code *)0x0) {
      return pcVar3;
    }
    if (unaff_r7[8] != 0) {
      return (code *)0x0;
    }
    unaff_r7[10] = 0;
    unaff_r7[0xb] = 0;
    pcVar3 = (code *)(*pcRam0046065f)(&UNK_0c2d6c59,unaff_r7 + 10);
    if (pcVar3 != (code *)0x0) {
      return pcVar3;
    }
    if ((int)(uint)(unaff_r7[10] == 0) <= (int)unaff_r7[0xb]) {
      FUN_0c2d6274(&UNK_0c2d6dcf,0x2cb509e0,&UNK_0c2d6dd1);
      return (code *)0xffffffb5;
    }
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
    (**(code **)(iVar15 + 0x14))(iVar15,&UNK_0c2d6dd1,0);
    FUN_0c2d1ac8(&UNK_0c216d6c,1);
    return (code *)0x0;
  case 0x14:
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
    if (0x15 < uVar12) {
      bVar27 = iVar22 + 3U <= uVar5;
      bVar26 = uVar5 == iVar22 + 3U;
      *(undefined1 *)(iVar22 + 2) = uVar14;
      goto FUN_0c2d6dd0;
    }
    break;
  case 0x15:
    goto FUN_0c2d6f58;
  default:
    goto LAB_0c216c58;
  }
  unaff_r7[4] = 0x560f107;
  if (unaff_r10 == (undefined *)0x0) {
    FUN_0c2d1f94(&UNK_0c2d6dcf,iVar22);
  }
  else {
    unaff_r7[5] = iVar15;
    *unaff_r7 = pcVar3;
    do {
      iVar21 = unaff_r7[4];
      iVar15 = (*pcRam0046064f)(&UNK_0c2d6c59,unaff_r7 + 10,8,0);
      pcVar3 = pcRam0046064f;
      if (iVar15 == 0) {
        unaff_r7[2] = unaff_r7[10];
        unaff_r7[1] = unaff_r7[0xb];
        iVar15 = (*pcVar3)(&UNK_0c2d6c59,iVar22,0xf67f4588,0xffffffff);
        if ((iVar15 != 0) ||
           (iVar15 = (*pcRam0046064f)(&UNK_0c2d6c59,unaff_r7 + 10,4,0), iVar15 != 0))
        goto code_r0x0c2d6e64;
        unaff_r7[4] = iVar21 + -0x980ba6c;
        uVar23 = unaff_r7[10];
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
        if ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
            uVar23 >> 0x18) == 0x2b006acb) {
          uVar23 = unaff_r7[1];
          pcVar3 = (code *)(uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 |
                            (uVar23 >> 0x10 & 0xff) << 8 | uVar23 >> 0x18);
          uVar23 = unaff_r7[2];
          unaff_r10 = (undefined *)
                      (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                      | uVar23 >> 0x18);
          if (unaff_r10 < &UNK_0c2d6c5a &&
              (undefined *)(uint)(FUN_0c2d6c58 < pcVar3) <= unaff_r10 + -0xc2d6c59) {
            iVar15 = (*pcRam00460653)(&UNK_0c2d6c59,iVar22);
            if (iVar15 != 0) goto code_r0x0c2d6e64;
FUN_0c2d6f58:
            piVar16 = *(int **)(((uint)pcVar3 & 0xeb042000) * 4 + -0x74de70e);
            if (piVar16 != (int *)0x0) {
              do {
                if (unaff_r10 == (undefined *)piVar16[3] && pcVar3 == (code *)piVar16[2]) {
                  iVar15 = *piVar16;
                  unaff_r7[5] = unaff_r7[5];
                  if (iVar15 != 0) {
                    FUN_0c2d151c(iVar22,iVar15,0xf67f4588);
                  }
                  goto code_r0x0c2d6f90;
                }
                piVar16 = (int *)piVar16[0xb];
              } while (piVar16 != (int *)0x0);
              unaff_r7[5] = unaff_r7[5];
            }
          }
code_r0x0c2d6f90:
          iVar15 = 0;
        }
        else {
          iVar15 = -0x3f;
        }
      }
      else {
code_r0x0c2d6e64:
        if (iVar15 != -0x3f) {
          unaff_r7[5] = iVar15;
          pcVar3 = (code *)*unaff_r7;
          FUN_0c2d3228(&UNK_0c2d6dcf,0x2cb50af4);
          FUN_0c2d1f94(&UNK_0c2d6dcf,iVar22);
          if ((code *)unaff_r7[5] != (code *)0xffffffe4) {
            pcVar3 = (code *)unaff_r7[5];
          }
          goto code_r0x0c2d6be4;
        }
      }
      iVar21 = unaff_r7[5];
      unaff_r7[5] = iVar21 + 1;
    } while (iVar21 + 1 != unaff_r7[3]);
    unaff_r7[5] = iVar15;
    pcVar3 = (code *)*unaff_r7;
    FUN_0c2d1f94(&UNK_0c2d6dcf,iVar22);
    if (unaff_r7[5] != 0) {
      pcVar3 = (code *)0xffffffc1;
      goto code_r0x0c2d6be4;
    }
  }
  (*pcRam0046065b)(&UNK_0c2d6c59,3);
code_r0x0c2d6be4:
  (*pcRam00460667)(&UNK_0c2d6c59,1);
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
  _UNK_0c216f14 = 1;
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
  (*pcRam0046064b)(&UNK_0c2d6c59);
  FUN_0c2d1f94(&UNK_0c2d6dcf,&UNK_0c2d6c59);
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
  _UNK_0c216d88 = 0;
  if (pcVar3 == (code *)0x0) {
    (*(code *)0x2c0304f1)(&UNK_0c2d6dd1,&UNK_0c2d6dd1,1);
  }
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
  return pcVar3;
}


