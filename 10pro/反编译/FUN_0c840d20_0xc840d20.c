// FUN_0c840d20 @ 0xc840d20  (thumb)

uint * FUN_0c840d20(uint *param_1,uint *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  code *pcVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  uint *unaff_r10;
  undefined4 *puVar27;
  int *piVar28;
  undefined4 uVar29;
  char cVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined1 auStack_288 [16];
  uint uStack_278;
  uint uStack_274;
  undefined1 auStack_264 [528];
  undefined4 uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  byte *pbVar12;
  
  piVar28 = &uStack_30;
  uVar7 = (uint)*(ushort *)((int)param_1 + 6);
  if (uVar7 != 0) {
    uVar22 = 0;
    uVar20 = *param_1;
    uVar14 = (ushort)*param_2 & 0xfff | (uint)*(ushort *)((int)param_2 + 2) << 0x10;
    iVar8 = uVar7 - 1;
    do {
      while( true ) {
        uVar15 = (int)(iVar8 + uVar22) / 2;
        uVar7 = *(ushort *)(uVar20 + uVar15 * 8) & 0xfff |
                (uint)*(ushort *)(uVar20 + uVar15 * 8 + 2) << 0x10;
        if (uVar7 == uVar14) goto LAB_0c840d72;
        if (uVar14 <= uVar7) break;
        uVar22 = uVar15 + 1;
        if (iVar8 < (int)uVar22) goto LAB_0c840d6e;
      }
      iVar8 = uVar15 - 1;
    } while ((int)uVar22 <= iVar8);
LAB_0c840d6e:
    uVar15 = ~uVar22;
LAB_0c840d72:
    if (-1 < (int)uVar15) {
      puVar23 = (uint *)(uVar20 + uVar15 * 8);
      iVar8 = uVar15 * 8;
      if (puVar23 != param_2) {
        if (((int)(uint)(ushort)*param_2 >> 0xc == 5) &&
           (piVar21 = (int *)param_2[1], piVar21 != (int *)0x0)) {
          if (piVar21 == (int *)0xbebebebe) {
            param_1 = (uint *)FUN_0c85475c(3,0x2cca30a0,0x2cc9d448,0xf2);
            piVar21 = (int *)param_2[1];
          }
          *piVar21 = *piVar21 + 1;
          uVar2 = *(ushort *)(uVar20 + iVar8);
        }
        else {
          uVar2 = *(ushort *)(uVar20 + iVar8);
        }
        if (((int)(uint)uVar2 >> 0xc == 5) && (param_1 = (uint *)puVar23[1], param_1 != (uint *)0x0)
           ) {
          uVar14 = *param_1;
          if (uVar14 == 0) {
            piVar21 = (int *)0x2cc9c53c;
            uStack_28 = 0x2cb343d8;
            uStack_24 = 0x2cc967c4;
            uStack_2c = 0x2cc98148;
            puVar16 = (ushort *)0x60;
            uStack_30 = 0x2cc9c53c;
            FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
            cVar30 = '\0';
            uVar31 = FUN_0c124180(0x2cc9c574);
            iVar6 = (int)(uVar31 >> 0x20);
            puVar24 = &uStack_20;
            iVar25 = iVar8;
            if (cVar30 != '\0') goto LAB_0c840ed4;
            *(undefined4 *)((int)uVar31 + 0x11c) = 0x2cc9c53c;
            puVar3 = (uint *)~(uint)puVar16;
            *(short *)(iVar6 + 10) = (short)puVar3;
            *param_2 = uVar14;
            param_2[1] = (uint)puVar16;
            param_2[2] = 0x2cc9c53c;
            param_2[3] = (uint)param_2;
            puRam2cc9c548 = puVar3;
            *param_2 = uVar14;
            param_2[1] = 0x2cc9c53c;
            param_2[2] = (uint)param_2;
            param_2[3] = (uint)puVar23;
            uStack_54 = 0x2cc9c53c;
            piVar28 = (int *)auStack_288;
            piVar21 = *(int **)(iVar6 + 0xc);
            puVar24 = &uStack_278;
            if (piVar21 != (int *)0x0) {
              iVar25 = 0x2cb81714;
              uStack_40 = 0;
              unaff_r10 = puVar3;
              uStack_274 = uVar14;
              puStack_50 = param_2;
              puStack_4c = puVar23;
              puStack_48 = &uStack_20;
              iStack_44 = iVar8;
              do {
                puVar23 = (uint *)(piVar21 + 2);
                if ((int)((uint)*(byte *)(piVar21 + 2) << 0x1f) < 0) {
                  iVar8 = piVar21[4];
                }
                else {
                  iVar8 = (int)piVar21 + 9;
                }
                *piVar28 = iVar8;
                FUN_0c85475c(1,0x2cca32d0,iVar25,0x18a);
                bVar1 = (byte)*puVar23;
                if ((bVar1 & 1) == 0) {
                  if (bVar1 >> 1 == 0) goto LAB_0c84104e;
                  uVar14 = (uint)*(ushort *)((int)piVar21 + 0x1a);
                  if (uVar14 != 0) goto LAB_0c840eb8;
LAB_0c841034:
                  pbVar10 = (byte *)((int)puVar23 + 1);
LAB_0c841036:
                  *piVar28 = (int)pbVar10;
                  puVar3 = (uint *)FUN_0c85475c(3,0x2cca332c,iVar25,0x1ab);
                }
                else {
                  if (piVar21[3] == 0) {
LAB_0c84104e:
                    puVar3 = (uint *)FUN_0c85475c(3,0x2cca32f8,iVar25,0x18c);
                    goto LAB_0c841000;
                  }
                  uVar14 = (uint)*(ushort *)((int)piVar21 + 0x1a);
                  if (uVar14 == 0) {
LAB_0c84106c:
                    pbVar10 = (byte *)puVar23[2];
                    goto LAB_0c841036;
                  }
LAB_0c840eb8:
                  param_2 = (uint *)0x0;
                  puVar16 = (ushort *)piVar21[5];
                  uVar7 = 0;
                  uVar31 = CONCAT44(puVar16 + uVar14 * 4,(uint)bVar1) & 0xffffffff00000001;
                  do {
                    while( true ) {
                      uVar14 = (uint)*puVar16;
LAB_0c840ed4:
                      puVar9 = (ushort *)(uVar31 >> 0x20);
                      iVar8 = (int)uVar14 >> 0xc;
                      if ((uVar14 & 0xfff) == 0x41) break;
                      if ((uVar14 & 0xfff) == 0x97) {
                        if (iVar8 == 5) {
                          param_2 = (uint *)(*(int *)(puVar16 + 2) + 4);
                        }
                        else if (iVar8 == 4) {
                          param_2 = *(uint **)(puVar16 + 2);
                        }
                        else {
                          param_2 = (uint *)0x0;
                        }
                      }
LAB_0c840ecc:
                      puVar16 = puVar16 + 4;
                      if (puVar9 == puVar16) goto LAB_0c840ef6;
                    }
                    if (iVar8 == 5) {
                      uVar7 = *(int *)(puVar16 + 2) + 4;
                      goto LAB_0c840ecc;
                    }
                    if (iVar8 != 4) {
                      uVar7 = 0;
                      goto LAB_0c840ecc;
                    }
                    uVar7 = *(uint *)(puVar16 + 2);
                    puVar16 = puVar16 + 4;
                  } while (puVar9 != puVar16);
LAB_0c840ef6:
                  if ((param_2 == (uint *)0x0) || (uVar7 == 0)) {
                    if ((int)uVar31 == 0) goto LAB_0c841034;
                    goto LAB_0c84106c;
                  }
                  piVar28[1] = uVar7;
                  uVar7 = puVar24[1];
                  *piVar28 = *(undefined4 *)(unaff_r10[1] + 8);
                  FUN_0c12a8bc(puVar24 + 8,0x200,0x2cca3320,uVar7);
                  puVar24[3] = 0xb45041;
                  iVar8 = func_0x0c4c85b0(puVar24 + 8);
                  puVar4 = (undefined4 *)report_screen_on_count_power_event(iVar8 + 5);
                  puVar27 = puVar4 + 1;
                  *puVar4 = 1;
                  func_0x0c4c8db0(puVar27,puVar24 + 8,iVar8 + 1);
                  puVar24[4] = (uint)puVar4;
                  FUN_0c840d20(puVar23 + 3,puVar24 + 3);
                  piVar5 = (int *)unaff_r10[1];
                  if (*(code **)(*piVar5 + 0x48) == (code *)&UNK_0c89bf49) {
                    if ((int)((uint)*(byte *)(piVar5 + 0x13) << 0x1f) < 0) {
                      iVar8 = piVar5[0x15];
                    }
                    else {
                      iVar8 = (int)piVar5 + 0x4d;
                    }
                  }
                  else {
                    iVar8 = (**(code **)(*piVar5 + 0x48))();
                  }
                  uVar7 = func_0x0c4c85b0(iVar8);
                  if (uVar7 < 0xb) {
                    *(char *)(puVar24 + 5) = (char)(uVar7 << 1);
                    uVar14 = (int)puVar24 + 0x15;
                    if (uVar7 != 0) goto LAB_0c8410d2;
                  }
                  else {
                    uVar20 = uVar7 + 0x10 & 0xfffffff0;
                    *puVar24 = uVar7;
                    uVar14 = FUN_0c689664(uVar20);
                    uVar7 = *puVar24;
                    puVar24[6] = uVar7;
                    puVar24[7] = uVar14;
                    puVar24[5] = uVar20 | 1;
LAB_0c8410d2:
                    *puVar24 = uVar7;
                    uVar14 = func_0x0c4c7d80(uVar14,iVar8);
                    uVar7 = *puVar24;
                  }
                  puVar23 = puVar24 + 5;
                  *(undefined1 *)(uVar14 + uVar7) = 0;
                  if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
                    uVar7 = puVar24[6];
                    uVar14 = puVar24[7];
                  }
                  else {
                    uVar7 = (uint)(byte)((byte)*puVar23 >> 1);
                    uVar14 = (int)puVar24 + 0x15;
                  }
                  if (*(char *)(uVar14 + (uVar7 - 1)) == '/') {
                    if ((byte)*param_2 != 0x2f) goto LAB_0c840fc6;
                    FUN_0c15d810(puVar23,uVar7 - 1,0xffffffff);
                    FUN_0c15dc40(puVar23,param_2);
                  }
                  else {
                    if ((byte)*param_2 != 0x2f) {
                      FUN_0c15d6e0(puVar23,0x2f);
                    }
LAB_0c840fc6:
                    FUN_0c15dc40(puVar23,param_2);
                  }
                  pcVar17 = *(code **)(*(int *)unaff_r10[1] + 0x6c);
                  if (pcVar17 == (code *)&UNK_0c898889) {
                    iVar6 = ((int *)unaff_r10[1])[0x1b];
                  }
                  else {
                    iVar6 = (*pcVar17)();
                  }
                  if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
                    uVar7 = puVar24[7];
                  }
                  else {
                    uVar7 = (int)puVar24 + 0x15;
                  }
                  puVar3 = (uint *)FUN_0c862158(iVar6,puVar27,uVar7);
                  if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
                    puVar3 = (uint *)FUN_0c688864(puVar24[7],*puVar23 & 0xfffffffe);
                  }
                  if (((int)(uint)(ushort)puVar24[3] >> 0xc == 5) &&
                     (puVar3 = (uint *)puVar24[4], puVar3 != (uint *)0x0)) {
                    uVar7 = *puVar3;
                    if (uVar7 == 0) {
                      piVar28[2] = 0x2cb343d8;
                      piVar28[3] = 0x2cc967c4;
                      piVar28[1] = 0x2cc98148;
                      iVar18 = 0x60;
                      *piVar28 = 0x2cc9c53c;
                      FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
                      uVar29 = 0xc841113;
                      uVar32 = FUN_0c124180(0x2cc9c574,0x60);
                      iVar6 = (int)((ulonglong)uVar32 >> 0x20);
                      uVar14 = iVar18 + 0x20;
                      *(int *)((int)uVar32 + iVar6) = iVar6;
                      uRam00000004 = (int)puVar23 * 4;
                      if ((int)uRam00000004 < 0) {
                        pbVar10 = (byte *)0x0;
                        uVar14 = iVar18 + 0x4c;
                      }
                      else {
                        pbVar10 = (byte *)(uint)*(ushort *)(iVar6 + 4);
                      }
                      iRam00000000 = uVar7 + 0x1c8;
                      *(uint *)((int)uVar32 + 0x7c) = uRam00000004;
                      uVar14 = ~uVar14;
                      *(short *)(pbVar10 + 10) = (short)uVar14;
                      puVar24[0x1e] = uRam00000004;
                      *(uint *)(uRam00000004 + 0xc) = uVar14;
                      uRam00000008 = 0;
                      piVar28[-1] = uVar29;
                      piVar28[-2] = (int)puVar27;
                      piVar28[-3] = (int)unaff_r10;
                      piVar28[-4] = iVar8;
                      piVar28[-5] = iVar25;
                      piVar28[-6] = (int)puVar24;
                      piVar28[-7] = (int)puVar23;
                      piVar28[-8] = 0;
                      piVar28[-9] = iRam00000000 >> 0x1c;
                      if ((int)((uint)*pbVar10 << 0x1f) < 0) {
                        uVar7 = *(uint *)(pbVar10 + 4);
                        pbVar10 = *(byte **)(pbVar10 + 8);
                      }
                      else {
                        uVar7 = (uint)(*pbVar10 >> 1);
                        pbVar10 = pbVar10 + 1;
                      }
                      uVar22 = uVar7;
                      uVar20 = uVar7;
                      pbVar12 = pbVar10;
                      if (3 < uVar7) {
                        do {
                          pbVar11 = pbVar12 + 4;
                          uVar20 = uVar20 * 0x5bd1e995 ^
                                   (*(int *)pbVar12 * 0x5bd1e995 ^
                                   (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                          pbVar12 = pbVar11;
                        } while (pbVar11 != pbVar10 + (uVar7 - 4 & 0xfffffffc) + 4);
                        uVar22 = uVar7 & 3;
                        pbVar12 = pbVar10 + (uVar7 - 4 & 0xfffffffc) + 4;
                      }
                      if (uVar22 == 2) {
LAB_0c841248:
                        uVar20 = uVar20 ^ (uint)pbVar12[1] << 8;
LAB_0c84124e:
                        uVar22 = *(uint *)(uVar14 + 8);
                        uVar20 = (*pbVar12 ^ uVar20) * 0x5bd1e995;
                      }
                      else {
                        if (uVar22 == 3) {
                          uVar20 = uVar20 ^ (uint)pbVar12[2] << 0x10;
                          goto LAB_0c841248;
                        }
                        if (uVar22 == 1) goto LAB_0c84124e;
                        uVar22 = *(uint *)(uVar14 + 8);
                      }
                      if (uVar22 == 0) {
                        uRam00000008 = 0;
                        puRam0000000c = puVar23;
                        return (uint *)0x0;
                      }
                      uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
                      uVar15 = uVar22 - 1;
                      uVar20 = uVar20 ^ uVar20 >> 0xf;
                      piVar28[-0xb] = uVar22 & uVar15;
                      if ((uVar22 & uVar15) == 0) {
                        uVar26 = uVar20 & uVar15;
                      }
                      else {
                        uVar26 = uVar20;
                        if (uVar22 <= uVar20) {
                          uVar26 = uVar20 - uVar22 * (uVar20 / uVar22);
                        }
                      }
                      piVar21 = *(int **)(*(int *)(uVar14 + 4) + uVar26 * 4);
                      if (piVar21 == (int *)0x0) {
                        uRam00000008 = 0;
                        puRam0000000c = puVar23;
                        return (uint *)0x0;
                      }
                      piVar21 = (int *)*piVar21;
                      if (piVar21 == (int *)0x0) {
                        uRam00000008 = 0;
                        puRam0000000c = puVar23;
                        return (uint *)0x0;
                      }
                      piVar28[-0xc] = (int)pbVar10;
                      puRam0000000c = puVar23;
                      do {
                        uVar14 = piVar21[1];
                        if (uVar20 == uVar14) {
LAB_0c841218:
                          uVar14 = (uint)*(byte *)(piVar21 + 2);
                          piVar5 = piVar21 + 2;
                          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c841222;
LAB_0c84128c:
                          if (uVar7 == uVar14 >> 1) {
                            if (uVar7 == 0) goto LAB_0c8412b4;
                            pcVar13 = (char *)(piVar28[-0xc] + -1);
                            piVar19 = piVar5;
                            while( true ) {
                              piVar19 = (int *)((int)piVar19 + 1);
                              pcVar13 = pcVar13 + 1;
                              if (*(char *)piVar19 != *pcVar13) break;
                              if ((char *)((int)piVar5 + ((uVar14 >> 1) - (int)piVar19)) ==
                                  (char *)0x0) goto LAB_0c8412b4;
                            }
                          }
                        }
                        else {
                          if (piVar28[-0xb] != 0) {
                            do {
                              if (uVar22 <= uVar14) {
                                uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
                              }
                              if (uVar26 != uVar14) {
                                return (uint *)0x0;
                              }
                              piVar21 = (int *)*piVar21;
                              if (piVar21 == (int *)0x0) {
                                return (uint *)0x0;
                              }
                              uVar14 = piVar21[1];
                            } while (uVar20 != uVar14);
                            goto LAB_0c841218;
                          }
                          do {
                            if (uVar26 != (uVar15 & uVar14)) {
                              return (uint *)0x0;
                            }
                            piVar21 = (int *)*piVar21;
                            if (piVar21 == (int *)0x0) {
                              return (uint *)0x0;
                            }
                            uVar14 = piVar21[1];
                          } while (uVar20 != uVar14);
                          uVar14 = (uint)*(byte *)(piVar21 + 2);
                          piVar5 = piVar21 + 2;
                          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c84128c;
LAB_0c841222:
                          if ((piVar5[1] == uVar7) &&
                             (iVar8 = FUN_0c130b48(piVar5[2],piVar28[-0xc],uVar7), iVar8 == 0)) {
LAB_0c8412b4:
                            return (uint *)(piVar21 + 5);
                          }
                        }
                        piVar21 = (int *)*piVar21;
                        if (piVar21 == (int *)0x0) {
                          return (uint *)0x0;
                        }
                      } while( true );
                    }
                    *puVar3 = uVar7 - 1;
                    if ((int)(uVar7 - 1) < 1) {
                      puVar3 = (uint *)aod_alarm_cb();
                    }
                  }
                }
LAB_0c841000:
                piVar21 = (int *)*piVar21;
              } while (piVar21 != (int *)0x0);
            }
            return puVar3;
          }
          *param_1 = uVar14 - 1;
          if ((int)(uVar14 - 1) < 1) {
            param_1 = (uint *)aod_alarm_cb();
            puVar23[1] = 0;
          }
        }
        uVar7 = param_2[1];
        *(uint *)(uVar20 + iVar8) = *param_2;
        puVar23[1] = uVar7;
      }
      return param_1;
    }
    uVar7 = ~uVar15 & 0xffff;
  }
  puVar23 = (uint *)FUN_0c840890(param_1,uVar7,param_2);
  return puVar23;
}


