// FUN_0c2c1494 @ 0xc2c1494  (thumb)

undefined4
FUN_0c2c1494(int param_1,int param_2,int *param_3,undefined1 *param_4,undefined1 *param_5)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_64;
  uint uStack_5c;
  int iStack_54;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((*(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 3) == 0) ||
     ((~*(ushort *)(param_2 + 0x1c0) & 0x4040) == 0)) {
    bVar17 = false;
    bVar4 = *(byte *)(param_1 + 0xcdc);
  }
  else {
    iVar9 = FUN_0c2b3be4(*(undefined4 *)(param_1 + 0x78));
    if (iVar9 == 0) {
      bVar4 = *(byte *)(param_1 + 0xcdc);
      bVar17 = false;
    }
    else {
      bVar4 = *(byte *)(param_1 + 0xcdc);
      bVar17 = 2 < bVar4;
    }
  }
  if ((*(uint *)(param_1 + 0x900) & 0x28) == 0) {
    uStack_5c = 0;
  }
  else {
    uStack_5c = *(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 3;
    if (uStack_5c != 0) {
      uStack_5c = 1;
    }
  }
  uStack_64 = *(byte *)(param_2 + 0x1c0) & 4;
  if ((((*(byte *)(param_2 + 0x1c0) & 4) != 0) &&
      (uStack_64 = *(uint *)(param_1 + 0x910) & 0x28, uStack_64 != 0)) &&
     (uStack_64 = *(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 3, uStack_64 != 0)) {
    uStack_64 = 1;
  }
  if (bVar4 == 3) {
    uVar12 = *(uint *)(*(int *)(param_2 + 0x1c4) + 0x44) & 1;
  }
  else {
    uVar12 = 0;
  }
  *param_4 = 0;
  *param_5 = 0;
  piVar6 = (int *)FUN_0c29764c(param_1,param_2,*(undefined4 *)(param_1 + 0x800));
  if (piVar6 == (int *)0x0) goto LAB_0c2c195c;
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    uVar13 = 0x2cbedf04;
    if (*piVar6 == 2) {
      uVar13 = 0x2cbedef4;
    }
    FUN_0c29ce60(param_1,0x2cbedf10,piVar6,uVar13);
  }
  if (bVar17) {
    iVar9 = *piVar6;
    if (iVar9 == 0) {
      bVar4 = *(byte *)(param_1 + 0x660) & 4;
      if ((*(byte *)(param_1 + 0x660) & 4) != 0) {
        if ((*(byte *)(param_1 + 0x65e) & 8) != 0) {
          FUN_0c29ce60(param_1,0x2cbedf30);
        }
LAB_0c2c1956:
        *param_5 = 1;
        goto LAB_0c2c195c;
      }
      if ((*(byte *)(param_1 + 0x65e) & 8) == 0) goto LAB_0c2c1560;
      FUN_0c29ce60(param_1,0x2cbedf5c);
      iVar9 = *piVar6;
    }
    else {
      bVar4 = 1;
    }
    if (iVar9 == 2) {
      iVar9 = FUN_0c2b3be4(*(undefined4 *)(param_1 + 0x78));
      if (iVar9 != 0) {
        iVar9 = *piVar6;
        goto LAB_0c2c168e;
      }
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) ||
         (FUN_0c29ce60(param_1,0x2cbedf84), *piVar6 != -1)) goto LAB_0c2c1560;
LAB_0c2c1e1c:
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbedfa8);
      }
      goto LAB_0c2c1560;
    }
