// FUN_0c7506dc @ 0xc7506dc  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7506dc(undefined4 *param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int *piVar8;
  byte *extraout_r1;
  byte *pbVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  byte *unaff_r4;
  byte *pbVar14;
  int unaff_r5;
  byte *pbVar15;
  int unaff_r6;
  int *piVar16;
  undefined4 unaff_r7;
  int unaff_r8;
  int *piVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  byte *pbStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  byte *pbStack_28;
  
  uVar24 = CONCAT44(unaff_r8,unaff_r7);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c74f4fc(param_3,0x100,0);
    return;
  }
  piVar16 = (int *)0x2013c118;
  pbVar6 = (byte *)*piRam2013c118;
  pbVar18 = *(byte **)(pbVar6 + 0x50);
  if (pbVar18 != (byte *)0x0) {
    pbVar20 = (byte *)0x2cd9fe70;
    pbVar21 = (byte *)0x2cd9fe64;
    pbVar19 = pbVar18;
    do {
      pbVar14 = *(byte **)(pbVar19 + -8);
      if ((pbVar19 != pbVar18) && (pbVar19[4] == param_3[4])) {
        uVar12 = (uint)pbVar19[5];
        uVar2 = (uint)param_3[5];
        if (uVar12 == uVar2) {
          pbVar13 = (byte *)(uVar12 - 1);
          bVar23 = SBORROW4((int)pbVar13,8);
          pbVar18 = (byte *)(uVar12 - 9);
          bVar22 = pbVar13 == (byte *)0x8;
          pbVar9 = &UNK_0c7507a0;
          pbVar15 = param_3;
          switch(pbVar13) {
          case (byte *)0x0:
            do {
              pbStack_34 = param_3 + -0x30;
              if ((byte *)0x9 < pbStack_34) goto code_r0x0c8107f6;
              *param_1 = pbVar9 + 1;
code_r0x0c810816:
              param_1 = (undefined4 *)*piVar16;
              pbVar9 = (byte *)*param_1;
              pbVar6 = (byte *)param_1[2];
              if (pbVar9 == pbVar6) {
code_r0x0c81088c:
                pbVar13 = (byte *)-(int)pbVar13;
code_r0x0c81088e:
                uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
                pbVar13 = pbVar13 + unaff_r8;
                if ((int)(pbVar13 + 0x134) < 0 == SCARRY4((int)pbVar13,0x134)) {
                  if (-1 < (int)pbVar13) {
                    if ((int)pbVar13 < 0x135) goto code_r0x0c810a7a;
                    FUN_0c124180(0x2cc873ec,0x30,0);
                    goto code_r0x0c810e46;
                  }
                  uVar24 = _fusion_center_update_image
                                     ((int)uVar24,uVar4,
                                      *(undefined4 *)((int)pbVar13 * -8 + 0x2cda1bf8),
                                      *(undefined4 *)((int)pbVar13 * -8 + 0x2cda1bfc));
                }
                else if ((int)(pbVar13 + 0x268) < 0 == SCARRY4((int)pbVar13,0x268)) {
                  uVar24 = _fusion_center_update_image((int)uVar24,uVar4,0x85ebc8a0,0x7fe1ccf3);
                  iVar3 = (-0x134 - (int)pbVar13) * 8;
                  uVar24 = _fusion_center_update_image
                                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                                      *(undefined4 *)(iVar3 + 0x2cda1bf8),
                                      *(undefined4 *)(iVar3 + 0x2cda1bfc));
                }
                else {
                  uVar24 = 0;
                }
code_r0x0c8108c6:
                pbStack_34 = (byte *)((ulonglong)uVar24 >> 0x20);
                pbVar14 = (byte *)uVar24;
                if (unaff_r6 != 0) {
                  pbStack_34 = pbStack_34 + -0x80000000;
                }
                piVar16 = *(int **)(unaff_r4 + 0x24);
                piVar8 = *(int **)(unaff_r4 + 0x28);
                piVar10 = piVar16 + 4;
                if (piVar10 <= piVar8) {
code_r0x0c8108e0:
                  *(int **)(unaff_r4 + 0x24) = piVar10;
                  if (piVar16 != (int *)0x0) {
                    piVar16[2] = 0;
                    piVar16[3] = 0;
                    *piVar16 = (int)pbVar14;
                    piVar16[1] = (int)pbStack_34;
                    *(undefined2 *)((int)piVar16 + 0xe) = 0x216;
                  }
                  return;
                }
                iVar3 = *(int *)(unaff_r4 + 0x20);
                if (iVar3 == 0) {
                  if (*(int *)(unaff_r4 + 0x18) == 0) {
                    uVar4 = FUN_0c689664(1);
                    *(undefined4 *)(unaff_r4 + 0x18) = uVar4;
                    *(undefined4 *)(unaff_r4 + 0x1c) = uVar4;
                    piVar16 = *(int **)(unaff_r4 + 0x24);
                    iVar3 = *(int *)(unaff_r4 + 0x20);
                  }
                  piVar8 = *(int **)(unaff_r4 + 0x2c);
                }
                else {
                  piVar8 = (int *)((int)piVar8 + (((uint)((int)piVar8 + (1 - iVar3)) >> 1) - iVar3))
                  ;
                }
                piVar16 = (int *)((int)piVar16 - iVar3);
                piVar17 = piVar16 + 4;
                if (piVar16 + 4 < piVar8) {
                  piVar17 = piVar8;
                }
                if (piVar17 == (int *)0x0) {
                  aod_alarm_cb();
                  unaff_r4[0x20] = 0;
                  unaff_r4[0x21] = 0;
                  unaff_r4[0x22] = 0;
                  unaff_r4[0x23] = 0;
                  *(int **)(unaff_r4 + 0x24) = piVar16;
                  unaff_r4[0x28] = 0;
                  unaff_r4[0x29] = 0;
                  unaff_r4[0x2a] = 0;
                  unaff_r4[0x2b] = 0;
                }
                else {
                  iVar3 = power_event_report_callback(iVar3,piVar17);
                  piVar16 = (int *)((int)piVar16 + iVar3);
                  piVar10 = piVar16 + 4;
                  *(int **)(unaff_r4 + 0x24) = piVar16;
                  *(int **)(unaff_r4 + 0x28) = (int *)(iVar3 + (int)piVar17);
                  *(int *)(unaff_r4 + 0x20) = iVar3;
                  if (piVar10 <= (int *)(iVar3 + (int)piVar17)) goto code_r0x0c8108e0;
                }
code_r0x0c810be8:
                pbVar6 = unaff_r4;
                FUN_0c124180(0x2cc8eb74,0x81,0);
                do {
                  FUN_0c124180(0x2cc87374,0x4df,0);
code_r0x0c810bfe:
                  pbVar18 = (byte *)0x0;
                  uVar24 = FUN_0c124180(0x2cc87374,0x52b);
                  do {
                    param_3 = (byte *)((ulonglong)uVar24 >> 0x20);
                    if ((int)uVar24 == 0x39) break;
                    do {
                      *(byte **)param_3 = pbVar14 + 1;
                      bVar11 = *pbVar14;
                      param_3 = (byte *)*piVar16;
                      pbVar14 = *(byte **)param_3;
                      pbStack_34 = (byte *)((int)pbStack_34 * 10 + -0x30 + (uint)bVar11);
                      pbVar6 = *(byte **)(param_3 + 8);
                      pbVar20 = pbVar20 + 1;
                      if (pbVar14 == pbVar6) {
                        pbVar19 = (byte *)0x0;
                        iStack_2c = 0;
                        pbStack_28 = (byte *)0x0;
                        goto code_r0x0c81048c;
                      }
                      uVar24 = CONCAT44(param_3,(uint)*pbVar14);
                      if (9 < *pbVar14 - 0x30) {
                        uVar24 = 0;
                        bVar22 = false;
                        pbVar19 = (byte *)0x0;
                        iStack_2c = 0;
                        pbStack_28 = (byte *)0x0;
                        goto code_r0x0c8106a2;
                      }
                    } while (pbStack_34 < pbVar18);
                  } while (pbStack_34 == pbVar18);
                  pbVar19 = (byte *)0x0;
                  pbStack_28 = pbStack_34;
                  if (pbVar14 == pbVar6) goto code_r0x0c810e46;
                  pbVar21 = (byte *)0xcccccccc;
                  pbVar18 = (byte *)0xccccccc;
                  while (uVar26 = (ulonglong)CONCAT14(*pbVar14,pbVar18), iStack_2c = unaff_r6,
                        *pbVar14 - 0x30 < 10) {
                    pbVar13 = pbVar19;
                    if (pbVar18 < pbVar19 ||
                        (uint)((int)pbVar19 - (int)pbVar18) <
                        (uint)((byte *)0xcccccccb < pbStack_28)) {
                      do {
                        pbVar19 = pbVar13;
                        pbVar18 = (byte *)uVar26;
                        if (pbVar19 == pbVar18 && pbStack_28 == pbVar21) {
                          if ((int)(uVar26 >> 0x20) != 0x39) break;
                          uVar24 = 0x43a999999999999a;
                        }
                        else {
                          uVar24 = FUN_0c67de40(pbStack_28,pbVar19);
                        }
                        pbVar18 = pbVar14;
                        pbVar15 = param_3;
                        pbVar9 = pbVar20;
                        if (pbVar6 == pbVar14) goto code_r0x0c810a78;
                        while( true ) {
                          pbVar13 = (byte *)((ulonglong)uVar24 >> 0x20);
                          if (9 < *pbVar18 - 0x30) {
                            bVar22 = true;
                            iStack_2c = 1;
                            pbVar14 = pbVar18;
                            param_3 = pbVar15;
                            goto code_r0x0c8106a2;
                          }
                          iVar3 = FUN_0c67e3b8((int)uVar24,pbVar13,0x99999999,0x7fb99999);
                          if (iVar3 != 0) break;
                          uVar24 = _fusion_async_cb((int)uVar24,pbVar13,0,0x40240000);
                          *(byte **)pbVar15 = pbVar18 + 1;
                          uVar25 = FUN_0c67ddd8(*pbVar18 - 0x30);
                          uVar24 = fusion_center_subscribe_all
                                             ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                                              (int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
                          pbVar15 = (byte *)*piVar16;
                          pbVar6 = *(byte **)(pbVar15 + 8);
                          pbVar18 = *(byte **)pbVar15;
                          pbVar9 = pbVar19;
                          if (*(byte **)pbVar15 == pbVar6) goto code_r0x0c810a78;
                        }
                        pbVar6 = (byte *)(uint)*(byte *)(unaff_r5 + 0x18);
                        if (pbVar6 == (byte *)0x0) goto code_r0x0c81087a;
                        pbVar14 = (byte *)0x0;
                        pbStack_28 = &UNK_0c810aa9;
                        uVar26 = FUN_0c124180(0x2cc87374,0x4d3);
                        param_3 = pbVar18;
                        pbStack_34 = pbVar15;
                        pbVar20 = pbVar19;
                      } while( true );
                    }
                    *(byte **)param_3 = pbVar14 + 1;
                    bVar22 = CARRY4((int)pbStack_28 * 4,(uint)pbStack_28);
                    uVar1 = (int)pbStack_28 * 5;
                    uVar2 = (uint)pbStack_28 >> 0x1e;
                    param_3 = (byte *)*piVar16;
                    uVar12 = (int)pbStack_28 * 10;
                    pbStack_28 = (byte *)((*pbVar14 - 0x30) + uVar12);
                    pbVar19 = (byte *)((int)(pbVar19 + ((int)pbVar19 << 2 | uVar2) + (uint)bVar22) *
                                       2 + (uint)CARRY4(uVar1,uVar1) +
                                      (uint)CARRY4(*pbVar14 - 0x30,uVar12));
                    pbVar6 = *(byte **)(param_3 + 8);
                    pbVar14 = *(byte **)param_3;
                    pbVar20 = pbVar20 + 1;
                    if (pbVar14 == pbVar6) goto code_r0x0c81048c;
                  }
                  uVar24 = 0;
                  bVar22 = false;
code_r0x0c8106a2:
                  if (pbVar14 == pbVar6) goto code_r0x0c810e20;
                  bVar11 = *pbVar14;
                  if (bVar11 != 0x2e) {
                    unaff_r8 = 0;
code_r0x0c810786:
                    if ((bVar11 != 0x65) && (bVar11 != 0x45)) {
                      pbVar18 = pbStack_34;
                      if (!bVar22) goto code_r0x0c81048c;
                      goto code_r0x0c810ad4;
                    }
                    pbVar14 = pbVar14 + 1;
                    *(byte **)param_3 = pbVar14;
                    if (!bVar22) {
                      if (iStack_2c == 0) {
                        uVar24 = FUN_0c67ddb8(pbStack_34);
                      }
                      else {
                        uVar24 = FUN_0c67de40(pbStack_28,pbVar19);
                      }
                    }
                    pbVar6 = (byte *)*piVar16;
                    pbVar21 = *(byte **)pbVar6;
                    pbVar18 = *(byte **)(pbVar6 + 8);
                    if (pbVar21 != *(byte **)(pbVar6 + 8)) {
                      uVar2 = (uint)*pbVar21;
                      if (uVar2 == 0x2b) {
                        bVar22 = false;
code_r0x0c8107be:
                        *(byte **)pbVar6 = pbVar21 + 1;
                        pbVar6 = (byte *)*piVar16;
                        pbVar18 = *(byte **)pbVar6;
                        if ((pbVar18 == *(byte **)(pbVar6 + 8)) || (9 < *pbVar18 - 0x30))
                        goto code_r0x0c810938;
                        *(byte **)pbVar6 = pbVar18 + 1;
                        pbVar13 = (byte *)(*pbVar18 - 0x30);
                        if (bVar22) {
                          param_1 = (undefined4 *)*piVar16;
                          pbVar9 = (byte *)*param_1;
                          if ((byte *)param_1[2] == pbVar9) goto code_r0x0c81088c;
                          pbVar14 = (byte *)0xccccccc;
                          goto code_r0x0c8107fa;
                        }
                      }
                      else {
                        if (uVar2 == 0x2d) {
                          bVar22 = true;
                          goto code_r0x0c8107be;
                        }
                        pbVar18 = pbVar21;
                        if (9 < uVar2 - 0x30) goto code_r0x0c810938;
                        *(byte **)pbVar6 = pbVar21 + 1;
                        pbVar13 = (byte *)(*pbVar21 - 0x30);
                      }
                      pbVar14 = (byte *)(0x134 - unaff_r8);
                      goto code_r0x0c81084a;
                    }
code_r0x0c810938:
                    if (*(char *)(unaff_r5 + 0x18) == '\0') {
                      *(int *)(unaff_r5 + 0x1c) = (int)pbVar18 - *(int *)(pbVar6 + 4);
                      *(undefined1 *)(unaff_r5 + 0x18) = 0xf;
                      return;
                    }
                    goto code_r0x0c810bfe;
                  }
                  *(byte **)param_3 = pbVar14 + 1;
                  param_3 = (byte *)*piVar16;
                  pbVar14 = *(byte **)param_3;
                  pbVar6 = *(byte **)(param_3 + 8);
                  if ((pbVar14 != pbVar6) && (bVar11 = *pbVar14, (byte)(bVar11 - 0x30) < 10)) {
                    if (!bVar22) {
                      if (iStack_2c == 0) {
                        uVar24 = FUN_0c67ddb8(pbStack_34);
                      }
                      else {
                        uVar24 = FUN_0c67de40(pbStack_28,pbVar19);
                      }
                    }
                    unaff_r8 = 0;
                    while ((byte)(bVar11 - 0x30) < 10) {
                      bVar23 = SBORROW4((int)pbVar20,0x10);
                      pbVar18 = pbVar20 + -0x10;
                      bVar22 = pbVar20 == (byte *)0x10;
                      pbVar21 = pbVar14 + 1;
FUN_0c810732:
                      if (bVar22 || (int)pbVar18 < 0 != bVar23) {
                        uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,
                                                  0x40240000);
                        *(byte **)param_3 = pbVar21;
                        uVar25 = FUN_0c67ddd8(*pbVar14 - 0x30);
                        uVar24 = fusion_center_subscribe_all
                                           ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24
                                            ,(int)((ulonglong)uVar24 >> 0x20));
                        unaff_r8 = unaff_r8 + -1;
                        iVar3 = FUN_0c67e3cc((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0);
                        if (iVar3 != 0) {
                          pbVar20 = pbVar20 + 1;
                        }
                      }
                      else {
                        *(byte **)param_3 = pbVar21;
                      }
                      param_3 = (byte *)*piVar16;
                      pbVar14 = *(byte **)param_3;
FUN_0c810718:
                      pbVar6 = *(byte **)(param_3 + 8);
                      pbVar18 = param_3;
                      if (pbVar14 == pbVar6) goto code_r0x0c810ad4;
                      bVar11 = *pbVar14;
                    }
                    pbVar18 = pbStack_34;
                    if (pbVar14 != pbVar6) {
                      bVar22 = true;
                      bVar11 = *pbVar14;
                      goto code_r0x0c810786;
                    }
code_r0x0c810ad4:
                    pbVar13 = (byte *)0x0;
                    pbStack_34 = pbVar18;
                    goto code_r0x0c81088e;
                  }
                  pbVar6 = (byte *)(uint)*(byte *)(unaff_r5 + 0x18);
                  if (pbVar6 == (byte *)0x0) {
                    *(int *)(unaff_r5 + 0x1c) = (int)pbVar14 - *(int *)(param_3 + 4);
                    *(undefined1 *)(unaff_r5 + 0x18) = 0xe;
                    return;
                  }
                } while( true );
              }
              param_3 = (byte *)(uint)*pbVar9;
            } while( true );
          case (byte *)0x1:
          case (byte *)0x2:
          case (byte *)0x4:
          case (byte *)0x6:
            goto FUN_0c810732;
          case (byte *)0x3:
            goto FUN_0c810862;
          case (byte *)0x5:
            goto FUN_0c810806;
          case (byte *)0x7:
          case (byte *)0x8:
            goto FUN_0c810718;
          }
          goto LAB_0c750732;
        }
        if (uVar2 < 0xc) {
          iVar3 = *(int *)(uVar2 * 4 + 0x2cd9fe70);
          if ((*(byte *)(uVar2 + 0x2cd9fe64) == uVar12) &&
             ((*(int *)(uVar2 * 4 + 0x2cd9fea0) == 0 || (*(int *)(pbVar19 + 0xc) == 0)))) {
            param_1 = (undefined4 *)FUN_0c74f4fc(pbVar19,7,1);
          }
          if (iVar3 != 0) goto LAB_0c7507d8;
          pbVar6 = (byte *)*piRam2013c118;
          unaff_r8 = 0;
        }
        else if (uVar12 == 0xff) {
LAB_0c750732:
          param_1 = (undefined4 *)FUN_0c74f4fc(pbVar19,7,1);
          pbVar6 = (byte *)*piRam2013c118;
        }
      }
      if (pbVar14 == (byte *)0x0) break;
      pbVar18 = *(byte **)(pbVar6 + 0x50);
      pbVar19 = pbVar14;
    } while( true );
  }
  uVar2 = FUN_0c72abc8(pbVar6 + 0x50);
  piVar16 = piRam2013c118;
  if (uVar2 < 10) {
    *(short *)(param_3 + 8) = sRam2013c114;
    sRam2013c114 = sRam2013c114 + 1;
    FUN_0c72ac34(*piVar16 + 0x50,param_3);
    if (*(int *)(param_3 + -4) == 0) {
      iVar3 = *(int *)(*piRam2013c118 + 0x50);
      while ((iVar3 != 0 &&
             (iVar3 = (**(code **)((uint)*(byte *)(iVar3 + 5) * 4 + 0x2cd9fed0))(), iVar3 != 0))) {
        iVar3 = *(int *)(*piRam2013c118 + 0x50);
      }
    }
  }
  else {
LAB_0c7507d8:
    FUN_0c74f4fc(param_3,7,0);
  }
  return;
