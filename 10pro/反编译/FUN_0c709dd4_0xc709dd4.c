// FUN_0c709dd4 @ 0xc709dd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c709dd4(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                   undefined4 param_6,uint param_7,undefined1 param_8,undefined1 param_9,
                   uint param_10,undefined4 param_11,undefined4 param_12,uint *param_13,
                   uint param_14)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *extraout_r1;
  byte *pbVar12;
  uint *puVar13;
  uint *puVar14;
  byte bVar15;
  uint uVar16;
  byte *pbVar17;
  uint *unaff_r4;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *unaff_r5;
  uint *puVar21;
  undefined1 *unaff_r6;
  undefined1 *puVar22;
  byte *pbVar23;
  undefined1 *unaff_r7;
  uint *puVar24;
  int unaff_r8;
  uint uVar25;
  uint *unaff_r9;
  uint *unaff_r10;
  byte *unaff_r11;
  uint in_r12;
  undefined *puVar26;
  undefined *puVar27;
  char in_NG;
  bool bVar28;
  bool bVar29;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr15;
  ulonglong uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  uint in_stack_00000060;
  int in_stack_00000064;
  uint in_stack_00000068;
  uint in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  uint in_stack_0000007c;
  undefined4 *in_stack_00000080;
  byte in_stack_00000390;
  
  if (in_NG != '\0') goto LAB_0c709cec;
  unaff_r6[param_1] = (char)unaff_r6;
  *(byte *)(unaff_r4 + 7) = (byte)unaff_r4;
  bVar15 = *(byte *)(param_4 + 0x1d);
  uVar16 = (uint)bVar15;
  coprocessor_function2(4,0xb,5,in_cr7,in_cr6,in_cr15);
  puVar22 = unaff_r6 + (int)unaff_r9;
  *(byte *)((int)unaff_r4 + 0x16) = (byte)unaff_r4;
  *(byte *)(uVar16 + 3) = bVar15;
  uVar2 = *(uint *)(uVar16 + 8);
  *unaff_r4 = param_2;
  unaff_r4[1] = (uint)unaff_r4;
  unaff_r4[2] = (uint)unaff_r5;
  unaff_r4[3] = (uint)puVar22;
  bVar1 = *(byte *)(param_2 + 0x16);
  if (param_3 < 0xc709f3c) {
    *unaff_r4 = param_3;
    unaff_r4[1] = uVar16;
    unaff_r4[2] = (uint)unaff_r4;
    unaff_r4[3] = (uint)puVar22;
    unaff_r4[4] = param_3 + 0xf38f60c4;
    *(ushort *)(uVar2 * 2) = (ushort)bVar1;
    puVar18 = (uint *)(uint)*(ushort *)(((uint)unaff_r4 & (uint)puVar22) + 0x3e);
    pbVar23 = (byte *)(uint)*(byte *)(uVar2 + 0xd);
    puVar24 = (uint *)((int)puVar18 + 7);
    if ((uint *)0xfffffff8 < puVar18) {
      func_0x0c4c8db0();
      status_init();
      puVar19 = puVar18;
      do {
        puVar3 = (uint *)FUN_0c74f4fc(unaff_r9,7,1);
        pbVar8 = (byte *)**(undefined4 **)pbVar23;
joined_r0x0c750742:
        do {
          do {
            unaff_r9 = puVar19;
            if (unaff_r9 == (uint *)0x0) {
              uVar16 = FUN_0c72abc8((byte *)((int)pbVar8 + 0x50));
              if (uVar16 < 10) {
                piVar9 = *(int **)pbVar23;
                *(short *)(unaff_r5 + 2) = sRam2013c114;
                sRam2013c114 = sRam2013c114 + 1;
                puVar18 = (uint *)FUN_0c72ac34(*piVar9 + 0x50);
                if (unaff_r5[-1] == 0) {
                  puVar18 = *(uint **)(**(int **)pbVar23 + 0x50);
                  while (puVar18 != (uint *)0x0) {
                    iVar4 = (**(code **)((uint)*(byte *)((int)puVar18 + 5) * 4 + 0x2cd9fed0))();
                    if (iVar4 == 0) {
                      return (uint *)0x0;
                    }
                    puVar18 = *(uint **)(**(int **)pbVar23 + 0x50);
                  }
                }
              }
              else {
LAB_0c7507d8:
                puVar18 = (uint *)FUN_0c74f4fc();
              }
              return puVar18;
            }
            puVar19 = *(uint **)((int)unaff_r9 + 0xfffffff8);
          } while ((unaff_r9 == *(uint **)((int)pbVar8 + 0x50)) ||
                  (*(byte *)((int)unaff_r9 + 4) != (byte)unaff_r5[1]));
          uVar2 = (uint)*(byte *)((int)unaff_r9 + 5);
          uVar16 = (uint)*(byte *)((int)unaff_r5 + 5);
          if (uVar2 == uVar16) {
            pbVar17 = (byte *)(uVar2 - 1);
            bVar29 = SBORROW4((int)pbVar17,8);
            puVar13 = (uint *)(uVar2 - 9);
            bVar28 = pbVar17 == (byte *)0x8;
            pbVar12 = &UNK_0c7507a0;
            puVar21 = unaff_r5;
            switch(pbVar17) {
            case (byte *)0x0:
              do {
                puVar21 = unaff_r5 + -0xc;
                if ((uint *)0x9 < puVar21) goto code_r0x0c8107f6;
                *puVar3 = (uint)(pbVar12 + 1);
code_r0x0c810816:
                puVar3 = *(uint **)pbVar23;
                pbVar12 = (byte *)*puVar3;
                pbVar8 = (byte *)puVar3[2];
                if (pbVar12 == pbVar8) {
code_r0x0c81088c:
                  pbVar17 = (byte *)-(int)pbVar17;
code_r0x0c81088e:
                  pbVar17 = pbVar17 + unaff_r8;
                  if ((int)(pbVar17 + 0x134) < 0 == SCARRY4((int)pbVar17,0x134)) {
                    if (-1 < (int)pbVar17) {
                      if ((int)pbVar17 < 0x135) goto code_r0x0c810a7a;
                      puVar3 = (uint *)FUN_0c124180(0x2cc873ec,0x30,0);
                      goto code_r0x0c810e46;
                    }
                    uVar30 = _fusion_center_update_image
                                       (*(undefined4 *)((int)puVar18 + 0x27),
                                        *(undefined4 *)((int)puVar18 + 0x2b),
                                        *(undefined4 *)((int)pbVar17 * -8 + 0x2cda1bf8),
                                        *(undefined4 *)((int)pbVar17 * -8 + 0x2cda1bfc));
                    puVar19 = (uint *)uVar30;
                  }
                  else if ((int)(pbVar17 + 0x268) < 0 == SCARRY4((int)pbVar17,0x268)) {
                    uVar31 = _fusion_center_update_image
                                       (*(undefined4 *)((int)puVar18 + 0x27),
                                        *(undefined4 *)((int)puVar18 + 0x2b),0x85ebc8a0,0x7fe1ccf3);
                    iVar4 = (-0x134 - (int)pbVar17) * 8;
                    uVar30 = _fusion_center_update_image
                                       ((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),
                                        *(undefined4 *)(iVar4 + 0x2cda1bf8),
                                        *(undefined4 *)(iVar4 + 0x2cda1bfc));
                    puVar19 = (uint *)uVar30;
                  }
                  else {
                    puVar19 = (uint *)0x0;
                    uVar30 = ZEXT48(puVar3);
                  }
code_r0x0c8108c6:
                  puVar21 = (uint *)(uVar30 >> 0x20);
                  puVar3 = (uint *)uVar30;
                  if (*(int *)((int)puVar18 + 0x23) != 0) {
                    puVar21 = puVar21 + -0x20000000;
                  }
                  iVar4 = *(int *)((int)puVar18 + 0x1b);
                  pbVar23 = *(byte **)(iVar4 + 0x24);
                  pbVar8 = *(byte **)(iVar4 + 0x28);
                  pbVar17 = pbVar23 + 0x10;
                  if (pbVar17 <= pbVar8) {
code_r0x0c8108e0:
                    *(byte **)(*(int *)((int)puVar18 + 0x1b) + 0x24) = pbVar17;
                    if (pbVar23 != (byte *)0x0) {
                      pbVar23[8] = 0;
                      pbVar23[9] = 0;
                      pbVar23[10] = 0;
                      pbVar23[0xb] = 0;
                      pbVar23[0xc] = 0;
                      pbVar23[0xd] = 0;
                      pbVar23[0xe] = 0;
                      pbVar23[0xf] = 0;
                      *(uint **)pbVar23 = puVar19;
                      *(uint **)(pbVar23 + 4) = puVar21;
                      pbVar23[0xe] = 0x16;
                      pbVar23[0xf] = 2;
                    }
                    return puVar3;
                  }
                  iVar5 = *(int *)(iVar4 + 0x20);
                  if (iVar5 == 0) {
                    if (*(int *)(iVar4 + 0x18) == 0) {
                      uVar6 = FUN_0c689664(1);
                      iVar4 = *(int *)((int)puVar18 + 0x1b);
                      *(undefined4 *)(iVar4 + 0x18) = uVar6;
                      *(undefined4 *)(iVar4 + 0x1c) = uVar6;
                      pbVar23 = *(byte **)(iVar4 + 0x24);
                      iVar5 = *(int *)(iVar4 + 0x20);
                    }
                    pbVar8 = *(byte **)(*(int *)((int)puVar18 + 0x1b) + 0x2c);
                  }
                  else {
                    pbVar8 = pbVar8 + (((uint)(pbVar8 + (1 - iVar5)) >> 1) - iVar5);
                  }
                  pbVar23 = pbVar23 + -iVar5;
                  pbVar12 = pbVar23 + 0x10;
                  if (pbVar23 + 0x10 < pbVar8) {
                    pbVar12 = pbVar8;
                  }
                  if (pbVar12 == (byte *)0x0) {
                    aod_alarm_cb();
                    puVar13 = *(uint **)((int)puVar18 + 0x1b);
                    puVar13[8] = 0;
                    puVar13[9] = (uint)pbVar23;
                    puVar13[10] = 0;
                  }
                  else {
                    puVar3 = (uint *)power_event_report_callback(iVar5,pbVar12);
                    pbVar23 = pbVar23 + (int)puVar3;
                    puVar13 = *(uint **)((int)puVar18 + 0x1b);
                    pbVar17 = pbVar23 + 0x10;
                    puVar13[9] = (uint)pbVar23;
                    puVar13[10] = (uint)((int)puVar3 + (int)pbVar12);
                    puVar13[8] = (uint)puVar3;
                    if (pbVar17 <= (byte *)((int)puVar3 + (int)pbVar12)) goto code_r0x0c8108e0;
                  }
code_r0x0c810be8:
                  FUN_0c124180(0x2cc8eb74,0x81,0);
                  do {
                    FUN_0c124180(0x2cc87374,0x4df,0);
code_r0x0c810bfe:
                    puVar14 = (uint *)0x0;
                    uVar31 = FUN_0c124180(0x2cc87374,0x52b);
                    do {
                      if ((int)uVar31 == 0x39) break;
                      do {
                        puVar3 = (uint *)uVar31;
                        *(undefined4 *)((ulonglong)uVar31 >> 0x20) = (byte *)((int)puVar19 + 1);
                        uVar16 = *puVar19;
                        unaff_r5 = *(uint **)pbVar23;
                        puVar19 = (uint *)*unaff_r5;
                        puVar21 = (uint *)((int)puVar21 * 10 + -0x30 + (uint)(byte)uVar16);
                        puVar13 = (uint *)unaff_r5[2];
                        unaff_r10 = (uint *)((int)unaff_r10 + 1);
                        if (puVar19 == puVar13) {
                          unaff_r9 = (uint *)0x0;
                          pbVar23 = (byte *)((int)puVar18 + 0x13);
                          pbVar23[0] = 0;
                          pbVar23[1] = 0;
                          pbVar23[2] = 0;
                          pbVar23[3] = 0;
                          pbVar23 = (byte *)((int)puVar18 + 0x17);
                          pbVar23[0] = 0;
                          pbVar23[1] = 0;
                          pbVar23[2] = 0;
                          pbVar23[3] = 0;
                          goto code_r0x0c81048c;
                        }
                        puVar3 = (uint *)(uint)(byte)*puVar19;
                        uVar31 = CONCAT44(unaff_r5,puVar3);
                        if ((uint *)0x9 < puVar3 + -0xc) {
                          pbVar8 = (byte *)((int)puVar18 + 0x27);
                          pbVar8[0] = 0;
                          pbVar8[1] = 0;
                          pbVar8[2] = 0;
                          pbVar8[3] = 0;
                          pbVar8[4] = 0;
                          pbVar8[5] = 0;
                          pbVar8[6] = 0;
                          pbVar8[7] = 0;
                          bVar28 = false;
                          unaff_r9 = (uint *)0x0;
                          pbVar8 = (byte *)((int)puVar18 + 0x13);
                          pbVar8[0] = 0;
                          pbVar8[1] = 0;
                          pbVar8[2] = 0;
                          pbVar8[3] = 0;
                          pbVar8 = (byte *)((int)puVar18 + 0x17);
                          pbVar8[0] = 0;
                          pbVar8[1] = 0;
                          pbVar8[2] = 0;
                          pbVar8[3] = 0;
                          goto code_r0x0c8106a2;
                        }
                      } while (puVar21 < puVar14);
                    } while (puVar21 == puVar14);
                    unaff_r5 = (uint *)((ulonglong)uVar31 >> 0x20);
                    puVar3 = (uint *)uVar31;
                    unaff_r9 = (uint *)0x0;
                    *(uint **)((int)puVar18 + 0x17) = puVar21;
                    if (puVar19 == puVar13) goto code_r0x0c810e46;
                    puVar26 = (undefined *)0xcccccccc;
                    puVar3 = (uint *)0xccccccc;
                    puVar27 = *(undefined **)((int)puVar18 + 0x17);
                    while (uVar30 = (ulonglong)CONCAT14((byte)*puVar19,puVar3),
                          (byte)*puVar19 - 0x30 < 10) {
                      puVar14 = puVar21;
                      puVar21 = unaff_r9;
                      if (puVar3 < unaff_r9 ||
                          (uint)((int)unaff_r9 - (int)puVar3) <
                          (uint)((undefined *)0xcccccccb < puVar27)) {
                        do {
                          unaff_r9 = puVar21;
                          puVar3 = (uint *)uVar30;
                          if (unaff_r9 == puVar3 && puVar27 == puVar26) {
                            if ((int)(uVar30 >> 0x20) != 0x39) break;
                            pbVar8 = (byte *)((int)puVar18 + 0x27);
                            pbVar8[0] = 0x9a;
                            pbVar8[1] = 0x99;
                            pbVar8[2] = 0x99;
                            pbVar8[3] = 0x99;
                            pbVar8[4] = 0x99;
                            pbVar8[5] = 0x99;
                            pbVar8[6] = 0xa9;
                            pbVar8[7] = 0x43;
                            *(undefined **)((int)puVar18 + 0x17) = puVar27;
                          }
                          else {
                            *(uint **)((int)puVar18 + 0x13) = puVar13;
                            *(undefined **)((int)puVar18 + 0x17) = puVar27;
                            uVar31 = FUN_0c67de40(puVar27,unaff_r9);
                            puVar3 = (uint *)uVar31;
                            *(undefined8 *)((int)puVar18 + 0x27) = uVar31;
                            puVar13 = *(uint **)((int)puVar18 + 0x13);
                          }
                          if (puVar13 == puVar19) goto code_r0x0c810a78;
                          *(uint **)((int)puVar18 + 0x13) = puVar14;
                          uVar6 = *(undefined4 *)((int)puVar18 + 0x27);
                          uVar31 = CONCAT44(*(undefined4 *)((int)puVar18 + 0x2b),puVar3);
                          puVar20 = puVar19;
                          puVar14 = unaff_r5;
                          while( true ) {
                            puVar21 = (uint *)((ulonglong)uVar31 >> 0x20);
                            puVar3 = (uint *)uVar31;
                            if (9 < (byte)*puVar20 - 0x30) {
                              bVar28 = true;
                              *(undefined4 *)((int)puVar18 + 0x27) = uVar6;
                              *(uint **)((int)puVar18 + 0x2b) = puVar21;
                              puVar21 = *(uint **)((int)puVar18 + 0x13);
                              pbVar8 = (byte *)((int)puVar18 + 0x13);
                              pbVar8[0] = 1;
                              pbVar8[1] = 0;
                              pbVar8[2] = 0;
                              pbVar8[3] = 0;
                              puVar19 = puVar20;
                              unaff_r5 = puVar14;
                              goto code_r0x0c8106a2;
                            }
                            puVar3 = (uint *)FUN_0c67e3b8(uVar6,puVar21,0x99999999,0x7fb99999);
                            if (puVar3 != (uint *)0x0) break;
                            uVar31 = _fusion_async_cb(uVar6,puVar21,0,0x40240000);
                            *puVar14 = (uint)((int)puVar20 + 1);
                            uVar32 = FUN_0c67ddd8((byte)*puVar20 - 0x30);
                            uVar31 = fusion_center_subscribe_all
                                               ((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),
                                                (int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
                            uVar6 = (undefined4)uVar31;
                            puVar14 = *(uint **)pbVar23;
                            puVar20 = (uint *)*puVar14;
                            puVar13 = (uint *)puVar14[2];
                            if (puVar20 == puVar13) {
                              *(undefined8 *)((int)puVar18 + 0x27) = uVar31;
                              unaff_r10 = unaff_r9;
                              goto code_r0x0c810a78;
                            }
                          }
                          puVar13 = (uint *)(uint)*(byte *)(*(int *)((int)puVar18 + 0x1f) + 0x18);
                          if (puVar13 == (uint *)0x0) goto code_r0x0c81087a;
                          puVar19 = (uint *)0x0;
                          puVar27 = &UNK_0c810aa9;
                          uVar30 = FUN_0c124180(0x2cc87374,0x4d3);
                          unaff_r5 = puVar20;
                          unaff_r10 = unaff_r9;
                        } while( true );
                      }
                      *unaff_r5 = (uint)((int)puVar19 + 1);
                      bVar28 = CARRY4((int)puVar27 * 4,(uint)puVar27);
                      uVar25 = (int)puVar27 * 5;
                      uVar16 = (uint)puVar27 >> 0x1e;
                      unaff_r5 = *(uint **)pbVar23;
                      uVar2 = (int)puVar27 * 10;
                      uVar10 = (byte)*puVar19 - 0x30;
                      puVar27 = (undefined *)(uVar10 + uVar2);
                      unaff_r9 = (uint *)((int)((int)unaff_r9 +
                                               ((int)unaff_r9 << 2 | uVar16) + (uint)bVar28) * 2 +
                                          (uint)CARRY4(uVar25,uVar25) + (uint)CARRY4(uVar10,uVar2));
                      puVar13 = (uint *)unaff_r5[2];
                      puVar19 = (uint *)*unaff_r5;
                      unaff_r10 = (uint *)((int)unaff_r10 + 1);
                      puVar21 = puVar14;
                      if (puVar19 == puVar13) {
                        *(undefined **)((int)puVar18 + 0x17) = puVar27;
                        *(undefined4 *)((int)puVar18 + 0x13) = *(undefined4 *)((int)puVar18 + 0x23);
                        goto code_r0x0c81048c;
                      }
                    }
                    uVar6 = *(undefined4 *)((int)puVar18 + 0x23);
                    bVar28 = false;
                    pbVar8 = (byte *)((int)puVar18 + 0x27);
                    pbVar8[0] = 0;
                    pbVar8[1] = 0;
                    pbVar8[2] = 0;
                    pbVar8[3] = 0;
                    pbVar8[4] = 0;
                    pbVar8[5] = 0;
                    pbVar8[6] = 0;
                    pbVar8[7] = 0;
                    *(undefined **)((int)puVar18 + 0x17) = puVar27;
                    *(undefined4 *)((int)puVar18 + 0x13) = uVar6;
code_r0x0c8106a2:
                    if (puVar19 == puVar13) goto code_r0x0c810e20;
                    bVar15 = (byte)*puVar19;
                    if (bVar15 != 0x2e) {
                      unaff_r8 = 0;
code_r0x0c810786:
                      if ((bVar15 != 0x65) && (bVar15 != 0x45)) {
                        if (!bVar28) goto code_r0x0c81048c;
                        goto code_r0x0c810ad4;
                      }
                      puVar19 = (uint *)((int)puVar19 + 1);
                      *unaff_r5 = (uint)puVar19;
                      if (!bVar28) {
                        if (*(int *)((int)puVar18 + 0x13) == 0) {
                          uVar31 = FUN_0c67ddb8(puVar21);
                          puVar3 = (uint *)uVar31;
                          *(undefined8 *)((int)puVar18 + 0x27) = uVar31;
                        }
                        else {
                          uVar31 = FUN_0c67de40(*(undefined4 *)((int)puVar18 + 0x17),unaff_r9);
                          puVar3 = (uint *)uVar31;
                          *(undefined8 *)((int)puVar18 + 0x27) = uVar31;
                        }
                      }
                      puVar13 = *(uint **)pbVar23;
                      pbVar17 = (byte *)*puVar13;
                      pbVar8 = (byte *)puVar13[2];
                      if (pbVar17 != (byte *)puVar13[2]) {
                        uVar16 = (uint)*pbVar17;
                        if (uVar16 == 0x2b) {
                          puVar3 = (uint *)0x0;
code_r0x0c8107be:
                          *puVar13 = (uint)(pbVar17 + 1);
                          puVar13 = *(uint **)pbVar23;
                          pbVar8 = (byte *)*puVar13;
                          if ((pbVar8 == (byte *)puVar13[2]) || (9 < *pbVar8 - 0x30))
                          goto code_r0x0c810938;
                          *puVar13 = (uint)(pbVar8 + 1);
                          pbVar17 = (byte *)(*pbVar8 - 0x30);
                          if (puVar3 != (uint *)0x0) {
                            puVar3 = *(uint **)pbVar23;
                            pbVar12 = (byte *)*puVar3;
                            if ((byte *)puVar3[2] == pbVar12) goto code_r0x0c81088c;
                            puVar19 = (uint *)0xccccccc;
                            goto code_r0x0c8107fa;
                          }
                        }
                        else {
                          if (uVar16 == 0x2d) {
                            puVar3 = (uint *)0x1;
                            goto code_r0x0c8107be;
                          }
                          pbVar8 = pbVar17;
                          if (9 < uVar16 - 0x30) goto code_r0x0c810938;
                          *puVar13 = (uint)(pbVar17 + 1);
                          pbVar17 = (byte *)(*pbVar17 - 0x30);
                        }
                        puVar19 = (uint *)(0x134 - unaff_r8);
                        goto code_r0x0c81084a;
                      }
code_r0x0c810938:
                      if (*(char *)(*(int *)((int)puVar18 + 0x1f) + 0x18) == '\0') {
                        iVar4 = *(int *)((int)puVar18 + 0x1f);
                        *(uint *)(iVar4 + 0x1c) = (int)pbVar8 - puVar13[1];
                        *(undefined1 *)(iVar4 + 0x18) = 0xf;
                        return puVar3;
                      }
                      goto code_r0x0c810bfe;
                    }
                    *unaff_r5 = (uint)((int)puVar19 + 1);
                    unaff_r5 = *(uint **)pbVar23;
                    puVar19 = (uint *)*unaff_r5;
                    puVar13 = (uint *)unaff_r5[2];
                    if (puVar19 != puVar13) {
                      uVar16 = (byte)*puVar19 - 0x30;
                      puVar3 = (uint *)(uVar16 & 0xff);
                      if (puVar3 < (uint *)0xa) {
                        if (!bVar28) {
                          *puVar24 = uVar16;
                          *(uint **)((int)puVar18 + 0xb) = puVar13;
                          if (*(int *)((int)puVar18 + 0x13) == 0) {
                            uVar31 = FUN_0c67ddb8(puVar21);
                            puVar3 = (uint *)uVar31;
                            uVar16 = *puVar24;
                            puVar13 = *(uint **)((int)puVar18 + 0xb);
                            *(undefined8 *)((int)puVar18 + 0x27) = uVar31;
                          }
                          else {
                            uVar31 = FUN_0c67de40(*(undefined4 *)((int)puVar18 + 0x17),unaff_r9);
                            puVar3 = (uint *)uVar31;
                            uVar16 = *puVar24;
                            puVar13 = *(uint **)((int)puVar18 + 0xb);
                            *(undefined8 *)((int)puVar18 + 0x27) = uVar31;
                          }
                        }
                        *(uint **)((int)puVar18 + 0xb) = puVar21;
                        unaff_r8 = 0;
                        while ((uVar16 & 0xff) < 10) {
                          bVar29 = SBORROW4((int)unaff_r10,0x10);
                          puVar13 = unaff_r10 + -4;
                          bVar28 = unaff_r10 == (uint *)0x10;
                          unaff_r11 = (byte *)((int)puVar19 + 1);
FUN_0c810732:
                          if (bVar28 || (int)puVar13 < 0 != bVar29) {
                            uVar31 = _fusion_async_cb(*(undefined4 *)((int)puVar18 + 0x27),
                                                      *(undefined4 *)((int)puVar18 + 0x2b),0,
                                                      0x40240000);
                            *unaff_r5 = (uint)unaff_r11;
                            uVar32 = FUN_0c67ddd8((byte)*puVar19 - 0x30);
                            uVar31 = fusion_center_subscribe_all
                                               ((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),
                                                (int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
                            *(undefined8 *)((int)puVar18 + 0x27) = uVar31;
                            unaff_r8 = unaff_r8 + -1;
                            puVar3 = (uint *)FUN_0c67e3cc((int)uVar31,
                                                          (int)((ulonglong)uVar31 >> 0x20),0,0);
                            if (puVar3 != (uint *)0x0) {
                              unaff_r10 = (uint *)((int)unaff_r10 + 1);
                            }
                          }
                          else {
                            *unaff_r5 = (uint)unaff_r11;
                          }
                          unaff_r5 = *(uint **)pbVar23;
                          puVar19 = (uint *)*unaff_r5;
FUN_0c810718:
                          puVar13 = (uint *)unaff_r5[2];
                          puVar21 = unaff_r5;
                          if (puVar19 == puVar13) goto code_r0x0c810ad4;
                          uVar16 = (byte)*puVar19 - 0x30;
                        }
                        puVar21 = *(uint **)((int)puVar18 + 0xb);
                        if (puVar19 != puVar13) {
                          bVar28 = true;
                          bVar15 = (byte)*puVar19;
                          goto code_r0x0c810786;
                        }
code_r0x0c810ad4:
                        pbVar17 = (byte *)0x0;
                        goto code_r0x0c81088e;
                      }
                    }
                    puVar13 = (uint *)(uint)*(byte *)(*(int *)((int)puVar18 + 0x1f) + 0x18);
                    if (puVar13 == (uint *)0x0) {
                      iVar4 = *(int *)((int)puVar18 + 0x1f);
                      *(uint *)(iVar4 + 0x1c) = (int)puVar19 - unaff_r5[1];
                      *(undefined1 *)(iVar4 + 0x18) = 0xe;
                      return puVar3;
                    }
                  } while( true );
                }
                unaff_r5 = (uint *)(uint)*pbVar12;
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
            break;
          }
          if (uVar16 < 0xc) {
            uVar25 = unaff_r10[uVar16];
            if ((unaff_r11[uVar16] == uVar2) &&
               ((*(int *)(uVar16 * 4 + 0x2cd9fea0) == 0 || (*(uint *)((int)unaff_r9 + 0xc) == 0))))
            {
              puVar3 = (uint *)FUN_0c74f4fc(unaff_r9,7,1);
            }
            if (uVar25 != 0) goto LAB_0c7507d8;
            pbVar8 = (byte *)**(undefined4 **)pbVar23;
            unaff_r8 = 0;
            goto joined_r0x0c750742;
          }
        } while (uVar2 != 0xff);
      } while( true );
    }
    unaff_r5 = *(uint **)(bVar1 + 4);
    uVar2 = (uint)*(ushort *)(pbVar23 + bVar1 + 8);
    unaff_r4 = (uint *)puVar18[0x1f];
  }
  unaff_r7 = &stack0x0000003c;
  software_hlt(0x38);
  unaff_r6 = &stack0x00000384;
  *(short *)(uVar16 * 2) = (short)unaff_r4;
  *(short *)(param_3 + 0x38) = (short)unaff_r4;
  uVar30 = (ulonglong)CONCAT14(in_stack_00000390,uVar2 << 1);
  if ((uVar2 & 0x80000000) == 0) goto LAB_0c709ebc;
  *(byte *)(in_stack_00000390 + 0x17) = bVar15;
  if ((int)(uVar2 << 1) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c709e5a:
  uVar2 = 0x74affeb6;
  bVar28 = (uVar16 & 1) == 0;
  uVar16 = 0xcf51f8e;
LAB_0c709e38:
  if (!bVar28) {
    uVar16 = uVar2;
  }
LAB_0c709aa4:
  param_1 = 0x7d62e067;
  in_r12 = 0x29261101;
  param_4 = uVar16;
LAB_0c709aaa:
  if (param_4 == 0x66ed84af) {
    uVar16 = 0xb8b5a3e2;
LAB_0c709ae8:
    unaff_r4 = (uint *)0x1;
    goto LAB_0c709aa4;
  }
  if (0x66ed84af < param_4) {
    uVar16 = 0xa7587724;
    if (param_4 == 0xa7587724) {
      param_12._2_1_ = unaff_r8 == 0 && unaff_r7 < (undefined1 *)0x40000000;
      uVar16 = 0x7d62e067;
      goto LAB_0c709aa4;
    }
    if (param_4 < 0xa7587725) {
      if (param_4 == 0x7f5b1bd7) {
        unaff_r5 = (uint *)0x0;
        *unaff_r6 = param_8;
        unaff_r6[1] = param_9;
        uVar16 = 0x93dd1de7;
        goto LAB_0c709aa4;
      }
      if (param_4 < 0x7f5b1bd8) {
        if (param_4 == 0x7b310282) goto LAB_0c709aa4;
        if (param_4 < 0x7b310283) {
          if (param_4 == 0x74affeb6) {
            uVar16 = 0xd34b0040;
            if (in_stack_00000064 != 0) {
              uVar16 = 0x1884c94b;
            }
            goto LAB_0c709aa4;
          }
          if (param_4 == 0x75a4444e) goto LAB_0c709b6e;
          if (param_4 == 0x689870db) {
LAB_0c709c3a:
            uVar16 = 0x480689a3;
            goto LAB_0c709aa4;
          }
        }
        else {
          if (param_4 == param_1) {
            uVar16 = (uint)param_12._2_1_;
            goto LAB_0c709e5a;
          }
          if (param_4 == 0x7d89c472) {
            uVar16 = 0x40345201;
            if (unaff_r10 == (uint *)0xc) {
              uVar16 = 0xc4dcd20f;
            }
            goto LAB_0c709aa4;
          }
        }
      }
      else {
        if (param_4 == 0x8fe44f1e) {
          uVar16 = 0x4b21f3e2;
          if (unaff_r6 != (undefined1 *)0x0) {
            uVar16 = 0xf5f7fbd9;
          }
          goto LAB_0c709aa4;
        }
        if (param_4 < 0x8fe44f1f) {
          if (param_4 == 0x871452dc) {
            bVar28 = in_stack_00000074 == 0 && in_stack_00000070 == 0;
            uVar2 = 0x8fe44f1e;
            uVar16 = 0x5436d48a;
            goto LAB_0c709cfe;
          }
          if (param_4 == 0x8a277b46) {
            uVar16 = 0xb8b5a3e2;
            goto LAB_0c709aa4;
          }
        }
        else {
          if (param_4 == 0x93dd1de7) {
            uVar16 = 0x168fcc95;
            if (unaff_r5 < (uint *)0x10) {
              uVar16 = 0x46d21ac6;
            }
            goto LAB_0c709aa4;
          }
          if (param_4 == 0xa679f086) {
            uVar16 = 0xb9c435f5;
            unaff_r4 = (uint *)0x3;
            goto LAB_0c709aa4;
          }
        }
      }
      goto LAB_0c709aaa;
    }
    if (param_4 == 0xc9212969) {
      uVar16 = 0x239ca28a;
      goto LAB_0c709aa4;
    }
    if (0xc9212969 < param_4) {
      if (param_4 == 0xd628f481) {
        param_12._3_1_ = unaff_r10 == (uint *)0xb;
        uVar16 = 0x3eea927b;
        goto LAB_0c709aa4;
      }
      if (param_4 < 0xd628f482) {
        if (param_4 == 0xd34b0040) {
          uVar16 = 0xb9c435f5;
          unaff_r4 = (uint *)0xf;
          goto LAB_0c709aa4;
        }
        if (param_4 == 0xd51875cb) {
          uVar16 = 0xb9c435f5;
          unaff_r4 = (uint *)0x11;
          goto LAB_0c709aa4;
        }
      }
      else {
        if (param_4 == 0xde23f408) {
          uVar16 = 0x3048e1e2;
          unaff_r4 = unaff_r9;
          goto LAB_0c709aa4;
        }
        if (param_4 == 0xf5f7fbd9) {
          uVar16 = 0xd51875cb;
          if (0x11 < in_stack_0000007c) {
            uVar16 = uRam0c709d80;
          }
          goto LAB_0c709aa4;
        }
      }
      goto LAB_0c709aaa;
    }
    if (param_4 == 0xb8b5a3e2) {
      uVar16 = 0x5312c4a;
      goto LAB_0c709ae8;
    }
    if (param_4 < 0xb8b5a3e3) {
      if (param_4 == 0xaeeb5b88) {
        uVar16 = 0x8a277b46;
        if (in_stack_00000060 < 0xb) {
          uVar16 = 0x75a4444e;
        }
        goto LAB_0c709aa4;
      }
      puVar18 = unaff_r9;
      if (param_4 == 0xaf0f6fe4) {
LAB_0c709b06:
        uVar16 = 0xde23f408;
        unaff_r4 = puVar18;
        goto LAB_0c709aa4;
      }
      if (param_4 == 0xaee1bab8) {
        uVar2 = 0x871452dc;
        bVar28 = (param_12._1_1_ & 1) == 0;
        uVar16 = 0xa679f086;
        goto LAB_0c709e38;
      }
      goto LAB_0c709aaa;
    }
    if (param_4 == 0xb9c435f5) goto LAB_0c709c3a;
    param_3 = 0xc4dcc5f5;
LAB_0c709cec:
    if (param_4 == param_3 + 0xc1a) goto code_r0x0c709cf6;
    goto LAB_0c709aaa;
  }
  if (param_4 == in_r12) {
    *in_stack_00000080 = 0x12;
    uVar16 = 0xb9c435f5;
    unaff_r4 = (uint *)0x0;
    goto LAB_0c709aa4;
  }
  if (param_4 < in_r12 || param_4 == in_r12) {
    uVar16 = _FUN_0c709d7c;
    if (param_4 == 0x1884c94b) goto LAB_0c709aa4;
    if (param_4 < 0x1884c94c) {
      if (param_4 == _FUN_0c709d7c) {
        uVar16 = in_stack_00000068;
        if (in_stack_00000068 < 6) {
          uVar16 = 0;
        }
        param_12._1_1_ = (byte)uVar16;
        if (5 < in_stack_00000068) {
          param_12._1_1_ = 1;
        }
        uVar16 = 0xaee1bab8;
        goto LAB_0c709aa4;
      }
      if (param_4 < _FUN_0c709d7c || param_4 == _FUN_0c709d7c) {
        if (param_4 == uRam0c709d80) {
          uVar16 = 0xd51875cb;
          if (in_stack_0000007c < 0x15) {
            uVar16 = 0x228789d4;
          }
          goto LAB_0c709aa4;
        }
        if (param_4 == 0xcf51f8e) {
          uVar16 = 0xb9c435f5;
          unaff_r4 = (uint *)0x8;
          goto LAB_0c709aa4;
        }
        if (param_4 == 0x5312c4a) {
LAB_0c709ae2:
          uVar16 = 0xb9c435f5;
          goto LAB_0c709aa4;
        }
      }
      else {
        if (param_4 == 0x168fcc95) {
          uVar16 = 0x29261101;
          if (0x12 < in_stack_0000007c) {
            uVar16 = 0x1830193e;
          }
          goto LAB_0c709aa4;
        }
        if (param_4 == 0x1830193e) {
          unaff_r6[0x12] = 0;
          uVar16 = 0x29261101;
          goto LAB_0c709aa4;
        }
      }
      goto LAB_0c709aaa;
    }
    if (param_4 == 0x22a74f2e) {
      func_0x0c4c8980(&stack0x00000028,0,0x10);
      unaff_r9 = (uint *)FUN_0c70ab10(param_7 | param_10);
      uVar16 = 0x7f5b1bd7;
      if (unaff_r9 != (uint *)0x0) {
        uVar16 = 0x2b3f50d7;
      }
      goto LAB_0c709aa4;
    }
    if (0x22a74f2e < param_4) {
      if (param_4 == 0x239ca28a) {
        unaff_r5 = (uint *)((int)unaff_r5 + 1);
        uVar16 = 0x93dd1de7;
        goto LAB_0c709aa4;
      }
      if (param_4 == 0x255b165d) {
LAB_0c709b6e:
        uVar16 = 0xd628f481;
        goto LAB_0c709aa4;
      }
      goto LAB_0c709aaa;
    }
    if (param_4 != 0x1e448af0) {
      if (param_4 != 0x228789d4) {
        if (param_4 == 0x1b957cd3) goto LAB_0c709aa4;
        goto LAB_0c709aaa;
      }
      uVar30 = FUN_0c67e7f8(in_stack_00000070,in_stack_00000074,in_stack_00000060,0);
      uVar16 = in_stack_0000006c;
LAB_0c709ebc:
      param_7 = FUN_0c7061dc(in_stack_00000064,in_stack_00000068,(int)(uVar30 + uVar16),
                             (int)(uVar30 + uVar16 >> 0x20));
      uVar16 = 0x59cac42a;
      if (param_7 < 0x800000) {
        uVar16 = 0x22a74f2e;
      }
      goto LAB_0c709aa4;
    }
    (unaff_r6 + (int)unaff_r5)[2] = (&stack0x00000028)[(int)unaff_r5];
  }
  else if (param_4 != 0x46d21ac6) {
    if (param_4 < 0x46d21ac7) {
      if (param_4 == 0x3c18ad17) {
        (unaff_r6 + (int)unaff_r5)[2] = (&stack0x00000028)[(int)unaff_r5];
        uVar16 = 0xc9212969;
        goto LAB_0c709aa4;
      }
      if (param_4 < 0x3c18ad18) {
        if (param_4 == 0x3048e1e2) goto LAB_0c709ae2;
        if (param_4 == 0x358d0ec6) {
          return param_13;
        }
        puVar18 = unaff_r4;
        if (param_4 == 0x2b3f50d7) goto LAB_0c709b06;
      }
      else {
        if (param_4 == 0x3eea927b) {
          uVar2 = 0xc4dcd20f;
          bVar28 = (param_12._3_1_ & 1) == 0;
          uVar16 = 0x7d89c472;
          goto LAB_0c709e38;
        }
        if (param_4 == 0x40345201) {
          uVar16 = 0xb9c435f5;
          unaff_r4 = (uint *)0x6;
          goto LAB_0c709aa4;
        }
      }
    }
    else {
      if (param_4 == 0x4f3d6b55) {
        uVar16 = 0xaeeb5b88;
        if (param_14 < 3) {
          uVar16 = 0x8a277b46;
        }
        goto LAB_0c709aa4;
      }
      if (param_4 < 0x4f3d6b56) {
        if (param_4 == 0x480689a3) {
          uVar16 = 0x358d0ec6;
          param_13 = unaff_r4;
          goto LAB_0c709aa4;
        }
        if (param_4 == 0x4b21f3e2) {
          uVar16 = 0xb9c435f5;
          unaff_r4 = (uint *)0x10;
          goto LAB_0c709aa4;
        }
      }
      else {
        if (param_4 == _FUN_0c709dd4) {
          uVar16 = 0xb9c435f5;
          unaff_r4 = (uint *)0x5;
          goto LAB_0c709aa4;
        }
        if (param_4 == _FUN_0c709dd4 + 0x593efa0) {
          uVar16 = 0xb9c435f5;
          unaff_r4 = (uint *)0x9;
          goto LAB_0c709aa4;
        }
      }
    }
    goto LAB_0c709aaa;
  }
  uVar16 = 0x3c18ad17;
  goto LAB_0c709aa4;
code_r0x0c810e20:
  if (!bVar28) {
code_r0x0c81048c:
    pbVar23 = *(byte **)(*(int *)((int)puVar18 + 0x1b) + 0x24);
    puVar13 = *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x28);
    puVar14 = (uint *)(pbVar23 + 0x10);
    if (*(int *)((int)puVar18 + 0x13) == 0) {
      if (*(int *)((int)puVar18 + 0x23) != 0) {
        if (puVar14 <= puVar13) goto code_r0x0c810656;
        goto code_r0x0c810c26;
      }
      if (puVar13 < puVar14) {
        iVar4 = *(int *)(*(int *)((int)puVar18 + 0x1b) + 0x20);
        if (iVar4 == 0) {
          if (*(int *)(*(int *)((int)puVar18 + 0x1b) + 0x18) == 0) {
            uVar6 = FUN_0c689664(1);
            iVar4 = *(int *)((int)puVar18 + 0x1b);
            *(undefined4 *)(iVar4 + 0x18) = uVar6;
            *(undefined4 *)(iVar4 + 0x1c) = uVar6;
            pbVar23 = *(byte **)(iVar4 + 0x24);
            iVar4 = *(int *)(iVar4 + 0x20);
          }
          puVar13 = *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x2c);
        }
        else {
          puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
        }
        pbVar23 = pbVar23 + -iVar4;
        puVar19 = (uint *)(pbVar23 + 0x10);
        if (pbVar23 + 0x10 < puVar13) {
          puVar19 = puVar13;
        }
        if (puVar19 == (uint *)0x0) goto code_r0x0c810d68;
        puVar3 = (uint *)power_event_report_callback(iVar4,puVar19);
        pbVar23 = pbVar23 + (int)puVar3;
        puVar13 = *(uint **)((int)puVar18 + 0x1b);
        puVar19 = (uint *)((int)puVar19 + (int)puVar3);
        puVar14 = (uint *)(pbVar23 + 0x10);
        puVar13[8] = (uint)puVar3;
        puVar13[9] = (uint)pbVar23;
        puVar13[10] = (uint)puVar19;
        if (puVar19 < puVar14) goto code_r0x0c810be8;
      }
      *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x24) = puVar14;
      if (pbVar23 == (byte *)0x0) {
        return puVar3;
      }
      if ((int)puVar21 < 0) {
        uVar7 = 0x1d6;
      }
      else {
        uVar7 = 0x1f6;
      }
      pbVar23[0xc] = 0;
      pbVar23[0xd] = 0;
      pbVar23[0xe] = 0;
      pbVar23[0xf] = 0;
      pbVar23[4] = 0;
      pbVar23[5] = 0;
      pbVar23[6] = 0;
      pbVar23[7] = 0;
      pbVar23[8] = 0;
      pbVar23[9] = 0;
      pbVar23[10] = 0;
      pbVar23[0xb] = 0;
      *(uint **)pbVar23 = puVar21;
      *(undefined2 *)(pbVar23 + 0xe) = uVar7;
      return puVar3;
    }
    if (*(int *)((int)puVar18 + 0x23) != 0) goto code_r0x0c8104a6;
    if (puVar13 < puVar14) {
      iVar4 = *(int *)(*(int *)((int)puVar18 + 0x1b) + 0x20);
      if (iVar4 == 0) {
        if (*(int *)(*(int *)((int)puVar18 + 0x1b) + 0x18) == 0) {
          uVar6 = FUN_0c689664(1);
          iVar4 = *(int *)((int)puVar18 + 0x1b);
          *(undefined4 *)(iVar4 + 0x18) = uVar6;
          *(undefined4 *)(iVar4 + 0x1c) = uVar6;
          pbVar23 = *(byte **)(iVar4 + 0x24);
          iVar4 = *(int *)(iVar4 + 0x20);
        }
        puVar13 = *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x2c);
      }
      else {
        puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
      }
      pbVar23 = pbVar23 + -iVar4;
      puVar19 = (uint *)(pbVar23 + 0x10);
      if (pbVar23 + 0x10 < puVar13) {
        puVar19 = puVar13;
      }
      if (puVar19 == (uint *)0x0) goto code_r0x0c810d68;
      puVar3 = (uint *)power_event_report_callback(iVar4,puVar19);
      pbVar23 = pbVar23 + (int)puVar3;
      puVar13 = *(uint **)((int)puVar18 + 0x1b);
      puVar19 = (uint *)((int)puVar19 + (int)puVar3);
      puVar14 = (uint *)(pbVar23 + 0x10);
      puVar13[9] = (uint)pbVar23;
      puVar13[10] = (uint)puVar19;
      puVar13[8] = (uint)puVar3;
      if (puVar19 < puVar14) goto code_r0x0c810be8;
    }
    *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x24) = puVar14;
    if (pbVar23 == (byte *)0x0) {
      return puVar3;
    }
    puVar18 = *(uint **)((int)puVar18 + 0x17);
    *(uint **)pbVar23 = puVar18;
    *(uint **)(pbVar23 + 4) = unaff_r9;
    pbVar23[8] = 0;
    pbVar23[9] = 0;
    pbVar23[10] = 0;
    pbVar23[0xb] = 0;
    pbVar23[0xc] = 0;
    pbVar23[0xd] = 0;
    pbVar23[0xe] = 0;
    pbVar23[0xf] = 0;
    if ((int)unaff_r9 < 0) {
      pbVar23[0xe] = 0x16;
      pbVar23[0xf] = 1;
      return puVar3;
    }
    goto joined_r0x0c8104d2;
  }
code_r0x0c810a78:
  pbVar17 = (byte *)0x0;
code_r0x0c810a7a:
  uVar30 = _fusion_async_cb(*(undefined4 *)((int)puVar18 + 0x27),
                            *(undefined4 *)((int)puVar18 + 0x2b),
                            *(undefined4 *)((int)pbVar17 * 8 + 0x2cda1bf8),
                            *(undefined4 *)((int)pbVar17 * 8 + 0x2cda1bfc));
  puVar19 = (uint *)uVar30;
  goto code_r0x0c8108c6;
  while( true ) {
    *puVar3 = (uint)(pbVar12 + 1);
FUN_0c810806:
    pbVar17 = (byte *)((*pbVar12 - 0x30) + (int)pbVar17 * 10);
    if ((int)puVar19 <= (int)pbVar17) goto code_r0x0c810816;
    puVar3 = *(uint **)pbVar23;
    pbVar12 = (byte *)*puVar3;
    pbVar8 = (byte *)puVar3[2];
code_r0x0c8107f6:
    if (pbVar12 == pbVar8) break;
code_r0x0c8107fa:
    if (9 < *pbVar12 - 0x30) break;
  }
  goto code_r0x0c81088c;
  while( true ) {
    puVar3 = (uint *)((int)puVar13 + 1);
    *puVar11 = puVar3;
    pbVar12 = (byte *)(uint)(byte)*puVar13;
FUN_0c810862:
    pbVar17 = pbVar12 + (int)pbVar17 * 10 + -0x30;
    if ((int)puVar19 < (int)pbVar17) break;
code_r0x0c81084a:
    puVar11 = *(undefined4 **)pbVar23;
    puVar13 = (uint *)*puVar11;
    puVar3 = (uint *)puVar11[2];
    if ((puVar13 == puVar3) || (puVar3 = (uint *)((byte)*puVar13 - 0x30), (uint *)0x9 < puVar3))
    goto code_r0x0c81088e;
  }
  if (*(char *)(*(int *)((int)puVar18 + 0x1f) + 0x18) == '\0') {
code_r0x0c81087a:
    iVar4 = *(int *)((int)puVar18 + 0x1f);
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)((int)puVar18 + 0xf);
    *(undefined1 *)(iVar4 + 0x18) = 0xd;
    return puVar3;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  puVar13 = extraout_r1;
code_r0x0c810c26:
  iVar4 = *(int *)(*(int *)((int)puVar18 + 0x1b) + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(*(int *)((int)puVar18 + 0x1b) + 0x18) == 0) {
      uVar6 = FUN_0c689664(1);
      iVar4 = *(int *)((int)puVar18 + 0x1b);
      *(undefined4 *)(iVar4 + 0x18) = uVar6;
      *(undefined4 *)(iVar4 + 0x1c) = uVar6;
      pbVar23 = *(byte **)(iVar4 + 0x24);
      iVar4 = *(int *)(iVar4 + 0x20);
    }
    puVar13 = *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x2c);
  }
  else {
    puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
  }
  pbVar23 = pbVar23 + -iVar4;
  puVar19 = (uint *)(pbVar23 + 0x10);
  if (pbVar23 + 0x10 < puVar13) {
    puVar19 = puVar13;
  }
  if (puVar19 != (uint *)0x0) {
    puVar3 = (uint *)power_event_report_callback(iVar4,puVar19);
    pbVar23 = pbVar23 + (int)puVar3;
    puVar13 = *(uint **)((int)puVar18 + 0x1b);
    puVar19 = (uint *)((int)puVar19 + (int)puVar3);
    puVar14 = (uint *)(pbVar23 + 0x10);
    puVar13[8] = (uint)puVar3;
    puVar13[9] = (uint)pbVar23;
    puVar13[10] = (uint)puVar19;
    if (puVar14 <= puVar19) {
code_r0x0c810656:
      *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x24) = puVar14;
      if (pbVar23 == (byte *)0x0) {
        return puVar3;
      }
      if ((int)puVar21 < 1) {
        uVar7 = 0x1f6;
      }
      else {
        uVar7 = 0xb6;
      }
      puVar18 = (uint *)(-(int)puVar21 >> 0x1f);
      pbVar23[8] = 0;
      pbVar23[9] = 0;
      pbVar23[10] = 0;
      pbVar23[0xb] = 0;
      pbVar23[0xc] = 0;
      pbVar23[0xd] = 0;
      pbVar23[0xe] = 0;
      pbVar23[0xf] = 0;
      *(int *)pbVar23 = -(int)puVar21;
      *(uint **)(pbVar23 + 4) = puVar18;
      *(undefined2 *)(pbVar23 + 0xe) = uVar7;
      return puVar18;
    }
    goto code_r0x0c810be8;
  }