LAB_0c2c168e:
    if (iVar9 == -1) goto LAB_0c2c1e1c;
    piVar16 = (int *)piVar6[2];
    if (piVar16 == (int *)0x0) goto LAB_0c2c195c;
    if (bVar4 != 0) {
      bVar3 = 0;
      iStack_54 = 0;
LAB_0c2c16b0:
      iVar15 = *piVar16;
      piVar16 = (int *)piVar16[2];
      iVar9 = iStack_54;
      if ((*(char *)(iVar15 + 0x312) == '\0') &&
         (-1 < (int)((uint)*(byte *)(iVar15 + 0x1c0) << 0x19))) {
        if (*(int *)(iVar15 + 500) == 0) {
          FUN_0c2be79c(&uStack_48);
          uStack_38 = uStack_48;
          uStack_34 = uStack_44;
          uStack_30 = uStack_40;
          uStack_2c = uStack_3c;
          uVar18 = FUN_0c2be7e4(uStack_48,uStack_44,uStack_40,uStack_3c,
                                *(undefined4 *)(iVar15 + 0x118),*(undefined4 *)(iVar15 + 0x11c),
                                *(undefined4 *)(iVar15 + 0x120),*(undefined4 *)(iVar15 + 0x124));
          uVar18 = FUN_0ca9dcb8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),1000,0);
          iVar7 = (int)((ulonglong)uVar18 >> 0x20);
          uVar11 = *(uint *)(param_1 + 0x1d8);
          iVar8 = (int)uVar11 >> 0x1f;
          bVar17 = uVar11 < (uint)uVar18;
          if ((int)((iVar8 - iVar7) - (uint)bVar17) < 0 ==
              (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar17))) {
            uVar18 = FUN_0c2be7e4(uStack_38,uStack_34,uStack_30,uStack_2c,
                                  *(undefined4 *)(iVar15 + 0x108),*(undefined4 *)(iVar15 + 0x10c),
                                  *(undefined4 *)(iVar15 + 0x110),*(undefined4 *)(iVar15 + 0x114));
            uVar11 = *(uint *)(param_1 + 0x1dc);
            if (uVar11 != 0) {
              uVar18 = FUN_0ca9dcb8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),1000,0);
              iVar7 = (int)((ulonglong)uVar18 >> 0x20);
              uVar10 = (uint)uVar18;
              iVar8 = (int)uVar11 >> 0x1f;
              if ((int)((iVar8 - iVar7) - (uint)(uVar11 < uVar10)) < 0 !=
                  (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)(uVar11 < uVar10)))) {
                if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                  FUN_0c29ce60(param_1,0x2cbede7c,uVar10,iVar7);
                  goto LAB_0c2c1cfe;
                }
                goto LAB_0c2c19f0;
              }
            }
            if (*(int *)(*(int *)(iVar15 + 0x1c4) + 0x38) == 0) {
              FUN_0c2b3c24(param_1,iVar15);
              bVar5 = FUN_0c29756c(param_1,iVar15,&uStack_38);
              if ((uStack_38 & 0xff) != 0) {
                FUN_0c2b3bfc(param_1);
                goto LAB_0c2c1cfe;
              }
              bVar5 = bVar5 ^ 1;
              FUN_0c2b3bfc(param_1);
            }
            else {
              FUN_0c2b3c24(param_1,iVar15);
              bVar5 = (**(code **)(*(int *)(iVar15 + 0x1c4) + 0x38))(param_1,iVar15,1);
              bVar5 = bVar5 & 1;
              FUN_0c2b3bfc(param_1);
            }
            if (bVar5 == 0) goto LAB_0c2c16d2;
LAB_0c2c1cfe:
            if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_1,0x2cbedebc,*(undefined4 *)(iVar15 + 0x38),
                           *(undefined4 *)(iVar15 + 0x3c));
            }
          }
          else if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbede44);
            goto LAB_0c2c1cfe;
          }
LAB_0c2c19f0:
          FUN_0c2977bc(param_1,iVar15,0);
          FUN_0c2c1404(param_1,iVar15,1);
          goto joined_r0x0c2c21d0;
        }
