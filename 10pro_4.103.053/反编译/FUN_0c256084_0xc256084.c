// FUN_0c256084 @ 0xc256084  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c256084(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  byte *pbVar9;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar10;
  uint extraout_r1_06;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  int *piVar24;
  int iVar25;
  uint *puVar26;
  int *piVar27;
  byte *pbVar28;
  bool bVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  int *piStack_94;
  byte *pbStack_90;
  int *piStack_8c;
  int iStack_88;
  int *piStack_84;
  undefined8 uStack_80;
  int aiStack_78 [2];
  undefined4 uStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined1 auStack_64 [12];
  ushort uStack_58;
  ushort uStack_56;
  ushort uStack_54;
  ushort uStack_52;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  
  piStack_8c = (int *)*param_1;
  if (&iStack_a0 < *(int **)(piStack_8c[4] + 0x78)) {
    piVar3 = (int *)FUN_0c226198(piStack_8c,6,0x2cbbcd90);
    return piVar3;
  }
  pbVar19 = (byte *)param_1[2];
  pbVar14 = (byte *)param_1[3];
  if ((int)pbVar14 - (int)pbVar19 < 1) goto LAB_0c2566cc;
  pbVar23 = pbVar19 + 1;
  param_1[2] = (int)pbVar23;
  uVar22 = (uint)*pbVar19;
  switch(uVar22) {
  case 1:
    return (int *)0x0;
  case 2:
    return (int *)0x0;
  case 3:
  case 4:
    if (uVar22 == 3) {
      return (int *)0x0;
    }
    return (int *)0x1;
  case 5:
    if (pbVar23 < pbVar14) {
      uVar22 = pbVar19[1] & 0x7f;
      pbVar9 = pbVar23;
      if ((int)((uint)pbVar19[1] << 0x18) < 0) {
        if (pbVar14 <= pbVar19 + 2) break;
        uVar22 = uVar22 | (pbVar19[2] & 0x7f) << 7;
        pbVar9 = pbVar19 + 2;
        if ((int)((uint)pbVar19[2] << 0x18) < 0) {
          if (pbVar14 <= pbVar19 + 3) break;
          uVar22 = uVar22 | (pbVar19[3] & 0x7f) << 0xe;
          pbVar9 = pbVar19 + 3;
          if ((int)((uint)pbVar19[3] << 0x18) < 0) {
            if (pbVar14 <= pbVar19 + 4) break;
            uVar22 = uVar22 | (pbVar19[4] & 0x7f) << 0x15;
            pbVar9 = pbVar19 + 4;
            if ((int)((uint)pbVar19[4] << 0x18) < 0) {
              if ((pbVar14 <= pbVar19 + 5) || ((char)pbVar19[5] < '\0')) break;
              uVar22 = uVar22 | (uint)pbVar19[5] << 0x1c;
              pbVar9 = pbVar19 + 5;
            }
          }
        }
      }
      if (-1 < (int)pbVar9 - (int)pbVar19) {
        param_1[2] = (int)(pbVar23 + ((int)pbVar9 - (int)pbVar19));
        return (int *)((int)(uVar22 << 0x1f) >> 0x1f ^ uVar22 >> 1);
      }
    }
    break;
  case 6:
    if (7 < (int)pbVar14 - (int)pbVar23) {
      piVar3 = *(int **)(pbVar19 + 1);
      uVar22 = *(uint *)(pbVar19 + 5);
      param_1[2] = (int)(pbVar19 + 9);
      if (0x7fefffff < (uVar22 & 0x7fffffff) &&
          (uint)(piVar3 == (int *)0x0) <= 0x7ff00000 - (uVar22 & 0x7fffffff)) {
        return (int *)0x0;
      }
      return piVar3;
    }
    break;
  case 7:
    piVar3 = (int *)FUN_0c237d34();
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    return piVar3;
  case 8:
    uVar33 = FUN_0c23c92c(piStack_8c,1,*(undefined4 *)(piStack_8c[10] + 8),
                          *(undefined4 *)(piStack_8c[10] + 0xc),1);
    pbStack_90 = (byte *)((ulonglong)uVar33 >> 0x20);
    piVar3 = (int *)uVar33;
    if (*(char *)((int)param_1 + 0x23) != '\0') {
      iVar8 = param_1[10];
      iVar4 = iVar8 + 1;
      if (param_1[0xb] < iVar4) {
        uVar33 = FUN_0c22cbf0(*param_1,param_1 + 9,4,param_1 + 0xb,iVar4);
        iVar4 = (int)((ulonglong)uVar33 >> 0x20);
        if ((int)uVar33 != 0) goto code_r0x0c25687a;
        iVar8 = param_1[10];
        iVar4 = iVar8 + 1;
      }
      param_1[10] = iVar4;
      *(int **)(param_1[9] + iVar8 * 4) = piVar3;
    }
    uVar33 = FUN_0c2266e0(param_1,&piStack_84);
    iVar4 = (int)((ulonglong)uVar33 >> 0x20);
    if ((int)uVar33 == 0) {
      if (piStack_84 == (int *)0x0) {
        return piVar3;
      }
      piVar6 = (int *)0x0;
      while( true ) {
        uVar33 = FUN_0c22678c(param_1,&uStack_80);
        iVar4 = (int)((ulonglong)uVar33 >> 0x20);
        if ((int)uVar33 != 0) break;
        FUN_0c256084(param_1);
        uVar22 = (uint)uStack_80;
        if (extraout_r1 == 6) {
          iVar4 = 6;
          if (0xd3 < (int)(uint)uStack_80) {
            FUN_0c212368(piStack_8c[4],(uint)uStack_80);
            iVar4 = extraout_r1_03;
          }
          break;
        }
        uVar33 = FUN_0c2255e8(piStack_8c,extraout_r1,piVar3,pbStack_90,(uint)uStack_80);
        iVar4 = (int)((ulonglong)uVar33 >> 0x20);
        if (0xd3 < (int)uVar22) {
          FUN_0c212368(piStack_8c[4],uVar22);
          iVar4 = extraout_r1_00;
        }
        piVar6 = (int *)((int)piVar6 + 1);
        if ((int)uVar33 < 0) break;
        if (piVar6 == piStack_84) {
          return piVar3;
        }
      }
    }
    goto code_r0x0c25687a;
  case 9:
  case 0xd:
    *(int *)piStack_8c[9] = *(int *)piStack_8c[9] + 1;
    uVar33 = FUN_0c2473f0();
    pbStack_90 = (byte *)((ulonglong)uVar33 >> 0x20);
    piVar3 = (int *)uVar33;
    if (*(char *)((int)param_1 + 0x23) != '\0') {
      iVar8 = param_1[10];
      iVar4 = iVar8 + 1;
      if (param_1[0xb] < iVar4) {
        uVar33 = FUN_0c22cbf0(*param_1,param_1 + 9,4,param_1 + 0xb,iVar4);
        iVar4 = (int)((ulonglong)uVar33 >> 0x20);
        if ((int)uVar33 != 0) goto code_r0x0c25687a;
        iVar8 = param_1[10];
        iVar4 = iVar8 + 1;
      }
      param_1[10] = iVar4;
      *(int **)(param_1[9] + iVar8 * 4) = piVar3;
    }
    uVar33 = FUN_0c2266e0(param_1,&uStack_80);
    iVar4 = (int)((ulonglong)uVar33 >> 0x20);
    if ((int)uVar33 == 0) {
      if ((uint)uStack_80 != 0) {
        if (uVar22 == 0xd) {
          uVar7 = 4;
        }
        else {
          uVar7 = 7;
        }
        uVar10 = 0;
        iVar8 = 0;
        uStack_9c = uVar22;
        do {
          uVar33 = FUN_0c256084(param_1);
          iVar4 = (int)((ulonglong)uVar33 >> 0x20);
          if (iVar4 == 6) goto code_r0x0c25687a;
          uVar22 = uVar10;
          iVar12 = iVar8;
          if ((int)uVar10 < 0) {
            iStack_98 = iVar4;
            piStack_94 = (int *)(int)uVar33;
            uVar32 = FUN_0ca9d318(uVar10);
            uVar33 = CONCAT44(iStack_98,piStack_94);
            uVar11 = (uint)((ulonglong)uVar32 >> 0x20);
            uVar22 = uVar11 & 0x7fffffff;
            if (uVar22 < 0x7ff00000 || 0x7ff00000 - uVar22 < (uint)((uint)uVar32 == 0)) {
              uVar22 = (uint)uVar32;
              iVar12 = uVar11 + 0x8007fff4;
              uVar33 = CONCAT44(iStack_98,piStack_94);
            }
            else {
              uVar22 = 0;
              iVar12 = -0xc;
            }
          }
          uVar33 = FUN_0c225a80(piStack_8c,iVar12,piVar3,pbStack_90,uVar22,iVar12,uVar33,uVar7);
          iVar4 = (int)((ulonglong)uVar33 >> 0x20);
          if ((int)uVar33 < 0) goto code_r0x0c25687a;
          bVar29 = 0xfffffffe < uVar10;
          uVar10 = uVar10 + 1;
          iVar8 = iVar8 + (uint)bVar29;
          uVar22 = uStack_9c;
        } while (iVar8 != 0 || (uint)uStack_80 != uVar10);
      }
      if (uVar22 != 0xd) {
        return piVar3;
      }
      FUN_0c256084(param_1);
      iVar4 = extraout_r1_04;
      if (extraout_r1_04 != 6) {
        if (extraout_r1_04 != 3) {
          uVar33 = FUN_0c2255e8(piStack_8c,0x72,piVar3,pbStack_90,0x72);
          iVar4 = (int)((ulonglong)uVar33 >> 0x20);
          if ((int)uVar33 < 0) goto code_r0x0c25687a;
        }
        FUN_0c25604c(piStack_8c,iVar4,piVar3,pbStack_90);
        return piVar3;
      }
    }
code_r0x0c25687a:
    FUN_0c214a60(piStack_8c,iVar4,piVar3,pbStack_90);
    return (int *)0x0;
  default:
    goto LAB_0c2561ca;
  case 0xe:
    pbStack_90 = pbVar14;
    if (*(char *)((int)param_1 + 0x21) == '\0') goto LAB_0c2561ca;
    func_0x0c596e18((int)&uStack_80 + 4,0,0x54);
    uVar22 = (uint)uStack_70;
    uStack_80._0_4_ = 1;
    if (1 < (int)pbStack_90 - (int)pbVar23) {
      uStack_70._2_1_ = SUB41(uVar22,2);
      bVar1 = uStack_70._2_1_ & 0xe0;
      uStack_70._3_1_ = SUB41(uVar22,3);
      uStack_70._0_3_ =
           CONCAT12((byte)(((uint)*(ushort *)(pbVar19 + 1) << 0x14) >> 0x1c) |
                    (byte)((int)*(char *)((int)param_1 + 0x22) << 4) & 0x10 | bVar1,
                    CONCAT11((char)*(ushort *)(pbVar19 + 1),(undefined1)uStack_70));
      param_1[2] = (int)(pbVar19 + 3);
      if (0 < (int)pbStack_90 - (int)(pbVar19 + 3)) {
        param_1[2] = (int)(pbVar19 + 4);
        uStack_70 = (int *)CONCAT31(uStack_70._1_3_,pbVar19[3]);
        iVar4 = FUN_0c22678c(param_1,auStack_64);
        if (iVar4 != 0) {
          return (int *)0x0;
        }
        pbVar19 = (byte *)param_1[2];
        pbVar14 = (byte *)param_1[3];
        if (pbVar19 < pbVar14) {
          pbVar23 = pbVar19 + 1;
          uVar2 = *pbVar19 & 0x7f;
          if ((int)((uint)*pbVar19 << 0x18) < 0) {
            if (pbVar14 <= pbVar23) goto code_r0x0c2564b6;
            pbVar23 = pbVar19 + 2;
            uVar2 = uVar2 | (ushort)((pbVar19[1] & 0x7f) << 7);
            if ((int)((uint)pbVar19[1] << 0x18) < 0) {
              if (pbVar14 <= pbVar23) goto code_r0x0c2564b6;
              pbVar23 = pbVar19 + 3;
              uVar2 = uVar2 | (ushort)((pbVar19[2] & 0x7f) << 0xe);
              if ((int)((uint)pbVar19[2] << 0x18) < 0) {
                if (pbVar14 <= pbVar23) goto code_r0x0c2564b6;
                pbVar23 = pbVar19 + 4;
                if ((int)((uint)pbVar19[3] << 0x18) < 0) {
                  if ((pbVar14 <= pbVar23) || ((char)pbVar19[4] < '\0')) goto code_r0x0c2564b6;
                  pbVar23 = pbVar19 + 5;
                }
              }
            }
          }
          if ((-1 < (int)pbVar23 - (int)pbVar19) &&
             (param_1[2] = (int)pbVar23, uStack_58 = uVar2, pbVar23 < pbVar14)) {
            pbVar19 = pbVar23 + 1;
            uVar2 = *pbVar23 & 0x7f;
            if ((int)((uint)*pbVar23 << 0x18) < 0) {
              if (pbVar14 <= pbVar19) goto code_r0x0c2564b6;
              pbVar19 = pbVar23 + 2;
              uVar2 = uVar2 | (ushort)((pbVar23[1] & 0x7f) << 7);
              if ((int)((uint)pbVar23[1] << 0x18) < 0) {
                if (pbVar14 <= pbVar19) goto code_r0x0c2564b6;
                pbVar19 = pbVar23 + 3;
                uVar2 = uVar2 | (ushort)((pbVar23[2] & 0x7f) << 0xe);
                if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                  if (pbVar14 <= pbVar19) goto code_r0x0c2564b6;
                  pbVar19 = pbVar23 + 4;
                  if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                    if ((pbVar14 <= pbVar19) || ((char)pbVar23[4] < '\0')) goto code_r0x0c2564b6;
                    pbVar19 = pbVar23 + 5;
                  }
                }
              }
            }
            if ((-1 < (int)pbVar19 - (int)pbVar23) &&
               (param_1[2] = (int)pbVar19, uStack_56 = uVar2, pbVar19 < pbVar14)) {
              pbVar23 = pbVar19 + 1;
              uVar2 = *pbVar19 & 0x7f;
              if ((int)((uint)*pbVar19 << 0x18) < 0) {
                if (pbVar14 <= pbVar23) goto code_r0x0c2564b6;
                pbVar23 = pbVar19 + 2;
                uVar2 = uVar2 | (ushort)((pbVar19[1] & 0x7f) << 7);
                if ((int)((uint)pbVar19[1] << 0x18) < 0) {
                  if (pbVar14 <= pbVar23) goto code_r0x0c2564b6;
                  pbVar23 = pbVar19 + 3;
                  uVar2 = uVar2 | (ushort)((pbVar19[2] & 0x7f) << 0xe);
                  if ((int)((uint)pbVar19[2] << 0x18) < 0) {
                    if (pbVar14 <= pbVar23) goto code_r0x0c2564b6;
                    pbVar23 = pbVar19 + 4;
                    if ((int)((uint)pbVar19[3] << 0x18) < 0) {
                      if ((pbVar14 <= pbVar23) || ((char)pbVar19[4] < '\0')) goto code_r0x0c2564b6;
                      pbVar23 = pbVar19 + 5;
                    }
                  }
                }
              }
              if ((-1 < (int)pbVar23 - (int)pbVar19) &&
                 (param_1[2] = (int)pbVar23, uStack_54 = uVar2, pbVar23 < pbVar14)) {
                pbVar19 = pbVar23 + 1;
                uVar2 = *pbVar23 & 0x7f;
                if ((int)((uint)*pbVar23 << 0x18) < 0) {
                  if (pbVar14 <= pbVar19) goto code_r0x0c2564b6;
                  pbVar19 = pbVar23 + 2;
                  uVar2 = uVar2 | (ushort)((pbVar23[1] & 0x7f) << 7);
                  if ((int)((uint)pbVar23[1] << 0x18) < 0) {
                    if (pbVar14 <= pbVar19) goto code_r0x0c2564b6;
                    pbVar19 = pbVar23 + 3;
                    uVar2 = uVar2 | (ushort)((pbVar23[2] & 0x7f) << 0xe);
                    if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                      if (pbVar14 <= pbVar19) goto code_r0x0c2564b6;
                      pbVar19 = pbVar23 + 4;
                      if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                        if ((pbVar14 <= pbVar19) || ((char)pbVar23[4] < '\0'))
                        goto code_r0x0c2564b6;
                        pbVar19 = pbVar23 + 5;
                      }
                    }
                  }
                }
                if ((-1 < (int)pbVar19 - (int)pbVar23) &&
                   (param_1[2] = (int)pbVar19, uStack_52 = uVar2, pbVar19 < pbVar14)) {
                  pbVar17 = pbVar19 + 1;
                  uVar22 = *pbVar19 & 0x7f;
                  pbVar23 = pbVar17;
                  pbVar9 = pbVar19;
                  if ((int)((uint)*pbVar19 << 0x18) < 0) {
                    if (pbVar14 <= pbVar17) goto code_r0x0c2564b6;
                    pbVar28 = pbVar19 + 2;
                    uVar22 = uVar22 | (pbVar19[1] & 0x7f) << 7;
                    pbVar23 = pbVar28;
                    pbVar9 = pbVar17;
                    if ((int)((uint)pbVar19[1] << 0x18) < 0) {
                      if (pbVar14 <= pbVar28) goto code_r0x0c2564b6;
                      pbVar17 = pbVar19 + 3;
                      uVar22 = uVar22 | (pbVar19[2] & 0x7f) << 0xe;
                      pbVar23 = pbVar17;
                      pbVar9 = pbVar28;
                      if ((int)((uint)pbVar19[2] << 0x18) < 0) {
                        if (pbVar14 <= pbVar17) goto code_r0x0c2564b6;
                        pbVar28 = pbVar19 + 4;
                        uVar22 = uVar22 | (pbVar19[3] & 0x7f) << 0x15;
                        pbVar23 = pbVar28;
                        pbVar9 = pbVar17;
                        if ((int)((uint)pbVar19[3] << 0x18) < 0) {
                          if ((pbVar14 <= pbVar28) || ((char)pbVar19[4] < '\0'))
                          goto code_r0x0c2564b6;
                          uVar22 = uVar22 | (uint)pbVar19[4] << 0x1c;
                          pbVar23 = pbVar19 + 5;
                          pbVar9 = pbVar28;
                        }
                      }
                    }
                  }
                  uStack_44 = uVar22;
                  if ((-1 < (int)pbVar23 - (int)pbVar19) &&
                     (param_1[2] = (int)pbVar23, pbVar23 < pbVar14)) {
                    uVar22 = *pbVar23 & 0x7f;
                    pbVar19 = pbVar23;
                    if ((int)((uint)*pbVar23 << 0x18) < 0) {
                      if (pbVar14 <= pbVar23 + 1) goto code_r0x0c2564b6;
                      uVar22 = uVar22 | (pbVar23[1] & 0x7f) << 7;
                      pbVar19 = pbVar23 + 1;
                      if ((int)((uint)pbVar23[1] << 0x18) < 0) {
                        if (pbVar14 <= pbVar23 + 2) goto code_r0x0c2564b6;
                        uVar22 = uVar22 | (pbVar23[2] & 0x7f) << 0xe;
                        pbVar19 = pbVar23 + 2;
                        if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                          if (pbVar14 <= pbVar23 + 3) goto code_r0x0c2564b6;
                          uVar22 = uVar22 | (pbVar23[3] & 0x7f) << 0x15;
                          pbVar19 = pbVar23 + 3;
                          if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                            if ((pbVar14 <= pbVar23 + 4) || ((char)pbVar23[4] < '\0'))
                            goto code_r0x0c2564b6;
                            uVar22 = uVar22 | (uint)pbVar23[4] << 0x1c;
                            pbVar19 = pbVar23 + 4;
                          }
                        }
                      }
                    }
                    uStack_48 = uVar22;
                    if (-1 < (int)pbVar19 - (int)pbVar9) {
                      param_1[2] = (int)(pbVar23 + ((int)pbVar19 - (int)pbVar9));
                      iVar4 = FUN_0c2266e0(param_1,&piStack_68);
                      if (iVar4 != 0) {
                        return (int *)0x0;
                      }
                      uStack_9c = FUN_0c2266e0(param_1,&piStack_84);
                      uVar10 = uStack_44;
                      uVar22 = uStack_48;
                      if (uStack_9c != 0) {
                        return (int *)0x0;
                      }
                      if (((uint)uStack_70 & 0x40000) == 0) {
                        iStack_a0 = 0x40;
                      }
                      else {
                        iStack_a0 = 0x58;
                      }
                      bVar29 = -1 < (int)(((uint)uStack_70 >> 0x10) << 0x1b);
                      iVar4 = iStack_a0 + uStack_48 * 8;
                      piStack_94 = piStack_84;
                      pbStack_90 = (byte *)(iVar4 + (int)piStack_84 * 0x10);
                      if (bVar29) {
                        piStack_84 = piStack_68;
                      }
                      iStack_98 = (int)pbStack_90 + uStack_44 * 8;
                      iVar8 = iStack_98;
                      if (bVar29) {
                        iVar8 = (int)piStack_84 + iStack_98;
                      }
                      piVar6 = (int *)FUN_0c2361d0(piStack_8c,iVar8);
                      piVar3 = piStack_94;
                      if (piVar6 == (int *)0x0) {
                        return (int *)0x0;
                      }
                      piVar5 = (int *)((int)&uStack_80 + 4);
                      piVar24 = piVar6 + 1;
                      do {
                        piVar27 = piVar24;
                        piVar20 = piVar5;
                        iVar8 = piVar20[1];
                        iVar12 = piVar20[2];
                        iVar15 = piVar20[3];
                        *piVar27 = *piVar20;
                        piVar27[1] = iVar8;
                        piVar27[2] = iVar12;
                        piVar27[3] = iVar15;
                        piVar5 = piVar20 + 4;
                        piVar24 = piVar27 + 4;
                      } while (piVar20 + 4 != &iStack_4c);
                      iVar8 = piVar20[5];
                      iVar12 = piVar20[6];
                      piVar27[4] = piVar20[4];
                      piVar27[5] = iVar8;
                      piVar27[6] = iVar12;
                      *piVar6 = 1;
                      if (piStack_94 != (int *)0x0) {
                        piVar6[8] = (int)piVar6 + iVar4;
                      }
                      if (uVar10 != 0) {
                        piVar6[9] = (int)pbStack_90 + (int)piVar6;
                      }
                      if (uVar22 != 0) {
                        piVar6[0xd] = iStack_a0 + (int)piVar6;
                      }
                      iVar8 = piStack_8c[4];
                      *(undefined1 *)(piVar6 + 1) = 1;
                      pbStack_90 = (byte *)0xfffffffe;
                      piVar5 = (int *)(iVar8 + 0x50);
                      iVar4 = *piVar5;
                      *(int **)(iVar4 + 4) = piVar6 + 2;
                      piVar6[2] = iVar4;
                      piVar6[3] = (int)piVar5;
                      *(int **)(iVar8 + 0x50) = piVar6 + 2;
                      piVar5 = piVar6;
                      if (0 < (int)piStack_94) {
                        piVar24 = (int *)0x0;
                        do {
                          iVar8 = piVar6[8] + (int)piVar24 * 0x10;
                          iVar4 = FUN_0c22678c(param_1,iVar8);
                          if (iVar4 != 0) goto code_r0x0c256f74;
                          pbVar19 = (byte *)param_1[2];
                          pbVar14 = (byte *)param_1[3];
                          if (pbVar14 <= pbVar19) {
code_r0x0c256f64:
                            *(undefined4 *)(iVar8 + 4) = 0;
                            goto code_r0x0c256f6a;
                          }
                          pbVar23 = pbVar19 + 1;
                          uVar22 = *pbVar19 & 0x7f;
                          if ((int)((uint)*pbVar19 << 0x18) < 0) {
                            if (pbVar14 <= pbVar23) goto code_r0x0c256f64;
                            pbVar23 = pbVar19 + 2;
                            uVar22 = uVar22 | (pbVar19[1] & 0x7f) << 7;
                            if ((int)((uint)pbVar19[1] << 0x18) < 0) {
                              if (pbVar14 <= pbVar23) goto code_r0x0c256f64;
                              pbVar23 = pbVar19 + 3;
                              uVar22 = uVar22 | (pbVar19[2] & 0x7f) << 0xe;
                              if ((int)((uint)pbVar19[2] << 0x18) < 0) {
                                if (pbVar14 <= pbVar23) goto code_r0x0c256f64;
                                pbVar23 = pbVar19 + 4;
                                uVar22 = uVar22 | (pbVar19[3] & 0x7f) << 0x15;
                                if ((int)((uint)pbVar19[3] << 0x18) < 0) {
                                  if ((pbVar14 <= pbVar23) || ((char)pbVar19[4] < '\0'))
                                  goto code_r0x0c256f64;
                                  iVar4 = 5;
                                  uVar22 = uVar22 | (uint)pbVar19[4] << 0x1c;
                                  pbVar23 = pbVar19 + 5;
                                }
                                else {
                                  iVar4 = 4;
                                }
                              }
                              else {
                                iVar4 = 3;
                              }
                            }
                            else {
                              iVar4 = 2;
                            }
                          }
                          else {
                            iVar4 = 1;
                          }
                          *(uint *)(iVar8 + 4) = uVar22;
                          if ((int)pbVar23 - (int)pbVar19 < 0) goto code_r0x0c256f6a;
                          iVar12 = param_1[2];
                          uVar22 = param_1[3];
                          uVar10 = iVar12 + iVar4;
                          param_1[2] = uVar10;
                          if (uVar22 <= uVar10) {
code_r0x0c2576f6:
                            *(undefined4 *)(iVar8 + 8) = 0;
                            goto code_r0x0c256f6a;
                          }
                          uVar21 = (uint)*(byte *)(iVar12 + iVar4);
                          uVar13 = uVar10 + 1;
                          uVar11 = uVar21 & 0x7f;
                          if ((int)(uVar21 << 0x18) < 0) {
                            if (uVar22 <= uVar13) goto code_r0x0c2576f6;
                            uVar13 = uVar10 + 2;
                            uVar11 = uVar11 | (*(byte *)(uVar10 + 1) & 0x7f) << 7;
                            if ((int)((uint)*(byte *)(uVar10 + 1) << 0x18) < 0) {
                              if (uVar22 <= uVar13) goto code_r0x0c2576f6;
                              uVar13 = uVar10 + 3;
                              uVar11 = uVar11 | (*(byte *)(uVar10 + 2) & 0x7f) << 0xe;
                              if ((int)((uint)*(byte *)(uVar10 + 2) << 0x18) < 0) {
                                if (uVar22 <= uVar13) goto code_r0x0c2576f6;
                                uVar13 = uVar10 + 4;
                                uVar11 = uVar11 | (*(byte *)(uVar10 + 3) & 0x7f) << 0x15;
                                if ((int)((uint)*(byte *)(uVar10 + 3) << 0x18) < 0) {
                                  if ((uVar22 <= uVar13) || (*(char *)(uVar10 + 4) < '\0'))
                                  goto code_r0x0c2576f6;
                                  uVar11 = uVar11 | (uint)*(byte *)(uVar10 + 4) << 0x1c;
                                  iVar4 = 5;
                                  uVar13 = uVar10 + 5;
                                }
                                else {
                                  iVar4 = 4;
                                }
                              }
                              else {
                                iVar4 = 3;
                              }
                            }
                            else {
                              iVar4 = 2;
                            }
                          }
                          else {
                            iVar4 = 1;
                          }
                          *(uint *)(iVar8 + 8) = uVar11;
                          if ((int)(uVar13 - uVar10) < 0) goto code_r0x0c256f6a;
                          param_1[2] = param_1[2] + iVar4;
                          *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -1;
                          pbVar14 = (byte *)param_1[2];
                          if (param_1[3] - (int)pbVar14 < 1) goto code_r0x0c256f6a;
                          param_1[2] = (int)(pbVar14 + 1);
                          piVar24 = (int *)((int)piVar24 + 1);
                          *(byte *)(iVar8 + 0xc) =
                               (byte)(((uint)*pbVar14 << 0x19) >> 0x1d) |
                               (byte)((*pbVar14 & 0xf) << 3) | *(byte *)(iVar8 + 0xc) & 0x80;
                        } while (piVar3 != piVar24);
                      }
                      if (0 < piVar6[0xf]) {
                        iVar4 = 0;
                        do {
                          iVar12 = piVar6[9];
                          iVar15 = iVar12 + iVar4 * 8;
                          iVar25 = iVar4 * 8;
                          iVar8 = FUN_0c22678c(param_1,iVar15 + 4);
                          if (iVar8 != 0) goto code_r0x0c256f74;
                          pbVar19 = (byte *)param_1[2];
                          pbVar14 = (byte *)param_1[3];
                          if (pbVar14 <= pbVar19) goto code_r0x0c256f6a;
                          pbVar23 = pbVar19 + 1;
                          uVar2 = *pbVar19 & 0x7f;
                          if ((*pbVar19 & 0x80) != 0) {
                            if (pbVar14 <= pbVar23) goto code_r0x0c256f6a;
                            pbVar23 = pbVar19 + 2;
                            uVar2 = uVar2 | (ushort)((pbVar19[1] & 0x7f) << 7);
                            if ((pbVar19[1] & 0x80) != 0) {
                              if (pbVar14 <= pbVar23) goto code_r0x0c256f6a;
                              pbVar23 = pbVar19 + 3;
                              uVar2 = uVar2 | (ushort)((pbVar19[2] & 0x7f) << 0xe);
                              if ((pbVar19[2] & 0x80) != 0) {
                                if (pbVar14 <= pbVar23) goto code_r0x0c256f6a;
                                pbVar23 = pbVar19 + 4;
                                if ((pbVar19[3] & 0x80) != 0) {
                                  if ((pbVar14 <= pbVar23) || ((char)pbVar19[4] < '\0'))
                                  goto code_r0x0c256f6a;
                                  pbVar23 = pbVar19 + 5;
                                }
                              }
                            }
                          }
                          if ((int)pbVar23 - (int)pbVar19 < 0) goto code_r0x0c256f6a;
                          param_1[2] = (int)pbVar23;
                          *(ushort *)(iVar15 + 2) = uVar2;
                          puVar18 = (undefined1 *)param_1[2];
                          if (param_1[3] - (int)puVar18 < 1) goto code_r0x0c256f6a;
                          param_1[2] = (int)(puVar18 + 1);
                          iVar4 = iVar4 + 1;
                          *(undefined1 *)(iVar12 + iVar25) = *puVar18;
                        } while (iVar4 < piVar6[0xf]);
                      }
                      piVar3 = (int *)piVar6[6];
                      if (*(char *)((int)param_1 + 0x22) == '\0') {
                        iVar4 = iStack_98 + (int)piVar6;
                        if (piVar3 == (int *)0x0) {
                          piVar6[5] = iVar4;
                        }
                        else {
                          if ((int *)(param_1[3] - param_1[2]) < piVar3) goto code_r0x0c256f6a;
                          piStack_94 = piVar3;
                          func_0x0c595e30(iVar4);
                          param_1[2] = param_1[2] + (int)piStack_94;
                          piVar6[5] = iVar4;
                          piVar3 = piStack_94;
                          if ((char)param_1[0xc] == '\0') goto code_r0x0c2570f0;
                        }
code_r0x0c2573ca:
                        if (-1 < (int)((uint)*(byte *)((int)piVar5 + 0x12) << 0x1d))
                        goto code_r0x0c2573d4;
                        iVar4 = FUN_0c22678c(param_1,piVar5 + 0x10);
                        if (((iVar4 != 0) ||
                            (iVar4 = FUN_0c2266e0(param_1,piVar5 + 0x11), iVar4 != 0)) ||
                           (iVar4 = FUN_0c2266e0(param_1,piVar5 + 0x13), iVar4 != 0))
                        goto code_r0x0c256f74;
                        if (piVar5[0x13] == 0) goto code_r0x0c2573d4;
                        iVar4 = FUN_0c2361d0(piStack_8c);
                        piVar5[0x14] = iVar4;
                        if (iVar4 == 0) goto code_r0x0c256f74;
                        uVar22 = piVar5[0x13];
                        if (uVar22 == 0) {
code_r0x0c2573d4:
                          uVar22 = uStack_9c;
                          if (0 < piVar5[0xe]) {
                            do {
                              uVar33 = FUN_0c256084(param_1);
                              iVar4 = (int)((ulonglong)uVar33 >> 0x20);
                              if (iVar4 == 6) goto code_r0x0c256f74;
                              iVar8 = piVar5[0xd];
                              *(int *)(iVar8 + uVar22 * 8) = (int)uVar33;
                              *(int *)(iVar8 + uVar22 * 8 + 4) = iVar4;
                              uVar22 = uVar22 + 1;
                            } while ((int)uVar22 < piVar5[0xe]);
                          }
                          *piStack_8c = *piStack_8c + 1;
                          piVar5[0xc] = (int)piStack_8c;
                          return piVar6;
                        }
                        if (uVar22 <= (uint)(param_1[3] - param_1[2])) {
                          func_0x0c595e30(iVar4,param_1[2],uVar22);
                          param_1[2] = param_1[2] + uVar22;
                          goto code_r0x0c2573d4;
                        }
                      }
                      else {
                        iVar4 = param_1[2];
                        if (piVar3 <= (int *)(param_1[3] - iVar4)) {
                          param_1[2] = iVar4 + (int)piVar3;
                          piVar6[5] = iVar4;
                          if (((char)param_1[0xc] == '\0') && (piVar3 != (int *)0x0)) {
code_r0x0c2570f0:
                            piVar24 = (int *)0x0;
                            piStack_94 = piVar6;
                            do {
                              piVar5 = piStack_94;
                              uVar22 = (uint)*(byte *)(iVar4 + (int)piVar24);
                              if (0xb1 < uVar22) {
                                uVar22 = uVar22 + 0xf;
                              }
                              bVar1 = *(byte *)(uVar22 * 4 + 0x2cd89ff0);
                              if (*(byte *)(uVar22 * 4 + 0x2cd89ff3) - 0x17 < 5) {
                                uVar22 = *(uint *)((int)piVar24 + iVar4 + 1);
                                if (*(char *)((int)param_1 + 0x22) == '\0') {
                                  if (-1 < (int)uVar22) {
                                    if ((uint)param_1[4] <= uVar22) {
                                      uVar22 = uVar22 - param_1[4];
                                      if ((uint)param_1[5] <= uVar22) {
                                        FUN_0c2264f8(*param_1,0x2cbe22c0,param_1[2] - param_1[1]);
                                        param_1[7] = -1;
                                        piVar5[6] = (int)piVar24;
                                        goto code_r0x0c256f74;
                                      }
                                      uVar22 = *(uint *)(param_1[6] + uVar22 * 4);
                                    }
                                    if (0xd3 < (int)uVar22) {
                                      FUN_0c21111c(*(undefined4 *)(*param_1 + 0x10));
                                      uVar22 = extraout_r1_06;
                                    }
                                  }
                                  *(uint *)((int)piVar24 + iVar4 + 1) = uVar22;
                                }
                                else if (0xd3 < (int)uVar22) {
                                  FUN_0c21111c(*(undefined4 *)(*param_1 + 0x10));
                                }
                              }
                              piVar24 = (int *)((int)piVar24 + (uint)bVar1);
                              piVar5 = piStack_94;
                            } while (piVar24 < piVar3);
                          }
                          goto code_r0x0c2573ca;
                        }
                      }
code_r0x0c256f6a:
                      if (param_1[7] == 0) {
                        FUN_0c2264f8(*param_1,0x2cbe229c);
                      }
                      param_1[7] = -1;
code_r0x0c256f74:
                      iVar4 = *piVar5;
                      *piVar5 = iVar4 + -1;
                      if (0 < iVar4 + -1) {
                        return (int *)0x0;
                      }
                      FUN_0c2149a4(piStack_8c[4],piStack_8c,piVar5,0xfffffffe);
                      return (int *)0x0;
                    }
                  }
                }
              }
            }
          }
        }
        goto code_r0x0c2564b6;
      }
    }
    break;
  case 0xf:
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      iVar4 = FUN_0c22678c(param_1,&uStack_80);
      piVar3 = piStack_8c;
      if (iVar4 != 0) {
        return (int *)0x0;
      }
      iVar4 = (**(code **)piStack_8c[4])((undefined4 *)piStack_8c[4] + 4,0x70);
      if (iVar4 == 0) {
        FUN_0c22c470(piStack_8c);
        if ((int)(uint)uStack_80 < 0xd4) {
          return (int *)0x0;
        }
        FUN_0c212368(piStack_8c[4],(uint)uStack_80);
        return (int *)0x0;
      }
      piVar5 = (int *)func_0x0c596e18(iVar4,0,0x70);
      *piVar5 = 1;
      piVar5[1] = (uint)uStack_80;
      pbStack_90 = (byte *)0xfffffffd;
      piVar5[0x10] = 0;
      piVar5[0x11] = 3;
      piVar5[0x12] = 0;
      piVar5[0x13] = 3;
      piVar5[0x18] = 0;
      piVar5[0x19] = 3;
      piVar5[0x1a] = 0;
      piVar5[0x1b] = 3;
      piVar6 = piVar3 + 0x38;
      iVar4 = *piVar6;
      *(int **)(iVar4 + 4) = piVar5 + 2;
      piVar5[2] = iVar4;
      piVar5[3] = (int)piVar6;
      piVar3[0x38] = (int)(piVar5 + 2);
      *piVar5 = *piVar5 + 1;
      pbVar19 = (byte *)param_1[2];
      pbVar14 = (byte *)param_1[3];
      if (pbVar19 < pbVar14) {
        pbVar23 = pbVar19 + 1;
        uVar22 = *pbVar19 & 0x7f;
        if ((*pbVar19 & 0x80) != 0) {
          if (pbVar14 <= pbVar23) goto code_r0x0c256830;
          pbVar23 = pbVar19 + 2;
          uVar22 = uVar22 | (pbVar19[1] & 0x7f) << 7;
          if ((pbVar19[1] & 0x80) != 0) {
            if (pbVar14 <= pbVar23) goto code_r0x0c256830;
            pbVar23 = pbVar19 + 3;
            uVar22 = uVar22 | (pbVar19[2] & 0x7f) << 0xe;
            if ((pbVar19[2] & 0x80) != 0) {
              if (pbVar14 <= pbVar23) goto code_r0x0c256830;
              pbVar23 = pbVar19 + 4;
              uVar22 = uVar22 | (pbVar19[3] & 0x7f) << 0x15;
              if ((pbVar19[3] & 0x80) != 0) {
                if ((pbVar14 <= pbVar23) || ((char)pbVar19[4] < '\0')) goto code_r0x0c256830;
                uVar22 = uVar22 | (uint)pbVar19[4] << 0x1c;
                pbVar23 = pbVar19 + 5;
              }
            }
          }
        }
        piVar5[5] = uVar22;
        if (-1 < (int)pbVar23 - (int)pbVar19) {
          pbVar14 = (byte *)(((int)pbVar23 - (int)pbVar19) + param_1[2]);
          param_1[2] = (int)pbVar14;
          iVar4 = piVar5[5];
          if (iVar4 != 0) {
            piVar5[6] = iVar4;
            iVar4 = FUN_0c2361d0(piStack_8c,iVar4 << 3);
            piVar5[4] = iVar4;
            if (iVar4 == 0) goto code_r0x0c256842;
            if (0 < piVar5[5]) {
              iVar8 = 0;
              while( true ) {
                iVar4 = FUN_0c22678c(param_1,iVar4 + iVar8 * 8);
                iVar8 = iVar8 + 1;
                if (iVar4 != 0) break;
                if (piVar5[5] <= iVar8) goto code_r0x0c256abc;
                iVar4 = piVar5[4];
              }
              goto code_r0x0c256842;
            }
code_r0x0c256abc:
            pbVar14 = (byte *)param_1[2];
          }
          pbVar19 = (byte *)param_1[3];
          if (pbVar14 < pbVar19) {
            pbVar23 = pbVar14 + 1;
            uVar22 = *pbVar14 & 0x7f;
            if ((*pbVar14 & 0x80) != 0) {
              if (pbVar19 <= pbVar23) goto code_r0x0c256b34;
              pbVar23 = pbVar14 + 2;
              uVar22 = uVar22 | (pbVar14[1] & 0x7f) << 7;
              if ((pbVar14[1] & 0x80) != 0) {
                if (pbVar19 <= pbVar23) goto code_r0x0c256b34;
                pbVar23 = pbVar14 + 3;
                uVar22 = uVar22 | (pbVar14[2] & 0x7f) << 0xe;
                if ((pbVar14[2] & 0x80) != 0) {
                  if (pbVar19 <= pbVar23) goto code_r0x0c256b34;
                  pbVar23 = pbVar14 + 4;
                  uVar22 = uVar22 | (pbVar14[3] & 0x7f) << 0x15;
                  if ((pbVar14[3] & 0x80) != 0) {
                    if ((pbVar19 <= pbVar23) || ((char)pbVar14[4] < '\0')) goto code_r0x0c256b34;
                    uVar22 = uVar22 | (uint)pbVar14[4] << 0x1c;
                    pbVar23 = pbVar14 + 5;
                  }
                }
              }
            }
            piVar5[8] = uVar22;
            if (-1 < (int)pbVar23 - (int)pbVar14) {
              pbVar14 = (byte *)(param_1[2] + ((int)pbVar23 - (int)pbVar14));
              param_1[2] = (int)pbVar14;
              iVar4 = piVar5[8];
              if (iVar4 != 0) {
                piVar5[9] = iVar4;
                iVar4 = FUN_0c2361d0(piStack_8c,iVar4 * 0x14);
                piVar5[7] = iVar4;
                if (iVar4 == 0) goto code_r0x0c256842;
                pbVar14 = (byte *)param_1[2];
                if (0 < piVar5[8]) {
                  iVar8 = 0;
                  while (puVar26 = (uint *)(iVar4 + iVar8 * 0x14), 0 < param_1[3] - (int)pbVar14) {
                    param_1[2] = (int)(pbVar14 + 1);
                    bVar1 = *pbVar14;
                    *(byte *)(puVar26 + 2) = bVar1;
                    if (bVar1 == 0) {
                      pbVar19 = (byte *)param_1[2];
                      pbVar14 = (byte *)param_1[3];
                      if (pbVar14 <= pbVar19) {
code_r0x0c257250:
                        *puVar26 = 0;
                        break;
                      }
                      pbVar23 = pbVar19 + 1;
                      uVar22 = *pbVar19 & 0x7f;
                      if ((int)((uint)*pbVar19 << 0x18) < 0) {
                        if (pbVar14 <= pbVar23) goto code_r0x0c257250;
                        pbVar23 = pbVar19 + 2;
                        uVar22 = uVar22 | (pbVar19[1] & 0x7f) << 7;
                        if ((int)((uint)pbVar19[1] << 0x18) < 0) {
                          if (pbVar14 <= pbVar23) goto code_r0x0c257250;
                          pbVar23 = pbVar19 + 3;
                          uVar22 = uVar22 | (pbVar19[2] & 0x7f) << 0xe;
                          if ((int)((uint)pbVar19[2] << 0x18) < 0) {
                            if (pbVar14 <= pbVar23) goto code_r0x0c257250;
                            pbVar23 = pbVar19 + 4;
                            uVar22 = uVar22 | (pbVar19[3] & 0x7f) << 0x15;
                            if ((int)((uint)pbVar19[3] << 0x18) < 0) {
                              if ((pbVar14 <= pbVar23) || ((char)pbVar19[4] < '\0'))
                              goto code_r0x0c257250;
                              uVar22 = uVar22 | (uint)pbVar19[4] << 0x1c;
                              iVar4 = 5;
                              pbVar23 = pbVar19 + 5;
                            }
                            else {
                              iVar4 = 4;
                            }
                          }
                          else {
                            iVar4 = 3;
                          }
                        }
                        else {
                          iVar4 = 2;
                        }
                      }
                      else {
                        iVar4 = 1;
                      }
                      *puVar26 = uVar22;
                      if ((int)pbVar23 - (int)pbVar19 < 0) break;
                      param_1[2] = param_1[2] + iVar4;
                    }
                    else {
                      pbVar19 = (byte *)param_1[2];
                      pbVar14 = (byte *)param_1[3];
                      if (pbVar14 <= pbVar19) goto code_r0x0c257250;
                      pbVar23 = pbVar19 + 1;
                      uVar22 = *pbVar19 & 0x7f;
                      if ((int)((uint)*pbVar19 << 0x18) < 0) {
                        if (pbVar14 <= pbVar23) goto code_r0x0c257250;
                        pbVar23 = pbVar19 + 2;
                        uVar22 = uVar22 | (pbVar19[1] & 0x7f) << 7;
                        if ((int)((uint)pbVar19[1] << 0x18) < 0) {
                          if (pbVar14 <= pbVar23) goto code_r0x0c257250;
                          pbVar23 = pbVar19 + 3;
                          uVar22 = uVar22 | (pbVar19[2] & 0x7f) << 0xe;
                          if ((int)((uint)pbVar19[2] << 0x18) < 0) {
                            if (pbVar14 <= pbVar23) goto code_r0x0c257250;
                            pbVar23 = pbVar19 + 4;
                            uVar22 = uVar22 | (pbVar19[3] & 0x7f) << 0x15;
                            if ((int)((uint)pbVar19[3] << 0x18) < 0) {
                              if ((pbVar14 <= pbVar23) || ((char)pbVar19[4] < '\0'))
                              goto code_r0x0c257250;
                              uVar22 = uVar22 | (uint)pbVar19[4] << 0x1c;
                              iVar4 = 5;
                              pbVar23 = pbVar19 + 5;
                            }
                            else {
                              iVar4 = 4;
                            }
                          }
                          else {
                            iVar4 = 3;
                          }
                        }
                        else {
                          iVar4 = 2;
                        }
                      }
                      else {
                        iVar4 = 1;
                      }
                      *puVar26 = uVar22;
                      if ((int)pbVar23 - (int)pbVar19 < 0) break;
                      param_1[2] = param_1[2] + iVar4;
                      iVar4 = FUN_0c22678c(param_1,puVar26 + 3);
                      if (iVar4 != 0) goto code_r0x0c256842;
                    }
                    iVar4 = FUN_0c22678c(param_1,puVar26 + 4);
                    if (iVar4 != 0) goto code_r0x0c256842;
                    iVar8 = iVar8 + 1;
                    if (piVar5[8] <= iVar8) {
                      pbVar14 = (byte *)param_1[2];
                      goto code_r0x0c25731e;
                    }
                    iVar4 = piVar5[7];
                    pbVar14 = (byte *)param_1[2];
                  }
                  goto code_r0x0c256836;
                }
              }
code_r0x0c25731e:
              pbVar19 = (byte *)param_1[3];
              if (pbVar14 < pbVar19) {
                pbVar23 = pbVar14 + 1;
                uVar22 = *pbVar14 & 0x7f;
                if ((int)((uint)*pbVar14 << 0x18) < 0) {
                  if (pbVar19 <= pbVar23) goto code_r0x0c25738a;
                  pbVar23 = pbVar14 + 2;
                  uVar22 = uVar22 | (pbVar14[1] & 0x7f) << 7;
                  if ((int)((uint)pbVar14[1] << 0x18) < 0) {
                    if (pbVar19 <= pbVar23) goto code_r0x0c25738a;
                    pbVar23 = pbVar14 + 3;
                    uVar22 = uVar22 | (pbVar14[2] & 0x7f) << 0xe;
                    if ((int)((uint)pbVar14[2] << 0x18) < 0) {
                      if (pbVar19 <= pbVar23) goto code_r0x0c25738a;
                      pbVar23 = pbVar14 + 4;
                      uVar22 = uVar22 | (pbVar14[3] & 0x7f) << 0x15;
                      if ((int)((uint)pbVar14[3] << 0x18) < 0) {
                        if ((pbVar19 <= pbVar23) || ((char)pbVar14[4] < '\0'))
                        goto code_r0x0c25738a;
                        uVar22 = uVar22 | (uint)pbVar14[4] << 0x1c;
                        pbVar23 = pbVar14 + 5;
                      }
                    }
                  }
                }
                piVar5[0xb] = uVar22;
                if (-1 < (int)pbVar23 - (int)pbVar14) {
                  param_1[2] = param_1[2] + ((int)pbVar23 - (int)pbVar14);
                  iVar4 = piVar5[0xb];
                  if (iVar4 != 0) {
                    piVar5[0xc] = iVar4;
                    iVar4 = FUN_0c2361d0(piStack_8c,iVar4 << 2);
                    piVar5[10] = iVar4;
                    if (iVar4 == 0) goto code_r0x0c256842;
                    if (0 < piVar5[0xb]) {
                      pbVar14 = (byte *)param_1[2];
                      iVar8 = 0;
                      while( true ) {
                        puVar26 = (uint *)(iVar4 + iVar8 * 4);
                        pbVar19 = (byte *)param_1[3];
                        if (pbVar19 <= pbVar14) break;
                        pbVar23 = pbVar14 + 1;
                        uVar22 = *pbVar14 & 0x7f;
                        if ((int)((uint)*pbVar14 << 0x18) < 0) {
                          if (pbVar19 <= pbVar23) break;
                          pbVar23 = pbVar14 + 2;
                          uVar22 = uVar22 | (pbVar14[1] & 0x7f) << 7;
                          if ((int)((uint)pbVar14[1] << 0x18) < 0) {
                            if (pbVar19 <= pbVar23) break;
                            pbVar23 = pbVar14 + 3;
                            uVar22 = uVar22 | (pbVar14[2] & 0x7f) << 0xe;
                            if ((int)((uint)pbVar14[2] << 0x18) < 0) {
                              if (pbVar19 <= pbVar23) break;
                              pbVar23 = pbVar14 + 4;
                              uVar22 = uVar22 | (pbVar14[3] & 0x7f) << 0x15;
                              if ((int)((uint)pbVar14[3] << 0x18) < 0) {
                                if ((pbVar19 <= pbVar23) || ((char)pbVar14[4] < '\0')) break;
                                uVar22 = uVar22 | (uint)pbVar14[4] << 0x1c;
                                iVar4 = 5;
                                pbVar23 = pbVar14 + 5;
                              }
                              else {
                                iVar4 = 4;
                              }
                            }
                            else {
                              iVar4 = 3;
                            }
                          }
                          else {
                            iVar4 = 2;
                          }
                        }
                        else {
                          iVar4 = 1;
                        }
                        *puVar26 = uVar22;
                        if ((int)pbVar23 - (int)pbVar14 < 0) goto code_r0x0c256836;
                        iVar8 = iVar8 + 1;
                        pbVar14 = (byte *)(param_1[2] + iVar4);
                        param_1[2] = (int)pbVar14;
                        if (piVar5[0xb] <= iVar8) goto code_r0x0c2574ca;
                        iVar4 = piVar5[10];
                      }
                      *puVar26 = 0;
                      goto code_r0x0c256836;
                    }
                  }
code_r0x0c2574ca:
                  iVar4 = FUN_0c2266e0(param_1,piVar5 + 0xe);
                  if (iVar4 == 0) {
                    iVar4 = piVar5[0xe];
                    if (iVar4 != 0) {
                      piVar5[0xf] = iVar4;
                      iVar4 = FUN_0c2361d0(piStack_8c,iVar4 * 0xc);
                      piVar5[0xd] = iVar4;
                      if (iVar4 == 0) goto code_r0x0c256842;
                      if (0 < piVar5[0xe]) {
                        pbVar14 = (byte *)param_1[2];
                        iVar4 = 0;
                        do {
                          pbVar19 = (byte *)param_1[3];
                          iVar8 = piVar5[0xd];
                          piStack_94 = (int *)(iVar4 * 0xc);
                          iVar12 = iVar8 + iVar4 * 0xc;
                          if (pbVar19 <= pbVar14) {
code_r0x0c257586:
                            *(undefined4 *)(iVar8 + (int)piStack_94) = 0;
                            goto code_r0x0c256836;
                          }
                          pbVar23 = pbVar14 + 1;
                          uVar22 = *pbVar14 & 0x7f;
                          if ((*pbVar14 & 0x80) != 0) {
                            if (pbVar19 <= pbVar23) goto code_r0x0c257586;
                            pbVar23 = pbVar14 + 2;
                            uVar22 = uVar22 | (pbVar14[1] & 0x7f) << 7;
                            if ((pbVar14[1] & 0x80) != 0) {
                              if (pbVar19 <= pbVar23) goto code_r0x0c257586;
                              pbVar23 = pbVar14 + 3;
                              uVar22 = uVar22 | (pbVar14[2] & 0x7f) << 0xe;
                              if ((pbVar14[2] & 0x80) != 0) {
                                if (pbVar19 <= pbVar23) goto code_r0x0c257586;
                                pbVar23 = pbVar14 + 4;
                                uVar22 = uVar22 | (pbVar14[3] & 0x7f) << 0x15;
                                if ((pbVar14[3] & 0x80) != 0) {
                                  if ((pbVar19 <= pbVar23) || ((char)pbVar14[4] < '\0'))
                                  goto code_r0x0c257586;
                                  uVar22 = uVar22 | (uint)pbVar14[4] << 0x1c;
                                  pbVar23 = pbVar14 + 5;
                                }
                              }
                            }
                          }
                          *(uint *)(iVar8 + iVar4 * 0xc) = uVar22;
                          if ((int)pbVar23 - (int)pbVar14 < 0) goto code_r0x0c256836;
                          param_1[2] = param_1[2] + ((int)pbVar23 - (int)pbVar14);
                          iVar8 = FUN_0c22678c(param_1,iVar12 + 4);
                          if (iVar8 != 0) goto code_r0x0c256842;
                          pbVar19 = (byte *)param_1[2];
                          pbVar14 = (byte *)param_1[3];
                          if (pbVar14 <= pbVar19) {
code_r0x0c257648:
                            *(undefined4 *)(iVar12 + 8) = 0;
                            goto code_r0x0c256836;
                          }
                          pbVar23 = pbVar19 + 1;
                          uVar22 = *pbVar19 & 0x7f;
                          if ((int)((uint)*pbVar19 << 0x18) < 0) {
                            if (pbVar14 <= pbVar23) goto code_r0x0c257648;
                            pbVar23 = pbVar19 + 2;
                            uVar22 = uVar22 | (pbVar19[1] & 0x7f) << 7;
                            if ((int)((uint)pbVar19[1] << 0x18) < 0) {
                              if (pbVar14 <= pbVar23) goto code_r0x0c257648;
                              pbVar23 = pbVar19 + 3;
                              uVar22 = uVar22 | (pbVar19[2] & 0x7f) << 0xe;
                              if ((int)((uint)pbVar19[2] << 0x18) < 0) {
                                if (pbVar14 <= pbVar23) goto code_r0x0c257648;
                                pbVar23 = pbVar19 + 4;
                                uVar22 = uVar22 | (pbVar19[3] & 0x7f) << 0x15;
                                if ((int)((uint)pbVar19[3] << 0x18) < 0) {
                                  if ((pbVar14 <= pbVar23) || ((char)pbVar19[4] < '\0'))
                                  goto code_r0x0c257648;
                                  uVar22 = uVar22 | (uint)pbVar19[4] << 0x1c;
                                  pbVar23 = pbVar19 + 5;
                                }
                              }
                            }
                          }
                          *(uint *)(iVar12 + 8) = uVar22;
                          if ((int)pbVar23 - (int)pbVar19 < 0) goto code_r0x0c256836;
                          iVar4 = iVar4 + 1;
                          pbVar14 = (byte *)(((int)pbVar23 - (int)pbVar19) + param_1[2]);
                          param_1[2] = (int)pbVar14;
                        } while (iVar4 < piVar5[0xe]);
                      }
                    }
                    uVar33 = FUN_0c256084(param_1);
                    *(undefined8 *)(piVar5 + 0x12) = uVar33;
                    if ((int)((ulonglong)uVar33 >> 0x20) != 6) {
                      return piVar5;
                    }
                  }
                  goto code_r0x0c256842;
                }
              }
              else {
code_r0x0c25738a:
                piVar5[0xb] = 0;
              }
            }
          }
          else {
code_r0x0c256b34:
            piVar5[8] = 0;
          }
        }
      }
      else {
code_r0x0c256830:
        piVar5[5] = 0;
      }
