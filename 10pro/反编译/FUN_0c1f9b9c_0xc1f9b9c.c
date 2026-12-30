// FUN_0c1f9b9c @ 0xc1f9b9c  (thumb)

ulonglong FUN_0c1f9b9c(int *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  byte bVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  code *pcVar19;
  byte *pbVar20;
  undefined4 uVar21;
  int *piVar22;
  byte *pbVar23;
  byte *pbVar24;
  int *piVar25;
  uint uVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  uint *puVar30;
  uint uVar31;
  bool bVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  int *piStack_94;
  int *piStack_90;
  byte *pbStack_8c;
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
  
  piVar25 = (int *)*param_1;
  if (&iStack_a0 < *(int **)(piVar25[4] + 0x78)) {
    uVar33 = FUN_0c1cfd50(piVar25,0x2cb3a954);
    return uVar33;
  }
  pbVar23 = (byte *)param_1[2];
  pbVar20 = (byte *)param_1[3];
  if ((int)pbVar20 - (int)pbVar23 < 1) goto LAB_0c1fa1ec;
  pbVar14 = pbVar23 + 1;
  param_1[2] = (int)pbVar14;
  uVar26 = (uint)*pbVar23;
  switch(uVar26) {
  case 1:
    uVar33 = 0x200000000;
    break;
  case 2:
    uVar33 = 0x300000000;
    break;
  case 3:
  case 4:
    if (uVar26 == 3) {
      uVar33 = 0x100000000;
    }
    else {
      uVar33 = 0x100000001;
    }
    break;
  case 5:
    if (pbVar14 < pbVar20) {
      uVar26 = pbVar23[1] & 0x7f;
      pbVar8 = pbVar14;
      if ((int)((uint)pbVar23[1] << 0x18) < 0) {
        if (pbVar20 <= pbVar23 + 2) goto LAB_0c1fa1ec;
        uVar26 = uVar26 | (pbVar23[2] & 0x7f) << 7;
        pbVar8 = pbVar23 + 2;
        if ((int)((uint)pbVar23[2] << 0x18) < 0) {
          if (pbVar20 <= pbVar23 + 3) goto LAB_0c1fa1ec;
          uVar26 = uVar26 | (pbVar23[3] & 0x7f) << 0xe;
          pbVar8 = pbVar23 + 3;
          if ((int)((uint)pbVar23[3] << 0x18) < 0) {
            if (pbVar20 <= pbVar23 + 4) goto LAB_0c1fa1ec;
            uVar26 = uVar26 | (pbVar23[4] & 0x7f) << 0x15;
            pbVar8 = pbVar23 + 4;
            if ((int)((uint)pbVar23[4] << 0x18) < 0) {
              if ((pbVar20 <= pbVar23 + 5) || ((char)pbVar23[5] < '\0')) goto LAB_0c1fa1ec;
              uVar26 = uVar26 | (uint)pbVar23[5] << 0x1c;
              pbVar8 = pbVar23 + 5;
            }
          }
        }
      }
      if (-1 < (int)pbVar8 - (int)pbVar23) {
        param_1[2] = (int)(pbVar14 + ((int)pbVar8 - (int)pbVar23));
        return (ulonglong)((int)(uVar26 << 0x1f) >> 0x1f ^ uVar26 >> 1);
      }
    }
    goto LAB_0c1fa1ec;
  case 6:
    if (7 < (int)pbVar20 - (int)pbVar14) {
      uVar9 = *(uint *)(pbVar23 + 5);
      iVar3 = *(int *)(pbVar23 + 1);
      param_1[2] = (int)(pbVar23 + 9);
      uVar26 = uVar9 & 0x7fffffff;
      if (uVar26 < 0x7ff00000 || 0x7ff00000 - uVar26 < (uint)(iVar3 == 0)) {
        return CONCAT44(uVar9 + 0x8007fff4,iVar3);
      }
      return 0xfffffff400000000;
    }
    goto LAB_0c1fa1ec;
  case 7:
    iVar3 = FUN_0c1dbb84();
    if (iVar3 != 0) {
      return CONCAT44(0xfffffff9,iVar3);
    }
    goto code_r0x0c1fa1e4;
  case 8:
    uVar36 = FUN_0c1e167c(piVar25,1,*(undefined4 *)(piVar25[10] + 8),
                          *(undefined4 *)(piVar25[10] + 0xc),1);
    pbStack_8c = (byte *)((ulonglong)uVar36 >> 0x20);
    uVar21 = (undefined4)uVar36;
    if (*(char *)((int)param_1 + 0x23) != '\0') {
      iVar7 = param_1[10];
      iVar3 = iVar7 + 1;
      if (param_1[0xb] < iVar3) {
        uVar36 = FUN_0c1d05bc(*param_1,param_1 + 9,4,param_1 + 0xb,iVar3);
        iVar3 = (int)((ulonglong)uVar36 >> 0x20);
        if ((int)uVar36 != 0) goto code_r0x0c1fa3a8;
        iVar7 = param_1[10];
        iVar3 = iVar7 + 1;
      }
      param_1[10] = iVar3;
      *(undefined4 *)(param_1[9] + iVar7 * 4) = uVar21;
    }
    uVar36 = FUN_0c1ca070(param_1,&piStack_84);
    iVar3 = (int)((ulonglong)uVar36 >> 0x20);
    if ((int)uVar36 == 0) {
      if (piStack_84 == (int *)0x0) {
        return CONCAT44(pbStack_8c,uVar21);
      }
      piVar4 = (int *)0x0;
      while( true ) {
        uVar36 = peripheral(param_1,&uStack_80);
        iVar3 = (int)((ulonglong)uVar36 >> 0x20);
        if ((int)uVar36 != 0) break;
        FUN_0c1f9b9c(param_1);
        uVar26 = (uint)uStack_80;
        if (extraout_r1 == 6) {
          iVar3 = 6;
          if (0xd3 < (int)(uint)uStack_80) {
            FUN_0c1b64b4(piVar25[4],(uint)uStack_80);
            iVar3 = extraout_r1_03;
          }
          break;
        }
        uVar36 = FUN_0c1c8f68(piVar25,extraout_r1,uVar21,pbStack_8c,(uint)uStack_80);
        if (0xd3 < (int)uVar26) {
          piStack_90 = (int *)(int)uVar36;
          FUN_0c1b64b4(piVar25[4],uVar26);
          uVar36 = CONCAT44(extraout_r1_00,piStack_90);
        }
        iVar3 = (int)((ulonglong)uVar36 >> 0x20);
        piVar4 = (int *)((int)piVar4 + 1);
        if ((int)uVar36 < 0) break;
        if (piVar4 == piStack_84) {
          return CONCAT44(pbStack_8c,uVar21);
        }
      }
    }
    goto code_r0x0c1fa3a8;
  case 9:
  case 0xd:
    *(int *)piVar25[9] = *(int *)piVar25[9] + 1;
    uVar36 = FUN_0c1f02fc(piVar25);
    pbStack_8c = (byte *)((ulonglong)uVar36 >> 0x20);
    uVar21 = (undefined4)uVar36;
    if (*(char *)((int)param_1 + 0x23) != '\0') {
      iVar7 = param_1[10];
      iVar3 = iVar7 + 1;
      if (param_1[0xb] < iVar3) {
        uVar36 = FUN_0c1d05bc(*param_1,param_1 + 9,4,param_1 + 0xb,iVar3);
        iVar3 = (int)((ulonglong)uVar36 >> 0x20);
        if ((int)uVar36 != 0) goto code_r0x0c1fa3a8;
        iVar7 = param_1[10];
        iVar3 = iVar7 + 1;
      }
      param_1[10] = iVar3;
      *(undefined4 *)(param_1[9] + iVar7 * 4) = uVar21;
    }
    uVar36 = FUN_0c1ca070(param_1,&uStack_80);
    iVar3 = (int)((ulonglong)uVar36 >> 0x20);
    if ((int)uVar36 == 0) {
      if ((uint)uStack_80 != 0) {
        if (uVar26 == 0xd) {
          piStack_90 = (int *)0x4;
        }
        else {
          piStack_90 = (int *)0x7;
        }
        uVar9 = 0;
        iVar7 = 0;
        uStack_9c = uVar26;
        do {
          uVar36 = FUN_0c1f9b9c(param_1);
          iVar3 = (int)((ulonglong)uVar36 >> 0x20);
          if (iVar3 == 6) goto code_r0x0c1fa3a8;
          uVar26 = uVar9;
          iVar11 = iVar7;
          if ((int)uVar9 < 0) {
            iStack_98 = iVar3;
            piStack_94 = (int *)uVar36;
            uVar35 = FUN_0c67ddb8(uVar9);
            uVar36 = CONCAT44(iStack_98,piStack_94);
            uVar31 = (uint)((ulonglong)uVar35 >> 0x20);
            uVar26 = uVar31 & 0x7fffffff;
            if (uVar26 < 0x7ff00000 || 0x7ff00000 - uVar26 < (uint)((uint)uVar35 == 0)) {
              uVar26 = (uint)uVar35;
              iVar11 = uVar31 + 0x8007fff4;
              uVar36 = CONCAT44(iStack_98,piStack_94);
            }
            else {
              uVar26 = 0;
              iVar11 = -0xc;
            }
          }
          uVar36 = FUN_0c1c9408(piVar25,iVar11,uVar21,pbStack_8c,uVar26,iVar11,uVar36,piStack_90);
          iVar3 = (int)((ulonglong)uVar36 >> 0x20);
          if ((int)uVar36 < 0) goto code_r0x0c1fa3a8;
          bVar32 = 0xfffffffe < uVar9;
          uVar9 = uVar9 + 1;
          iVar7 = iVar7 + (uint)bVar32;
          uVar26 = uStack_9c;
        } while (iVar7 != 0 || (uint)uStack_80 != uVar9);
      }
      if (uVar26 != 0xd) {
        return CONCAT44(pbStack_8c,uVar21);
      }
      FUN_0c1f9b9c(param_1);
      iVar3 = extraout_r1_04;
      if (extraout_r1_04 != 6) {
        if (extraout_r1_04 == 3) {
code_r0x0c1fa442:
          FUN_0c1f9b74(piVar25,iVar3,uVar21,pbStack_8c);
          return CONCAT44(pbStack_8c,uVar21);
        }
        uVar36 = FUN_0c1c8f68(piVar25,0x72,uVar21,pbStack_8c,0x72);
        iVar3 = (int)((ulonglong)uVar36 >> 0x20);
        if (-1 < (int)uVar36) goto code_r0x0c1fa442;
      }
    }
code_r0x0c1fa3a8:
    FUN_0c1b8294(piVar25,iVar3,uVar21,pbStack_8c);
    uVar33 = 0x600000000;
    break;
  default:
LAB_0c1f9ce2:
    uVar33 = FUN_0c1c9e88(piVar25,0x2cb3bb10,uVar26,(int)pbVar14 - param_1[1]);
    break;
  case 0xe:
    if (*(char *)((int)param_1 + 0x21) == '\0') goto LAB_0c1f9ce2;
    pbStack_8c = pbVar14;
    func_0x0c4c8980((int)&uStack_80 + 4,0,0x54);
    uVar26 = (uint)uStack_70;
    uStack_80._0_4_ = 1;
    if ((int)pbVar20 - (int)pbStack_8c < 2) goto LAB_0c1fa1ec;
    uStack_70._2_1_ = SUB41(uVar26,2);
    bVar10 = uStack_70._2_1_ & 0xe0;
    uStack_70._3_1_ = SUB41(uVar26,3);
    uStack_70._0_3_ =
         CONCAT12((byte)(((uint)*(ushort *)(pbVar23 + 1) << 0x14) >> 0x1c) |
                  (byte)((int)*(char *)((int)param_1 + 0x22) << 4) & 0x10 | bVar10,
                  CONCAT11((char)*(ushort *)(pbVar23 + 1),(undefined1)uStack_70));
    param_1[2] = (int)(pbVar23 + 3);
    if ((int)pbVar20 - (int)(pbVar23 + 3) < 1) goto LAB_0c1fa1ec;
    param_1[2] = (int)(pbVar23 + 4);
    uStack_70 = (int *)CONCAT31(uStack_70._1_3_,pbVar23[3]);
    iVar3 = peripheral(param_1,auStack_64);
    if (iVar3 != 0) goto code_r0x0c1fa1e4;
    pbVar23 = (byte *)param_1[2];
    pbVar20 = (byte *)param_1[3];
    if (pbVar23 < pbVar20) {
      pbVar14 = pbVar23 + 1;
      uVar2 = *pbVar23 & 0x7f;
      if ((int)((uint)*pbVar23 << 0x18) < 0) {
        if (pbVar20 <= pbVar14) goto code_r0x0c1f9fd0;
        pbVar14 = pbVar23 + 2;
        uVar2 = uVar2 | (ushort)((pbVar23[1] & 0x7f) << 7);
        if ((int)((uint)pbVar23[1] << 0x18) < 0) {
          if (pbVar20 <= pbVar14) goto code_r0x0c1f9fd0;
          pbVar14 = pbVar23 + 3;
          uVar2 = uVar2 | (ushort)((pbVar23[2] & 0x7f) << 0xe);
          if ((int)((uint)pbVar23[2] << 0x18) < 0) {
            if (pbVar20 <= pbVar14) goto code_r0x0c1f9fd0;
            pbVar14 = pbVar23 + 4;
            if ((int)((uint)pbVar23[3] << 0x18) < 0) {
              if ((pbVar20 <= pbVar14) || ((char)pbVar23[4] < '\0')) goto code_r0x0c1f9fd0;
              pbVar14 = pbVar23 + 5;
            }
          }
        }
      }
      if ((-1 < (int)pbVar14 - (int)pbVar23) &&
         (param_1[2] = (int)pbVar14, uStack_58 = uVar2, pbVar14 < pbVar20)) {
        pbVar23 = pbVar14 + 1;
        uVar2 = *pbVar14 & 0x7f;
        if ((int)((uint)*pbVar14 << 0x18) < 0) {
          if (pbVar20 <= pbVar23) goto code_r0x0c1f9fd0;
          pbVar23 = pbVar14 + 2;
          uVar2 = uVar2 | (ushort)((pbVar14[1] & 0x7f) << 7);
          if ((int)((uint)pbVar14[1] << 0x18) < 0) {
            if (pbVar20 <= pbVar23) goto code_r0x0c1f9fd0;
            pbVar23 = pbVar14 + 3;
            uVar2 = uVar2 | (ushort)((pbVar14[2] & 0x7f) << 0xe);
            if ((int)((uint)pbVar14[2] << 0x18) < 0) {
              if (pbVar20 <= pbVar23) goto code_r0x0c1f9fd0;
              pbVar23 = pbVar14 + 4;
              if ((int)((uint)pbVar14[3] << 0x18) < 0) {
                if ((pbVar20 <= pbVar23) || ((char)pbVar14[4] < '\0')) goto code_r0x0c1f9fd0;
                pbVar23 = pbVar14 + 5;
              }
            }
          }
        }
        if ((-1 < (int)pbVar23 - (int)pbVar14) &&
           (param_1[2] = (int)pbVar23, uStack_56 = uVar2, pbVar23 < pbVar20)) {
          pbVar14 = pbVar23 + 1;
          uVar2 = *pbVar23 & 0x7f;
          if ((int)((uint)*pbVar23 << 0x18) < 0) {
            if (pbVar20 <= pbVar14) goto code_r0x0c1f9fd0;
            pbVar14 = pbVar23 + 2;
            uVar2 = uVar2 | (ushort)((pbVar23[1] & 0x7f) << 7);
            if ((int)((uint)pbVar23[1] << 0x18) < 0) {
              if (pbVar20 <= pbVar14) goto code_r0x0c1f9fd0;
              pbVar14 = pbVar23 + 3;
              uVar2 = uVar2 | (ushort)((pbVar23[2] & 0x7f) << 0xe);
              if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                if (pbVar20 <= pbVar14) goto code_r0x0c1f9fd0;
                pbVar14 = pbVar23 + 4;
                if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                  if ((pbVar20 <= pbVar14) || ((char)pbVar23[4] < '\0')) goto code_r0x0c1f9fd0;
                  pbVar14 = pbVar23 + 5;
                }
              }
            }
          }
          if ((-1 < (int)pbVar14 - (int)pbVar23) &&
             (param_1[2] = (int)pbVar14, uStack_54 = uVar2, pbVar14 < pbVar20)) {
            pbVar23 = pbVar14 + 1;
            uVar2 = *pbVar14 & 0x7f;
            if ((int)((uint)*pbVar14 << 0x18) < 0) {
              if (pbVar20 <= pbVar23) goto code_r0x0c1f9fd0;
              pbVar23 = pbVar14 + 2;
              uVar2 = uVar2 | (ushort)((pbVar14[1] & 0x7f) << 7);
              if ((int)((uint)pbVar14[1] << 0x18) < 0) {
                if (pbVar20 <= pbVar23) goto code_r0x0c1f9fd0;
                pbVar23 = pbVar14 + 3;
                uVar2 = uVar2 | (ushort)((pbVar14[2] & 0x7f) << 0xe);
                if ((int)((uint)pbVar14[2] << 0x18) < 0) {
                  if (pbVar20 <= pbVar23) goto code_r0x0c1f9fd0;
                  pbVar23 = pbVar14 + 4;
                  if ((int)((uint)pbVar14[3] << 0x18) < 0) {
                    if ((pbVar20 <= pbVar23) || ((char)pbVar14[4] < '\0')) goto code_r0x0c1f9fd0;
                    pbVar23 = pbVar14 + 5;
                  }
                }
              }
            }
            if ((-1 < (int)pbVar23 - (int)pbVar14) &&
               (param_1[2] = (int)pbVar23, uStack_52 = uVar2, pbVar23 < pbVar20)) {
              pbVar17 = pbVar23 + 1;
              uVar26 = *pbVar23 & 0x7f;
              pbVar14 = pbVar17;
              pbVar8 = pbVar23;
              if ((int)((uint)*pbVar23 << 0x18) < 0) {
                if (pbVar20 <= pbVar17) goto code_r0x0c1f9fd0;
                pbVar24 = pbVar23 + 2;
                uVar26 = uVar26 | (pbVar23[1] & 0x7f) << 7;
                pbVar14 = pbVar24;
                pbVar8 = pbVar17;
                if ((int)((uint)pbVar23[1] << 0x18) < 0) {
                  if (pbVar20 <= pbVar24) goto code_r0x0c1f9fd0;
                  pbVar17 = pbVar23 + 3;
                  uVar26 = uVar26 | (pbVar23[2] & 0x7f) << 0xe;
                  pbVar14 = pbVar17;
                  pbVar8 = pbVar24;
                  if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                    if (pbVar20 <= pbVar17) goto code_r0x0c1f9fd0;
                    pbVar24 = pbVar23 + 4;
                    uVar26 = uVar26 | (pbVar23[3] & 0x7f) << 0x15;
                    pbVar14 = pbVar24;
                    pbVar8 = pbVar17;
                    if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                      if ((pbVar20 <= pbVar24) || ((char)pbVar23[4] < '\0')) goto code_r0x0c1f9fd0;
                      uVar26 = uVar26 | (uint)pbVar23[4] << 0x1c;
                      pbVar14 = pbVar23 + 5;
                      pbVar8 = pbVar24;
                    }
                  }
                }
              }
              uStack_44 = uVar26;
              if ((-1 < (int)pbVar14 - (int)pbVar23) &&
                 (param_1[2] = (int)pbVar14, pbVar14 < pbVar20)) {
                uVar26 = *pbVar14 & 0x7f;
                pbVar23 = pbVar14;
                if ((int)((uint)*pbVar14 << 0x18) < 0) {
                  if (pbVar20 <= pbVar14 + 1) goto code_r0x0c1f9fd0;
                  uVar26 = uVar26 | (pbVar14[1] & 0x7f) << 7;
                  pbVar23 = pbVar14 + 1;
                  if ((int)((uint)pbVar14[1] << 0x18) < 0) {
                    if (pbVar20 <= pbVar14 + 2) goto code_r0x0c1f9fd0;
                    uVar26 = uVar26 | (pbVar14[2] & 0x7f) << 0xe;
                    pbVar23 = pbVar14 + 2;
                    if ((int)((uint)pbVar14[2] << 0x18) < 0) {
                      if (pbVar20 <= pbVar14 + 3) goto code_r0x0c1f9fd0;
                      uVar26 = uVar26 | (pbVar14[3] & 0x7f) << 0x15;
                      pbVar23 = pbVar14 + 3;
                      if ((int)((uint)pbVar14[3] << 0x18) < 0) {
                        if ((pbVar20 <= pbVar14 + 4) || ((char)pbVar14[4] < '\0'))
                        goto code_r0x0c1f9fd0;
                        uVar26 = uVar26 | (uint)pbVar14[4] << 0x1c;
                        pbVar23 = pbVar14 + 4;
                      }
                    }
                  }
                }
                uStack_48 = uVar26;
                if (-1 < (int)pbVar23 - (int)pbVar8) {
                  param_1[2] = (int)(pbVar14 + ((int)pbVar23 - (int)pbVar8));
                  iVar3 = FUN_0c1ca070(param_1,&piStack_68);
                  if ((iVar3 == 0) &&
                     (iStack_98 = FUN_0c1ca070(param_1,&piStack_84), uVar9 = uStack_44,
                     uVar26 = uStack_48, iStack_98 == 0)) {
                    if (((uint)uStack_70 & 0x40000) == 0) {
                      pbStack_8c = (byte *)0x40;
                    }
                    else {
                      pbStack_8c = (byte *)0x58;
                    }
                    bVar32 = -1 < (int)(((uint)uStack_70 >> 0x10) << 0x1b);
                    uStack_9c = (int)pbStack_8c + uStack_48 * 8;
                    piStack_90 = piStack_84;
                    iStack_a0 = uStack_9c + (int)piStack_84 * 0x10;
                    if (bVar32) {
                      piStack_84 = piStack_68;
                    }
                    piStack_94 = (int *)(iStack_a0 + uStack_44 * 8);
                    piVar4 = piStack_94;
                    if (bVar32) {
                      piVar4 = (int *)((int)piStack_84 + (int)piStack_94);
                    }
                    piVar5 = (int *)FUN_0c1d4020(piVar25,piVar4);
                    piVar4 = piStack_90;
                    if (piVar5 != (int *)0x0) {
                      piVar28 = (int *)((int)&uStack_80 + 4);
                      piVar29 = piVar5 + 1;
                      do {
                        piVar27 = piVar29;
                        piVar22 = piVar28;
                        iVar3 = piVar22[1];
                        iVar7 = piVar22[2];
                        iVar11 = piVar22[3];
                        *piVar27 = *piVar22;
                        piVar27[1] = iVar3;
                        piVar27[2] = iVar7;
                        piVar27[3] = iVar11;
                        piVar28 = piVar22 + 4;
                        piVar29 = piVar27 + 4;
                      } while (piVar22 + 4 != &iStack_4c);
                      iVar3 = piVar22[5];
                      iVar7 = piVar22[6];
                      piVar27[4] = piVar22[4];
                      piVar27[5] = iVar3;
                      piVar27[6] = iVar7;
                      *piVar5 = 1;
                      if (piStack_90 != (int *)0x0) {
                        piVar5[8] = uStack_9c + (int)piVar5;
                      }
                      if (uVar9 != 0) {
                        piVar5[9] = iStack_a0 + (int)piVar5;
                      }
                      if (uVar26 != 0) {
                        piVar5[0xd] = (int)pbStack_8c + (int)piVar5;
                      }
                      uVar26 = piVar25[4];
                      *(undefined1 *)(piVar5 + 1) = 1;
                      pbStack_8c = (byte *)0xfffffffe;
                      iVar3 = *(int *)(uVar26 + 0x50);
                      *(int **)(iVar3 + 4) = piVar5 + 2;
                      piVar5[2] = iVar3;
                      piVar5[3] = (int)(uVar26 + 0x50);
                      *(int **)(uVar26 + 0x50) = piVar5 + 2;
                      if (0 < (int)piStack_90) {
                        piVar28 = (int *)0x0;
                        do {
                          iVar3 = piVar5[8] + (int)piVar28 * 0x10;
                          uVar36 = peripheral(param_1,iVar3);
                          uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                          if ((int)uVar36 != 0) goto code_r0x0c1faa9c;
                          pbVar23 = (byte *)param_1[2];
                          pbVar20 = (byte *)param_1[3];
                          if (pbVar20 <= pbVar23) {
code_r0x0c1faa8c:
                            *(undefined4 *)(iVar3 + 4) = 0;
                            goto code_r0x0c1faa92;
                          }
                          pbVar14 = pbVar23 + 1;
                          uVar26 = *pbVar23 & 0x7f;
                          if ((*pbVar23 & 0x80) == 0) {
                            iVar7 = 1;
                          }
                          else {
                            if (pbVar20 <= pbVar14) goto code_r0x0c1faa8c;
                            pbVar14 = pbVar23 + 2;
                            uVar26 = uVar26 | (pbVar23[1] & 0x7f) << 7;
                            if ((pbVar23[1] & 0x80) == 0) {
                              iVar7 = 2;
                            }
                            else {
                              if (pbVar20 <= pbVar14) goto code_r0x0c1faa8c;
                              pbVar14 = pbVar23 + 3;
                              uVar26 = uVar26 | (pbVar23[2] & 0x7f) << 0xe;
                              if ((pbVar23[2] & 0x80) == 0) {
                                iVar7 = 3;
                              }
                              else {
                                if (pbVar20 <= pbVar14) goto code_r0x0c1faa8c;
                                pbVar14 = pbVar23 + 4;
                                uVar26 = uVar26 | (pbVar23[3] & 0x7f) << 0x15;
                                if ((pbVar23[3] & 0x80) == 0) {
                                  iVar7 = 4;
                                }
                                else {
                                  if ((pbVar20 <= pbVar14) || ((char)pbVar23[4] < '\0'))
                                  goto code_r0x0c1faa8c;
                                  uVar26 = uVar26 | (uint)pbVar23[4] << 0x1c;
                                  iVar7 = 5;
                                  pbVar14 = pbVar23 + 5;
                                }
                              }
                            }
                          }
                          *(uint *)(iVar3 + 4) = uVar26;
                          if ((int)pbVar14 - (int)pbVar23 < 0) goto code_r0x0c1faa92;
                          iVar11 = param_1[2];
                          uVar31 = param_1[3];
                          uVar9 = iVar11 + iVar7;
                          param_1[2] = uVar9;
                          if (uVar31 <= uVar9) {
code_r0x0c1fb1ce:
                            *(undefined4 *)(iVar3 + 8) = 0;
                            goto code_r0x0c1faa92;
                          }
                          uVar6 = (uint)*(byte *)(iVar11 + iVar7);
                          uVar13 = uVar9 + 1;
                          uVar26 = uVar6 & 0x7f;
                          if ((int)(uVar6 << 0x18) < 0) {
                            if (uVar31 <= uVar13) goto code_r0x0c1fb1ce;
                            uVar13 = uVar9 + 2;
                            uVar26 = uVar26 | (*(byte *)(uVar9 + 1) & 0x7f) << 7;
                            if ((int)((uint)*(byte *)(uVar9 + 1) << 0x18) < 0) {
                              if (uVar31 <= uVar13) goto code_r0x0c1fb1ce;
                              uVar13 = uVar9 + 3;
                              uVar26 = uVar26 | (*(byte *)(uVar9 + 2) & 0x7f) << 0xe;
                              if ((int)((uint)*(byte *)(uVar9 + 2) << 0x18) < 0) {
                                if (uVar31 <= uVar13) goto code_r0x0c1fb1ce;
                                uVar13 = uVar9 + 4;
                                uVar26 = uVar26 | (*(byte *)(uVar9 + 3) & 0x7f) << 0x15;
                                if ((int)((uint)*(byte *)(uVar9 + 3) << 0x18) < 0) {
                                  if ((uVar31 <= uVar13) || (*(char *)(uVar9 + 4) < '\0'))
                                  goto code_r0x0c1fb1ce;
                                  uVar26 = uVar26 | (uint)*(byte *)(uVar9 + 4) << 0x1c;
                                  iVar7 = 5;
                                  uVar13 = uVar9 + 5;
                                }
                                else {
                                  iVar7 = 4;
                                }
                              }
                              else {
                                iVar7 = 3;
                              }
                            }
                            else {
                              iVar7 = 2;
                            }
                          }
                          else {
                            iVar7 = 1;
                          }
                          *(uint *)(iVar3 + 8) = uVar26;
                          if ((int)(uVar13 - uVar9) < 0) goto code_r0x0c1faa92;
                          param_1[2] = param_1[2] + iVar7;
                          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
                          pbVar20 = (byte *)param_1[2];
                          if (param_1[3] - (int)pbVar20 < 1) goto code_r0x0c1faa92;
                          param_1[2] = (int)(pbVar20 + 1);
                          uVar26 = (*pbVar20 & 0xf) << 3;
                          piVar28 = (int *)((int)piVar28 + 1);
                          *(byte *)(iVar3 + 0xc) =
                               (byte)(((uint)*pbVar20 << 0x19) >> 0x1d) | (byte)uVar26 |
                               *(byte *)(iVar3 + 0xc) & 0x80;
                        } while (piVar4 != piVar28);
                      }
                      piVar4 = piVar5;
                      if (0 < piVar5[0xf]) {
                        iVar3 = 0;
                        piStack_90 = piVar5;
                        do {
                          iVar7 = piVar5[9];
                          iVar11 = iVar7 + iVar3 * 8;
                          iVar15 = iVar3 * 8;
                          uVar36 = peripheral(param_1,iVar11 + 4);
                          uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                          if ((int)uVar36 != 0) goto code_r0x0c1faa9c;
                          pbVar23 = (byte *)param_1[2];
                          pbVar20 = (byte *)param_1[3];
                          if (pbVar20 <= pbVar23) goto code_r0x0c1faa92;
                          pbVar14 = pbVar23 + 1;
                          uVar26 = *pbVar23 & 0x7f;
                          if ((*pbVar23 & 0x80) != 0) {
                            if (pbVar20 <= pbVar14) goto code_r0x0c1faa92;
                            pbVar14 = pbVar23 + 2;
                            uVar26 = uVar26 | (pbVar23[1] & 0x7f) << 7;
                            if ((pbVar23[1] & 0x80) != 0) {
                              if (pbVar20 <= pbVar14) goto code_r0x0c1faa92;
                              pbVar14 = pbVar23 + 3;
                              uVar26 = uVar26 | (pbVar23[2] & 0x7f) << 0xe;
                              if ((pbVar23[2] & 0x80) != 0) {
                                if (pbVar20 <= pbVar14) goto code_r0x0c1faa92;
                                pbVar14 = pbVar23 + 4;
                                uVar26 = uVar26 | (pbVar23[3] & 0x7f) << 0x15;
                                if ((pbVar23[3] & 0x80) != 0) {
                                  if ((pbVar20 <= pbVar14) || ((char)pbVar23[4] < '\0'))
                                  goto code_r0x0c1faa92;
                                  uVar26 = uVar26 | (uint)pbVar23[4] << 0x1c;
                                  pbVar14 = pbVar23 + 5;
                                }
                              }
                            }
                          }
                          if ((int)pbVar14 - (int)pbVar23 < 0) goto code_r0x0c1faa92;
                          param_1[2] = (int)pbVar14;
                          *(short *)(iVar11 + 2) = (short)uVar26;
                          puVar18 = (undefined1 *)param_1[2];
                          if (param_1[3] - (int)puVar18 < 1) goto code_r0x0c1faa92;
                          param_1[2] = (int)(puVar18 + 1);
                          iVar3 = iVar3 + 1;
                          *(undefined1 *)(iVar7 + iVar15) = *puVar18;
                          piVar4 = piStack_90;
                        } while (iVar3 < piVar5[0xf]);
                      }
                      piVar28 = (int *)piVar5[6];
                      if (*(char *)((int)param_1 + 0x22) == '\0') {
                        iVar3 = (int)piStack_94 + (int)piVar5;
                        if (piVar28 == (int *)0x0) {
                          piVar5[5] = iVar3;
                        }
                        else {
                          uVar26 = param_1[2];
                          if ((int *)(param_1[3] - uVar26) < piVar28) goto code_r0x0c1faa92;
                          piStack_90 = piVar28;
                          func_0x0c4c8db0(iVar3);
                          param_1[2] = param_1[2] + (int)piStack_90;
                          piVar5[5] = iVar3;
                          piVar28 = piStack_90;
                          if ((char)param_1[0xc] == '\0') goto code_r0x0c1fac1c;
                        }
code_r0x0c1fb0c2:
                        if (-1 < (int)((uint)*(byte *)((int)piVar5 + 0x12) << 0x1d))
                        goto code_r0x0c1fb0cc;
                        uVar36 = peripheral(param_1,piVar5 + 0x10);
                        uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                        if ((int)uVar36 == 0) {
                          uVar36 = FUN_0c1ca070(param_1,piVar5 + 0x11);
                          uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                          if ((int)uVar36 == 0) {
                            uVar36 = FUN_0c1ca070(param_1,piVar5 + 0x13);
                            uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                            if ((int)uVar36 == 0) {
                              if (piVar5[0x13] == 0) goto code_r0x0c1fb0cc;
                              uVar36 = FUN_0c1d4020(piVar25);
                              uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                              iVar3 = (int)uVar36;
                              piVar5[0x14] = iVar3;
                              if (iVar3 != 0) {
                                uVar9 = piVar5[0x13];
                                if (uVar9 == 0) {
code_r0x0c1fb0cc:
                                  iVar3 = iStack_98;
                                  if (0 < piVar5[0xe]) {
                                    do {
                                      uVar36 = FUN_0c1f9b9c(param_1);
                                      uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                                      if (uVar26 == 6) goto code_r0x0c1faa9c;
                                      iVar7 = piVar5[0xd];
                                      *(int *)(iVar7 + iVar3 * 8) = (int)uVar36;
                                      *(uint *)(iVar7 + iVar3 * 8 + 4) = uVar26;
                                      iVar3 = iVar3 + 1;
                                    } while (iVar3 < piVar5[0xe]);
                                  }
                                  *piVar25 = *piVar25 + 1;
                                  piVar5[0xc] = (int)piVar25;
                                  return CONCAT44(pbStack_8c,piVar4);
                                }
                                uVar26 = param_1[2];
                                if (uVar9 <= param_1[3] - uVar26) {
                                  func_0x0c4c8db0(iVar3,uVar26,uVar9);
                                  param_1[2] = param_1[2] + uVar9;
                                  goto code_r0x0c1fb0cc;
                                }
                                goto code_r0x0c1faa92;
                              }
                            }
                          }
                        }
                      }
                      else {
                        iVar3 = param_1[2];
                        if (piVar28 <= (int *)(param_1[3] - iVar3)) {
                          param_1[2] = iVar3 + (int)piVar28;
                          piVar5[5] = iVar3;
                          if (((char)param_1[0xc] == '\0') && (piVar28 != (int *)0x0)) {
code_r0x0c1fac1c:
                            piVar29 = (int *)0x0;
                            piStack_94 = piVar4;
                            piStack_90 = piVar25;
                            do {
                              piVar25 = piStack_90;
                              uVar26 = (uint)*(byte *)(iVar3 + (int)piVar29);
                              if (0xb1 < uVar26) {
                                uVar26 = uVar26 + 0xf;
                              }
                              bVar10 = *(byte *)(uVar26 * 4 + 0x2cce9038);
                              if (*(byte *)(uVar26 * 4 + 0x2cce903b) - 0x17 < 5) {
                                uVar26 = *(uint *)((int)piVar29 + iVar3 + 1);
                                if (*(char *)((int)param_1 + 0x22) == '\0') {
                                  if (-1 < (int)uVar26) {
                                    if ((uint)param_1[4] <= uVar26) {
                                      uVar26 = uVar26 - param_1[4];
                                      if ((uint)param_1[5] <= uVar26) {
                                        FUN_0c1c9e88(*param_1,0x2cb3af24,param_1[2] - param_1[1]);
                                        param_1[7] = -1;
                                        piVar5[6] = (int)piVar29;
                                        uVar26 = extraout_r1_08;
                                        goto code_r0x0c1faa9c;
                                      }
                                      uVar26 = *(uint *)(param_1[6] + uVar26 * 4);
                                    }
                                    if (0xd3 < (int)uVar26) {
                                      FUN_0c1b4a74(*(undefined4 *)(*param_1 + 0x10));
                                      uVar26 = extraout_r1_07;
                                    }
                                  }
                                  *(uint *)((int)piVar29 + iVar3 + 1) = uVar26;
                                }
                                else if (0xd3 < (int)uVar26) {
                                  FUN_0c1b4a74(*(undefined4 *)(*param_1 + 0x10));
                                }
                              }
                              piVar29 = (int *)((int)piVar29 + (uint)bVar10);
                              piVar4 = piStack_94;
                              piVar25 = piStack_90;
                            } while (piVar29 < piVar28);
                          }
                          goto code_r0x0c1fb0c2;
                        }
code_r0x0c1faa92:
                        if (param_1[7] == 0) {
                          FUN_0c1c9e88(*param_1,0x2cb3af00);
                          uVar26 = extraout_r1_06;
                        }
                        param_1[7] = -1;
                      }
code_r0x0c1faa9c:
                      iVar3 = *piVar5;
                      *piVar5 = iVar3 + -1;
                      if (iVar3 + -1 < 1) {
                        FUN_0c1b81e0(piVar25[4],uVar26,piVar5,0xfffffffe);
                      }
                    }
                  }
                  goto code_r0x0c1fa1e4;
                }
              }
            }
          }
        }
      }
    }
