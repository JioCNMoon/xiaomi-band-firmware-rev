// FUN_0c3f71c4 @ 0xc3f71c4  (thumb)

uint * FUN_0c3f71c4(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  byte bVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint *puVar25;
  int *piVar26;
  uint uVar27;
  undefined4 uVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 *puStack_100;
  uint *puStack_fc;
  undefined4 uStack_f4;
  uint uStack_f0;
  int iStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar11 = (byte)*param_1;
  bVar29 = (bVar11 & 1) == 0;
  if (bVar29) {
    bVar11 = bVar11 >> 1;
  }
  uVar24 = (uint)bVar11;
  if (bVar29) {
    puVar25 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar24 = param_1[1];
    puVar25 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar4 = uVar24;
  uVar19 = uVar24;
  puVar18 = puVar25;
  if (3 < uVar24) {
    puVar18 = (uint *)((uVar24 - 4 & 0xfffffffc) + 4 + (int)puVar25);
    puVar21 = puVar25;
    do {
      puVar1 = puVar21 + 1;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar21 = puVar1;
    } while (puVar1 != puVar18);
    uVar19 = uVar24 & 3;
  }
  if (uVar19 == 2) {
LAB_0c3f7236:
    uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar18 + 1) << 8;
LAB_0c3f723c:
    uVar4 = ((byte)*puVar18 ^ uVar4) * 0x5bd1e995;
  }
  else {
    if (uVar19 == 3) {
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10;
      goto LAB_0c3f7236;
    }
    if (uVar19 == 1) goto LAB_0c3f723c;
  }
  uVar19 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = param_3[1];
  uVar19 = uVar19 ^ uVar19 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar4 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar27 = uVar4 - 1;
    uStack_30 = uVar4 & uVar27;
    if (uStack_30 == 0) {
      uVar5 = uVar19 & uVar27;
    }
    else {
      uVar5 = uVar19;
      if (uVar4 <= uVar19) {
        uVar5 = uVar19 - uVar4 * (uVar19 / uVar4);
      }
    }
    iStack_2c = uVar5 << 2;
    piVar12 = *(int **)(*param_3 + uVar5 * 4);
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar13 = piVar12[1];
        piStack_3c = param_3;
        if (uVar19 == uVar13) {
LAB_0c3f72c2:
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          puVar18 = (uint *)(piVar12 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c3f72ce;
LAB_0c3f74bc:
          if (uVar24 == uVar13 >> 1) {
            if (uVar24 == 0) goto LAB_0c3f736e;
            pbVar7 = (byte *)((int)puVar25 + -1);
            puVar21 = puVar18;
            while( true ) {
              puVar21 = (uint *)((int)puVar21 + 1);
              pbVar7 = pbVar7 + 1;
              puVar1 = (uint *)(uint)*pbVar7;
              if ((uint *)(uint)*(byte *)puVar21 != puVar1) break;
              puVar1 = (uint *)((int)puVar18 - (int)puVar21);
              if ((byte *)((int)puVar1 + (uVar13 >> 1)) == (byte *)0x0) goto LAB_0c3f736e;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar4 <= uVar13) {
                uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
              }
              if ((uVar5 != uVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c3f72ee;
              uVar13 = piVar12[1];
            } while (uVar19 != uVar13);
            goto LAB_0c3f72c2;
          }
          do {
            if ((uVar5 != (uVar27 & uVar13)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
            goto LAB_0c3f72ee;
            uVar13 = piVar12[1];
          } while (uVar19 != uVar13);
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          puVar18 = (uint *)(piVar12 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c3f74bc;
LAB_0c3f72ce:
          if ((puVar18[1] == uVar24) &&
             (puStack_40 = puVar25, puVar1 = (uint *)FUN_0ca4ed90(puVar18[2],puVar25,uVar24),
             puVar25 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c3f736e;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c3f72ee:
  piVar12 = (int *)FUN_0c9c1e5c(0x20);
  puVar18 = (uint *)(piVar12 + 2);
  if (puVar18 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar27 = puStack_34[1];
      uVar5 = puStack_34[2];
      *puVar18 = *puStack_34;
      piVar12[3] = uVar27;
      piVar12[4] = uVar5;
LAB_0c3f730c:
      piVar12[5] = (int)(piVar12 + 6);
      piVar12[6] = 0;
      piVar12[7] = 0;
      goto LAB_0c3f7318;
    }
    uVar24 = puStack_34[1];
    uVar27 = puStack_34[2];
    if (uVar24 < 0xb) {
      *(byte *)puVar18 = (byte)(uVar24 << 1);
      iVar9 = (int)piVar12 + 9;
LAB_0c3f7888:
      func_0x0c595c58(iVar9,uVar27,uVar24 + 1);
      goto LAB_0c3f730c;
    }
    if (uVar24 < 0xfffffff0) {
      uStack_30 = uVar24 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c9c1e5c(uStack_30);
      piVar12[4] = iVar9;
      *puVar18 = uStack_30 | 1;
      piVar12[3] = uVar24;
      goto LAB_0c3f7888;
    }
LAB_0c3f7a34:
    uVar28 = 0xc3f7a39;
    FUN_0ca47fd4();
    iVar9 = iRam2010357c;
    uStack_44 = uVar28;
    puStack_48 = (undefined1 *)uVar24;
    uStack_4c = uVar27;
    uStack_50 = uVar4;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar18;
    piStack_60 = piVar12;
    uStack_64 = uVar19;
    if (iRam2010357c != 0) {
      iVar16 = 0;
      do {
        *(undefined4 *)(iRam20103578 + iVar16 * 4) = 0;
        piVar12 = piRam20103580;
        iVar16 = iVar16 + 1;
      } while (iVar9 != iVar16);
      piRam20103580 = (int *)0x0;
      uRam20103584 = 0;
      if (piVar12 != (int *)0x0) {
        bVar11 = *(byte *)(piVar12 + 5);
        piVar14 = (int *)*piVar12;
        while( true ) {
          piVar26 = piVar14;
          if ((int)((uint)bVar11 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar12[7],piVar12[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar12,0x24);
          }
          else {
            FUN_0c9c1eac(piVar12,0x24);
          }
          if (piVar26 == (int *)0x0) break;
          bVar11 = *(byte *)(piVar26 + 5);
          piVar14 = (int *)*piVar26;
          piVar12 = piVar26;
        }
      }
    }
    puVar3 = puRam20103568;
    uStack_d8 = 0xbb;
    puVar17 = (undefined4 *)0x0;
    uStack_d4 = 0xc3f6731;
    uStack_f4 = 0xba;
    uStack_a0 = 0xbd;
    uStack_d0 = 0xc3f66b1;
    uStack_9c = 0xc3f6751;
    uStack_98 = 0xc3f66e1;
    uStack_dc = 2;
    uStack_c0 = 2;
    uStack_a4 = 2;
    uStack_88 = 2;
    uStack_6c = 2;
    uStack_80 = 0xc3f6761;
    uStack_7c = 0xc3f66f9;
    uStack_84 = 0xbe;
    iStack_ec = 0xc3f6699;
    uStack_b8 = 0xc3f6741;
    uStack_b4 = 0xc3f66c9;
    uStack_f0 = 0xc3f6721;
    uStack_e8 = 0;
    uStack_bc = 0xbc;
    uStack_cc = 0;
    uStack_b0 = 0;
    uStack_94 = 0;
    uStack_78 = 0;
    if (puRam20103568 != (undefined4 *)0x0) {
      do {
        puRam20103564[(int)puVar17] = 0;
        piVar12 = piRam2010356c;
        puVar17 = (undefined4 *)((int)puVar17 + 1);
      } while (puVar3 != puVar17);
      piRam2010356c = (int *)0x0;
      uRam20103570 = 0;
      if (piVar12 != (int *)0x0) {
        puVar25 = &uStack_d8;
        do {
          puStack_fc = puVar25;
          piVar26 = piVar12 + 2;
          piVar12[2] = puStack_fc[-7];
          piVar12[3] = puStack_fc[-6];
          piVar12[4] = puStack_fc[-5];
          FUN_0c9c2ef4(piVar12 + 5,puStack_fc + -4);
          puVar3 = (undefined4 *)*piVar26;
          *(char *)(piVar12 + 8) = (char)puStack_fc[-1];
          piVar14 = (int *)*piVar12;
          piVar12[1] = (int)puVar3;
          if (puRam20103568 == (undefined4 *)0x0) {
            fVar30 = (float)FPRoundInt((float)(uRam20103570 + 1) / fRam20103574,0x20,1,0);
            puVar17 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (puVar17 < (undefined4 *)0x2) {
              puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103564 != (undefined4 *)0x0) {
                puVar17 = (undefined4 *)0x2;
                puVar23 = puRam20103564;
                puRam20103564 = puVar3;
                goto LAB_0c3f8288;
              }
              puVar17 = (undefined4 *)0x2;
              puRam20103564 = puVar3;
              *puVar3 = 0;
              puRam20103568 = (undefined4 *)0x2;
LAB_0c3f82a4:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam20103564 + iVar9) = 0;
                piVar26 = piRam2010356c;
                iVar9 = iVar9 + 4;
              } while (iVar9 != (int)puVar17 * 4);
              if (piRam2010356c != (int *)0x0) {
                uVar24 = (int)puVar17 - 1;
                puVar3 = (undefined4 *)piRam2010356c[1];
                if ((uVar24 & (uint)puVar17) != 0) {
                  if (puVar17 <= puVar3) {
                    puVar3 = (undefined4 *)
                             ((int)puVar3 - (int)puVar17 * ((uint)puVar3 / (uint)puVar17));
                  }
                  puRam20103564[(int)puVar3] = 0x2010356c;
                  piVar8 = (int *)*piVar26;
joined_r0x0c3f82e2:
                  if (piVar8 != (int *)0x0) {
                    do {
                      puVar23 = (undefined4 *)piVar8[1];
                      if (puVar17 <= puVar23) {
                        puVar23 = (undefined4 *)
                                  ((int)puVar23 - (int)puVar17 * ((uint)puVar23 / (uint)puVar17));
                      }
                      if (puVar23 != puVar3) {
                        if (puRam20103564[(int)puVar23] != 0) goto code_r0x0c3f82f4;
                        puRam20103564[(int)puVar23] = piVar26;
                      }
                      piVar22 = (int *)*piVar8;
                      puVar3 = puVar23;
                      piVar26 = piVar8;
                      piVar8 = piVar22;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3f8334;
                }
                goto LAB_0c3f8626;
              }
            }
            else {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = (undefined4 *)0x1;
              }
              if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c3f8506;
LAB_0c3f826e:
              if ((undefined4 *)0x3fffffff < puVar17) goto LAB_0c3f892c;
              puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar17 << 2);
              bVar29 = puRam20103564 != (undefined4 *)0x0;
              puVar23 = puRam20103564;
              puRam20103564 = puVar3;
              if (bVar29) {
LAB_0c3f8288:
                FUN_0c9c1eac(puVar23,(int)puRam20103568 << 2);
              }
              puRam20103568 = puVar17;
              *puRam20103564 = 0;
              if (puVar17 != (undefined4 *)0x1) goto LAB_0c3f82a4;
              if (piRam2010356c == (int *)0x0) goto LAB_0c3f8334;
              uVar24 = 0;
              puVar3 = (undefined4 *)piRam2010356c[1];
LAB_0c3f8626:
              piVar26 = piRam2010356c;
              puRam20103564[(uint)puVar3 & uVar24] = 0x2010356c;
              uVar4 = (uint)puVar3 & uVar24;
              piVar8 = (int *)*piVar26;
              while (piVar22 = piVar8, piVar22 != (int *)0x0) {
                uVar19 = piVar22[1] & uVar24;
                if (uVar19 != uVar4) {
                  if (puRam20103564[uVar19] == 0) {
                    puRam20103564[uVar19] = piVar26;
                  }
                  else {
                    *piVar26 = *piVar22;
                    *piVar22 = *(int *)puRam20103564[uVar19];
                    *(int **)puRam20103564[uVar19] = piVar22;
                    uVar19 = uVar4;
                    piVar22 = piVar26;
                  }
                }
                uVar4 = uVar19;
                piVar26 = piVar22;
                piVar8 = (int *)*piVar22;
              }
            }
LAB_0c3f8334:
            uVar4 = (int)puRam20103568 - 1;
            puVar3 = (undefined4 *)piVar12[1];
            uVar24 = (uint)puRam20103568 & uVar4;
LAB_0c3f8344:
            puVar2 = puRam20103568;
            puVar23 = puRam20103564;
            if (uVar24 == 0) goto LAB_0c3f844c;
            if (puRam20103568 <= puVar3) {
              puVar3 = (undefined4 *)
                       ((int)puVar3 - (int)puRam20103568 * ((uint)puVar3 / (uint)puRam20103568));
            }
            piVar26 = (int *)puRam20103564[(int)puVar3];
            if (piVar26 != (int *)0x0) goto LAB_0c3f835e;
LAB_0c3f845a:
            *piVar12 = (int)piRam2010356c;
            piRam2010356c = piVar12;
            puRam20103564[(int)puVar3] = 0x2010356c;
            if (*piVar12 != 0) {
              puVar3 = *(undefined4 **)(*piVar12 + 4);
              if (uVar24 == 0) {
                puVar3 = (undefined4 *)((uint)puVar3 & uVar4);
              }
              else if (puVar2 <= puVar3) {
                puVar3 = (undefined4 *)((int)puVar3 - (int)puVar2 * ((uint)puVar3 / (uint)puVar2));
              }
              puRam20103564[(int)puVar3] = piVar12;
            }
          }
          else {
            uVar4 = (int)puRam20103568 - 1;
            uVar24 = (uint)puRam20103568 & uVar4;
            if (uVar24 == 0) {
              puStack_100 = (undefined4 *)((uint)puVar3 & uVar4);
LAB_0c3f7b84:
              piVar8 = (int *)puRam20103564[(int)puStack_100];
              if (piVar8 == (int *)0x0) goto LAB_0c3f84ae;
LAB_0c3f7b92:
              piVar8 = (int *)*piVar8;
              if (piVar8 == (int *)0x0) goto LAB_0c3f84ae;
              if (uVar24 == 0) {
                do {
                  while (puVar3 != (undefined4 *)piVar8[1]) {
                    if ((puStack_100 != (undefined4 *)(uVar4 & (uint)piVar8[1])) ||
                       (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c3f837c;
                  }
                  if (piVar8[2] == *piVar26) goto LAB_0c3f7bd2;
                  piVar8 = (int *)*piVar8;
                } while (piVar8 != (int *)0x0);
              }
              else {
                do {
                  puVar17 = (undefined4 *)piVar8[1];
                  if (puVar3 == puVar17) {
                    if (*piVar26 == piVar8[2]) goto LAB_0c3f7bd2;
                  }
                  else {
                    if (puRam20103568 <= puVar17) {
                      puVar17 = (undefined4 *)
                                ((int)puVar17 -
                                (int)puRam20103568 * ((uint)puVar17 / (uint)puRam20103568));
                    }
                    if (puStack_100 != puVar17) break;
                  }
                  piVar8 = (int *)*piVar8;
                } while (piVar8 != (int *)0x0);
              }
LAB_0c3f837c:
              fVar31 = (float)(uRam20103570 + 1);
              fVar30 = (float)puRam20103568 * fRam20103574;
              if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c3f83a6;
              uVar24 = (uint)puRam20103568 & uVar4;
              goto LAB_0c3f8344;
            }
            puStack_100 = puVar3;
            if (puVar3 < puRam20103568) goto LAB_0c3f7b84;
            puStack_100 = (undefined4 *)
                          ((int)puVar3 - (int)puRam20103568 * ((uint)puVar3 / (uint)puRam20103568));
            piVar8 = (int *)puRam20103564[(int)puStack_100];
            if (piVar8 != (int *)0x0) goto LAB_0c3f7b92;
LAB_0c3f84ae:
            fVar31 = (float)(uRam20103570 + 1);
            if (-1 < (int)((uint)((float)puRam20103568 * fRam20103574 < fVar31) << 0x1f))
            goto LAB_0c3f8344;
LAB_0c3f83a6:
            puVar3 = (undefined4 *)((int)puRam20103568 * 2);
            if (puRam20103568 < (undefined4 *)0x3) {
              fVar30 = (float)FPRoundInt(fVar31 / fRam20103574,0x20,1,0);
              puVar17 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (puVar17 < (undefined4 *)((int)puVar3 + 1)) {
                puVar17 = (undefined4 *)((int)puVar3 + 1);
              }
              if (((int)puVar17 - 1U & (uint)puVar17) == 0) goto LAB_0c3f826e;
LAB_0c3f8506:
              puVar17 = (undefined4 *)FUN_0c9b1a94(puVar17);
LAB_0c3f83da:
              if (puRam20103568 < puVar17) goto LAB_0c3f826e;
              if (puVar17 < puRam20103568) goto LAB_0c3f83e2;
              goto LAB_0c3f8334;
            }
            fVar30 = (float)FPRoundInt(fVar31 / fRam20103574,0x20,1,0);
            puVar23 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (uVar24 != 0) {
              puVar3 = (undefined4 *)((int)puVar3 + 1);
            }
            puVar17 = puVar3;
            if (puVar3 < puVar23) {
              puVar17 = puVar23;
            }
            if (puVar17 != (undefined4 *)0x1) {
              if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c3f8506;
              goto LAB_0c3f83da;
            }
            puVar17 = (undefined4 *)0x2;
LAB_0c3f83e2:
            puVar3 = puRam20103568;
            fVar30 = (float)FPRoundInt((float)uRam20103570 / fRam20103574,0x20,1,0);
            puVar23 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (((undefined4 *)0x2 < puRam20103568) &&
               (((int)puRam20103568 - 1U & (uint)puRam20103568) == 0)) {
              if ((undefined4 *)0x1 < puVar23) {
                puVar23 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar23 + -1) & 0xff));
                if (puVar17 < puVar23) goto LAB_0c3f8550;
                goto LAB_0c3f8556;
              }
              if (puVar23 <= puVar17) goto LAB_0c3f8418;
              puVar17 = (undefined4 *)0x1;
LAB_0c3f855e:
              puVar23 = (undefined4 *)FUN_0c9c1e5c((int)puVar17 * 4);
              puVar3 = puRam20103564;
              bVar29 = puRam20103564 != (undefined4 *)0x0;
              puRam20103564 = puVar23;
              if (bVar29) {
                FUN_0c9c1eac(puVar3,(int)puRam20103568 << 2);
              }
              uVar24 = 0;
              puRam20103568 = puVar17;
              *puRam20103564 = 0;
              if (puVar17 == (undefined4 *)0x1) {
                if (piRam2010356c != (int *)0x0) {
                  puVar3 = (undefined4 *)piRam2010356c[1];
LAB_0c3f88ba:
                  piVar26 = piRam2010356c;
                  puRam20103564[(uint)puVar3 & uVar24] = 0x2010356c;
                  uVar4 = (uint)puVar3 & uVar24;
                  piVar8 = (int *)*piVar26;
                  while (piVar22 = piVar8, piVar22 != (int *)0x0) {
                    uVar19 = piVar22[1] & uVar24;
                    if (uVar19 != uVar4) {
                      if (puRam20103564[uVar19] == 0) {
                        puRam20103564[uVar19] = piVar26;
                      }
                      else {
                        *piVar26 = *piVar22;
                        *piVar22 = *(int *)puRam20103564[uVar19];
                        *(int **)puRam20103564[uVar19] = piVar22;
                        uVar19 = uVar4;
                        piVar22 = piVar26;
                      }
                    }
                    uVar4 = uVar19;
                    piVar26 = piVar22;
                    piVar8 = (int *)*piVar22;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)puRam20103564 + iVar9) = 0;
                  piVar26 = piRam2010356c;
                  iVar9 = iVar9 + 4;
                } while ((int)puVar17 * 4 != iVar9);
                if (piRam2010356c != (int *)0x0) {
                  uVar24 = (int)puVar17 - 1;
                  puVar3 = (undefined4 *)piRam2010356c[1];
                  if ((uVar24 & (uint)puVar17) == 0) goto LAB_0c3f88ba;
                  if (puVar17 <= puVar3) {
                    puVar3 = (undefined4 *)
                             ((int)puVar3 - (int)puVar17 * ((uint)puVar3 / (uint)puVar17));
                  }
                  puRam20103564[(int)puVar3] = 0x2010356c;
LAB_0c3f85cc:
                  piVar8 = piVar26;
                  puVar23 = puVar3;
                  piVar26 = (int *)*piVar8;
                  if (piVar26 != (int *)0x0) {
                    while( true ) {
                      puVar3 = (undefined4 *)piVar26[1];
                      if (puVar17 <= puVar3) {
                        puVar3 = (undefined4 *)
                                 ((int)puVar3 - (int)puVar17 * ((uint)puVar3 / (uint)puVar17));
                      }
                      if (puVar3 == puVar23) goto LAB_0c3f85cc;
                      if (puRam20103564[(int)puVar3] == 0) break;
                      *piVar8 = *piVar26;
                      *piVar26 = *(int *)puRam20103564[(int)puVar3];
                      *(int **)puRam20103564[(int)puVar3] = piVar26;
                      piVar26 = (int *)*piVar8;
                      if (piVar26 == (int *)0x0) goto LAB_0c3f8334;
                    }
                    puRam20103564[(int)puVar3] = piVar8;
                    goto LAB_0c3f85cc;
                  }
                }
              }
              goto LAB_0c3f8334;
            }
            puVar23 = (undefined4 *)FUN_0c9b1a94();
            if (puVar17 < puVar23) {
LAB_0c3f8550:
              puVar17 = puVar23;
              if (puVar3 <= puVar23) goto LAB_0c3f8334;
LAB_0c3f8556:
              if (puVar17 < (undefined4 *)0x40000000) goto LAB_0c3f855e;
              goto LAB_0c3f892c;
            }
LAB_0c3f8418:
            puVar3 = puRam20103564;
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c3f8556;
            if (puRam20103564 == (undefined4 *)0x0) {
              puVar23 = (undefined4 *)0x0;
              puRam20103564 = puVar17;
            }
            else {
              puRam20103564 = puVar17;
              FUN_0c9c1eac(puVar3,(int)puRam20103568 << 2);
              puVar23 = puRam20103564;
            }
            uVar4 = 0xffffffff;
            puVar3 = (undefined4 *)piVar12[1];
            puVar2 = (undefined4 *)0x0;
            puRam20103568 = puVar17;
LAB_0c3f844c:
            puVar3 = (undefined4 *)((uint)puVar3 & uVar4);
            piVar26 = (int *)puVar23[(int)puVar3];
            uVar24 = 0;
            if (piVar26 == (int *)0x0) goto LAB_0c3f845a;
LAB_0c3f835e:
            *piVar12 = *piVar26;
            *piVar26 = (int)piVar12;
          }
          uRam20103570 = uRam20103570 + 1;
LAB_0c3f7bd2:
          if (piVar14 == (int *)0x0) goto LAB_0c3f7c1e;
          piVar12 = piVar14;
          puVar25 = puStack_fc + 7;
        } while (puStack_fc + 7 != &uStack_4c);
        bVar11 = *(byte *)(piVar14 + 5);
        piVar12 = (int *)*piVar14;
        while( true ) {
          if ((int)((uint)bVar11 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar14[7],piVar14[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar14,0x24);
          }
          else {
            FUN_0c9c1eac(piVar14,0x24);
          }
          if (piVar12 == (int *)0x0) break;
          bVar11 = *(byte *)(piVar12 + 5);
          piVar14 = piVar12;
          piVar12 = (int *)*piVar12;
        }
LAB_0c3f7c1e:
        if (puStack_fc != &uStack_68) goto LAB_0c3f7cba;
LAB_0c3f7c28:
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
          if ((int)(uStack_94 << 0x1f) < 0) goto LAB_0c3f86d8;
LAB_0c3f7c3c:
          if (-1 < (int)(uStack_b0 << 0x1f)) goto LAB_0c3f7c46;
LAB_0c3f86ee:
          FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
          if ((int)(uStack_cc << 0x1f) < 0) goto LAB_0c3f8704;
LAB_0c3f7c50:
          if (-1 < (int)(uStack_e8 << 0x1f)) goto LAB_0c3f7c5a;
LAB_0c3f871a:
          FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
          if ((int)(uRam20103558 << 0x1f) < 0) goto LAB_0c3f8730;
LAB_0c3f7c64:
          uStack_f4 = uRam20103558;
          uStack_f0 = uRam2010355c;
          iStack_ec = iRam20103560;
        }
        else {
          if (-1 < (int)(uStack_94 << 0x1f)) goto LAB_0c3f7c3c;
LAB_0c3f86d8:
          FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
          if ((int)(uStack_b0 << 0x1f) < 0) goto LAB_0c3f86ee;
LAB_0c3f7c46:
          if (-1 < (int)(uStack_cc << 0x1f)) goto LAB_0c3f7c50;
LAB_0c3f8704:
          FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
          if ((int)(uStack_e8 << 0x1f) < 0) goto LAB_0c3f871a;
LAB_0c3f7c5a:
          if (-1 < (int)(uRam20103558 << 0x1f)) goto LAB_0c3f7c64;
LAB_0c3f8730:
          iVar9 = iRam20103560;
          uVar24 = uRam2010355c;
          if (uRam2010355c < 0xb) {
            uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)(uRam2010355c << 1));
            iVar16 = (int)&uStack_f4 + 1;
          }
          else {
            if (0xffffffef < uRam2010355c) goto LAB_0c3f892c;
            uVar4 = uRam2010355c + 0x10 & 0xfffffff0;
            iVar16 = FUN_0c9c1e5c(uVar4);
            uStack_f4 = uVar4 | 1;
            uStack_f0 = uVar24;
            iStack_ec = iVar16;
          }
          func_0x0c595c58(iVar16,iVar9,uVar24 + 1);
        }
        uVar28 = FUN_0c439b3c();
        FUN_0c3f6950(&uStack_f4,0x20103578,uVar28);
        if ((int)(uStack_f4 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_ec,uStack_f4 & 0xfffffffe);
        }
        iVar9 = iRam20103560;
        uVar24 = uRam2010355c;
        if ((int)(uRam20103558 << 0x1f) < 0) {
          if (uRam2010355c < 0xb) {
            uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)(uRam2010355c << 1));
            iVar16 = (int)&uStack_f4 + 1;
          }
          else {
            if (0xffffffef < uRam2010355c) {
LAB_0c3f892c:
              FUN_0ca47fd4();
              iRam2010357c = 0;
              piRam20103580 = (int *)0x0;
              iRam20103578 = 0;
              uRam20103588 = 0x3f800000;
              uRam20103584 = 0;
              FUN_0ca41f00(0x20103578,0xc3f6545,0x200ee6fc);
              puRam20103564 = (undefined4 *)0x0;
              puRam20103568 = (undefined4 *)0x0;
              piRam2010356c = (int *)0x0;
              uRam20103570 = 0;
              fRam20103574 = 1.0;
              FUN_0ca41f00(0x20103564,0xc3f65a1,0x200ee6fc);
              FUN_0c9c21e8(0x20103558,0x2cc1bf0c,0x10);
              return (uint *)0x0;
            }
            uVar4 = uRam2010355c + 0x10 & 0xfffffff0;
            iVar16 = FUN_0c9c1e5c(uVar4);
            uStack_f4 = uVar4 | 1;
            uStack_f0 = uVar24;
            iStack_ec = iVar16;
          }
          func_0x0c595c58(iVar16,iVar9,uVar24 + 1);
        }
        else {
          uStack_f4 = uRam20103558;
          uStack_f0 = uRam2010355c;
          iStack_ec = iRam20103560;
        }
        uVar28 = FUN_0c439b3c();
        puVar25 = (uint *)FUN_0c3f71c4(&uStack_f4,0x20103564,uVar28);
        if (-1 < (int)(uStack_f4 << 0x1f)) {
          return puVar25;
        }
        puStack_48 = puStack_58;
        puVar25 = (uint *)FUN_0c9c1e9c(iStack_ec,uStack_f4 & 0xfffffffe);
        return puVar25;
      }
    }
    puStack_fc = &uStack_f4;
LAB_0c3f7cba:
    puVar25 = puStack_fc + 7;
    puVar3 = (undefined4 *)*puStack_fc;
    puVar17 = puRam20103568;
    do {
      puVar23 = puVar17;
      puRam20103568 = puVar17;
      if (puVar17 != (undefined4 *)0x0) {
        uVar24 = (int)puVar17 - 1;
        if (((uint)puVar17 & uVar24) == 0) {
          puVar2 = (undefined4 *)((uint)puVar3 & uVar24);
        }
        else {
          puVar2 = puVar3;
          if (puVar17 <= puVar3) {
            puVar2 = (undefined4 *)((int)puVar3 - (int)puVar17 * ((uint)puVar3 / (uint)puVar17));
          }
        }
        puVar23 = (undefined4 *)((int)puVar2 << 2);
        if (((int *)puRam20103564[(int)puVar2] != (int *)0x0) &&
           (piVar12 = *(int **)puRam20103564[(int)puVar2], piVar12 != (int *)0x0)) {
          if (((uint)puVar17 & uVar24) == 0) {
            do {
              if (puVar3 == (undefined4 *)piVar12[1]) {
                if (puVar3 == (undefined4 *)piVar12[2]) goto joined_r0x0c3f7e2e;
              }
              else if (puVar2 != (undefined4 *)((uint)piVar12[1] & uVar24)) break;
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
          else {
            do {
              puVar10 = (undefined4 *)piVar12[1];
              if (puVar3 == puVar10) {
                if (puVar3 == (undefined4 *)piVar12[2]) goto joined_r0x0c3f7e2e;
              }
              else {
                if (puVar17 <= puVar10) {
                  puVar10 = (undefined4 *)
                            ((int)puVar10 - (int)puVar17 * ((uint)puVar10 / (uint)puVar17));
                }
                if (puVar2 != puVar10) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
        }
      }
      piVar12 = (int *)FUN_0c9c1e5c(0x24);
      if (piVar12 != (int *)0xfffffff8) {
        uVar24 = puVar25[-5];
        piVar12[2] = puVar25[-7];
        uVar4 = puVar25[-6];
        piVar12[4] = uVar24;
        uVar24 = puVar25[-4];
        piVar12[3] = uVar4;
        if ((int)((uint)(byte)uVar24 << 0x1f) < 0) {
          uVar4 = puVar25[-3];
          uVar24 = puVar25[-2];
          if (uVar4 < 0xb) {
            *(char *)(piVar12 + 5) = (char)(uVar4 << 1);
            iVar9 = (int)piVar12 + 0x15;
          }
          else {
            if (0xffffffef < uVar4) goto LAB_0c3f892c;
            uVar19 = uVar4 + 0x10 & 0xfffffff0;
            iVar9 = FUN_0c9c1e5c(uVar19);
            piVar12[6] = uVar4;
            piVar12[7] = iVar9;
            piVar12[5] = uVar19 | 1;
          }
          func_0x0c595c58(iVar9,uVar24,uVar4 + 1);
        }
        else {
          uVar24 = puVar25[-3];
          uVar4 = puVar25[-2];
          piVar12[5] = puVar25[-4];
          piVar12[6] = uVar24;
          piVar12[7] = uVar4;
        }
        *(char *)(piVar12 + 8) = (char)puVar25[-1];
      }
      fVar30 = fRam20103574;
      fVar32 = (float)(uRam20103570 + 1);
      fVar31 = (float)puVar17 * fRam20103574;
      piVar12[1] = (int)puVar3;
      *piVar12 = 0;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
        puVar2 = puRam20103564;
        if (puVar17 == (undefined4 *)0x0) {
          puVar23 = (undefined4 *)0x1;
          goto LAB_0c3f7e46;
        }
LAB_0c3f7de4:
        piVar14 = *(int **)((int)puVar2 + (int)puVar23);
        if (piVar14 != (int *)0x0) goto LAB_0c3f7dee;
LAB_0c3f7f66:
        piVar14 = piVar12;
        *piVar12 = (int)piRam2010356c;
        piRam2010356c = piVar14;
        *(undefined4 *)((int)puVar2 + (int)puVar23) = 0x2010356c;
        if (*piVar12 != 0) {
          puVar3 = *(undefined4 **)(*piVar12 + 4);
          if (((uint)puVar17 & (int)puVar17 - 1U) == 0) {
            puVar3 = (undefined4 *)((uint)puVar3 & (int)puVar17 - 1U);
          }
          else if (puVar17 <= puVar3) {
            puVar3 = (undefined4 *)((int)puVar3 - (int)puVar17 * ((uint)puVar3 / (uint)puVar17));
          }
          puRam20103564[(int)puVar3] = piVar12;
        }
      }
      else {
        puVar23 = (undefined4 *)((int)puVar17 * 2);
        if (puVar17 < (undefined4 *)0x3) {
          puVar23 = (undefined4 *)((int)puVar23 + 1);
        }
        else if (((int)puVar17 - 1U & (uint)puVar17) != 0) {
          puVar23 = (undefined4 *)((int)puVar23 + 1);
        }
LAB_0c3f7e46:
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        puVar10 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (puVar10 < puVar23) {
          puVar10 = puVar23;
        }
        if (puVar10 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam20103568) {
            puVar10 = (undefined4 *)0x2;
            goto LAB_0c3f7faa;
          }
          puVar17 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103564 != (undefined4 *)0x0) {
            puVar10 = (undefined4 *)0x2;
            puVar23 = puRam20103564;
            puRam20103564 = puVar17;
            goto LAB_0c3f7e94;
          }
          puRam20103564 = puVar17;
          *puVar17 = 0;
          puVar10 = (undefined4 *)0x2;
          puRam20103568 = (undefined4 *)0x2;
LAB_0c3f7eb2:
          iVar9 = 4;
          do {
            *(undefined4 *)((int)puRam20103564 + iVar9) = 0;
            piVar14 = piRam2010356c;
            iVar9 = iVar9 + 4;
          } while ((int)puVar10 * 4 != iVar9);
          if (piRam2010356c != (int *)0x0) {
            uVar24 = (int)puVar10 - 1;
            puVar17 = (undefined4 *)piRam2010356c[1];
            if ((uVar24 & (uint)puVar10) != 0) {
              if (puVar10 <= puVar17) {
                puVar17 = (undefined4 *)
                          ((int)puVar17 - (int)puVar10 * ((uint)puVar17 / (uint)puVar10));
              }
              puRam20103564[(int)puVar17] = 0x2010356c;
              piVar26 = (int *)*piVar14;
joined_r0x0c3f7ef0:
              if (piVar26 != (int *)0x0) {
                do {
                  puVar23 = (undefined4 *)piVar26[1];
                  if (puVar10 <= puVar23) {
                    puVar23 = (undefined4 *)
                              ((int)puVar23 - (int)puVar10 * ((uint)puVar23 / (uint)puVar10));
                  }
                  if (puVar23 != puVar17) {
                    if (puRam20103564[(int)puVar23] != 0) goto code_r0x0c3f7f02;
                    puRam20103564[(int)puVar23] = piVar14;
                  }
                  piVar8 = (int *)*piVar26;
                  puVar17 = puVar23;
                  piVar14 = piVar26;
                  piVar26 = piVar8;
                  if (piVar8 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c3f7f42;
            }
LAB_0c3f8140:
            piVar14 = piRam2010356c;
            puRam20103564[(uint)puVar17 & uVar24] = 0x2010356c;
            uVar4 = (uint)puVar17 & uVar24;
            piVar26 = (int *)*piVar14;
            while (piVar8 = piVar26, piVar8 != (int *)0x0) {
              uVar19 = piVar8[1] & uVar24;
              if (uVar19 != uVar4) {
                if (puRam20103564[uVar19] == 0) {
                  puRam20103564[uVar19] = piVar14;
                }
                else {
                  *piVar14 = *piVar8;
                  *piVar8 = *(int *)puRam20103564[uVar19];
                  *(int **)puRam20103564[uVar19] = piVar8;
                  uVar19 = uVar4;
                  piVar8 = piVar14;
                }
              }
              uVar4 = uVar19;
              piVar14 = piVar8;
              piVar26 = (int *)*piVar8;
            }
          }
        }
        else {
          if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
            puVar10 = (undefined4 *)FUN_0c9b1a94(puVar10);
          }
          if (puRam20103568 < puVar10) {
            if ((undefined4 *)0x3fffffff < puVar10) goto LAB_0c3f892c;
            puVar17 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 << 2);
            bVar29 = puRam20103564 != (undefined4 *)0x0;
            puVar23 = puRam20103564;
            puRam20103564 = puVar17;
            if (bVar29) {
LAB_0c3f7e94:
              FUN_0c9c1eac(puVar23,(int)puRam20103568 << 2);
            }
            puRam20103568 = puVar10;
            *puRam20103564 = 0;
            if (puVar10 != (undefined4 *)0x1) goto LAB_0c3f7eb2;
            if (piRam2010356c != (int *)0x0) {
              uVar24 = 0;
              puVar17 = (undefined4 *)piRam2010356c[1];
              goto LAB_0c3f8140;
            }
          }
          else {
LAB_0c3f7faa:
            puVar17 = puRam20103568;
            if (puVar10 < puRam20103568) {
              fVar30 = (float)FPRoundInt((float)uRam20103570 / fRam20103574,0x20,1,0);
              puVar23 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
              if ((puRam20103568 < (undefined4 *)0x3) ||
                 (((int)puRam20103568 - 1U & (uint)puRam20103568) != 0)) {
                puVar23 = (undefined4 *)FUN_0c9b1a94();
                if (puVar10 < puVar23) {
LAB_0c3f80d6:
                  puVar10 = puVar23;
                  if (puVar17 <= puVar23) goto LAB_0c3f7f42;
                }
                else {
LAB_0c3f81fe:
                  puVar17 = puRam20103564;
                  if (puVar10 == (undefined4 *)0x0) {
                    if (puRam20103564 == (undefined4 *)0x0) {
                      puVar2 = (undefined4 *)0x0;
                      puRam20103564 = puVar10;
                    }
                    else {
                      puRam20103564 = puVar10;
                      FUN_0c9c1eac(puVar17,(int)puRam20103568 << 2);
                      puVar2 = puRam20103564;
                    }
                    puVar17 = (undefined4 *)0x0;
                    puVar23 = (undefined4 *)((int)puVar3 << 2);
                    puRam20103568 = puVar10;
                    goto LAB_0c3f7de4;
                  }
                }
LAB_0c3f7fee:
                if ((undefined4 *)0x3fffffff < puVar10) goto LAB_0c3f892c;
              }
              else {
                if ((undefined4 *)0x1 < puVar23) {
                  puVar23 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar23 + -1) & 0xff));
                  if (puVar10 < puVar23) goto LAB_0c3f80d6;
                  goto LAB_0c3f7fee;
                }
                if (puVar23 <= puVar10) goto LAB_0c3f81fe;
                puVar10 = (undefined4 *)0x1;
              }
              puVar23 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 * 4);
              puVar17 = puRam20103564;
              bVar29 = puRam20103564 != (undefined4 *)0x0;
              puRam20103564 = puVar23;
              if (bVar29) {
                FUN_0c9c1eac(puVar17,(int)puRam20103568 << 2);
              }
              uVar24 = 0;
              puRam20103568 = puVar10;
              *puRam20103564 = 0;
              if (puVar10 == (undefined4 *)0x1) {
                if (piRam2010356c != (int *)0x0) {
                  puVar17 = (undefined4 *)piRam2010356c[1];
                  goto LAB_0c3f8844;
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)puRam20103564 + iVar9) = 0;
                  piVar14 = piRam2010356c;
                  iVar9 = iVar9 + 4;
                } while ((int)puVar10 * 4 - iVar9 != 0);
                if (piRam2010356c != (int *)0x0) {
                  uVar24 = (int)puVar10 - 1;
                  puVar17 = (undefined4 *)piRam2010356c[1];
                  if ((uVar24 & (uint)puVar10) != 0) {
                    if (puVar10 <= puVar17) {
                      puVar17 = (undefined4 *)
                                ((int)puVar17 - (int)puVar10 * ((uint)puVar17 / (uint)puVar10));
                    }
                    puRam20103564[(int)puVar17] = 0x2010356c;
                    piVar26 = (int *)*piVar14;
joined_r0x0c3f8072:
                    if (piVar26 != (int *)0x0) {
                      do {
                        puVar23 = (undefined4 *)piVar26[1];
                        if (puVar10 <= puVar23) {
                          puVar23 = (undefined4 *)
                                    ((int)puVar23 - (int)puVar10 * ((uint)puVar23 / (uint)puVar10));
                        }
                        if (puVar23 != puVar17) {
                          if (puRam20103564[(int)puVar23] != 0) goto code_r0x0c3f808a;
                          puRam20103564[(int)puVar23] = piVar14;
                        }
                        piVar8 = (int *)*piVar26;
                        piVar14 = piVar26;
                        piVar26 = piVar8;
                        puVar17 = puVar23;
                        if (piVar8 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c3f7f42;
                  }
LAB_0c3f8844:
                  piVar14 = piRam2010356c;
                  puRam20103564[(uint)puVar17 & uVar24] = 0x2010356c;
                  uVar4 = (uint)puVar17 & uVar24;
                  piVar26 = (int *)*piVar14;
                  while (piVar8 = piVar26, piVar8 != (int *)0x0) {
                    uVar19 = piVar8[1] & uVar24;
                    if (uVar19 != uVar4) {
                      if (puRam20103564[uVar19] == 0) {
                        puRam20103564[uVar19] = piVar14;
                      }
                      else {
                        *piVar14 = *piVar8;
                        *piVar8 = *(int *)puRam20103564[uVar19];
                        *(int **)puRam20103564[uVar19] = piVar8;
                        piVar8 = piVar14;
                        uVar19 = uVar4;
                      }
                    }
                    uVar4 = uVar19;
                    piVar14 = piVar8;
                    piVar26 = (int *)*piVar8;
                  }
                }
              }
            }
          }
        }
LAB_0c3f7f42:
        puVar2 = puRam20103564;
        puVar17 = puRam20103568;
        if (((int)puRam20103568 - 1U & (uint)puRam20103568) == 0) {
          puVar3 = (undefined4 *)((uint)puVar3 & (int)puRam20103568 - 1U);
LAB_0c3f7f96:
          puVar23 = (undefined4 *)((int)puVar3 << 2);
          goto LAB_0c3f7de4;
        }
        if (puVar3 < puRam20103568) goto LAB_0c3f7f96;
        iVar9 = (int)puVar3 - (int)puRam20103568 * ((uint)puVar3 / (uint)puRam20103568);
        puVar23 = (undefined4 *)(iVar9 * 4);
        piVar14 = (int *)puRam20103564[iVar9];
        if (piVar14 == (int *)0x0) goto LAB_0c3f7f66;
LAB_0c3f7dee:
        *piVar12 = *piVar14;
        *piVar14 = (int)piVar12;
      }
      uRam20103570 = uRam20103570 + 1;
joined_r0x0c3f7e2e:
      if (puVar25 == &uStack_68) goto LAB_0c3f7c28;
      puVar25 = puVar25 + 7;
      puVar3 = (undefined4 *)puVar25[-7];
      puVar17 = puRam20103568;
    } while( true );
  }