code_r0x0c256836:
      if (param_1[7] == 0) {
        FUN_0c2264f8(*param_1,0x2cbe229c);
      }
      param_1[7] = -1;
code_r0x0c256842:
      FUN_0c216ecc(piStack_8c,piVar5);
      return (int *)0x0;
    }
    goto LAB_0c2561ca;
  case 0x10:
    if (0 < (int)pbVar14 - (int)pbVar23) {
      param_1[2] = (int)(pbVar19 + 2);
      bVar1 = pbVar19[1];
      if (8 < bVar1) {
        piVar3 = (int *)FUN_0c226198(piStack_8c,4,0x2cbe2e2c);
        return piVar3;
      }
      iVar4 = FUN_0c2266e0(param_1,&piStack_84);
      if (iVar4 != 0) {
        return (int *)0x0;
      }
      iVar4 = FUN_0c2266e0(param_1,&iStack_88);
      if (iVar4 != 0) {
        return (int *)0x0;
      }
      iVar4 = param_1[10];
      uVar33 = FUN_0c22d09c(param_1,0);
      if ((int)uVar33 == 0) {
        uStack_80 = FUN_0c256084(param_1);
        iVar12 = (int)((ulonglong)uStack_80 >> 0x20);
        iVar8 = (int)uStack_80;
        if (iVar12 == 6) {
          return (int *)0x0;
        }
        if ((iVar12 == -1) && ((ushort)(*(short *)(iVar8 + 6) - 0x13U) < 2)) {
          uVar7 = 0xffffffff;
          if (*(int *)(iVar8 + 0x20) != 0) {
            if (iStack_88 < 0) {
              uVar33 = FUN_0ca9d3b0(iStack_88,0);
              uVar22 = (uint)((ulonglong)uVar33 >> 0x20);
              iVar15 = (int)uVar33;
              aiStack_78[0] = 0;
              uVar10 = uVar22 & 0x7fffffff;
              iVar12 = (0x7ff00000 - uVar10) - (uint)(iVar15 != 0);
              if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(iVar15 == 0)) {
                aiStack_78[1] = uVar22 + 0x8007fff4;
                aiStack_78[0] = iVar15;
              }
              else {
                aiStack_78[1] = -0xc;
              }
            }
            else {
              aiStack_78[1] = 0;
              iVar12 = -1;
              aiStack_78[0] = iStack_88;
            }
            if ((int)piStack_84 < 0) {
              uVar33 = FUN_0ca9d3b0(piStack_84,0);
              uVar22 = (uint)((ulonglong)uVar33 >> 0x20);
              piStack_84 = (int *)uVar33;
              uVar10 = uVar22 & 0x7fffffff;
              iVar12 = (0x7ff00000 - uVar10) - (uint)(piStack_84 != (int *)0x0);
              if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(piStack_84 == (int *)0x0)) {
                iStack_6c = uVar22 + 0x8007fff4;
              }
              else {
                piStack_84 = (int *)0x0;
                iStack_6c = -0xc;
              }
            }
            else {
              iStack_6c = 0;
            }
            uStack_70 = piStack_84;
            uVar33 = FUN_0c24ad90(piStack_8c,iVar12,0,3,3,&uStack_80,bVar1 + 0x15);
            pbStack_90 = (byte *)((ulonglong)uVar33 >> 0x20);
            if (pbStack_90 == (byte *)0x6) {
              FUN_0c214a60(piStack_8c,6,iVar8,0xffffffff);
              return (int *)0x0;
            }
            if (*(char *)((int)param_1 + 0x23) != '\0') {
              *(int **)(param_1[9] + iVar4 * 4) = (int *)uVar33;
            }
            FUN_0c214a60(piStack_8c,pbStack_90,iVar8,0xffffffff);
            return (int *)uVar33;
          }
        }
        else {
          FUN_0c228448(piStack_8c,0x13);
          uVar7 = extraout_r1_05;
        }
        FUN_0c214a60(piStack_8c,uVar7,iVar8,iVar12);
        return (int *)0x0;
      }
      FUN_0c214a60(piStack_8c,(int)((ulonglong)uVar33 >> 0x20),0,3);
      return (int *)0x0;
    }
    break;
  case 0x11:
    iVar4 = FUN_0c2266e0(param_1,&uStack_80);
    if (iVar4 != 0) {
      return (int *)0x0;
    }
    if ((uint)uStack_80 <= (uint)(param_1[3] - param_1[2])) {
      uVar33 = FUN_0c23cd10(piStack_8c,0x13,0,3,(uint)uStack_80,0,0x13,param_1[2],0xc20fdfd,0,1);
      pbStack_90 = (byte *)((ulonglong)uVar33 >> 0x20);
      piVar3 = (int *)uVar33;
      if (pbStack_90 == (byte *)0x6) {
code_r0x0c25666a:
        FUN_0c214a60(piStack_8c,(int)((ulonglong)uVar33 >> 0x20),(int)uVar33,pbStack_90);
        return (int *)0x0;
      }
      if (*(char *)((int)param_1 + 0x23) != '\0') {
        iVar8 = param_1[10];
        iVar4 = iVar8 + 1;
        if (param_1[0xb] < iVar4) {
          uVar32 = FUN_0c22cbf0(*param_1,param_1 + 9,4,param_1 + 0xb,iVar4);
          uVar33 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),piVar3);
          if ((int)uVar32 != 0) goto code_r0x0c25666a;
          iVar8 = param_1[10];
          iVar4 = iVar8 + 1;
        }
        param_1[10] = iVar4;
        *(int **)(param_1[9] + iVar8 * 4) = piVar3;
      }
      param_1[2] = param_1[2] + (uint)uStack_80;
      return piVar3;
    }