code_r0x0c1f9fd0:
    if (param_1[7] == 0) {
      FUN_0c1c9e88(*param_1,0x2cb3af00);
    }
    goto LAB_0c1fa1f4;
  case 0xf:
    if (*(char *)((int)param_1 + 0x21) == '\0') goto LAB_0c1f9ce2;
    iVar3 = peripheral(param_1,&uStack_80);
    if (iVar3 == 0) {
      iVar3 = (**(code **)piVar25[4])((undefined4 *)piVar25[4] + 4,0x70);
      if (iVar3 == 0) {
        FUN_0c1cfe3c(piVar25);
        if (0xd3 < (int)(uint)uStack_80) {
          FUN_0c1b64b4(piVar25[4],(uint)uStack_80);
        }
      }
      else {
        piVar4 = (int *)func_0x0c4c8980(iVar3,0,0x70);
        *piVar4 = 1;
        piVar4[1] = (uint)uStack_80;
        pbStack_8c = (byte *)0xfffffffd;
        piVar4[0x10] = 0;
        piVar4[0x11] = 3;
        piVar4[0x12] = 0;
        piVar4[0x13] = 3;
        piVar4[0x18] = 0;
        piVar4[0x19] = 3;
        piVar4[0x1a] = 0;
        piVar4[0x1b] = 3;
        iVar3 = piVar25[0x38];
        *(int **)(iVar3 + 4) = piVar4 + 2;
        piVar4[2] = iVar3;
        piVar4[3] = (int)(piVar25 + 0x38);
        piVar25[0x38] = (int)(piVar4 + 2);
        *piVar4 = *piVar4 + 1;
        pbVar23 = (byte *)param_1[2];
        pbVar20 = (byte *)param_1[3];
        if (pbVar23 < pbVar20) {
          pbVar14 = pbVar23 + 1;
          uVar26 = *pbVar23 & 0x7f;
          if ((*pbVar23 & 0x80) != 0) {
            if (pbVar20 <= pbVar14) goto code_r0x0c1fa35e;
            pbVar14 = pbVar23 + 2;
            uVar26 = uVar26 | (pbVar23[1] & 0x7f) << 7;
            if ((pbVar23[1] & 0x80) != 0) {
              if (pbVar20 <= pbVar14) goto code_r0x0c1fa35e;
              pbVar14 = pbVar23 + 3;
              uVar26 = uVar26 | (pbVar23[2] & 0x7f) << 0xe;
              if ((pbVar23[2] & 0x80) != 0) {
                if (pbVar20 <= pbVar14) goto code_r0x0c1fa35e;
                pbVar14 = pbVar23 + 4;
                uVar26 = uVar26 | (pbVar23[3] & 0x7f) << 0x15;
                if ((pbVar23[3] & 0x80) != 0) {
                  if ((pbVar20 <= pbVar14) || ((char)pbVar23[4] < '\0')) goto code_r0x0c1fa35e;
                  uVar26 = uVar26 | (uint)pbVar23[4] << 0x1c;
                  pbVar14 = pbVar23 + 5;
                }
              }
            }
          }
          piVar4[5] = uVar26;
          if ((int)pbVar14 - (int)pbVar23 < 0) goto code_r0x0c1fa364;
          pbVar20 = (byte *)(((int)pbVar14 - (int)pbVar23) + param_1[2]);
          param_1[2] = (int)pbVar20;
          iVar3 = piVar4[5];
          if (iVar3 != 0) {
            piVar4[6] = iVar3;
            iVar3 = iVar3 << 3;
            iVar7 = (**(code **)piVar25[4])((undefined4 *)piVar25[4] + 4,iVar3);
            if (iVar7 == 0) {
              iVar3 = piVar25[4];
              pcVar19 = (code *)0x0;
              if (*(char *)(iVar3 + 0x88) == '\0') {
                *(undefined1 *)(iVar3 + 0x88) = 1;
                FUN_0c1cfd50(piVar25,0x2cb4f760);
                pcVar19 = *(code **)(iVar3 + 0xdc);
                *(undefined1 *)(iVar3 + 0x88) = 0;
                if (pcVar19 != (code *)0x0) {
                  (*pcVar19)(piVar25);
                  piVar4[4] = 0;
                  goto code_r0x0c1fa372;
                }
              }
              piVar4[4] = (int)pcVar19;
            }
            else {
              iVar7 = func_0x0c4c8980(iVar7,0,iVar3);
              if (0 < piVar4[5]) {
                iVar3 = 0;
              }
              piVar4[4] = iVar7;
              if (piVar4[5] < 1) {
code_r0x0c1fa5e0:
                pbVar20 = (byte *)param_1[2];
                goto code_r0x0c1fa5e2;
              }
              while( true ) {
                iVar7 = peripheral(param_1,iVar7 + iVar3 * 8);
                iVar3 = iVar3 + 1;
                if (iVar7 != 0) break;
                if (piVar4[5] <= iVar3) goto code_r0x0c1fa5e0;
                iVar7 = piVar4[4];
              }
            }
            goto code_r0x0c1fa372;
          }
code_r0x0c1fa5e2:
          pbVar23 = (byte *)param_1[3];
          if (pbVar23 <= pbVar20) {
code_r0x0c1fa658:
            piVar4[8] = 0;
            goto code_r0x0c1fa364;
          }
          pbVar14 = pbVar20 + 1;
          uVar26 = *pbVar20 & 0x7f;
          if ((*pbVar20 & 0x80) != 0) {
            if (pbVar23 <= pbVar14) goto code_r0x0c1fa658;
            pbVar14 = pbVar20 + 2;
            uVar26 = uVar26 | (pbVar20[1] & 0x7f) << 7;
            if ((pbVar20[1] & 0x80) != 0) {
              if (pbVar23 <= pbVar14) goto code_r0x0c1fa658;
              pbVar14 = pbVar20 + 3;
              uVar26 = uVar26 | (pbVar20[2] & 0x7f) << 0xe;
              if ((pbVar20[2] & 0x80) != 0) {
                if (pbVar23 <= pbVar14) goto code_r0x0c1fa658;
                pbVar14 = pbVar20 + 4;
                uVar26 = uVar26 | (pbVar20[3] & 0x7f) << 0x15;
                if ((pbVar20[3] & 0x80) != 0) {
                  if ((pbVar23 <= pbVar14) || ((char)pbVar20[4] < '\0')) goto code_r0x0c1fa658;
                  uVar26 = uVar26 | (uint)pbVar20[4] << 0x1c;
                  pbVar14 = pbVar20 + 5;
                }
              }
            }
          }
          piVar4[8] = uVar26;
          if ((int)pbVar14 - (int)pbVar20 < 0) goto code_r0x0c1fa364;
          param_1[2] = param_1[2] + ((int)pbVar14 - (int)pbVar20);
          iVar3 = piVar4[8];
          if (iVar3 != 0) {
            piVar4[9] = iVar3;
            iVar3 = FUN_0c1d4020(piVar25,iVar3 * 0x14);
            piVar4[7] = iVar3;
            if (iVar3 == 0) goto code_r0x0c1fa372;
            iVar7 = 0;
            if (0 < piVar4[8]) {
              while( true ) {
                pcVar12 = (char *)param_1[2];
                puVar30 = (uint *)(iVar3 + iVar7 * 0x14);
                if (param_1[3] - (int)pcVar12 < 1) break;
                param_1[2] = (int)(pcVar12 + 1);
                cVar1 = *pcVar12;
                *(char *)(puVar30 + 2) = cVar1;
                if (cVar1 == '\0') {
                  pbVar23 = (byte *)param_1[2];
                  pbVar20 = (byte *)param_1[3];
                  if (pbVar20 <= pbVar23) {
code_r0x0c1fad88:
                    *puVar30 = 0;
                    break;
                  }
                  pbVar14 = pbVar23 + 1;
                  uVar26 = *pbVar23 & 0x7f;
                  if ((int)((uint)*pbVar23 << 0x18) < 0) {
                    if (pbVar20 <= pbVar14) goto code_r0x0c1fad88;
                    pbVar14 = pbVar23 + 2;
                    uVar26 = uVar26 | (pbVar23[1] & 0x7f) << 7;
                    if ((int)((uint)pbVar23[1] << 0x18) < 0) {
                      if (pbVar20 <= pbVar14) goto code_r0x0c1fad88;
                      pbVar14 = pbVar23 + 3;
                      uVar26 = uVar26 | (pbVar23[2] & 0x7f) << 0xe;
                      if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                        if (pbVar20 <= pbVar14) goto code_r0x0c1fad88;
                        pbVar14 = pbVar23 + 4;
                        uVar26 = uVar26 | (pbVar23[3] & 0x7f) << 0x15;
                        if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                          if ((pbVar20 <= pbVar14) || ((char)pbVar23[4] < '\0'))
                          goto code_r0x0c1fad88;
                          uVar26 = uVar26 | (uint)pbVar23[4] << 0x1c;
                          iVar3 = 5;
                          pbVar14 = pbVar23 + 5;
                        }
                        else {
                          iVar3 = 4;
                        }
                      }
                      else {
                        iVar3 = 3;
                      }
                    }
                    else {
                      iVar3 = 2;
                    }
                  }
                  else {
                    iVar3 = 1;
                  }
                  *puVar30 = uVar26;
                  if ((int)pbVar14 - (int)pbVar23 < 0) break;
                  param_1[2] = param_1[2] + iVar3;
                }
                else {
                  pbVar23 = (byte *)param_1[2];
                  pbVar20 = (byte *)param_1[3];
                  if (pbVar20 <= pbVar23) goto code_r0x0c1fad88;
                  pbVar14 = pbVar23 + 1;
                  uVar26 = *pbVar23 & 0x7f;
                  if ((int)((uint)*pbVar23 << 0x18) < 0) {
                    if (pbVar20 <= pbVar14) goto code_r0x0c1fad88;
                    pbVar14 = pbVar23 + 2;
                    uVar26 = uVar26 | (pbVar23[1] & 0x7f) << 7;
                    if ((int)((uint)pbVar23[1] << 0x18) < 0) {
                      if (pbVar20 <= pbVar14) goto code_r0x0c1fad88;
                      pbVar14 = pbVar23 + 3;
                      uVar26 = uVar26 | (pbVar23[2] & 0x7f) << 0xe;
                      if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                        if (pbVar20 <= pbVar14) goto code_r0x0c1fad88;
                        pbVar14 = pbVar23 + 4;
                        uVar26 = uVar26 | (pbVar23[3] & 0x7f) << 0x15;
                        if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                          if ((pbVar20 <= pbVar14) || ((char)pbVar23[4] < '\0'))
                          goto code_r0x0c1fad88;
                          uVar26 = uVar26 | (uint)pbVar23[4] << 0x1c;
                          iVar3 = 5;
                          pbVar14 = pbVar23 + 5;
                        }
                        else {
                          iVar3 = 4;
                        }
                      }
                      else {
                        iVar3 = 3;
                      }
                    }
                    else {
                      iVar3 = 2;
                    }
                  }
                  else {
                    iVar3 = 1;
                  }
                  *puVar30 = uVar26;
                  if ((int)pbVar14 - (int)pbVar23 < 0) break;
                  param_1[2] = param_1[2] + iVar3;
                  iVar3 = peripheral(param_1,puVar30 + 3);
                  if (iVar3 != 0) goto code_r0x0c1fa372;
                }
                iVar3 = peripheral(param_1,puVar30 + 4);
                if (iVar3 != 0) goto code_r0x0c1fa372;
                iVar7 = iVar7 + 1;
                if (piVar4[8] <= iVar7) goto code_r0x0c1fae50;
                iVar3 = piVar4[7];
              }
              goto code_r0x0c1fa364;
            }
          }
