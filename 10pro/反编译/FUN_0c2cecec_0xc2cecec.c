// FUN_0c2cecec @ 0xc2cecec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2cf580) */
/* WARNING: Removing unreachable block (ram,0x0c2cf586) */
/* WARNING: Removing unreachable block (ram,0x0c2cf58c) */
/* WARNING: Removing unreachable block (ram,0x0c2cf3f4) */
/* WARNING: Removing unreachable block (ram,0x0c2cf39c) */
/* WARNING: Removing unreachable block (ram,0x0c2cf3a4) */
/* WARNING: Removing unreachable block (ram,0x0c2cf3aa) */
/* WARNING: Removing unreachable block (ram,0x0c2cf3b0) */
/* WARNING: Removing unreachable block (ram,0x0c2cf3b6) */
/* WARNING: Removing unreachable block (ram,0x0c2cf3be) */

uint * FUN_0c2cecec(uint *param_1,uint *param_2,uint param_3,uint *param_4)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  code *pcVar15;
  uint *puVar16;
  byte *pbVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  code *pcVar21;
  undefined1 **ppuVar22;
  uint *puVar23;
  uint *puVar24;
  uint *unaff_r8;
  uint *puVar25;
  uint unaff_r9;
  uint *puVar26;
  undefined4 uVar27;
  uint *puVar28;
  uint *in_r12;
  int iVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  undefined1 **ppuStack_208;
  int iStack_204;
  uint uStack_200;
  uint *puStack_1fc;
  uint *puStack_1f8;
  uint *puStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e4;
  uint uStack_1e0;
  uint uStack_1dc;
  uint auStack_1d4 [4];
  undefined1 *puStack_1c4;
  undefined1 *apuStack_1c0 [22];
  undefined1 auStack_168 [324];
  
  uVar19 = 0x28aaeef9;
  uVar14 = *param_1;
  uVar8 = param_1[7];
  if (uVar14 != 0x28aaeef9) {
    puVar26 = (uint *)FUN_0c124180(0x2cb5072c,0xbf2,0);
    uStack_1dc = uVar8;
LAB_0c2cf2e6:
    iVar29 = 2;
    iVar12 = 4;
    uVar8 = unaff_r9;
    goto LAB_0c2cf2ec;
  }
  if (param_2 == (uint *)0x0) {
    param_2 = (uint *)0x200c9cac;
  }
  puStack_1ec = (uint *)(*(code *)*param_2)(param_2[2],param_1[5]);
  if (puStack_1ec == (uint *)0x0) {
    return (uint *)0x0;
  }
  puStack_1c4 = auStack_168;
  uVar14 = param_1[6] + 7 >> 3;
  if (param_1[6] + 7 < 0x88) {
    puStack_1f8 = auStack_1d4;
    func_0x0c4c8980(puStack_1f8,0,uVar14);
    pcVar15 = (code *)param_1[0xb];
    puVar26 = (uint *)0x0;
    puVar18 = (uint *)0x0;
    if (pcVar15 == (code *)0x0) goto LAB_0c2cf1de;
LAB_0c2ced66:
    puVar26 = puVar18;
    (*pcVar15)(puStack_1ec);
  }
  else {
    puStack_1f8 = (uint *)(*(code *)*param_2)(param_2[2],uVar14);
    if (puStack_1f8 == (uint *)0x0) {
      (*(code *)param_2[1])(param_2[2],puStack_1ec);
      return (uint *)0x0;
    }
    func_0x0c4c8980(puStack_1f8,0,uVar14);
    pcVar15 = (code *)param_1[0xb];
    puVar26 = (uint *)0x1;
    puVar18 = puVar26;
    if (pcVar15 != (code *)0x0) goto LAB_0c2ced66;
LAB_0c2cf1de:
    func_0x0c4c8980(puStack_1ec,pcVar15,param_1[5]);
    *puStack_1ec = (uint)param_1;
    pcVar21 = (code *)param_1[6];
    if (pcVar21 != (code *)0x0) {
      in_r12 = (uint *)0x2c;
      do {
        while( true ) {
          iVar29 = (int)pcVar15 * 0x2c + param_1[7];
          piVar6 = *(int **)(iVar29 + 0x18);
          puStack_1e4 = param_4;
          if ((piVar6 != (int *)0x0) && (*(char *)(iVar29 + 8) != '\x02')) break;
LAB_0c2cf222:
          pcVar15 = pcVar15 + 1;
          if (pcVar21 <= pcVar15) goto LAB_0c2ced6a;
        }
        uVar14 = (uint)*(byte *)(iVar29 + 9);
        piVar3 = (int *)(*(int *)(iVar29 + 0x10) + (int)puStack_1ec);
        if (0xc < uVar14) {
          if (uVar14 - 0xd < 4) {
            switch(uVar14) {
            case 0xe:
            case 0x10:
              *piVar3 = (int)piVar6;
              pcVar21 = (code *)param_1[6];
              break;
            case 0xf:
              goto LAB_0c2cf2bc;
            default:
              goto LAB_0c2cf21a;
            }
          }
          goto LAB_0c2cf222;
        }
        if ((1 << uVar14 & 0xb38U) == 0) {
LAB_0c2cf21a:
          *piVar3 = *piVar6;
          pcVar21 = (code *)param_1[6];
          goto LAB_0c2cf222;
        }
LAB_0c2cf2bc:
        iVar29 = piVar6[1];
        *piVar3 = *piVar6;
        piVar3[1] = iVar29;
        pcVar21 = (code *)param_1[6];
        pcVar15 = pcVar15 + 1;
      } while (pcVar15 < pcVar21);
    }
  }
