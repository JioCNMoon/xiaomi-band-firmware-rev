// FUN_0c4fe770 @ 0xc4fe770  (thumb)

uint * FUN_0c4fe770(uint *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  undefined1 uVar17;
  char *pcVar18;
  undefined4 *puVar19;
  int iVar21;
  int *piVar22;
  undefined1 *puVar23;
  uint *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined4 uVar27;
  uint uVar28;
  undefined2 uVar29;
  undefined4 *puVar30;
  int *piVar31;
  undefined4 uVar32;
  undefined4 *unaff_r9;
  undefined4 *puVar33;
  int *piVar34;
  undefined4 *puVar35;
  undefined4 uVar36;
  bool bVar37;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined4 auStack_1a0 [15];
  uint uStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined2 uStack_11b;
  undefined1 uStack_119;
  undefined4 uStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined2 uStack_10b;
  undefined1 uStack_109;
  undefined1 uStack_104;
  undefined4 uStack_100;
  undefined1 uStack_fc;
  undefined2 uStack_fb;
  undefined1 uStack_f9;
  undefined1 uStack_f8;
  undefined1 uStack_f4;
  undefined4 uStack_f0;
  undefined1 uStack_ec;
  undefined4 uStack_eb;
  undefined1 uStack_e7;
  undefined1 uStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined2 uStack_db;
  undefined1 uStack_d9;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined1 uStack_cb;
  undefined1 uStack_ca;
  undefined1 uStack_c4;
  int iStack_bc;
  uint uStack_b8;
  undefined4 *puStack_b4;
  undefined1 *puStack_b0;
  uint *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_90 [4];
  int iStack_8c;
  undefined1 auStack_88 [4];
  uint uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puVar20;
  
  FUN_0c9b6cc4(auStack_88);
  uVar2 = FUN_0c9b67e0(auStack_88,0x20120084);
  uStack_84 = uVar2;
  uStack_80 = FUN_0c9b67e0(auStack_88,0x2011fe08);
  uVar26 = 0;
  puVar33 = (undefined4 *)0x0;
  piVar34 = (int *)0x0;
  puVar30 = (undefined4 *)0x2cc26606;
  iVar10 = 0x2cc26606;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  piStack_68 = (int *)0x0;
  uStack_64 = 0;
  uStack_7c = 0;
  iVar3 = FUN_0c3bfd24(auStack_88,0x2cc265f4);
  if (iVar3 != 0x2cc26606) goto LAB_0c4fe9b6;
  piStack_60 = (int *)0x0;
  iStack_5c = 0;
  iStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_2 + 4);
    pbVar7 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar7 = param_2 + 1;
    uVar2 = (uint)(*param_2 >> 1);
  }
  uStack_98 = 0;
  unaff_r9 = (undefined4 *)FUN_0c3bbd70(auStack_88,pbVar7,pbVar7 + uVar2,&piStack_60);
  piVar34 = piStack_60;
  uVar2 = (uint)*param_2 << 0x1f;
  uVar26 = iStack_5c - (int)piStack_60;
  if ((int)uVar2 < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  iStack_8c = iStack_48;
  if (uVar26 == 0) {
    puVar30 = (undefined4 *)0x0;
    puVar33 = (undefined4 *)0x0;
LAB_0c4fe8da:
    if (piVar34 != (int *)0x0) {
      uVar26 = 0;
LAB_0c4fe880:
      iVar10 = iStack_8c;
      FUN_0c9c1eac(piVar34,iStack_58 - (int)piVar34);
      goto LAB_0c4fe88c;
    }
LAB_0c4fe8e4:
    *(undefined2 *)param_1 = 0;
    if (puVar33 == (undefined4 *)0x0) goto LAB_0c4fe8ae;
  }
  else {
    iVar10 = iStack_48;
    if ((int)uVar26 < 0) goto LAB_0c4fe9b6;
    puVar33 = (undefined4 *)FUN_0c9c1e5c(uVar26);
    puVar30 = (undefined4 *)((int)puVar33 + uVar26);
    for (puVar25 = puVar33; puVar25 != puVar30; puVar25 = puVar25 + 3) {
      if (puVar25 != (undefined4 *)0x0) {
        *puVar25 = 0;
        puVar25[1] = 0;
        *(undefined1 *)(puVar25 + 2) = 0;
      }
    }
    if (uVar26 == 0) goto LAB_0c4fe8da;
    puVar25 = puVar33;
    piVar14 = piVar34;
    do {
      piVar8 = piVar14 + 3;
      *puVar25 = param_2 + (*piVar14 - iStack_8c);
      puVar25[1] = param_2 + (piVar14[1] - iStack_8c);
      *(char *)(puVar25 + 2) = (char)piVar14[2];
      puVar25 = puVar25 + 3;
      piVar14 = piVar8;
    } while (piVar8 != (int *)((int)piVar34 + uVar26));
    iVar10 = iStack_8c;
    if (piVar34 != (int *)0x0) goto LAB_0c4fe880;
LAB_0c4fe88c:
    if ((unaff_r9 == (undefined4 *)0x0) || ((int)uVar26 < 0xd)) goto LAB_0c4fe8e4;
    uVar2 = (uint)*(byte *)(puVar33 + 5);
    if (uVar2 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      puVar25 = (undefined4 *)puVar33[3];
      unaff_r9 = (undefined4 *)puVar33[4];
      uVar26 = (int)unaff_r9 - (int)puVar25;
      if (0xffffffef < uVar26) {
LAB_0c4fe9b6:
        uVar36 = 0xc4fe9bb;
        iVar3 = FUN_0ca47fd4();
        coprocessor_moveto(0,0,0,iVar10,in_cr8,in_cr1);
        uStack_9c = uVar36;
        piStack_a0 = piVar34;
        puStack_a4 = puVar33;
        puStack_a8 = unaff_r9;
        puStack_ac = param_1;
        puStack_b0 = auStack_90;
        puStack_b4 = puVar30;
        uStack_b8 = uVar26;
        iStack_bc = iVar3 << 2;
        puVar33 = auStack_1a0;
        uStack_158 = 0x12;
        puRam00000072 = puVar30;
        if (((uRam20103f0c & 1) == 0) && (iVar3 = FUN_0c9ca63c(0x20103f0c), iVar3 != 0)) {
          auStack_114[0] = 2;
          uStack_e4 = 3;
          uStack_11b = uRam2cbe42d4;
          uStack_120 = CONCAT31((int3)uRam2cbe42d0,0xc);
          uStack_11c = (undefined1)((uint)uRam2cbe42d0 >> 0x18);
          uStack_110 = CONCAT31((int3)uRam2cbbd9fc,0xc);
          uStack_10c = (undefined1)((uint)uRam2cbbd9fc >> 0x18);
          uStack_10b = uRam2cbbda00;
          uStack_100 = CONCAT31((int3)uRam2cbe40b4,0xe);
          uStack_fc = (undefined1)((uint)uRam2cbe40b4 >> 0x18);
          uStack_104 = 1;
          uStack_fb = uRam2cbe40b8;
          uStack_f9 = uRam2cbe40ba;
          uStack_eb = uRam2cc23a24;
          uStack_119 = 0;
          uStack_109 = 0;
          uStack_f8 = 0;
          uStack_f4 = 0;
          uStack_e7 = 0;
          uStack_15c = 0x20103f14;
          uStack_f0 = CONCAT31((int3)uRam2cc23a20,0x10);
          uStack_ec = (undefined1)((uint)uRam2cc23a20 >> 0x18);
          uStack_d9 = 0;
          uStack_ca = 0;
          uStack_e0 = CONCAT31((int3)uRam2cc1cb60,0xc);
          uStack_dc = (undefined1)((uint)uRam2cc1cb60 >> 0x18);
          uStack_db = uRam2cc1cb64;
          uStack_d4 = 4;
          uStack_cb = uRam2cc10158;
          uStack_164 = uVar2;
          iStack_160 = iVar10;
          uStack_c4 = 5;
          piRam20103f10 = (int *)0x20103f14;
          iVar10 = (int)&uStack_120 + 1;
          uStack_d0 = CONCAT31((int3)uRam2cc10154,10);
          uStack_cc = (undefined1)((uint)uRam2cc10154 >> 0x18);
          iRam20103f18 = 0;
          piVar34 = (int *)0x0;
          piVar14 = (int *)0x20103f14;
          piRam20103f14 = piVar34;
LAB_0c4ff3b4:
          if (piVar34 == (int *)0x0) goto LAB_0c4ff3d0;
          iVar3 = piVar14[1];
          piVar8 = piVar14 + 1;
LAB_0c4ff398:
          iVar21 = iVar10;
          if (iVar3 != 0) goto LAB_0c4ff39a;
LAB_0c4ff3d4:
          do {
            piVar34 = (int *)FUN_0c9c1e5c(0x20);
            puVar6 = (uint *)(piVar34 + 4);
            if (puVar6 != (uint *)0x0) {
              puVar24 = (uint *)(uint)*(byte *)(iVar21 + -1);
              if ((int)puVar24 << 0x1f < 0) {
                uVar2 = *(uint *)(iVar21 + 3);
                uVar36 = *(undefined4 *)(iVar21 + 7);
                if (uVar2 < 0xb) {
                  *(char *)puVar6 = (char)(uVar2 << 1);
                  iVar10 = (int)piVar34 + 0x11;
                }
                else {
                  if (0xffffffef < uVar2) {
                    FUN_0ca47fd4();
                    puVar33 = puVar33 + -5;
                    goto LAB_0c4ff3f0;
                  }
                  uVar26 = uVar2 + 0x10 & 0xfffffff0;
                  puVar33[0xc] = uVar36;
                  puVar33[0xd] = uVar2;
                  puVar33[0xe] = uVar26;
                  iVar10 = FUN_0c9c1e5c(uVar26);
                  uVar26 = puVar33[0xe];
                  uVar2 = puVar33[0xd];
                  piVar34[5] = uVar2;
                  piVar34[6] = iVar10;
                  uVar36 = puVar33[0xc];
                  *puVar6 = uVar26 | 1;
                }
                func_0x0c595c58(iVar10,uVar36,uVar2 + 1);
              }
              else {
                puVar24 = (uint *)(iVar21 + -1);
LAB_0c4ff3f0:
                uVar2 = puVar24[1];
                uVar26 = puVar24[2];
                *puVar6 = *puVar24;
                piVar34[5] = uVar2;
                piVar34[6] = uVar26;
              }
              *(undefined1 *)(piVar34 + 7) = *(undefined1 *)(iVar21 + 0xb);
            }
            *piVar34 = 0;
            piVar34[1] = 0;
            piVar34[2] = (int)piVar14;
            *piVar8 = (int)piVar34;
            piVar14 = piRam20103f14;
            if ((int *)*piRam20103f10 != (int *)0x0) {
              piVar34 = (int *)*piVar8;
              piRam20103f10 = (int *)*piRam20103f10;
            }
            bVar37 = piRam20103f14 == piVar34;
            *(bool *)(piVar34 + 3) = bVar37;
            if (!bVar37) {
              do {
                piVar8 = (int *)piVar34[2];
                if ((char)piVar8[3] != '\0') break;
                piVar4 = (int *)piVar8[2];
                piVar31 = (int *)*piVar4;
                if (piVar8 == piVar31) {
                  piVar31 = (int *)piVar4[1];
                  if ((piVar31 == (int *)0x0) || ((char)piVar31[3] != '\0')) {
                    piVar14 = piVar8;
                    if ((int *)*piVar8 != piVar34) {
                      piVar14 = (int *)piVar8[1];
                      iVar10 = *piVar14;
                      piVar8[1] = iVar10;
                      if (iVar10 != 0) {
                        *(int **)(iVar10 + 8) = piVar8;
                        piVar4 = (int *)piVar8[2];
                      }
                      piVar14[2] = (int)piVar4;
                      piVar34 = (int *)*piVar4;
                      if (piVar8 == piVar34) {
                        *piVar4 = (int)piVar14;
                      }
                      if (piVar8 != piVar34) {
                        piVar4[1] = (int)piVar14;
                      }
                      *piVar14 = (int)piVar8;
                      piVar8[2] = (int)piVar14;
                      piVar4 = (int *)piVar14[2];
                    }
                    *(undefined1 *)(piVar14 + 3) = 1;
                    *(undefined1 *)(piVar4 + 3) = 0;
                    iVar3 = *piVar4;
                    iVar10 = *(int *)(iVar3 + 4);
                    *piVar4 = iVar10;
                    if (iVar10 != 0) {
                      *(int **)(iVar10 + 8) = piVar4;
                    }
                    piVar14 = (int *)piVar4[2];
                    *(int **)(iVar3 + 8) = piVar14;
                    piVar34 = (int *)*piVar14;
                    if (piVar34 == piVar4) {
                      *piVar14 = iVar3;
                    }
                    if (piVar34 != piVar4) {
                      piVar14[1] = iVar3;
                    }
                    *(int **)(iVar3 + 4) = piVar4;
                    piVar4[2] = iVar3;
                    break;
                  }
                }
                else if ((piVar31 == (int *)0x0) || ((char)piVar31[3] != '\0')) {
                  if ((int *)*piVar8 == piVar34) {
                    iVar10 = piVar34[1];
                    *piVar8 = iVar10;
                    if (iVar10 != 0) {
                      *(int **)(iVar10 + 8) = piVar8;
                      piVar4 = (int *)piVar8[2];
                    }
                    piVar34[2] = (int)piVar4;
                    piVar14 = (int *)*piVar4;
                    if (piVar8 == piVar14) {
                      *piVar4 = (int)piVar34;
                    }
                    if (piVar8 != piVar14) {
                      piVar4[1] = (int)piVar34;
                    }
                    piVar34[1] = (int)piVar8;
                    piVar8[2] = (int)piVar34;
                    piVar4 = (int *)piVar34[2];
                    piVar8 = piVar34;
                  }
                  *(undefined1 *)(piVar8 + 3) = 1;
                  *(undefined1 *)(piVar4 + 3) = 0;
                  piVar34 = (int *)piVar4[1];
                  iVar10 = *piVar34;
                  piVar4[1] = iVar10;
                  if (iVar10 != 0) {
                    *(int **)(iVar10 + 8) = piVar4;
                  }
                  puVar30 = (undefined4 *)piVar4[2];
                  piVar34[2] = (int)puVar30;
                  piVar14 = (int *)*puVar30;
                  if (piVar14 == piVar4) {
                    *puVar30 = piVar34;
                  }
                  if (piVar14 != piVar4) {
                    puVar30[1] = piVar34;
                  }
                  *piVar34 = (int)piVar4;
                  piVar4[2] = (int)piVar34;
                  break;
                }
                *(undefined1 *)(piVar8 + 3) = 1;
                *(bool *)(piVar4 + 3) = piVar14 == piVar4;
                *(undefined1 *)(piVar31 + 3) = 1;
                piVar34 = piVar4;
              } while (piVar14 != piVar4);
            }
            iRam20103f18 = iRam20103f18 + 1;
LAB_0c4ff39a:
            piVar34 = piRam20103f14;
            iVar10 = iVar21 + 0x10;
            if (iVar10 == (int)puVar33 + 0xe1) {
              uVar2 = puVar33[0xf];
              iVar10 = puVar33[0x10];
              FUN_0ca41f00(0x20103f10,0xc4fcd49,0x200ee6fc);
              FUN_0c9ca6a0(0x20103f0c);
              break;
            }
            piVar14 = piRam20103f10;
            if (piRam20103f10 == (int *)puVar33[0x11]) goto LAB_0c4ff3b4;
            piVar8 = piRam20103f14;
            if (piRam20103f14 == (int *)0x0) {
              piVar8 = (int *)0x20103f14;
              do {
                piVar14 = (int *)piVar8[2];
                bVar37 = piVar8 == (int *)*piVar14;
                piVar8 = piVar14;
              } while (bVar37);
            }
            else {
              do {
                piVar14 = piVar8;
                piVar8 = (int *)piVar14[1];
              } while ((int *)piVar14[1] != (int *)0x0);
            }
            if ((*(byte *)(iVar21 + 0xf) & 1) == 0) {
              uVar2 = (uint)(*(byte *)(iVar21 + 0xf) >> 1);
              iVar3 = iVar10;
            }
            else {
              uVar2 = *(uint *)(iVar21 + 0x13);
              iVar3 = *(int *)(iVar21 + 0x17);
            }
            if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
              uVar26 = piVar14[5];
              iVar21 = piVar14[6];
            }
            else {
              uVar26 = (uint)(*(byte *)(piVar14 + 4) >> 1);
              iVar21 = (int)piVar14 + 0x11;
            }
            uVar28 = uVar2;
            if (uVar26 <= uVar2) {
              uVar28 = uVar26;
            }
            iVar21 = FUN_0ca4ed90(iVar21,iVar3,uVar28);
            if (iVar21 == 0) {
              if (uVar26 < uVar2) goto LAB_0c4ff3b4;
            }
            else if (iVar21 < 0) goto LAB_0c4ff3b4;
            if (piVar34 == (int *)0x0) {
LAB_0c4ff3d0:
              piVar14 = (int *)0x20103f14;
              piVar8 = (int *)0x20103f14;
              iVar21 = iVar10;
            }
            else {
              piVar8 = (int *)0x20103f14;
              do {
                while( true ) {
                  piVar14 = piVar34;
                  if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
                    uVar26 = piVar14[5];
                    iVar21 = piVar14[6];
                  }
                  else {
                    uVar26 = (uint)(*(byte *)(piVar14 + 4) >> 1);
                    iVar21 = (int)piVar14 + 0x11;
                  }
                  uVar28 = uVar2;
                  if (uVar26 <= uVar2) {
                    uVar28 = uVar26;
                  }
                  iVar15 = FUN_0ca4ed90(iVar3,iVar21,uVar28);
                  iVar21 = iVar10;
                  if (iVar15 != 0) break;
                  if (uVar2 < uVar26) goto LAB_0c4ff4cc;
LAB_0c4ff36e:
                  if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
                    uVar26 = piVar14[5];
                    iVar15 = piVar14[6];
                  }
                  else {
                    uVar26 = (uint)(*(byte *)(piVar14 + 4) >> 1);
                    iVar15 = (int)piVar14 + 0x11;
                  }
                  uVar28 = uVar2;
                  if (uVar26 <= uVar2) {
                    uVar28 = uVar26;
                  }
                  iVar15 = FUN_0ca4ed90(iVar15,iVar3,uVar28);
                  if (iVar15 == 0) {
                    if (uVar2 <= uVar26) {
LAB_0c4ff396:
                      iVar3 = *piVar8;
                      goto LAB_0c4ff398;
                    }
                  }
                  else if (-1 < iVar15) goto LAB_0c4ff396;
                  piVar8 = piVar14 + 1;
                  piVar34 = (int *)piVar14[1];
                  if ((int *)piVar14[1] == (int *)0x0) goto LAB_0c4ff3d4;
                }
                if (-1 < iVar15) goto LAB_0c4ff36e;
LAB_0c4ff4cc:
                piVar34 = (int *)*piVar14;
                piVar8 = piVar14;
              } while ((int *)*piVar14 != (int *)0x0);
            }
          } while( true );
        }
        iVar3 = puVar33[0x12];
        FUN_0c4c0444(puVar33 + 0x20,*(undefined4 *)(iVar3 + 0x14),iVar10,uVar2);
LAB_0c4fe9f6:
        iVar10 = FUN_0c4c04a8(puVar33 + 0x20);
        do {
          if (iVar10 == 0) {
            puVar6 = (uint *)FUN_0c4c051c(puVar33 + 0x20);
            return puVar6;
          }
          iVar10 = puVar33[0x27];
          if (iVar10 == 0) {
            iVar10 = FUN_0c4c1b0c(puVar33[0x20],
                                  *(undefined4 *)(puVar33[0x24] + puVar33[0x26] * 8 + 4));
            puVar33[0x27] = iVar10;
          }
          uVar36 = puVar33[0x28];
          uVar27 = puVar33[0x29];
          FUN_0c530d4c(puVar33 + 0x14,iVar10);
          uVar2 = uRam20103f1c & 1;
          if ((uVar2 == 0) && (iVar10 = FUN_0c9ca63c(0x20103f1c), iVar10 != 0)) {
            uRam20103f20 = 0x20103f24;
            uRam20103f24 = uVar2;
            uRam20103f28 = uVar2;
            uRam20103f2c = uVar2;
            uRam20103f30 = uVar2;
            uRam20103f34 = uVar2;
            FUN_0ca41f00(0x20103f20,0xc4fd8f9,0x200ee6fc);
            FUN_0c9ca6a0(0x20103f1c);
          }
          if ((int)((uint)*(byte *)(puVar33 + 0x14) << 0x1f) < 0) {
            iVar10 = puVar33[0x16];
          }
          else {
            iVar10 = (int)puVar33 + 0x51;
          }
          iVar10 = FUN_0c4fddb0(0x20103f20,iVar10);
          uVar38 = ps_record_2(1,0x18);
          piVar8 = (int *)((ulonglong)uVar38 >> 0x20);
          piVar34 = (int *)(iVar3 + 0x2c);
          piVar31 = (int *)*piVar34;
          puVar33[10] = (int)uVar38;
          piVar14 = piVar34;
          if (piVar31 != (int *)0x0) {
            iVar21 = piVar31[4];
            piVar34 = piVar31;
            do {
              if (iVar10 < iVar21) {
                piVar31 = (int *)*piVar34;
                piVar14 = piVar34;
              }
              else {
                if (iVar10 <= iVar21) {
                  if (*piVar14 != 0) {
                    piVar31 = (int *)(*piVar14 + 0x10);
                    goto LAB_0c4febb6;
                  }
                  break;
                }
                piVar31 = (int *)piVar34[1];
                piVar14 = piVar34 + 1;
              }
              if (piVar31 == (int *)0x0) break;
              iVar21 = piVar31[4];
              piVar34 = piVar31;
            } while( true );
          }
          uVar38 = FUN_0c9c1e5c(0x18);
          piVar8 = (int *)((ulonglong)uVar38 >> 0x20);
          piVar4 = (int *)uVar38;
          piVar31 = piVar4 + 4;
          if (piVar31 != (int *)0x0) {
            piVar4[4] = iVar10;
            piVar4[5] = 0;
          }
          piVar4[2] = (int)piVar34;
          *piVar4 = 0;
          piVar4[1] = 0;
          *piVar14 = (int)piVar4;
          iVar21 = **(int **)(iVar3 + 0x28);
          if (iVar21 != 0) {
            *(int *)(iVar3 + 0x28) = iVar21;
            piVar4 = (int *)*piVar14;
          }
          piVar34 = *(int **)(iVar3 + 0x2c);
          bVar37 = piVar34 == piVar4;
          if (bVar37) {
            iVar21 = 1;
          }
          uVar17 = (undefined1)iVar21;
          if (!bVar37) {
            uVar17 = 0;
          }
          *(undefined1 *)(piVar4 + 3) = uVar17;
          if (bVar37) {
LAB_0c4feb56:
            *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
          }
          else {
            puVar33[0x12] = uVar36;
            puVar33[0x13] = uVar27;
            do {
              piVar14 = (int *)piVar4[2];
              if ((char)piVar14[3] != '\0') break;
              piVar22 = (int *)piVar14[2];
              piVar8 = (int *)*piVar22;
              if (piVar14 == piVar8) {
                piVar8 = (int *)piVar22[1];
                if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
                  uVar36 = puVar33[0x12];
                  uVar27 = puVar33[0x13];
                  if ((int *)*piVar14 != piVar4) {
                    piVar34 = (int *)piVar14[1];
                    iVar21 = *piVar34;
                    piVar14[1] = iVar21;
                    if (iVar21 != 0) {
                      *(int **)(iVar21 + 8) = piVar14;
                      piVar22 = (int *)piVar14[2];
                    }
                    piVar34[2] = (int)piVar22;
                    piVar8 = (int *)*piVar22;
                    if (piVar14 == piVar8) {
                      *piVar22 = (int)piVar34;
                    }
                    if (piVar14 != piVar8) {
                      piVar22[1] = (int)piVar34;
                    }
                    *piVar34 = (int)piVar14;
                    piVar14[2] = (int)piVar34;
                    piVar22 = (int *)piVar34[2];
                    piVar14 = piVar34;
                  }
                  *(undefined1 *)(piVar14 + 3) = 1;
                  *(undefined1 *)(piVar22 + 3) = 0;
                  iVar15 = *piVar22;
                  iVar21 = *(int *)(iVar15 + 4);
                  *piVar22 = iVar21;
                  if (iVar21 != 0) {
                    *(int **)(iVar21 + 8) = piVar22;
                  }
                  piVar34 = (int *)piVar22[2];
                  *(int **)(iVar15 + 8) = piVar34;
                  piVar8 = (int *)*piVar34;
                  if (piVar8 == piVar22) {
                    *piVar34 = iVar15;
                  }
                  if (piVar8 != piVar22) {
                    piVar34[1] = iVar15;
                  }
                  *(int **)(iVar15 + 4) = piVar22;
                  piVar22[2] = iVar15;
                  goto LAB_0c4feb56;
                }
              }
              else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
                uVar36 = puVar33[0x12];
                uVar27 = puVar33[0x13];
                if ((int *)*piVar14 == piVar4) {
                  iVar21 = piVar4[1];
                  *piVar14 = iVar21;
                  if (iVar21 != 0) {
                    *(int **)(iVar21 + 8) = piVar14;
                    piVar22 = (int *)piVar14[2];
                  }
                  piVar4[2] = (int)piVar22;
                  piVar34 = (int *)*piVar22;
                  if (piVar14 == piVar34) {
                    *piVar22 = (int)piVar4;
                  }
                  if (piVar14 != piVar34) {
                    piVar22[1] = (int)piVar4;
                  }
                  piVar4[1] = (int)piVar14;
                  piVar14[2] = (int)piVar4;
                  piVar22 = (int *)piVar4[2];
                  piVar14 = piVar4;
                }
                *(undefined1 *)(piVar14 + 3) = 1;
                *(undefined1 *)(piVar22 + 3) = 0;
                piVar34 = (int *)piVar22[1];
                iVar21 = *piVar34;
                piVar22[1] = iVar21;
                if (iVar21 != 0) {
                  *(int **)(iVar21 + 8) = piVar22;
                }
                puVar30 = (undefined4 *)piVar22[2];
                piVar34[2] = (int)puVar30;
                piVar8 = (int *)*puVar30;
                if (piVar8 == piVar22) {
                  *puVar30 = piVar34;
                }
                if (piVar8 != piVar22) {
                  puVar30[1] = piVar34;
                }
                *piVar34 = (int)piVar22;
                piVar22[2] = (int)piVar34;
                *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
                goto LAB_0c4febb6;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              *(bool *)(piVar22 + 3) = piVar34 == piVar22;
              *(undefined1 *)(piVar8 + 3) = 1;
              piVar4 = piVar22;
            } while (piVar34 != piVar22);
            uVar36 = puVar33[0x12];
            uVar27 = puVar33[0x13];
            *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
          }
LAB_0c4febb6:
          piVar34 = (int *)puVar33[10];
          piVar31[1] = (int)piVar34;
          uVar5 = *(undefined4 *)(iVar3 + 0x14);
          *piVar34 = iVar10;
          uVar38 = FUN_0c4c0550(uVar5,piVar8,uVar36,uVar27);
          if ((int)uVar38 == 0) {
            uVar36 = FUN_0c4c1968(*(undefined4 *)(iVar3 + 0x14),(int)((ulonglong)uVar38 >> 0x20),
                                  uVar36,uVar27);
            puVar33[0x12] = uVar36;
            uVar2 = func_0x0c5975d8();
            if (uVar2 < 0xb) {
              *(char *)(puVar33 + 0x17) = (char)(uVar2 << 1);
              iVar10 = (int)puVar33 + 0x5d;
              if (uVar2 != 0) goto LAB_0c4ff184;
            }
            else {
              uVar26 = uVar2 + 0x10 & 0xfffffff0;
              iVar10 = FUN_0c9c1e5c(uVar26);
              puVar33[0x18] = uVar2;
              puVar33[0x19] = iVar10;
              puVar33[0x17] = uVar26 | 1;
LAB_0c4ff184:
              iVar10 = func_0x0c595c58(iVar10,puVar33[0x12],uVar2);
            }
            *(undefined1 *)(iVar10 + uVar2) = 0;
            FUN_0c4fe770(puVar33 + 0x1a,puVar33 + 0x17);
            if ((*(byte *)(puVar33 + 0x1a) & 1) == 0) {
              iVar10 = (int)puVar33 + 0x69;
            }
            else {
              iVar10 = puVar33[0x1c];
            }
            puVar33[0x11] = *(byte *)(puVar33 + 0x1a) & 1;
            uVar2 = func_0x0c5975d8(iVar10);
            if (uVar2 < 0xb) {
              *(char *)(puVar33 + 0x1d) = (char)(uVar2 << 1);
              puVar23 = (undefined1 *)((int)puVar33 + 0x75);
              if (uVar2 != 0) goto LAB_0c4ff142;
              *puVar23 = 0;
              if (piRam20103f14 == (int *)0x0) goto LAB_0c4ff15c;
LAB_0c4fefdc:
              bVar1 = *(byte *)(puVar33 + 0x1d);
              bVar37 = (bVar1 & 1) != 0;
              if (bVar37) {
                uVar2 = puVar33[0x1e];
              }
              uVar26 = (uint)(bVar1 >> 1);
              puVar33[0xd] = puVar33[0x1e];
              puVar33[0xf] = puVar33[0x1f];
              puVar33[0x10] = bVar1 & 1;
              iVar10 = (int)puVar33 + 0x75;
              if (bVar37) {
                iVar10 = puVar33[0x1f];
                uVar26 = uVar2;
              }
              puVar33[0xe] = 0x20103f14;
              piVar14 = piRam20103f14;
              piVar34 = (int *)0x20103f14;
              do {
                while( true ) {
                  piVar8 = piVar14;
                  if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
                    uVar2 = piVar8[5];
                    iVar21 = piVar8[6];
                  }
                  else {
                    uVar2 = (uint)(*(byte *)(piVar8 + 4) >> 1);
                    iVar21 = (int)piVar8 + 0x11;
                  }
                  uVar28 = uVar2;
                  if (uVar26 <= uVar2) {
                    uVar28 = uVar26;
                  }
                  iVar21 = FUN_0ca4ed90(iVar21,iVar10,uVar28);
                  if (iVar21 != 0) break;
                  if (uVar2 < uVar26) goto LAB_0c4ff0c0;
LAB_0c4ff034:
                  piVar14 = (int *)*piVar8;
                  piVar34 = piVar8;
                  if ((int *)*piVar8 == (int *)0x0) goto LAB_0c4ff03c;
                }
                if (-1 < iVar21) goto LAB_0c4ff034;
LAB_0c4ff0c0:
                piVar14 = (int *)piVar8[1];
              } while ((int *)piVar8[1] != (int *)0x0);
LAB_0c4ff03c:
              piVar14 = (int *)puVar33[0xe];
              uVar2 = puVar33[0x10];
              if (piVar34 != (int *)0x20103f14) {
                if ((int)((uint)*(byte *)(piVar34 + 4) << 0x1f) < 0) {
                  uVar28 = piVar34[5];
                  iVar10 = piVar34[6];
                }
                else {
                  uVar28 = (uint)(*(byte *)(piVar34 + 4) >> 1);
                  iVar10 = (int)piVar34 + 0x11;
                }
                iVar21 = puVar33[0xf];
                uVar16 = puVar33[0xd];
                if (uVar2 == 0) {
                  iVar21 = (int)puVar33 + 0x75;
                  uVar16 = uVar26;
                }
                uVar26 = uVar16;
                if (uVar28 <= uVar16) {
                  uVar26 = uVar28;
                }
                iVar10 = FUN_0ca4ed90(iVar21,iVar10,uVar26);
                if (iVar10 == 0) {
                  if (uVar16 < uVar28) {
                    piVar34 = (int *)0x20103f14;
                  }
                }
                else if (iVar10 < 0) {
                  piVar34 = (int *)0x20103f14;
                }
              }
            }
            else {
              uVar26 = uVar2 + 0x10 & 0xfffffff0;
              puVar23 = (undefined1 *)FUN_0c9c1e5c(uVar26);
              puVar33[0x1e] = uVar2;
              puVar33[0x1f] = puVar23;
              puVar33[0x1d] = uVar26 | 1;
LAB_0c4ff142:
              iVar10 = func_0x0c595c58(puVar23,iVar10,uVar2);
              *(undefined1 *)(iVar10 + uVar2) = 0;
              if (piRam20103f14 != (int *)0x0) goto LAB_0c4fefdc;
LAB_0c4ff15c:
              piVar14 = (int *)0x20103f14;
              uVar2 = *(byte *)(puVar33 + 0x1d) & 1;
              piVar34 = piVar14;
            }
            if (uVar2 != 0) {
              FUN_0c9c1eac(puVar33[0x1f],puVar33[0x1d] & 0xfffffffe);
            }
            if (puVar33[0x11] != 0) {
              FUN_0c9c1eac(puVar33[0x1c],puVar33[0x1a] & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(puVar33 + 0x17) << 0x1f) < 0) {
              FUN_0c9c1eac(puVar33[0x19],puVar33[0x17] & 0xfffffffe);
              if (piVar34 != piVar14) goto LAB_0c4ff09e;
LAB_0c4ff108:
              uVar29 = 0;
            }
            else {
              if (piVar34 == piVar14) goto LAB_0c4ff108;
LAB_0c4ff09e:
              uVar29 = 1;
              *(char *)(puVar33[10] + 0x10) = (char)piVar34[7];
            }
            iVar10 = puVar33[10];
            uVar36 = puVar33[0x12];
            *(undefined4 *)(iVar10 + 8) = 0;
            *(undefined4 *)(iVar10 + 0xc) = 3;
            FUN_0c4c19e0(*(undefined4 *)(iVar3 + 0x14),uVar36);
          }
          else {
            uVar38 = FUN_0c4c16a4(*(undefined4 *)(iVar3 + 0x14),0x2cbf3694,uVar36,uVar27,0x2cbf3694)
            ;
            uVar9 = (undefined4)((ulonglong)uVar38 >> 0x20);
            uVar39 = FUN_0c4c1a20(*(undefined4 *)(iVar3 + 0x14),uVar9,(int)uVar38,uVar9);
            *(undefined8 *)(piVar34 + 2) = uVar39;
            uVar39 = FUN_0c4c16a4(*(undefined4 *)(iVar3 + 0x14),(int)((ulonglong)uVar39 >> 0x20),
                                  uVar36,uVar27,0x2cbe5790);
            uVar5 = (undefined4)((ulonglong)uVar39 >> 0x20);
            puVar33[5] = (int)uVar39;
            puVar33[4] = uVar5;
            FUN_0c4c1908(*(undefined4 *)(iVar3 + 0x14),puVar33 + 0x1d,(int)uVar39,uVar5);
            bVar1 = *(byte *)(puVar33 + 0x1d);
            uVar5 = *(undefined4 *)(iVar3 + 0x14);
            *(ushort *)((int)piVar34 + 6) = (ushort)bVar1;
            uVar39 = FUN_0c4c16a4(uVar5,bVar1,uVar36,uVar27,0x2cbd5034);
            uVar27 = (undefined4)((ulonglong)uVar39 >> 0x20);
            uVar36 = (undefined4)uVar39;
            uVar40 = FUN_0c4c1014(*(undefined4 *)(iVar3 + 0x14),uVar27,uVar36,uVar27);
            if ((int)uVar40 == 0) {
              uVar40 = FUN_0c4c1768(*(undefined4 *)(iVar3 + 0x14));
              uVar5 = (undefined4)((ulonglong)uVar40 >> 0x20);
              uVar32 = *(undefined4 *)(iVar3 + 0x14);
              puVar33[7] = uVar5;
              puVar33[8] = (int)uVar40;
              FUN_0c4c1a20(uVar32,uVar5,uVar36,uVar27);
              FUN_0c4c2310(uVar32,extraout_r1,puVar33[8],puVar33[7],0);
              uVar5 = extraout_r1_00;
            }
            else {
              uVar40 = FUN_0c4c1a20(*(undefined4 *)(iVar3 + 0x14),(int)((ulonglong)uVar40 >> 0x20),
                                    uVar36,uVar27);
              uVar5 = (undefined4)((ulonglong)uVar40 >> 0x20);
              puVar33[7] = uVar5;
              puVar33[8] = (int)uVar40;
            }
            uVar40 = FUN_0c4c225c(*(undefined4 *)(iVar3 + 0x14),uVar5,puVar33[8],puVar33[7]);
            uVar5 = (undefined4)((ulonglong)uVar40 >> 0x20);
            puVar33[6] = (int)uVar40;
            if ((int)uVar40 == 0) {
              uVar29 = 0;
            }
            else {
              puVar33[2] = uVar9;
              puVar33[3] = (int)uVar38;
              *puVar33 = uVar27;
              puVar33[1] = uVar36;
              puVar33[0x12] = 0;
              puVar33[9] = 0;
              do {
                uVar38 = FUN_0c4c22f4(*(undefined4 *)(iVar3 + 0x14),uVar5,puVar33[8],puVar33[7],
                                      puVar33[0x12]);
                uVar27 = (undefined4)((ulonglong)uVar38 >> 0x20);
                puVar33[0xf] = (int)uVar38;
                uVar36 = *(undefined4 *)(iVar3 + 0x14);
                puVar33[0xe] = uVar27;
                uVar36 = FUN_0c4c1968(uVar36,uVar27,(int)uVar38,uVar27);
                puVar33[0x11] = uVar36;
                uVar2 = func_0x0c5975d8();
                if (uVar2 < 0xb) {
                  *(char *)(puVar33 + 0x17) = (char)(uVar2 << 1);
                  iVar10 = (int)puVar33 + 0x5d;
                  if (uVar2 != 0) goto LAB_0c4fef4e;
                }
                else {
                  uVar26 = uVar2 + 0x10 & 0xfffffff0;
                  iVar10 = FUN_0c9c1e5c(uVar26);
                  puVar33[0x18] = uVar2;
                  puVar33[0x19] = iVar10;
                  puVar33[0x17] = uVar26 | 1;
LAB_0c4fef4e:
                  iVar10 = func_0x0c595c58(iVar10,puVar33[0x11],uVar2);
                }
                *(undefined1 *)(iVar10 + uVar2) = 0;
                FUN_0c4fe770(puVar33 + 0x1a,puVar33 + 0x17);
                if ((*(byte *)(puVar33 + 0x1a) & 1) == 0) {
                  iVar10 = (int)puVar33 + 0x69;
                }
                else {
                  iVar10 = puVar33[0x1c];
                }
                puVar33[0x10] = *(byte *)(puVar33 + 0x1a) & 1;
                uVar38 = func_0x0c5975d8(iVar10);
                iVar21 = (int)((ulonglong)uVar38 >> 0x20);
                uVar2 = (uint)uVar38;
                if (uVar2 < 0xb) {
                  *(char *)(puVar33 + 0x1d) = (char)(uVar2 << 1);
                  puVar23 = (undefined1 *)((int)puVar33 + 0x75);
                  if (uVar2 != 0) goto LAB_0c4feec2;
                  *puVar23 = 0;
                  if (piRam20103f14 == (int *)0x0) goto LAB_0c4feede;
LAB_0c4fed24:
                  uVar26 = puVar33[0x1e];
                  bVar1 = *(byte *)(puVar33 + 0x1d);
                  iVar10 = puVar33[0x1f];
                  uVar2 = uVar26;
                  if ((bVar1 & 1) == 0) {
                    iVar10 = (int)puVar33 + 0x75;
                    uVar2 = (uint)(bVar1 >> 1);
                  }
                  puVar33[0xc] = puVar33[0x1f];
                  puVar33[0xd] = bVar1 & 1;
                  puVar33[0xb] = (int)puVar33 + 0x75;
                  piVar14 = piRam20103f14;
                  piVar34 = (int *)0x20103f14;
                  do {
                    while( true ) {
                      piVar8 = piVar14;
                      if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
                        uVar28 = piVar8[5];
                        iVar21 = piVar8[6];
                      }
                      else {
                        uVar28 = (uint)(*(byte *)(piVar8 + 4) >> 1);
                        iVar21 = (int)piVar8 + 0x11;
                      }
                      uVar16 = uVar2;
                      if (uVar28 <= uVar2) {
                        uVar16 = uVar28;
                      }
                      uVar38 = FUN_0ca4ed90(iVar21,iVar10,uVar16);
                      iVar21 = (int)((ulonglong)uVar38 >> 0x20);
                      if ((int)uVar38 != 0) break;
                      if (uVar28 < uVar2) goto LAB_0c4fee8a;
LAB_0c4fed76:
                      piVar14 = (int *)*piVar8;
                      piVar34 = piVar8;
                      if ((int *)*piVar8 == (int *)0x0) goto LAB_0c4fed7e;
                    }
                    if (-1 < (int)uVar38) goto LAB_0c4fed76;
LAB_0c4fee8a:
                    piVar14 = (int *)piVar8[1];
                  } while ((int *)piVar8[1] != (int *)0x0);
LAB_0c4fed7e:
                  iVar10 = puVar33[0xd];
                  if (piVar34 != (int *)0x20103f14) {
                    if ((int)((uint)*(byte *)(piVar34 + 4) << 0x1f) < 0) {
                      uVar28 = piVar34[5];
                      iVar21 = piVar34[6];
                    }
                    else {
                      uVar28 = (uint)(*(byte *)(piVar34 + 4) >> 1);
                      iVar21 = (int)piVar34 + 0x11;
                    }
                    uVar36 = puVar33[0xc];
                    if (iVar10 == 0) {
                      uVar36 = puVar33[0xb];
                      uVar26 = uVar2;
                    }
                    uVar2 = uVar28;
                    if (uVar26 <= uVar28) {
                      uVar2 = uVar26;
                    }
                    uVar38 = FUN_0ca4ed90(uVar36,iVar21,uVar2);
                    iVar21 = (int)((ulonglong)uVar38 >> 0x20);
                    if ((int)uVar38 == 0) {
                      if (uVar26 < uVar28) {
                        piVar34 = (int *)0x20103f14;
                      }
                    }
                    else if ((int)uVar38 < 0) {
                      piVar34 = (int *)0x20103f14;
                    }
                  }
                  if (iVar10 != 0) goto LAB_0c4feef0;
LAB_0c4fedc4:
                  if (puVar33[0x10] != 0) goto LAB_0c4fef04;
LAB_0c4fedcc:
                  if ((int)((uint)*(byte *)(puVar33 + 0x17) << 0x1f) < 0) goto LAB_0c4fef1a;
LAB_0c4fedd6:
                  if (piVar34 == (int *)0x20103f14) goto LAB_0c4fef2e;
LAB_0c4fedde:
                  iVar21 = puVar33[9];
                  uVar27 = puVar33[0xe];
                  uVar36 = puVar33[0xf];
                  *(char *)(puVar33[10] + iVar21 + 0x10) = (char)piVar34[7];
                  iVar21 = iVar21 + 1;
                  puVar33[9] = iVar21;
                }
                else {
                  uVar26 = uVar2 + 0x10 & 0xfffffff0;
                  puVar23 = (undefined1 *)FUN_0c9c1e5c(uVar26);
                  puVar33[0x1e] = uVar2;
                  puVar33[0x1f] = puVar23;
                  puVar33[0x1d] = uVar26 | 1;
LAB_0c4feec2:
                  uVar38 = func_0x0c595c58(puVar23,iVar10,uVar2);
                  iVar21 = (int)((ulonglong)uVar38 >> 0x20);
                  *(undefined1 *)((int)uVar38 + uVar2) = 0;
                  if (piRam20103f14 != (int *)0x0) goto LAB_0c4fed24;
LAB_0c4feede:
                  piVar34 = (int *)0x20103f14;
                  if ((*(byte *)(puVar33 + 0x1d) & 1) == 0) goto LAB_0c4fedc4;
LAB_0c4feef0:
                  FUN_0c9c1eac(puVar33[0x1f],puVar33[0x1d] & 0xfffffffe);
                  iVar21 = extraout_r1_05;
                  if (puVar33[0x10] == 0) goto LAB_0c4fedcc;
LAB_0c4fef04:
                  FUN_0c9c1eac(puVar33[0x1c],puVar33[0x1a] & 0xfffffffe);
                  iVar21 = extraout_r1_06;
                  if (-1 < (int)((uint)*(byte *)(puVar33 + 0x17) << 0x1f)) goto LAB_0c4fedd6;
LAB_0c4fef1a:
                  FUN_0c9c1eac(puVar33[0x19],puVar33[0x17] & 0xfffffffe);
                  iVar21 = extraout_r1_07;
                  if (piVar34 != (int *)0x20103f14) goto LAB_0c4fedde;
LAB_0c4fef2e:
                  uVar27 = puVar33[0xe];
                  uVar36 = puVar33[0xf];
                }
                FUN_0c4c1044(*(undefined4 *)(iVar3 + 0x14),iVar21,uVar36,uVar27);
                FUN_0c4c19e0(*(undefined4 *)(iVar3 + 0x14),puVar33[0x11]);
                iVar10 = puVar33[0x12];
                puVar33[0x12] = iVar10 + 1;
                uVar5 = extraout_r1_01;
              } while (puVar33[6] != iVar10 + 1);
              uVar38 = CONCAT44(puVar33[2],puVar33[3]);
              uVar39 = CONCAT44(*puVar33,puVar33[1]);
              uVar29 = *(undefined2 *)(puVar33 + 9);
            }
            FUN_0c4c1044(*(undefined4 *)(iVar3 + 0x14),uVar5,(int)uVar38,
                         (int)((ulonglong)uVar38 >> 0x20));
            FUN_0c4c1044(*(undefined4 *)(iVar3 + 0x14),extraout_r1_02,puVar33[5],puVar33[4]);
            FUN_0c4c1044(*(undefined4 *)(iVar3 + 0x14),extraout_r1_03,puVar33[8],puVar33[7]);
            FUN_0c4c1044(*(undefined4 *)(iVar3 + 0x14),extraout_r1_04,(int)uVar39,
                         (int)((ulonglong)uVar39 >> 0x20));
          }
          bVar1 = *(byte *)(puVar33 + 0x14);
          *(undefined2 *)(puVar33[10] + 4) = uVar29;
          if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c4fe9f6;
          FUN_0c9c1eac(puVar33[0x16],puVar33[0x14] & 0xfffffffe);
          iVar10 = FUN_0c4c04a8(puVar33 + 0x20);
        } while( true );
      }
      if (uVar26 < 0xb) {
        pcVar11 = (char *)((int)param_1 + 1);
        *(char *)param_1 = (char)uVar26 * '\x02';
      }
      else {
        uVar2 = uVar26 + 0x10 & 0xfffffff0;
        pcVar11 = (char *)FUN_0c9c1e5c(uVar2);
        param_1[1] = uVar26;
        param_1[2] = (uint)pcVar11;
        *param_1 = uVar2 | 1;
      }
      if (unaff_r9 != puVar25) {
        if ((uVar26 - 1 < 6) || ((uint)((int)pcVar11 - ((int)puVar25 + 1)) < 3)) {
          pcVar18 = (char *)((int)puVar25 + -1);
          pcVar12 = pcVar11;
          do {
            pcVar18 = pcVar18 + 1;
            pcVar13 = pcVar12 + 1;
            *pcVar12 = *pcVar18;
            pcVar12 = pcVar13;
          } while (pcVar11 + uVar26 != pcVar13);
        }
        else {
          uVar2 = uVar26 & 0xfffffffc;
          puVar35 = (undefined4 *)((int)puVar25 + uVar2);
          pcVar18 = pcVar11;
          puVar19 = puVar25;
          do {
            puVar20 = puVar19 + 1;
            *(undefined4 *)pcVar18 = *puVar19;
            pcVar18 = pcVar18 + 4;
            puVar19 = puVar20;
          } while (puVar35 != puVar20);
          if (((uVar26 != uVar2) &&
              (pcVar11[(uVar26 >> 2) * 4] = *(char *)(puVar25 + (uVar26 >> 2)),
              unaff_r9 != (undefined4 *)((int)puVar35 + 1))) &&
             (pcVar11[uVar2 + 1] = *(char *)((int)puVar35 + 1),
             unaff_r9 != (undefined4 *)((int)puVar35 + 2))) {
            pcVar11[uVar2 + 2] = *(char *)((int)puVar35 + 2);
          }
        }
        pcVar11 = pcVar11 + uVar26;
      }
      *pcVar11 = '\0';
    }
  }
  FUN_0c9c1eac(puVar33,(int)puVar30 - (int)puVar33);
LAB_0c4fe8ae:
  piVar34 = piStack_68;
  if ((piStack_68 != (int *)0x0) &&
     (iVar10 = piStack_68[1], piStack_68[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)(*piStack_68 + 8))(piStack_68);
    FUN_0c9c1c5c(piVar34);
  }
  FUN_0c9b60ec(auStack_88);
  return param_1;
}