code_r0x0c1fae50:
          iVar3 = FUN_0c1ca070(param_1,piVar4 + 0xb);
          if (iVar3 == 0) {
            iVar3 = piVar4[0xb];
            if (iVar3 != 0) {
              piVar4[0xc] = iVar3;
              iVar3 = FUN_0c1d4020(piVar25,iVar3 << 2);
              piVar4[10] = iVar3;
              if (iVar3 == 0) goto code_r0x0c1fa372;
              if (0 < piVar4[0xb]) {
                pbVar20 = (byte *)param_1[2];
                iVar7 = 0;
                while( true ) {
                  puVar30 = (uint *)(iVar3 + iVar7 * 4);
                  pbVar23 = (byte *)param_1[3];
                  if (pbVar23 <= pbVar20) break;
                  pbVar14 = pbVar20 + 1;
                  uVar26 = *pbVar20 & 0x7f;
                  if ((int)((uint)*pbVar20 << 0x18) < 0) {
                    if (pbVar23 <= pbVar14) break;
                    pbVar14 = pbVar20 + 2;
                    uVar26 = uVar26 | (pbVar20[1] & 0x7f) << 7;
                    if ((int)((uint)pbVar20[1] << 0x18) < 0) {
                      if (pbVar23 <= pbVar14) break;
                      pbVar14 = pbVar20 + 3;
                      uVar26 = uVar26 | (pbVar20[2] & 0x7f) << 0xe;
                      if ((int)((uint)pbVar20[2] << 0x18) < 0) {
                        if (pbVar23 <= pbVar14) break;
                        pbVar14 = pbVar20 + 4;
                        uVar26 = uVar26 | (pbVar20[3] & 0x7f) << 0x15;
                        if ((int)((uint)pbVar20[3] << 0x18) < 0) {
                          if ((pbVar23 <= pbVar14) || ((char)pbVar20[4] < '\0')) break;
                          uVar26 = uVar26 | (uint)pbVar20[4] << 0x1c;
                          iVar3 = 5;
                          pbVar14 = pbVar20 + 5;
                        }
                        else {
                          iVar3 = 4;
                        }
                      }
                      else {
                        iVar3 = 3;
                      }
                    }
                    else {
                      iVar3 = 2;
                    }
                  }
                  else {
                    iVar3 = 1;
                  }
                  *puVar30 = uVar26;
                  if ((int)pbVar14 - (int)pbVar20 < 0) goto code_r0x0c1fa364;
                  iVar7 = iVar7 + 1;
                  pbVar20 = (byte *)(param_1[2] + iVar3);
                  param_1[2] = (int)pbVar20;
                  if (piVar4[0xb] <= iVar7) goto code_r0x0c1faf00;
                  iVar3 = piVar4[10];
                }
                *puVar30 = 0;
                goto code_r0x0c1fa364;
              }
            }
code_r0x0c1faf00:
            iVar3 = FUN_0c1ca070(param_1,piVar4 + 0xe);
            if (iVar3 == 0) {
              iVar3 = piVar4[0xe];
              piVar5 = piVar4;
              if (iVar3 != 0) {
                piVar4[0xf] = iVar3;
                iVar3 = FUN_0c1d4020(piVar25,iVar3 * 0xc);
                piVar4[0xd] = iVar3;
                if (iVar3 == 0) goto code_r0x0c1fa372;
                if (0 < piVar4[0xe]) {
                  pbVar20 = (byte *)param_1[2];
                  iVar3 = 0;
                  piStack_94 = piVar4;
                  do {
                    pbVar23 = (byte *)param_1[3];
                    iVar11 = piVar4[0xd];
                    piStack_90 = (int *)(iVar3 * 0xc);
                    iVar7 = iVar11 + iVar3 * 0xc;
                    if (pbVar23 <= pbVar20) {
code_r0x0c1fafbc:
                      *(undefined4 *)(iVar11 + (int)piStack_90) = 0;
                      goto code_r0x0c1fa364;
                    }
                    pbVar14 = pbVar20 + 1;
                    uVar26 = *pbVar20 & 0x7f;
                    if ((*pbVar20 & 0x80) != 0) {
                      if (pbVar23 <= pbVar14) goto code_r0x0c1fafbc;
                      pbVar14 = pbVar20 + 2;
                      uVar26 = uVar26 | (pbVar20[1] & 0x7f) << 7;
                      if ((pbVar20[1] & 0x80) != 0) {
                        if (pbVar23 <= pbVar14) goto code_r0x0c1fafbc;
                        pbVar14 = pbVar20 + 3;
                        uVar26 = uVar26 | (pbVar20[2] & 0x7f) << 0xe;
                        if ((pbVar20[2] & 0x80) != 0) {
                          if (pbVar23 <= pbVar14) goto code_r0x0c1fafbc;
                          pbVar14 = pbVar20 + 4;
                          uVar26 = uVar26 | (pbVar20[3] & 0x7f) << 0x15;
                          if ((pbVar20[3] & 0x80) != 0) {
                            if ((pbVar23 <= pbVar14) || ((char)pbVar20[4] < '\0'))
                            goto code_r0x0c1fafbc;
                            uVar26 = uVar26 | (uint)pbVar20[4] << 0x1c;
                            pbVar14 = pbVar20 + 5;
                          }
                        }
                      }
                    }
                    *(uint *)(iVar11 + iVar3 * 0xc) = uVar26;
                    if ((int)pbVar14 - (int)pbVar20 < 0) goto code_r0x0c1fa364;
                    param_1[2] = param_1[2] + ((int)pbVar14 - (int)pbVar20);
                    iVar11 = peripheral(param_1,iVar7 + 4);
                    if (iVar11 != 0) goto code_r0x0c1fa372;
                    pbVar23 = (byte *)param_1[2];
                    pbVar20 = (byte *)param_1[3];
                    if (pbVar20 <= pbVar23) {
code_r0x0c1fb082:
                      *(undefined4 *)(iVar7 + 8) = 0;
                      goto code_r0x0c1fa364;
                    }
                    pbVar14 = pbVar23 + 1;
                    uVar26 = *pbVar23 & 0x7f;
                    if ((int)((uint)*pbVar23 << 0x18) < 0) {
                      if (pbVar20 <= pbVar14) goto code_r0x0c1fb082;
                      pbVar14 = pbVar23 + 2;
                      uVar26 = uVar26 | (pbVar23[1] & 0x7f) << 7;
                      if ((int)((uint)pbVar23[1] << 0x18) < 0) {
                        if (pbVar20 <= pbVar14) goto code_r0x0c1fb082;
                        pbVar14 = pbVar23 + 3;
                        uVar26 = uVar26 | (pbVar23[2] & 0x7f) << 0xe;
                        if ((int)((uint)pbVar23[2] << 0x18) < 0) {
                          if (pbVar20 <= pbVar14) goto code_r0x0c1fb082;
                          pbVar14 = pbVar23 + 4;
                          uVar26 = uVar26 | (pbVar23[3] & 0x7f) << 0x15;
                          if ((int)((uint)pbVar23[3] << 0x18) < 0) {
                            if ((pbVar20 <= pbVar14) || ((char)pbVar23[4] < '\0'))
                            goto code_r0x0c1fb082;
                            uVar26 = uVar26 | (uint)pbVar23[4] << 0x1c;
                            pbVar14 = pbVar23 + 5;
                          }
                        }
                      }
                    }
                    *(uint *)(iVar7 + 8) = uVar26;
                    if ((int)pbVar14 - (int)pbVar23 < 0) goto code_r0x0c1fa364;
                    iVar3 = iVar3 + 1;
                    pbVar20 = (byte *)(((int)pbVar14 - (int)pbVar23) + param_1[2]);
                    param_1[2] = (int)pbVar20;
                    piVar5 = piStack_94;
                  } while (iVar3 < piVar4[0xe]);
                }
              }
              uVar36 = FUN_0c1f9b9c(param_1);
              *(undefined8 *)(piVar4 + 0x12) = uVar36;
              if ((int)((ulonglong)uVar36 >> 0x20) != 6) {
                return CONCAT44(pbStack_8c,piVar5);
              }
            }
          }
        }
        else {
code_r0x0c1fa35e:
          piVar4[5] = 0;
code_r0x0c1fa364:
          if (param_1[7] == 0) {
            FUN_0c1c9e88(*param_1,0x2cb3af00);
          }
          param_1[7] = -1;
        }