LAB_0c2c16d2:
        if ((*(char *)(param_1 + 0x478) != '\0') &&
           (*(char *)(iVar15 + 0x310) != *(char *)(param_1 + 0x478))) goto joined_r0x0c2c21d0;
        if (*piVar6 == 2) {
          iVar7 = *(int *)(iVar15 + 500);
        }
        else {
          iVar7 = 0;
        }
        iVar8 = FUN_0c297060(iVar15,0);
        if (iVar8 == 0) {
          bVar3 = bVar4;
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbedfd0,*(undefined4 *)(iVar15 + 0x38),
                         *(undefined4 *)(iVar15 + 0x3c));
          }
          goto joined_r0x0c2c1fba;
        }
        if (*(int *)(param_2 + 0x2ec) == 0) {
          if (*(int *)(iVar15 + 0x2ec) == 0) goto LAB_0c2c172e;
        }
        else if (((*(int *)(iVar15 + 0x2ec) != 0) && (iVar8 = func_0x0c597140(), iVar8 == 0)) &&
                (-1 < (int)((uint)(*(byte *)(param_2 + 0x1c3) ^ *(byte *)(iVar15 + 0x1c3)) << 0x1c))
                ) {
LAB_0c2c172e:
          if (((-1 < (int)((*(uint *)(*(int *)(param_2 + 0x1c4) + 0x4c) ^
                           *(uint *)(*(int *)(iVar15 + 0x1c4) + 0x4c)) << 0x1f)) ||
              ((*(int *)(*(int *)(iVar15 + 0x1c4) + 0x48) ==
                *(int *)(*(int *)(param_2 + 0x1c4) + 0x44) &&
               ((int)((uint)*(byte *)(iVar15 + 0x1c3) << 0x1b) < 0)))) &&
             (((*(byte *)(iVar15 + 0x1c0) ^ *(byte *)(param_2 + 0x1c0)) & 3) == 0)) {
            if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1e) < 0) {
              if (((*(char *)(param_2 + 0x84) != *(char *)(iVar15 + 0x84)) ||
                  (*(int *)(param_2 + 0x80) != *(int *)(iVar15 + 0x80))) ||
                 ((iVar8 = FUN_0c2be414(*(undefined4 *)(param_2 + 0x78),
                                        *(undefined4 *)(iVar15 + 0x78)), iVar8 == 0 ||
                  (iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0x88),
                                        *(undefined4 *)(iVar15 + 0x88)), iVar8 != 0))))
              goto joined_r0x0c2c21d0;
              iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0x8c),*(undefined4 *)(iVar15 + 0x8c));
              if (iVar8 != 0) goto joined_r0x0c2c1fba;
            }
            if (((*(byte *)(param_2 + 0x1c1) ^ *(byte *)(iVar15 + 0x1c1)) & 6) != 0)
            goto joined_r0x0c2c21d0;
            if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1f) < 0) {
              if ((((*(char *)(param_2 + 0xa4) != *(char *)(iVar15 + 0xa4)) ||
                   (*(int *)(param_2 + 0xa0) != *(int *)(iVar15 + 0xa0))) ||
                  (iVar8 = FUN_0c2be414(*(undefined4 *)(param_2 + 0x98),
                                        *(undefined4 *)(iVar15 + 0x98)), iVar8 == 0)) ||
                 ((int)((uint)(*(byte *)(param_2 + 0x1c0) ^ *(byte *)(iVar15 + 0x1c0)) << 0x1c) < 0)
                 ) goto joined_r0x0c2c21d0;
              if (*(byte *)(param_2 + 0xa4) - 2 < 2) {
                if ((uint)*(byte *)(iVar15 + 0xa4) != (uint)*(byte *)(param_2 + 0xa4))
                goto joined_r0x0c2c21d0;
                if (*(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x1f < 0) {
                  iVar8 = FUN_0c2c9424(param_2 + 0x184,iVar15 + 0x184);
                  if (iVar8 == 0) goto joined_r0x0c2c1fba;
                }
                else {
                  iVar8 = FUN_0c2c9424(param_2 + 0x148,iVar15 + 0x148);
                  if (iVar8 == 0) goto joined_r0x0c2c21d0;
                }
              }
            }
            if ((uVar12 == 0) || (*(char *)(iVar15 + 0x311) != '\0')) {
              if ((*(int *)(iVar15 + 500) == 0) ||
                 (*(int *)(**(int **)(iVar15 + 0x1e8) + 0x78) == *(int *)(param_1 + 0x78))) {
                sVar2 = *(short *)(param_2 + 0x308);
                if (*(int *)(param_2 + 0x2f0) == 0) {
                  if (sVar2 != 0) {
                    if (*(short *)(iVar15 + 0x308) != sVar2) goto joined_r0x0c2c21d0;
                    if (*(short *)(iVar15 + 0x2f4) != *(short *)(param_2 + 0x2f4))
                    goto joined_r0x0c2c1fba;
                  }
                }
                else if ((((*(short *)(iVar15 + 0x308) != sVar2) ||
                          (*(short *)(iVar15 + 0x2f4) != *(short *)(param_2 + 0x2f4))) ||
                         (*(int *)(iVar15 + 0x2f0) == 0)) || (iVar8 = func_0x0c597140(), iVar8 != 0)
                        ) goto joined_r0x0c2c21d0;
                if (((*(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x18 < 0) ||
                    (((iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xe0),
                                            *(undefined4 *)(iVar15 + 0xe0)), iVar8 == 0 &&
                      (iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xe4),
                                            *(undefined4 *)(iVar15 + 0xe4)), iVar8 == 0)) &&
                     ((iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xec),
                                            *(undefined4 *)(iVar15 + 0xec)), iVar8 == 0 &&
                      (iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xf0),
                                            *(undefined4 *)(iVar15 + 0xf0)), iVar8 == 0)))))) &&
                   ((*(char *)(param_2 + 0x313) == *(char *)(iVar15 + 0x313) &&
                    (((puVar14 = *(undefined4 **)(param_2 + 0x1c4), (puVar14[0x11] & 3) == 0 ||
                      (*(byte *)(iVar15 + 0x311) < 0x14)) ||
                     ((2 < *(byte *)(param_1 + 0xcdc) &&
                      ((*(byte *)(iVar15 + 0x311) < 0x1e || (0x1d < *(byte *)(param_1 + 0xcdc)))))))
                    )))) {
                  if ((puVar14[0x12] & 0xc) != 0) {
                    iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0x290),
                                         *(undefined4 *)(iVar15 + 0x290));
                    if (((iVar8 != 0) ||
                        (iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0x294),
                                              *(undefined4 *)(iVar15 + 0x294)), iVar8 != 0)) ||
                       (*(short *)(param_2 + 0x2e0) != *(short *)(iVar15 + 0x2e0)))
                    goto joined_r0x0c2c21d0;
                    puVar14 = *(undefined4 **)(param_2 + 0x1c4);
                  }
                  if (((int)(puVar14[0x13] << 0x1f) < 0) || ((*(byte *)(param_2 + 0x1c0) & 9) != 1))
                  {
                    iVar8 = FUN_0c2be414(*puVar14,**(undefined4 **)(iVar15 + 0x1c4));
                    if ((iVar8 != 0) ||
                       ((*(int *)(*(int *)(iVar15 + 0x1c4) + 0x48) ==
                         *(int *)(*(int *)(param_2 + 0x1c4) + 0x44) &&
                        ((int)((uint)*(byte *)(iVar15 + 0x1c3) << 0x1b) < 0)))) {
                      uVar11 = (uint)*(byte *)(param_2 + 0x1c1);
                      if ((int)(uVar11 << 0x1e) < 0) {
                        iVar8 = FUN_0c2be414(*(undefined4 *)(param_2 + 0x68),
                                             *(undefined4 *)(iVar15 + 0x68));
                        if (iVar8 == 0) goto joined_r0x0c2c21d0;
                        uVar11 = (uint)*(byte *)(param_2 + 0x1c1);
                      }
                      if ((((-1 < (int)(uVar11 << 0x1d)) ||
                           (*(int *)(param_2 + 0x304) == *(int *)(iVar15 + 0x304))) &&
                          (iVar8 = FUN_0c2be414(*(undefined4 *)(param_2 + 0x50),
                                                *(undefined4 *)(iVar15 + 0x50)), iVar8 != 0)) &&
                         (*(int *)(param_2 + 0x300) == *(int *)(iVar15 + 0x300))) {
                        if ((*(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x1f < 0) &&
                           (iVar8 = FUN_0c2c9424(param_2 + 0x148,iVar15 + 0x148), iVar8 == 0))
                        goto joined_r0x0c2c1fba;
                        goto LAB_0c2c18aa;
                      }
                    }
                  }
                  else {
LAB_0c2c18aa:
                    iVar9 = iVar15;
                    if (uStack_5c == 0) {
                      if (*(char *)(iVar15 + 0x200) == '\0') {
LAB_0c2c18bc:
                        if (uStack_64 == 0) {
                          if (*(char *)(iVar15 + 0x201) == '\0') {
                            if (uStack_5c != 0) {
                              cVar1 = *(char *)(iVar15 + 0x200);
                              goto joined_r0x0c2c2352;
                            }
                            iStack_54 = iVar15;
                            if ((iVar7 != 0) &&
                               ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
                              FUN_0c29ce60(param_1,0x2cbee054);
                            }
                            goto LAB_0c2c1630;
                          }
                        }
                        else if ((((*(int *)(iVar15 + 0xa8) != 0) && (*(int *)(iVar15 + 0xac) != 0))
                                 && (iVar7 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xa8)),
                                    iVar7 == 0)) &&
                                (iVar7 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xac),
                                                      *(undefined4 *)(iVar15 + 0xac)), iVar7 == 0))
                        {
                          if ((uStack_5c == 0) || (*(char *)(iVar15 + 0x200) == '\0')) {
                            cVar1 = *(char *)(iVar15 + 0x201);
joined_r0x0c2c2352:
                            if (cVar1 == '\0') goto joined_r0x0c2c1fba;
                          }
                          goto LAB_0c2c190a;
                        }
                      }
                    }
                    else {
                      iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xe0),
                                           *(undefined4 *)(iVar15 + 0xe0));
                      if ((iVar8 == 0) &&
                         (iVar8 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xe4),
                                               *(undefined4 *)(iVar15 + 0xe4)), iVar8 == 0))
                      goto LAB_0c2c18bc;
                      if (*(char *)(iVar15 + 0x200) == '\0') goto joined_r0x0c2c1fba;
                    }
                  }
                }
              }
            }
            else {
              if ((int)((uint)*(byte *)(param_1 + 0x660) << 0x1d) < 0) {
                if ((*(byte *)(param_1 + 0x65e) & 8) != 0) {
                  FUN_0c29ce60(param_1,0x2cbee000);
                }
                goto LAB_0c2c1956;
              }
              if ((*(byte *)(param_1 + 0x65e) & 8) != 0) {
                FUN_0c29ce60(param_1,0x2cbee034);
                goto joined_r0x0c2c1fba;
              }
            }
          }
        }
      }