code_r0x0c2564b6:
    if (param_1[7] == 0) {
      FUN_0c2264f8(*param_1,0x2cbe229c);
    }
    goto LAB_0c2566d4;
  case 0x12:
    if (((char)param_1[8] != '\0') && (*(int *)(piStack_8c[4] + 0xc0) != 0)) {
      iVar4 = FUN_0c2266e0(param_1,&uStack_80);
      if (iVar4 != 0) {
        return (int *)0x0;
      }
      puVar16 = (undefined4 *)param_1[2];
      if (7 < param_1[3] - (int)puVar16) {
        uVar7 = *puVar16;
        param_1[2] = (int)(puVar16 + 2);
        uVar33 = FUN_0c23cd10(piStack_8c,0,0,3,(uint)uStack_80,0,0x14,uVar7,0,0,0);
        pbStack_90 = (byte *)((ulonglong)uVar33 >> 0x20);
        piVar3 = (int *)uVar33;
        if (pbStack_90 != (byte *)0x6) {
          uVar32 = FUN_0c22d09c(param_1,piVar3);
          uVar33 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),piVar3);
          if ((int)uVar32 == 0) {
            return piVar3;
          }
        }
        goto code_r0x0c25666a;
      }
      goto code_r0x0c2564b6;
    }
LAB_0c2561ca:
    uVar7 = 0x2cbe2ea8;