code_r0x0c1fa372:
        FUN_0c1ba660(piVar25,piVar4);
      }
    }
    goto code_r0x0c1fa1e4;
  case 0x10:
    if (0 < (int)pbVar20 - (int)pbVar14) {
      param_1[2] = (int)(pbVar23 + 2);
      bVar10 = pbVar23[1];
      if (8 < bVar10) {
        uVar33 = ActResBP(piVar25,0x2cb3ba94);
        return uVar33;
      }
      iVar3 = FUN_0c1ca070(param_1,&piStack_84);
      if ((iVar3 == 0) && (iVar3 = FUN_0c1ca070(param_1,&iStack_88), iVar3 == 0)) {
        iVar3 = param_1[10];
        uVar36 = FUN_0c1d0a74(param_1,0);
        if ((int)uVar36 == 0) {
          uStack_80 = FUN_0c1f9b9c(param_1);
          iVar11 = (int)((ulonglong)uStack_80 >> 0x20);
          iVar7 = (int)uStack_80;
          if (iVar11 != 6) {
            if ((iVar11 == -1) && ((ushort)(*(short *)(iVar7 + 6) - 0x13U) < 2)) {
              uVar21 = 0xffffffff;
              if (*(int *)(iVar7 + 0x20) != 0) {
                if (iStack_88 < 0) {
                  uVar36 = FUN_0c67de50(iStack_88,0);
                  uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                  iVar15 = (int)uVar36;
                  aiStack_78[0] = 0;
                  uVar9 = uVar26 & 0x7fffffff;
                  iVar11 = (0x7ff00000 - uVar9) - (uint)(iVar15 != 0);
                  if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(iVar15 == 0)) {
                    aiStack_78[1] = uVar26 + 0x8007fff4;
                    aiStack_78[0] = iVar15;
                  }
                  else {
                    aiStack_78[1] = -0xc;
                  }
                }
                else {
                  aiStack_78[1] = 0;
                  iVar11 = -1;
                  aiStack_78[0] = iStack_88;
                }
                iStack_6c = 0;
                if ((int)piStack_84 < 0) {
                  uVar36 = FUN_0c67de50(piStack_84,0);
                  uVar26 = (uint)((ulonglong)uVar36 >> 0x20);
                  piStack_84 = (int *)uVar36;
                  uVar9 = uVar26 & 0x7fffffff;
                  iVar11 = (0x7ff00000 - uVar9) - (uint)(piStack_84 != (int *)0x0);
                  if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(piStack_84 == (int *)0x0)) {
                    iStack_6c = uVar26 + 0x8007fff4;
                  }
                  else {
                    piStack_84 = (int *)0x0;
                    iStack_6c = -0xc;
                  }
                }
                uStack_70 = piStack_84;
                uVar36 = FUN_0c1f3c78(piVar25,iVar11,0,3,3,&uStack_80,bVar10 + 0x15);
                pbStack_8c = (byte *)((ulonglong)uVar36 >> 0x20);
                if (pbStack_8c != (byte *)0x6) {
                  if (*(char *)((int)param_1 + 0x23) != '\0') {
                    *(int *)(param_1[9] + iVar3 * 4) = (int)uVar36;
                  }
                  FUN_0c1b8294(piVar25,pbStack_8c,iVar7,0xffffffff);
                  return CONCAT44(pbStack_8c,(int)uVar36);
                }
                FUN_0c1b8294(piVar25,6,iVar7,0xffffffff);
                goto code_r0x0c1fa1e4;
              }
            }
            else {
              FUN_0c1cbe30(piVar25,0x13);
              uVar21 = extraout_r1_05;
            }
            FUN_0c1b8294(piVar25,uVar21,iVar7,iVar11);
          }
        }
        else {
          FUN_0c1b8294(piVar25,(int)((ulonglong)uVar36 >> 0x20),0,3);
        }
      }
      goto code_r0x0c1fa1e4;
    }