LAB_0c3f7318:
  fVar30 = (float)param_3[4];
  fVar32 = (float)(param_3[3] + 1);
  fVar31 = (float)uVar4 * fVar30;
  piVar12[1] = uVar19;
  *piVar12 = 0;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    if (uVar4 == 0) {
      uVar5 = 1;
      goto LAB_0c3f7558;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar5 = uVar4 * 2;
    if (uVar4 < 3) {
      uVar5 = uVar5 + 1;
    }
    else if ((uVar4 - 1 & uVar4) != 0) {
      uVar5 = uVar5 + 1;
    }
LAB_0c3f7558:
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    uVar27 = (uint)(0.0 < fVar30) * (int)fVar30;
    if (uVar27 < uVar5) {
      uVar27 = uVar5;
    }
    if (uVar27 == 1) {
      uVar4 = param_3[1];
      if (1 < uVar4) {
        uVar27 = 2;
        goto LAB_0c3f76e8;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar9 = *param_3;
      *param_3 = (int)puVar3;
      if (iVar9 != 0) {
        uVar27 = 2;
LAB_0c3f75a6:
        FUN_0c9c1eac(iVar9,param_3[1] << 2);
        puVar3 = (undefined4 *)*param_3;
        goto LAB_0c3f75b4;
      }
      uVar27 = 2;
      *puVar3 = 0;
      param_3[1] = 2;
LAB_0c3f75c8:
      iVar9 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar9) = 0;
        iVar9 = iVar9 + 4;
        if (uVar27 * 4 == iVar9) break;
        puVar3 = (undefined4 *)*param_3;
      }
      piVar14 = (int *)param_3[2];
      if (piVar14 != (int *)0x0) {
        uVar24 = uVar27 - 1;
        uVar4 = piVar14[1];
        if ((uVar24 & uVar27) != 0) {
          if (uVar27 <= uVar4) {
            uVar4 = uVar4 - uVar27 * (uVar4 / uVar27);
          }
          *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
          piVar26 = (int *)*piVar14;
joined_r0x0c3f7614:
          if (piVar26 != (int *)0x0) {
            do {
              uVar24 = piVar26[1];
              if (uVar27 <= uVar24) {
                uVar24 = uVar24 - uVar27 * (uVar24 / uVar27);
              }
              if (uVar24 != uVar4) {
                if (*(int *)(*param_3 + uVar24 * 4) != 0) goto code_r0x0c3f762a;
                *(int **)(*param_3 + uVar24 * 4) = piVar14;
              }
              piVar8 = (int *)*piVar26;
              uVar4 = uVar24;
              piVar14 = piVar26;
              piVar26 = piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c3f7668;
        }
LAB_0c3f78ce:
        uVar4 = uVar4 & uVar24;
        *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
        piVar26 = (int *)*piVar14;
joined_r0x0c3f78e0:
        if (piVar26 != (int *)0x0) {
          do {
            uVar27 = uVar24 & piVar26[1];
            if (uVar27 != uVar4) {
              if (*(int *)(*param_3 + uVar27 * 4) != 0) goto code_r0x0c3f78f8;
              *(int **)(*param_3 + uVar27 * 4) = piVar14;
            }
            piVar8 = (int *)*piVar26;
            uVar4 = uVar27;
            piVar14 = piVar26;
            piVar26 = piVar8;
            if (piVar8 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c3f7668:
      uVar4 = param_3[1];
LAB_0c3f766c:
      puVar1 = (uint *)*param_3;
      if ((uVar4 - 1 & uVar4) == 0) {
        uVar19 = uVar19 & uVar4 - 1;
      }
      else if (uVar4 <= uVar19) {
        iVar9 = uVar19 - uVar4 * (uVar19 / uVar4);
        iStack_2c = iVar9 * 4;
        piVar14 = (int *)puVar1[iVar9];
        goto joined_r0x0c3f7690;
      }
    }
    else {
      if ((uVar27 - 1 & uVar27) != 0) {
        uVar27 = FUN_0c9b1a94(uVar27);
      }
      uVar4 = param_3[1];
      if (uVar4 < uVar27) {
        if (0x3fffffff < uVar27) goto LAB_0c3f7a34;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar27 << 2);
        iVar9 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar9 != 0) goto LAB_0c3f75a6;
LAB_0c3f75b4:
        uVar24 = 0;
        param_3[1] = uVar27;
        *puVar3 = 0;
        if (uVar27 != 1) {
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c3f75c8;
        }
        piVar14 = (int *)param_3[2];
        if (piVar14 != (int *)0x0) {
          uVar4 = piVar14[1];
          goto LAB_0c3f78ce;
        }
        goto LAB_0c3f7668;
      }
LAB_0c3f76e8:
      if (uVar4 <= uVar27) goto LAB_0c3f766c;
      fVar30 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar5 = (uint)(0.0 < fVar30) * (int)fVar30;
      uVar24 = uVar27;
      if ((2 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
        if (1 < uVar5) {
          uVar5 = 1 << (0x20U - LZCOUNT(uVar5 - 1) & 0xff);
          if (uVar27 < uVar5) goto LAB_0c3f7864;
          goto LAB_0c3f773c;
        }
        if (uVar5 <= uVar27) goto LAB_0c3f7966;
        uVar24 = 1;
LAB_0c3f7744:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar24 * 4);
        iVar9 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar9 == 0) {
          param_3[1] = uVar24;
        }
        else {
          FUN_0c9c1eac(iVar9,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          param_3[1] = uVar24;
        }
        *puVar3 = 0;
        if (uVar24 == 1) {
          piVar14 = (int *)param_3[2];
          if (piVar14 != (int *)0x0) {
            uVar27 = 0;
            uVar4 = piVar14[1];
LAB_0c3f79b4:
            *(int **)(*param_3 + (uVar4 & uVar27) * 4) = param_3 + 2;
            uVar24 = uVar4 & uVar27;
            piVar26 = (int *)*piVar14;
            while (piVar8 = piVar26, piVar8 != (int *)0x0) {
              uVar4 = piVar8[1] & uVar27;
              if (uVar4 != uVar24) {
                if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                  *(int **)(*param_3 + uVar4 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar8;
                  *piVar8 = **(undefined4 **)(*param_3 + uVar4 * 4);
                  **(int **)(*param_3 + uVar4 * 4) = (int)piVar8;
                  uVar4 = uVar24;
                  piVar8 = piVar14;
                }
              }
              uVar24 = uVar4;
              piVar14 = piVar8;
              piVar26 = (int *)*piVar8;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while (uVar24 * 4 != iVar9);
          piVar14 = (int *)param_3[2];
          if (piVar14 != (int *)0x0) {
            uVar27 = uVar24 - 1;
            uVar4 = piVar14[1];
            if ((uVar27 & uVar24) == 0) goto LAB_0c3f79b4;
            if (uVar24 <= uVar4) {
              uVar4 = uVar4 - uVar24 * (uVar4 / uVar24);
            }
            *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
            for (piVar26 = (int *)*piVar14; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
              uVar27 = piVar26[1];
              if (uVar24 <= uVar27) {
                uVar27 = uVar27 - uVar24 * (uVar27 / uVar24);
              }
              if (uVar27 != uVar4) {
                if (*(int *)(*param_3 + uVar27 * 4) == 0) {
                  *(int **)(*param_3 + uVar27 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar26;
                  *piVar26 = **(int **)(*param_3 + uVar27 * 4);
                  **(undefined4 **)(*param_3 + uVar27 * 4) = piVar26;
                  uVar27 = uVar4;
                  piVar26 = piVar14;
                }
              }
              piVar14 = piVar26;
              uVar4 = uVar27;
            }
          }
        }
        goto LAB_0c3f7668;
      }
      uVar5 = FUN_0c9b1a94();
      if (uVar27 < uVar5) {
LAB_0c3f7864:
        uVar24 = uVar5;
        if (uVar4 <= uVar5) goto LAB_0c3f7668;
LAB_0c3f773c:
        if (0x3fffffff < uVar24) goto LAB_0c3f7a34;
        goto LAB_0c3f7744;
      }
LAB_0c3f7966:
      if (uVar27 != 0) goto LAB_0c3f773c;
      iVar9 = *param_3;
      *param_3 = 0;
      if (iVar9 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar9,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar4 = 0;
    }
    iStack_2c = uVar19 << 2;
  }
  piVar14 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c3f7690:
  if (piVar14 == (int *)0x0) {
    iVar9 = param_3[2];
    param_3[2] = (int)piVar12;
    *piVar12 = iVar9;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar12 != 0) {
      uVar24 = *(uint *)(*piVar12 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar24 = uVar24 & uVar4 - 1;
      }
      else if (uVar4 <= uVar24) {
        uVar24 = uVar24 - uVar4 * (uVar24 / uVar4);
      }
      *(int **)(*param_3 + uVar24 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar14;
    *piVar14 = (int)piVar12;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c3f736e:
  piVar12 = *(int **)(iStack_38 + 8);
  if (piVar12 != (int *)0x0) {
    puVar25 = puVar18 + 4;
LAB_0c3f7384:
    do {
      puVar20 = (uint *)puVar18[4];
      puVar6 = puVar25;
      puVar21 = puVar25;
      if (puVar20 != (uint *)0x0) {
        uVar24 = puVar20[4];
        do {
          puVar6 = puVar20;
          if (piVar12[2] < (int)uVar24) {
            puVar15 = (uint *)*puVar20;
            puVar21 = puVar20;
          }
          else {
            if (piVar12[2] <= (int)uVar24) {
              if (*puVar21 != 0) {
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c3f7384;
              }
              break;
            }
            puVar15 = (uint *)puVar20[1];
            puVar21 = puVar20 + 1;
          }
          if (puVar15 == (uint *)0x0) break;
          uVar24 = puVar15[4];
          puVar20 = puVar15;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar24 = piVar12[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar24;
      puVar1[2] = (uint)puVar6;
      *puVar21 = (uint)puVar1;
      uVar24 = *(uint *)puVar18[3];
      if (uVar24 != 0) {
        puVar18[3] = uVar24;
        puVar1 = (uint *)*puVar21;
      }
      puVar21 = (uint *)puVar18[4];
      bVar29 = puVar21 == puVar1;
      if (bVar29) {
        uVar24 = 1;
      }
      bVar11 = (byte)uVar24;
      if (!bVar29) {
        bVar11 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar11;
      puVar20 = puVar1;
      if (!bVar29) {
        do {
          puVar1 = puVar20;
          puVar6 = (uint *)puVar1[2];
          if ((byte)puVar6[3] != 0) break;
          puVar20 = (uint *)puVar6[2];
          puVar15 = (uint *)*puVar20;
          if (puVar6 == puVar15) {
            puVar15 = (uint *)puVar20[1];
            if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
              if ((uint *)*puVar6 != puVar1) {
                puVar1 = (uint *)puVar6[1];
                uVar24 = *puVar1;
                puVar6[1] = uVar24;
                if (uVar24 != 0) {
                  *(uint **)(uVar24 + 8) = puVar6;
                  puVar20 = (uint *)puVar6[2];
                }
                puVar1[2] = (uint)puVar20;
                puVar21 = (uint *)*puVar20;
                if (puVar6 == puVar21) {
                  *puVar20 = (uint)puVar1;
                }
                if (puVar6 != puVar21) {
                  puVar20[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar6;
                puVar6[2] = (uint)puVar1;
                puVar20 = (uint *)puVar1[2];
                puVar6 = puVar1;
              }
              *(byte *)(puVar6 + 3) = 1;
              uVar4 = *puVar20;
              *(byte *)(puVar20 + 3) = 0;
              uVar24 = *(uint *)(uVar4 + 4);
              *puVar20 = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar20;
              }
              puVar21 = (uint *)puVar20[2];
              *(uint **)(uVar4 + 8) = puVar21;
              puVar1 = (uint *)*puVar21;
              if (puVar1 == puVar20) {
                *puVar21 = uVar4;
              }
              if (puVar1 != puVar20) {
                puVar21[1] = uVar4;
              }
              *(uint **)(uVar4 + 4) = puVar20;
              puVar20[2] = uVar4;
              break;
            }
          }
          else if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
            if ((uint *)*puVar6 == puVar1) {
              uVar24 = puVar1[1];
              *puVar6 = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar6;
                puVar20 = (uint *)puVar6[2];
              }
              puVar1[2] = (uint)puVar20;
              puVar21 = (uint *)*puVar20;
              if (puVar6 == puVar21) {
                *puVar20 = (uint)puVar1;
              }
              if (puVar6 != puVar21) {
                puVar20[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar6;
              puVar6[2] = (uint)puVar1;
              puVar20 = (uint *)puVar1[2];
              puVar6 = puVar1;
            }
            *(byte *)(puVar6 + 3) = 1;
            puVar21 = (uint *)puVar20[1];
            *(byte *)(puVar20 + 3) = 0;
            uVar24 = *puVar21;
            puVar20[1] = uVar24;
            if (uVar24 != 0) {
              *(uint **)(uVar24 + 8) = puVar20;
            }
            puVar3 = (undefined4 *)puVar20[2];
            puVar21[2] = (uint)puVar3;
            puVar1 = (uint *)*puVar3;
            if (puVar1 == puVar20) {
              *puVar3 = puVar21;
            }
            if (puVar1 != puVar20) {
              puVar3[1] = puVar21;
            }
            *puVar21 = (uint)puVar20;
            puVar20[2] = (uint)puVar21;
            puVar18[5] = puVar18[5] + 1;
            goto LAB_0c3f7482;
          }
          puVar1 = (uint *)(uint)(puVar21 == puVar20);
          *(byte *)(puVar6 + 3) = 1;
          *(bool *)(puVar20 + 3) = puVar21 == puVar20;
          *(byte *)(puVar15 + 3) = 1;
        } while (puVar21 != puVar20);
      }
      puVar18[5] = puVar18[5] + 1;
LAB_0c3f7482:
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  return puVar1;
code_r0x0c3f762a:
  *piVar14 = *piVar26;
  *piVar26 = **(int **)(*param_3 + uVar24 * 4);
  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar26;
  piVar26 = (int *)*piVar14;
  goto joined_r0x0c3f7614;
code_r0x0c3f78f8:
  *piVar14 = *piVar26;
  *piVar26 = **(int **)(*param_3 + uVar27 * 4);
  **(undefined4 **)(*param_3 + uVar27 * 4) = piVar26;
  piVar26 = (int *)*piVar14;
  goto joined_r0x0c3f78e0;
code_r0x0c3f82f4:
  *piVar26 = *piVar8;
  *piVar8 = *(int *)puRam20103564[(int)puVar23];
  *(int **)puRam20103564[(int)puVar23] = piVar8;
  piVar8 = (int *)*piVar26;
  goto joined_r0x0c3f82e2;
code_r0x0c3f808a:
  *piVar14 = *piVar26;
  *piVar26 = *(int *)puRam20103564[(int)puVar23];
  *(int **)puRam20103564[(int)puVar23] = piVar26;
  piVar26 = (int *)*piVar14;
  goto joined_r0x0c3f8072;
code_r0x0c3f7f02:
  *piVar14 = *piVar26;
  *piVar26 = *(int *)puRam20103564[(int)puVar23];
  *(int **)puRam20103564[(int)puVar23] = piVar26;
  piVar26 = (int *)*piVar14;
  goto joined_r0x0c3f7ef0;
}


