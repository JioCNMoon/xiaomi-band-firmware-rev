// FUN_0c3f9c2c @ 0xc3f9c2c  (thumb)

uint * FUN_0c3f9c2c(uint *param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  byte bVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  undefined4 *puVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  int *piVar25;
  undefined4 *puVar26;
  uint uVar27;
  uint *puVar28;
  int *piVar29;
  uint uVar30;
  undefined4 uVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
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
  
  bVar14 = (byte)*param_1;
  bVar32 = (bVar14 & 1) == 0;
  if (bVar32) {
    bVar14 = bVar14 >> 1;
  }
  uVar27 = (uint)bVar14;
  if (bVar32) {
    puVar28 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar27 = param_1[1];
    puVar28 = (uint *)param_1[2];
  }
  puVar2 = param_1;
  uVar6 = uVar27;
  uVar22 = uVar27;
  puVar21 = puVar28;
  if (3 < uVar27) {
    puVar21 = (uint *)((uVar27 - 4 & 0xfffffffc) + 4 + (int)puVar28);
    puVar24 = puVar28;
    do {
      puVar2 = puVar24 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar24 = puVar2;
    } while (puVar2 != puVar21);
    uVar22 = uVar27 & 3;
  }
  if (uVar22 == 2) {
LAB_0c3f9c9e:
    uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c3f9ca4:
    uVar6 = ((byte)*puVar21 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar22 == 3) {
      uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
      goto LAB_0c3f9c9e;
    }
    if (uVar22 == 1) goto LAB_0c3f9ca4;
  }
  uVar22 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar6 = param_3[1];
  uVar22 = uVar22 ^ uVar22 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar6 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar30 = uVar6 - 1;
    uStack_30 = uVar6 & uVar30;
    if (uStack_30 == 0) {
      uVar7 = uVar22 & uVar30;
    }
    else {
      uVar7 = uVar22;
      if (uVar6 <= uVar22) {
        uVar7 = uVar22 - uVar6 * (uVar22 / uVar6);
      }
    }
    iStack_2c = uVar7 << 2;
    piVar15 = *(int **)(*param_3 + uVar7 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar16 = piVar15[1];
        piStack_3c = param_3;
        if (uVar22 == uVar16) {
LAB_0c3f9d2a:
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          puVar21 = (uint *)(piVar15 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c3f9d36;
LAB_0c3f9f24:
          if (uVar27 == uVar16 >> 1) {
            if (uVar27 == 0) goto LAB_0c3f9dd6;
            pbVar9 = (byte *)((int)puVar28 + -1);
            puVar24 = puVar21;
            while( true ) {
              puVar24 = (uint *)((int)puVar24 + 1);
              pbVar9 = pbVar9 + 1;
              puVar2 = (uint *)(uint)*pbVar9;
              if ((uint *)(uint)*(byte *)puVar24 != puVar2) break;
              puVar2 = (uint *)((int)puVar21 - (int)puVar24);
              if ((byte *)((int)puVar2 + (uVar16 >> 1)) == (byte *)0x0) goto LAB_0c3f9dd6;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar6 <= uVar16) {
                uVar16 = uVar16 - uVar6 * (uVar16 / uVar6);
              }
              if ((uVar7 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c3f9d56;
              uVar16 = piVar15[1];
            } while (uVar22 != uVar16);
            goto LAB_0c3f9d2a;
          }
          do {
            if ((uVar7 != (uVar30 & uVar16)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c3f9d56;
            uVar16 = piVar15[1];
          } while (uVar22 != uVar16);
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          puVar21 = (uint *)(piVar15 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c3f9f24;
LAB_0c3f9d36:
          if ((puVar21[1] == uVar27) &&
             (puStack_40 = puVar28, puVar2 = (uint *)FUN_0ca4ed90(puVar21[2],puVar28,uVar27),
             puVar28 = puStack_40, puVar2 == (uint *)0x0)) goto LAB_0c3f9dd6;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c3f9d56:
  piVar15 = (int *)FUN_0c9c1e5c(0x20);
  puVar21 = (uint *)(piVar15 + 2);
  if (puVar21 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar30 = puStack_34[1];
      uVar7 = puStack_34[2];
      *puVar21 = *puStack_34;
      piVar15[3] = uVar30;
      piVar15[4] = uVar7;
LAB_0c3f9d74:
      piVar15[5] = (int)(piVar15 + 6);
      piVar15[6] = 0;
      piVar15[7] = 0;
      goto LAB_0c3f9d80;
    }
    uVar27 = puStack_34[1];
    uVar30 = puStack_34[2];
    if (uVar27 < 0xb) {
      *(byte *)puVar21 = (byte)(uVar27 << 1);
      iVar11 = (int)piVar15 + 9;
LAB_0c3fa2f0:
      func_0x0c595c58(iVar11,uVar30,uVar27 + 1);
      goto LAB_0c3f9d74;
    }
    if (uVar27 < 0xfffffff0) {
      uStack_30 = uVar27 + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c9c1e5c(uStack_30);
      piVar15[4] = iVar11;
      *puVar21 = uStack_30 | 1;
      piVar15[3] = uVar27;
      goto LAB_0c3fa2f0;
    }
LAB_0c3fa49c:
    uVar31 = 0xc3fa4a1;
    FUN_0ca47fd4();
    puVar3 = puRam2010359c;
    uStack_44 = uVar31;
    puStack_48 = (undefined1 *)uVar27;
    uStack_4c = uVar30;
    uStack_50 = uVar6;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar21;
    piStack_60 = piVar15;
    uStack_64 = uVar22;
    puVar19 = (undefined4 *)0x0;
    uStack_b0 = 0x116;
    uStack_90 = 2;
    uStack_6c = 2;
    uStack_a4 = 0xc3f8ed5;
    uStack_a0 = 0;
    uStack_88 = 0xc3f8f19;
    uStack_84 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_ac = 0xc3f9199;
    uStack_8c = 0xce;
    iStack_a8 = 0;
    uStack_9c = 0;
    uStack_80 = 0xc3f8ebd;
    if (puRam2010359c != (undefined4 *)0x0) {
      do {
        puRam20103598[(int)puVar19] = 0;
        piVar15 = piRam201035a0;
        puVar19 = (undefined4 *)((int)puVar19 + 1);
      } while (puVar3 != puVar19);
      uRam201035a4 = 0;
      piRam201035a0 = (int *)0x0;
      if (piVar15 != (int *)0x0) {
        puVar3 = &uStack_8c;
        do {
          puStack_e4 = puVar3;
          piVar15[2] = puStack_e4[-9];
          iVar11 = puStack_e4[-7];
          piVar15[3] = puStack_e4[-8];
          piVar15[4] = iVar11;
          iVar11 = puStack_e4[-5];
          piVar15[5] = puStack_e4[-6];
          piVar15[6] = iVar11;
          piVar29 = piVar15 + 2;
          FUN_0c9c2ef4(piVar15 + 7,puStack_e4 + -4);
          puVar3 = (undefined4 *)*piVar29;
          *(undefined1 *)(piVar15 + 10) = *(undefined1 *)(puStack_e4 + -1);
          piVar17 = (int *)*piVar15;
          piVar15[1] = (int)puVar3;
          if (puRam2010359c == (undefined4 *)0x0) {
            fVar33 = (float)FPRoundInt((float)(uRam201035a4 + 1) / fRam201035a8,0x20,1,0);
            puVar19 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar19 < (undefined4 *)0x2) {
              puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103598 != (undefined4 *)0x0) {
                puVar19 = (undefined4 *)0x2;
                puVar4 = puRam20103598;
                puRam20103598 = puVar3;
                goto LAB_0c3fb4c4;
              }
              puVar19 = (undefined4 *)0x2;
              puRam20103598 = puVar3;
              *puVar3 = 0;
              puRam2010359c = (undefined4 *)0x2;
LAB_0c3fb4da:
              iVar11 = 4;
              do {
                *(undefined4 *)((int)puRam20103598 + iVar11) = 0;
                piVar29 = piRam201035a0;
                iVar11 = iVar11 + 4;
              } while ((int)puVar19 * 4 - iVar11 != 0);
              if (piRam201035a0 != (int *)0x0) {
                uVar27 = (int)puVar19 - 1;
                puVar3 = (undefined4 *)piRam201035a0[1];
                if ((uVar27 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar3) {
                    puVar3 = (undefined4 *)
                             ((int)puVar3 - (int)puVar19 * ((uint)puVar3 / (uint)puVar19));
                  }
                  puRam20103598[(int)puVar3] = 0x201035a0;
                  piVar10 = (int *)*piVar29;
joined_r0x0c3fb512:
                  if (piVar10 != (int *)0x0) {
                    do {
                      puVar4 = (undefined4 *)piVar10[1];
                      if (puVar19 <= puVar4) {
                        puVar4 = (undefined4 *)
                                 ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                      }
                      if (puVar4 != puVar3) {
                        if (puRam20103598[(int)puVar4] != 0) goto code_r0x0c3fb522;
                        puRam20103598[(int)puVar4] = piVar29;
                      }
                      piVar25 = (int *)*piVar10;
                      piVar29 = piVar10;
                      piVar10 = piVar25;
                      puVar3 = puVar4;
                      if (piVar25 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3fb55a;
                }
                goto LAB_0c3fb940;
              }
            }
            else {
              if (puVar19 == (undefined4 *)0x0) {
                puVar19 = (undefined4 *)0x1;
              }
              if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3fb7f2;
LAB_0c3fb4ae:
              if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c3fbdae;
              puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 << 2);
              bVar32 = puRam20103598 != (undefined4 *)0x0;
              puVar4 = puRam20103598;
              puRam20103598 = puVar3;
              if (bVar32) {
LAB_0c3fb4c4:
                FUN_0c9c1eac(puVar4,(int)puRam2010359c << 2);
              }
              puRam2010359c = puVar19;
              *puRam20103598 = 0;
              if (puVar19 != (undefined4 *)0x1) goto LAB_0c3fb4da;
              if (piRam201035a0 == (int *)0x0) goto LAB_0c3fb55a;
              uVar27 = 0;
              puVar3 = (undefined4 *)piRam201035a0[1];
LAB_0c3fb940:
              piVar29 = piRam201035a0;
              puRam20103598[uVar27 & (uint)puVar3] = 0x201035a0;
              uVar6 = uVar27 & (uint)puVar3;
              piVar10 = (int *)*piVar29;
              while (piVar25 = piVar10, piVar25 != (int *)0x0) {
                uVar22 = piVar25[1] & uVar27;
                if (uVar22 != uVar6) {
                  if (puRam20103598[uVar22] == 0) {
                    puRam20103598[uVar22] = piVar29;
                  }
                  else {
                    *piVar29 = *piVar25;
                    *piVar25 = *(int *)puRam20103598[uVar22];
                    *(int **)puRam20103598[uVar22] = piVar25;
                    piVar25 = piVar29;
                    uVar22 = uVar6;
                  }
                }
                uVar6 = uVar22;
                piVar29 = piVar25;
                piVar10 = (int *)*piVar25;
              }
            }
LAB_0c3fb55a:
            uVar6 = (int)puRam2010359c - 1;
            puVar3 = (undefined4 *)piVar15[1];
            uVar27 = (uint)puRam2010359c & uVar6;
LAB_0c3fb568:
            puVar26 = puRam2010359c;
            puVar4 = puRam20103598;
            if (uVar27 == 0) goto LAB_0c3fb6ea;
            if (puRam2010359c <= puVar3) {
              puVar3 = (undefined4 *)
                       ((int)puVar3 - (int)puRam2010359c * ((uint)puVar3 / (uint)puRam2010359c));
            }
            piVar29 = (int *)puRam20103598[(int)puVar3];
            if (piVar29 != (int *)0x0) goto LAB_0c3fb584;
LAB_0c3fb6f8:
            *piVar15 = (int)piRam201035a0;
            piRam201035a0 = piVar15;
            puRam20103598[(int)puVar3] = 0x201035a0;
            if (*piVar15 != 0) {
              puVar3 = *(undefined4 **)(*piVar15 + 4);
              if (uVar27 == 0) {
                puVar3 = (undefined4 *)((uint)puVar3 & uVar6);
              }
              else if (puVar26 <= puVar3) {
                puVar3 = (undefined4 *)((int)puVar3 - (int)puVar26 * ((uint)puVar3 / (uint)puVar26))
                ;
              }
              puRam20103598[(int)puVar3] = piVar15;
            }
          }
          else {
            uVar6 = (int)puRam2010359c - 1;
            uVar27 = (uint)puRam2010359c & uVar6;
            if (uVar27 == 0) {
              puVar19 = (undefined4 *)((uint)puVar3 & uVar6);
              piVar10 = (int *)puRam20103598[(int)puVar19];
              if (piVar10 == (int *)0x0) goto LAB_0c3fb74a;
LAB_0c3fa57e:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) goto LAB_0c3fb74a;
              if (uVar27 == 0) {
                do {
                  while (puVar3 != (undefined4 *)piVar10[1]) {
                    if ((puVar19 != (undefined4 *)(uVar6 & (uint)piVar10[1])) ||
                       (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c3fb620;
                  }
                  if (piVar10[2] == *piVar29) goto LAB_0c3fa5ba;
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              else {
                do {
                  puVar4 = (undefined4 *)piVar10[1];
                  if (puVar3 == puVar4) {
                    if (*piVar29 == piVar10[2]) goto LAB_0c3fa5ba;
                  }
                  else {
                    if (puRam2010359c <= puVar4) {
                      puVar4 = (undefined4 *)
                               ((int)puVar4 -
                               (int)puRam2010359c * ((uint)puVar4 / (uint)puRam2010359c));
                    }
                    if (puVar19 != puVar4) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
LAB_0c3fb620:
              fVar34 = (float)(uRam201035a4 + 1);
              fVar33 = (float)puRam2010359c * fRam201035a8;
              if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
              goto LAB_0c3fb648;
              uVar27 = (uint)puRam2010359c & uVar6;
              goto LAB_0c3fb568;
            }
            puVar19 = puVar3;
            if (puRam2010359c <= puVar3) {
              puVar19 = (undefined4 *)
                        ((int)puVar3 - (int)puRam2010359c * ((uint)puVar3 / (uint)puRam2010359c));
            }
            piVar10 = (int *)puRam20103598[(int)puVar19];
            if (piVar10 != (int *)0x0) goto LAB_0c3fa57e;
LAB_0c3fb74a:
            fVar34 = (float)(uRam201035a4 + 1);
            fVar33 = (float)puRam2010359c * fRam201035a8;
            if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c3fb568;
LAB_0c3fb648:
            puVar3 = (undefined4 *)((int)puRam2010359c * 2);
            if (puRam2010359c < (undefined4 *)0x3) {
              fVar33 = (float)FPRoundInt(fVar34 / fRam201035a8,0x20,1,0);
              puVar19 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar19 < (undefined4 *)((int)puVar3 + 1)) {
                puVar19 = (undefined4 *)((int)puVar3 + 1);
              }
              if (((int)puVar19 - 1U & (uint)puVar19) == 0) goto LAB_0c3fb4ae;
LAB_0c3fb7f2:
              puVar19 = (undefined4 *)FUN_0c9b1a94(puVar19);
LAB_0c3fb67c:
              if (puRam2010359c < puVar19) goto LAB_0c3fb4ae;
              if (puVar19 < puRam2010359c) goto LAB_0c3fb686;
              goto LAB_0c3fb55a;
            }
            fVar33 = (float)FPRoundInt(fVar34 / fRam201035a8,0x20,1,0);
            puVar4 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (uVar27 != 0) {
              puVar3 = (undefined4 *)((int)puVar3 + 1);
            }
            puVar19 = puVar3;
            if (puVar3 < puVar4) {
              puVar19 = puVar4;
            }
            if (puVar19 != (undefined4 *)0x1) {
              if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3fb7f2;
              goto LAB_0c3fb67c;
            }
            puVar19 = (undefined4 *)0x2;
LAB_0c3fb686:
            puVar3 = puRam2010359c;
            fVar33 = (float)FPRoundInt((float)uRam201035a4 / fRam201035a8,0x20,1,0);
            puVar4 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (((undefined4 *)0x2 < puRam2010359c) &&
               (((int)puRam2010359c - 1U & (uint)puRam2010359c) == 0)) {
              if ((undefined4 *)0x1 < puVar4) {
                puVar4 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar4 + -1) & 0xff));
                if (puVar19 < puVar4) goto LAB_0c3fb86c;
                goto LAB_0c3fb872;
              }
              if (puVar4 <= puVar19) goto LAB_0c3fb6bc;
              puVar19 = (undefined4 *)0x1;
LAB_0c3fb87a:
              puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 * 4);
              puVar3 = puRam20103598;
              bVar32 = puRam20103598 != (undefined4 *)0x0;
              puRam20103598 = puVar4;
              if (bVar32) {
                FUN_0c9c1eac(puVar3,(int)puRam2010359c << 2);
              }
              uVar27 = 0;
              puRam2010359c = puVar19;
              *puRam20103598 = 0;
              if (puVar19 == (undefined4 *)0x1) {
                if (piRam201035a0 != (int *)0x0) {
                  puVar3 = (undefined4 *)piRam201035a0[1];
LAB_0c3fbcd0:
                  piVar29 = piRam201035a0;
                  puRam20103598[(uint)puVar3 & uVar27] = 0x201035a0;
                  uVar6 = (uint)puVar3 & uVar27;
                  piVar10 = (int *)*piVar29;
                  while (piVar25 = piVar10, piVar25 != (int *)0x0) {
                    uVar22 = piVar25[1] & uVar27;
                    if (uVar22 != uVar6) {
                      if (puRam20103598[uVar22] == 0) {
                        puRam20103598[uVar22] = piVar29;
                      }
                      else {
                        *piVar29 = *piVar25;
                        *piVar25 = *(int *)puRam20103598[uVar22];
                        *(int **)puRam20103598[uVar22] = piVar25;
                        piVar25 = piVar29;
                        uVar22 = uVar6;
                      }
                    }
                    uVar6 = uVar22;
                    piVar29 = piVar25;
                    piVar10 = (int *)*piVar25;
                  }
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)puRam20103598 + iVar11) = 0;
                  piVar29 = piRam201035a0;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar19 * 4 != iVar11);
                if (piRam201035a0 != (int *)0x0) {
                  uVar27 = (int)puVar19 - 1;
                  puVar3 = (undefined4 *)piRam201035a0[1];
                  if ((uVar27 & (uint)puVar19) == 0) goto LAB_0c3fbcd0;
                  if (puVar19 <= puVar3) {
                    puVar3 = (undefined4 *)
                             ((int)puVar3 - (int)puVar19 * ((uint)puVar3 / (uint)puVar19));
                  }
                  puRam20103598[(int)puVar3] = 0x201035a0;
LAB_0c3fb8da:
                  piVar10 = piVar29;
                  puVar4 = puVar3;
                  piVar29 = (int *)*piVar10;
                  if (piVar29 != (int *)0x0) {
                    while( true ) {
                      puVar3 = (undefined4 *)piVar29[1];
                      if (puVar19 <= puVar3) {
                        puVar3 = (undefined4 *)
                                 ((int)puVar3 - (int)puVar19 * ((uint)puVar3 / (uint)puVar19));
                      }
                      if (puVar3 == puVar4) goto LAB_0c3fb8da;
                      if (puRam20103598[(int)puVar3] == 0) break;
                      *piVar10 = *piVar29;
                      *piVar29 = *(int *)puRam20103598[(int)puVar3];
                      *(int **)puRam20103598[(int)puVar3] = piVar29;
                      piVar29 = (int *)*piVar10;
                      if (piVar29 == (int *)0x0) goto LAB_0c3fb55a;
                    }
                    puRam20103598[(int)puVar3] = piVar10;
                    goto LAB_0c3fb8da;
                  }
                }
              }
              goto LAB_0c3fb55a;
            }
            puVar4 = (undefined4 *)FUN_0c9b1a94();
            if (puVar19 < puVar4) {
LAB_0c3fb86c:
              puVar19 = puVar4;
              if (puVar3 <= puVar4) goto LAB_0c3fb55a;
LAB_0c3fb872:
              if (puVar19 < (undefined4 *)0x40000000) goto LAB_0c3fb87a;
              goto LAB_0c3fbdae;
            }
LAB_0c3fb6bc:
            puVar3 = puRam20103598;
            if (puVar19 != (undefined4 *)0x0) goto LAB_0c3fb872;
            if (puRam20103598 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
              puRam20103598 = puVar19;
            }
            else {
              puRam20103598 = puVar19;
              FUN_0c9c1eac(puVar3,(int)puRam2010359c << 2);
              puVar4 = puRam20103598;
            }
            uVar6 = 0xffffffff;
            puVar3 = (undefined4 *)piVar15[1];
            puVar26 = (undefined4 *)0x0;
            puRam2010359c = puVar19;
LAB_0c3fb6ea:
            puVar3 = (undefined4 *)((uint)puVar3 & uVar6);
            piVar29 = (int *)puVar4[(int)puVar3];
            uVar27 = 0;
            if (piVar29 == (int *)0x0) goto LAB_0c3fb6f8;
LAB_0c3fb584:
            *piVar15 = *piVar29;
            *piVar29 = (int)piVar15;
          }
          uRam201035a4 = uRam201035a4 + 1;
LAB_0c3fa5ba:
          if (piVar17 == (int *)0x0) goto LAB_0c3fa608;
          piVar15 = piVar17;
          puVar3 = puStack_e4 + 9;
        } while (&uStack_44 != puStack_e4 + 9);
        bVar14 = *(byte *)(piVar17 + 7);
        piVar15 = (int *)*piVar17;
        while( true ) {
          if ((int)((uint)bVar14 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar17[9],piVar17[7] & 0xfffffffe);
            FUN_0c9c1eac(piVar17,0x2c);
          }
          else {
            FUN_0c9c1eac(piVar17,0x2c);
          }
          if (piVar15 == (int *)0x0) break;
          bVar14 = *(byte *)(piVar15 + 7);
          piVar17 = piVar15;
          piVar15 = (int *)*piVar15;
        }
LAB_0c3fa608:
        if (puStack_e4 == &uStack_68) {
LAB_0c3fa614:
          if ((int)(uStack_78 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
          }
          if ((int)(uStack_9c << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_94,uStack_9c & 0xfffffffe);
          }
          puVar3 = puRam201035b0;
          puVar19 = (undefined4 *)0x0;
          uStack_c4 = 0xc3f8f19;
          uStack_d8 = 0;
          uStack_dc = 0xc3f9199;
          uStack_d0 = 0;
          uStack_d4 = 0xc3f8ed5;
          uStack_cc = 2;
          uStack_bc = 0xc3f8ebd;
          uStack_e0 = 0x9b;
          uStack_c0 = 0;
          uStack_b8 = 0;
          uStack_b4 = 2;
          uStack_c8 = 0x32;
          if (puRam201035b0 != (undefined4 *)0x0) {
            do {
              puRam201035ac[(int)puVar19] = 0;
              piVar15 = piRam201035b4;
              puVar19 = (undefined4 *)((int)puVar19 + 1);
            } while (puVar3 != puVar19);
            piRam201035b4 = (int *)0x0;
            uRam201035b8 = 0;
            if (piVar15 != (int *)0x0) {
              puVar3 = &uStack_c8;
              do {
                puStack_e4 = puVar3;
                iVar11 = puStack_e4[-5];
                iVar5 = puStack_e4[-4];
                iVar12 = puStack_e4[-3];
                iVar20 = puStack_e4[-2];
                puVar3 = (undefined4 *)puStack_e4[-6];
                uVar1 = *(undefined1 *)(puStack_e4 + -1);
                piVar15[2] = (int)puVar3;
                piVar15[3] = iVar11;
                *(undefined1 *)(piVar15 + 7) = uVar1;
                piVar15[4] = iVar5;
                piVar15[5] = iVar12;
                piVar15[6] = iVar20;
                piVar17 = (int *)*piVar15;
                piVar15[1] = (int)puVar3;
                if (puRam201035b0 == (undefined4 *)0x0) {
                  fVar33 = (float)FPRoundInt((float)(uRam201035b8 + 1) / fRam201035bc,0x20,1,0);
                  puVar19 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                  if (puVar19 < (undefined4 *)0x2) {
                    puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
                    if (puRam201035ac != (undefined4 *)0x0) {
                      puVar19 = (undefined4 *)0x2;
                      puVar4 = puRam201035ac;
                      puRam201035ac = puVar3;
                      goto LAB_0c3fb3d0;
                    }
                    puVar19 = (undefined4 *)0x2;
                    puRam201035ac = puVar3;
                    *puVar3 = 0;
                    puRam201035b0 = (undefined4 *)0x2;
LAB_0c3fb3ec:
                    iVar11 = 4;
                    do {
                      *(undefined4 *)((int)puRam201035ac + iVar11) = 0;
                      piVar29 = piRam201035b4;
                      iVar11 = iVar11 + 4;
                    } while ((int)puVar19 * 4 - iVar11 != 0);
                    if (piRam201035b4 != (int *)0x0) {
                      uVar27 = (int)puVar19 - 1;
                      puVar3 = (undefined4 *)piRam201035b4[1];
                      if ((uVar27 & (uint)puVar19) != 0) {
                        if (puVar19 <= puVar3) {
                          puVar3 = (undefined4 *)
                                   ((int)puVar3 - (int)puVar19 * ((uint)puVar3 / (uint)puVar19));
                        }
                        puRam201035ac[(int)puVar3] = 0x201035b4;
                        piVar10 = (int *)*piVar29;
joined_r0x0c3fb42a:
                        if (piVar10 != (int *)0x0) {
                          do {
                            piVar25 = piVar10;
                            puVar4 = (undefined4 *)piVar25[1];
                            if (puVar19 <= puVar4) {
                              puVar4 = (undefined4 *)
                                       ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19))
                              ;
                            }
                            if (puVar4 != puVar3) {
                              if (puRam201035ac[(int)puVar4] != 0) goto code_r0x0c3fb43c;
                              puRam201035ac[(int)puVar4] = piVar29;
                            }
                            piVar10 = (int *)*piVar25;
                            piVar29 = piVar25;
                            puVar3 = puVar4;
                            if ((int *)*piVar25 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c3fb33e;
                      }
                      goto LAB_0c3fb9a2;
                    }
                  }
                  else {
                    if (puVar19 == (undefined4 *)0x0) {
                      puVar19 = (undefined4 *)0x1;
                    }
                    if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3fb820;
LAB_0c3fb3b6:
                    if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c3fbdae;
                    puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 << 2);
                    bVar32 = puRam201035ac != (undefined4 *)0x0;
                    puVar4 = puRam201035ac;
                    puRam201035ac = puVar3;
                    if (bVar32) {
LAB_0c3fb3d0:
                      FUN_0c9c1eac(puVar4,(int)puRam201035b0 << 2);
                    }
                    puRam201035b0 = puVar19;
                    *puRam201035ac = 0;
                    if (puVar19 != (undefined4 *)0x1) goto LAB_0c3fb3ec;
                    if (piRam201035b4 == (int *)0x0) goto LAB_0c3fb33e;
                    uVar27 = 0;
                    puVar3 = (undefined4 *)piRam201035b4[1];
LAB_0c3fb9a2:
                    piVar29 = piRam201035b4;
                    puRam201035ac[(uint)puVar3 & uVar27] = 0x201035b4;
                    uVar6 = (uint)puVar3 & uVar27;
                    piVar10 = (int *)*piVar29;
                    while (piVar25 = piVar10, piVar25 != (int *)0x0) {
                      uVar22 = piVar25[1] & uVar27;
                      if (uVar22 != uVar6) {
                        if (puRam201035ac[uVar22] == 0) {
                          puRam201035ac[uVar22] = piVar29;
                        }
                        else {
                          *piVar29 = *piVar25;
                          *piVar25 = *(int *)puRam201035ac[uVar22];
                          *(int **)puRam201035ac[uVar22] = piVar25;
                          piVar25 = piVar29;
                          uVar22 = uVar6;
                        }
                      }
                      uVar6 = uVar22;
                      piVar29 = piVar25;
                      piVar10 = (int *)*piVar25;
                    }
                  }
LAB_0c3fb33e:
                  uVar6 = (int)puRam201035b0 - 1;
                  puVar3 = (undefined4 *)piVar15[1];
                  uVar27 = (uint)puRam201035b0 & uVar6;
LAB_0c3fb34c:
                  puVar4 = puRam201035ac;
                  puVar26 = puRam201035b0;
                  if (uVar27 == 0) goto LAB_0c3fb5d6;
                  if (puRam201035b0 <= puVar3) {
                    puVar3 = (undefined4 *)
                             ((int)puVar3 -
                             (int)puRam201035b0 * ((uint)puVar3 / (uint)puRam201035b0));
                  }
                  piVar29 = (int *)puRam201035ac[(int)puVar3];
                  if (piVar29 == (int *)0x0) goto LAB_0c3fb5e4;
LAB_0c3fb368:
                  *piVar15 = *piVar29;
                  *piVar29 = (int)piVar15;
                }
                else {
                  uVar6 = (int)puRam201035b0 - 1;
                  uVar27 = (uint)puRam201035b0 & uVar6;
                  if (uVar27 == 0) {
                    puVar19 = (undefined4 *)((uint)puVar3 & uVar6);
                    piVar29 = (int *)puRam201035ac[(int)puVar19];
                    if (piVar29 == (int *)0x0) goto LAB_0c3fb790;
LAB_0c3fa6da:
                    piVar29 = (int *)*piVar29;
                    if (piVar29 == (int *)0x0) goto LAB_0c3fb790;
                    if (uVar27 == 0) {
                      do {
                        while (puVar3 != (undefined4 *)piVar29[1]) {
                          if ((puVar19 != (undefined4 *)(uVar6 & (uint)piVar29[1])) ||
                             (piVar29 = (int *)*piVar29, piVar29 == (int *)0x0)) goto LAB_0c3fb1d0;
                        }
                        if (piVar29[2] == piVar15[2]) goto LAB_0c3fa716;
                        piVar29 = (int *)*piVar29;
                      } while (piVar29 != (int *)0x0);
                    }
                    else {
                      do {
                        puVar4 = (undefined4 *)piVar29[1];
                        if (puVar3 == puVar4) {
                          if (piVar15[2] == piVar29[2]) goto LAB_0c3fa716;
                        }
                        else {
                          if (puRam201035b0 <= puVar4) {
                            puVar4 = (undefined4 *)
                                     ((int)puVar4 -
                                     (int)puRam201035b0 * ((uint)puVar4 / (uint)puRam201035b0));
                          }
                          if (puVar19 != puVar4) break;
                        }
                        piVar29 = (int *)*piVar29;
                      } while (piVar29 != (int *)0x0);
                    }
LAB_0c3fb1d0:
                    fVar34 = (float)(uRam201035b8 + 1);
                    fVar33 = (float)puRam201035b0 * fRam201035bc;
                    if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
                    goto LAB_0c3fb1fa;
                    uVar27 = (uint)puRam201035b0 & uVar6;
                    goto LAB_0c3fb34c;
                  }
                  puVar19 = puVar3;
                  if (puRam201035b0 <= puVar3) {
                    puVar19 = (undefined4 *)
                              ((int)puVar3 -
                              (int)puRam201035b0 * ((uint)puVar3 / (uint)puRam201035b0));
                  }
                  piVar29 = (int *)puRam201035ac[(int)puVar19];
                  if (piVar29 != (int *)0x0) goto LAB_0c3fa6da;
LAB_0c3fb790:
                  fVar34 = (float)(uRam201035b8 + 1);
                  fVar33 = (float)puRam201035b0 * fRam201035bc;
                  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
                  goto LAB_0c3fb34c;
LAB_0c3fb1fa:
                  puVar3 = (undefined4 *)((int)puRam201035b0 * 2);
                  if (puRam201035b0 < (undefined4 *)0x3) {
                    fVar33 = (float)FPRoundInt(fVar34 / fRam201035bc,0x20,1,0);
                    puVar19 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                    if (puVar19 < (undefined4 *)((int)puVar3 + 1)) {
                      puVar19 = (undefined4 *)((int)puVar3 + 1);
                    }
                    if (((int)puVar19 - 1U & (uint)puVar19) == 0) goto LAB_0c3fb3b6;
LAB_0c3fb820:
                    puVar19 = (undefined4 *)FUN_0c9b1a94(puVar19);
LAB_0c3fb22e:
                    if (puRam201035b0 < puVar19) goto LAB_0c3fb3b6;
                    if (puVar19 < puRam201035b0) goto LAB_0c3fb238;
                    goto LAB_0c3fb33e;
                  }
                  fVar33 = (float)FPRoundInt(fVar34 / fRam201035bc,0x20,1,0);
                  puVar4 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                  if (uVar27 != 0) {
                    puVar3 = (undefined4 *)((int)puVar3 + 1);
                  }
                  puVar19 = puVar3;
                  if (puVar3 < puVar4) {
                    puVar19 = puVar4;
                  }
                  if (puVar19 != (undefined4 *)0x1) {
                    if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3fb820;
                    goto LAB_0c3fb22e;
                  }
                  puVar19 = (undefined4 *)0x2;
LAB_0c3fb238:
                  puVar3 = puRam201035b0;
                  fVar33 = (float)FPRoundInt((float)uRam201035b8 / fRam201035bc,0x20,1,0);
                  puVar4 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                  if (((undefined4 *)0x2 < puRam201035b0) &&
                     (((int)puRam201035b0 - 1U & (uint)puRam201035b0) == 0)) {
                    if ((undefined4 *)0x1 < puVar4) {
                      puVar4 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar4 + -1) & 0xff));
                      if (puVar19 < puVar4) goto LAB_0c3fb92c;
                      goto LAB_0c3fb282;
                    }
                    if (puVar4 <= puVar19) goto LAB_0c3fb5a6;
                    puVar19 = (undefined4 *)0x1;
LAB_0c3fb28a:
                    puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 * 4);
                    puVar3 = puRam201035ac;
                    bVar32 = puRam201035ac != (undefined4 *)0x0;
                    puRam201035ac = puVar4;
                    if (bVar32) {
                      FUN_0c9c1eac(puVar3,(int)puRam201035b0 << 2);
                    }
                    uVar27 = 0;
                    puRam201035b0 = puVar19;
                    *puRam201035ac = 0;
                    if (puVar19 == (undefined4 *)0x1) {
                      if (piRam201035b4 != (int *)0x0) {
                        puVar3 = (undefined4 *)piRam201035b4[1];
LAB_0c3fbd30:
                        piVar29 = piRam201035b4;
                        puRam201035ac[(uint)puVar3 & uVar27] = 0x201035b4;
                        uVar6 = (uint)puVar3 & uVar27;
                        piVar10 = (int *)*piVar29;
                        while (piVar25 = piVar10, piVar25 != (int *)0x0) {
                          uVar22 = piVar25[1] & uVar27;
                          if (uVar22 != uVar6) {
                            if (puRam201035ac[uVar22] == 0) {
                              puRam201035ac[uVar22] = piVar29;
                            }
                            else {
                              *piVar29 = *piVar25;
                              *piVar25 = *(int *)puRam201035ac[uVar22];
                              *(int **)puRam201035ac[uVar22] = piVar25;
                              piVar25 = piVar29;
                              uVar22 = uVar6;
                            }
                          }
                          uVar6 = uVar22;
                          piVar29 = piVar25;
                          piVar10 = (int *)*piVar25;
                        }
                      }
                    }
                    else {
                      iVar11 = 4;
                      do {
                        *(undefined4 *)((int)puRam201035ac + iVar11) = 0;
                        piVar29 = piRam201035b4;
                        iVar11 = iVar11 + 4;
                      } while ((int)puVar19 * 4 != iVar11);
                      if (piRam201035b4 != (int *)0x0) {
                        uVar27 = (int)puVar19 - 1;
                        puVar3 = (undefined4 *)piRam201035b4[1];
                        if ((uVar27 & (uint)puVar19) == 0) goto LAB_0c3fbd30;
                        if (puVar19 <= puVar3) {
                          puVar3 = (undefined4 *)
                                   ((int)puVar3 - (int)puVar19 * ((uint)puVar3 / (uint)puVar19));
                        }
                        puRam201035ac[(int)puVar3] = 0x201035b4;
LAB_0c3fb2f4:
                        puVar4 = puVar3;
                        piVar10 = piVar29;
                        piVar29 = (int *)*piVar10;
                        if (piVar29 != (int *)0x0) {
                          while( true ) {
                            puVar3 = (undefined4 *)piVar29[1];
                            if (puVar19 <= puVar3) {
                              puVar3 = (undefined4 *)
                                       ((int)puVar3 - (int)puVar19 * ((uint)puVar3 / (uint)puVar19))
                              ;
                            }
                            if (puVar3 == puVar4) goto LAB_0c3fb2f4;
                            if (puRam201035ac[(int)puVar3] == 0) break;
                            *piVar10 = *piVar29;
                            *piVar29 = *(int *)puRam201035ac[(int)puVar3];
                            *(int **)puRam201035ac[(int)puVar3] = piVar29;
                            piVar29 = (int *)*piVar10;
                            if (piVar29 == (int *)0x0) goto LAB_0c3fb33e;
                          }
                          puRam201035ac[(int)puVar3] = piVar10;
                          goto LAB_0c3fb2f4;
                        }
                      }
                    }
                    goto LAB_0c3fb33e;
                  }
                  puVar4 = (undefined4 *)FUN_0c9b1a94();
                  if (puVar19 < puVar4) {
LAB_0c3fb92c:
                    puVar19 = puVar4;
                    if (puVar3 <= puVar4) goto LAB_0c3fb33e;
LAB_0c3fb282:
                    if (puVar19 < (undefined4 *)0x40000000) goto LAB_0c3fb28a;
                    goto LAB_0c3fbdae;
                  }
LAB_0c3fb5a6:
                  puVar3 = puRam201035ac;
                  if (puVar19 != (undefined4 *)0x0) goto LAB_0c3fb282;
                  if (puRam201035ac == (undefined4 *)0x0) {
                    puVar4 = (undefined4 *)0x0;
                    puRam201035ac = puVar19;
                  }
                  else {
                    puRam201035ac = puVar19;
                    FUN_0c9c1eac(puVar3,(int)puRam201035b0 << 2);
                    puVar4 = puRam201035ac;
                  }
                  puVar26 = (undefined4 *)0x0;
                  uVar6 = 0xffffffff;
                  puVar3 = (undefined4 *)piVar15[1];
                  puRam201035b0 = puVar19;
LAB_0c3fb5d6:
                  puVar3 = (undefined4 *)((uint)puVar3 & uVar6);
                  piVar29 = (int *)puVar4[(int)puVar3];
                  uVar27 = 0;
                  if (piVar29 != (int *)0x0) goto LAB_0c3fb368;
LAB_0c3fb5e4:
                  *piVar15 = (int)piRam201035b4;
                  piRam201035b4 = piVar15;
                  puRam201035ac[(int)puVar3] = 0x201035b4;
                  if (*piVar15 != 0) {
                    puVar3 = *(undefined4 **)(*piVar15 + 4);
                    if (uVar27 == 0) {
                      puVar3 = (undefined4 *)((uint)puVar3 & uVar6);
                    }
                    else if (puVar26 <= puVar3) {
                      puVar3 = (undefined4 *)
                               ((int)puVar3 - (int)puVar26 * ((uint)puVar3 / (uint)puVar26));
                    }
                    puRam201035ac[(int)puVar3] = piVar15;
                  }
                }
                uRam201035b8 = uRam201035b8 + 1;
LAB_0c3fa716:
                if (piVar17 == (int *)0x0) goto LAB_0c3fa734;
                piVar15 = piVar17;
                puVar3 = puStack_e4 + 6;
              } while (&uStack_98 != puStack_e4 + 6);
              do {
                piVar15 = (int *)*piVar17;
                FUN_0c9c1eac(piVar17,0x20);
                piVar17 = piVar15;
              } while (piVar15 != (int *)0x0);
LAB_0c3fa734:
              if (puStack_e4 == &uStack_b0) {
LAB_0c3fa740:
                iVar11 = iRam20103594;
                uVar27 = uRam20103590;
                if ((int)(uRam2010358c << 0x1f) < 0) {
                  if (uRam20103590 < 0xb) {
                    uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uRam20103590 << 1));
                    iVar5 = (int)&uStack_b0 + 1;
                  }
                  else {
                    if (0xffffffef < uRam20103590) goto LAB_0c3fbdae;
                    uVar6 = uRam20103590 + 0x10 & 0xfffffff0;
                    iVar5 = FUN_0c9c1e5c(uVar6);
                    uStack_b0 = uVar6 | 1;
                    uStack_ac = uVar27;
                    iStack_a8 = iVar5;
                  }
                  func_0x0c595c58(iVar5,iVar11,uVar27 + 1);
                }
                else {
                  uStack_b0 = uRam2010358c;
                  uStack_ac = uRam20103590;
                  iStack_a8 = iRam20103594;
                }
                uVar31 = FUN_0c439b3c();
                FUN_0c3f93b8(&uStack_b0,0x20103598,uVar31);
                if ((int)(uStack_b0 << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_a8,uStack_b0 & 0xfffffffe);
                }
                iVar11 = iRam20103594;
                uVar27 = uRam20103590;
                if ((int)(uRam2010358c << 0x1f) < 0) {
                  if (uRam20103590 < 0xb) {
                    uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uRam20103590 << 1));
                    iVar5 = (int)&uStack_b0 + 1;
                  }
                  else {
                    if (0xffffffef < uRam20103590) {
LAB_0c3fbdae:
                      FUN_0ca47fd4();
                      puRam201035b0 = (undefined4 *)0x0;
                      piRam201035b4 = (int *)0x0;
                      puRam201035ac = (undefined4 *)0x0;
                      fRam201035bc = 1.0;
                      uRam201035b8 = 0;
                      FUN_0ca41f00(0x201035ac,0xc3f8e35,0x200ee6fc);
                      puRam20103598 = (undefined4 *)0x0;
                      puRam2010359c = (undefined4 *)0x0;
                      piRam201035a0 = (int *)0x0;
                      uRam201035a4 = 0;
                      fRam201035a8 = 1.0;
                      FUN_0ca41f00(0x20103598,0xc3f8e61,0x200ee6fc);
                      FUN_0c9c21e8(0x2010358c,0x2cc1bf40,8);
                      return (uint *)0x0;
                    }
                    uVar6 = uRam20103590 + 0x10 & 0xfffffff0;
                    iVar5 = FUN_0c9c1e5c(uVar6);
                    uStack_b0 = uVar6 | 1;
                    uStack_ac = uVar27;
                    iStack_a8 = iVar5;
                  }
                  func_0x0c595c58(iVar5,iVar11,uVar27 + 1);
                }
                else {
                  uStack_b0 = uRam2010358c;
                  uStack_ac = uRam20103590;
                  iStack_a8 = iRam20103594;
                }
                uVar31 = FUN_0c439b3c();
                puVar28 = (uint *)FUN_0c3f9c2c(&uStack_b0,0x201035ac,uVar31);
                if (-1 < (int)(uStack_b0 << 0x1f)) {
                  return puVar28;
                }
                puStack_48 = puStack_58;
                puVar28 = (uint *)FUN_0c9c1e9c(iStack_a8,uStack_b0 & 0xfffffffe);
                return puVar28;
              }
              goto LAB_0c3fa920;
            }
          }
          puStack_e4 = &uStack_e0;
LAB_0c3fa920:
          puVar3 = puStack_e4 + 6;
          puStack_e4 = (undefined4 *)*puStack_e4;
          puVar19 = puRam201035b0;
          do {
            puVar4 = puVar19;
            puRam201035b0 = puVar19;
            if (puVar19 != (undefined4 *)0x0) {
              uVar27 = (int)puVar19 - 1;
              if (((uint)puVar19 & uVar27) == 0) {
                puVar26 = (undefined4 *)((uint)puStack_e4 & uVar27);
              }
              else {
                puVar26 = puStack_e4;
                if (puVar19 <= puStack_e4) {
                  puVar26 = (undefined4 *)
                            ((int)puStack_e4 - (int)puVar19 * ((uint)puStack_e4 / (uint)puVar19));
                }
              }
              puVar4 = (undefined4 *)((int)puVar26 << 2);
              if (((int *)puRam201035ac[(int)puVar26] != (int *)0x0) &&
                 (piVar15 = *(int **)puRam201035ac[(int)puVar26], piVar15 != (int *)0x0)) {
                if (((uint)puVar19 & uVar27) == 0) {
                  do {
                    if (puStack_e4 == (undefined4 *)piVar15[1]) {
                      if (puStack_e4 == (undefined4 *)piVar15[2]) goto joined_r0x0c3faa4a;
                    }
                    else if (puVar26 != (undefined4 *)((uint)piVar15[1] & uVar27)) break;
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
                else {
                  do {
                    puVar13 = (undefined4 *)piVar15[1];
                    if (puStack_e4 == puVar13) {
                      if (puStack_e4 == (undefined4 *)piVar15[2]) goto joined_r0x0c3faa4a;
                    }
                    else {
                      if (puVar19 <= puVar13) {
                        puVar13 = (undefined4 *)
                                  ((int)puVar13 - (int)puVar19 * ((uint)puVar13 / (uint)puVar19));
                      }
                      if (puVar26 != puVar13) break;
                    }
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
              }
            }
            piVar15 = (int *)FUN_0c9c1e5c(0x20);
            if (piVar15 + 2 != (int *)0x0) {
              iVar11 = puVar3[-5];
              iVar5 = puVar3[-4];
              iVar12 = puVar3[-3];
              piVar15[2] = puVar3[-6];
              piVar15[3] = iVar11;
              piVar15[4] = iVar5;
              piVar15[5] = iVar12;
              iVar11 = puVar3[-1];
              piVar15[6] = puVar3[-2];
              piVar15[7] = iVar11;
            }
            fVar33 = fRam201035bc;
            fVar35 = (float)(uRam201035b8 + 1);
            fVar34 = (float)puVar19 * fRam201035bc;
            piVar15[1] = (int)puStack_e4;
            *piVar15 = 0;
            if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
              puVar26 = puRam201035ac;
              if (puVar19 == (undefined4 *)0x0) {
                puVar4 = (undefined4 *)0x1;
                goto LAB_0c3faa68;
              }
LAB_0c3fa9fa:
              piVar17 = *(int **)((int)puVar26 + (int)puVar4);
              if (piVar17 != (int *)0x0) goto LAB_0c3faa02;
LAB_0c3fab7c:
              piVar17 = piVar15;
              *piVar15 = (int)piRam201035b4;
              piRam201035b4 = piVar17;
              *(undefined4 *)((int)puVar26 + (int)puVar4) = 0x201035b4;
              if (*piVar15 != 0) {
                puVar4 = *(undefined4 **)(*piVar15 + 4);
                if (((uint)puVar19 & (int)puVar19 - 1U) == 0) {
                  puVar4 = (undefined4 *)((uint)puVar4 & (int)puVar19 - 1U);
                }
                else if (puVar19 <= puVar4) {
                  puVar4 = (undefined4 *)
                           ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                }
                puRam201035ac[(int)puVar4] = piVar15;
              }
            }
            else {
              puVar4 = (undefined4 *)((int)puVar19 * 2);
              if (puVar19 < (undefined4 *)0x3) {
                puVar4 = (undefined4 *)((int)puVar4 + 1);
              }
              else if (((int)puVar19 - 1U & (uint)puVar19) != 0) {
                puVar4 = (undefined4 *)((int)puVar4 + 1);
              }
LAB_0c3faa68:
              fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
              puVar13 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar13 < puVar4) {
                puVar13 = puVar4;
              }
              if (puVar13 == (undefined4 *)0x1) {
                if ((undefined4 *)0x1 < puRam201035b0) {
                  puVar13 = (undefined4 *)0x2;
                  goto LAB_0c3fae34;
                }
                puVar19 = (undefined4 *)FUN_0c9c1e5c(8);
                if (puRam201035ac != (undefined4 *)0x0) {
                  puVar13 = (undefined4 *)0x2;
                  puVar4 = puRam201035ac;
                  puRam201035ac = puVar19;
                  goto LAB_0c3faab2;
                }
                puVar13 = (undefined4 *)0x2;
                puRam201035ac = puVar19;
                *puVar19 = 0;
                puRam201035b0 = (undefined4 *)0x2;
LAB_0c3faace:
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)puRam201035ac + iVar11) = 0;
                  piVar17 = piRam201035b4;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar13 * 4 - iVar11 != 0);
                if (piRam201035b4 != (int *)0x0) {
                  uVar27 = (int)puVar13 - 1;
                  puVar19 = (undefined4 *)piRam201035b4[1];
                  if ((uVar27 & (uint)puVar13) != 0) {
                    if (puVar13 <= puVar19) {
                      puVar19 = (undefined4 *)
                                ((int)puVar19 - (int)puVar13 * ((uint)puVar19 / (uint)puVar13));
                    }
                    puRam201035ac[(int)puVar19] = 0x201035b4;
                    piVar29 = (int *)*piVar17;
joined_r0x0c3fab06:
                    if (piVar29 != (int *)0x0) {
                      do {
                        piVar10 = piVar29;
                        puVar4 = (undefined4 *)piVar10[1];
                        if (puVar13 <= puVar4) {
                          puVar4 = (undefined4 *)
                                   ((int)puVar4 - (int)puVar13 * ((uint)puVar4 / (uint)puVar13));
                        }
                        if (puVar4 != puVar19) {
                          if (puRam201035ac[(int)puVar4] != 0) goto code_r0x0c3fab18;
                          puRam201035ac[(int)puVar4] = piVar17;
                        }
                        piVar29 = (int *)*piVar10;
                        piVar17 = piVar10;
                        puVar19 = puVar4;
                        if ((int *)*piVar10 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c3fab58;
                  }
LAB_0c3faff2:
                  piVar17 = piRam201035b4;
                  puRam201035ac[(uint)puVar19 & uVar27] = 0x201035b4;
                  uVar6 = (uint)puVar19 & uVar27;
                  piVar29 = (int *)*piVar17;
                  while (piVar10 = piVar29, piVar10 != (int *)0x0) {
                    uVar22 = piVar10[1] & uVar27;
                    if (uVar22 != uVar6) {
                      if (puRam201035ac[uVar22] == 0) {
                        puRam201035ac[uVar22] = piVar17;
                      }
                      else {
                        *piVar17 = *piVar10;
                        *piVar10 = *(int *)puRam201035ac[uVar22];
                        *(int **)puRam201035ac[uVar22] = piVar10;
                        piVar10 = piVar17;
                        uVar22 = uVar6;
                      }
                    }
                    uVar6 = uVar22;
                    piVar17 = piVar10;
                    piVar29 = (int *)*piVar10;
                  }
                }
              }
              else {
                if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
                  puVar13 = (undefined4 *)FUN_0c9b1a94(puVar13);
                }
                if (puRam201035b0 < puVar13) {
                  if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c3fbdae;
                  puVar19 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 << 2);
                  bVar32 = puRam201035ac != (undefined4 *)0x0;
                  puVar4 = puRam201035ac;
                  puRam201035ac = puVar19;
                  if (bVar32) {
LAB_0c3faab2:
                    FUN_0c9c1eac(puVar4,(int)puRam201035b0 << 2);
                  }
                  puRam201035b0 = puVar13;
                  *puRam201035ac = 0;
                  if (puVar13 != (undefined4 *)0x1) goto LAB_0c3faace;
                  if (piRam201035b4 != (int *)0x0) {
                    uVar27 = 0;
                    puVar19 = (undefined4 *)piRam201035b4[1];
                    goto LAB_0c3faff2;
                  }
                }
                else {
LAB_0c3fae34:
                  puVar19 = puRam201035b0;
                  if (puVar13 < puRam201035b0) {
                    fVar33 = (float)FPRoundInt((float)uRam201035b8 / fRam201035bc,0x20,1,0);
                    puVar4 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                    if ((puRam201035b0 < (undefined4 *)0x3) ||
                       (((int)puRam201035b0 - 1U & (uint)puRam201035b0) != 0)) {
                      puVar4 = (undefined4 *)FUN_0c9b1a94();
                      if (puVar13 < puVar4) {
LAB_0c3faf56:
                        puVar13 = puVar4;
                        if (puVar19 <= puVar4) goto LAB_0c3fab58;
                      }
                      else {
LAB_0c3fb162:
                        puVar19 = puRam201035ac;
                        if (puVar13 == (undefined4 *)0x0) {
                          if (puRam201035ac == (undefined4 *)0x0) {
                            puVar26 = (undefined4 *)0x0;
                            puRam201035ac = puVar13;
                          }
                          else {
                            puRam201035ac = puVar13;
                            FUN_0c9c1eac(puVar19,(int)puRam201035b0 << 2);
                            puVar26 = puRam201035ac;
                          }
                          puVar19 = (undefined4 *)0x0;
                          puVar4 = (undefined4 *)((int)puStack_e4 << 2);
                          puRam201035b0 = puVar13;
                          goto LAB_0c3fa9fa;
                        }
                      }
LAB_0c3fae7a:
                      if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c3fbdae;
                    }
                    else {
                      if ((undefined4 *)0x1 < puVar4) {
                        puVar4 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar4 + -1) & 0xff));
                        if (puVar13 < puVar4) goto LAB_0c3faf56;
                        goto LAB_0c3fae7a;
                      }
                      if (puVar4 <= puVar13) goto LAB_0c3fb162;
                      puVar13 = (undefined4 *)0x1;
                    }
                    puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 4);
                    puVar19 = puRam201035ac;
                    bVar32 = puRam201035ac != (undefined4 *)0x0;
                    puRam201035ac = puVar4;
                    if (bVar32) {
                      FUN_0c9c1eac(puVar19,(int)puRam201035b0 << 2);
                    }
                    puRam201035b0 = puVar13;
                    *puRam201035ac = 0;
                    if (puVar13 == (undefined4 *)0x1) {
                      if (piRam201035b4 != (int *)0x0) {
                        uVar27 = 0;
                        puVar19 = (undefined4 *)piRam201035b4[1];
LAB_0c3fbbfa:
                        piVar17 = piRam201035b4;
                        puRam201035ac[(uint)puVar19 & uVar27] = 0x201035b4;
                        uVar6 = (uint)puVar19 & uVar27;
                        piVar29 = (int *)*piVar17;
                        while (piVar10 = piVar29, piVar10 != (int *)0x0) {
                          uVar22 = uVar27 & piVar10[1];
                          if (uVar22 != uVar6) {
                            if (puRam201035ac[uVar22] == 0) {
                              puRam201035ac[uVar22] = piVar17;
                            }
                            else {
                              *piVar17 = *piVar10;
                              *piVar10 = *(int *)puRam201035ac[uVar22];
                              *(int **)puRam201035ac[uVar22] = piVar10;
                              piVar10 = piVar17;
                              uVar22 = uVar6;
                            }
                          }
                          uVar6 = uVar22;
                          piVar17 = piVar10;
                          piVar29 = (int *)*piVar10;
                        }
                      }
                    }
                    else {
                      iVar11 = 4;
                      do {
                        *(undefined4 *)((int)puRam201035ac + iVar11) = 0;
                        piVar17 = piRam201035b4;
                        iVar11 = iVar11 + 4;
                      } while ((int)puVar13 * 4 - iVar11 != 0);
                      if (piRam201035b4 != (int *)0x0) {
                        uVar27 = (int)puVar13 - 1;
                        puVar19 = (undefined4 *)piRam201035b4[1];
                        if ((uVar27 & (uint)puVar13) == 0) goto LAB_0c3fbbfa;
                        if (puVar13 <= puVar19) {
                          puVar19 = (undefined4 *)
                                    ((int)puVar19 - (int)puVar13 * ((uint)puVar19 / (uint)puVar13));
                        }
                        puRam201035ac[(int)puVar19] = 0x201035b4;
                        piVar29 = (int *)*piVar17;
                        while (piVar10 = piVar29, piVar10 != (int *)0x0) {
                          puVar4 = (undefined4 *)piVar10[1];
                          if (puVar13 <= puVar4) {
                            puVar4 = (undefined4 *)
                                     ((int)puVar4 - (int)puVar13 * ((uint)puVar4 / (uint)puVar13));
                          }
                          if (puVar4 != puVar19) {
                            if (puRam201035ac[(int)puVar4] == 0) {
                              puRam201035ac[(int)puVar4] = piVar17;
                            }
                            else {
                              *piVar17 = *piVar10;
                              *piVar10 = *(int *)puRam201035ac[(int)puVar4];
                              *(int **)puRam201035ac[(int)puVar4] = piVar10;
                              piVar10 = piVar17;
                              puVar4 = puVar19;
                            }
                          }
                          puVar19 = puVar4;
                          piVar17 = piVar10;
                          piVar29 = (int *)*piVar10;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c3fab58:
              puVar26 = puRam201035ac;
              puVar19 = puRam201035b0;
              if (((int)puRam201035b0 - 1U & (uint)puRam201035b0) == 0) {
                puStack_e4 = (undefined4 *)((uint)puStack_e4 & (int)puRam201035b0 - 1U);
LAB_0c3facf8:
                puVar4 = (undefined4 *)((int)puStack_e4 << 2);
                goto LAB_0c3fa9fa;
              }
              if (puStack_e4 < puRam201035b0) goto LAB_0c3facf8;
              iVar11 = (int)puStack_e4 -
                       (int)puRam201035b0 * ((uint)puStack_e4 / (uint)puRam201035b0);
              puVar4 = (undefined4 *)(iVar11 * 4);
              piVar17 = (int *)puRam201035ac[iVar11];
              if (piVar17 == (int *)0x0) goto LAB_0c3fab7c;
LAB_0c3faa02:
              *piVar15 = *piVar17;
              *piVar17 = (int)piVar15;
            }
            uRam201035b8 = uRam201035b8 + 1;
joined_r0x0c3faa4a:
            if (puVar3 == &uStack_b0) goto LAB_0c3fa740;
            puVar3 = puVar3 + 6;
            puStack_e4 = (undefined4 *)puVar3[-6];
            puVar19 = puRam201035b0;
          } while( true );
        }
        goto LAB_0c3fa7be;
      }
    }
    puStack_e4 = &uStack_b0;
LAB_0c3fa7be:
    puVar3 = puStack_e4 + 9;
    puStack_e4 = (undefined4 *)*puStack_e4;
    puVar19 = puRam2010359c;
    do {
      puVar4 = puVar19;
      puRam2010359c = puVar19;
      if (puVar19 != (undefined4 *)0x0) {
        uVar27 = (int)puVar19 - 1;
        if (((uint)puVar19 & uVar27) == 0) {
          puVar26 = (undefined4 *)((uint)puStack_e4 & uVar27);
        }
        else {
          puVar26 = puStack_e4;
          if (puVar19 <= puStack_e4) {
            puVar26 = (undefined4 *)
                      ((int)puStack_e4 - (int)puVar19 * ((uint)puStack_e4 / (uint)puVar19));
          }
        }
        puVar4 = (undefined4 *)((int)puVar26 << 2);
        if (((int *)puRam20103598[(int)puVar26] != (int *)0x0) &&
           (piVar15 = *(int **)puRam20103598[(int)puVar26], piVar15 != (int *)0x0)) {
          if (((uint)puVar19 & uVar27) == 0) {
            do {
              if (puStack_e4 == (undefined4 *)piVar15[1]) {
                if (puStack_e4 == (undefined4 *)piVar15[2]) goto joined_r0x0c3fa916;
              }
              else if (puVar26 != (undefined4 *)((uint)piVar15[1] & uVar27)) break;
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              puVar13 = (undefined4 *)piVar15[1];
              if (puStack_e4 == puVar13) {
                if (puStack_e4 == (undefined4 *)piVar15[2]) goto joined_r0x0c3fa916;
              }
              else {
                if (puVar19 <= puVar13) {
                  puVar13 = (undefined4 *)
                            ((int)puVar13 - (int)puVar19 * ((uint)puVar13 / (uint)puVar19));
                }
                if (puVar26 != puVar13) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      }
      piVar15 = (int *)FUN_0c9c1e5c(0x2c);
      if (piVar15 != (int *)0xfffffff8) {
        bVar14 = *(byte *)(puVar3 + -4);
        piVar15[2] = puVar3[-9];
        iVar11 = puVar3[-7];
        piVar15[3] = puVar3[-8];
        piVar15[4] = iVar11;
        iVar11 = puVar3[-5];
        piVar15[5] = puVar3[-6];
        piVar15[6] = iVar11;
        if ((bVar14 & 1) == 0) {
          iVar11 = puVar3[-3];
          iVar5 = puVar3[-2];
          piVar15[7] = puVar3[-4];
          piVar15[8] = iVar11;
          piVar15[9] = iVar5;
        }
        else {
          uVar27 = puVar3[-3];
          uVar31 = puVar3[-2];
          if (uVar27 < 0xb) {
            *(char *)(piVar15 + 7) = (char)(uVar27 << 1);
            iVar11 = (int)piVar15 + 0x1d;
          }
          else {
            if (0xffffffef < uVar27) goto LAB_0c3fbdae;
            uVar6 = uVar27 + 0x10 & 0xfffffff0;
            iVar11 = FUN_0c9c1e5c(uVar6);
            piVar15[7] = uVar6 | 1;
            piVar15[8] = uVar27;
            piVar15[9] = iVar11;
          }
          func_0x0c595c58(iVar11,uVar31,uVar27 + 1);
        }
        *(undefined1 *)(piVar15 + 10) = *(undefined1 *)(puVar3 + -1);
      }
      fVar33 = fRam201035a8;
      fVar35 = (float)(uRam201035a4 + 1);
      fVar34 = (float)puVar19 * fRam201035a8;
      *piVar15 = 0;
      piVar15[1] = (int)puStack_e4;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        puVar26 = puRam20103598;
        if (puVar19 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x1;
          goto LAB_0c3fabba;
        }
LAB_0c3fa8c8:
        piVar17 = *(int **)((int)puVar26 + (int)puVar4);
        if (piVar17 != (int *)0x0) goto LAB_0c3fa8d2;
LAB_0c3facc0:
        piVar17 = piVar15;
        *piVar15 = (int)piRam201035a0;
        piRam201035a0 = piVar17;
        *(undefined4 *)((int)puVar26 + (int)puVar4) = 0x201035a0;
        if (*piVar15 != 0) {
          puVar4 = *(undefined4 **)(*piVar15 + 4);
          if (((uint)puVar19 & (int)puVar19 - 1U) == 0) {
            puVar4 = (undefined4 *)((uint)puVar4 & (int)puVar19 - 1U);
          }
          else if (puVar19 <= puVar4) {
            puVar4 = (undefined4 *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
          }
          puRam20103598[(int)puVar4] = piVar15;
        }
      }
      else {
        puVar4 = (undefined4 *)((int)puVar19 * 2);
        if (puVar19 < (undefined4 *)0x3) {
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        else if (((int)puVar19 - 1U & (uint)puVar19) != 0) {
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
LAB_0c3fabba:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        puVar13 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (puVar13 < puVar4) {
          puVar13 = puVar4;
        }
        if (puVar13 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam2010359c) {
            puVar13 = (undefined4 *)0x2;
            goto LAB_0c3fad08;
          }
          puVar19 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103598 != (undefined4 *)0x0) {
            puVar13 = (undefined4 *)0x2;
            puVar4 = puRam20103598;
            puRam20103598 = puVar19;
            goto LAB_0c3fac02;
          }
          puRam20103598 = puVar19;
          *puVar19 = 0;
          puVar13 = (undefined4 *)0x2;
          puRam2010359c = (undefined4 *)0x2;
LAB_0c3fac1c:
          iVar11 = 4;
          do {
            *(undefined4 *)((int)puRam20103598 + iVar11) = 0;
            piVar17 = piRam201035a0;
            iVar11 = iVar11 + 4;
          } while ((int)puVar13 * 4 != iVar11);
          if (piRam201035a0 != (int *)0x0) {
            uVar27 = (int)puVar13 - 1;
            puVar19 = (undefined4 *)piRam201035a0[1];
            if ((uVar27 & (uint)puVar13) != 0) {
              if (puVar13 <= puVar19) {
                puVar19 = (undefined4 *)
                          ((int)puVar19 - (int)puVar13 * ((uint)puVar19 / (uint)puVar13));
              }
              puRam20103598[(int)puVar19] = 0x201035a0;
              piVar29 = (int *)*piVar17;
joined_r0x0c3fac54:
              if (piVar29 != (int *)0x0) {
                do {
                  piVar10 = piVar29;
                  puVar4 = (undefined4 *)piVar10[1];
                  if (puVar13 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar13 * ((uint)puVar4 / (uint)puVar13));
                  }
                  if (puVar4 != puVar19) {
                    if (puRam20103598[(int)puVar4] != 0) goto code_r0x0c3fac64;
                    puRam20103598[(int)puVar4] = piVar17;
                  }
                  piVar29 = (int *)*piVar10;
                  piVar17 = piVar10;
                  puVar19 = puVar4;
                  if ((int *)*piVar10 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c3fac9e;
            }
LAB_0c3fb058:
            piVar17 = piRam201035a0;
            puRam20103598[(uint)puVar19 & uVar27] = 0x201035a0;
            uVar6 = (uint)puVar19 & uVar27;
            piVar29 = (int *)*piVar17;
            while (piVar10 = piVar29, piVar10 != (int *)0x0) {
              uVar22 = piVar10[1] & uVar27;
              if (uVar22 != uVar6) {
                if (puRam20103598[uVar22] == 0) {
                  puRam20103598[uVar22] = piVar17;
                }
                else {
                  *piVar17 = *piVar10;
                  *piVar10 = *(int *)puRam20103598[uVar22];
                  *(int **)puRam20103598[uVar22] = piVar10;
                  piVar10 = piVar17;
                  uVar22 = uVar6;
                }
              }
              uVar6 = uVar22;
              piVar17 = piVar10;
              piVar29 = (int *)*piVar10;
            }
          }
        }
        else {
          if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
            puVar13 = (undefined4 *)FUN_0c9b1a94(puVar13);
          }
          if (puRam2010359c < puVar13) {
            if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c3fbdae;
            puVar19 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 << 2);
            bVar32 = puRam20103598 != (undefined4 *)0x0;
            puVar4 = puRam20103598;
            puRam20103598 = puVar19;
            if (bVar32) {
LAB_0c3fac02:
              FUN_0c9c1eac(puVar4,(int)puRam2010359c << 2);
            }
            puRam2010359c = puVar13;
            *puRam20103598 = 0;
            if (puVar13 != (undefined4 *)0x1) goto LAB_0c3fac1c;
            if (piRam201035a0 != (int *)0x0) {
              uVar27 = 0;
              puVar19 = (undefined4 *)piRam201035a0[1];
              goto LAB_0c3fb058;
            }
          }
          else {
LAB_0c3fad08:
            puVar19 = puRam2010359c;
            if (puVar13 < puRam2010359c) {
              fVar33 = (float)FPRoundInt((float)uRam201035a4 / fRam201035a8,0x20,1,0);
              puVar4 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((puRam2010359c < (undefined4 *)0x3) ||
                 (((int)puRam2010359c - 1U & (uint)puRam2010359c) != 0)) {
                puVar4 = (undefined4 *)FUN_0c9b1a94();
                if (puVar13 < puVar4) {
LAB_0c3fae22:
                  puVar13 = puVar4;
                  if (puVar19 <= puVar4) goto LAB_0c3fac9e;
                }
                else {
LAB_0c3fb136:
                  puVar19 = puRam20103598;
                  if (puVar13 == (undefined4 *)0x0) {
                    if (puRam20103598 == (undefined4 *)0x0) {
                      puVar26 = (undefined4 *)0x0;
                      puRam20103598 = puVar13;
                    }
                    else {
                      puRam20103598 = puVar13;
                      FUN_0c9c1eac(puVar19,(int)puRam2010359c << 2);
                      puVar26 = puRam20103598;
                    }
                    puVar19 = (undefined4 *)0x0;
                    puVar4 = (undefined4 *)((int)puStack_e4 << 2);
                    puRam2010359c = puVar13;
                    goto LAB_0c3fa8c8;
                  }
                }
LAB_0c3fad4c:
                if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c3fbdae;
              }
              else {
                if ((undefined4 *)0x1 < puVar4) {
                  puVar4 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar4 + -1) & 0xff));
                  if (puVar13 < puVar4) goto LAB_0c3fae22;
                  goto LAB_0c3fad4c;
                }
                if (puVar4 <= puVar13) goto LAB_0c3fb136;
                puVar13 = (undefined4 *)0x1;
              }
              puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 4);
              puVar19 = puRam20103598;
              bVar32 = puRam20103598 != (undefined4 *)0x0;
              puRam20103598 = puVar4;
              if (bVar32) {
                FUN_0c9c1eac(puVar19,(int)puRam2010359c << 2);
              }
              puRam2010359c = puVar13;
              *puRam20103598 = 0;
              if (puVar13 == (undefined4 *)0x1) {
                if (piRam201035a0 != (int *)0x0) {
                  uVar27 = 0;
                  puVar19 = (undefined4 *)piRam201035a0[1];
                  goto LAB_0c3fbc62;
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)puRam20103598 + iVar11) = 0;
                  piVar17 = piRam201035a0;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar13 * 4 - iVar11 != 0);
                if (piRam201035a0 != (int *)0x0) {
                  uVar27 = (int)puVar13 - 1;
                  puVar19 = (undefined4 *)piRam201035a0[1];
                  if ((uVar27 & (uint)puVar13) != 0) {
                    if (puVar13 <= puVar19) {
                      puVar19 = (undefined4 *)
                                ((int)puVar19 - (int)puVar13 * ((uint)puVar19 / (uint)puVar13));
                    }
                    puRam20103598[(int)puVar19] = 0x201035a0;
                    piVar29 = (int *)*piVar17;
joined_r0x0c3fadbe:
                    if (piVar29 != (int *)0x0) {
                      do {
                        piVar10 = piVar29;
                        puVar4 = (undefined4 *)piVar10[1];
                        if (puVar13 <= puVar4) {
                          puVar4 = (undefined4 *)
                                   ((int)puVar4 - (int)puVar13 * ((uint)puVar4 / (uint)puVar13));
                        }
                        if (puVar4 != puVar19) {
                          if (puRam20103598[(int)puVar4] != 0) goto code_r0x0c3fadda;
                          puRam20103598[(int)puVar4] = piVar17;
                        }
                        piVar29 = (int *)*piVar10;
                        piVar17 = piVar10;
                        puVar19 = puVar4;
                        if ((int *)*piVar10 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c3fac9e;
                  }
LAB_0c3fbc62:
                  piVar17 = piRam201035a0;
                  puRam20103598[(uint)puVar19 & uVar27] = 0x201035a0;
                  uVar6 = (uint)puVar19 & uVar27;
                  piVar29 = (int *)*piVar17;
                  while (piVar10 = piVar29, piVar10 != (int *)0x0) {
                    uVar22 = uVar27 & piVar10[1];
                    if (uVar22 != uVar6) {
                      if (puRam20103598[uVar22] == 0) {
                        puRam20103598[uVar22] = piVar17;
                      }
                      else {
                        *piVar17 = *piVar10;
                        *piVar10 = *(int *)puRam20103598[uVar22];
                        *(int **)puRam20103598[uVar22] = piVar10;
                        piVar10 = piVar17;
                        uVar22 = uVar6;
                      }
                    }
                    uVar6 = uVar22;
                    piVar17 = piVar10;
                    piVar29 = (int *)*piVar10;
                  }
                }
              }
            }
          }
        }
LAB_0c3fac9e:
        puVar26 = puRam20103598;
        puVar19 = puRam2010359c;
        if (((int)puRam2010359c - 1U & (uint)puRam2010359c) == 0) {
          puStack_e4 = (undefined4 *)((uint)puStack_e4 & (int)puRam2010359c - 1U);
LAB_0c3facf0:
          puVar4 = (undefined4 *)((int)puStack_e4 << 2);
          goto LAB_0c3fa8c8;
        }
        if (puStack_e4 < puRam2010359c) goto LAB_0c3facf0;
        iVar11 = (int)puStack_e4 - (int)puRam2010359c * ((uint)puStack_e4 / (uint)puRam2010359c);
        puVar4 = (undefined4 *)(iVar11 * 4);
        piVar17 = (int *)puRam20103598[iVar11];
        if (piVar17 == (int *)0x0) goto LAB_0c3facc0;
LAB_0c3fa8d2:
        *piVar15 = *piVar17;
        *piVar17 = (int)piVar15;
      }
      uRam201035a4 = uRam201035a4 + 1;
joined_r0x0c3fa916:
      if (puVar3 == &uStack_68) goto LAB_0c3fa614;
      puVar3 = puVar3 + 9;
      puStack_e4 = (undefined4 *)puVar3[-9];
      puVar19 = puRam2010359c;
    } while( true );
  }
LAB_0c3f9d80:
  fVar33 = (float)param_3[4];
  fVar35 = (float)(param_3[3] + 1);
  fVar34 = (float)uVar6 * fVar33;
  piVar15[1] = uVar22;
  *piVar15 = 0;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
    if (uVar6 == 0) {
      uVar7 = 1;
      goto LAB_0c3f9fc0;
    }
    puVar2 = (uint *)*param_3;
  }
  else {
    uVar7 = uVar6 * 2;
    if (uVar6 < 3) {
      uVar7 = uVar7 + 1;
    }
    else if ((uVar6 - 1 & uVar6) != 0) {
      uVar7 = uVar7 + 1;
    }
LAB_0c3f9fc0:
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    uVar30 = (uint)(0.0 < fVar33) * (int)fVar33;
    if (uVar30 < uVar7) {
      uVar30 = uVar7;
    }
    if (uVar30 == 1) {
      uVar6 = param_3[1];
      if (1 < uVar6) {
        uVar30 = 2;
        goto LAB_0c3fa150;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar11 = *param_3;
      *param_3 = (int)puVar3;
      if (iVar11 != 0) {
        uVar30 = 2;
LAB_0c3fa00e:
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar3 = (undefined4 *)*param_3;
        goto LAB_0c3fa01c;
      }
      uVar30 = 2;
      *puVar3 = 0;
      param_3[1] = 2;
LAB_0c3fa030:
      iVar11 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar11) = 0;
        iVar11 = iVar11 + 4;
        if (uVar30 * 4 == iVar11) break;
        puVar3 = (undefined4 *)*param_3;
      }
      piVar17 = (int *)param_3[2];
      if (piVar17 != (int *)0x0) {
        uVar27 = uVar30 - 1;
        uVar6 = piVar17[1];
        if ((uVar27 & uVar30) != 0) {
          if (uVar30 <= uVar6) {
            uVar6 = uVar6 - uVar30 * (uVar6 / uVar30);
          }
          *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
          piVar29 = (int *)*piVar17;
joined_r0x0c3fa07c:
          if (piVar29 != (int *)0x0) {
            do {
              uVar27 = piVar29[1];
              if (uVar30 <= uVar27) {
                uVar27 = uVar27 - uVar30 * (uVar27 / uVar30);
              }
              if (uVar27 != uVar6) {
                if (*(int *)(*param_3 + uVar27 * 4) != 0) goto code_r0x0c3fa092;
                *(int **)(*param_3 + uVar27 * 4) = piVar17;
              }
              piVar10 = (int *)*piVar29;
              uVar6 = uVar27;
              piVar17 = piVar29;
              piVar29 = piVar10;
              if (piVar10 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c3fa0d0;
        }
LAB_0c3fa336:
        uVar6 = uVar6 & uVar27;
        *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
        piVar29 = (int *)*piVar17;
joined_r0x0c3fa348:
        if (piVar29 != (int *)0x0) {
          do {
            uVar30 = uVar27 & piVar29[1];
            if (uVar30 != uVar6) {
              if (*(int *)(*param_3 + uVar30 * 4) != 0) goto code_r0x0c3fa360;
              *(int **)(*param_3 + uVar30 * 4) = piVar17;
            }
            piVar10 = (int *)*piVar29;
            uVar6 = uVar30;
            piVar17 = piVar29;
            piVar29 = piVar10;
            if (piVar10 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c3fa0d0:
      uVar6 = param_3[1];
LAB_0c3fa0d4:
      puVar2 = (uint *)*param_3;
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar22 = uVar22 & uVar6 - 1;
      }
      else if (uVar6 <= uVar22) {
        iVar11 = uVar22 - uVar6 * (uVar22 / uVar6);
        iStack_2c = iVar11 * 4;
        piVar17 = (int *)puVar2[iVar11];
        goto joined_r0x0c3fa0f8;
      }
    }
    else {
      if ((uVar30 - 1 & uVar30) != 0) {
        uVar30 = FUN_0c9b1a94(uVar30);
      }
      uVar6 = param_3[1];
      if (uVar6 < uVar30) {
        if (0x3fffffff < uVar30) goto LAB_0c3fa49c;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar30 << 2);
        iVar11 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar11 != 0) goto LAB_0c3fa00e;
LAB_0c3fa01c:
        uVar27 = 0;
        param_3[1] = uVar30;
        *puVar3 = 0;
        if (uVar30 != 1) {
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c3fa030;
        }
        piVar17 = (int *)param_3[2];
        if (piVar17 != (int *)0x0) {
          uVar6 = piVar17[1];
          goto LAB_0c3fa336;
        }
        goto LAB_0c3fa0d0;
      }
LAB_0c3fa150:
      if (uVar6 <= uVar30) goto LAB_0c3fa0d4;
      fVar33 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar7 = (uint)(0.0 < fVar33) * (int)fVar33;
      uVar27 = uVar30;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar7) {
          uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
          if (uVar30 < uVar7) goto LAB_0c3fa2cc;
          goto LAB_0c3fa1a4;
        }
        if (uVar7 <= uVar30) goto LAB_0c3fa3ce;
        uVar27 = 1;
LAB_0c3fa1ac:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar27 * 4);
        iVar11 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar11 == 0) {
          param_3[1] = uVar27;
        }
        else {
          FUN_0c9c1eac(iVar11,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          param_3[1] = uVar27;
        }
        *puVar3 = 0;
        if (uVar27 == 1) {
          piVar17 = (int *)param_3[2];
          if (piVar17 != (int *)0x0) {
            uVar30 = 0;
            uVar6 = piVar17[1];
LAB_0c3fa41c:
            *(int **)(*param_3 + (uVar6 & uVar30) * 4) = param_3 + 2;
            uVar27 = uVar6 & uVar30;
            piVar29 = (int *)*piVar17;
            while (piVar10 = piVar29, piVar10 != (int *)0x0) {
              uVar6 = piVar10[1] & uVar30;
              if (uVar6 != uVar27) {
                if (*(int *)(*param_3 + uVar6 * 4) == 0) {
                  *(int **)(*param_3 + uVar6 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar10;
                  *piVar10 = **(undefined4 **)(*param_3 + uVar6 * 4);
                  **(int **)(*param_3 + uVar6 * 4) = (int)piVar10;
                  uVar6 = uVar27;
                  piVar10 = piVar17;
                }
              }
              uVar27 = uVar6;
              piVar17 = piVar10;
              piVar29 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (uVar27 * 4 != iVar11);
          piVar17 = (int *)param_3[2];
          if (piVar17 != (int *)0x0) {
            uVar30 = uVar27 - 1;
            uVar6 = piVar17[1];
            if ((uVar30 & uVar27) == 0) goto LAB_0c3fa41c;
            if (uVar27 <= uVar6) {
              uVar6 = uVar6 - uVar27 * (uVar6 / uVar27);
            }
            *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
            for (piVar29 = (int *)*piVar17; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
              uVar30 = piVar29[1];
              if (uVar27 <= uVar30) {
                uVar30 = uVar30 - uVar27 * (uVar30 / uVar27);
              }
              if (uVar30 != uVar6) {
                if (*(int *)(*param_3 + uVar30 * 4) == 0) {
                  *(int **)(*param_3 + uVar30 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar29;
                  *piVar29 = **(int **)(*param_3 + uVar30 * 4);
                  **(undefined4 **)(*param_3 + uVar30 * 4) = piVar29;
                  uVar30 = uVar6;
                  piVar29 = piVar17;
                }
              }
              piVar17 = piVar29;
              uVar6 = uVar30;
            }
          }
        }
        goto LAB_0c3fa0d0;
      }
      uVar7 = FUN_0c9b1a94();
      if (uVar30 < uVar7) {
LAB_0c3fa2cc:
        uVar27 = uVar7;
        if (uVar6 <= uVar7) goto LAB_0c3fa0d0;
LAB_0c3fa1a4:
        if (0x3fffffff < uVar27) goto LAB_0c3fa49c;
        goto LAB_0c3fa1ac;
      }
LAB_0c3fa3ce:
      if (uVar30 != 0) goto LAB_0c3fa1a4;
      iVar11 = *param_3;
      *param_3 = 0;
      if (iVar11 == 0) {
        param_3[1] = 0;
        puVar2 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar2 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar6 = 0;
    }
    iStack_2c = uVar22 << 2;
  }
  piVar17 = *(int **)((int)puVar2 + iStack_2c);
joined_r0x0c3fa0f8:
  if (piVar17 == (int *)0x0) {
    iVar11 = param_3[2];
    param_3[2] = (int)piVar15;
    *piVar15 = iVar11;
    *(int **)((int)puVar2 + iStack_2c) = param_3 + 2;
    if (*piVar15 != 0) {
      uVar27 = *(uint *)(*piVar15 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar27 = uVar27 & uVar6 - 1;
      }
      else if (uVar6 <= uVar27) {
        uVar27 = uVar27 - uVar6 * (uVar27 / uVar6);
      }
      *(int **)(*param_3 + uVar27 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar17;
    *piVar17 = (int)piVar15;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c3f9dd6:
  piVar15 = *(int **)(iStack_38 + 8);
  if (piVar15 != (int *)0x0) {
    puVar28 = puVar21 + 4;
LAB_0c3f9dec:
    do {
      puVar23 = (uint *)puVar21[4];
      puVar8 = puVar28;
      puVar24 = puVar28;
      if (puVar23 != (uint *)0x0) {
        uVar27 = puVar23[4];
        do {
          puVar8 = puVar23;
          if (piVar15[2] < (int)uVar27) {
            puVar18 = (uint *)*puVar23;
            puVar24 = puVar23;
          }
          else {
            if (piVar15[2] <= (int)uVar27) {
              if (*puVar24 != 0) {
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) {
                  return puVar2;
                }
                goto LAB_0c3f9dec;
              }
              break;
            }
            puVar18 = (uint *)puVar23[1];
            puVar24 = puVar23 + 1;
          }
          if (puVar18 == (uint *)0x0) break;
          uVar27 = puVar18[4];
          puVar23 = puVar18;
        } while( true );
      }
      puVar2 = (uint *)FUN_0c9c1e5c(0x14);
      uVar27 = piVar15[2];
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar27;
      puVar2[2] = (uint)puVar8;
      *puVar24 = (uint)puVar2;
      uVar27 = *(uint *)puVar21[3];
      if (uVar27 != 0) {
        puVar21[3] = uVar27;
        puVar2 = (uint *)*puVar24;
      }
      puVar24 = (uint *)puVar21[4];
      bVar32 = puVar24 == puVar2;
      if (bVar32) {
        uVar27 = 1;
      }
      bVar14 = (byte)uVar27;
      if (!bVar32) {
        bVar14 = 0;
      }
      *(byte *)(puVar2 + 3) = bVar14;
      puVar23 = puVar2;
      if (!bVar32) {
        do {
          puVar2 = puVar23;
          puVar8 = (uint *)puVar2[2];
          if ((byte)puVar8[3] != 0) break;
          puVar23 = (uint *)puVar8[2];
          puVar18 = (uint *)*puVar23;
          if (puVar8 == puVar18) {
            puVar18 = (uint *)puVar23[1];
            if ((puVar18 == (uint *)0x0) || ((byte)puVar18[3] != 0)) {
              if ((uint *)*puVar8 != puVar2) {
                puVar2 = (uint *)puVar8[1];
                uVar27 = *puVar2;
                puVar8[1] = uVar27;
                if (uVar27 != 0) {
                  *(uint **)(uVar27 + 8) = puVar8;
                  puVar23 = (uint *)puVar8[2];
                }
                puVar2[2] = (uint)puVar23;
                puVar24 = (uint *)*puVar23;
                if (puVar8 == puVar24) {
                  *puVar23 = (uint)puVar2;
                }
                if (puVar8 != puVar24) {
                  puVar23[1] = (uint)puVar2;
                }
                *puVar2 = (uint)puVar8;
                puVar8[2] = (uint)puVar2;
                puVar23 = (uint *)puVar2[2];
                puVar8 = puVar2;
              }
              *(byte *)(puVar8 + 3) = 1;
              uVar6 = *puVar23;
              *(byte *)(puVar23 + 3) = 0;
              uVar27 = *(uint *)(uVar6 + 4);
              *puVar23 = uVar27;
              if (uVar27 != 0) {
                *(uint **)(uVar27 + 8) = puVar23;
              }
              puVar24 = (uint *)puVar23[2];
              *(uint **)(uVar6 + 8) = puVar24;
              puVar2 = (uint *)*puVar24;
              if (puVar2 == puVar23) {
                *puVar24 = uVar6;
              }
              if (puVar2 != puVar23) {
                puVar24[1] = uVar6;
              }
              *(uint **)(uVar6 + 4) = puVar23;
              puVar23[2] = uVar6;
              break;
            }
          }
          else if ((puVar18 == (uint *)0x0) || ((byte)puVar18[3] != 0)) {
            if ((uint *)*puVar8 == puVar2) {
              uVar27 = puVar2[1];
              *puVar8 = uVar27;
              if (uVar27 != 0) {
                *(uint **)(uVar27 + 8) = puVar8;
                puVar23 = (uint *)puVar8[2];
              }
              puVar2[2] = (uint)puVar23;
              puVar24 = (uint *)*puVar23;
              if (puVar8 == puVar24) {
                *puVar23 = (uint)puVar2;
              }
              if (puVar8 != puVar24) {
                puVar23[1] = (uint)puVar2;
              }
              puVar2[1] = (uint)puVar8;
              puVar8[2] = (uint)puVar2;
              puVar23 = (uint *)puVar2[2];
              puVar8 = puVar2;
            }
            *(byte *)(puVar8 + 3) = 1;
            puVar24 = (uint *)puVar23[1];
            *(byte *)(puVar23 + 3) = 0;
            uVar27 = *puVar24;
            puVar23[1] = uVar27;
            if (uVar27 != 0) {
              *(uint **)(uVar27 + 8) = puVar23;
            }
            puVar3 = (undefined4 *)puVar23[2];
            puVar24[2] = (uint)puVar3;
            puVar2 = (uint *)*puVar3;
            if (puVar2 == puVar23) {
              *puVar3 = puVar24;
            }
            if (puVar2 != puVar23) {
              puVar3[1] = puVar24;
            }
            *puVar24 = (uint)puVar23;
            puVar23[2] = (uint)puVar24;
            puVar21[5] = puVar21[5] + 1;
            goto LAB_0c3f9eea;
          }
          puVar2 = (uint *)(uint)(puVar24 == puVar23);
          *(byte *)(puVar8 + 3) = 1;
          *(bool *)(puVar23 + 3) = puVar24 == puVar23;
          *(byte *)(puVar18 + 3) = 1;
        } while (puVar24 != puVar23);
      }
      puVar21[5] = puVar21[5] + 1;
LAB_0c3f9eea:
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  return puVar2;
code_r0x0c3fa092:
  *piVar17 = *piVar29;
  *piVar29 = **(int **)(*param_3 + uVar27 * 4);
  **(undefined4 **)(*param_3 + uVar27 * 4) = piVar29;
  piVar29 = (int *)*piVar17;
  goto joined_r0x0c3fa07c;
code_r0x0c3fa360:
  *piVar17 = *piVar29;
  *piVar29 = **(int **)(*param_3 + uVar30 * 4);
  **(undefined4 **)(*param_3 + uVar30 * 4) = piVar29;
  piVar29 = (int *)*piVar17;
  goto joined_r0x0c3fa348;
code_r0x0c3fb522:
  *piVar29 = *piVar10;
  *piVar10 = *(int *)puRam20103598[(int)puVar4];
  *(int **)puRam20103598[(int)puVar4] = piVar10;
  piVar10 = (int *)*piVar29;
  goto joined_r0x0c3fb512;
code_r0x0c3fadda:
  *piVar17 = *piVar10;
  *piVar10 = *(int *)puRam20103598[(int)puVar4];
  *(int **)puRam20103598[(int)puVar4] = piVar10;
  piVar29 = (int *)*piVar17;
  goto joined_r0x0c3fadbe;
code_r0x0c3fac64:
  *piVar17 = *piVar10;
  *piVar10 = *(int *)puRam20103598[(int)puVar4];
  *(int **)puRam20103598[(int)puVar4] = piVar10;
  piVar29 = (int *)*piVar17;
  goto joined_r0x0c3fac54;
code_r0x0c3fb43c:
  *piVar29 = *piVar25;
  *piVar25 = *(int *)puRam201035ac[(int)puVar4];
  *(int **)puRam201035ac[(int)puVar4] = piVar25;
  piVar10 = (int *)*piVar29;
  goto joined_r0x0c3fb42a;
code_r0x0c3fab18:
  *piVar17 = *piVar10;
  *piVar10 = *(int *)puRam201035ac[(int)puVar4];
  *(int **)puRam201035ac[(int)puVar4] = piVar10;
  piVar29 = (int *)*piVar17;
  goto joined_r0x0c3fab06;
}