LAB_0c1fa1ec:
    if (param_1[7] == 0) {
      FUN_0c1c9e88(piVar25,0x2cb3af00);
    }
LAB_0c1fa1f4:
    param_1[7] = -1;
    uVar33 = 0x600000000;
    break;
  case 0x11:
    iVar3 = FUN_0c1ca070(param_1,&uStack_80);
    if (iVar3 != 0) goto code_r0x0c1fa1e4;
    if ((uint)(param_1[3] - param_1[2]) < (uint)uStack_80) goto code_r0x0c1f9fd0;
    uVar36 = FUN_0c1e1a68(piVar25,0x13,0,3,(uint)uStack_80,0,0x13,param_1[2],&UNK_0c27369d,0,1);
    pbStack_8c = (byte *)((ulonglong)uVar36 >> 0x20);
    uVar21 = (undefined4)uVar36;
    if (pbStack_8c != (byte *)0x6) {
      if (*(char *)((int)param_1 + 0x23) == '\0') goto code_r0x0c1fa132;
      iVar7 = param_1[10];
      iVar3 = iVar7 + 1;
      if (param_1[0xb] < iVar3) {
        uVar35 = FUN_0c1d05bc(*param_1,param_1 + 9,4,param_1 + 0xb,iVar3);
        uVar36 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar21);
        if ((int)uVar35 != 0) goto code_r0x0c1fa1da;
        iVar7 = param_1[10];
        iVar3 = iVar7 + 1;
      }
      param_1[10] = iVar3;
      *(undefined4 *)(param_1[9] + iVar7 * 4) = uVar21;