code_r0x0c810e20:
  pbVar9 = pbVar20;
  if (!bVar22) {
code_r0x0c81048c:
    piVar16 = *(int **)(unaff_r4 + 0x24);
    pbVar6 = *(byte **)(unaff_r4 + 0x28);
    pbVar18 = (byte *)(piVar16 + 4);
    if (iStack_2c == 0) {
      if (unaff_r6 != 0) {
        if (pbVar18 <= pbVar6) goto code_r0x0c810656;
        goto code_r0x0c810c26;
      }
      if (pbVar6 < pbVar18) {
        iVar3 = *(int *)(unaff_r4 + 0x20);
        if (iVar3 == 0) {
          if (*(int *)(unaff_r4 + 0x18) == 0) {
            uVar4 = FUN_0c689664(1);
            *(undefined4 *)(unaff_r4 + 0x18) = uVar4;
            *(undefined4 *)(unaff_r4 + 0x1c) = uVar4;
            piVar16 = *(int **)(unaff_r4 + 0x24);
            iVar3 = *(int *)(unaff_r4 + 0x20);
          }
          pbVar6 = *(byte **)(unaff_r4 + 0x2c);
        }
        else {
          pbVar6 = pbVar6 + (((uint)(pbVar6 + (1 - iVar3)) >> 1) - iVar3);
        }
        piVar16 = (int *)((int)piVar16 - iVar3);
        pbVar14 = (byte *)(piVar16 + 4);
        if (piVar16 + 4 < pbVar6) {
          pbVar14 = pbVar6;
        }
        if (pbVar14 == (byte *)0x0) goto code_r0x0c810d68;
        iVar3 = power_event_report_callback(iVar3,pbVar14);
        piVar16 = (int *)((int)piVar16 + iVar3);
        pbVar14 = pbVar14 + iVar3;
        pbVar18 = (byte *)(piVar16 + 4);
        *(int *)(unaff_r4 + 0x20) = iVar3;
        *(int **)(unaff_r4 + 0x24) = piVar16;
        *(byte **)(unaff_r4 + 0x28) = pbVar14;
        if (pbVar14 < pbVar18) goto code_r0x0c810be8;
      }
      *(byte **)(unaff_r4 + 0x24) = pbVar18;
      if (piVar16 == (int *)0x0) {
        return;
      }
      if ((int)pbStack_34 < 0) {
        uVar5 = 0x1d6;
      }
      else {
        uVar5 = 0x1f6;
      }
      piVar16[3] = 0;
      piVar16[1] = 0;
      piVar16[2] = 0;
      *piVar16 = (int)pbStack_34;
      *(undefined2 *)((int)piVar16 + 0xe) = uVar5;
      return;
    }
    if (unaff_r6 != 0) goto code_r0x0c8104a6;
    if (pbVar6 < pbVar18) {
      iVar3 = *(int *)(unaff_r4 + 0x20);
      if (iVar3 == 0) {
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar4 = FUN_0c689664(1);
          *(undefined4 *)(unaff_r4 + 0x18) = uVar4;
          *(undefined4 *)(unaff_r4 + 0x1c) = uVar4;
          piVar16 = *(int **)(unaff_r4 + 0x24);
          iVar3 = *(int *)(unaff_r4 + 0x20);
        }
        pbVar6 = *(byte **)(unaff_r4 + 0x2c);
      }
      else {
        pbVar6 = pbVar6 + (((uint)(pbVar6 + (1 - iVar3)) >> 1) - iVar3);
      }
      piVar16 = (int *)((int)piVar16 - iVar3);
      pbVar14 = (byte *)(piVar16 + 4);
      if (piVar16 + 4 < pbVar6) {
        pbVar14 = pbVar6;
      }
      if (pbVar14 == (byte *)0x0) goto code_r0x0c810d68;
      iVar3 = power_event_report_callback(iVar3,pbVar14);
      piVar16 = (int *)((int)piVar16 + iVar3);
      pbVar14 = pbVar14 + iVar3;
      pbVar18 = (byte *)(piVar16 + 4);
      *(int **)(unaff_r4 + 0x24) = piVar16;
      *(byte **)(unaff_r4 + 0x28) = pbVar14;
      *(int *)(unaff_r4 + 0x20) = iVar3;
      if (pbVar14 < pbVar18) goto code_r0x0c810be8;
    }
    *(byte **)(unaff_r4 + 0x24) = pbVar18;
    if (piVar16 == (int *)0x0) {
      return;
    }
    *piVar16 = (int)pbStack_28;
    piVar16[1] = (int)pbVar19;
    piVar16[2] = 0;
    piVar16[3] = 0;
    if ((int)pbVar19 < 0) {
      *(undefined2 *)((int)piVar16 + 0xe) = 0x116;
      return;
    }
    goto joined_r0x0c8104d2;
  }