code_r0x0c2264f8:
    piVar3 = (int *)FUN_0c226198(piStack_8c,3,uVar7);
    return piVar3;
  case 0x13:
    uVar30 = FUN_0c256084();
    iVar4 = (int)(uVar30 >> 0x20);
    if (iVar4 != 6) {
      if ((iVar4 == 0) || (0x11 < iVar4 + 0xbU)) {
        uVar31 = FUN_0c23c92c(piStack_8c,10,*(undefined4 *)(piStack_8c[10] + 0x50),
                              *(undefined4 *)(piStack_8c[10] + 0x54),10);
        pbStack_90 = (byte *)(uVar31 >> 0x20);
        piVar3 = (int *)uVar31;
        if (pbStack_90 != (byte *)0x6) {
          iVar4 = (int)pbStack_90;
          if (*(char *)((int)param_1 + 0x23) != '\0') {
            iVar12 = param_1[10];
            iVar4 = param_1[0xb];
            iVar8 = iVar12 + 1;
            if (iVar4 < iVar8) {
              uVar33 = FUN_0c22cbf0(*param_1,param_1 + 9,4,param_1 + 0xb,iVar8);
              iVar4 = (int)((ulonglong)uVar33 >> 0x20);
              uVar31 = CONCAT44(iVar4,piVar3);
              if ((int)uVar33 != 0) goto code_r0x0c2566b4;
              iVar12 = param_1[10];
              iVar8 = iVar12 + 1;
            }
            param_1[10] = iVar8;
            *(int **)(param_1[9] + iVar12 * 4) = piVar3;
          }
          FUN_0c22816c(piStack_8c,iVar4,piVar3,pbStack_90,uVar30);
          return piVar3;
        }
        goto code_r0x0c2566b4;
      }
      FUN_0c22687c(piStack_8c,0x2cbe2e40);
      uVar30 = CONCAT44(extraout_r1_01,(int)uVar30);
    }
    goto code_r0x0c2566ac;
  case 0x14:
    uVar30 = FUN_0c256084();
    iVar4 = (int)(uVar30 >> 0x20);
    if (iVar4 != 6) {
      uVar31 = FUN_0c23f2f4(piStack_8c,iVar4,(int)uVar30,iVar4);
      pbStack_90 = (byte *)(uVar31 >> 0x20);
      piVar3 = (int *)uVar31;
      if (pbStack_90 != (byte *)0x6) {
        iVar8 = (int)pbStack_90;
        if (*(char *)((int)param_1 + 0x23) != '\0') {
          iVar15 = param_1[10];
          iVar8 = param_1[0xb];
          iVar12 = iVar15 + 1;
          if (iVar8 < iVar12) {
            uVar33 = FUN_0c22cbf0(*param_1,param_1 + 9,4,param_1 + 0xb,iVar12);
            iVar8 = (int)((ulonglong)uVar33 >> 0x20);
            uVar31 = CONCAT44(iVar8,piVar3);
            if ((int)uVar33 != 0) goto code_r0x0c2566b4;
            iVar15 = param_1[10];
            iVar12 = iVar15 + 1;
          }
          param_1[10] = iVar12;
          *(int **)(param_1[9] + iVar15 * 4) = piVar3;
        }
        FUN_0c214a60(piStack_8c,iVar8,(int)uVar30,iVar4);
        return piVar3;
      }
      goto code_r0x0c2566b4;
    }