code_r0x0c1fa132:
      param_1[2] = param_1[2] + (uint)uStack_80;
      return CONCAT44(pbStack_8c,uVar21);
    }
    goto code_r0x0c1fa1da;
  case 0x12:
    if (((char)param_1[8] == '\0') || (*(int *)(piVar25[4] + 0xc0) == 0)) goto LAB_0c1f9ce2;
    iVar3 = FUN_0c1ca070(param_1,&uStack_80);
    if (iVar3 == 0) {
      puVar16 = (undefined4 *)param_1[2];
      if (7 < param_1[3] - (int)puVar16) {
        uVar21 = *puVar16;
        param_1[2] = (int)(puVar16 + 2);
        uVar36 = FUN_0c1e1a68(piVar25,0,0,3,(uint)uStack_80,0,0x14,uVar21,0,0,0);
        pbStack_8c = (byte *)((ulonglong)uVar36 >> 0x20);
        uVar21 = (undefined4)uVar36;
        if (pbStack_8c != (byte *)0x6) {
          uVar35 = FUN_0c1d0a74(param_1,uVar21);
          uVar36 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),uVar21);
          if ((int)uVar35 == 0) {
            return CONCAT44(pbStack_8c,uVar21);
          }
        }
        goto code_r0x0c1fa1da;
      }
      goto code_r0x0c1f9fd0;
    }
    goto code_r0x0c1fa1e4;
  case 0x13:
    uVar33 = FUN_0c1f9b9c();
    iVar3 = (int)(uVar33 >> 0x20);
    if (iVar3 != 6) {
      if ((iVar3 == 0) || (0x11 < iVar3 + 0xbU)) {
        uVar34 = FUN_0c1e167c(piVar25,10,*(undefined4 *)(piVar25[10] + 0x50),
                              *(undefined4 *)(piVar25[10] + 0x54),10);
        pbStack_8c = (byte *)(uVar34 >> 0x20);
        uVar21 = (undefined4)uVar34;
        if (pbStack_8c != (byte *)0x6) {
          iVar3 = (int)pbStack_8c;
          if (*(char *)((int)param_1 + 0x23) == '\0') goto code_r0x0c1fa3fc;
          iVar11 = param_1[10];
          iVar3 = param_1[0xb];
          iVar7 = iVar11 + 1;
          if (iVar3 < iVar7) {
            uVar36 = FUN_0c1d05bc(*param_1,param_1 + 9,4,param_1 + 0xb,iVar7);
            iVar3 = (int)((ulonglong)uVar36 >> 0x20);
            uVar34 = CONCAT44(iVar3,uVar21);
            if ((int)uVar36 != 0) goto code_r0x0c1fa1d0;
            iVar11 = param_1[10];
            iVar7 = iVar11 + 1;
          }
          param_1[10] = iVar7;
          *(undefined4 *)(param_1[9] + iVar11 * 4) = uVar21;
code_r0x0c1fa3fc:
          FUN_0c1cbb74(piVar25,iVar3,uVar21,pbStack_8c,uVar33);
          return CONCAT44(pbStack_8c,uVar21);
        }
        goto code_r0x0c1fa1d0;
      }
      ActResBP(piVar25,0x2cb3baa8);
      uVar33 = CONCAT44(extraout_r1_01,(int)uVar33);
    }