LAB_0c2ced6a:
  if (param_3 == 0) {
    puVar18 = (uint *)param_1[6];
    if (puVar18 != (uint *)0x0) {
      puVar20 = (uint *)0x0;
      puVar24 = (uint *)0x2c;
      puVar28 = (uint *)0x174c7;
      uStack_200 = 0;
      do {
        puVar16 = (uint *)0x1;
        uVar14 = param_1[7];
        puVar23 = (uint *)((int)puVar20 * 0x2c + uVar14);
        if (puVar23 != (uint *)0x0) {
          if ((char)puVar23[2] == '\x02') {
            puVar25 = puStack_1ec;
            if (0x10 < *(byte *)((int)puVar23 + 9)) goto LAB_0c2cff20;
            uVar14 = 1 << (uint)*(byte *)((int)puVar23 + 9);
            if ((uVar14 & 0x174c7) == 0) {
              if ((uVar14 & 0x8b38) == 0) goto LAB_0c2cff20;
              in_r12 = (uint *)0x8;
            }
            else {
              in_r12 = (uint *)0x4;
            }
            iVar29 = *(int *)((int)puStack_1ec + puVar23[3]);
            if (iVar29 != 0) {
              *(undefined4 *)((int)puStack_1ec + puVar23[3]) = 0;
              if (*puStack_1ec == 0) {
                FUN_0c124180(0x2cb5072c,0xcaf);
                goto code_r0x0c2d008a;
              }
              iVar29 = (*(code *)*param_2)(param_2[2],(int)in_r12 * iVar29);
              if (iVar29 == 0) {
                uVar14 = param_1[6];
                uVar8 = (int)puVar20 + 1;
                if (uVar8 < uVar14) {
                  do {
                    while (iVar29 = uVar8 * 0x2c + param_1[7], *(char *)(iVar29 + 8) != '\x02') {
                      uVar8 = uVar8 + 1;
                      if (uVar14 <= uVar8) goto LAB_0c2cf38c;
                    }
                    uVar8 = uVar8 + 1;
                    *(undefined4 *)((int)puStack_1ec + *(int *)(iVar29 + 0xc)) = 0;
                    uVar14 = param_1[6];
                  } while (uVar8 < uVar14);
                }
                goto LAB_0c2cf38c;
              }
              *(int *)((int)puStack_1ec + puVar23[4]) = iVar29;
              puVar18 = (uint *)param_1[6];
            }
          }
          else if ((((char)puVar23[2] == '\0') && (puVar23[6] == 0)) &&
                  (bVar2 = *(byte *)((int)puStack_1f8 + ((uint)puVar20 >> 3)) >> ((uint)puVar20 & 7)
                  , (bVar2 & 1) == 0)) {
            puVar20 = (uint *)((int)puVar20 + 1);
            if (puVar20 < puVar18) goto LAB_0c2cf37a;
            goto LAB_0c2cf38c;
          }
        }
        puVar20 = (uint *)((int)puVar20 + 1);
      } while (puVar20 < puVar18);
    }
    ppuStack_208 = &puStack_1c4;
    iStack_204 = 0;
    puVar28 = puStack_1ec;
LAB_0c2cf41a:
    puVar20 = (uint *)*ppuStack_208;
    if (iStack_204 != 0) {
      param_1 = (uint *)(1 << (iStack_204 + 4U & 0xff));
      puVar24 = (uint *)0x0;
      ppuStack_208 = ppuStack_208 + 1;
LAB_0c2cf436:
      uVar14 = puVar20[2];
      if (uVar14 == 0) {
        uVar14 = puVar28[1];
        uVar8 = puVar28[2];
        puVar28[1] = uVar14 + 1;
        *(uint *)(uVar8 + uVar14 * 0x10) = *puVar20;
        iVar12 = uVar8 + uVar14 * 0x10;
        *(char *)(iVar12 + 4) = (char)puVar20[1];
        *(uint *)(iVar12 + 8) = puVar20[3];
        iVar29 = (*(code *)*param_2)(param_2[2]);
        *(int *)(iVar12 + 0xc) = iVar29;
        if (iVar29 != 0) {
          func_0x0c4c8db0(iVar29,puVar20[4],*(undefined4 *)(iVar12 + 8));
          goto LAB_0c2cf55a;
        }
        goto LAB_0c2cf38c;
      }
      puVar16 = (uint *)(uint)*(byte *)(uVar14 + 8);
      puVar23 = (uint *)(*(int *)(uVar14 + 0x10) + (int)puVar28);
      switch(puVar16) {
      case (uint *)0x0:
        iVar29 = FUN_0c2d0690(puVar20,puVar23,param_2,1);
        if (iVar29 != 0) goto LAB_0c2cf55a;
        goto LAB_0c2cf38c;
      case (uint *)0x1:
      case (uint *)0x3:
        if (*(int *)(uVar14 + 0x1c) << 0x1d < 0) {
          in_r12 = *(uint **)((int)puVar28 + *(int *)(uVar14 + 0xc));
          puStack_1f0 = (uint *)(*(int *)(uVar14 + 0xc) + (int)puVar28);
          if (in_r12 != (uint *)0x0) {
            uStack_200 = *puVar28;
            iVar29 = *(int *)(uStack_200 + 0x28);
            if (*(uint **)(uStack_200 + 0x24) != (uint *)0x0) {
              iVar12 = 0;
              puVar18 = *(uint **)(uStack_200 + 0x24);
              puVar4 = puVar24;
              puStack_1fc = param_1;
LAB_0c2cf4a0:
              while (puVar16 = puVar18, (uint *)0x1 < puVar16) {
                puVar24 = (uint *)(iVar12 + ((uint)puVar16 >> 1));
                iVar7 = *(int *)(iVar29 + (int)puVar24 * 8);
                uVar30 = CONCAT44(iVar7,iVar29);
                puStack_1e4 = (uint *)(iVar29 + (int)puVar24 * 8);
                puVar18 = (uint *)((uint)puVar16 >> 1);
                iVar9 = iVar12;
                if (iVar7 <= (int)in_r12) goto LAB_0c2cff24;
              }
              if (puVar16 != (uint *)0x0) {
                iVar9 = iVar29 + iVar12 * 8;
                iVar29 = *(int *)(iVar29 + iVar12 * 8);
                iVar12 = *(int *)(iVar9 + 4);
                if ((iVar29 <= (int)in_r12) &&
                   ((int)in_r12 < (*(int *)(iVar9 + 0xc) - iVar12) + iVar29)) {
                  pbVar17 = (byte *)((int)in_r12 + (iVar12 - iVar29));
                  puVar25 = puVar4;
                  do {
                    if ((int)pbVar17 < 0) break;
                    puVar16 = (uint *)((int)pbVar17 * 0x2c + *(int *)(uStack_200 + 0x1c));
                    uVar14 = (uint)*(byte *)((int)puVar16 + 9);
                    puVar24 = puVar4;
                    if (uVar14 < 0x11) {
                      if ((1 << uVar14 & 0x174c7U) == 0) {
                        if ((1 << uVar14 & 0x8b38U) == 0) goto LAB_0c2cff20;
                        uVar27 = 8;
                      }
                      else {
                        uVar27 = 4;
                      }
                      if (uVar14 == 0xf) {
                        if ((puVar23[1] != 0) &&
                           ((puVar16[6] == 0 || (puVar23[1] != *(uint *)(puVar16[6] + 4))))) {
LAB_0c2cf51e:
                          (*(code *)param_2[1])(param_2[2]);
                        }
                      }
                      else if (uVar14 == 0x10) {
                        uVar14 = *puVar23;
                        if ((uVar14 != 0) && (puVar16[6] != uVar14)) {
                          FUN_0c2ceb14(uVar14,param_2);
                        }
                      }
                      else if (((uVar14 == 0xe) && (*puVar23 != 0)) && (puVar16[6] != *puVar23))
                      goto LAB_0c2cf51e;
                      func_0x0c4c8980(puVar23,0,uVar27);
                      param_1 = puStack_1fc;
                      goto code_r0x0c2cf52e;
                    }
LAB_0c2cff20:
                    iVar9 = 0xc2cff25;
                    uVar30 = FUN_0c2cd188();
                    puVar4 = puVar25;
LAB_0c2cff24:
                    iVar7 = (int)((ulonglong)uVar30 >> 0x20);
                    iVar29 = (int)uVar30;
                    iVar12 = (int)puVar24 + 1;
                    puVar25 = (uint *)puStack_1e4[1];
                    if ((int)((puStack_1e4[3] - (int)puVar25) + iVar7) <= (int)in_r12)
                    goto code_r0x0c2cff3a;
                    pbVar17 = (byte *)(((int)in_r12 - iVar7) + (int)puVar25);
                  } while( true );
                }
              }
            }
            goto LAB_0c2cf38c;
          }
code_r0x0c2cf52e:
          iVar29 = FUN_0c2d0690(puVar20,puVar23,param_2,1);
          if (iVar29 == 0) goto LAB_0c2cf38c;
          *puStack_1f0 = *puVar20;
        }
        else {
          iVar29 = FUN_0c2d0690(puVar20,puVar23,param_2,1);
          if (iVar29 == 0) goto LAB_0c2cf38c;
          if (*(int *)(puVar20[2] + 0xc) != 0) {
            *(undefined4 *)((int)puVar28 + *(int *)(puVar20[2] + 0xc)) = 1;
          }
        }
        goto LAB_0c2cf55a;
      case (uint *)0x2:
        puVar16 = (uint *)(uint)*(byte *)(uVar14 + 9);
        if ((char)puVar20[1] != '\x02') {
          puVar25 = (uint *)((int)puVar28 + *(int *)(uVar14 + 0xc));
          if ((uint *)0x10 < puVar16) goto LAB_0c2cff20;
code_r0x0c2cfeb6:
          puVar16 = (uint *)(1 << (int)puVar16);
          if (((uint)puVar16 & 0x174c7) == 0) {
            if (((uint)puVar16 & 0x8b38) == 0) goto LAB_0c2cff20;
            iVar29 = 8;
          }
          else {
            iVar29 = 4;
          }
          iVar29 = FUN_0c2d0690(puVar20,*puVar25 * iVar29 + *puVar23,param_2,0);
          if (iVar29 != 0) {
            *puVar25 = *puVar25 + 1;
            goto LAB_0c2cf55a;
          }
          goto LAB_0c2cf38c;
        }
        puVar25 = (uint *)((int)puVar28 + *(int *)(uVar14 + 0xc));
        if ((-1 < *(int *)(uVar14 + 0x1c) << 0x1f) && ((byte *)((int)puVar16 + -0xe) < (byte *)0x3))
        goto code_r0x0c2cfeb6;
        if ((uint *)0x10 < puVar16) goto LAB_0c2cff20;
        if ((1 << (int)puVar16 & 0x174c7U) == 0) {
          if ((1 << (int)puVar16 & 0x8b38U) == 0) goto LAB_0c2cff20;
          iVar29 = 8;
        }
        else {
          iVar29 = 4;
        }
        in_r12 = (uint *)(uint)*(byte *)((int)puVar20 + 5);
        uVar14 = *puVar25;
        iVar12 = uVar14 * iVar29 + *puVar23;
        pbVar17 = (byte *)(puVar20[4] + (int)in_r12);
        puVar18 = (uint *)(puVar20[3] - (int)in_r12);
        switch(puVar16) {
        case (uint *)0x0:
        case (uint *)0xd:
          if (puVar18 != (uint *)0x0) {
            puVar16 = puVar18;
            if ((uint *)0x9 < puVar18) {
              puVar16 = (uint *)0xa;
            }
            puVar23 = (uint *)(iVar12 + -4);
            uVar14 = (uint)*pbVar17;
            puVar4 = (uint *)0x0;
            if (-1 < (char)*pbVar17) goto code_r0x0c2cf8e8;
code_r0x0c2cf7de:
            if (puVar18 < (uint *)0x2) {
              puVar10 = (uint *)0x1;
              goto code_r0x0c2cf870;
            }
            if (-1 < (char)pbVar17[1]) {
              if (puVar16 == (uint *)0x1) goto LAB_0c2cf38c;
              in_r12 = (uint *)0x2;
              uVar14 = uVar14 & 0x7f | (pbVar17[1] & 0x7f) << 7;
              goto code_r0x0c2cf8c0;
            }
            if (puVar18 < (uint *)0x3) {
              puVar10 = (uint *)0x2;
code_r0x0c2cf870:
              if (puVar16 == puVar10) goto LAB_0c2cf38c;
              uVar14 = (pbVar17[1] & 0x7f) << 7 | uVar14 & 0x7f;
              in_r12 = (uint *)((int)puVar10 + 1);
              if (puVar10 == (uint *)0x1) goto code_r0x0c2cf8c0;
            }
            else {
              if ((char)pbVar17[2] < '\0') {
                if (puVar18 < (uint *)0x4) {
                  puVar10 = (uint *)0x3;
                }
                else {
                  if (-1 < (char)pbVar17[3]) {
                    if (puVar16 != (uint *)0x3) {
                      in_r12 = (uint *)0x4;
                      goto code_r0x0c2d0154;
                    }
                    goto LAB_0c2cf38c;
                  }
                  if (puVar18 < (uint *)0x5) {
                    puVar10 = (uint *)0x4;
                  }
                  else {
                    if (-1 < (char)pbVar17[4]) {
                      if (puVar16 != (uint *)0x4) {
                        in_r12 = (uint *)0x5;
                        goto code_r0x0c2d0154;
                      }
                      goto LAB_0c2cf38c;
                    }
                    if (puVar18 < (uint *)0x6) {
                      puVar10 = (uint *)0x5;
                    }
                    else {
                      if (-1 < (char)pbVar17[5]) {
                        if (puVar16 != (uint *)0x5) {
                          in_r12 = (uint *)0x6;
                          goto code_r0x0c2d0154;
                        }
                        goto LAB_0c2cf38c;
                      }
                      if (puVar18 < (uint *)0x7) {
                        puVar10 = (uint *)0x6;
                      }
                      else {
                        if (-1 < (char)pbVar17[6]) {
                          if (puVar16 != (uint *)0x6) {
                            in_r12 = (uint *)0x7;
                            goto code_r0x0c2d0154;
                          }
                          goto LAB_0c2cf38c;
                        }
                        if (puVar18 < (uint *)0x8) {
                          puVar10 = (uint *)0x7;
                        }
                        else {
                          if (-1 < (char)pbVar17[7]) {
                            if (puVar16 != (uint *)0x7) {
                              in_r12 = (uint *)0x8;
                              goto code_r0x0c2d0154;
                            }
                            goto LAB_0c2cf38c;
                          }
                          if (puVar18 < (uint *)0x9) {
                            puVar10 = (uint *)0x8;
                          }
                          else {
                            if (-1 < (char)pbVar17[8]) {
                              if (puVar16 != (uint *)0x8) {
                                in_r12 = (uint *)0x9;
                                goto code_r0x0c2d0154;
                              }
                              goto LAB_0c2cf38c;
                            }
                            if ((uint *)0x9 < puVar18) {
                              if ((char)pbVar17[9] < '\0') {
                                puVar10 = (uint *)0xa;
                                goto code_r0x0c2cf870;
                              }
                              if (puVar16 != (uint *)0x9) {
                                in_r12 = (uint *)0xa;
                                goto code_r0x0c2d0154;
                              }
                              goto LAB_0c2cf38c;
                            }
                            puVar10 = (uint *)0x9;
                          }
                        }
                      }
                    }
                  }
                }
                goto code_r0x0c2cf870;
              }
              if (puVar16 == (uint *)0x2) goto LAB_0c2cf38c;
              in_r12 = (uint *)0x3;
code_r0x0c2d0154:
              uVar14 = (pbVar17[1] & 0x7f) << 7 | uVar14 & 0x7f;
            }
            uVar14 = uVar14 | (pbVar17[2] & 0x7f) << 0xe;
            if (in_r12 != (uint *)0x3) {
              uVar8 = (pbVar17[3] & 0x7f) << 0x15;
              uVar14 = uVar14 | uVar8;
              if (in_r12 != (uint *)0x4) {
                uVar8 = (uint)pbVar17[4];
              }
              if (in_r12 != (uint *)0x4) {
                uVar14 = uVar14 | uVar8 << 0x1c;
              }
            }
code_r0x0c2cf8c0:
            while( true ) {
              puVar18 = (uint *)((int)puVar18 - (int)in_r12);
              puVar23 = puVar23 + 1;
              *puVar23 = uVar14;
              puVar4 = (uint *)((int)puVar4 + 1);
              pbVar17 = pbVar17 + (int)in_r12;
              if (puVar18 == (uint *)0x0) goto code_r0x0c2d0118;
              puVar16 = puVar18;
              if ((uint *)0x9 < puVar18) {
                puVar16 = (uint *)0xa;
              }
              uVar14 = (uint)*pbVar17;
              if ((char)*pbVar17 < '\0') break;
code_r0x0c2cf8e8:
              in_r12 = (uint *)0x1;
            }
            goto code_r0x0c2cf7de;
          }
          break;
        case (uint *)0x1:
          if (puVar18 != (uint *)0x0) {
            puVar16 = puVar18;
            if ((uint *)0x9 < puVar18) {
              puVar16 = (uint *)0xa;
            }
            puVar23 = (uint *)(iVar12 + -4);
            uVar14 = (uint)*pbVar17;
            puVar4 = (uint *)0x0;
            if (-1 < (char)*pbVar17) goto code_r0x0c2cfe70;
code_r0x0c2cfd60:
            if (puVar18 < (uint *)0x2) {
              puVar10 = (uint *)0x1;
              goto code_r0x0c2cfdf2;
            }
            if (-1 < (char)pbVar17[1]) {
              if (puVar16 == (uint *)0x1) goto LAB_0c2cf38c;
              in_r12 = (uint *)0x2;
              uVar14 = uVar14 & 0x7f | (pbVar17[1] & 0x7f) << 7;
              goto code_r0x0c2cfe40;
            }
            if (puVar18 < (uint *)0x3) {
              puVar10 = (uint *)0x2;
code_r0x0c2cfdf2:
              if (puVar16 == puVar10) goto LAB_0c2cf38c;
              uVar14 = (pbVar17[1] & 0x7f) << 7 | uVar14 & 0x7f;
              in_r12 = (uint *)((int)puVar10 + 1);
              if (puVar10 == (uint *)0x1) goto code_r0x0c2cfe40;
            }
            else {
              if ((char)pbVar17[2] < '\0') {
                if (puVar18 < (uint *)0x4) {
                  puVar10 = (uint *)0x3;
                }
                else {
                  if (-1 < (char)pbVar17[3]) {
                    if (puVar16 != (uint *)0x3) {
                      in_r12 = (uint *)0x4;
                      goto code_r0x0c2d01c0;
                    }
                    goto LAB_0c2cf38c;
                  }
                  if (puVar18 < (uint *)0x5) {
                    puVar10 = (uint *)0x4;
                  }
                  else {
                    if (-1 < (char)pbVar17[4]) {
                      if (puVar16 != (uint *)0x4) {
                        in_r12 = (uint *)0x5;
                        goto code_r0x0c2d01c0;
                      }
                      goto LAB_0c2cf38c;
                    }
                    if (puVar18 < (uint *)0x6) {
                      puVar10 = (uint *)0x5;
                    }
                    else {
                      if (-1 < (char)pbVar17[5]) {
                        if (puVar16 != (uint *)0x5) {
                          in_r12 = (uint *)0x6;
                          goto code_r0x0c2d01c0;
                        }
                        goto LAB_0c2cf38c;
                      }
                      if (puVar18 < (uint *)0x7) {
                        puVar10 = (uint *)0x6;
                      }
                      else {
                        if (-1 < (char)pbVar17[6]) {
                          if (puVar16 != (uint *)0x6) {
                            in_r12 = (uint *)0x7;
                            goto code_r0x0c2d01c0;
                          }
                          goto LAB_0c2cf38c;
                        }
                        if (puVar18 < (uint *)0x8) {
                          puVar10 = (uint *)0x7;
                        }
                        else {
                          if (-1 < (char)pbVar17[7]) {
                            if (puVar16 != (uint *)0x7) {
                              in_r12 = (uint *)0x8;
                              goto code_r0x0c2d01c0;
                            }
                            goto LAB_0c2cf38c;
                          }
                          if (puVar18 < (uint *)0x9) {
                            puVar10 = (uint *)0x8;
                          }
                          else {
                            if (-1 < (char)pbVar17[8]) {
                              if (puVar16 != (uint *)0x8) {
                                in_r12 = (uint *)0x9;
                                goto code_r0x0c2d01c0;
                              }
                              goto LAB_0c2cf38c;
                            }
                            if ((uint *)0x9 < puVar18) {
                              if ((char)pbVar17[9] < '\0') {
                                puVar10 = (uint *)0xa;
                                goto code_r0x0c2cfdf2;
                              }
                              if (puVar16 != (uint *)0x9) {
                                in_r12 = (uint *)0xa;
                                goto code_r0x0c2d01c0;
                              }
                              goto LAB_0c2cf38c;
                            }
                            puVar10 = (uint *)0x9;
                          }
                        }
                      }
                    }
                  }
                }
                goto code_r0x0c2cfdf2;
              }
              if (puVar16 == (uint *)0x2) goto LAB_0c2cf38c;
              in_r12 = (uint *)0x3;
code_r0x0c2d01c0:
              uVar14 = (pbVar17[1] & 0x7f) << 7 | uVar14 & 0x7f;
            }
            uVar14 = uVar14 | (pbVar17[2] & 0x7f) << 0xe;
            if (in_r12 != (uint *)0x3) {
              uVar8 = (pbVar17[3] & 0x7f) << 0x15;
              uVar14 = uVar14 | uVar8;
              if (in_r12 != (uint *)0x4) {
                uVar8 = (uint)pbVar17[4];
              }
              if (in_r12 != (uint *)0x4) {
                uVar14 = uVar14 | uVar8 << 0x1c;
              }
            }
code_r0x0c2cfe40:
            while( true ) {
              puVar18 = (uint *)((int)puVar18 - (int)in_r12);
              puVar4 = (uint *)((int)puVar4 + 1);
              pbVar17 = pbVar17 + (int)in_r12;
              puVar23 = puVar23 + 1;
              *puVar23 = (int)(uVar14 << 0x1f) >> 0x1f ^ uVar14 >> 1;
              if (puVar18 == (uint *)0x0) goto code_r0x0c2d0118;
              puVar16 = puVar18;
              if ((uint *)0x9 < puVar18) {
                puVar16 = (uint *)0xa;
              }
              uVar14 = (uint)*pbVar17;
              if ((char)*pbVar17 < '\0') break;
code_r0x0c2cfe70:
              in_r12 = (uint *)0x1;
            }
            goto code_r0x0c2cfd60;
          }
          break;
        case (uint *)0x2:
        case (uint *)0x7:
        case (uint *)0xa:
          uVar14 = (uint)puVar18 >> 2;
          goto code_r0x0c2cf62e;
        case (uint *)0x3:
        case (uint *)0x8:
          if (puVar18 != (uint *)0x0) {
            puStack_1e4 = (uint *)0x0;
            in_r12 = puVar18;
            if ((uint *)0x9 < puVar18) {
              in_r12 = (uint *)0xa;
            }
            puVar23 = (uint *)(iVar12 + -8);
            uVar14 = (uint)*pbVar17;
            if (-1 < (char)*pbVar17) goto code_r0x0c2cf7b4;
code_r0x0c2cf66a:
            if (puVar18 < (uint *)0x2) {
              puVar16 = (uint *)0x1;
code_r0x0c2d0346:
              if (puVar16 != in_r12) {
                uVar14 = uVar14 & 0x7f | (pbVar17[1] & 0x7f) << 7;
                pbVar11 = (byte *)((int)puVar16 + 1);
                if (puVar16 == (uint *)0x1) goto code_r0x0c2d0382;
code_r0x0c2d0364:
                uVar14 = uVar14 | (pbVar17[2] & 0x7f) << 0xe;
                if (pbVar11 == (byte *)0x3) goto code_r0x0c2d0382;
                pbVar11 = (byte *)0x4;
                uVar14 = uVar14 | (pbVar17[3] & 0x7f) << 0x15;
                goto code_r0x0c2d0382;
              }
              goto LAB_0c2cf38c;
            }
            if (-1 < (char)pbVar17[1]) {
              if (in_r12 != (uint *)0x1) {
                pbVar11 = (byte *)0x2;
                uVar14 = uVar14 & 0x7f | (pbVar17[1] & 0x7f) << 7;
                goto code_r0x0c2d0382;
              }
              goto LAB_0c2cf38c;
            }
            if (puVar18 < (uint *)0x3) {
              puVar16 = (uint *)0x2;
              goto code_r0x0c2d0346;
            }
            if (-1 < (char)pbVar17[2]) {
              if (in_r12 != (uint *)0x2) {
                pbVar11 = (byte *)0x3;
code_r0x0c2d03ec:
                uVar14 = uVar14 & 0x7f | (pbVar17[1] & 0x7f) << 7;
                goto code_r0x0c2d0364;
              }
              goto LAB_0c2cf38c;
            }
            if (puVar18 < (uint *)0x4) {
              puVar16 = (uint *)0x3;
              goto code_r0x0c2d0346;
            }
            if (-1 < (char)pbVar17[3]) {
              if (in_r12 != (uint *)0x3) {
                pbVar11 = (byte *)0x4;
                goto code_r0x0c2d03ec;
              }
              goto LAB_0c2cf38c;
            }
            if (puVar18 < (uint *)0x5) {
              puVar16 = (uint *)0x4;
            }
            else {
              if (-1 < (char)pbVar17[4]) {
                if (in_r12 == (uint *)0x4) goto LAB_0c2cf38c;
                pbVar11 = (byte *)0x5;
                goto code_r0x0c2cf708;
              }
              if (puVar18 < (uint *)0x6) {
                puVar16 = (uint *)0x5;
              }
              else {
                if (-1 < (char)pbVar17[5]) {
                  if (in_r12 != (uint *)0x5) {
                    pbVar11 = (byte *)0x6;
                    goto code_r0x0c2cf708;
                  }
                  goto LAB_0c2cf38c;
                }
                if (puVar18 < (uint *)0x7) {
                  puVar16 = (uint *)0x6;
                }
                else {
                  if (-1 < (char)pbVar17[6]) {
                    if (in_r12 != (uint *)0x6) {
                      pbVar11 = (byte *)0x7;
                      goto code_r0x0c2cf708;
                    }
                    goto LAB_0c2cf38c;
                  }
                  if (puVar18 < (uint *)0x8) {
                    puVar16 = (uint *)0x7;
                  }
                  else {
                    if (-1 < (char)pbVar17[7]) {
                      if (in_r12 != (uint *)0x7) {
                        pbVar11 = (byte *)0x8;
                        goto code_r0x0c2cf708;
                      }
                      goto LAB_0c2cf38c;
                    }
                    if (puVar18 < (uint *)0x9) {
                      puVar16 = (uint *)0x8;
                    }
                    else {
                      if (-1 < (char)pbVar17[8]) {
                        if (in_r12 != (uint *)0x8) {
                          pbVar11 = (byte *)0x9;
                          goto code_r0x0c2cf708;
                        }
                        goto LAB_0c2cf38c;
                      }
                      if ((uint *)0x9 < puVar18) {
                        if ((char)pbVar17[9] < '\0') {
                          puVar16 = (uint *)0xa;
                          goto code_r0x0c2cf6fc;
                        }
                        if (in_r12 != (uint *)0x9) {
                          pbVar11 = (byte *)0xa;
                          goto code_r0x0c2cf708;
                        }
                        goto LAB_0c2cf38c;
                      }
                      puVar16 = (uint *)0x9;
                    }
                  }
                }
              }
            }
code_r0x0c2cf6fc:
            if (puVar16 == in_r12) goto LAB_0c2cf38c;
            pbVar11 = (byte *)((int)puVar16 + 1);
code_r0x0c2cf708:
            in_r12 = (uint *)((pbVar17[2] & 0x7f) << 0xe);
            uVar14 = (pbVar17[1] & 0x7f) << 7 | (uint)in_r12 | uVar14 & 0x7f |
                     (pbVar17[3] & 0x7f) << 0x15 | (uint)pbVar17[4] << 0x1c;
            uVar8 = ((uint)pbVar17[4] << 0x19) >> 0x1d;
            puVar4 = puVar23;
            if (pbVar11 != (byte *)0x5) {
              in_r12 = (uint *)(pbVar17[5] & 0x7f);
              uVar8 = uVar8 | (int)in_r12 << 3;
              if (pbVar11 != (byte *)0x6) {
                in_r12 = (uint *)(pbVar17[6] & 0x7f);
                uVar8 = uVar8 | (int)in_r12 << 10;
                if (pbVar11 != (byte *)0x7) {
                  in_r12 = (uint *)(pbVar17[7] & 0x7f);
                  uVar8 = uVar8 | (int)in_r12 << 0x11;
                  if (pbVar11 != (byte *)0x8) {
                    in_r12 = (uint *)(pbVar17[8] & 0x7f);
                    uVar8 = uVar8 | (int)in_r12 << 0x18;
                    if (pbVar11 != (byte *)0x9) {
                      in_r12 = (uint *)(uint)pbVar17[9];
                    }
                    if (pbVar11 != (byte *)0x9) {
                      uVar8 = uVar8 | (int)in_r12 << 0x1f;
                    }
                  }
                }
              }
            }
            while( true ) {
              puVar23 = puVar4 + 2;
              *puVar23 = uVar14;
              puVar18 = (uint *)((int)puVar18 - (int)pbVar11);
              puVar16 = (uint *)((int)puStack_1e4 + 1);
              puVar4[3] = uVar8;
              pbVar17 = pbVar17 + (int)pbVar11;
              puStack_1e4 = puVar16;
              if (puVar18 == (uint *)0x0) goto code_r0x0c2d008a;
              in_r12 = puVar18;
              if ((uint *)0x9 < puVar18) {
                in_r12 = (uint *)0xa;
              }
              uVar14 = (uint)*pbVar17;
              if ((char)*pbVar17 < '\0') break;
code_r0x0c2cf7b4:
              pbVar11 = (byte *)0x1;
code_r0x0c2d0382:
              uVar8 = 0;
              puVar4 = puVar23;
            }
            goto code_r0x0c2cf66a;
          }
          break;
        case (uint *)0x4:
          if (puVar18 != (uint *)0x0) {
            puVar16 = puVar18;
            if ((uint *)0x9 < puVar18) {
              puVar16 = (uint *)0xa;
            }
            puStack_1e4 = (uint *)0x0;
            uVar14 = (uint)*pbVar17;
            puVar23 = puVar18;
            puStack_1f0 = (uint *)(iVar12 + -8);
            if (-1 < (char)*pbVar17) goto code_r0x0c2cfd38;
code_r0x0c2cfbd6:
            if (puVar23 < (uint *)0x2) {
              puVar18 = (uint *)0x1;
code_r0x0c2d059a:
              if (puVar16 != puVar18) {
                uVar14 = (pbVar17[1] & 0x7f) << 7 | uVar14 & 0x7f;
                pbVar11 = (byte *)((int)puVar18 + 1);
                if (puVar18 == (uint *)0x1) goto code_r0x0c2d0340;
code_r0x0c2d0322:
                uVar14 = uVar14 | (pbVar17[2] & 0x7f) << 0xe;
                if (pbVar11 == (byte *)0x3) goto code_r0x0c2d0340;
                pbVar11 = (byte *)0x4;
                uVar14 = uVar14 | (pbVar17[3] & 0x7f) << 0x15;
                goto code_r0x0c2d0340;
              }
              goto LAB_0c2cf38c;
            }
            if (-1 < (char)pbVar17[1]) {
              if (puVar16 != (uint *)0x1) {
                uVar14 = (pbVar17[1] & 0x7f) << 7 | uVar14 & 0x7f;
                pbVar11 = (byte *)0x2;
                goto code_r0x0c2d0340;
              }
              goto LAB_0c2cf38c;
            }
            if (puVar23 < (uint *)0x3) {
              puVar18 = (uint *)0x2;
              goto code_r0x0c2d059a;
            }
            if (-1 < (char)pbVar17[2]) {
              if (puVar16 != (uint *)0x2) {
                pbVar11 = (byte *)0x3;
code_r0x0c2d0318:
                uVar14 = uVar14 & 0x7f | (pbVar17[1] & 0x7f) << 7;
                goto code_r0x0c2d0322;
              }
              goto LAB_0c2cf38c;
            }
            if (puVar23 < (uint *)0x4) {
              puVar18 = (uint *)0x3;
              goto code_r0x0c2d059a;
            }
            if (-1 < (char)pbVar17[3]) {
              if (puVar16 != (uint *)0x3) {
                pbVar11 = (byte *)0x4;
                goto code_r0x0c2d0318;
              }
              goto LAB_0c2cf38c;
            }
            if (puVar23 < (uint *)0x5) {
              puVar18 = (uint *)0x4;
            }
            else {
              if (-1 < (char)pbVar17[4]) {
                if (puVar16 == (uint *)0x4) goto LAB_0c2cf38c;
                pbVar11 = (byte *)0x5;
                goto code_r0x0c2cfc74;
              }
              if (puVar23 < (uint *)0x6) {
                puVar18 = (uint *)0x5;
              }
              else {
                if (-1 < (char)pbVar17[5]) {
                  if (puVar16 != (uint *)0x5) {
                    pbVar11 = (byte *)0x6;
                    goto code_r0x0c2cfc74;
                  }
                  goto LAB_0c2cf38c;
                }
                if (puVar23 < (uint *)0x7) {
                  puVar18 = (uint *)0x6;
                }
                else {
                  if (-1 < (char)pbVar17[6]) {
                    if (puVar16 != (uint *)0x6) {
                      pbVar11 = (byte *)0x7;
                      goto code_r0x0c2cfc74;
                    }
                    goto LAB_0c2cf38c;
                  }
                  if (puVar23 < (uint *)0x8) {
                    puVar18 = (uint *)0x7;
                  }
                  else {
                    if (-1 < (char)pbVar17[7]) {
                      if (puVar16 != (uint *)0x7) {
                        pbVar11 = (byte *)0x8;
                        goto code_r0x0c2cfc74;
                      }
                      goto LAB_0c2cf38c;
                    }
                    if (puVar23 < (uint *)0x9) {
                      puVar18 = (uint *)0x8;
                    }
                    else {
                      if (-1 < (char)pbVar17[8]) {
                        if (puVar16 != (uint *)0x8) {
                          pbVar11 = (byte *)0x9;
                          goto code_r0x0c2cfc74;
                        }
                        goto LAB_0c2cf38c;
                      }
                      if ((uint *)0x9 < puVar23) {
                        if ((char)pbVar17[9] < '\0') {
                          puVar18 = (uint *)0xa;
                          goto code_r0x0c2cfc68;
                        }
                        if (puVar16 != (uint *)0x9) {
                          pbVar11 = (byte *)0xa;
                          goto code_r0x0c2cfc74;
                        }
                        goto LAB_0c2cf38c;
                      }
                      puVar18 = (uint *)0x9;
                    }
                  }
                }
              }
            }
code_r0x0c2cfc68:
            if (puVar16 == puVar18) goto LAB_0c2cf38c;
            pbVar11 = (byte *)((int)puVar18 + 1);
code_r0x0c2cfc74:
            uVar14 = uVar14 & 0x7f | (pbVar17[1] & 0x7f) << 7 | (pbVar17[2] & 0x7f) << 0xe |
                     (pbVar17[3] & 0x7f) << 0x15 | (uint)pbVar17[4] << 0x1c;
            uVar8 = ((uint)pbVar17[4] << 0x19) >> 0x1d;
            if ((((pbVar11 != (byte *)0x5) &&
                 (uVar8 = uVar8 | (pbVar17[5] & 0x7f) << 3, pbVar11 != (byte *)0x6)) &&
                (uVar8 = uVar8 | (pbVar17[6] & 0x7f) << 10, pbVar11 != (byte *)0x7)) &&
               (uVar8 = uVar8 | (pbVar17[7] & 0x7f) << 0x11, pbVar11 != (byte *)0x8)) {
              uVar19 = pbVar17[8] & 0x7f;
              uVar8 = uVar8 | uVar19 << 0x18;
              if (pbVar11 != (byte *)0x9) {
                uVar19 = (uint)pbVar17[9];
              }
              if (pbVar11 != (byte *)0x9) {
                uVar8 = uVar8 | uVar19 << 0x1f;
              }
            }
            while( true ) {
              puVar18 = (uint *)((int)puStack_1e4 + 1);
              in_r12 = (uint *)((int)(uVar14 << 0x1f) >> 0x1f ^ (uVar14 >> 1 | uVar8 << 0x1f));
              puVar16 = puStack_1f0 + 2;
              *puVar16 = (uint)in_r12;
              puVar23 = (uint *)((int)puVar23 - (int)pbVar11);
              pbVar17 = pbVar17 + (int)pbVar11;
              puStack_1f0[3] = (int)(uVar14 << 0x1f) >> 0x1f ^ uVar8 >> 1;
              puStack_1e4 = puVar18;
              puStack_1f0 = puVar16;
              if (puVar23 == (uint *)0x0) {
                uVar14 = *puVar25;
                puStack_1fc = puVar20;
                goto code_r0x0c2d008e;
              }
              puVar16 = puVar23;
              if ((uint *)0x9 < puVar23) {
                puVar16 = (uint *)0xa;
              }
              uVar14 = (uint)*pbVar17;
              if ((char)*pbVar17 < '\0') break;
code_r0x0c2cfd38:
              pbVar11 = (byte *)0x1;
code_r0x0c2d0340:
              uVar8 = 0;
            }
            goto code_r0x0c2cfbd6;
          }
          break;
        case (uint *)0x5:
        case (uint *)0x9:
        case (uint *)0xb:
          uVar14 = (uint)puVar18 >> 3;
code_r0x0c2cf62e:
          func_0x0c4c8db0(iVar12,pbVar17,uVar14 * iVar29);
          *puVar25 = *puVar25 + uVar14;
          goto LAB_0c2cf55a;
        case (uint *)0x6:
          if (puVar18 != (uint *)0x0) {
            puVar23 = (uint *)(iVar12 + -4);
            puVar4 = puVar18;
            if ((uint *)0x9 < puVar18) {
              puVar4 = (uint *)0xa;
            }
            uVar14 = (uint)*pbVar17;
            puVar16 = (uint *)0x0;
            puVar10 = puVar16;
            if (-1 < (char)*pbVar17) goto code_r0x0c2cfba6;
code_r0x0c2cfa9c:
            if (puVar18 < (uint *)0x2) {
              puVar5 = (uint *)0x1;
              goto code_r0x0c2cfb2e;
            }
            if (-1 < (char)pbVar17[1]) {
              if (puVar4 == (uint *)0x1) goto LAB_0c2cf38c;
              in_r12 = (uint *)0x2;
              puVar16 = (uint *)((int)puVar10 + 1);
              uVar14 = uVar14 & 0x7f | (pbVar17[1] & 0x7f) << 7;
              goto code_r0x0c2cfb82;
            }
            if (puVar18 < (uint *)0x3) {
              puVar5 = (uint *)0x2;
code_r0x0c2cfb2e:
              if (puVar4 == puVar5) goto LAB_0c2cf38c;
              uVar14 = (pbVar17[1] & 0x7f) << 7 | uVar14 & 0x7f;
              puVar16 = (uint *)((int)puVar10 + 1);
              in_r12 = (uint *)((int)puVar5 + 1);
              if (puVar5 == (uint *)0x1) goto code_r0x0c2cfb82;
            }
            else {
              if ((char)pbVar17[2] < '\0') {
                if (puVar18 < (uint *)0x4) {
                  puVar5 = (uint *)0x3;
                }
                else {
                  if (-1 < (char)pbVar17[3]) {
                    if (puVar4 != (uint *)0x3) {
                      in_r12 = (uint *)0x4;
                      goto code_r0x0c2d0518;
                    }
                    goto LAB_0c2cf38c;
                  }
                  if (puVar18 < (uint *)0x5) {
                    puVar5 = (uint *)0x4;
                  }
                  else {
                    if (-1 < (char)pbVar17[4]) {
                      if (puVar4 != (uint *)0x4) {
                        in_r12 = (uint *)0x5;
                        goto code_r0x0c2d0518;
                      }
                      goto LAB_0c2cf38c;
                    }
                    if (puVar18 < (uint *)0x6) {
                      puVar5 = (uint *)0x5;
                    }
                    else {
                      if (-1 < (char)pbVar17[5]) {
                        if (puVar4 != (uint *)0x5) {
                          in_r12 = (uint *)0x6;
                          goto code_r0x0c2d0518;
                        }
                        goto LAB_0c2cf38c;
                      }
                      if (puVar18 < (uint *)0x7) {
                        puVar5 = (uint *)0x6;
                      }
                      else {
                        if (-1 < (char)pbVar17[6]) {
                          if (puVar4 != (uint *)0x6) {
                            in_r12 = (uint *)0x7;
                            goto code_r0x0c2d0518;
                          }
                          goto LAB_0c2cf38c;
                        }
                        if (puVar18 < (uint *)0x8) {
                          puVar5 = (uint *)0x7;
                        }
                        else {
                          if (-1 < (char)pbVar17[7]) {
                            if (puVar4 != (uint *)0x7) {
                              in_r12 = (uint *)0x8;
                              goto code_r0x0c2d0518;
                            }
                            goto LAB_0c2cf38c;
                          }
                          if (puVar18 < (uint *)0x9) {
                            puVar5 = (uint *)0x8;
                          }
                          else {
                            if (-1 < (char)pbVar17[8]) {
                              if (puVar4 != (uint *)0x8) {
                                in_r12 = (uint *)0x9;
                                goto code_r0x0c2d0518;
                              }
                              goto LAB_0c2cf38c;
                            }
                            if ((uint *)0x9 < puVar18) {
                              if ((char)pbVar17[9] < '\0') {
                                puVar5 = (uint *)0xa;
                                goto code_r0x0c2cfb2e;
                              }
                              if (puVar4 != (uint *)0x9) {
                                in_r12 = (uint *)0xa;
                                goto code_r0x0c2d0518;
                              }
                              goto LAB_0c2cf38c;
                            }
                            puVar5 = (uint *)0x9;
                          }
                        }
                      }
                    }
                  }
                }
                goto code_r0x0c2cfb2e;
              }
              if (puVar4 == (uint *)0x2) goto LAB_0c2cf38c;
              in_r12 = (uint *)0x3;
code_r0x0c2d0518:
              uVar14 = (pbVar17[1] & 0x7f) << 7 | uVar14 & 0x7f;
            }
            puVar16 = (uint *)((int)puVar10 + 1);
            uVar14 = uVar14 | (pbVar17[2] & 0x7f) << 0xe;
            if (in_r12 != (uint *)0x3) {
              uVar8 = (pbVar17[3] & 0x7f) << 0x15;
              uVar14 = uVar14 | uVar8;
              if (in_r12 != (uint *)0x4) {
                uVar8 = (uint)pbVar17[4];
              }
              if (in_r12 != (uint *)0x4) {
                uVar14 = uVar14 | uVar8 << 0x1c;
              }
            }
code_r0x0c2cfb82:
            while( true ) {
              puVar18 = (uint *)((int)puVar18 - (int)in_r12);
              puVar23 = puVar23 + 1;
              *puVar23 = uVar14;
              pbVar17 = pbVar17 + (int)in_r12;
              if (puVar18 == (uint *)0x0) goto code_r0x0c2d008a;
              puVar4 = puVar18;
              if ((uint *)0x9 < puVar18) {
                puVar4 = (uint *)0xa;
              }
              uVar14 = (uint)*pbVar17;
              puVar10 = puVar16;
              if ((char)*pbVar17 < '\0') break;
code_r0x0c2cfba6:
              in_r12 = (uint *)0x1;
              puVar16 = (uint *)((int)puVar16 + 1);
            }
            goto code_r0x0c2cfa9c;
          }
          break;
        case (uint *)0xc:
          if (puVar18 != (uint *)0x0) {
            puVar23 = puVar18;
            if ((uint *)0x9 < puVar18) {
              puVar23 = (uint *)0xa;
            }
            in_r12 = (uint *)(iVar12 + -4);
            uVar14 = (uint)*pbVar17;
            puVar16 = (uint *)0x0;
            if (-1 < (char)*pbVar17) goto code_r0x0c2cfa6a;
            while( true ) {
              if ((puVar18 < (uint *)0x2) || (-1 < (char)pbVar17[1])) {
                puVar4 = (uint *)0x1;
              }
              else if ((puVar18 < (uint *)0x3) || (-1 < (char)pbVar17[2])) {
                puVar4 = (uint *)0x2;
              }
              else if ((puVar18 < (uint *)0x4) || (-1 < (char)pbVar17[3])) {
                puVar4 = (uint *)0x3;
              }
              else if ((puVar18 < (uint *)0x5) || (-1 < (char)pbVar17[4])) {
                puVar4 = (uint *)0x4;
              }
              else if ((puVar18 < (uint *)0x6) || (-1 < (char)pbVar17[5])) {
                puVar4 = (uint *)0x5;
              }
              else if ((puVar18 < (uint *)0x7) || (-1 < (char)pbVar17[6])) {
                puVar4 = (uint *)0x6;
              }
              else if ((puVar18 < (uint *)0x8) || (-1 < (char)pbVar17[7])) {
                puVar4 = (uint *)0x7;
              }
              else if ((puVar18 < (uint *)0x9) || (-1 < (char)pbVar17[8])) {
                puVar4 = (uint *)0x8;
              }
              else if (puVar18 < (uint *)0xa) {
                puVar4 = (uint *)0x9;
              }
              else if ((char)pbVar17[9] < '\0') {
                puVar4 = (uint *)0xa;
              }
              else {
                puVar4 = (uint *)0x9;
              }
              if (puVar4 == puVar23) break;
              pbVar11 = (byte *)((int)puVar4 + 1);
              puVar16 = (uint *)((int)puVar16 + 1);
              if (((uVar14 & 0x7f) == 0) && (uVar14 = pbVar17[1] & 0x7f, (pbVar17[1] & 0x7f) == 0))
              {
                if (pbVar11 != (byte *)0x2) {
                  uVar14 = pbVar17[2] & 0x7f;
                  if ((pbVar17[2] & 0x7f) != 0) goto code_r0x0c2d00ce;
                  if (pbVar11 != (byte *)0x3) {
                    uVar14 = pbVar17[3] & 0x7f;
                    if ((pbVar17[3] & 0x7f) != 0) goto code_r0x0c2d00ce;
                    if (pbVar11 != (byte *)0x4) {
                      if ((pbVar17[4] & 0x7f) != 0) goto code_r0x0c2d00ce;
                      if (pbVar11 == (byte *)0x5) {
code_r0x0c2d0140:
                        uVar14 = 0;
                      }
                      else {
                        uVar14 = pbVar17[5] & 0x7f;
                        if ((pbVar17[5] & 0x7f) != 0) goto code_r0x0c2d00ce;
                        if (pbVar11 != (byte *)0x6) {
                          uVar14 = pbVar17[6] & 0x7f;
                          if ((pbVar17[6] & 0x7f) != 0) goto code_r0x0c2d00ce;
                          if (pbVar11 != (byte *)0x7) {
                            uVar14 = pbVar17[7] & 0x7f;
                            if ((pbVar17[7] & 0x7f) != 0) goto code_r0x0c2d00ce;
                            if (pbVar11 != (byte *)0x8) {
                              uVar14 = pbVar17[8] & 0x7f;
                              if ((pbVar17[8] & 0x7f) != 0) goto code_r0x0c2d00ce;
                              if (pbVar11 != (byte *)0x9) {
                                if ((pbVar17[9] & 0x7f) != 0) goto code_r0x0c2d00ce;
                                if (pbVar11 != (byte *)0xb) {
                                  pbVar11 = (byte *)0xa;
                                  goto code_r0x0c2d0140;
                                }
                                uVar14 = pbVar17[10] & 0x7f;
                                if ((pbVar17[10] & 0x7f) != 0) {
                                  uVar14 = 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
code_r0x0c2d00ce:
                uVar14 = 1;
              }
              while( true ) {
                puVar18 = (uint *)((int)puVar18 - (int)pbVar11);
                in_r12 = in_r12 + 1;
                *in_r12 = uVar14;
                pbVar17 = pbVar17 + (int)pbVar11;
                if (puVar18 == (uint *)0x0) goto code_r0x0c2d008a;
                puVar23 = puVar18;
                if ((uint *)0x9 < puVar18) {
                  puVar23 = (uint *)0xa;
                }
                uVar14 = (uint)*pbVar17;
                if ((char)*pbVar17 < '\0') break;
code_r0x0c2cfa6a:
                if (uVar14 != 0) {
                  uVar14 = 1;
                }
                pbVar11 = (byte *)0x1;
                puVar16 = (uint *)((int)puVar16 + 1);
              }
            }
            goto LAB_0c2cf38c;
          }
          break;
        default:
          goto code_r0x0c2d067e;
        }
        break;
      default:
        FUN_0c124180(0x2cb5072c,0xb75,0);
code_r0x0c2d067e:
        puVar13 = (undefined4 *)0x0;
        uVar30 = FUN_0c124180(0x2cb5072c,0xb2e);
        puVar26 = (uint *)((ulonglong)uVar30 >> 0x20);
        iVar29 = (int)uVar30;
        iVar12 = *(int *)(iVar29 + 8);
        uVar14 = *(uint *)(iVar29 + 0xc);
        puVar18 = *(uint **)(iVar29 + 0x10);
        cVar1 = *(char *)(iVar29 + 4);
        switch(*(undefined1 *)(iVar12 + 9)) {
        case 0:
        case 6:
        case 0xd:
          if (cVar1 == '\0') {
            uVar8 = (byte)*puVar18 & 0x7f;
            if (((1 < uVar14) &&
                (uVar8 = uVar8 | (*(byte *)((int)puVar18 + 1) & 0x7f) << 7, uVar14 != 2)) &&
               (uVar8 = uVar8 | (*(byte *)((int)puVar18 + 2) & 0x7f) << 0xe, uVar14 != 3)) {
              pbVar17 = (byte *)((int)puVar18 + 3);
              if (uVar14 != 4) {
                puVar18 = (uint *)(uint)(byte)puVar18[1];
              }
              uVar8 = uVar8 | (*pbVar17 & 0x7f) << 0x15;
              if (uVar14 != 4) {
                uVar8 = uVar8 | (int)puVar18 << 0x1c;
              }
            }
            *puVar26 = uVar8;
            return (uint *)0x1;
          }
          break;
        case 1:
          if (cVar1 == '\0') {
            uVar8 = (byte)*puVar18 & 0x7f;
            if (((1 < uVar14) &&
                (uVar8 = uVar8 | (*(byte *)((int)puVar18 + 1) & 0x7f) << 7, uVar14 != 2)) &&
               (uVar8 = uVar8 | (*(byte *)((int)puVar18 + 2) & 0x7f) << 0xe, uVar14 != 3)) {
              pbVar17 = (byte *)((int)puVar18 + 3);
              if (uVar14 != 4) {
                puVar18 = (uint *)(uint)(byte)puVar18[1];
              }
              uVar8 = uVar8 | (*pbVar17 & 0x7f) << 0x15;
              if (uVar14 != 4) {
                uVar8 = uVar8 | (int)puVar18 << 0x1c;
              }
            }
            *puVar26 = (int)(uVar8 << 0x1f) >> 0x1f ^ uVar8 >> 1;
            return (uint *)0x1;
          }
          break;
        case 2:
        case 7:
        case 10:
          if (cVar1 == '\x05') {
            *puVar26 = *puVar18;
            return (uint *)0x1;
          }
          break;
        case 3:
        case 8:
          if (cVar1 == '\0') {
            uVar30 = FUN_0c2cd20c(uVar14,puVar18);
            *(undefined8 *)puVar26 = uVar30;
            return (uint *)0x1;
          }
          break;
        case 4:
          if (cVar1 == '\0') {
            uVar31 = FUN_0c2cd20c(uVar14,puVar18);
            uVar14 = ((int)uVar31 << 0x1f) >> 0x1f;
            *puVar26 = uVar14 ^ (uint)(uVar31 >> 1);
            puVar26[1] = uVar14 ^ (uint)((uVar31 >> 1) >> 0x20);
            return (uint *)0x1;
          }
          break;
        case 5:
        case 9:
        case 0xb:
          if (cVar1 == '\x01') {
            uVar14 = puVar18[1];
            *puVar26 = *puVar18;
            puVar26[1] = uVar14;
            return (uint *)0x1;
          }
          break;
        case 0xc:
          if (uVar14 != 0) {
            pbVar17 = (byte *)((int)puVar18 + -1);
            goto code_r0x0c2d078a;
          }
          uVar8 = 0;
          goto code_r0x0c2d0796;
        case 0xe:
          bVar2 = *(byte *)(iVar29 + 5);
          if (cVar1 == '\x02') {
            if (((puVar16 != (uint *)0x0) && (*puVar26 != 0)) &&
               (*puVar26 != *(uint *)(iVar12 + 0x18))) {
              (*(code *)puVar13[1])(puVar13[2]);
            }
            iVar29 = uVar14 - bVar2;
            uVar14 = (*(code *)*puVar13)(puVar13[2],iVar29 + 1);
            *puVar26 = uVar14;
            if (uVar14 != 0) {
              func_0x0c4c8db0(uVar14,(byte *)((int)puVar18 + (uint)bVar2),iVar29);
              *(undefined1 *)(*puVar26 + iVar29) = 0;
              return (uint *)0x1;
            }
          }
          break;
        case 0xf:
          uVar8 = (uint)*(byte *)(iVar29 + 5);
          if (cVar1 == '\x02') {
            if (((puVar16 != (uint *)0x0) && (puVar26[1] != 0)) &&
               ((*(int *)(iVar12 + 0x18) == 0 ||
                (puVar26[1] != *(uint *)(*(int *)(iVar12 + 0x18) + 4))))) {
              (*(code *)puVar13[1])(puVar13[2]);
            }
            uVar19 = uVar14 - uVar8;
            if (uVar8 < uVar14) {
              uVar14 = (*(code *)*puVar13)(puVar13[2],uVar19);
              puVar26[1] = uVar14;
              if (uVar14 == 0) {
                return (uint *)0x0;
              }
              func_0x0c4c8db0(uVar14,(byte *)((int)puVar18 + uVar8),uVar19);
            }
            else {
              puVar26[1] = 0;
            }
            *puVar26 = uVar19;
            return (uint *)0x1;
          }
          break;
        case 0x10:
          uVar8 = (uint)*(byte *)(iVar29 + 5);
          if (cVar1 == '\x02') {
            uVar19 = *(uint *)(iVar12 + 0x18);
            if (uVar14 < uVar8) {
              if (puVar16 != (uint *)0x0) {
                uVar14 = *puVar26;
                if (uVar14 == 0) {
                  return (uint *)0x0;
                }
                if (uVar19 != uVar14) {
                  FUN_0c2ceb14(uVar14,puVar13);
                }
              }
              *puVar26 = 0;
            }
            else {
              puVar18 = (uint *)FUN_0c2cecec(*(undefined4 *)(iVar12 + 0x14),puVar13,uVar14 - uVar8,
                                             (byte *)((int)puVar18 + uVar8));
              if (((puVar16 == (uint *)0x0) || (uVar14 = *puVar26, uVar14 == 0)) ||
                 (uVar14 == uVar19)) {
                puVar24 = puVar18;
                if (puVar18 != (uint *)0x0) {
                  puVar24 = (uint *)0x1;
                }
                *puVar26 = (uint)puVar18;
                return puVar24;
              }
              if (puVar18 != (uint *)0x0) {
                puVar24 = (uint *)FUN_0c2cd2b0(uVar14,puVar18,puVar13);
                FUN_0c2ceb14(*puVar26,puVar13);
                if (puVar24 != (uint *)0x0) {
                  puVar24 = (uint *)0x1;
                }
                *puVar26 = (uint)puVar18;
                return puVar24;
              }
              FUN_0c2ceb14(uVar14,puVar13);
              *puVar26 = 0;
            }
          }
        }
        return (uint *)0x0;
      }
      goto code_r0x0c2d008e;
    }
    goto LAB_0c2cf574;
  }
  puStack_1fc = (uint *)0x0;
  uStack_1e0 = 0;
  uVar14 = (uint)(byte)*param_4;
  puStack_1f0 = puVar26;
  puStack_1e4 = param_2;
  if (7 < uVar14) {
    uStack_1dc = uVar14 & 7;
    puVar26 = (uint *)(uVar14 << 0x18);
    uVar19 = (uVar14 << 0x19) >> 0x1c;
    puStack_1f4 = param_1;
    if ((int)puVar26 < 0) {
      if (param_3 != 1) {
        uVar14 = (uint)*(byte *)((int)param_4 + 1);
        unaff_r8 = param_1;
        unaff_r9 = uVar8;
        if (-1 < (char)*(byte *)((int)param_4 + 1)) goto LAB_0c2cf2e6;
        uVar19 = uVar19 | (uVar14 & 0x7f) << 4;
        if (2 < param_3) {
          uVar14 = (uint)*(byte *)((int)param_4 + 2);
          if (-1 < (char)*(byte *)((int)param_4 + 2)) {
            iVar29 = 3;
            iVar12 = 0xb;
LAB_0c2cf2ec:
            uVar19 = uVar19 | uVar14 << iVar12;
            param_1 = unaff_r8;
            goto LAB_0c2cee3e;
          }
          uVar19 = uVar19 | (uVar14 & 0x7f) << 0xb;
          if (3 < param_3) {
            uVar14 = (uint)*(byte *)((int)param_4 + 3);
            if (-1 < (char)*(byte *)((int)param_4 + 3)) {
              iVar29 = 4;
              iVar12 = 0x12;
              goto LAB_0c2cf2ec;
            }
            if (4 < param_3) {
              puVar26 = (uint *)(int)(char)(byte)param_4[1];
              if (-1 < (int)puVar26) {
                uVar19 = uVar19 | (uVar14 & 0x7f) << 0x12;
                iVar29 = 5;
                iVar12 = 0x19;
                uVar14 = (uint)(byte)param_4[1];
                goto LAB_0c2cf2ec;
              }
            }
          }
        }
      }
    }
    else {
      iVar29 = 1;
LAB_0c2cee3e:
      if ((uVar8 == 0) || (*(uint *)(uVar8 + 4) != uVar19)) {
        uVar14 = puStack_1f4[9];
        puVar26 = (uint *)puStack_1f4[10];
        if (uVar14 != 0) {
          iVar12 = 0;
          while (1 < uVar14) {
            iVar9 = iVar12 + (uVar14 >> 1);
            uVar8 = puVar26[iVar9 * 2];
            if ((int)uVar19 < (int)uVar8) {
              uVar14 = uVar14 >> 1;
            }
            param_1 = puVar26 + iVar9 * 2;
            if ((int)uVar8 <= (int)uVar19) {
              puVar18 = param_1 + 1;
              param_1 = (uint *)((param_1[3] - *puVar18) + uVar8);
              if ((int)uVar19 < (int)param_1) {
                puStack_1fc = (uint *)((uVar19 - uVar8) + *puVar18);
                goto LAB_0c2ceea6;
              }
              uVar14 = (uVar14 + iVar12) - (iVar9 + 1);
              iVar12 = iVar9 + 1;
            }
          }
          if (uVar14 != 0) {
            uVar14 = puVar26[iVar12 * 2];
            if (((int)uVar14 <= (int)uVar19) &&
               ((int)uVar19 < (int)((puVar26[iVar12 * 2 + 3] - puVar26[iVar12 * 2 + 1]) + uVar14)))
            {
              puStack_1fc = (uint *)((uVar19 - uVar14) + puVar26[iVar12 * 2 + 1]);
LAB_0c2ceea6:
              if ((-1 < (int)puStack_1fc) &&
                 (uVar8 = (int)puStack_1fc * 0x2c + puStack_1f4[7], uVar8 != 0)) goto LAB_0c2ceebc;
            }
          }
        }
      }
      else {
LAB_0c2ceebc:
        if (*(char *)(uVar8 + 8) == '\0') {
          *(byte *)((int)puStack_1f8 + ((uint)puStack_1fc >> 3)) =
               (byte)(1 << ((uint)puStack_1fc & 7)) |
               *(byte *)((int)puStack_1f8 + ((uint)puStack_1fc >> 3));
          puVar26 = puStack_1f8;
        }
      }
      switch(uStack_1dc) {
      case 1:
        FUN_0c130d20(puVar26,0x2cb75fd0,0x2cb71b50);
        READCARD(param_1);
        puVar26 = (uint *)0x5;
      case 0:
        *(undefined4 *)(uVar19 + 0x668) = 0x477fff00;
        *(char *)(uVar19 + 0x67c) = (char)puVar26;
        uVar30 = FUN_0c110524(*(undefined4 *)(uVar19 + 0xc),2,0,0);
        *(undefined8 *)(param_3 - iVar29) = uVar30;
        return (uint *)0x1;
      case 2:
        if (puVar26 != (uint *)0x0) {
          Write_Current_IAC_LAP(puVar26,(byte *)((int)param_4 + iVar29));
          puVar26 = (uint *)((int)puVar26 + *(int *)(*puVar26 - 0xc));
        }
        return puVar26;
      case 3:
      case 4:
        puVar26 = (uint *)FUN_0c689664();
        if (puVar26 != (uint *)0x0) {
          Read_Flow_Control_Mode(puVar26,(byte *)((int)param_4 + iVar29));
          puVar26 = (uint *)((int)puVar26 + *(int *)(*puVar26 - 0xc));
        }
        return puVar26;
      case 5:
        puVar18 = (uint *)FUN_0c689664(0x7f8);
        if (puVar18 != (uint *)0x0) {
          FUN_0c383dfc(puVar18,puVar26);
        }
        return puVar18;
      }
    }
  }
  (*(code *)puStack_1e4[1])(puStack_1e4[2],puStack_1ec);
  puVar26 = puStack_1f0;
  if (uStack_1e0 != 0) {
    uVar14 = 1;
    ppuVar22 = &puStack_1c4;
    do {
      ppuVar22 = ppuVar22 + 1;
      if (*ppuVar22 != (undefined1 *)0x0) {
        (*(code *)puStack_1e4[1])(puStack_1e4[2]);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 <= uStack_1e0);
  }
LAB_0c2cee1c:
  if (puVar26 != (uint *)0x0) {
    (*(code *)puStack_1e4[1])(puStack_1e4[2],puStack_1f8);
  }
  return (uint *)0x0;
  while (puVar20 = (uint *)((int)puVar20 + 1), puVar20 < puVar18) {
LAB_0c2cf37a:
    iVar29 = (int)puVar20 * 0x2c + uVar14;
    if (*(char *)(iVar29 + 8) == '\x02') {
      puVar20 = (uint *)((int)puVar20 + 1);
      *(uint *)((int)puStack_1ec + *(int *)(iVar29 + 0xc)) = bVar2 & 1;
      puVar18 = (uint *)param_1[6];
      if (puVar18 <= puVar20) break;
      uVar14 = param_1[7];
      goto LAB_0c2cf37a;
    }
  }
LAB_0c2cf38c:
  FUN_0c2ceb14(puStack_1ec,param_2);
  puStack_1e4 = param_2;
  goto LAB_0c2cee1c;
code_r0x0c2d008a:
  uVar14 = *puVar25;
  puVar18 = puVar16;
  goto code_r0x0c2d008e;
code_r0x0c2d0118:
  uVar14 = *puVar25;
  puVar18 = puVar4;
code_r0x0c2d008e:
  *puVar25 = (uint)((int)puVar18 + uVar14);
LAB_0c2cf55a:
  puVar24 = (uint *)((int)puVar24 + 1);
  puVar20 = puVar20 + 5;
  if (param_1 <= puVar24) goto code_r0x0c2cf566;
  goto LAB_0c2cf436;
code_r0x0c2cff3a:
  puVar18 = (uint *)((int)puVar16 + (iVar9 - iVar12));
  goto LAB_0c2cf4a0;
code_r0x0c2cf566:
  iStack_204 = iStack_204 + 1;
  if (iStack_204 != 0) {
LAB_0c2cf574:
    if (puVar26 != (uint *)0x0) {
      (*(code *)param_2[1])(param_2[2],puStack_1f8);
      return puStack_1ec;
    }
    return puStack_1ec;
  }
  goto LAB_0c2cf41a;
  while ((byte *)((uVar14 - 1) + (int)puVar18) != pbVar17) {
code_r0x0c2d078a:
    pbVar17 = pbVar17 + 1;
    uVar8 = *pbVar17 & 0x7f;
    if ((*pbVar17 & 0x7f) != 0) {
      uVar8 = 1;
      break;
    }
  }
code_r0x0c2d0796:
  *puVar26 = uVar8;
  return (uint *)0x1;
}