joined_r0x0c2c21d0:
      iVar9 = iStack_54;
joined_r0x0c2c1fba:
      iStack_54 = iVar9;
      if (piVar16 == (int *)0x0) goto LAB_0c2c1630;
      goto LAB_0c2c16b0;
    }
  }
  else {
LAB_0c2c1560:
    piVar16 = (int *)piVar6[2];
    if (piVar16 == (int *)0x0) {
LAB_0c2c195c:
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c2bcf34(param_1,5);
      }
      return 0;
    }
  }
  bVar3 = 0;
  iStack_54 = 0;
LAB_0c2c1574:
  iVar15 = *piVar16;
  piVar16 = (int *)piVar16[2];
  if ((*(char *)(iVar15 + 0x312) == '\0') && (-1 < (int)((uint)*(byte *)(iVar15 + 0x1c0) << 0x19)))
  {
    if (*(int *)(iVar15 + 500) == 0) {
      FUN_0c2be79c(&uStack_48);
      uStack_38 = uStack_48;
      uStack_34 = uStack_44;
      uStack_30 = uStack_40;
      uStack_2c = uStack_3c;
      uVar18 = FUN_0c2be7e4(uStack_48,uStack_44,uStack_40,uStack_3c,*(undefined4 *)(iVar15 + 0x118),
                            *(undefined4 *)(iVar15 + 0x11c),*(undefined4 *)(iVar15 + 0x120),
                            *(undefined4 *)(iVar15 + 0x124));
      uVar18 = FUN_0ca9dcb8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),1000,0);
      iVar9 = (int)((ulonglong)uVar18 >> 0x20);
      uVar12 = (uint)uVar18;
      uVar11 = *(uint *)(param_1 + 0x1d8);
      iVar7 = (int)uVar11 >> 0x1f;
      if ((int)((iVar7 - iVar9) - (uint)(uVar11 < uVar12)) < 0 ==
          (SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)(uVar11 < uVar12)))) {
        uVar18 = FUN_0c2be7e4(uStack_38,uStack_34,uStack_30,uStack_2c,
                              *(undefined4 *)(iVar15 + 0x108),*(undefined4 *)(iVar15 + 0x10c),
                              *(undefined4 *)(iVar15 + 0x110),*(undefined4 *)(iVar15 + 0x114));
        uVar12 = *(uint *)(param_1 + 0x1dc);
        if (uVar12 != 0) {
          uVar18 = FUN_0ca9dcb8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),1000,0);
          iVar7 = (int)((ulonglong)uVar18 >> 0x20);
          uVar11 = (uint)uVar18;
          iVar9 = (int)uVar12 >> 0x1f;
          if ((int)((iVar9 - iVar7) - (uint)(uVar12 < uVar11)) < 0 !=
              (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar12 < uVar11)))) {
            if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_1,0x2cbede7c,uVar11,iVar7);
              goto LAB_0c2c1c68;
            }
            goto LAB_0c2c1bd6;
          }
        }
        if (*(int *)(*(int *)(iVar15 + 0x1c4) + 0x38) == 0) {
          FUN_0c2b3c24(param_1,iVar15);
          bVar4 = FUN_0c29756c(param_1,iVar15,&uStack_38);
          if ((uStack_38 & 0xff) != 0) {
            FUN_0c2b3bfc(param_1);
            goto LAB_0c2c1c68;
          }
          bVar4 = bVar4 ^ 1;
          FUN_0c2b3bfc(param_1);
        }
        else {
          FUN_0c2b3c24(param_1,iVar15);
          bVar4 = (**(code **)(*(int *)(iVar15 + 0x1c4) + 0x38))(param_1,iVar15,1);
          bVar4 = bVar4 & 1;
          FUN_0c2b3bfc(param_1);
        }
        if (bVar4 == 0) goto LAB_0c2c1592;