code_r0x0c1fa1ca:
    uVar34 = uVar33 & 0xffffffff00000000;
    pbStack_8c = (byte *)0x3;
    uVar33 = CONCAT44(iVar3,(int)uVar33);
    goto code_r0x0c1fa1d0;
  case 0x14:
    uVar33 = FUN_0c1f9b9c();
    iVar3 = (int)(uVar33 >> 0x20);
    if (iVar3 == 6) goto code_r0x0c1fa1ca;
    uVar34 = FUN_0c1e452c(piVar25,iVar3,(int)uVar33,iVar3);
    pbStack_8c = (byte *)(uVar34 >> 0x20);
    uVar21 = (undefined4)uVar34;
    if (pbStack_8c != (byte *)0x6) {
      iVar7 = (int)pbStack_8c;
      if (*(char *)((int)param_1 + 0x23) == '\0') goto FUN_0c1f9dec;
      iVar15 = param_1[10];
      iVar7 = param_1[0xb];
      iVar11 = iVar15 + 1;
      if (iVar7 < iVar11) {
        uVar36 = FUN_0c1d05bc(*param_1,param_1 + 9,4,param_1 + 0xb,iVar11);
        iVar7 = (int)((ulonglong)uVar36 >> 0x20);
        uVar34 = CONCAT44(iVar7,uVar21);
        if ((int)uVar36 != 0) goto code_r0x0c1fa1d0;
        iVar15 = param_1[10];
        iVar11 = iVar15 + 1;
      }
      param_1[10] = iVar11;
      *(undefined4 *)(param_1[9] + iVar15 * 4) = uVar21;
FUN_0c1f9dec:
      FUN_0c1b8294(piVar25,iVar7,(int)uVar33,iVar3);
      return CONCAT44(pbStack_8c,uVar21);
    }