code_r0x0c810a78:
  pbVar13 = (byte *)0x0;
  pbVar20 = pbVar9;
code_r0x0c810a7a:
  uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                            *(undefined4 *)((int)pbVar13 * 8 + 0x2cda1bf8),
                            *(undefined4 *)((int)pbVar13 * 8 + 0x2cda1bfc));
  goto code_r0x0c8108c6;
  while( true ) {
    *param_1 = pbVar9 + 1;
    param_3 = pbStack_34;
FUN_0c810806:
    pbVar13 = (byte *)((*pbVar9 - 0x30) + (int)pbVar13 * 10);
    pbStack_34 = param_3;
    if ((int)pbVar14 <= (int)pbVar13) goto code_r0x0c810816;
    param_1 = (undefined4 *)*piVar16;
    pbVar9 = (byte *)*param_1;
    pbVar6 = (byte *)param_1[2];
code_r0x0c8107f6:
    if (pbVar9 == pbVar6) break;
code_r0x0c8107fa:
    if (9 < *pbVar9 - 0x30) break;
  }
  goto code_r0x0c81088c;
  while( true ) {
    *puVar7 = pbVar6 + 1;
    pbVar9 = (byte *)(uint)*pbVar6;
    pbVar15 = pbStack_34;
FUN_0c810862:
    pbStack_34 = pbVar15;
    pbVar13 = pbVar9 + (int)pbVar13 * 10 + -0x30;
    if ((int)pbVar14 < (int)pbVar13) break;
code_r0x0c81084a:
    puVar7 = (undefined4 *)*piVar16;
    pbVar6 = (byte *)*puVar7;
    if ((pbVar6 == (byte *)puVar7[2]) || (9 < *pbVar6 - 0x30)) goto code_r0x0c81088e;
  }
  if (*(char *)(unaff_r5 + 0x18) == '\0') {
code_r0x0c81087a:
    *(undefined4 *)(unaff_r5 + 0x1c) = uStack_30;
    *(undefined1 *)(unaff_r5 + 0x18) = 0xd;
    return;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  pbVar6 = extraout_r1;
code_r0x0c810c26:
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    if (*(int *)(unaff_r4 + 0x18) == 0) {
      uVar4 = FUN_0c689664(1);
      *(undefined4 *)(unaff_r4 + 0x18) = uVar4;
      *(undefined4 *)(unaff_r4 + 0x1c) = uVar4;
      piVar16 = *(int **)(unaff_r4 + 0x24);
      iVar3 = *(int *)(unaff_r4 + 0x20);
    }
    pbVar6 = *(byte **)(unaff_r4 + 0x2c);
  }
  else {
    pbVar6 = pbVar6 + (((uint)(pbVar6 + (1 - iVar3)) >> 1) - iVar3);
  }
  piVar16 = (int *)((int)piVar16 - iVar3);
  pbVar14 = (byte *)(piVar16 + 4);
  if (piVar16 + 4 < pbVar6) {
    pbVar14 = pbVar6;
  }
  if (pbVar14 != (byte *)0x0) {
    iVar3 = power_event_report_callback(iVar3,pbVar14);
    piVar16 = (int *)((int)piVar16 + iVar3);
    pbVar14 = pbVar14 + iVar3;
    pbVar18 = (byte *)(piVar16 + 4);
    *(int *)(unaff_r4 + 0x20) = iVar3;
    *(int **)(unaff_r4 + 0x24) = piVar16;
    *(byte **)(unaff_r4 + 0x28) = pbVar14;
    if (pbVar18 <= pbVar14) {
code_r0x0c810656:
      *(byte **)(unaff_r4 + 0x24) = pbVar18;
      if (piVar16 == (int *)0x0) {
        return;
      }
      if ((int)pbStack_34 < 1) {
        uVar5 = 0x1f6;
      }
      else {
        uVar5 = 0xb6;
      }
      piVar16[2] = 0;
      piVar16[3] = 0;
      *piVar16 = -(int)pbStack_34;
      piVar16[1] = -(int)pbStack_34 >> 0x1f;
      *(undefined2 *)((int)piVar16 + 0xe) = uVar5;
      return;
    }
    goto code_r0x0c810be8;
  }