code_r0x0c2566ac:
    uVar31 = uVar30 & 0xffffffff00000000;
    pbStack_90 = (byte *)0x3;
    uVar30 = CONCAT44(iVar4,(int)uVar30);
code_r0x0c2566b4:
    piVar3 = piStack_8c;
    FUN_0c214a60(piStack_8c,(int)(uVar31 >> 0x20),(int)uVar30,(int)(uVar30 >> 0x20));
    FUN_0c214a60(piVar3,extraout_r1_02,(int)uVar31,pbStack_90);
    return (int *)0x0;
  case 0x15:
    if (*(char *)((int)param_1 + 0x23) == '\0') {
      uVar7 = 0x2cbe2e60;
    }
    else {
      iVar4 = FUN_0c2266e0(param_1,&uStack_80);
      if (iVar4 != 0) {
        return (int *)0x0;
      }
      if ((uint)uStack_80 < (uint)param_1[10]) {
        piVar3 = *(int **)(param_1[9] + (uint)uStack_80 * 4);
        *piVar3 = *piVar3 + 1;
        return piVar3;
      }
      uVar7 = 0x2cbe2e84;
    }
    goto code_r0x0c2264f8;
  }
LAB_0c2566cc:
  if (param_1[7] == 0) {
    FUN_0c2264f8(piStack_8c,0x2cbe229c);
  }
LAB_0c2566d4:
  param_1[7] = -1;
  return (int *)0x0;
}