code_r0x0c810d68:
  aod_alarm_cb();
  puVar13 = *(uint **)((int)puVar18 + 0x1b);
  puVar13[8] = (uint)puVar19;
  puVar13[9] = (uint)pbVar23;
  puVar13[10] = (uint)puVar19;
  goto code_r0x0c810be8;
code_r0x0c709cf6:
  bVar28 = unaff_r7 == (undefined1 *)0x0 && unaff_r8 == 0;
  uVar2 = 0x7b310282;
  uVar16 = 0xcf51f8e;
LAB_0c709cfe:
  if (!bVar28) {
    uVar16 = uVar2;
  }
  goto LAB_0c709aa4;
code_r0x0c810e46:
  pbVar23 = *(byte **)(*(int *)((int)puVar18 + 0x1b) + 0x24);
  puVar13 = *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x28);
  puVar14 = (uint *)(pbVar23 + 0x10);
code_r0x0c8104a6:
  if (puVar13 < puVar14) {
    iVar4 = *(int *)(*(int *)((int)puVar18 + 0x1b) + 0x20);
    if (iVar4 == 0) {
      if (*(int *)(*(int *)((int)puVar18 + 0x1b) + 0x18) == 0) {
        uVar6 = FUN_0c689664(1);
        iVar4 = *(int *)((int)puVar18 + 0x1b);
        *(undefined4 *)(iVar4 + 0x18) = uVar6;
        *(undefined4 *)(iVar4 + 0x1c) = uVar6;
        pbVar23 = *(byte **)(iVar4 + 0x24);
        iVar4 = *(int *)(iVar4 + 0x20);
      }
      puVar13 = *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x2c);
    }
    else {
      puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
    }
    pbVar23 = pbVar23 + -iVar4;
    puVar19 = (uint *)(pbVar23 + 0x10);
    if (pbVar23 + 0x10 < puVar13) {
      puVar19 = puVar13;
    }
    if (puVar19 == (uint *)0x0) goto code_r0x0c810d68;
    puVar3 = (uint *)power_event_report_callback(iVar4,puVar19);
    pbVar23 = pbVar23 + (int)puVar3;
    puVar13 = *(uint **)((int)puVar18 + 0x1b);
    puVar19 = (uint *)((int)puVar19 + (int)puVar3);
    puVar14 = (uint *)(pbVar23 + 0x10);
    puVar13[9] = (uint)pbVar23;
    puVar13[10] = (uint)puVar19;
    puVar13[8] = (uint)puVar3;
    if (puVar19 < puVar14) goto code_r0x0c810be8;
  }
  *(uint **)(*(int *)((int)puVar18 + 0x1b) + 0x24) = puVar14;
  if (pbVar23 == (byte *)0x0) {
    return puVar3;
  }
  iVar4 = *(int *)((int)puVar18 + 0x17);
  pbVar23[8] = 0;
  pbVar23[9] = 0;
  pbVar23[10] = 0;
  pbVar23[0xb] = 0;
  pbVar23[0xc] = 0;
  pbVar23[0xd] = 0;
  pbVar23[0xe] = 0;
  pbVar23[0xf] = 0;
  puVar18 = (uint *)-iVar4;
  unaff_r9 = (uint *)(-(int)unaff_r9 - (uint)(iVar4 != 0));
  *(uint **)pbVar23 = puVar18;
  *(uint **)(pbVar23 + 4) = unaff_r9;
  puVar3 = puVar18;
  if ((int)unaff_r9 < 0) {
    bVar29 = SBORROW4((int)unaff_r9,-1) !=
             SBORROW4((int)((int)unaff_r9 + 1),(uint)(puVar18 < (uint *)0x80000000));
    pbVar8 = (byte *)((int)unaff_r9 + (uint)(puVar18 >= (uint *)0x80000000));
    bVar28 = (int)pbVar8 < 0;
    if (bVar28 != bVar29) {
      pbVar8 = (byte *)0x96;
    }
    uVar7 = SUB42(pbVar8,0);
    if (bVar28 == bVar29) {
      uVar7 = 0xb6;
    }
    *(undefined2 *)(pbVar23 + 0xe) = uVar7;
    return puVar18;
  }
joined_r0x0c8104d2:
  if (unaff_r9 != (uint *)0x0) {
    pbVar23[0xe] = 0x96;
    pbVar23[0xf] = 1;
    return puVar3;
  }
  if (puVar18 < (uint *)0x80000000) {
    pbVar23[0xe] = 0xf6;
    pbVar23[0xf] = 1;
    return puVar3;
  }
  pbVar23[0xe] = 0xd6;
  pbVar23[0xf] = 1;
  return puVar3;
}