code_r0x0c1fa1d0:
    FUN_0c1b8294(piVar25,(int)(uVar34 >> 0x20),(int)uVar33,(int)(uVar33 >> 0x20));
    uVar36 = CONCAT44(extraout_r1_02,(int)uVar34);
code_r0x0c1fa1da:
    FUN_0c1b8294(piVar25,(int)((ulonglong)uVar36 >> 0x20),(int)uVar36,pbStack_8c);
    goto code_r0x0c1fa1e4;
  case 0x15:
    if (*(char *)((int)param_1 + 0x23) == '\0') {
      uVar33 = FUN_0c1c9e88(piVar25,0x2cb3bac8);
      return uVar33;
    }
    iVar3 = FUN_0c1ca070(param_1,&uStack_80);
    if (iVar3 == 0) {
      if ((uint)uStack_80 < (uint)param_1[10]) {
        piVar25 = *(int **)(param_1[9] + (uint)uStack_80 * 4);
        *piVar25 = *piVar25 + 1;
        return CONCAT44(0xffffffff,piVar25);
      }
      uVar33 = FUN_0c1c9e88(piVar25,0x2cb3baec);
      return uVar33;
    }
code_r0x0c1fa1e4:
    uVar33 = 0x600000000;
  }
  return uVar33;
}


