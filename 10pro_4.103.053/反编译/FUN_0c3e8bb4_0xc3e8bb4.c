// FUN_0c3e8bb4 @ 0xc3e8bb4  (thumb)

uint * FUN_0c3e8bb4(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  byte bVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint uVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  undefined1 *puVar25;
  uint *puVar26;
  int *piVar27;
  uint uVar28;
  undefined4 uVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint auStack_78 [2];
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined1 auStack_68 [4];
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
  bVar30 = (bVar14 & 1) == 0;
  if (bVar30) {
    bVar14 = bVar14 >> 1;
  }
  uVar24 = (uint)bVar14;
  if (bVar30) {
    puVar26 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar24 = param_1[1];
    puVar26 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar6 = uVar24;
  uVar21 = uVar24;
  puVar20 = puVar26;
  if (3 < uVar24) {
    puVar20 = (uint *)((uVar24 - 4 & 0xfffffffc) + 4 + (int)puVar26);
    puVar23 = puVar26;
    do {
      puVar1 = puVar23 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*puVar23 * 0x5bd1e995 ^ *puVar23 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar23 = puVar1;
    } while (puVar1 != puVar20);
    uVar21 = uVar24 & 3;
  }
  if (uVar21 == 2) {
LAB_0c3e8c26:
    uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar20 + 1) << 8;
LAB_0c3e8c2c:
    uVar6 = ((byte)*puVar20 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar21 == 3) {
      uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10;
      goto LAB_0c3e8c26;
    }
    if (uVar21 == 1) goto LAB_0c3e8c2c;
  }
  uVar21 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar6 = param_3[1];
  uVar21 = uVar21 ^ uVar21 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar6 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar28 = uVar6 - 1;
    uStack_30 = uVar6 & uVar28;
    if (uStack_30 == 0) {
      uVar7 = uVar21 & uVar28;
    }
    else {
      uVar7 = uVar21;
      if (uVar6 <= uVar21) {
        uVar7 = uVar21 - uVar6 * (uVar21 / uVar6);
      }
    }
    iStack_2c = uVar7 << 2;
    piVar15 = *(int **)(*param_3 + uVar7 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar16 = piVar15[1];
        piStack_3c = param_3;
        if (uVar21 == uVar16) {
LAB_0c3e8cb2:
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          puVar20 = (uint *)(piVar15 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c3e8cbe;
LAB_0c3e8eac:
          if (uVar24 == uVar16 >> 1) {
            if (uVar24 == 0) goto LAB_0c3e8d5e;
            pbVar9 = (byte *)((int)puVar26 + -1);
            puVar23 = puVar20;
            while( true ) {
              puVar23 = (uint *)((int)puVar23 + 1);
              pbVar9 = pbVar9 + 1;
              puVar1 = (uint *)(uint)*pbVar9;
              if ((uint *)(uint)*(byte *)puVar23 != puVar1) break;
              puVar1 = (uint *)((int)puVar20 - (int)puVar23);
              if ((byte *)((int)puVar1 + (uVar16 >> 1)) == (byte *)0x0) goto LAB_0c3e8d5e;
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
              goto LAB_0c3e8cde;
              uVar16 = piVar15[1];
            } while (uVar21 != uVar16);
            goto LAB_0c3e8cb2;
          }
          do {
            if ((uVar7 != (uVar28 & uVar16)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c3e8cde;
            uVar16 = piVar15[1];
          } while (uVar21 != uVar16);
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          puVar20 = (uint *)(piVar15 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c3e8eac;
LAB_0c3e8cbe:
          if ((puVar20[1] == uVar24) &&
             (puStack_40 = puVar26, puVar1 = (uint *)FUN_0ca4ed90(puVar20[2],puVar26,uVar24),
             puVar26 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c3e8d5e;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c3e8cde:
  piVar15 = (int *)FUN_0c9c1e5c(0x20);
  puVar20 = (uint *)(piVar15 + 2);
  if (puVar20 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar28 = puStack_34[1];
      uVar7 = puStack_34[2];
      *puVar20 = *puStack_34;
      piVar15[3] = uVar28;
      piVar15[4] = uVar7;
LAB_0c3e8cfc:
      piVar15[5] = (int)(piVar15 + 6);
      piVar15[6] = 0;
      piVar15[7] = 0;
      goto LAB_0c3e8d08;
    }
    uVar24 = puStack_34[1];
    uVar28 = puStack_34[2];
    if (uVar24 < 0xb) {
      *(byte *)puVar20 = (byte)(uVar24 << 1);
      iVar11 = (int)piVar15 + 9;
LAB_0c3e9278:
      func_0x0c595c58(iVar11,uVar28,uVar24 + 1);
      goto LAB_0c3e8cfc;
    }
    if (uVar24 < 0xfffffff0) {
      uStack_30 = uVar24 + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c9c1e5c(uStack_30);
      piVar15[4] = iVar11;
      *puVar20 = uStack_30 | 1;
      piVar15[3] = uVar24;
      goto LAB_0c3e9278;
    }
LAB_0c3e9424:
    uVar29 = 0xc3e9429;
    FUN_0ca47fd4();
    puVar4 = puRam20103520;
    uStack_44 = uVar29;
    puStack_48 = (undefined1 *)uVar24;
    uStack_4c = uVar28;
    uStack_50 = uVar6;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar20;
    piStack_60 = piVar15;
    uStack_64 = uVar21;
    puVar19 = (undefined4 *)0x0;
    uStack_80 = 0xc3e8af5;
    uStack_7c = 0;
    auStack_78[0] = 0;
    uStack_88 = 0xc3e8ae5;
    iStack_84 = 0;
    uStack_8c = 0xde;
    uStack_6c = 2;
    if (puRam20103520 == (undefined4 *)0x0) {
LAB_0c3e959c:
      puVar25 = auStack_68;
      puVar4 = (undefined4 *)0xde;
      puVar19 = puRam20103520;
joined_r0x0c3e95b0:
      puVar5 = puVar19;
      puRam20103520 = puVar19;
      if (puVar19 != (undefined4 *)0x0) {
        uVar24 = (int)puVar19 - 1;
        if (((uint)puVar19 & uVar24) == 0) {
          puVar2 = (undefined4 *)((uint)puVar4 & uVar24);
        }
        else {
          puVar2 = puVar4;
          if (puVar19 <= puVar4) {
            puVar2 = (undefined4 *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
          }
        }
        puVar5 = (undefined4 *)((int)puVar2 << 2);
        if (((int *)puRam2010351c[(int)puVar2] != (int *)0x0) &&
           (piVar15 = *(int **)puRam2010351c[(int)puVar2], piVar15 != (int *)0x0)) {
          if (((uint)puVar19 & uVar24) == 0) {
            do {
              if (puVar4 == (undefined4 *)piVar15[1]) {
                if (puVar4 == (undefined4 *)piVar15[2]) goto joined_r0x0c3e96fa;
              }
              else if (puVar2 != (undefined4 *)((uint)piVar15[1] & uVar24)) break;
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              puVar12 = (undefined4 *)piVar15[1];
              if (puVar4 == puVar12) {
                if (puVar4 == (undefined4 *)piVar15[2]) goto joined_r0x0c3e96fa;
              }
              else {
                if (puVar19 <= puVar12) {
                  puVar12 = (undefined4 *)
                            ((int)puVar12 - (int)puVar19 * ((uint)puVar12 / (uint)puVar19));
                }
                if (puVar2 != puVar12) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      }
      piVar15 = (int *)FUN_0c9c1e5c(0x2c);
      if (piVar15 != (int *)0xfffffff8) {
        bVar14 = puVar25[-0x10];
        piVar15[2] = *(int *)(puVar25 + -0x24);
        iVar11 = *(int *)(puVar25 + -0x1c);
        piVar15[3] = *(int *)(puVar25 + -0x20);
        piVar15[4] = iVar11;
        iVar11 = *(int *)(puVar25 + -0x14);
        piVar15[5] = *(int *)(puVar25 + -0x18);
        piVar15[6] = iVar11;
        if ((bVar14 & 1) == 0) {
          iVar11 = *(int *)(puVar25 + -0xc);
          iVar3 = *(int *)(puVar25 + -8);
          piVar15[7] = *(int *)(puVar25 + -0x10);
          piVar15[8] = iVar11;
          piVar15[9] = iVar3;
        }
        else {
          uVar24 = *(uint *)(puVar25 + -0xc);
          uVar29 = *(undefined4 *)(puVar25 + -8);
          if (uVar24 < 0xb) {
            *(char *)(piVar15 + 7) = (char)(uVar24 << 1);
            iVar11 = (int)piVar15 + 0x1d;
          }
          else {
            if (0xffffffef < uVar24) goto LAB_0c3ea122;
            uVar6 = uVar24 + 0x10 & 0xfffffff0;
            iVar11 = FUN_0c9c1e5c(uVar6);
            piVar15[7] = uVar6 | 1;
            piVar15[8] = uVar24;
            piVar15[9] = iVar11;
          }
          func_0x0c595c58(iVar11,uVar29,uVar24 + 1);
        }
        *(undefined1 *)(piVar15 + 10) = puVar25[-4];
      }
      fVar31 = fRam2010352c;
      fVar33 = (float)(uRam20103528 + 1);
      fVar32 = (float)puVar19 * fRam2010352c;
      piVar15[1] = (int)puVar4;
      *piVar15 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        puVar2 = puRam2010351c;
        if (puVar19 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x1;
          goto LAB_0c3e9726;
        }
LAB_0c3e96ac:
        piVar17 = *(int **)((int)puVar2 + (int)puVar5);
        if (piVar17 != (int *)0x0) goto LAB_0c3e96b6;
LAB_0c3e9846:
        piVar17 = piVar15;
        *piVar15 = (int)piRam20103524;
        piRam20103524 = piVar17;
        *(undefined4 *)((int)puVar2 + (int)puVar5) = 0x20103524;
        if (*piVar15 != 0) {
          puVar4 = *(undefined4 **)(*piVar15 + 4);
          if (((uint)puVar19 & (int)puVar19 - 1U) == 0) {
            puVar4 = (undefined4 *)((uint)puVar4 & (int)puVar19 - 1U);
          }
          else if (puVar19 <= puVar4) {
            puVar4 = (undefined4 *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
          }
          puRam2010351c[(int)puVar4] = piVar15;
        }
      }
      else {
        puVar5 = (undefined4 *)((int)puVar19 * 2);
        if (puVar19 < (undefined4 *)0x3) {
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        else if (((int)puVar19 - 1U & (uint)puVar19) != 0) {
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
LAB_0c3e9726:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        puVar12 = (undefined4 *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (puVar12 < puVar5) {
          puVar12 = puVar5;
        }
        if (puVar12 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam20103520) {
            puVar12 = (undefined4 *)0x2;
            goto LAB_0c3e988a;
          }
          puVar19 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam2010351c != (undefined4 *)0x0) {
            puVar12 = (undefined4 *)0x2;
            puVar5 = puRam2010351c;
            puRam2010351c = puVar19;
            goto LAB_0c3e9774;
          }
          puRam2010351c = puVar19;
          *puVar19 = 0;
          puVar12 = (undefined4 *)0x2;
          puRam20103520 = (undefined4 *)0x2;
LAB_0c3e9792:
          iVar11 = 4;
          do {
            *(undefined4 *)((int)puRam2010351c + iVar11) = 0;
            piVar17 = piRam20103524;
            iVar11 = iVar11 + 4;
          } while ((int)puVar12 * 4 != iVar11);
          if (piRam20103524 != (int *)0x0) {
            uVar24 = (int)puVar12 - 1;
            puVar19 = (undefined4 *)piRam20103524[1];
            if ((uVar24 & (uint)puVar12) != 0) {
              if (puVar12 <= puVar19) {
                puVar19 = (undefined4 *)
                          ((int)puVar19 - (int)puVar12 * ((uint)puVar19 / (uint)puVar12));
              }
              puRam2010351c[(int)puVar19] = 0x20103524;
              piVar27 = (int *)*piVar17;
joined_r0x0c3e97d0:
              if (piVar27 != (int *)0x0) {
                do {
                  piVar10 = piVar27;
                  puVar5 = (undefined4 *)piVar10[1];
                  if (puVar12 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12));
                  }
                  if (puVar5 != puVar19) {
                    if (puRam2010351c[(int)puVar5] != 0) goto code_r0x0c3e97e2;
                    puRam2010351c[(int)puVar5] = piVar17;
                  }
                  piVar27 = (int *)*piVar10;
                  piVar17 = piVar10;
                  puVar19 = puVar5;
                  if ((int *)*piVar10 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c3e9822;
            }
LAB_0c3e9cb8:
            piVar17 = piRam20103524;
            puRam2010351c[(uint)puVar19 & uVar24] = 0x20103524;
            uVar6 = (uint)puVar19 & uVar24;
            piVar27 = (int *)*piVar17;
            while (piVar10 = piVar27, piVar10 != (int *)0x0) {
              uVar21 = piVar10[1] & uVar24;
              if (uVar21 != uVar6) {
                if (puRam2010351c[uVar21] == 0) {
                  puRam2010351c[uVar21] = piVar17;
                }
                else {
                  *piVar17 = *piVar10;
                  *piVar10 = *(int *)puRam2010351c[uVar21];
                  *(int **)puRam2010351c[uVar21] = piVar10;
                  piVar10 = piVar17;
                  uVar21 = uVar6;
                }
              }
              uVar6 = uVar21;
              piVar17 = piVar10;
              piVar27 = (int *)*piVar10;
            }
          }
        }
        else {
          if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
            puVar12 = (undefined4 *)FUN_0c9b1a94(puVar12);
          }
          if (puRam20103520 < puVar12) {
            if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c3ea122;
            puVar19 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 << 2);
            bVar30 = puRam2010351c != (undefined4 *)0x0;
            puVar5 = puRam2010351c;
            puRam2010351c = puVar19;
            if (bVar30) {
LAB_0c3e9774:
              FUN_0c9c1eac(puVar5,(int)puRam20103520 << 2);
            }
            puRam20103520 = puVar12;
            *puRam2010351c = 0;
            if (puVar12 != (undefined4 *)0x1) goto LAB_0c3e9792;
            if (piRam20103524 != (int *)0x0) {
              uVar24 = 0;
              puVar19 = (undefined4 *)piRam20103524[1];
              goto LAB_0c3e9cb8;
            }
          }
          else {
LAB_0c3e988a:
            puVar19 = puRam20103520;
            if (puVar12 < puRam20103520) {
              fVar31 = (float)FPRoundInt((float)uRam20103528 / fRam2010352c,0x20,1,0);
              puVar5 = (undefined4 *)((uint)(0.0 < fVar31) * (int)fVar31);
              if ((puRam20103520 < (undefined4 *)0x3) ||
                 (((int)puRam20103520 - 1U & (uint)puRam20103520) != 0)) {
                puVar5 = (undefined4 *)FUN_0c9b1a94();
                if (puVar12 < puVar5) {
LAB_0c3e99b6:
                  puVar12 = puVar5;
                  if (puVar19 <= puVar5) goto LAB_0c3e9822;
                }
                else {
LAB_0c3e9da2:
                  puVar19 = puRam2010351c;
                  if (puVar12 == (undefined4 *)0x0) {
                    if (puRam2010351c == (undefined4 *)0x0) {
                      puVar2 = (undefined4 *)0x0;
                      puRam2010351c = puVar12;
                    }
                    else {
                      puRam2010351c = puVar12;
                      FUN_0c9c1eac(puVar19,(int)puRam20103520 << 2);
                      puVar2 = puRam2010351c;
                    }
                    puVar19 = (undefined4 *)0x0;
                    puVar5 = (undefined4 *)((int)puVar4 << 2);
                    puRam20103520 = puVar12;
                    goto LAB_0c3e96ac;
                  }
                }
LAB_0c3e98ce:
                if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c3ea122;
              }
              else {
                if ((undefined4 *)0x1 < puVar5) {
                  puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                  if (puVar12 < puVar5) goto LAB_0c3e99b6;
                  goto LAB_0c3e98ce;
                }
                if (puVar5 <= puVar12) goto LAB_0c3e9da2;
                puVar12 = (undefined4 *)0x1;
              }
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 * 4);
              puVar19 = puRam2010351c;
              bVar30 = puRam2010351c != (undefined4 *)0x0;
              puRam2010351c = puVar5;
              if (bVar30) {
                FUN_0c9c1eac(puVar19,(int)puRam20103520 << 2);
              }
              uVar24 = 0;
              puRam20103520 = puVar12;
              *puRam2010351c = 0;
              if (puVar12 == (undefined4 *)0x1) {
                if (piRam20103524 != (int *)0x0) {
                  puVar19 = (undefined4 *)piRam20103524[1];
                  goto LAB_0c3ea024;
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)puRam2010351c + iVar11) = 0;
                  piVar17 = piRam20103524;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar12 * 4 - iVar11 != 0);
                if (piRam20103524 != (int *)0x0) {
                  uVar24 = (int)puVar12 - 1;
                  puVar19 = (undefined4 *)piRam20103524[1];
                  if ((uVar24 & (uint)puVar12) != 0) {
                    if (puVar12 <= puVar19) {
                      puVar19 = (undefined4 *)
                                ((int)puVar19 - (int)puVar12 * ((uint)puVar19 / (uint)puVar12));
                    }
                    puRam2010351c[(int)puVar19] = 0x20103524;
                    piVar27 = (int *)*piVar17;
joined_r0x0c3e9952:
                    if (piVar27 != (int *)0x0) {
                      do {
                        piVar10 = piVar27;
                        puVar5 = (undefined4 *)piVar10[1];
                        if (puVar12 <= puVar5) {
                          puVar5 = (undefined4 *)
                                   ((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12));
                        }
                        if (puVar5 != puVar19) {
                          if (puRam2010351c[(int)puVar5] != 0) goto code_r0x0c3e996a;
                          puRam2010351c[(int)puVar5] = piVar17;
                        }
                        piVar27 = (int *)*piVar10;
                        piVar17 = piVar10;
                        puVar19 = puVar5;
                        if ((int *)*piVar10 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c3e9822;
                  }
LAB_0c3ea024:
                  piVar17 = piRam20103524;
                  puRam2010351c[uVar24 & (uint)puVar19] = 0x20103524;
                  uVar6 = uVar24 & (uint)puVar19;
                  piVar27 = (int *)*piVar17;
                  while (piVar10 = piVar27, piVar10 != (int *)0x0) {
                    uVar21 = piVar10[1] & uVar24;
                    if (uVar21 != uVar6) {
                      if (puRam2010351c[uVar21] == 0) {
                        puRam2010351c[uVar21] = piVar17;
                      }
                      else {
                        *piVar17 = *piVar10;
                        *piVar10 = *(int *)puRam2010351c[uVar21];
                        *(int **)puRam2010351c[uVar21] = piVar10;
                        piVar10 = piVar17;
                        uVar21 = uVar6;
                      }
                    }
                    uVar6 = uVar21;
                    piVar17 = piVar10;
                    piVar27 = (int *)*piVar10;
                  }
                }
              }
            }
          }
        }
LAB_0c3e9822:
        puVar2 = puRam2010351c;
        puVar19 = puRam20103520;
        if (((int)puRam20103520 - 1U & (uint)puRam20103520) == 0) {
          puVar4 = (undefined4 *)((uint)puVar4 & (int)puRam20103520 - 1U);
LAB_0c3e9876:
          puVar5 = (undefined4 *)((int)puVar4 << 2);
          goto LAB_0c3e96ac;
        }
        if (puVar4 < puRam20103520) goto LAB_0c3e9876;
        iVar11 = (int)puVar4 - (int)puRam20103520 * ((uint)puVar4 / (uint)puRam20103520);
        puVar5 = (undefined4 *)(iVar11 * 4);
        piVar17 = (int *)puRam2010351c[iVar11];
        if (piVar17 == (int *)0x0) goto LAB_0c3e9846;
LAB_0c3e96b6:
        *piVar15 = *piVar17;
        *piVar17 = (int)piVar15;
      }
      uRam20103528 = uRam20103528 + 1;
      if (puVar25 != auStack_68) goto LAB_0c3e960a;
      goto LAB_0c3e955e;
    }
    do {
      puRam2010351c[(int)puVar19] = 0;
      piVar15 = piRam20103524;
      puVar19 = (undefined4 *)((int)puVar19 + 1);
    } while (puVar4 != puVar19);
    piRam20103524 = (int *)0x0;
    uRam20103528 = 0;
    if (piVar15 == (int *)0x0) goto LAB_0c3e959c;
    piVar15[2] = 0xde;
    piVar15[3] = 0xc3e8ae5;
    piVar15[4] = 0;
    piVar15[5] = 0xc3e8af5;
    piVar15[6] = 0;
    FUN_0c9c2ef4(piVar15 + 7,auStack_78);
    *(undefined1 *)(piVar15 + 10) = uStack_6c;
    puVar4 = (undefined4 *)piVar15[2];
    piVar17 = (int *)*piVar15;
    piVar15[1] = (int)puVar4;
    if (puRam20103520 == (undefined4 *)0x0) {
      fVar31 = (float)FPRoundInt((float)(uRam20103528 + 1) / fRam2010352c,0x20,1,0);
      puVar19 = (undefined4 *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar19 < (undefined4 *)0x2) {
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam2010351c != (undefined4 *)0x0) {
          puVar19 = (undefined4 *)0x2;
          puVar5 = puRam2010351c;
          puRam2010351c = puVar4;
LAB_0c3e9a1c:
          FUN_0c9c1eac(puVar5,(int)puRam20103520 << 2);
          goto LAB_0c3e9a2a;
        }
        puVar19 = (undefined4 *)0x2;
        puRam2010351c = puVar4;
        *puVar4 = 0;
        puRam20103520 = (undefined4 *)0x2;
LAB_0c3e9a38:
        iVar11 = 4;
        do {
          *(undefined4 *)((int)puRam2010351c + iVar11) = 0;
          piVar27 = piRam20103524;
          iVar11 = iVar11 + 4;
        } while ((int)puVar19 * 4 - iVar11 != 0);
        if (piRam20103524 != (int *)0x0) {
          uVar24 = (int)puVar19 - 1;
          puVar4 = (undefined4 *)piRam20103524[1];
          if ((uVar24 & (uint)puVar19) != 0) {
            if (puVar19 <= puVar4) {
              puVar4 = (undefined4 *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
            }
            puRam2010351c[(int)puVar4] = 0x20103524;
            piVar10 = (int *)*piVar27;
joined_r0x0c3e9a72:
            if (piVar10 != (int *)0x0) {
              do {
                piVar13 = piVar10;
                puVar5 = (undefined4 *)piVar13[1];
                if (puVar19 <= puVar5) {
                  puVar5 = (undefined4 *)
                           ((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
                }
                if (puVar5 != puVar4) {
                  if (puRam2010351c[(int)puVar5] != 0) goto code_r0x0c3e9a8a;
                  puRam2010351c[(int)puVar5] = piVar27;
                }
                piVar10 = (int *)*piVar13;
                piVar27 = piVar13;
                puVar4 = puVar5;
                if ((int *)*piVar13 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c3e9aca;
          }
LAB_0c3e9de0:
          piVar27 = piRam20103524;
          puRam2010351c[(uint)puVar4 & uVar24] = 0x20103524;
          uVar6 = (uint)puVar4 & uVar24;
          piVar10 = (int *)*piVar27;
          while (piVar13 = piVar10, piVar13 != (int *)0x0) {
            uVar21 = piVar13[1] & uVar24;
            if (uVar21 != uVar6) {
              if (puRam2010351c[uVar21] == 0) {
                puRam2010351c[uVar21] = piVar27;
              }
              else {
                *piVar27 = *piVar13;
                *piVar13 = *(int *)puRam2010351c[uVar21];
                *(int **)puRam2010351c[uVar21] = piVar13;
                piVar13 = piVar27;
                uVar21 = uVar6;
              }
            }
            uVar6 = uVar21;
            piVar27 = piVar13;
            piVar10 = (int *)*piVar13;
          }
        }
      }
      else {
        if (puVar19 == (undefined4 *)0x0) {
          puVar19 = (undefined4 *)0x1;
        }
        if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3e9b5e;
LAB_0c3e9a02:
        if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c3ea122;
        puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 << 2);
        bVar30 = puRam2010351c != (undefined4 *)0x0;
        puVar5 = puRam2010351c;
        puRam2010351c = puVar4;
        if (bVar30) goto LAB_0c3e9a1c;
LAB_0c3e9a2a:
        uVar24 = 0;
        puRam20103520 = puVar19;
        *puRam2010351c = 0;
        if (puVar19 != (undefined4 *)0x1) goto LAB_0c3e9a38;
        if (piRam20103524 != (int *)0x0) {
          puVar4 = (undefined4 *)piRam20103524[1];
          goto LAB_0c3e9de0;
        }
      }
LAB_0c3e9aca:
      uVar6 = (int)puRam20103520 - 1;
      puVar4 = (undefined4 *)piVar15[1];
      uVar24 = (uint)puRam20103520 & uVar6;
LAB_0c3e9ad8:
      puVar5 = puRam20103520;
      puVar2 = puRam2010351c;
      if (uVar24 == 0) goto LAB_0c3e9bd4;
      if (puRam20103520 <= puVar4) {
        puVar4 = (undefined4 *)
                 ((int)puVar4 - (int)puRam20103520 * ((uint)puVar4 / (uint)puRam20103520));
      }
      piVar27 = (int *)puRam2010351c[(int)puVar4];
      if (piVar27 == (int *)0x0) goto LAB_0c3e9be0;
LAB_0c3e9af0:
      *piVar15 = *piVar27;
      *piVar27 = (int)piVar15;
    }
    else {
      uVar6 = (int)puRam20103520 - 1;
      uVar24 = (uint)puRam20103520 & uVar6;
      if (uVar24 == 0) {
        puVar19 = (undefined4 *)((uint)puVar4 & uVar6);
      }
      else {
        puVar19 = puVar4;
        if (puRam20103520 <= puVar4) {
          puVar19 = (undefined4 *)
                    ((int)puVar4 - (int)puRam20103520 * ((uint)puVar4 / (uint)puRam20103520));
        }
      }
      if (((int *)puRam2010351c[(int)puVar19] == (int *)0x0) ||
         (piVar27 = *(int **)puRam2010351c[(int)puVar19], piVar27 == (int *)0x0)) {
        fVar32 = (float)(uRam20103528 + 1);
        fVar31 = (float)puRam20103520 * fRam2010352c;
        if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) goto LAB_0c3e9b2a;
        goto LAB_0c3e9ad8;
      }
      if (uVar24 == 0) {
        do {
          while (puVar4 != (undefined4 *)piVar27[1]) {
            if ((puVar19 != (undefined4 *)(uVar6 & (uint)piVar27[1])) ||
               (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c3e9c36;
          }
          if (piVar27[2] == piVar15[2]) goto LAB_0c3e9520;
          piVar27 = (int *)*piVar27;
        } while (piVar27 != (int *)0x0);
      }
      else {
        do {
          puVar5 = (undefined4 *)piVar27[1];
          if (puVar4 == puVar5) {
            if (piVar15[2] == piVar27[2]) goto LAB_0c3e9520;
          }
          else {
            if (puRam20103520 <= puVar5) {
              puVar5 = (undefined4 *)
                       ((int)puVar5 - (int)puRam20103520 * ((uint)puVar5 / (uint)puRam20103520));
            }
            if (puVar19 != puVar5) break;
          }
          piVar27 = (int *)*piVar27;
        } while (piVar27 != (int *)0x0);
      }
LAB_0c3e9c36:
      fVar32 = (float)(uRam20103528 + 1);
      fVar31 = (float)puRam20103520 * fRam2010352c;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
        uVar24 = (uint)puRam20103520 & uVar6;
        goto LAB_0c3e9ad8;
      }
LAB_0c3e9b2a:
      puVar4 = (undefined4 *)((int)puRam20103520 * 2);
      if (puRam20103520 < (undefined4 *)0x3) {
        fVar31 = (float)FPRoundInt(fVar32 / fRam2010352c,0x20,1,0);
        puVar19 = (undefined4 *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (puVar19 < (undefined4 *)((int)puVar4 + 1)) {
          puVar19 = (undefined4 *)((int)puVar4 + 1);
        }
        if (((int)puVar19 - 1U & (uint)puVar19) == 0) goto LAB_0c3e9a02;
LAB_0c3e9b5e:
        puVar19 = (undefined4 *)FUN_0c9b1a94(puVar19);
LAB_0c3e9b6a:
        if (puRam20103520 < puVar19) goto LAB_0c3e9a02;
        if (puVar19 < puRam20103520) goto LAB_0c3e9b72;
        goto LAB_0c3e9aca;
      }
      fVar31 = (float)FPRoundInt(fVar32 / fRam2010352c,0x20,1,0);
      puVar5 = (undefined4 *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (uVar24 != 0) {
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      puVar19 = puVar4;
      if (puVar4 < puVar5) {
        puVar19 = puVar5;
      }
      if (puVar19 != (undefined4 *)0x1) {
        if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c3e9b5e;
        goto LAB_0c3e9b6a;
      }
      puVar19 = (undefined4 *)0x2;
LAB_0c3e9b72:
      puVar4 = puRam20103520;
      fVar31 = (float)FPRoundInt((float)uRam20103528 / fRam2010352c,0x20,1,0);
      puVar5 = (undefined4 *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (((undefined4 *)0x2 < puRam20103520) &&
         (((int)puRam20103520 - 1U & (uint)puRam20103520) == 0)) {
        if ((undefined4 *)0x1 < puVar5) {
          puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
          if (puVar19 < puVar5) goto LAB_0c3e9e8e;
          goto LAB_0c3e9e94;
        }
        if (puVar5 <= puVar19) goto LAB_0c3e9ba2;
        puVar19 = (undefined4 *)0x1;
LAB_0c3e9e9c:
        puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 * 4);
        puVar4 = puRam2010351c;
        bVar30 = puRam2010351c != (undefined4 *)0x0;
        puRam2010351c = puVar5;
        if (bVar30) {
          FUN_0c9c1eac(puVar4,(int)puRam20103520 << 2);
        }
        uVar24 = 0;
        puRam20103520 = puVar19;
        *puRam2010351c = 0;
        if (puVar19 == (undefined4 *)0x1) {
          if (piRam20103524 != (int *)0x0) {
            puVar4 = (undefined4 *)piRam20103524[1];
LAB_0c3ea096:
            piVar27 = piRam20103524;
            puRam2010351c[(uint)puVar4 & uVar24] = 0x20103524;
            uVar6 = (uint)puVar4 & uVar24;
            piVar10 = (int *)*piVar27;
            while (piVar13 = piVar10, piVar13 != (int *)0x0) {
              uVar21 = piVar13[1] & uVar24;
              if (uVar21 != uVar6) {
                if (puRam2010351c[uVar21] == 0) {
                  puRam2010351c[uVar21] = piVar27;
                }
                else {
                  *piVar27 = *piVar13;
                  *piVar13 = *(int *)puRam2010351c[uVar21];
                  *(int **)puRam2010351c[uVar21] = piVar13;
                  piVar13 = piVar27;
                  uVar21 = uVar6;
                }
              }
              uVar6 = uVar21;
              piVar27 = piVar13;
              piVar10 = (int *)*piVar13;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)((int)puRam2010351c + iVar11) = 0;
            piVar27 = piRam20103524;
            iVar11 = iVar11 + 4;
          } while ((int)puVar19 * 4 != iVar11);
          if (piRam20103524 != (int *)0x0) {
            uVar24 = (int)puVar19 - 1;
            puVar4 = (undefined4 *)piRam20103524[1];
            if ((uVar24 & (uint)puVar19) == 0) goto LAB_0c3ea096;
            if (puVar19 <= puVar4) {
              puVar4 = (undefined4 *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
            }
            puRam2010351c[(int)puVar4] = 0x20103524;
            piVar10 = (int *)*piVar27;
            while (piVar13 = piVar10, piVar13 != (int *)0x0) {
              puVar5 = (undefined4 *)piVar13[1];
              if (puVar19 <= puVar5) {
                puVar5 = (undefined4 *)((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19))
                ;
              }
              if (puVar5 != puVar4) {
                if (puRam2010351c[(int)puVar5] == 0) {
                  puRam2010351c[(int)puVar5] = piVar27;
                }
                else {
                  *piVar27 = *piVar13;
                  *piVar13 = *(int *)puRam2010351c[(int)puVar5];
                  *(int **)puRam2010351c[(int)puVar5] = piVar13;
                  piVar13 = piVar27;
                  puVar5 = puVar4;
                }
              }
              puVar4 = puVar5;
              piVar27 = piVar13;
              piVar10 = (int *)*piVar13;
            }
          }
        }
        goto LAB_0c3e9aca;
      }
      puVar5 = (undefined4 *)FUN_0c9b1a94();
      if (puVar19 < puVar5) {
LAB_0c3e9e8e:
        puVar19 = puVar5;
        if (puVar4 <= puVar5) goto LAB_0c3e9aca;
LAB_0c3e9e94:
        if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c3ea122;
        goto LAB_0c3e9e9c;
      }
LAB_0c3e9ba2:
      puVar4 = puRam2010351c;
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c3e9e94;
      bVar30 = puRam2010351c != (undefined4 *)0x0;
      puVar2 = puRam2010351c;
      puRam2010351c = puVar19;
      if (bVar30) {
        FUN_0c9c1eac(puVar4,(int)puRam20103520 << 2);
        puVar2 = puRam2010351c;
      }
      puVar5 = (undefined4 *)0x0;
      uVar6 = 0xffffffff;
      puVar4 = (undefined4 *)piVar15[1];
      puRam20103520 = puVar19;
LAB_0c3e9bd4:
      puVar4 = (undefined4 *)((uint)puVar4 & uVar6);
      piVar27 = (int *)puVar2[(int)puVar4];
      uVar24 = 0;
      if (piVar27 != (int *)0x0) goto LAB_0c3e9af0;
LAB_0c3e9be0:
      *piVar15 = (int)piRam20103524;
      piRam20103524 = piVar15;
      puRam2010351c[(int)puVar4] = 0x20103524;
      if (*piVar15 != 0) {
        puVar4 = *(undefined4 **)(*piVar15 + 4);
        if (uVar24 == 0) {
          puVar4 = (undefined4 *)((uint)puVar4 & uVar6);
        }
        else if (puVar5 <= puVar4) {
          puVar4 = (undefined4 *)((int)puVar4 - (int)puVar5 * ((uint)puVar4 / (uint)puVar5));
        }
        puRam2010351c[(int)puVar4] = piVar15;
      }
    }
    uRam20103528 = uRam20103528 + 1;
LAB_0c3e9520:
    if (piVar17 != (int *)0x0) {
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
    }
LAB_0c3e955e:
    uVar24 = uRam20103514;
    iVar11 = iRam20103518;
    if ((int)(auStack_78[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_70,auStack_78[0] & 0xfffffffe);
      uVar24 = uRam20103514;
      iVar11 = iRam20103518;
    }
    uRam20103514 = uVar24;
    iRam20103518 = iVar11;
    uVar6 = uRam20103510;
    if ((int)(uRam20103510 << 0x1f) < 0) {
      if (uVar24 < 0xb) {
        uVar6 = uStack_8c >> 8;
        uStack_8c = CONCAT31((int3)uVar6,(char)(uVar24 << 1));
        iVar3 = (int)&uStack_8c + 1;
      }
      else {
        if (0xffffffef < uVar24) {
LAB_0c3ea122:
          FUN_0ca47fd4();
          uRam20103534 = 0;
          uRam20103538 = 0;
          uRam20103530 = 0;
          uRam20103540 = 0x3f800000;
          uRam2010353c = 0;
          FUN_0ca41f00(0x20103530,0xc3e8a5d,0x200ee6fc);
          puRam2010351c = (undefined4 *)0x0;
          puRam20103520 = (undefined4 *)0x0;
          piRam20103524 = (int *)0x0;
          uRam20103528 = 0;
          fRam2010352c = 1.0;
          FUN_0ca41f00(0x2010351c,0xc3e8a89,0x200ee6fc);
          FUN_0c9c21e8(0x20103510,0x2cc9229c,1);
          return (uint *)0x0;
        }
        uVar6 = uVar24 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar6);
        uStack_8c = uVar6 | 1;
        uStack_88 = uVar24;
        iStack_84 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar24 + 1);
      uVar6 = uStack_8c;
      uVar24 = uStack_88;
      iVar11 = iStack_84;
    }
    iStack_84 = iVar11;
    uStack_88 = uVar24;
    uStack_8c = uVar6;
    uVar29 = FUN_0c439b3c();
    puVar26 = (uint *)FUN_0c3e8bb4(&uStack_8c,0x2010351c,uVar29);
    if (-1 < (int)(uStack_8c << 0x1f)) {
      return puVar26;
    }
    puStack_48 = puStack_58;
    puVar26 = (uint *)FUN_0c9c1e9c(iStack_84,uStack_8c & 0xfffffffe);
    return puVar26;
  }
LAB_0c3e8d08:
  fVar31 = (float)param_3[4];
  fVar33 = (float)(param_3[3] + 1);
  fVar32 = (float)uVar6 * fVar31;
  piVar15[1] = uVar21;
  *piVar15 = 0;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    if (uVar6 == 0) {
      uVar7 = 1;
      goto LAB_0c3e8f48;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar7 = uVar6 * 2;
    if (uVar6 < 3) {
      uVar7 = uVar7 + 1;
    }
    else if ((uVar6 - 1 & uVar6) != 0) {
      uVar7 = uVar7 + 1;
    }
LAB_0c3e8f48:
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    uVar28 = (uint)(0.0 < fVar31) * (int)fVar31;
    if (uVar28 < uVar7) {
      uVar28 = uVar7;
    }
    if (uVar28 == 1) {
      uVar6 = param_3[1];
      if (1 < uVar6) {
        uVar28 = 2;
        goto LAB_0c3e90d8;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar11 = *param_3;
      *param_3 = (int)puVar4;
      if (iVar11 != 0) {
        uVar28 = 2;
LAB_0c3e8f96:
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar4 = (undefined4 *)*param_3;
        goto LAB_0c3e8fa4;
      }
      uVar28 = 2;
      *puVar4 = 0;
      param_3[1] = 2;
LAB_0c3e8fb8:
      iVar11 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar11) = 0;
        iVar11 = iVar11 + 4;
        if (uVar28 * 4 == iVar11) break;
        puVar4 = (undefined4 *)*param_3;
      }
      piVar17 = (int *)param_3[2];
      if (piVar17 != (int *)0x0) {
        uVar24 = uVar28 - 1;
        uVar6 = piVar17[1];
        if ((uVar24 & uVar28) != 0) {
          if (uVar28 <= uVar6) {
            uVar6 = uVar6 - uVar28 * (uVar6 / uVar28);
          }
          *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
          piVar27 = (int *)*piVar17;
joined_r0x0c3e9004:
          if (piVar27 != (int *)0x0) {
            do {
              uVar24 = piVar27[1];
              if (uVar28 <= uVar24) {
                uVar24 = uVar24 - uVar28 * (uVar24 / uVar28);
              }
              if (uVar24 != uVar6) {
                if (*(int *)(*param_3 + uVar24 * 4) != 0) goto code_r0x0c3e901a;
                *(int **)(*param_3 + uVar24 * 4) = piVar17;
              }
              piVar10 = (int *)*piVar27;
              uVar6 = uVar24;
              piVar17 = piVar27;
              piVar27 = piVar10;
              if (piVar10 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c3e9058;
        }
LAB_0c3e92be:
        uVar6 = uVar6 & uVar24;
        *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
        piVar27 = (int *)*piVar17;
joined_r0x0c3e92d0:
        if (piVar27 != (int *)0x0) {
          do {
            uVar28 = uVar24 & piVar27[1];
            if (uVar28 != uVar6) {
              if (*(int *)(*param_3 + uVar28 * 4) != 0) goto code_r0x0c3e92e8;
              *(int **)(*param_3 + uVar28 * 4) = piVar17;
            }
            piVar10 = (int *)*piVar27;
            uVar6 = uVar28;
            piVar17 = piVar27;
            piVar27 = piVar10;
            if (piVar10 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c3e9058:
      uVar6 = param_3[1];
LAB_0c3e905c:
      puVar1 = (uint *)*param_3;
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar21 = uVar21 & uVar6 - 1;
      }
      else if (uVar6 <= uVar21) {
        iVar11 = uVar21 - uVar6 * (uVar21 / uVar6);
        iStack_2c = iVar11 * 4;
        piVar17 = (int *)puVar1[iVar11];
        goto joined_r0x0c3e9080;
      }
    }
    else {
      if ((uVar28 - 1 & uVar28) != 0) {
        uVar28 = FUN_0c9b1a94(uVar28);
      }
      uVar6 = param_3[1];
      if (uVar6 < uVar28) {
        if (0x3fffffff < uVar28) goto LAB_0c3e9424;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar28 << 2);
        iVar11 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar11 != 0) goto LAB_0c3e8f96;
LAB_0c3e8fa4:
        uVar24 = 0;
        param_3[1] = uVar28;
        *puVar4 = 0;
        if (uVar28 != 1) {
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c3e8fb8;
        }
        piVar17 = (int *)param_3[2];
        if (piVar17 != (int *)0x0) {
          uVar6 = piVar17[1];
          goto LAB_0c3e92be;
        }
        goto LAB_0c3e9058;
      }
LAB_0c3e90d8:
      if (uVar6 <= uVar28) goto LAB_0c3e905c;
      fVar31 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar7 = (uint)(0.0 < fVar31) * (int)fVar31;
      uVar24 = uVar28;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar7) {
          uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
          if (uVar28 < uVar7) goto LAB_0c3e9254;
          goto LAB_0c3e912c;
        }
        if (uVar7 <= uVar28) goto LAB_0c3e9356;
        uVar24 = 1;
LAB_0c3e9134:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar24 * 4);
        iVar11 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar11 == 0) {
          param_3[1] = uVar24;
        }
        else {
          FUN_0c9c1eac(iVar11,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          param_3[1] = uVar24;
        }
        *puVar4 = 0;
        if (uVar24 == 1) {
          piVar17 = (int *)param_3[2];
          if (piVar17 != (int *)0x0) {
            uVar28 = 0;
            uVar6 = piVar17[1];
LAB_0c3e93a4:
            *(int **)(*param_3 + (uVar6 & uVar28) * 4) = param_3 + 2;
            uVar24 = uVar6 & uVar28;
            piVar27 = (int *)*piVar17;
            while (piVar10 = piVar27, piVar10 != (int *)0x0) {
              uVar6 = piVar10[1] & uVar28;
              if (uVar6 != uVar24) {
                if (*(int *)(*param_3 + uVar6 * 4) == 0) {
                  *(int **)(*param_3 + uVar6 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar10;
                  *piVar10 = **(undefined4 **)(*param_3 + uVar6 * 4);
                  **(int **)(*param_3 + uVar6 * 4) = (int)piVar10;
                  uVar6 = uVar24;
                  piVar10 = piVar17;
                }
              }
              uVar24 = uVar6;
              piVar17 = piVar10;
              piVar27 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (uVar24 * 4 != iVar11);
          piVar17 = (int *)param_3[2];
          if (piVar17 != (int *)0x0) {
            uVar28 = uVar24 - 1;
            uVar6 = piVar17[1];
            if ((uVar28 & uVar24) == 0) goto LAB_0c3e93a4;
            if (uVar24 <= uVar6) {
              uVar6 = uVar6 - uVar24 * (uVar6 / uVar24);
            }
            *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
            for (piVar27 = (int *)*piVar17; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
              uVar28 = piVar27[1];
              if (uVar24 <= uVar28) {
                uVar28 = uVar28 - uVar24 * (uVar28 / uVar24);
              }
              if (uVar28 != uVar6) {
                if (*(int *)(*param_3 + uVar28 * 4) == 0) {
                  *(int **)(*param_3 + uVar28 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar27;
                  *piVar27 = **(int **)(*param_3 + uVar28 * 4);
                  **(undefined4 **)(*param_3 + uVar28 * 4) = piVar27;
                  uVar28 = uVar6;
                  piVar27 = piVar17;
                }
              }
              piVar17 = piVar27;
              uVar6 = uVar28;
            }
          }
        }
        goto LAB_0c3e9058;
      }
      uVar7 = FUN_0c9b1a94();
      if (uVar28 < uVar7) {
LAB_0c3e9254:
        uVar24 = uVar7;
        if (uVar6 <= uVar7) goto LAB_0c3e9058;
LAB_0c3e912c:
        if (0x3fffffff < uVar24) goto LAB_0c3e9424;
        goto LAB_0c3e9134;
      }
LAB_0c3e9356:
      if (uVar28 != 0) goto LAB_0c3e912c;
      iVar11 = *param_3;
      *param_3 = 0;
      if (iVar11 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar6 = 0;
    }
    iStack_2c = uVar21 << 2;
  }
  piVar17 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c3e9080:
  if (piVar17 == (int *)0x0) {
    iVar11 = param_3[2];
    param_3[2] = (int)piVar15;
    *piVar15 = iVar11;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar15 != 0) {
      uVar24 = *(uint *)(*piVar15 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar24 = uVar24 & uVar6 - 1;
      }
      else if (uVar6 <= uVar24) {
        uVar24 = uVar24 - uVar6 * (uVar24 / uVar6);
      }
      *(int **)(*param_3 + uVar24 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar17;
    *piVar17 = (int)piVar15;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c3e8d5e:
  piVar15 = *(int **)(iStack_38 + 8);
  if (piVar15 != (int *)0x0) {
    puVar26 = puVar20 + 4;
LAB_0c3e8d74:
    do {
      puVar22 = (uint *)puVar20[4];
      puVar8 = puVar26;
      puVar23 = puVar26;
      if (puVar22 != (uint *)0x0) {
        uVar24 = puVar22[4];
        do {
          puVar8 = puVar22;
          if (piVar15[2] < (int)uVar24) {
            puVar18 = (uint *)*puVar22;
            puVar23 = puVar22;
          }
          else {
            if (piVar15[2] <= (int)uVar24) {
              if (*puVar23 != 0) {
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c3e8d74;
              }
              break;
            }
            puVar18 = (uint *)puVar22[1];
            puVar23 = puVar22 + 1;
          }
          if (puVar18 == (uint *)0x0) break;
          uVar24 = puVar18[4];
          puVar22 = puVar18;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar24 = piVar15[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar24;
      puVar1[2] = (uint)puVar8;
      *puVar23 = (uint)puVar1;
      uVar24 = *(uint *)puVar20[3];
      if (uVar24 != 0) {
        puVar20[3] = uVar24;
        puVar1 = (uint *)*puVar23;
      }
      puVar23 = (uint *)puVar20[4];
      bVar30 = puVar23 == puVar1;
      if (bVar30) {
        uVar24 = 1;
      }
      bVar14 = (byte)uVar24;
      if (!bVar30) {
        bVar14 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar14;
      puVar22 = puVar1;
      if (!bVar30) {
        do {
          puVar1 = puVar22;
          puVar8 = (uint *)puVar1[2];
          if ((byte)puVar8[3] != 0) break;
          puVar22 = (uint *)puVar8[2];
          puVar18 = (uint *)*puVar22;
          if (puVar8 == puVar18) {
            puVar18 = (uint *)puVar22[1];
            if ((puVar18 == (uint *)0x0) || ((byte)puVar18[3] != 0)) {
              if ((uint *)*puVar8 != puVar1) {
                puVar1 = (uint *)puVar8[1];
                uVar24 = *puVar1;
                puVar8[1] = uVar24;
                if (uVar24 != 0) {
                  *(uint **)(uVar24 + 8) = puVar8;
                  puVar22 = (uint *)puVar8[2];
                }
                puVar1[2] = (uint)puVar22;
                puVar23 = (uint *)*puVar22;
                if (puVar8 == puVar23) {
                  *puVar22 = (uint)puVar1;
                }
                if (puVar8 != puVar23) {
                  puVar22[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar8;
                puVar8[2] = (uint)puVar1;
                puVar22 = (uint *)puVar1[2];
                puVar8 = puVar1;
              }
              *(byte *)(puVar8 + 3) = 1;
              uVar6 = *puVar22;
              *(byte *)(puVar22 + 3) = 0;
              uVar24 = *(uint *)(uVar6 + 4);
              *puVar22 = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar22;
              }
              puVar23 = (uint *)puVar22[2];
              *(uint **)(uVar6 + 8) = puVar23;
              puVar1 = (uint *)*puVar23;
              if (puVar1 == puVar22) {
                *puVar23 = uVar6;
              }
              if (puVar1 != puVar22) {
                puVar23[1] = uVar6;
              }
              *(uint **)(uVar6 + 4) = puVar22;
              puVar22[2] = uVar6;
              break;
            }
          }
          else if ((puVar18 == (uint *)0x0) || ((byte)puVar18[3] != 0)) {
            if ((uint *)*puVar8 == puVar1) {
              uVar24 = puVar1[1];
              *puVar8 = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar8;
                puVar22 = (uint *)puVar8[2];
              }
              puVar1[2] = (uint)puVar22;
              puVar23 = (uint *)*puVar22;
              if (puVar8 == puVar23) {
                *puVar22 = (uint)puVar1;
              }
              if (puVar8 != puVar23) {
                puVar22[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar8;
              puVar8[2] = (uint)puVar1;
              puVar22 = (uint *)puVar1[2];
              puVar8 = puVar1;
            }
            *(byte *)(puVar8 + 3) = 1;
            puVar23 = (uint *)puVar22[1];
            *(byte *)(puVar22 + 3) = 0;
            uVar24 = *puVar23;
            puVar22[1] = uVar24;
            if (uVar24 != 0) {
              *(uint **)(uVar24 + 8) = puVar22;
            }
            puVar4 = (undefined4 *)puVar22[2];
            puVar23[2] = (uint)puVar4;
            puVar1 = (uint *)*puVar4;
            if (puVar1 == puVar22) {
              *puVar4 = puVar23;
            }
            if (puVar1 != puVar22) {
              puVar4[1] = puVar23;
            }
            *puVar23 = (uint)puVar22;
            puVar22[2] = (uint)puVar23;
            puVar20[5] = puVar20[5] + 1;
            goto LAB_0c3e8e72;
          }
          puVar1 = (uint *)(uint)(puVar23 == puVar22);
          *(byte *)(puVar8 + 3) = 1;
          *(bool *)(puVar22 + 3) = puVar23 == puVar22;
          *(byte *)(puVar18 + 3) = 1;
        } while (puVar23 != puVar22);
      }
      puVar20[5] = puVar20[5] + 1;
LAB_0c3e8e72:
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  return puVar1;
code_r0x0c3e901a:
  *piVar17 = *piVar27;
  *piVar27 = **(int **)(*param_3 + uVar24 * 4);
  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar27;
  piVar27 = (int *)*piVar17;
  goto joined_r0x0c3e9004;
code_r0x0c3e92e8:
  *piVar17 = *piVar27;
  *piVar27 = **(int **)(*param_3 + uVar28 * 4);
  **(undefined4 **)(*param_3 + uVar28 * 4) = piVar27;
  piVar27 = (int *)*piVar17;
  goto joined_r0x0c3e92d0;
joined_r0x0c3e96fa:
  if (puVar25 == auStack_68) goto LAB_0c3e955e;
LAB_0c3e960a:
  puVar25 = puVar25 + 0x24;
  puVar4 = *(undefined4 **)(puVar25 + -0x24);
  puVar19 = puRam20103520;
  goto joined_r0x0c3e95b0;
code_r0x0c3e996a:
  *piVar17 = *piVar10;
  *piVar10 = *(int *)puRam2010351c[(int)puVar5];
  *(int **)puRam2010351c[(int)puVar5] = piVar10;
  piVar27 = (int *)*piVar17;
  goto joined_r0x0c3e9952;
code_r0x0c3e97e2:
  *piVar17 = *piVar10;
  *piVar10 = *(int *)puRam2010351c[(int)puVar5];
  *(int **)puRam2010351c[(int)puVar5] = piVar10;
  piVar27 = (int *)*piVar17;
  goto joined_r0x0c3e97d0;
code_r0x0c3e9a8a:
  *piVar27 = *piVar13;
  *piVar13 = *(int *)puRam2010351c[(int)puVar5];
  *(int **)puRam2010351c[(int)puVar5] = piVar13;
  piVar10 = (int *)*piVar27;
  goto joined_r0x0c3e9a72;
}