LAB_0c2c1c68:
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbedebc,*(undefined4 *)(iVar15 + 0x38),
                       *(undefined4 *)(iVar15 + 0x3c));
        }
      }
      else if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c29ce60(param_1,0x2cbede44,uVar12,iVar9);
        goto LAB_0c2c1c68;
      }
LAB_0c2c1bd6:
      FUN_0c2977bc(param_1,iVar15,0);
      FUN_0c2c1404(param_1,iVar15,1);
    }
    else {
LAB_0c2c1592:
      if ((*(char *)(param_1 + 0x478) == '\0') ||
         (*(char *)(iVar15 + 0x310) == *(char *)(param_1 + 0x478))) {
        iVar9 = iStack_54;
        if ((*piVar6 == 2) && (*(int *)(iVar15 + 500) != 0)) {
joined_r0x0c2c212e:
          iStack_54 = iVar9;
        }
        else if (*(char *)(iVar15 + 0xb0) != '\0') {
          iVar7 = FUN_0c297060(iVar15,0);
          if (iVar7 == 0) {
            if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_1,0x2cbedfd0,*(undefined4 *)(iVar15 + 0x38),
                           *(undefined4 *)(iVar15 + 0x3c));
            }
            bVar3 = 1;
          }
          else if (*(int *)(param_2 + 0x2ec) == 0) {
            if (*(int *)(iVar15 + 0x2ec) == 0) goto LAB_0c2c15e4;
          }
          else if (((*(int *)(iVar15 + 0x2ec) != 0) && (iVar7 = func_0x0c597140(), iVar7 == 0)) &&
                  (-1 < (int)((uint)(*(byte *)(param_2 + 0x1c3) ^ *(byte *)(iVar15 + 0x1c3)) << 0x1c
                             ))) {
LAB_0c2c15e4:
            if (((((-1 < (int)((*(uint *)(*(int *)(iVar15 + 0x1c4) + 0x4c) ^
                               *(uint *)(*(int *)(param_2 + 0x1c4) + 0x4c)) << 0x1f)) ||
                  ((*(int *)(*(int *)(iVar15 + 0x1c4) + 0x48) ==
                    *(int *)(*(int *)(param_2 + 0x1c4) + 0x44) &&
                   ((int)((uint)*(byte *)(iVar15 + 0x1c3) << 0x1b) < 0)))) &&
                 (((*(byte *)(iVar15 + 0x1c0) ^ *(byte *)(param_2 + 0x1c0)) & 3) == 0)) &&
                ((-1 < (int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1e) ||
                 (((*(char *)(iVar15 + 0x84) == *(char *)(param_2 + 0x84) &&
                   (*(int *)(iVar15 + 0x80) == *(int *)(param_2 + 0x80))) &&
                  ((iVar7 = FUN_0c2be414(*(undefined4 *)(param_2 + 0x78),
                                         *(undefined4 *)(iVar15 + 0x78)), iVar7 != 0 &&
                   ((iVar7 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0x88),
                                          *(undefined4 *)(iVar15 + 0x88)), iVar7 == 0 &&
                    (iVar7 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0x8c),
                                          *(undefined4 *)(iVar15 + 0x8c)), iVar7 == 0)))))))))) &&
               (((*(byte *)(iVar15 + 0x1c1) ^ *(byte *)(param_2 + 0x1c1)) & 6) == 0)) {
              if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1f) < 0) {
                if ((((*(char *)(iVar15 + 0xa4) != *(char *)(param_2 + 0xa4)) ||
                     (*(int *)(iVar15 + 0xa0) != *(int *)(param_2 + 0xa0))) ||
                    (iVar7 = FUN_0c2be414(*(undefined4 *)(param_2 + 0x98),
                                          *(undefined4 *)(iVar15 + 0x98)), iVar7 == 0)) ||
                   ((int)((uint)(*(byte *)(iVar15 + 0x1c0) ^ *(byte *)(param_2 + 0x1c0)) << 0x1c) <
                    0)) goto joined_r0x0c2c1e84;
                if (*(byte *)(param_2 + 0xa4) - 2 < 2) {
                  if ((uint)*(byte *)(iVar15 + 0xa4) != (uint)*(byte *)(param_2 + 0xa4))
                  goto joined_r0x0c2c1e84;
                  if (*(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x1f < 0) {
                    iVar7 = FUN_0c2c9424(param_2 + 0x184,iVar15 + 0x184);
                    if (iVar7 == 0) goto joined_r0x0c2c212e;
                  }
                  else {
                    iVar7 = FUN_0c2c9424(param_2 + 0x148,iVar15 + 0x148);
                    if (iVar7 == 0) goto joined_r0x0c2c1e84;
                  }
                }
              }
              if (*(int *)(iVar15 + 500) == 0) {
                sVar2 = *(short *)(param_2 + 0x308);
                if (*(int *)(param_2 + 0x2f0) == 0) {
                  if (sVar2 != 0) {
                    if (*(short *)(iVar15 + 0x308) != sVar2) goto joined_r0x0c2c1e84;
                    if (*(short *)(iVar15 + 0x2f4) != *(short *)(param_2 + 0x2f4))
                    goto joined_r0x0c2c212e;
                  }
                }
                else if (((*(short *)(iVar15 + 0x308) != sVar2) ||
                         (*(short *)(param_2 + 0x2f4) != *(short *)(iVar15 + 0x2f4))) ||
                        ((*(int *)(iVar15 + 0x2f0) == 0 || (iVar9 = func_0x0c597140(), iVar9 != 0)))
                        ) goto joined_r0x0c2c1e84;
                if ((((*(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x18 < 0) ||
                     (((iVar9 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xe0),
                                             *(undefined4 *)(iVar15 + 0xe0)), iVar9 == 0 &&
                       (iVar9 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xe4),
                                             *(undefined4 *)(iVar15 + 0xe4)), iVar9 == 0)) &&
                      ((iVar9 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xec),
                                             *(undefined4 *)(iVar15 + 0xec)), iVar9 == 0 &&
                       (iVar9 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xf0),
                                             *(undefined4 *)(iVar15 + 0xf0)), iVar9 == 0)))))) &&
                    (*(char *)(param_2 + 0x313) == *(char *)(iVar15 + 0x313))) &&
                   (((puVar14 = *(undefined4 **)(param_2 + 0x1c4), (puVar14[0x11] & 3) == 0 ||
                     (*(byte *)(iVar15 + 0x311) < 0x14)) ||
                    ((2 < *(byte *)(param_1 + 0xcdc) &&
                     ((*(byte *)(iVar15 + 0x311) < 0x1e || (0x1d < *(byte *)(param_1 + 0xcdc))))))))
                   ) {
                  if ((puVar14[0x12] & 0xc) != 0) {
                    iVar9 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0x290),
                                         *(undefined4 *)(iVar15 + 0x290));
                    if (((iVar9 != 0) ||
                        (iVar9 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0x294),
                                              *(undefined4 *)(iVar15 + 0x294)), iVar9 != 0)) ||
                       (*(short *)(param_2 + 0x2e0) != *(short *)(iVar15 + 0x2e0)))
                    goto joined_r0x0c2c1e84;
                    puVar14 = *(undefined4 **)(param_2 + 0x1c4);
                  }
                  if (((int)(puVar14[0x13] << 0x1f) < 0) || ((*(byte *)(param_2 + 0x1c0) & 9) != 1))
                  {
                    iVar9 = FUN_0c2be414(*puVar14,**(undefined4 **)(iVar15 + 0x1c4));
                    if ((iVar9 != 0) ||
                       ((*(int *)(*(int *)(iVar15 + 0x1c4) + 0x48) ==
                         *(int *)(*(int *)(param_2 + 0x1c4) + 0x44) &&
                        ((int)((uint)*(byte *)(iVar15 + 0x1c3) << 0x1b) < 0)))) {
                      uVar12 = (uint)*(byte *)(param_2 + 0x1c1);
                      if ((int)(uVar12 << 0x1e) < 0) {
                        iVar9 = FUN_0c2be414(*(undefined4 *)(param_2 + 0x68),
                                             *(undefined4 *)(iVar15 + 0x68));
                        if (iVar9 == 0) goto joined_r0x0c2c1e84;
                        uVar12 = (uint)*(byte *)(param_2 + 0x1c1);
                      }
                      if ((((-1 < (int)(uVar12 << 0x1d)) ||
                           (*(int *)(param_2 + 0x304) == *(int *)(iVar15 + 0x304))) &&
                          (iVar9 = FUN_0c2be414(*(undefined4 *)(param_2 + 0x50),
                                                *(undefined4 *)(iVar15 + 0x50)), iVar9 != 0)) &&
                         ((*(int *)(param_2 + 0x300) == *(int *)(iVar15 + 0x300) &&
                          ((-1 < *(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x1f ||
                           (iVar9 = FUN_0c2c9424(param_2 + 0x148,iVar15 + 0x148), iVar9 != 0))))))
                      goto LAB_0c2c1b26;
                    }
                  }
                  else {
LAB_0c2c1b26:
                    iVar9 = iVar15;
                    if (uStack_5c == 0) {
                      if (*(char *)(iVar15 + 0x200) == '\0') {
LAB_0c2c1b38:
                        if (uStack_64 == 0) {
                          if (*(char *)(iVar15 + 0x201) == '\0') {
                            iStack_54 = iVar15;
                            if (uStack_5c != 0) {
                              cVar1 = *(char *)(iVar15 + 0x200);
                              goto joined_r0x0c2c21fa;
                            }
                            goto LAB_0c2c1630;
                          }
                        }
                        else if ((((*(int *)(iVar15 + 0xa8) != 0) && (*(int *)(iVar15 + 0xac) != 0))
                                 && (iVar7 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xa8)),
                                    iVar7 == 0)) &&
                                (iVar7 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xac),
                                                      *(undefined4 *)(iVar15 + 0xac)), iVar7 == 0))
                        {
                          if ((uStack_5c == 0) || (*(char *)(iVar15 + 0x200) == '\0')) {
                            cVar1 = *(char *)(iVar15 + 0x201);
joined_r0x0c2c21fa:
                            if (cVar1 == '\0') goto joined_r0x0c2c212e;
                          }
LAB_0c2c190a:
                          *param_4 = 1;
                          iStack_54 = iVar15;
LAB_0c2c1912:
                          FUN_0c2b3c24(param_1,iStack_54);
                          if (*(int *)(param_1 + 0x80) != 0) {
                            FUN_0c2bcf34(param_1,5);
                          }
                          *param_3 = iStack_54;
                          return 1;
                        }
                      }
                    }
                    else {
                      iVar7 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xe0),
                                           *(undefined4 *)(iVar15 + 0xe0));
                      if ((iVar7 == 0) &&
                         (iVar7 = FUN_0c2be55c(*(undefined4 *)(param_2 + 0xe4),
                                               *(undefined4 *)(iVar15 + 0xe4)), iVar7 == 0))
                      goto LAB_0c2c1b38;
                      if (*(char *)(iVar15 + 0x200) == '\0') goto joined_r0x0c2c212e;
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
joined_r0x0c2c1e84:
  if (piVar16 == (int *)0x0) goto LAB_0c2c1630;
  goto LAB_0c2c1574;
LAB_0c2c1630:
  if (iStack_54 == 0) {
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c2bcf34(param_1,5);
    }
    if (bVar3 == 0) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x660) << 0x1d)) {
      return 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbee074);
    }
    *param_5 = 1;
    return 0;
  }
  goto LAB_0c2c1912;
}


