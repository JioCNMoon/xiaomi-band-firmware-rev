// FUN_0c216440 @ 0xc216440  (thumb)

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

code * FUN_0c216440(int *param_1,code *param_2)

{
  undefined *puVar1;
  code *pcVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined1 uVar16;
  int *piVar17;
  byte *pbVar18;
  undefined *puVar19;
  char *pcVar20;
  int iVar22;
  int iVar23;
  undefined *puVar24;
  uint uVar25;
  uint uVar26;
  undefined *puVar27;
  int iVar28;
  bool bVar29;
  bool bVar30;
  code *pcStack_188;
  undefined *puStack_17c;
  int iStack_178;
  undefined *puStack_174;
  byte *pbStack_170;
  uint uStack_16c;
  code *pcStack_168;
  int *piStack_164;
  byte *pbStack_160;
  byte *pbStack_15c;
  undefined8 uStack_158;
  undefined4 auStack_150 [2];
  undefined4 uStack_148;
  undefined4 uStack_144;
  byte *apbStack_13c [2];
  undefined4 uStack_134;
  undefined4 uStack_128;
  undefined *puStack_124;
  int iStack_120;
  char acStack_29 [5];
  char *pcVar21;
  
  pbVar18 = (byte *)param_1[6];
  pbStack_160 = pbVar18;
  piStack_164 = param_1;
  switch(*pbVar18) {
  case 0x24:
    pbStack_170 = pbVar18 + 1;
    FUN_0c21a21c(param_1,6);
    goto LAB_0c216720;
  case 0x28:
    if (pbVar18[1] == 0x3f) {
      switch(pbVar18[2]) {
      case 0x21:
      case 0x3d:
        bVar29 = pbVar18[2] == 0x21;
        pbVar18 = pbVar18 + 3;
        if (param_1[10] == 0) {
          puVar24 = (undefined *)param_1[1];
          pcStack_168 = (code *)param_1[0xd];
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          puVar24 = (undefined *)0xffffffff;
          pcStack_168 = (code *)0x0;
        }
        break;
      default:
        pcVar2 = (code *)FUN_0c214944(param_1,0x2cb3db48);
        return pcVar2;
      case 0x3a:
        pcStack_168 = (code *)param_1[0xd];
        param_1[6] = (int)(pbVar18 + 3);
        puVar24 = (undefined *)param_1[1];
        iVar22 = FUN_0c217854(param_1,param_2);
        if (iVar22 != 0) {
          return (code *)0xffffffff;
        }
        pbStack_170 = (byte *)param_1[6];
        pbStack_160 = pbStack_170;
        if (*pbStack_170 != 0x29) goto code_r0x0c217142;
        goto code_r0x0c21700c;
      case 0x3c:
        bVar10 = pbVar18[3];
        if ((bVar10 != 0x3d) && (bVar10 != 0x21)) {
          pbStack_160 = pbVar18 + 3;
          piVar15 = param_1 + 0x17;
          iVar22 = FUN_0c216268(piVar15,&pbStack_160,param_1[10]);
          if (iVar22 != 0) goto code_r0x0c2175b2;
          iVar22 = func_0x0c4c85b0(piVar15);
          uVar26 = piStack_164[0x11];
          uVar3 = uVar26 + piStack_164[0x12];
          piVar17 = piStack_164;
          for (; piStack_164 = piVar17, uVar26 < uVar3; uVar26 = uVar26 + iVar23 + 1) {
            iVar23 = func_0x0c4c85b0(uVar26);
            if ((iVar22 == iVar23) && (iVar12 = FUN_0c130b48(piVar15,uVar26,iVar22), iVar12 == 0)) {
              pcVar2 = (code *)FUN_0c214944(piStack_164,0x2cb3dc30);
              return pcVar2;
            }
            piVar17 = piStack_164;
          }
          FUN_0c21a158(piVar17 + 0x11,piVar15,iVar22 + 1);
          piVar17[0xf] = 1;
          goto code_r0x0c2170e0;
        }
        uVar5 = 1;
        puVar24 = (undefined *)0xffffffff;
        bVar29 = bVar10 == 0x21;
        pcStack_168 = (code *)0x0;
        pbVar18 = pbVar18 + 4;
      }
      FUN_0c21a21c(param_1,bVar29 + '\x17');
      iVar23 = param_1[1];
      uStack_128 = (undefined *)0x0;
      FUN_0c21a158(param_1,&uStack_128,4);
      param_1[6] = (int)pbVar18;
      iVar22 = FUN_0c217854(param_1,uVar5);
      if (iVar22 != 0) {
        return (code *)0xffffffff;
      }
      pbStack_170 = (byte *)param_1[6];
      if (*pbStack_170 == 0x29) {
        pbStack_170 = pbStack_170 + 1;
        pbStack_160 = pbStack_170;
      }
      else {
        pbStack_160 = pbStack_170;
        iVar22 = FUN_0c214944(piStack_164,0x2cb3bf24,0x29);
        if (iVar22 != 0) {
          return (code *)0xffffffff;
        }
      }
      piVar15 = piStack_164;
      FUN_0c21a21c(piStack_164,10);
      if (piVar15[3] != 0) {
        return (code *)0xffffffff;
      }
      *(int *)(*piVar15 + iVar23) = (piVar15[1] + -4) - iVar23;
    }
    else {
      pbStack_160 = pbVar18 + 1;
      FUN_0c21a21c(param_1 + 0x11,0);
code_r0x0c2170e0:
      piVar15 = piStack_164;
      pcStack_168 = (code *)piStack_164[0xd];
      if (0xfe < (int)pcStack_168) {
        pcVar2 = (code *)FUN_0c214944(piStack_164,0x2cb3db58);
        return pcVar2;
      }
      piStack_164[0xd] = (int)(pcStack_168 + 1);
      uVar26 = (uint)pcStack_168 & 0xff;
      puVar24 = (undefined *)piStack_164[1];
      FUN_0c21a21c(piStack_164,(uint)(param_2 + 0xb) & 0xff);
      FUN_0c21a21c(piVar15,uVar26);
      piVar15[6] = (int)pbStack_160;
      iVar22 = FUN_0c217854(piVar15,param_2);
      if (iVar22 != 0) {
        return (code *)0xffffffff;
      }
      pbStack_170 = (byte *)piVar15[6];
      pbStack_160 = pbStack_170;
      FUN_0c21a21c(piVar15,0xcU - (int)param_2 & 0xff);
      FUN_0c21a21c(piVar15,uVar26);
      if (*pbStack_170 == 0x29) {
code_r0x0c21700c:
        pbStack_170 = pbStack_170 + 1;
        pbStack_160 = pbStack_170;
      }
      else {
code_r0x0c217142:
        iVar22 = FUN_0c214944(piStack_164,0x2cb3bf24,0x29);
        if (iVar22 != 0) {
          return (code *)0xffffffff;
        }
      }
    }
    goto LAB_0c216580;
  case 0x2a:
  case 0x2b:
  case 0x3f:
code_r0x0c21661e:
    pcVar2 = (code *)FUN_0c214944(param_1,0x2cb3db20);
    return pcVar2;
  case 0x2e:
    pbStack_170 = pbVar18 + 1;
    pcStack_168 = (code *)param_1[0xd];
    puVar24 = (undefined *)param_1[1];
    pbStack_160 = pbStack_170;
    if (param_2 == (code *)0x0) {
      if (param_1[0xc] == 0) {
        FUN_0c21a21c(param_1,3);
      }
      else {
        FUN_0c21a21c(param_1,4);
      }
    }
    else {
      FUN_0c21a21c(param_1,0x1b);
      if (param_1[0xc] == 0) {
        FUN_0c21a21c(piStack_164,3);
      }
      else {
        FUN_0c21a21c(param_1,4);
      }
      FUN_0c21a21c(piStack_164,0x1b);
    }
    goto LAB_0c216580;
  case 0x5b:
    puVar24 = (undefined *)param_1[1];
    pcStack_168 = (code *)param_1[0xd];
    if (param_2 != (code *)0x0) {
      FUN_0c21a21c(param_1,0x1b);
    }
    FUN_0c218d38(auStack_150,piStack_164[0x10],&UNK_0c2d10f9);
    piVar15 = piStack_164;
    bVar10 = pbVar18[1];
    pbStack_170 = pbVar18 + 1;
    bVar29 = bVar10 == 0x5e;
    if (bVar29) {
      pbStack_170 = pbVar18 + 2;
      bVar10 = pbVar18[2];
    }
    pbStack_15c = pbStack_170;
    if (bVar10 != 0x5d) {
      do {
        puVar19 = (undefined *)FUN_0c215d94(piVar15,apbStack_13c,&pbStack_15c,1);
        pbStack_170 = pbStack_15c;
        if ((int)puVar19 < 0) goto code_r0x0c21686e;
        if ((*pbStack_15c == 0x2d) && (pbStack_15c[1] != 0x5d)) {
          uStack_158 = CONCAT44(uStack_158._4_4_,pbStack_15c + 1);
          if (puVar19 < (undefined *)0x40000000) {
            puVar1 = (undefined *)FUN_0c215d94(piVar15,apbStack_13c,&uStack_158,1);
            if ((int)puVar1 < 0) goto code_r0x0c21686e;
            if (puVar1 < (undefined *)0x40000000) {
              pbStack_170 = (byte *)uStack_158;
              pbStack_15c = (byte *)uStack_158;
              if (puVar19 <= puVar1) {
                puStack_124 = puVar1 + 1;
                uStack_128 = puVar19;
                iVar22 = FUN_0c219008(auStack_150,&uStack_128,2);
                if (iVar22 == 0) goto code_r0x0c21680e;
                goto code_r0x0c216866;
              }
            }
            else {
              FUN_0c218d5c(apbStack_13c);
              if (piVar15[10] == 0) goto code_r0x0c2167f8;
            }
          }
          else {
            if (piVar15[10] == 0) goto code_r0x0c21684a;
            FUN_0c218d5c(apbStack_13c);
          }
          FUN_0c214944(piStack_164,0x2cb3dc00);
          goto code_r0x0c21686e;
        }
        if (puVar19 < (undefined *)0x40000000) {
code_r0x0c2167f8:
          puStack_124 = puVar19 + 1;
          uStack_128 = puVar19;
          iVar22 = FUN_0c219008(auStack_150,&uStack_128,2);
        }
        else {
code_r0x0c21684a:
          iVar22 = FUN_0c219008(auStack_150,uStack_134,apbStack_13c[0]);
          FUN_0c218d5c(apbStack_13c);
        }
        if (iVar22 != 0) goto code_r0x0c216866;
code_r0x0c21680e:
      } while (*pbStack_170 != 0x5d);
    }
    if (piStack_164[0xb] != 0) {
      FUN_0c218d38(&uStack_128,uStack_144,&UNK_0c2d10f9);
      uStack_158 = 0x7b00000061;
      iVar22 = FUN_0c218da8(&uStack_128,uStack_148,auStack_150[0],&uStack_158,2,1);
      if (iVar22 == 0) {
        iVar22 = 0;
        if (0 < (int)uStack_128) {
          do {
            *(int *)(iStack_120 + iVar22 * 4) = *(int *)(iStack_120 + iVar22 * 4) + -0x20;
            iVar22 = iVar22 + 1;
          } while (iVar22 < (int)uStack_128);
        }
        iVar22 = FUN_0c219008(auStack_150,iStack_120);
        FUN_0c218d5c(&uStack_128);
        if (iVar22 == 0) goto code_r0x0c216950;
      }
      else {
        FUN_0c218d5c(&uStack_128);
      }
code_r0x0c216866:
      FUN_0c214944(piStack_164,0x2cb4f760);
code_r0x0c21686e:
      FUN_0c218d5c(auStack_150);
      return (code *)0xffffffff;
    }
code_r0x0c216950:
    if ((bVar29) && (iVar22 = FUN_0c219040(auStack_150), iVar22 != 0)) goto code_r0x0c216866;
    iVar22 = FUN_0c214970(piStack_164,auStack_150);
    if (iVar22 != 0) goto code_r0x0c21686e;
    pbStack_170 = pbStack_170 + 1;
    FUN_0c218d5c(auStack_150);
    pbStack_160 = pbStack_170;
    if (param_2 == (code *)0x0) goto LAB_0c216580;
    goto LAB_0c216986;
  case 0x5c:
    uVar26 = (uint)pbVar18[1];
    if (uVar26 == 0x42) {
      uVar5 = 0x12;
code_r0x0c21742c:
      FUN_0c21a21c(param_1,uVar5);
      pbStack_170 = pbVar18 + 2;
      goto LAB_0c216720;
    }
    if (0x42 < uVar26) {
      if (uVar26 == 0x62) {
        uVar5 = 0x11;
        goto code_r0x0c21742c;
      }
      if (uVar26 == 0x6b) {
        if (pbVar18[2] == 0x3c) {
          apbStack_13c[0] = pbVar18 + 3;
          piVar17 = param_1 + 0x17;
          iVar22 = FUN_0c216268(piVar17,apbStack_13c);
          piVar15 = piStack_164;
          if (iVar22 == 0) {
            iVar22 = func_0x0c4c85b0(piVar17);
            uVar3 = piStack_164[0x11];
            uVar26 = piStack_164[0x12] + uVar3;
            if (uVar3 < uVar26) {
              uVar13 = 1;
              pcStack_168 = param_2;
              do {
                iVar23 = func_0x0c4c85b0(uVar3);
                if ((iVar22 == iVar23) &&
                   (iVar12 = FUN_0c130b48(piVar17,uVar3,iVar22), param_2 = pcStack_168, iVar12 == 0)
                   ) goto code_r0x0c2176e4;
                uVar3 = uVar3 + iVar23 + 1;
                uVar13 = uVar13 + 1;
                param_2 = pcStack_168;
              } while (uVar3 < uVar26);
            }
            piVar15 = piStack_164;
            uVar13 = FUN_0c216360(piStack_164,&uStack_128,piVar17);
            piVar17 = piStack_164;
            if (-1 < (int)uVar13) {
code_r0x0c2176e4:
              pcStack_168 = (code *)piStack_164[0xd];
              pbStack_160 = apbStack_13c[0];
              pbStack_170 = apbStack_13c[0];
code_r0x0c2176f0:
              piVar15 = piStack_164;
              puVar24 = (undefined *)piStack_164[1];
              FUN_0c21a21c(piStack_164,(uint)(param_2 + 0x13) & 0xff);
              FUN_0c21a21c(piVar15,uVar13 & 0xff);
              goto LAB_0c216580;
            }
            if (piVar15[10] != 0) {
code_r0x0c217760:
              pcVar2 = (code *)FUN_0c214944(piStack_164,0x2cb3db84);
              return pcVar2;
            }
            iVar22 = piStack_164[0xf];
            if (iVar22 < 0) {
              if (-1 < piStack_164[0xe]) goto code_r0x0c217760;
              iVar23 = FUN_0c216360(piStack_164,piStack_164 + 0xf);
              iVar22 = piVar17[0xf];
              piVar17[0xe] = iVar23;
            }
            if (iVar22 != 0) goto code_r0x0c217760;
          }
          else {
            if (param_1[10] != 0) {
code_r0x0c2175b2:
              pcVar2 = (code *)FUN_0c214944(piStack_164,0x2cb3db34);
              return pcVar2;
            }
            iVar22 = piStack_164[0xf];
            if (iVar22 < 0) {
              if (-1 < piStack_164[0xe]) goto code_r0x0c2175b2;
              iVar23 = FUN_0c216360(piStack_164,piStack_164 + 0xf);
              iVar22 = piVar15[0xf];
              piVar15[0xe] = iVar23;
            }
            if (iVar22 != 0) goto code_r0x0c2175b2;
          }
        }
        else {
          apbStack_13c[0] = pbVar18;
          if (param_1[10] != 0) {
code_r0x0c217186:
            pcVar2 = (code *)FUN_0c214944(piStack_164,0x2cb3db6c);
            return pcVar2;
          }
          iVar22 = param_1[0xf];
          if (iVar22 < 0) {
            if (-1 < param_1[0xe]) goto code_r0x0c217186;
            iVar23 = FUN_0c216360(param_1,param_1 + 0xf);
            iVar22 = param_1[0xf];
            param_1[0xe] = iVar23;
          }
          if (iVar22 != 0) goto code_r0x0c217186;
        }
      }
      goto code_r0x0c21651e;
    }
    if (uVar26 != 0x30) {
      if (8 < uVar26 - 0x31) break;
      pbVar6 = pbVar18 + 1;
      uVar13 = uVar26 - 0x30;
      uVar26 = -(uint)(uVar26 < 0x30);
      pbStack_170 = pbVar6;
      do {
        pbStack_170 = pbStack_170 + 1;
        uVar14 = *pbStack_170 - 0x30;
        uVar3 = uVar13 >> 0x1e;
        if (9 < uVar14) {
          pcStack_168 = (code *)param_1[0xd];
          pbStack_160 = pbStack_170;
          if ((int)uVar13 < (int)pcStack_168) goto code_r0x0c2176f0;
          iVar22 = param_1[0xe];
          if (iVar22 < 0) {
            iVar22 = FUN_0c216360(param_1,param_1 + 0xf,0);
            param_1[0xe] = iVar22;
          }
          if ((int)uVar13 < iVar22) {
            pcStack_168 = (code *)piStack_164[0xd];
            goto code_r0x0c2176f0;
          }
          break;
        }
        bVar29 = CARRY4(uVar13 * 4,uVar13);
        uVar11 = uVar13 * 5;
        uVar25 = uVar13 * 10;
        uVar13 = uVar14 + uVar25;
        uVar26 = (uVar26 + (uVar26 << 2 | uVar3) + (uint)bVar29) * 2 + (uint)CARRY4(uVar11,uVar11) +
                 ((uint)CARRY4(uVar14,uVar25) - (uint)(*pbStack_170 < 0x30));
        iVar22 = uVar26 - (0x7ffffffe >= uVar13);
      } while (uVar26 == 0 && (0x7ffffffe < uVar13) <= uVar26);
      if (piStack_164[10] != 0) {
        pcVar2 = (code *)FUN_0c214944(piStack_164,0x2cb3dbcc,piStack_164,iVar22);
        return pcVar2;
      }
      puVar1 = (undefined *)(uint)pbVar18[1];
      puVar24 = (undefined *)piStack_164[1];
      pcStack_168 = (code *)piStack_164[0xd];
      if ((undefined *)0x37 < puVar1) {
        pbStack_170 = pbVar18 + 2;
        pbStack_160 = pbStack_170;
        if (param_2 != (code *)0x0) goto code_r0x0c216a30;
        if (piStack_164[0xb] == 0) goto LAB_0c216a6c;
        goto LAB_0c216e46;
      }
      puVar27 = (undefined *)0x0;
      if (puVar1 < (undefined *)0x34) {
        puVar27 = puVar1 + -0x30;
        puVar1 = (undefined *)(uint)pbVar18[2];
        pbVar6 = pbVar18 + 2;
        puVar19 = puVar27;
        pbStack_160 = pbVar6;
        if ((undefined *)0x7 < puVar1 + -0x30) goto code_r0x0c21692a;
      }
      pbStack_160 = pbVar6 + 1;
      puVar19 = puVar1 + (int)puVar27 * 8 + -0x30;
      if (pbVar6[1] - 0x30 < 8) {
        pbStack_170 = pbVar6 + 2;
        puVar1 = (undefined *)
                 ((uint)pbVar6[1] + (int)(puVar1 + (int)puVar27 * 8 + -0x30) * 8 + -0x30);
        pbStack_160 = pbStack_170;
        if (param_2 == (code *)0x0) {
          if (piStack_164[0xb] != 0) goto LAB_0c216e46;
code_r0x0c2170c6:
          puVar1 = (undefined *)((uint)puVar1 & 0xffff);
          goto LAB_0c216a6c;
        }
code_r0x0c216a30:
        pbStack_170 = pbStack_160;
        FUN_0c21a21c(piStack_164,0x1b);
        if (piStack_164[0xb] == 0) goto code_r0x0c2170c6;
        goto LAB_0c216a42;
      }
code_r0x0c21692a:
      puVar1 = puVar19;
      if (param_2 != (code *)0x0) goto code_r0x0c216a30;
      if (piStack_164[0xb] != 0) {
        if (puVar1 < (undefined *)0x80) goto LAB_0c217296;
        goto LAB_0c21763e;
      }
      goto LAB_0c21693e;
    }
    pbStack_170 = pbVar18 + 2;
    pbStack_160 = pbStack_170;
    if (param_1[10] != 0) {
      if (pbVar18[2] - 0x30 < 10) {
        pcVar2 = (code *)FUN_0c214944(param_1,0x2cb3db9c);
        return pcVar2;
      }
      pcStack_168 = (code *)param_1[0xd];
      puVar24 = (undefined *)param_1[1];
      if (param_2 == (code *)0x0) {
        if (param_1[0xb] == 0) goto code_r0x0c216eb8;
      }
      else {
code_r0x0c217618:
        FUN_0c21a21c(param_1,0x1b);
        if (param_1[0xb] == 0) goto code_r0x0c216eb8;
        if (piStack_164[10] == 0) {
          puVar1 = (undefined *)0x0;
          goto LAB_0c217296;
        }
      }
code_r0x0c217292:
      puVar1 = (undefined *)0x0;
      goto LAB_0c217296;
    }
    puVar19 = (undefined *)(pbVar18[2] - 0x30);
    pcStack_168 = (code *)param_1[0xd];
    puVar24 = (undefined *)param_1[1];
    if (((uint)puVar19 & 0xff) < 8) {
      pbStack_160 = pbVar18 + 3;
      if (7 < pbVar18[3] - 0x30) goto code_r0x0c21692a;
      pbStack_170 = pbVar18 + 4;
      puVar1 = (undefined *)((uint)pbVar18[3] + (int)puVar19 * 8 + -0x30);
      pbStack_160 = pbStack_170;
      if (param_2 != (code *)0x0) goto code_r0x0c216a30;
      if (param_1[0xb] == 0) goto code_r0x0c2170c6;
      goto LAB_0c217296;
    }
    if (param_2 != (code *)0x0) goto code_r0x0c217618;
    if (param_1[0xb] != 0) goto code_r0x0c217292;
code_r0x0c216eb8:
    puVar1 = (undefined *)0x0;
    goto LAB_0c216a6c;
  case 0x5d:
  case 0x7d:
    if (param_1[10] != 0) {
code_r0x0c216630:
      pcVar2 = (code *)FUN_0c214944(param_1,0x2cb3db10);
      return pcVar2;
    }
    break;
  case 0x5e:
    pbStack_170 = pbVar18 + 1;
    FUN_0c21a21c(param_1,5);
    goto LAB_0c216720;
  case 0x7b:
    if (param_1[10] != 0) goto code_r0x0c216630;
    if (pbVar18[1] - 0x30 < 10) {
      pbVar18 = pbVar18 + 1;
      do {
        pbVar6 = pbVar18;
        uVar26 = (uint)pbVar6[1];
        pbVar18 = pbVar6 + 1;
      } while (uVar26 - 0x30 < 10);
      if ((uVar26 == 0x2c) && (uVar26 = (uint)pbVar6[2], uVar26 - 0x30 < 10)) {
        pbVar6 = pbVar6 + 2;
        do {
          pbVar6 = pbVar6 + 1;
          uVar26 = (uint)*pbVar6;
        } while (uVar26 - 0x30 < 10);
      }
      if (uVar26 == 0x7d) goto code_r0x0c21661e;
    }
  }
code_r0x0c21651e:
  piVar15 = piStack_164;
  puVar1 = (undefined *)FUN_0c215d94(piStack_164,apbStack_13c,&pbStack_160,0);
  if ((int)puVar1 < 0) {
    return (code *)0xffffffff;
  }
  pcStack_168 = (code *)piVar15[0xd];
  puVar24 = (undefined *)piVar15[1];
  if (param_2 != (code *)0x0) {
    FUN_0c21a21c(piStack_164,0x1b);
  }
  if ((int)puVar1 < 0x40000000) {
    if (piStack_164[0xb] == 0) {
LAB_0c216556:
      piVar15 = piStack_164;
      if (0xffff < (int)puVar1) {
        FUN_0c21a21c(piStack_164,2);
        uStack_128 = puVar1;
        FUN_0c21a158(piVar15,&uStack_128,4);
        pbStack_170 = pbStack_160;
        goto LAB_0c216578;
      }
LAB_0c21693e:
      puVar1 = (undefined *)((uint)puVar1 & 0xffff);
      pbStack_170 = pbStack_160;
    }
    else {
LAB_0c216a42:
      if (piStack_164[10] == 0) {
LAB_0c216e46:
        if ((undefined *)0x7f < puVar1) {
LAB_0c21763e:
          iVar22 = FUN_0c218aec(&uStack_128,puVar1,0);
          if ((iVar22 == 1) && ((undefined *)0x7f < uStack_128)) {
            puVar1 = uStack_128;
          }
          goto LAB_0c216556;
        }
        if ((undefined *)0x19 < puVar1 + -0x61) goto LAB_0c217296;
        puVar1 = (undefined *)((uint)(puVar1 + -0x20) & 0xffff);
        pbStack_170 = pbStack_160;
      }
      else {
        if ((undefined *)0x7f < puVar1) {
          FUN_0c218aec(&uStack_128,puVar1,2);
          puVar1 = uStack_128;
          goto LAB_0c216556;
        }
        if (puVar1 + -0x41 < (undefined *)0x1a) {
          puVar1 = (undefined *)((uint)(puVar1 + 0x20) & 0xffff);
          pbStack_170 = pbStack_160;
        }
        else {
LAB_0c217296:
          puVar1 = (undefined *)((uint)puVar1 & 0xffff);
          pbStack_170 = pbStack_160;
        }
      }
    }
LAB_0c216a6c:
    piVar15 = piStack_164;
    FUN_0c21a21c(piStack_164,1);
    uStack_128 = (undefined *)CONCAT22(uStack_128._2_2_,(short)puVar1);
    FUN_0c21a158(piVar15,&uStack_128,2);
  }
  else {
    iVar22 = FUN_0c214970(piStack_164,apbStack_13c);
    FUN_0c218d5c(apbStack_13c);
    pbStack_170 = pbStack_160;
    if (iVar22 != 0) {
      return (code *)0xffffffff;
    }
  }
LAB_0c216578:
  if (param_2 != (code *)0x0) {
LAB_0c216986:
    FUN_0c21a21c(piStack_164,0x1b);
  }
LAB_0c216580:
  if ((int)puVar24 < 0) goto LAB_0c216720;
  bVar10 = *pbStack_170;
  puStack_174 = puVar24;
  if (bVar10 != 0x3f) {
    if (bVar10 < 0x40) {
      if (bVar10 == 0x2a) {
        bVar10 = pbStack_170[1];
        uVar26 = 0;
        uStack_16c = 0x7fffffff;
      }
      else {
        if (bVar10 != 0x2b) goto LAB_0c216720;
        bVar10 = pbStack_170[1];
        uVar26 = 1;
        uStack_16c = 0x7fffffff;
      }
      goto joined_r0x0c216a2a;
    }
    if (bVar10 != 0x7b) goto LAB_0c216720;
    uVar3 = (uint)pbStack_170[1];
    if (9 < uVar3 - 0x30) {
      if (piStack_164[10] != 0) {
LAB_0c2169ee:
        pcVar2 = (code *)FUN_0c214944(piStack_164,0x2cb3dc14);
        return pcVar2;
      }
      goto LAB_0c216720;
    }
    uVar26 = 0;
    uVar13 = 0;
    pbStack_160 = pbStack_170 + 1;
    do {
      pbVar18 = pbStack_160;
      uVar14 = uVar26 >> 0x1e;
      bVar29 = CARRY4(uVar26 * 4,uVar26);
      uVar25 = uVar26 * 5;
      bVar30 = CARRY4(uVar26 * 10,uVar3);
      uVar11 = uVar26 * 10 + uVar3;
      uVar26 = uVar11 - 0x30;
      pbStack_160 = pbVar18 + 1;
      uVar3 = (uint)*pbStack_160;
      uVar13 = (uVar13 + (uVar13 << 2 | uVar14) + (uint)bVar29) * 2 + (uint)CARRY4(uVar25,uVar25) +
               (uint)bVar30 + -1 + (uint)(0x2f < uVar11);
      if (uVar13 != 0 || uVar13 < (0x7fffffff < uVar26)) {
        uVar26 = 0x7fffffff;
        uVar13 = 0;
      }
    } while (uVar3 - 0x30 < 10);
    uStack_16c = uVar26;
    if (uVar3 == 0x2c) {
      uVar3 = (uint)pbVar18[2];
      pbStack_160 = pbVar18 + 2;
      if (uVar3 - 0x30 < 10) {
        uStack_16c = 0;
        uVar13 = 0;
        do {
          bVar29 = CARRY4(uStack_16c * 4,uStack_16c);
          uVar25 = uStack_16c * 5;
          uVar14 = uStack_16c >> 0x1e;
          bVar30 = CARRY4(uStack_16c * 10,uVar3);
          uVar11 = uStack_16c * 10 + uVar3;
          pbStack_160 = pbStack_160 + 1;
          uVar3 = (uint)*pbStack_160;
          uStack_16c = uVar11 - 0x30;
          uVar13 = (uVar13 + (uVar13 << 2 | uVar14) + (uint)bVar29) * 2 +
                   (uint)CARRY4(uVar25,uVar25) + (uint)bVar30 + -1 + (uint)(0x2f < uVar11);
          if (uVar13 != 0 || uVar13 < (0x7fffffff < uStack_16c)) {
            uStack_16c = 0x7fffffff;
            uVar13 = 0;
          }
        } while (uVar3 - 0x30 < 10);
        if ((int)uStack_16c < (int)uVar26) goto LAB_0c2169ee;
      }
      else {
        uStack_16c = 0x7fffffff;
      }
    }
    pbVar18 = pbStack_160;
    if (*pbStack_160 == 0x7d) {
      pbStack_170 = pbStack_160 + 1;
      pbStack_160 = pbStack_170;
    }
    else {
      if (piStack_164[10] == 0) goto LAB_0c216720;
      iVar22 = FUN_0c214944(piStack_164,0x2cb3bf24,0x7d);
      pbStack_170 = pbVar18;
      if (iVar22 != 0) {
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
        return (code *)0xffffffff;
      }
    }
    if (*pbStack_170 != 0x3f) {
      if (uStack_16c != 0) {
        if (piStack_164[3] != 0) goto LAB_0c2165be;
        puVar19 = (undefined *)0x0;
        goto LAB_0c216d36;
      }
      if (piStack_164[3] != 0) goto LAB_0c2165be;
      iVar22 = piStack_164[1];
      pcVar2 = (code *)(puVar24 + *piStack_164);
      iVar23 = iVar22 - (int)puVar24;
      uStack_16c = 0;
      goto LAB_0c216c58;
    }
LAB_0c216652:
    uVar5 = 9;
    uVar16 = 8;
    uVar3 = 0;
    pbStack_170 = pbStack_170 + 1;
    iVar22 = piStack_164[1];
    iVar23 = iVar22 - (int)puVar24;
    pbStack_160 = pbStack_170;
LAB_0c21666c:
    piVar15 = piStack_164;
    if (uVar26 == 0) {
      puVar19 = puVar24;
      if ((code *)piStack_164[0xd] != pcStack_168) {
        iVar22 = FUN_0c21a118(piStack_164,iVar22 + 3);
        if (iVar22 != 0) goto LAB_0c2165be;
        puVar19 = puVar24 + 3;
        piStack_164 = piVar15;
        func_0x0c4c7d80(puVar19 + *piVar15,puVar24 + *piVar15,piVar15[1] - (int)puVar24);
        piStack_164[1] = piStack_164[1] + 3;
        puVar24[*piStack_164] = 0xd;
        puVar24[*piStack_164 + 1] = (char)pcStack_168;
        puVar24[*piStack_164 + 2] = (char)piStack_164[0xd] + -1;
      }
      piVar15 = piStack_164;
      if (uStack_16c == 0) {
        piStack_164[1] = (int)puVar19;
        goto LAB_0c216720;
      }
      iVar22 = piStack_164[1];
      if (uStack_16c == 1) {
        iVar22 = FUN_0c21a118(piStack_164,iVar22 + 5);
        if (iVar22 != 0) goto LAB_0c2165be;
        func_0x0c4c7d80(puVar19 + *piVar15 + 5,puVar19 + *piVar15,piVar15[1] - (int)puVar19);
        piVar15[1] = piVar15[1] + 5;
        puVar19[*piVar15] = uVar16;
        *(int *)(puVar19 + *piVar15 + 1) = iVar23;
        goto LAB_0c216720;
      }
      if (uStack_16c != 0x7fffffff) {
        iVar22 = FUN_0c21a118(piStack_164,iVar22 + 10);
        if (iVar22 == 0) {
          func_0x0c4c7d80(puVar19 + *piVar15 + 10,puVar19 + *piVar15,piVar15[1] - (int)puVar19);
          piVar15[1] = piVar15[1] + 10;
          puVar19[*piVar15] = 0xf;
          *(uint *)(puVar19 + *piVar15 + 1) = uStack_16c;
          puVar19[*piVar15 + 5] = uVar16;
          *(int *)(puVar19 + *piVar15 + 6) = iVar23 + 5;
          FUN_0c21a21c(piVar15,0xe);
          uStack_128 = puVar19 + (1 - piVar15[1]);
          FUN_0c21a158(piVar15,&uStack_128,4);
          FUN_0c21a21c(piVar15,0x10);
          goto LAB_0c216720;
        }
LAB_0c2165be:
        pcVar2 = (code *)FUN_0c214944(piStack_164,0x2cb4f760);
        return pcVar2;
      }
      iVar12 = uVar3 + 5;
      iVar22 = FUN_0c21a118(piStack_164,iVar22 + iVar12);
      if (iVar22 != 0) goto LAB_0c2165be;
      piStack_164 = piVar15;
      func_0x0c4c7d80(puVar19 + *piVar15 + iVar12,puVar19 + *piVar15,piVar15[1] - (int)puVar19);
      piStack_164[1] = piStack_164[1] + iVar12;
      puVar19[*piStack_164] = uVar16;
      *(uint *)(puVar19 + *piStack_164 + 1) = iVar23 + 5 + uVar3;
      puVar24 = puVar19;
      if (uVar3 == 0) {
        uVar5 = 7;
      }
      else {
        uVar5 = 0x1a;
        puVar19[*piStack_164 + 5] = 0x19;
      }
LAB_0c2174a0:
      piVar15 = piStack_164;
      FUN_0c21a21c(piStack_164,uVar5);
      uStack_128 = puVar24 + (-4 - piVar15[1]);
      FUN_0c21a158(piVar15,&uStack_128,4);
    }
    else {
      if (uVar26 == 1) {
        if (uStack_16c == 0x7fffffff) {
          if (uVar3 != 0) {
            FUN_0c21a21c(piStack_164,uVar16);
            uStack_128 = (undefined *)(iVar23 + 6);
            FUN_0c21a158(piVar15,&uStack_128,4);
LAB_0c217390:
            piVar15 = piStack_164;
            FUN_0c21a21c(piStack_164,0x19);
            FUN_0c21a1bc(piVar15,puStack_174,iVar23);
            FUN_0c21a21c(piVar15,0x1a);
            uStack_128 = (undefined *)((iVar22 - piVar15[1]) + -4);
            FUN_0c21a158(piVar15,&uStack_128,4);
            goto LAB_0c216720;
          }
          goto LAB_0c2174a0;
        }
      }
      else {
        iVar22 = FUN_0c21a118(piStack_164,iVar22 + 5);
        if (iVar22 != 0) goto LAB_0c2165be;
        puStack_174 = puVar24 + 5;
        piStack_164 = piVar15;
        func_0x0c4c7d80(puStack_174 + *piVar15,puVar24 + *piVar15,piVar15[1] - (int)puVar24);
        piVar15 = piStack_164;
        piStack_164[1] = piStack_164[1] + 5;
        puVar24[*piStack_164] = 0xf;
        *(uint *)(puVar24 + *piStack_164 + 1) = uVar26;
        FUN_0c21a21c(piStack_164,0xe);
        uStack_128 = puStack_174 + (-4 - piVar15[1]);
        FUN_0c21a158(piVar15,&uStack_128,4);
        FUN_0c21a21c(piVar15,0x10);
        piVar15 = piStack_164;
        if (uStack_16c == 0x7fffffff) {
          iVar22 = piStack_164[1];
          FUN_0c21a21c(piStack_164,uVar16);
          uStack_128 = (undefined *)(iVar23 + 5 + uVar3);
          FUN_0c21a158(piVar15,&uStack_128,4);
          piVar15 = piStack_164;
          if (uVar3 == 0) {
            FUN_0c21a1bc(piStack_164,puStack_174,iVar23);
            FUN_0c21a21c(piVar15,7);
            uStack_128 = (undefined *)((iVar22 + -4) - piVar15[1]);
            FUN_0c21a158(piVar15,&uStack_128,4);
            goto LAB_0c216720;
          }
          goto LAB_0c217390;
        }
      }
      piVar15 = piStack_164;
      if ((int)uVar26 < (int)uStack_16c) {
        FUN_0c21a21c(piStack_164,0xf);
        uStack_128 = (undefined *)(uStack_16c - uVar26);
        FUN_0c21a158(piVar15,&uStack_128,4);
        iVar22 = piVar15[1];
        FUN_0c21a21c(piVar15,uVar16);
        uStack_128 = (undefined *)(iVar23 + 5);
        FUN_0c21a158(piVar15,&uStack_128,4);
        FUN_0c21a1bc(piVar15,puStack_174,iVar23);
        FUN_0c21a21c(piVar15,0xe);
        uStack_128 = (undefined *)((iVar22 + -4) - piVar15[1]);
        FUN_0c21a158(piVar15,&uStack_128,4);
        FUN_0c21a21c(piVar15,0x10);
      }
    }
LAB_0c216720:
    piStack_164[6] = (int)pbStack_170;
    return (code *)0x0;
  }
  bVar10 = pbStack_170[1];
  uVar26 = 0;
  uStack_16c = 1;
joined_r0x0c216a2a:
  if (bVar10 == 0x3f) {
    pbStack_170 = pbStack_170 + 1;
    goto LAB_0c216652;
  }
  pbStack_170 = pbStack_170 + 1;
  puVar19 = (undefined *)piStack_164[3];
  pbStack_160 = pbStack_170;
  if (puVar19 != (undefined *)0x0) goto LAB_0c2165be;
LAB_0c216d36:
  iVar22 = piStack_164[1];
  iVar23 = iVar22 - (int)puVar24;
  pcVar2 = (code *)(puVar24 + *piStack_164);
  if (iVar23 < 1) {
LAB_0c216c58:
    func_0x0c4c8980(&uStack_128,0,0xff);
    if (iVar23 < 1) {
LAB_0c21743c:
      uVar3 = 1;
    }
    else {
      iVar12 = 0;
      iVar28 = -2;
      bVar29 = false;
      do {
        uVar3 = (uint)*(byte *)((byte)pcVar2[iVar12] + 0x2cce9f8c);
        switch((uint)(byte)pcVar2[iVar12]) {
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
          if (iVar28 == -2) {
            iVar28 = 0;
          }
          break;
        case 0xb:
        case 0xc:
          *(byte *)((int)&uStack_128 + (uint)(byte)pcVar2[iVar12 + 1]) =
               *(byte *)((int)&uStack_128 + (uint)(byte)pcVar2[iVar12 + 1]) | 1;
          break;
        case 0xd:
          uVar13 = (uint)(byte)pcVar2[iVar12 + 1];
          uVar14 = (uint)(byte)pcVar2[iVar12 + 2];
          if (uVar13 < uVar14) {
            uVar25 = uVar14 - uVar13;
            if (2 < uVar25 - 1) {
              puVar7 = (uint *)((int)&uStack_128 + uVar13);
              uVar11 = uVar25 & 0xfffffffc;
              puVar8 = puVar7;
              do {
                puVar9 = puVar8 + 1;
                *puVar8 = *puVar8 | 0x1010101;
                puVar8 = puVar9;
              } while (puVar9 != (uint *)((int)puVar7 + uVar11));
              if (uVar25 == uVar11) break;
              uVar13 = uVar13 + uVar11;
            }
            *(byte *)((int)&uStack_128 + uVar13) = *(byte *)((int)&uStack_128 + uVar13) | 1;
            uVar25 = uVar13 + 1;
            if (uVar25 < uVar14) {
              uVar13 = uVar13 + 2;
              *(byte *)((int)&uStack_128 + uVar25) = *(byte *)((int)&uStack_128 + uVar25) | 1;
              if (uVar13 < uVar14) {
                *(byte *)((int)&uStack_128 + uVar13) = *(byte *)((int)&uStack_128 + uVar13) | 1;
              }
            }
          }
          break;
        case 0x13:
        case 0x14:
          bVar29 = true;
          *(byte *)((int)&uStack_128 + (uint)(byte)pcVar2[iVar12 + 1]) =
               *(byte *)((int)&uStack_128 + (uint)(byte)pcVar2[iVar12 + 1]) | 2;
          break;
        case 0x15:
          uVar3 = uVar3 + (uint)*(ushort *)(pcVar2 + iVar12 + 1) * 4;
          goto code_r0x0c216ce6;
        case 0x16:
          uVar3 = uVar3 + (uint)*(ushort *)(pcVar2 + iVar12 + 1) * 8;
code_r0x0c216ce6:
          if (iVar28 == -2) {
            iVar28 = 1;
          }
        }
        iVar12 = iVar12 + uVar3;
      } while (iVar12 < iVar23);
      if (bVar29) {
        pcVar21 = (char *)&uStack_128;
        do {
          pcVar20 = pcVar21 + 1;
          if (*pcVar21 == '\x03') {
            uVar3 = 0;
            goto LAB_0c216d1c;
          }
          pcVar21 = pcVar20;
        } while (pcVar20 != acStack_29);
      }
      if (iVar28 == -2) goto LAB_0c21743c;
      uVar3 = (uint)(iVar28 == 0);
    }
LAB_0c216d1c:
    uVar5 = 8;
    uVar16 = 9;
    goto LAB_0c21666c;
  }
  uVar13 = (uint)(byte)pcVar2[(int)puVar19];
  uVar3 = (uint)*(byte *)(uVar13 + 0x2cce9f8c);
  uVar14 = uVar13 - 1;
  bVar30 = 0x14 < uVar14;
  bVar29 = uVar14 == 0x15;
  uVar16 = SUB41(puVar19,0);
  switch(uVar14) {
  case 0:
  case 1:
  case 2:
  case 3:
    *(undefined **)(uVar3 * 2) = puVar19;
  case 4:
  case 5:
  case 0x10:
  case 0x11:
FUN_0c2d6dd0:
    if (bVar30 && !bVar29) {
      iVar22 = iVar23;
      do {
        *(undefined1 *)(iVar22 + 3) = uVar16;
        if (((iVar22 == (uVar13 - 2 & 0xfffffffc) + iVar23) ||
            (*(undefined1 *)(iVar22 + 4) = uVar16, iVar22 == (uVar13 - 3 & 0xfffffffc) + iVar23)) ||
           (*(undefined1 *)(iVar22 + 5) = uVar16, iVar22 == (uVar13 - 4 & 0xfffffffc) + iVar23))
        break;
        *(undefined1 *)(iVar22 + 6) = uVar16;
        iVar22 = iVar22 + 4;
      } while (iVar22 != (uVar13 - 5 & 0xfffffffc) + iVar23 + 4);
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
    pcStack_168 = (code *)(*pcVar2)();
    if (pcStack_168 != (code *)0x0) {
      return pcStack_168;
    }
    if (pbStack_170 == (byte *)0x0) {
      return (code *)0x0;
    }
    pcVar2 = (code *)(*pcRam0046066b)(&UNK_0c2d6c59,&pcStack_168);
    if (pcVar2 != (code *)0x0) {
      return pcVar2;
    }
    if (pcStack_168 == (code *)0x0) {
      pbStack_160 = (byte *)0x0;
      pbStack_15c = (byte *)0x0;
      pcVar2 = (code *)(*pcRam0046065f)(&UNK_0c2d6c59,&pbStack_160);
      if (pcVar2 != (code *)0x0) {
        return pcVar2;
      }
      if ((int)pbStack_15c < (int)(uint)(pbStack_160 == (byte *)0x0)) {
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
        (**(code **)(puVar19 + 0x14))(puVar19,&UNK_0c2d6dd1,0);
        FUN_0c2d1ac8(&UNK_0c216d6c,1);
        return (code *)0x0;
      }
      FUN_0c2d6274(&UNK_0c2d6dcf,0x2cb509e0,&UNK_0c2d6dd1);
      return (code *)0xffffffb5;
    }
    return (code *)0x0;
  case 0x14:
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
    if (0x15 < uVar14) {
      bVar30 = iVar23 + 3U <= uVar3;
      bVar29 = uVar3 == iVar23 + 3U;
      *(undefined1 *)(iVar23 + 2) = uVar16;
      goto FUN_0c2d6dd0;
    }
    break;
  case 0x15:
    goto FUN_0c2d6f58;
  default:
    goto LAB_0c216c58;
  }
  iStack_178 = 0x560f107;
  pcStack_188 = pcVar2;
  puStack_174 = puVar19;
  if (puVar24 == (undefined *)0x0) {
    FUN_0c2d1f94(&UNK_0c2d6dcf,iVar23);
  }
  else {
    do {
      pcVar4 = (code *)(*pcRam0046064f)(&UNK_0c2d6c59,&pbStack_160,8,0,iStack_178);
      pbVar6 = pbStack_15c;
      pbVar18 = pbStack_160;
      if (((pcVar4 == (code *)0x0) &&
          (pcVar4 = (code *)(*pcRam0046064f)(&UNK_0c2d6c59,iVar23,0xf67f4588,0xffffffff,
                                             iStack_178 + 8), pcVar4 == (code *)0x0)) &&
         (pcVar4 = (code *)(*pcRam0046064f)(&UNK_0c2d6c59,&pbStack_160,4,0,iStack_178 + -0x980ba70),
         pcVar4 == (code *)0x0)) {
        iStack_178 = iStack_178 + -0x980ba6c;
        if (((int)pbStack_160 << 0x18 | ((uint)pbStack_160 >> 8 & 0xff) << 0x10 |
             ((uint)pbStack_160 >> 0x10 & 0xff) << 8 | (uint)pbStack_160 >> 0x18) == 0x2b006acb) {
          pcVar2 = (code *)((int)pbVar6 << 0x18 | ((uint)pbVar6 >> 8 & 0xff) << 0x10 |
                            ((uint)pbVar6 >> 0x10 & 0xff) << 8 | (uint)pbVar6 >> 0x18);
          puVar24 = (undefined *)
                    ((int)pbVar18 << 0x18 | ((uint)pbVar18 >> 8 & 0xff) << 0x10 |
                     ((uint)pbVar18 >> 0x10 & 0xff) << 8 | (uint)pbVar18 >> 0x18);
          if (puVar24 < &UNK_0c2d6c5a &&
              (undefined *)(uint)(FUN_0c2d6c58 < pcVar2) <= puVar24 + -0xc2d6c59) {
            pcVar4 = (code *)(*pcRam00460653)(&UNK_0c2d6c59,iVar23,0xf67f4588,0xffffffff,
                                              (int)pcVar2 * -0x980ba78);
            if (pcVar4 != (code *)0x0) goto code_r0x0c2d6e64;
FUN_0c2d6f58:
            for (piVar15 = *(int **)(((uint)pcVar2 & 0xeb042000) * 4 + -0x74de70e);
                piVar15 != (int *)0x0; piVar15 = (int *)piVar15[0xb]) {
              if (puVar24 == (undefined *)piVar15[3] && pcVar2 == (code *)piVar15[2]) {
                if (*piVar15 != 0) {
                  FUN_0c2d151c(iVar23,*piVar15,0xf67f4588);
                }
                break;
              }
            }
          }
          pcVar4 = (code *)0x0;
        }
        else {
          pcVar4 = (code *)0xffffffc1;
        }
      }
      else {
code_r0x0c2d6e64:
        if (pcVar4 != (code *)0xffffffc1) {
          FUN_0c2d3228(&UNK_0c2d6dcf,0x2cb50af4);
          FUN_0c2d1f94(&UNK_0c2d6dcf,iVar23);
          if (pcVar4 != (code *)0xffffffe4) {
            pcStack_188 = pcVar4;
          }
          goto code_r0x0c2d6be4;
        }
      }
      puStack_174 = puStack_174 + 1;
    } while (puStack_174 != puStack_17c);
    FUN_0c2d1f94(&UNK_0c2d6dcf,iVar23);
    pcVar2 = pcStack_188;
    if (pcVar4 != (code *)0x0) {
      pcStack_188 = (code *)0xffffffc1;
      goto code_r0x0c2d6be4;
    }
  }
  (*pcRam0046065b)(&UNK_0c2d6c59,3);
  pcStack_188 = pcVar2;
code_r0x0c2d6be4:
  (*pcRam00460667)(&UNK_0c2d6c59,1);
                    /* WARNING (jumptable): Read-only address (ram,0x0c216f14) is written */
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
                    /* WARNING (jumptable): Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
  _UNK_0c216d88 = 0;
  if (pcStack_188 == (code *)0x0) {
    (*(code *)0x2c0304f1)(&UNK_0c2d6dd1,&UNK_0c2d6dd1,1);
  }
                    /* WARNING: Read-only address (ram,0x0c216d88) is written */
                    /* WARNING: Read-only address (ram,0x0c216eb0) is written */
                    /* WARNING: Read-only address (ram,0x0c216ebc) is written */
                    /* WARNING: Read-only address (ram,0x0c216ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c216f14) is written */
                    /* WARNING: Read-only address (ram,0x0c216f28) is written */
                    /* WARNING: Read-only address (ram,0x0c216f2c) is written */
  return pcStack_188;
}