code_r0x0c810d68:
  aod_alarm_cb();
  *(byte **)(unaff_r4 + 0x20) = pbVar14;
  *(int **)(unaff_r4 + 0x24) = piVar16;
  *(byte **)(unaff_r4 + 0x28) = pbVar14;
  goto code_r0x0c810be8;
code_r0x0c810e46:
  piVar16 = *(int **)(unaff_r4 + 0x24);
  pbVar6 = *(byte **)(unaff_r4 + 0x28);
  pbVar18 = (byte *)(piVar16 + 4);
code_r0x0c8104a6:
  if (pbVar6 < pbVar18) {
    iVar3 = *(int *)(unaff_r4 + 0x20);
    if (iVar3 == 0) {
      if (*(int *)(unaff_r4 + 0x18) == 0) {
        uVar4 = FUN_0c689664(1);
        *(undefined4 *)(unaff_r4 + 0x18) = uVar4;
        *(undefined4 *)(unaff_r4 + 0x1c) = uVar4;
        piVar16 = *(int **)(unaff_r4 + 0x24);
        iVar3 = *(int *)(unaff_r4 + 0x20);
      }
      pbVar6 = *(byte **)(unaff_r4 + 0x2c);
    }
    else {
      pbVar6 = pbVar6 + (((uint)(pbVar6 + (1 - iVar3)) >> 1) - iVar3);
    }
    piVar16 = (int *)((int)piVar16 - iVar3);
    pbVar14 = (byte *)(piVar16 + 4);
    if (piVar16 + 4 < pbVar6) {
      pbVar14 = pbVar6;
    }
    if (pbVar14 == (byte *)0x0) goto code_r0x0c810d68;
    iVar3 = power_event_report_callback(iVar3,pbVar14);
    piVar16 = (int *)((int)piVar16 + iVar3);
    pbVar14 = pbVar14 + iVar3;
    pbVar18 = (byte *)(piVar16 + 4);
    *(int **)(unaff_r4 + 0x24) = piVar16;
    *(byte **)(unaff_r4 + 0x28) = pbVar14;
    *(int *)(unaff_r4 + 0x20) = iVar3;
    if (pbVar14 < pbVar18) goto code_r0x0c810be8;
  }
  *(byte **)(unaff_r4 + 0x24) = pbVar18;
  if (piVar16 == (int *)0x0) {
    return;
  }
  piVar16[2] = 0;
  piVar16[3] = 0;
  bVar22 = pbStack_28 != (byte *)0x0;
  pbStack_28 = (byte *)-(int)pbStack_28;
  pbVar19 = (byte *)(-(int)pbVar19 - (uint)bVar22);
  *piVar16 = (int)pbStack_28;
  piVar16[1] = (int)pbVar19;
  if ((int)pbVar19 < 0) {
    bVar23 = SBORROW4((int)pbVar19,-1) !=
             SBORROW4((int)(pbVar19 + 1),(uint)(pbStack_28 < (byte *)0x80000000));
    pbVar19 = pbVar19 + (pbStack_28 >= (byte *)0x80000000);
    bVar22 = (int)pbVar19 < 0;
    if (bVar22 != bVar23) {
      pbVar19 = (byte *)0x96;
    }
    uVar5 = SUB42(pbVar19,0);
    if (bVar22 == bVar23) {
      uVar5 = 0xb6;
    }
    *(undefined2 *)((int)piVar16 + 0xe) = uVar5;
    return;
  }
joined_r0x0c8104d2:
  if (pbVar19 != (byte *)0x0) {
    *(undefined2 *)((int)piVar16 + 0xe) = 0x196;
    return;
  }
  if (pbStack_28 < (byte *)0x80000000) {
    *(undefined2 *)((int)piVar16 + 0xe) = 0x1f6;
    return;
  }
  *(undefined2 *)((int)piVar16 + 0xe) = 0x1d6;
  return;
}


