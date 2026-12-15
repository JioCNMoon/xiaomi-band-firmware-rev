// FUN_0c47b320 @ 0xc47b320  (thumb)

uint * FUN_0c47b320(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  byte *pbVar19;
  uint uVar20;
  uint *puVar21;
  int *piVar22;
  byte *pbVar23;
  uint uVar24;
  undefined4 uVar25;
  uint *puVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_1f0 [4];
  uint *puStack_1ec;
  uint *puStack_1e8;
  uint *puStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  uint uStack_1d8;
  undefined1 uStack_1d4;
  undefined2 uStack_1d3;
  undefined1 uStack_1d1;
  uint uStack_1d0;
  undefined1 auStack_1cc [4];
  uint *puStack_1c8;
  uint *puStack_1c4;
  undefined1 auStack_1c0 [4];
  uint *puStack_1bc;
  uint *puStack_1b8;
  uint uStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  byte bStack_184;
  undefined4 uStack_180;
  uint auStack_164 [63];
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
  
  bVar9 = (byte)*param_1;
  bVar27 = (bVar9 & 1) == 0;
  if (bVar27) {
    bVar9 = bVar9 >> 1;
  }
  uVar20 = (uint)bVar9;
  if (bVar27) {
    puVar21 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar20 = param_1[1];
    puVar21 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar3 = uVar20;
  uVar15 = uVar20;
  puVar14 = puVar21;
  if (3 < uVar20) {
    puVar14 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)puVar21);
    puVar17 = puVar21;
    do {
      puVar1 = puVar17 + 1;
      uVar3 = uVar3 * 0x5bd1e995 ^
              (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar17 = puVar1;
    } while (puVar1 != puVar14);
    uVar15 = uVar20 & 3;
  }
  if (uVar15 == 2) {
LAB_0c47b392:
    uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
LAB_0c47b398:
    uVar3 = ((byte)*puVar14 ^ uVar3) * 0x5bd1e995;
  }
  else {
    if (uVar15 == 3) {
      uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10;
      goto LAB_0c47b392;
    }
    if (uVar15 == 1) goto LAB_0c47b398;
  }
  uVar15 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
  uVar3 = param_3[1];
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar3 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar24 = uVar3 - 1;
    uStack_30 = uVar3 & uVar24;
    if (uStack_30 == 0) {
      uVar4 = uVar15 & uVar24;
    }
    else {
      uVar4 = uVar15;
      if (uVar3 <= uVar15) {
        uVar4 = uVar15 - uVar3 * (uVar15 / uVar3);
      }
    }
    iStack_2c = uVar4 << 2;
    piVar10 = *(int **)(*param_3 + uVar4 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        piStack_3c = param_3;
        if (uVar15 == uVar11) {
LAB_0c47b41e:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar14 = (uint *)(piVar10 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c47b42a;
LAB_0c47b618:
          if (uVar20 == uVar11 >> 1) {
            if (uVar20 == 0) goto LAB_0c47b4ca;
            pbVar23 = (byte *)((int)puVar21 + -1);
            puVar17 = puVar14;
            while( true ) {
              puVar17 = (uint *)((int)puVar17 + 1);
              pbVar23 = pbVar23 + 1;
              puVar1 = (uint *)(uint)*pbVar23;
              if ((uint *)(uint)*(byte *)puVar17 != puVar1) break;
              puVar1 = (uint *)((int)puVar14 - (int)puVar17);
              if ((byte *)((int)puVar1 + (uVar11 >> 1)) == (byte *)0x0) goto LAB_0c47b4ca;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar3 <= uVar11) {
                uVar11 = uVar11 - uVar3 * (uVar11 / uVar3);
              }
              if ((uVar4 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c47b44a;
              uVar11 = piVar10[1];
            } while (uVar15 != uVar11);
            goto LAB_0c47b41e;
          }
          do {
            if ((uVar4 != (uVar24 & uVar11)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c47b44a;
            uVar11 = piVar10[1];
          } while (uVar15 != uVar11);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar14 = (uint *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c47b618;
LAB_0c47b42a:
          if ((puVar14[1] == uVar20) &&
             (puStack_40 = puVar21, puVar1 = (uint *)FUN_0ca4ed90(puVar14[2],puVar21,uVar20),
             puVar21 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c47b4ca;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c47b44a:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar14 = (uint *)(piVar10 + 2);
  if (puVar14 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar24 = puStack_34[1];
      uVar4 = puStack_34[2];
      *puVar14 = *puStack_34;
      piVar10[3] = uVar24;
      piVar10[4] = uVar4;
LAB_0c47b468:
      piVar10[5] = (int)(piVar10 + 6);
      piVar10[6] = 0;
      piVar10[7] = 0;
      goto LAB_0c47b474;
    }
    uVar20 = puStack_34[1];
    uVar24 = puStack_34[2];
    if (uVar20 < 0xb) {
      *(byte *)puVar14 = (byte)(uVar20 << 1);
      iVar7 = (int)piVar10 + 9;
LAB_0c47b9e4:
      func_0x0c595c58(iVar7,uVar24,uVar20 + 1);
      goto LAB_0c47b468;
    }
    if (uVar20 < 0xfffffff0) {
      uStack_30 = uVar20 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uStack_30);
      piVar10[4] = iVar7;
      *puVar14 = uStack_30 | 1;
      piVar10[3] = uVar20;
      goto LAB_0c47b9e4;
    }
LAB_0c47bb90:
    uVar25 = 0xc47bb95;
    FUN_0ca47fd4();
    uStack_1d1 = uRam2cc1d2da;
    uStack_1d3 = uRam2cc1d2d8;
    puVar21 = puRam20103ba4;
    uStack_44 = uVar25;
    puStack_48 = (undefined1 *)uVar20;
    uStack_4c = uVar24;
    uStack_50 = uVar3;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar14;
    piStack_60 = piVar10;
    uStack_64 = uVar15;
    puVar1 = (uint *)0x0;
    uStack_1d8 = CONCAT31((int3)uRam2cc1d2d4,0xe);
    uStack_1d4 = (undefined1)((uint)uRam2cc1d2d4 >> 0x18);
    uStack_1d0 = uStack_1d0 & 0xffffff00;
    uStack_19c = 0x7f;
    bStack_184 = 2;
    uStack_198 = 0xc47a339;
    uStack_194 = 0xc47a88d;
    uStack_1a8 = CONCAT13(uRam2cc1d2da,CONCAT21(uRam2cc1d2d8,uStack_1d4));
    uStack_1ac = uStack_1d8;
    uStack_1a4 = uStack_1d0;
    uStack_190 = uStack_1d8;
    uStack_18c = uStack_1a8;
    uStack_188 = uStack_1d0;
    if (puRam20103ba4 == (uint *)0x0) {
LAB_0c47c298:
      puVar21 = &uStack_180;
      puVar1 = (uint *)0x7f;
      puStack_1dc = puVar21;
      puVar14 = puRam20103ba4;
joined_r0x0c47c2aa:
      puVar17 = puVar14;
      puRam20103ba4 = puVar14;
      if (puVar14 != (uint *)0x0) {
        pbVar23 = (byte *)((int)puVar14 + -1);
        if (((uint)puVar14 & (uint)pbVar23) == 0) {
          puVar16 = (uint *)((uint)puVar1 & (uint)pbVar23);
        }
        else {
          puVar16 = puVar1;
          if (puVar14 <= puVar1) {
            puVar16 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14));
          }
        }
        puVar17 = (uint *)((int)puVar16 << 2);
        if (((int *)puRam20103ba0[(int)puVar16] != (int *)0x0) &&
           (piVar10 = *(int **)puRam20103ba0[(int)puVar16], piVar10 != (int *)0x0)) {
          if (((uint)puVar14 & (uint)pbVar23) == 0) {
            do {
              if (puVar1 == (uint *)piVar10[1]) {
                if (puVar1 == (uint *)piVar10[2]) goto joined_r0x0c47c3ce;
              }
              else if (puVar16 != (uint *)((uint)piVar10[1] & (uint)pbVar23)) break;
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
          else {
            do {
              puVar5 = (uint *)piVar10[1];
              if (puVar1 == puVar5) {
                if (puVar1 == (uint *)piVar10[2]) goto joined_r0x0c47c3ce;
              }
              else {
                if (puVar14 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar14 * ((uint)puVar5 / (uint)puVar14));
                }
                if (puVar16 != puVar5) break;
              }
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
        }
      }
      puVar5 = (uint *)FUN_0c9c1e5c(0x24);
      puVar16 = puVar5 + 2;
      if (puVar16 != (uint *)0x0) {
        puVar5[2] = puVar21[-7];
        puVar5[4] = puVar21[-5];
        puVar5[3] = puVar21[-6];
        if ((int)((uint)(byte)puVar21[-4] << 0x1f) < 0) {
          puVar13 = (uint *)puVar21[-3];
          puStack_1e0 = (uint *)puVar21[-2];
          if (puVar13 < (uint *)0xb) {
            *(byte *)(puVar5 + 5) = (byte)((int)puVar13 << 1);
            pbVar23 = (byte *)((int)puVar5 + 0x15);
            puStack_1e4 = puVar16;
          }
          else {
            puStack_1ec = puVar16;
            if ((uint *)0xffffffef < puVar13) goto LAB_0c47e1ea;
            puStack_1e4 = (uint *)((uint)(puVar13 + 4) & 0xfffffff0);
            puStack_1e8 = puVar13;
            pbVar23 = (byte *)FUN_0c9c1e5c(puStack_1e4);
            puStack_1ec[4] = (uint)puStack_1e8;
            puStack_1ec[5] = (uint)pbVar23;
            puStack_1ec[3] = (uint)puStack_1e4 | 1;
            puVar13 = puStack_1e8;
            puStack_1e4 = puStack_1ec;
          }
          func_0x0c595c58(pbVar23,puStack_1e0,(byte *)((int)puVar13 + 1));
          puVar16 = puStack_1e4;
        }
        else {
          uVar20 = puVar21[-3];
          uVar3 = puVar21[-2];
          puVar5[5] = puVar21[-4];
          puVar5[6] = uVar20;
          puVar5[7] = uVar3;
        }
        *(byte *)(puVar16 + 6) = (byte)puVar21[-1];
      }
      fVar28 = fRam20103bb0;
      fVar30 = (float)(uRam20103bac + 1);
      fVar29 = (float)puVar14 * fRam20103bb0;
      puVar5[1] = (uint)puVar1;
      *puVar5 = 0;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        puVar13 = puRam20103ba0;
        if (puVar14 == (uint *)0x0) {
          puVar17 = (uint *)0x1;
          goto LAB_0c47c688;
        }
LAB_0c47c388:
        puVar1 = *(uint **)((int)puVar13 + (int)puVar17);
        if (puVar1 != (uint *)0x0) goto LAB_0c47c392;
LAB_0c47c7a8:
        puVar1 = puVar5;
        *puVar5 = (uint)puRam20103ba8;
        puRam20103ba8 = puVar1;
        pbVar23 = (byte *)((int)puVar13 + (int)puVar17);
        pbVar23[0] = 0xa8;
        pbVar23[1] = 0x3b;
        pbVar23[2] = 0x10;
        pbVar23[3] = 0x20;
        if (*puVar5 != 0) {
          puVar1 = *(uint **)(*puVar5 + 4);
          if (((uint)puVar14 & (uint)((int)puVar14 + -1)) == 0) {
            puVar1 = (uint *)((uint)puVar1 & (uint)((int)puVar14 + -1));
          }
          else if (puVar14 <= puVar1) {
            puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14));
          }
          puRam20103ba0[(int)puVar1] = (uint)puVar5;
        }
      }
      else {
        puVar17 = (uint *)((int)puVar14 * 2);
        if (puVar14 < (uint *)0x3) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
        else if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
LAB_0c47c688:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        puVar13 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar13 < puVar17) {
          puVar13 = puVar17;
        }
        if (puVar13 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103ba4) {
            puVar13 = (uint *)0x2;
            goto LAB_0c47c802;
          }
          puVar14 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103ba0 != (uint *)0x0) {
            puVar13 = (uint *)0x2;
            puVar17 = puRam20103ba0;
            puRam20103ba0 = puVar14;
            goto LAB_0c47c6d6;
          }
          puRam20103ba0 = puVar14;
          *puVar14 = 0;
          puVar13 = (uint *)0x2;
          puRam20103ba4 = (uint *)0x2;
LAB_0c47c6f4:
          iVar7 = 4;
          do {
            pbVar23 = (byte *)((int)puRam20103ba0 + iVar7);
            pbVar23[0] = 0;
            puVar14 = puRam20103ba8;
            pbVar23[1] = 0;
            pbVar23[2] = 0;
            pbVar23[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)puVar13 * 4);
          if (puRam20103ba8 != (uint *)0x0) {
            pbVar23 = (byte *)((int)puVar13 + -1);
            puVar17 = (uint *)puRam20103ba8[1];
            if (((uint)pbVar23 & (uint)puVar13) != 0) {
              if (puVar13 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar13 * ((uint)puVar17 / (uint)puVar13));
              }
              puRam20103ba0[(int)puVar17] = 0x20103ba8;
              puVar16 = (uint *)*puVar14;
joined_r0x0c47c732:
              if (puVar16 != (uint *)0x0) {
                do {
                  puVar26 = puVar16;
                  puVar8 = (uint *)puVar26[1];
                  if (puVar13 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 - (int)puVar13 * ((uint)puVar8 / (uint)puVar13));
                  }
                  if (puVar8 != puVar17) {
                    if (puRam20103ba0[(int)puVar8] != 0) goto code_r0x0c47c744;
                    puRam20103ba0[(int)puVar8] = (uint)puVar14;
                  }
                  puVar16 = (uint *)*puVar26;
                  puVar14 = puVar26;
                  puVar17 = puVar8;
                  if ((uint *)*puVar26 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c47c784;
            }
LAB_0c47cb1e:
            puVar14 = puRam20103ba8;
            puRam20103ba0[(uint)puVar17 & (uint)pbVar23] = 0x20103ba8;
            uVar20 = (uint)puVar17 & (uint)pbVar23;
            puVar17 = (uint *)*puVar14;
            while (puVar16 = puVar17, puVar16 != (uint *)0x0) {
              uVar3 = puVar16[1] & (uint)pbVar23;
              if (uVar3 != uVar20) {
                if (puRam20103ba0[uVar3] == 0) {
                  puRam20103ba0[uVar3] = (uint)puVar14;
                }
                else {
                  *puVar14 = *puVar16;
                  *puVar16 = *(uint *)puRam20103ba0[uVar3];
                  *(uint **)puRam20103ba0[uVar3] = puVar16;
                  puVar16 = puVar14;
                  uVar3 = uVar20;
                }
              }
              uVar20 = uVar3;
              puVar14 = puVar16;
              puVar17 = (uint *)*puVar16;
            }
          }
        }
        else {
          puVar16 = (uint *)((int)puVar13 + -1);
          if (((uint)puVar16 & (uint)puVar13) != 0) {
            puVar13 = (uint *)FUN_0c9b1a94(puVar13);
          }
          if (puRam20103ba4 < puVar13) {
            puVar14 = puRam20103ba4;
            if ((uint *)0x3fffffff < puVar13) goto LAB_0c47e1ea;
            puVar14 = (uint *)FUN_0c9c1e5c((int)puVar13 << 2);
            bVar27 = puRam20103ba0 != (uint *)0x0;
            puVar17 = puRam20103ba0;
            puRam20103ba0 = puVar14;
            if (bVar27) {
LAB_0c47c6d6:
              FUN_0c9c1eac(puVar17,(int)puRam20103ba4 << 2);
            }
            puRam20103ba4 = puVar13;
            *puRam20103ba0 = 0;
            if (puVar13 != (uint *)0x1) goto LAB_0c47c6f4;
            if (puRam20103ba8 != (uint *)0x0) {
              pbVar23 = (byte *)0x0;
              puVar17 = (uint *)puRam20103ba8[1];
              goto LAB_0c47cb1e;
            }
          }
          else {
LAB_0c47c802:
            puVar16 = puVar13;
            puVar14 = puRam20103ba4;
            if (puVar16 < puRam20103ba4) {
              fVar28 = (float)FPRoundInt((float)uRam20103bac / fRam20103bb0,0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((puRam20103ba4 < (uint *)0x3) ||
                 (((uint)((int)puRam20103ba4 + -1) & (uint)puRam20103ba4) != 0)) {
                puVar17 = (uint *)FUN_0c9b1a94();
                if (puVar16 < puVar17) {
LAB_0c47c92e:
                  puVar16 = puVar17;
                  if (puVar14 <= puVar17) goto LAB_0c47c784;
                }
                else {
LAB_0c47cca2:
                  puVar17 = puRam20103ba0;
                  if (puVar16 == (uint *)0x0) {
                    if (puRam20103ba0 == (uint *)0x0) {
                      puVar13 = (uint *)0x0;
                      puRam20103ba0 = puVar16;
                    }
                    else {
                      puRam20103ba0 = puVar16;
                      FUN_0c9c1eac(puVar17,(int)puRam20103ba4 << 2);
                      puVar13 = puRam20103ba0;
                    }
                    puVar14 = (uint *)0x0;
                    puVar17 = (uint *)((int)puVar1 << 2);
                    puRam20103ba4 = puVar16;
                    goto LAB_0c47c388;
                  }
                }
LAB_0c47c846:
                if ((uint *)0x3fffffff < puVar16) goto LAB_0c47e1ea;
              }
              else {
                if ((uint *)0x1 < puVar17) {
                  puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
                  if (puVar16 < puVar17) goto LAB_0c47c92e;
                  goto LAB_0c47c846;
                }
                if (puVar17 <= puVar16) goto LAB_0c47cca2;
                puVar16 = (uint *)0x1;
              }
              puStack_1e0 = puVar16;
              puVar17 = (uint *)FUN_0c9c1e5c((int)puVar16 * 4);
              puVar14 = puRam20103ba0;
              bVar27 = puRam20103ba0 != (uint *)0x0;
              puRam20103ba0 = puVar17;
              if (bVar27) {
                FUN_0c9c1eac(puVar14,(int)puRam20103ba4 << 2);
              }
              pbVar23 = (byte *)0x0;
              puRam20103ba4 = puStack_1e0;
              *puRam20103ba0 = 0;
              if (puStack_1e0 == (uint *)0x1) {
                if (puRam20103ba8 != (uint *)0x0) {
                  puVar14 = (uint *)puRam20103ba8[1];
                  goto LAB_0c47df68;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar23 = (byte *)((int)puRam20103ba0 + iVar7);
                  pbVar23[0] = 0;
                  puVar17 = puRam20103ba8;
                  pbVar23[1] = 0;
                  pbVar23[2] = 0;
                  pbVar23[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar16 * 4 - iVar7 != 0);
                if (puRam20103ba8 != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puStack_1e0 + -1);
                  puVar14 = (uint *)puRam20103ba8[1];
                  if (((uint)pbVar23 & (uint)puStack_1e0) != 0) {
                    if (puStack_1e0 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puStack_1e0 * ((uint)puVar14 / (uint)puStack_1e0));
                    }
                    puRam20103ba0[(int)puVar14] = 0x20103ba8;
                    puVar16 = (uint *)*puVar17;
joined_r0x0c47c8ca:
                    if (puVar16 != (uint *)0x0) {
                      do {
                        puVar13 = puVar16;
                        puVar26 = (uint *)puVar13[1];
                        if (puStack_1e0 <= puVar26) {
                          puVar26 = (uint *)((int)puVar26 -
                                            (int)puStack_1e0 * ((uint)puVar26 / (uint)puStack_1e0));
                        }
                        if (puVar26 != puVar14) {
                          if (puRam20103ba0[(int)puVar26] != 0) goto code_r0x0c47c8e2;
                          puRam20103ba0[(int)puVar26] = (uint)puVar17;
                        }
                        puVar16 = (uint *)*puVar13;
                        puVar17 = puVar13;
                        puVar14 = puVar26;
                        if ((uint *)*puVar13 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c47c784;
                  }
LAB_0c47df68:
                  puVar17 = puRam20103ba8;
                  puRam20103ba0[(uint)puVar14 & (uint)pbVar23] = 0x20103ba8;
                  uVar20 = (uint)puVar14 & (uint)pbVar23;
                  puVar14 = (uint *)*puVar17;
                  while (puVar16 = puVar14, puVar16 != (uint *)0x0) {
                    uVar3 = puVar16[1] & (uint)pbVar23;
                    if (uVar3 != uVar20) {
                      if (puRam20103ba0[uVar3] == 0) {
                        puRam20103ba0[uVar3] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar16;
                        *puVar16 = *(uint *)puRam20103ba0[uVar3];
                        *(uint **)puRam20103ba0[uVar3] = puVar16;
                        puVar16 = puVar17;
                        uVar3 = uVar20;
                      }
                    }
                    uVar20 = uVar3;
                    puVar17 = puVar16;
                    puVar14 = (uint *)*puVar16;
                  }
                }
              }
            }
          }
        }
LAB_0c47c784:
        puVar14 = puRam20103ba4;
        puVar13 = puRam20103ba0;
        if (((uint)((int)puRam20103ba4 + -1) & (uint)puRam20103ba4) == 0) {
          puVar1 = (uint *)((uint)puVar1 & (uint)((int)puRam20103ba4 + -1));
LAB_0c47c7d8:
          puVar17 = (uint *)((int)puVar1 << 2);
          goto LAB_0c47c388;
        }
        if (puVar1 < puRam20103ba4) goto LAB_0c47c7d8;
        iVar7 = (int)puVar1 - (int)puRam20103ba4 * ((uint)puVar1 / (uint)puRam20103ba4);
        puVar17 = (uint *)(iVar7 * 4);
        puVar1 = (uint *)puRam20103ba0[iVar7];
        if (puVar1 == (uint *)0x0) goto LAB_0c47c7a8;
LAB_0c47c392:
        *puVar5 = *puVar1;
        *puVar1 = (uint)puVar5;
      }
      uRam20103bac = uRam20103bac + 1;
      if (puVar21 != puStack_1dc) goto LAB_0c47c300;
      goto LAB_0c47bce0;
    }
    do {
      puRam20103ba0[(int)puVar1] = 0;
      puVar14 = puRam20103ba8;
      puVar1 = (uint *)((int)puVar1 + 1);
    } while (puVar21 != puVar1);
    puRam20103ba8 = (uint *)0x0;
    uRam20103bac = 0;
    if (puVar14 == (uint *)0x0) goto LAB_0c47c298;
    puVar14[2] = 0x7f;
    puVar14[3] = 0xc47a339;
    puVar14[4] = 0xc47a88d;
    FUN_0c9c2ef4(puVar14 + 5,&uStack_190);
    *(byte *)(puVar14 + 8) = bStack_184;
    puVar21 = (uint *)puVar14[2];
    puVar5 = (uint *)*puVar14;
    puVar14[1] = (uint)puVar21;
    if (puRam20103ba4 == (uint *)0x0) {
      fVar28 = (float)FPRoundInt((float)(uRam20103bac + 1) / fRam20103bb0,0x20,1,0);
      puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar1 < (uint *)0x2) {
        puVar21 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103ba0 != (uint *)0x0) {
          puVar1 = (uint *)0x2;
          puVar17 = puRam20103ba0;
          puRam20103ba0 = puVar21;
LAB_0c47cf10:
          FUN_0c9c1eac(puVar17,(int)puRam20103ba4 << 2);
          goto LAB_0c47cf1e;
        }
        puRam20103ba0 = puVar21;
        *puVar21 = 0;
        puVar1 = (uint *)0x2;
        puRam20103ba4 = (uint *)0x2;
LAB_0c47cf2c:
        iVar7 = 4;
        do {
          pbVar23 = (byte *)((int)puRam20103ba0 + iVar7);
          pbVar23[0] = 0;
          puVar21 = puRam20103ba8;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)puVar1 * 4 - iVar7 != 0);
        if (puRam20103ba8 != (uint *)0x0) {
          pbVar23 = (byte *)((int)puVar1 + -1);
          puVar17 = (uint *)puRam20103ba8[1];
          if (((uint)pbVar23 & (uint)puVar1) != 0) {
            if (puVar1 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar1 * ((uint)puVar17 / (uint)puVar1));
            }
            puRam20103ba0[(int)puVar17] = 0x20103ba8;
            puVar16 = (uint *)*puVar21;
joined_r0x0c47cf6c:
            if (puVar16 != (uint *)0x0) {
              do {
                puVar13 = puVar16;
                puVar26 = (uint *)puVar13[1];
                if (puVar1 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar1 * ((uint)puVar26 / (uint)puVar1));
                }
                if (puVar26 != puVar17) {
                  if (puRam20103ba0[(int)puVar26] != 0) goto code_r0x0c47cf7e;
                  puRam20103ba0[(int)puVar26] = (uint)puVar21;
                }
                puVar16 = (uint *)*puVar13;
                puVar21 = puVar13;
                puVar17 = puVar26;
                if ((uint *)*puVar13 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c47cfbe;
          }
LAB_0c47d706:
          puVar21 = puRam20103ba8;
          puRam20103ba0[(uint)pbVar23 & (uint)puVar17] = 0x20103ba8;
          uVar20 = (uint)pbVar23 & (uint)puVar17;
          puVar1 = (uint *)*puVar21;
          while (puVar17 = puVar1, puVar17 != (uint *)0x0) {
            uVar3 = puVar17[1] & (uint)pbVar23;
            if (uVar3 != uVar20) {
              if (puRam20103ba0[uVar3] == 0) {
                puRam20103ba0[uVar3] = (uint)puVar21;
              }
              else {
                *puVar21 = *puVar17;
                *puVar17 = *(uint *)puRam20103ba0[uVar3];
                *(uint **)puRam20103ba0[uVar3] = puVar17;
                puVar17 = puVar21;
                uVar3 = uVar20;
              }
            }
            uVar20 = uVar3;
            puVar21 = puVar17;
            puVar1 = (uint *)*puVar17;
          }
        }
      }
      else {
        if (puVar1 == (uint *)0x0) {
          puVar1 = (uint *)0x1;
        }
        puVar16 = (uint *)((int)puVar1 + -1);
        if (((uint)puVar16 & (uint)puVar1) != 0) goto LAB_0c47d4c4;
LAB_0c47cef6:
        if ((uint *)0x3fffffff < puVar1) goto LAB_0c47e1ea;
        puVar21 = (uint *)FUN_0c9c1e5c((int)puVar1 << 2);
        bVar27 = puRam20103ba0 != (uint *)0x0;
        puVar17 = puRam20103ba0;
        puRam20103ba0 = puVar21;
        if (bVar27) goto LAB_0c47cf10;
LAB_0c47cf1e:
        pbVar23 = (byte *)0x0;
        puRam20103ba4 = puVar1;
        *puRam20103ba0 = 0;
        if (puVar1 != (uint *)0x1) goto LAB_0c47cf2c;
        if (puRam20103ba8 != (uint *)0x0) {
          puVar17 = (uint *)puRam20103ba8[1];
          goto LAB_0c47d706;
        }
      }
LAB_0c47cfbe:
      pbVar23 = (byte *)((int)puRam20103ba4 + -1);
      puVar21 = (uint *)puVar14[1];
      uVar20 = (uint)puRam20103ba4 & (uint)pbVar23;
LAB_0c47cfcc:
      puVar17 = puRam20103ba4;
      puVar16 = puRam20103ba0;
      if (uVar20 == 0) goto LAB_0c47d0d8;
      if (puRam20103ba4 <= puVar21) {
        puVar21 = (uint *)((int)puVar21 - (int)puRam20103ba4 * ((uint)puVar21 / (uint)puRam20103ba4)
                          );
      }
      puVar1 = (uint *)puRam20103ba0[(int)puVar21];
      if (puVar1 != (uint *)0x0) goto LAB_0c47cfe6;
LAB_0c47d0e4:
      *puVar14 = (uint)puRam20103ba8;
      puRam20103ba8 = puVar14;
      puRam20103ba0[(int)puVar21] = 0x20103ba8;
      if (*puVar14 != 0) {
        puVar21 = *(uint **)(*puVar14 + 4);
        if (uVar20 == 0) {
          puVar21 = (uint *)((uint)puVar21 & (uint)pbVar23);
        }
        else if (puVar17 <= puVar21) {
          puVar21 = (uint *)((int)puVar21 - (int)puVar17 * ((uint)puVar21 / (uint)puVar17));
        }
        puRam20103ba0[(int)puVar21] = (uint)puVar14;
      }
    }
    else {
      pbVar23 = (byte *)((int)puRam20103ba4 + -1);
      uVar20 = (uint)puRam20103ba4 & (uint)pbVar23;
      if (uVar20 == 0) {
        puVar1 = (uint *)((uint)puVar21 & (uint)pbVar23);
        piVar10 = (int *)puRam20103ba0[(int)puVar1];
        if (piVar10 == (int *)0x0) goto LAB_0c47d446;
LAB_0c47bc60:
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0c47d446;
        if (uVar20 == 0) {
          do {
            while (puVar21 != (uint *)piVar10[1]) {
              if ((puVar1 != (uint *)((uint)pbVar23 & (uint)piVar10[1])) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c47d002;
            }
            if (piVar10[2] == puVar14[2]) goto LAB_0c47bc9c;
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            puVar17 = (uint *)piVar10[1];
            if (puVar21 == puVar17) {
              if (puVar14[2] == piVar10[2]) goto LAB_0c47bc9c;
            }
            else {
              if (puRam20103ba4 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 -
                                  (int)puRam20103ba4 * ((uint)puVar17 / (uint)puRam20103ba4));
              }
              if (puVar1 != puVar17) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
LAB_0c47d002:
        fVar29 = (float)(uRam20103bac + 1);
        fVar28 = (float)puRam20103ba4 * fRam20103bb0;
        if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28))) goto LAB_0c47d02c;
        uVar20 = (uint)puRam20103ba4 & (uint)pbVar23;
        goto LAB_0c47cfcc;
      }
      puVar1 = puVar21;
      if (puRam20103ba4 <= puVar21) {
        puVar1 = (uint *)((int)puVar21 - (int)puRam20103ba4 * ((uint)puVar21 / (uint)puRam20103ba4))
        ;
      }
      piVar10 = (int *)puRam20103ba0[(int)puVar1];
      if (piVar10 != (int *)0x0) goto LAB_0c47bc60;
LAB_0c47d446:
      fVar29 = (float)(uRam20103bac + 1);
      if (-1 < (int)((uint)((float)puRam20103ba4 * fRam20103bb0 < fVar29) << 0x1f))
      goto LAB_0c47cfcc;
LAB_0c47d02c:
      puVar21 = (uint *)((int)puRam20103ba4 * 2);
      if (puRam20103ba4 < (uint *)0x3) {
        fVar28 = (float)FPRoundInt(fVar29 / fRam20103bb0,0x20,1,0);
        puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar1 < (uint *)((int)puVar21 + 1)) {
          puVar1 = (uint *)((int)puVar21 + 1);
        }
        puVar16 = (uint *)((int)puVar1 + -1);
        if (((uint)puVar16 & (uint)puVar1) == 0) goto LAB_0c47cef6;
LAB_0c47d4c4:
        puVar1 = (uint *)FUN_0c9b1a94(puVar1);
LAB_0c47d062:
        if (puRam20103ba4 < puVar1) goto LAB_0c47cef6;
        if (puVar1 < puRam20103ba4) goto LAB_0c47d06a;
        goto LAB_0c47cfbe;
      }
      fVar28 = (float)FPRoundInt(fVar29 / fRam20103bb0,0x20,1,0);
      puVar16 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (uVar20 != 0) {
        puVar21 = (uint *)((int)puVar21 + 1);
      }
      puVar1 = puVar21;
      if (puVar21 < puVar16) {
        puVar1 = puVar16;
      }
      if (puVar1 != (uint *)0x1) {
        puVar16 = (uint *)((int)puVar1 + -1);
        if (((uint)puVar16 & (uint)puVar1) != 0) goto LAB_0c47d4c4;
        goto LAB_0c47d062;
      }
      puVar1 = (uint *)0x2;
LAB_0c47d06a:
      puVar17 = puRam20103ba4;
      fVar28 = (float)FPRoundInt((float)uRam20103bac / fRam20103bb0,0x20,1,0);
      puVar13 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      puVar21 = puVar1;
      if (((uint *)0x2 < puRam20103ba4) &&
         (puVar16 = (uint *)((int)puRam20103ba4 + -1), ((uint)puVar16 & (uint)puRam20103ba4) == 0))
      {
        if ((uint *)0x1 < puVar13) {
          puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar13 + -1)));
          puVar13 = (uint *)(1 << ((uint)puVar16 & 0xff));
          if (puVar1 < puVar13) goto LAB_0c47d62c;
          goto LAB_0c47d632;
        }
        if (puVar13 <= puVar1) goto LAB_0c47d0a6;
        puVar21 = (uint *)0x1;
LAB_0c47d63a:
        puVar17 = (uint *)FUN_0c9c1e5c((int)puVar21 * 4);
        puVar1 = puRam20103ba0;
        bVar27 = puRam20103ba0 != (uint *)0x0;
        puRam20103ba0 = puVar17;
        if (bVar27) {
          FUN_0c9c1eac(puVar1,(int)puRam20103ba4 << 2);
        }
        pbVar23 = (byte *)0x0;
        puRam20103ba4 = puVar21;
        *puRam20103ba0 = 0;
        if (puVar21 == (uint *)0x1) {
          if (puRam20103ba8 != (uint *)0x0) {
            puVar17 = (uint *)puRam20103ba8[1];
LAB_0c47e094:
            puVar21 = puRam20103ba8;
            puRam20103ba0[(uint)puVar17 & (uint)pbVar23] = 0x20103ba8;
            uVar20 = (uint)puVar17 & (uint)pbVar23;
            puVar1 = (uint *)*puVar21;
            while (puVar17 = puVar1, puVar17 != (uint *)0x0) {
              uVar3 = puVar17[1] & (uint)pbVar23;
              if (uVar3 != uVar20) {
                if (puRam20103ba0[uVar3] == 0) {
                  puRam20103ba0[uVar3] = (uint)puVar21;
                }
                else {
                  *puVar21 = *puVar17;
                  *puVar17 = *(uint *)puRam20103ba0[uVar3];
                  *(uint **)puRam20103ba0[uVar3] = puVar17;
                  puVar17 = puVar21;
                  uVar3 = uVar20;
                }
              }
              uVar20 = uVar3;
              puVar21 = puVar17;
              puVar1 = (uint *)*puVar17;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar23 = (byte *)((int)puRam20103ba0 + iVar7);
            pbVar23[0] = 0;
            puVar1 = puRam20103ba8;
            pbVar23[1] = 0;
            pbVar23[2] = 0;
            pbVar23[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)puVar21 * 4 != iVar7);
          if (puRam20103ba8 != (uint *)0x0) {
            pbVar23 = (byte *)((int)puVar21 + -1);
            puVar17 = (uint *)puRam20103ba8[1];
            if (((uint)pbVar23 & (uint)puVar21) == 0) goto LAB_0c47e094;
            if (puVar21 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar21 * ((uint)puVar17 / (uint)puVar21));
            }
            puRam20103ba0[(int)puVar17] = 0x20103ba8;
            puVar16 = (uint *)*puVar1;
            while (puVar13 = puVar16, puVar13 != (uint *)0x0) {
              puVar26 = (uint *)puVar13[1];
              if (puVar21 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar21 * ((uint)puVar26 / (uint)puVar21));
              }
              if (puVar26 != puVar17) {
                if (puRam20103ba0[(int)puVar26] == 0) {
                  puRam20103ba0[(int)puVar26] = (uint)puVar1;
                }
                else {
                  *puVar1 = *puVar13;
                  *puVar13 = *(uint *)puRam20103ba0[(int)puVar26];
                  *(uint **)puRam20103ba0[(int)puVar26] = puVar13;
                  puVar13 = puVar1;
                  puVar26 = puVar17;
                }
              }
              puVar17 = puVar26;
              puVar1 = puVar13;
              puVar16 = (uint *)*puVar13;
            }
          }
        }
        goto LAB_0c47cfbe;
      }
      puVar13 = (uint *)FUN_0c9b1a94();
      if (puVar1 < puVar13) {
LAB_0c47d62c:
        puVar21 = puVar13;
        if (puVar17 <= puVar13) goto LAB_0c47cfbe;
LAB_0c47d632:
        if ((uint *)0x3fffffff < puVar21) goto LAB_0c47e1ea;
        goto LAB_0c47d63a;
      }
LAB_0c47d0a6:
      puVar17 = puRam20103ba0;
      if (puVar1 != (uint *)0x0) goto LAB_0c47d632;
      bVar27 = puRam20103ba0 != (uint *)0x0;
      puVar16 = puRam20103ba0;
      puRam20103ba0 = puVar1;
      if (bVar27) {
        FUN_0c9c1eac(puVar17,(int)puRam20103ba4 << 2);
        puVar16 = puRam20103ba0;
      }
      pbVar23 = (byte *)0xffffffff;
      puVar21 = (uint *)puVar14[1];
      puVar17 = (uint *)0x0;
      puRam20103ba4 = puVar1;
LAB_0c47d0d8:
      puVar21 = (uint *)((uint)puVar21 & (uint)pbVar23);
      puVar1 = (uint *)puVar16[(int)puVar21];
      uVar20 = 0;
      if (puVar1 == (uint *)0x0) goto LAB_0c47d0e4;
LAB_0c47cfe6:
      *puVar14 = *puVar1;
      *puVar1 = (uint)puVar14;
    }
    uRam20103bac = uRam20103bac + 1;
LAB_0c47bc9c:
    if (puVar5 != (uint *)0x0) {
      bVar9 = (byte)puVar5[5];
      puVar21 = (uint *)*puVar5;
      while( true ) {
        if ((int)((uint)bVar9 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar5[7],puVar5[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar5,0x24);
        }
        else {
          FUN_0c9c1eac(puVar5,0x24);
        }
        if (puVar21 == (uint *)0x0) break;
        bVar9 = (byte)puVar21[5];
        puVar5 = puVar21;
        puVar21 = (uint *)*puVar21;
      }
    }
    puStack_1dc = &uStack_180;
LAB_0c47bce0:
    if ((int)(uStack_190 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_188,uStack_190 & 0xfffffffe);
    }
    puVar21 = puRam20103b90;
    puStack_1dc[7] = 0xf7;
    puStack_1dc[8] = 0xc47a545;
    puStack_1dc[0x15] = 0xd2;
    puVar1 = (uint *)0x0;
    puStack_1dc[0xe] = 0xb9;
    puStack_1dc[1] = 0xc47a531;
    puStack_1dc[0x23] = 0xf9;
    *puStack_1dc = 0xf6;
    puStack_1dc[0x2a] = 0xdd;
    puStack_1dc[9] = 0xc47a601;
    puStack_1dc[10] = 0;
    puStack_1dc[0x16] = 0xc47a559;
    puStack_1dc[0x1c] = 0xd3;
    puStack_1dc[0x17] = 0xc47a645;
    puStack_1dc[3] = 0;
    puStack_1dc[0x24] = 0xc47a581;
    *(byte *)(puStack_1dc + 6) = 2;
    puStack_1dc[0x25] = 0xc47a6cd;
    *(byte *)(puStack_1dc + 0xd) = 2;
    puStack_1dc[2] = 0xc47a5bd;
    puStack_1dc[0x11] = 0;
    puStack_1dc[0xf] = 0xc47a755;
    *(byte *)(puStack_1dc + 0x14) = 2;
    puStack_1dc[0x10] = 0xc47a77d;
    puStack_1dc[0x18] = 0;
    puStack_1dc[0x1d] = 0xc47a56d;
    *(byte *)(puStack_1dc + 0x1b) = 2;
    puStack_1dc[0x1e] = 0xc47a689;
    puStack_1dc[0x1f] = 0;
    *(byte *)(puStack_1dc + 0x22) = 2;
    puStack_1dc[0x26] = 0;
    *(byte *)(puStack_1dc + 0x29) = 2;
    puStack_1dc[0x2b] = 0xc47a595;
    puStack_1dc[0x31] = 0xef;
    puStack_1dc[0x32] = 0xc47a769;
    puStack_1dc[0x2c] = 0xc47a711;
    puStack_1dc[0x2d] = 0;
    puStack_1dc[0x33] = 0xc47a7c1;
    puVar14 = (uint *)0x20103b8c;
    puStack_1dc[0x39] = 0xc47a5a9;
    puStack_1dc[0x38] = 0xfc;
    puStack_1dc[0x3a] = 0xc47a805;
    puStack_1dc[0x41] = 0xc47a869;
    *(byte *)(puStack_1dc + 0x30) = 2;
    puStack_1dc[0x34] = 0;
    *(byte *)(puStack_1dc + 0x37) = 2;
    puStack_1dc[0x3f] = 0x120;
    puStack_1dc[0x3b] = 0;
    *(byte *)(puStack_1dc + 0x3e) = 2;
    puStack_1dc[0x40] = 0xc47a849;
    puStack_1dc[0x42] = 0;
    *(byte *)(puStack_1dc + 0x45) = 2;
    if (puRam20103b90 != (uint *)0x0) {
      do {
        puRam20103b8c[(int)puVar1] = 0;
        puVar17 = puRam20103b94;
        puVar1 = (uint *)((int)puVar1 + 1);
      } while (puVar21 != puVar1);
      puRam20103b94 = (uint *)0x0;
      uRam20103b98 = 0;
      if (puVar17 != (uint *)0x0) {
        puVar21 = auStack_164;
        do {
          puVar5 = puVar17 + 2;
          puVar17[2] = puVar21[-7];
          puVar17[3] = puVar21[-6];
          puVar17[4] = puVar21[-5];
          puStack_1e0 = puVar21;
          FUN_0c9c2ef4(puVar17 + 5,puVar21 + -4);
          puVar16 = (uint *)*puVar5;
          *(byte *)(puVar17 + 8) = (byte)puVar21[-1];
          puVar1 = (uint *)*puVar17;
          puVar17[1] = (uint)puVar16;
          if (puRam20103b90 == (uint *)0x0) {
            fVar28 = (float)FPRoundInt((float)(uRam20103b98 + 1) / fRam20103b9c,0x20,1,0);
            puVar5 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar5 < (uint *)0x2) {
              puVar16 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103b8c != (uint *)0x0) {
                puVar5 = (uint *)0x2;
                puVar13 = puRam20103b8c;
                puRam20103b8c = puVar16;
                goto LAB_0c47cdd4;
              }
              puVar5 = (uint *)0x2;
              puRam20103b8c = puVar16;
              *puVar16 = 0;
              puRam20103b90 = (uint *)0x2;
LAB_0c47cdea:
              iVar7 = 4;
              do {
                pbVar23 = (byte *)((int)puRam20103b8c + iVar7);
                pbVar23[0] = 0;
                puVar16 = puRam20103b94;
                pbVar23[1] = 0;
                pbVar23[2] = 0;
                pbVar23[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar5 * 4);
              if (puRam20103b94 != (uint *)0x0) {
                pbVar23 = (byte *)((int)puVar5 + -1);
                puVar13 = (uint *)puRam20103b94[1];
                if (((uint)pbVar23 & (uint)puVar5) != 0) {
                  if (puVar5 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 - (int)puVar5 * ((uint)puVar13 / (uint)puVar5));
                  }
                  puRam20103b8c[(int)puVar13] = 0x20103b94;
                  puVar26 = (uint *)*puVar16;
joined_r0x0c47ce26:
                  if (puVar26 != (uint *)0x0) {
                    do {
                      puVar8 = puVar26;
                      puVar18 = (uint *)puVar8[1];
                      if (puVar5 <= puVar18) {
                        puVar18 = (uint *)((int)puVar18 -
                                          (int)puVar5 * ((uint)puVar18 / (uint)puVar5));
                      }
                      if (puVar18 != puVar13) {
                        if (puRam20103b8c[(int)puVar18] != 0) goto code_r0x0c47ce42;
                        puRam20103b8c[(int)puVar18] = (uint)puVar16;
                      }
                      puVar26 = (uint *)*puVar8;
                      puVar13 = puVar18;
                      puVar16 = puVar8;
                      if ((uint *)*puVar8 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47ce80;
                }
                goto LAB_0c47d76c;
              }
            }
            else {
              if (puVar5 == (uint *)0x0) {
                puVar5 = (uint *)0x1;
              }
              puVar16 = (uint *)((int)puVar5 + -1);
              if (((uint)puVar16 & (uint)puVar5) != 0) goto LAB_0c47d4fa;
LAB_0c47cdbe:
              if ((uint *)0x3fffffff < puVar5) goto LAB_0c47e1ea;
              puVar16 = (uint *)FUN_0c9c1e5c((int)puVar5 << 2);
              bVar27 = puRam20103b8c != (uint *)0x0;
              puVar13 = puRam20103b8c;
              puRam20103b8c = puVar16;
              if (bVar27) {
LAB_0c47cdd4:
                FUN_0c9c1eac(puVar13,(int)puRam20103b90 << 2);
              }
              puRam20103b90 = puVar5;
              *puRam20103b8c = 0;
              if (puVar5 != (uint *)0x1) goto LAB_0c47cdea;
              if (puRam20103b94 == (uint *)0x0) goto LAB_0c47ce80;
              pbVar23 = (byte *)0x0;
              puVar13 = (uint *)puRam20103b94[1];
LAB_0c47d76c:
              puVar16 = puRam20103b94;
              puRam20103b8c[(uint)puVar13 & (uint)pbVar23] = 0x20103b94;
              uVar20 = (uint)puVar13 & (uint)pbVar23;
              puVar5 = (uint *)*puVar16;
              while (puVar13 = puVar5, puVar13 != (uint *)0x0) {
                uVar3 = puVar13[1] & (uint)pbVar23;
                if (uVar3 != uVar20) {
                  if (puRam20103b8c[uVar3] == 0) {
                    puRam20103b8c[uVar3] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar13;
                    *puVar13 = *(uint *)puRam20103b8c[uVar3];
                    *(uint **)puRam20103b8c[uVar3] = puVar13;
                    puVar13 = puVar16;
                    uVar3 = uVar20;
                  }
                }
                uVar20 = uVar3;
                puVar16 = puVar13;
                puVar5 = (uint *)*puVar13;
              }
            }
LAB_0c47ce80:
            pbVar23 = (byte *)((int)puRam20103b90 + -1);
            puVar16 = (uint *)puVar17[1];
            puVar13 = (uint *)((uint)puRam20103b90 & (uint)pbVar23);
LAB_0c47ce90:
            puVar8 = puRam20103b90;
            puVar26 = puRam20103b8c;
            if (puVar13 == (uint *)0x0) goto LAB_0c47d1f0;
            if (puRam20103b90 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 -
                                (int)puRam20103b90 * ((uint)puVar16 / (uint)puRam20103b90));
            }
            puVar5 = (uint *)puRam20103b8c[(int)puVar16];
            if (puVar5 != (uint *)0x0) goto LAB_0c47ceac;
LAB_0c47d1fe:
            *puVar17 = (uint)puRam20103b94;
            puRam20103b94 = puVar17;
            puRam20103b8c[(int)puVar16] = 0x20103b94;
            if (*puVar17 != 0) {
              puVar16 = *(uint **)(*puVar17 + 4);
              if (puVar13 == (uint *)0x0) {
                puVar16 = (uint *)((uint)puVar16 & (uint)pbVar23);
              }
              else if (puVar8 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar8 * ((uint)puVar16 / (uint)puVar8));
              }
              puRam20103b8c[(int)puVar16] = (uint)puVar17;
            }
          }
          else {
            pbVar23 = (byte *)((int)puRam20103b90 + -1);
            puVar13 = (uint *)((uint)puRam20103b90 & (uint)pbVar23);
            if (puVar13 == (uint *)0x0) {
              puVar26 = (uint *)((uint)puVar16 & (uint)pbVar23);
              piVar10 = (int *)puRam20103b8c[(int)puVar26];
              if (piVar10 == (int *)0x0) goto LAB_0c47d400;
LAB_0c47be58:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) goto LAB_0c47d400;
              if (puVar13 == (uint *)0x0) {
                do {
                  while (puVar16 != (uint *)piVar10[1]) {
                    if ((puVar26 != (uint *)((uint)pbVar23 & (uint)piVar10[1])) ||
                       (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c47d11c;
                  }
                  if (piVar10[2] == *puVar5) goto LAB_0c47befa;
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              else {
                do {
                  puVar8 = (uint *)piVar10[1];
                  puStack_1e4 = puVar13;
                  if (puVar16 == puVar8) {
                    if (*puVar5 == piVar10[2]) goto LAB_0c47befa;
                  }
                  else {
                    if (puRam20103b90 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 -
                                       (int)puRam20103b90 * ((uint)puVar8 / (uint)puRam20103b90));
                    }
                    if (puVar26 != puVar8) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
LAB_0c47d11c:
              fVar29 = (float)(uRam20103b98 + 1);
              fVar28 = (float)puRam20103b90 * fRam20103b9c;
              if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
              goto LAB_0c47d144;
              puVar13 = (uint *)((uint)puRam20103b90 & (uint)pbVar23);
              goto LAB_0c47ce90;
            }
            puVar26 = puVar16;
            if (puRam20103b90 <= puVar16) {
              puVar26 = (uint *)((int)puVar16 -
                                (int)puRam20103b90 * ((uint)puVar16 / (uint)puRam20103b90));
            }
            piVar10 = (int *)puRam20103b8c[(int)puVar26];
            if (piVar10 != (int *)0x0) goto LAB_0c47be58;
LAB_0c47d400:
            fVar29 = (float)(uRam20103b98 + 1);
            fVar28 = (float)puRam20103b90 * fRam20103b9c;
            if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
            goto LAB_0c47ce90;
LAB_0c47d144:
            puVar26 = (uint *)((int)puRam20103b90 * 2);
            if (puRam20103b90 < (uint *)0x3) {
              fVar28 = (float)FPRoundInt(fVar29 / fRam20103b9c,0x20,1,0);
              puVar5 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (puVar5 < (uint *)((int)puVar26 + 1)) {
                puVar5 = (uint *)((int)puVar26 + 1);
              }
              puVar16 = (uint *)((int)puVar5 + -1);
              if (((uint)puVar16 & (uint)puVar5) == 0) goto LAB_0c47cdbe;
LAB_0c47d4fa:
              puVar5 = (uint *)FUN_0c9b1a94(puVar5);
LAB_0c47d17a:
              if (puRam20103b90 < puVar5) goto LAB_0c47cdbe;
              if (puVar5 < puRam20103b90) goto LAB_0c47d184;
              goto LAB_0c47ce80;
            }
            fVar28 = (float)FPRoundInt(fVar29 / fRam20103b9c,0x20,1,0);
            puVar16 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar13 != (uint *)0x0) {
              puVar26 = (uint *)((int)puVar26 + 1);
            }
            puVar5 = puVar26;
            if (puVar26 < puVar16) {
              puVar5 = puVar16;
            }
            if (puVar5 != (uint *)0x1) {
              puVar16 = (uint *)((int)puVar5 + -1);
              if (((uint)puVar16 & (uint)puVar5) != 0) goto LAB_0c47d4fa;
              goto LAB_0c47d17a;
            }
            puVar5 = (uint *)0x2;
LAB_0c47d184:
            puVar26 = puRam20103b90;
            fVar28 = (float)FPRoundInt((float)uRam20103b98 / fRam20103b9c,0x20,1,0);
            puVar8 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar13 = puVar5;
            if (((uint *)0x2 < puRam20103b90) &&
               (puVar16 = (uint *)((int)puRam20103b90 + -1),
               ((uint)puVar16 & (uint)puRam20103b90) == 0)) {
              if ((uint *)0x1 < puVar8) {
                puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
                puVar8 = (uint *)(1 << ((uint)puVar16 & 0xff));
                if (puVar5 < puVar8) goto LAB_0c47d568;
                goto LAB_0c47d56e;
              }
              if (puVar8 <= puVar5) goto LAB_0c47d1c0;
              puVar13 = (uint *)0x1;
LAB_0c47d576:
              puVar5 = (uint *)FUN_0c9c1e5c((int)puVar13 * 4);
              puVar16 = puRam20103b8c;
              bVar27 = puRam20103b8c != (uint *)0x0;
              puRam20103b8c = puVar5;
              if (bVar27) {
                FUN_0c9c1eac(puVar16,(int)puRam20103b90 << 2);
              }
              pbVar23 = (byte *)0x0;
              puRam20103b90 = puVar13;
              *puRam20103b8c = 0;
              if (puVar13 == (uint *)0x1) {
                if (puRam20103b94 != (uint *)0x0) {
                  puVar16 = (uint *)puRam20103b94[1];
LAB_0c47e028:
                  puVar5 = puRam20103b94;
                  puRam20103b8c[(uint)pbVar23 & (uint)puVar16] = 0x20103b94;
                  uVar20 = (uint)pbVar23 & (uint)puVar16;
                  puVar16 = (uint *)*puVar5;
                  while (puVar13 = puVar16, puVar13 != (uint *)0x0) {
                    uVar3 = puVar13[1] & (uint)pbVar23;
                    if (uVar3 != uVar20) {
                      if (puRam20103b8c[uVar3] == 0) {
                        puRam20103b8c[uVar3] = (uint)puVar5;
                      }
                      else {
                        *puVar5 = *puVar13;
                        *puVar13 = *(uint *)puRam20103b8c[uVar3];
                        *(uint **)puRam20103b8c[uVar3] = puVar13;
                        puVar13 = puVar5;
                        uVar3 = uVar20;
                      }
                    }
                    uVar20 = uVar3;
                    puVar5 = puVar13;
                    puVar16 = (uint *)*puVar13;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar23 = (byte *)((int)puRam20103b8c + iVar7);
                  pbVar23[0] = 0;
                  puVar5 = puRam20103b94;
                  pbVar23[1] = 0;
                  pbVar23[2] = 0;
                  pbVar23[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar13 * 4 != iVar7);
                if (puRam20103b94 != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puVar13 + -1);
                  puVar16 = (uint *)puRam20103b94[1];
                  if (((uint)pbVar23 & (uint)puVar13) == 0) goto LAB_0c47e028;
                  if (puVar13 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar13 * ((uint)puVar16 / (uint)puVar13)
                                      );
                  }
                  puRam20103b8c[(int)puVar16] = 0x20103b94;
                  puVar26 = (uint *)*puVar5;
                  while (puVar8 = puVar26, puVar8 != (uint *)0x0) {
                    puVar18 = (uint *)puVar8[1];
                    if (puVar13 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar13 * ((uint)puVar18 / (uint)puVar13));
                    }
                    if (puVar18 != puVar16) {
                      if (puRam20103b8c[(int)puVar18] == 0) {
                        puRam20103b8c[(int)puVar18] = (uint)puVar5;
                      }
                      else {
                        *puVar5 = *puVar8;
                        *puVar8 = *(uint *)puRam20103b8c[(int)puVar18];
                        *(uint **)puRam20103b8c[(int)puVar18] = puVar8;
                        puVar18 = puVar16;
                        puVar8 = puVar5;
                      }
                    }
                    puVar16 = puVar18;
                    puVar5 = puVar8;
                    puVar26 = (uint *)*puVar8;
                  }
                }
              }
              goto LAB_0c47ce80;
            }
            puVar8 = (uint *)FUN_0c9b1a94();
            if (puVar5 < puVar8) {
LAB_0c47d568:
              puVar13 = puVar8;
              if (puVar26 <= puVar8) goto LAB_0c47ce80;
LAB_0c47d56e:
              if (puVar13 < (uint *)0x40000000) goto LAB_0c47d576;
              goto LAB_0c47e1ea;
            }
LAB_0c47d1c0:
            puVar26 = puRam20103b8c;
            if (puVar5 != (uint *)0x0) goto LAB_0c47d56e;
            if (puRam20103b8c == (uint *)0x0) {
              puVar26 = (uint *)0x0;
              puRam20103b8c = puVar5;
            }
            else {
              puRam20103b8c = puVar5;
              FUN_0c9c1eac(puVar26,(int)puRam20103b90 << 2);
              puVar26 = puRam20103b8c;
            }
            pbVar23 = (byte *)0xffffffff;
            puVar16 = (uint *)puVar17[1];
            puVar8 = (uint *)0x0;
            puRam20103b90 = puVar5;
LAB_0c47d1f0:
            puVar16 = (uint *)((uint)puVar16 & (uint)pbVar23);
            puVar5 = (uint *)puVar26[(int)puVar16];
            puVar13 = (uint *)0x0;
            if (puVar5 == (uint *)0x0) goto LAB_0c47d1fe;
LAB_0c47ceac:
            *puVar17 = *puVar5;
            *puVar5 = (uint)puVar17;
          }
          uRam20103b98 = uRam20103b98 + 1;
LAB_0c47befa:
          if (puVar1 == (uint *)0x0) goto LAB_0c47bf26;
          puVar21 = puVar21 + 7;
          puVar17 = puVar1;
        } while (&uStack_4c != puVar21);
        do {
          while (puVar21 = (uint *)*puVar1, (int)((uint)(byte)puVar1[5] << 0x1f) < 0) {
            FUN_0c9c1eac(puVar1[7],puVar1[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar1,0x24);
            puVar1 = puVar21;
            if (puVar21 == (uint *)0x0) {
              if (puStack_1e0 == &uStack_68) goto LAB_0c47bf32;
              goto LAB_0c47c3d6;
            }
          }
          FUN_0c9c1eac(puVar1,0x24);
          puVar1 = puVar21;
        } while (puVar21 != (uint *)0x0);
LAB_0c47bf26:
        if (puStack_1e0 != &uStack_68) goto LAB_0c47c3d6;
LAB_0c47bf32:
        if ((int)((uint)(byte)puStack_1dc[0x42] << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_1dc[0x44],puStack_1dc[0x42] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_1dc[0x3b] << 0x1f) < 0) goto LAB_0c47db52;
LAB_0c47bf4a:
          if (-1 < (int)((uint)(byte)puStack_1dc[0x34] << 0x1f)) goto LAB_0c47bf56;
LAB_0c47db70:
          FUN_0c9c1eac(puStack_1dc[0x36],puStack_1dc[0x34] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_1dc[0x2d] << 0x1f) < 0) goto LAB_0c47db8e;
LAB_0c47bf62:
          if (-1 < (int)((uint)(byte)puStack_1dc[0x26] << 0x1f)) goto LAB_0c47bf6e;
LAB_0c47dbac:
          FUN_0c9c1eac(puStack_1dc[0x28],puStack_1dc[0x26] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_1dc[0x1f] << 0x1f) < 0) goto LAB_0c47dbca;
LAB_0c47bf7a:
          puVar5 = (uint *)((uint)(byte)puStack_1dc[0x18] << 0x1f);
          if (-1 < (int)puVar5) goto LAB_0c47bf86;
LAB_0c47dbe6:
          FUN_0c9c1eac(puStack_1dc[0x1a],puStack_1dc[0x18] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_1dc[0x11] << 0x1f) < 0) goto LAB_0c47dc00;
LAB_0c47bf92:
          if (-1 < (int)((uint)(byte)puStack_1dc[10] << 0x1f)) goto LAB_0c47bf9e;
LAB_0c47dc1a:
          FUN_0c9c1eac(puStack_1dc[0xc],puStack_1dc[10] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_1dc[3] << 0x1f) < 0) goto LAB_0c47dc32;
LAB_0c47bfa8:
          puVar16 = (uint *)(uRam20103b80 & 0xff);
          if (-1 < (int)puVar16 << 0x1f) goto LAB_0c47bfb2;
LAB_0c47dc4a:
          puVar17 = puRam20103b88;
          puVar21 = puRam20103b84;
          if (puRam20103b84 < (uint *)0xb) {
            *(byte *)puStack_1dc = (byte)((int)puRam20103b84 << 1);
            uVar20 = (int)&uStack_180 + 1;
          }
          else {
            puVar14 = (uint *)0x20103b80;
            puVar1 = puRam20103b84;
            if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
            puVar1 = puRam20103b84 + 4;
            uVar20 = FUN_0c9c1e5c((uint)puVar1 & 0xfffffff0);
            puVar5 = (uint *)((uint)puVar1 & 0xfffffff0 | 1);
            *puStack_1dc = (uint)puVar5;
            puStack_1dc[1] = (uint)puVar21;
            puStack_1dc[2] = uVar20;
          }
          func_0x0c595c58(uVar20,puVar17,(byte *)((int)puVar21 + 1));
        }
        else {
          if (-1 < (int)((uint)(byte)puStack_1dc[0x3b] << 0x1f)) goto LAB_0c47bf4a;
LAB_0c47db52:
          FUN_0c9c1eac(puStack_1dc[0x3d],puStack_1dc[0x3b] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_1dc[0x34] << 0x1f) < 0) goto LAB_0c47db70;
LAB_0c47bf56:
          if (-1 < (int)((uint)(byte)puStack_1dc[0x2d] << 0x1f)) goto LAB_0c47bf62;
LAB_0c47db8e:
          FUN_0c9c1eac(puStack_1dc[0x2f],puStack_1dc[0x2d] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_1dc[0x26] << 0x1f) < 0) goto LAB_0c47dbac;
LAB_0c47bf6e:
          if (-1 < (int)((uint)(byte)puStack_1dc[0x1f] << 0x1f)) goto LAB_0c47bf7a;
LAB_0c47dbca:
          FUN_0c9c1eac(puStack_1dc[0x21],puStack_1dc[0x1f] & 0xfffffffe);
          puVar5 = (uint *)((uint)(byte)puStack_1dc[0x18] << 0x1f);
          if ((int)puVar5 < 0) goto LAB_0c47dbe6;
LAB_0c47bf86:
          if (-1 < (int)((uint)(byte)puStack_1dc[0x11] << 0x1f)) goto LAB_0c47bf92;
LAB_0c47dc00:
          FUN_0c9c1eac(puStack_1dc[0x13],puStack_1dc[0x11] & 0xfffffffe);
          if ((int)((uint)(byte)puStack_1dc[10] << 0x1f) < 0) goto LAB_0c47dc1a;
LAB_0c47bf9e:
          if (-1 < (int)((uint)(byte)puStack_1dc[3] << 0x1f)) goto LAB_0c47bfa8;
LAB_0c47dc32:
          FUN_0c9c1eac(puStack_1dc[5],puStack_1dc[3] & 0xfffffffe);
          puVar16 = (uint *)(uRam20103b80 & 0xff);
          if ((int)puVar16 << 0x1f < 0) goto LAB_0c47dc4a;
LAB_0c47bfb2:
          *puStack_1dc = uRam20103b80;
          puStack_1dc[1] = (uint)puRam20103b84;
          puStack_1dc[2] = (uint)puRam20103b88;
        }
        uVar25 = FUN_0c439b3c();
        puVar21 = puStack_1dc;
        FUN_0c47aaac(puStack_1dc,0x20103ba0,uVar25);
        if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_1dc[2],*puStack_1dc & 0xfffffffe);
        }
        puVar17 = puRam20103b88;
        puVar21 = puRam20103b84;
        puVar16 = (uint *)(uRam20103b80 << 0x1f);
        puVar14 = (uint *)0x20103b80;
        if ((int)puVar16 < 0) {
          if (puRam20103b84 < (uint *)0xb) {
            *(byte *)puStack_1dc = (byte)((int)puRam20103b84 << 1);
            uVar20 = (int)&uStack_180 + 1;
          }
          else {
            puVar1 = puRam20103b84;
            if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
            puVar1 = puRam20103b84 + 4;
            uVar20 = FUN_0c9c1e5c((uint)puVar1 & 0xfffffff0);
            *puStack_1dc = (uint)puVar1 & 0xfffffff0 | 1;
            puStack_1dc[1] = (uint)puVar21;
            puStack_1dc[2] = uVar20;
          }
          func_0x0c595c58(uVar20,puVar17,(byte *)((int)puVar21 + 1));
        }
        else {
          *puStack_1dc = uRam20103b80;
          puStack_1dc[1] = (uint)puRam20103b84;
          puStack_1dc[2] = (uint)puRam20103b88;
        }
        uVar25 = FUN_0c439b3c();
        puVar21 = puStack_1dc;
        FUN_0c47b320(puStack_1dc,0x20103b8c,uVar25);
        if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_1dc[2],*puStack_1dc & 0xfffffffe);
        }
        puVar17 = puRam20103b88;
        puVar21 = puRam20103b84;
        puVar16 = (uint *)(uRam20103b80 & 0xff);
        if ((int)puVar16 << 0x1f < 0) {
          if (puRam20103b84 < (uint *)0xb) {
            auStack_1cc[0] = (char)((int)puRam20103b84 << 1);
            puVar1 = (uint *)(auStack_1cc + 1);
          }
          else {
            puVar1 = (uint *)((int)puVar16 << 0x1f);
            puVar5 = puRam20103b84;
            if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
            puVar14 = puRam20103b84 + 4;
            puVar1 = (uint *)FUN_0c9c1e5c((uint)puVar14 & 0xfffffff0);
            auStack_1cc = (undefined1  [4])((uint)puVar14 & 0xfffffff0 | 1);
            puStack_1c8 = puVar21;
            puStack_1c4 = puVar1;
          }
          func_0x0c595c58(puVar1,puVar17,(byte *)((int)puVar21 + 1));
        }
        else {
          auStack_1cc = (undefined1  [4])uRam20103b80;
          puStack_1c8 = puRam20103b84;
          puStack_1c4 = puRam20103b88;
        }
        puVar5 = (uint *)FUN_0c439b50();
        auStack_1c0 = auStack_1cc;
        puStack_1bc = puStack_1c8;
        puStack_1b8 = puStack_1c4;
        puVar1 = puStack_1c4;
        puVar21 = puStack_1c8;
        if (((uint)auStack_1cc & 1) == 0) {
          puVar1 = (uint *)(auStack_1c0 + 1);
          puVar21 = (uint *)(((uint)auStack_1cc & 0xff) >> 1);
        }
        auStack_1cc = (undefined1  [4])0x0;
        puStack_1c8 = (uint *)0x0;
        puStack_1c4 = (uint *)0x0;
        puVar14 = puVar21;
        puVar17 = puVar21;
        puVar16 = puVar1;
        if ((uint *)0x3 < puVar21) {
          puVar16 = (uint *)(((uint)(puVar21 + -1) & 0xfffffffc) + 4 + (int)puVar1);
          puVar17 = puVar1;
          do {
            puVar13 = puVar17 + 1;
            puVar14 = (uint *)((int)puVar14 * 0x5bd1e995 ^
                              (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
            puVar17 = puVar13;
          } while (puVar16 != puVar13);
          puVar17 = (uint *)((uint)puVar21 & 3);
        }
        if (puVar17 == (uint *)0x2) {
LAB_0c47c512:
          puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar16 + 1) << 8);
LAB_0c47c518:
          puVar14 = (uint *)(((uint)(byte)*puVar16 ^ (uint)puVar14) * 0x5bd1e995);
        }
        else {
          if (puVar17 == (uint *)0x3) {
            puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10);
            goto LAB_0c47c512;
          }
          if (puVar17 == (uint *)0x1) goto LAB_0c47c518;
        }
        uVar20 = ((uint)puVar14 ^ (uint)puVar14 >> 0xd) * 0x5bd1e995;
        puVar17 = (uint *)puVar5[1];
        puVar14 = (uint *)(uVar20 ^ uVar20 >> 0xf);
        if (puVar17 == (uint *)0x0) {
          puStack_1dc = (uint *)0x0;
        }
        else {
          pbVar23 = (byte *)((int)puVar17 + -1);
          puStack_1e0 = (uint *)((uint)puVar17 & (uint)pbVar23);
          if (puStack_1e0 == (uint *)0x0) {
            puVar16 = (uint *)((uint)puVar14 & (uint)pbVar23);
          }
          else {
            puVar16 = puVar14;
            if (puVar17 <= puVar14) {
              puVar16 = (uint *)((int)puVar14 - (int)puVar17 * ((uint)puVar14 / (uint)puVar17));
            }
          }
          piVar10 = *(int **)(*puVar5 + (int)puVar16 * 4);
          puStack_1dc = (uint *)((int)puVar16 << 2);
          if (piVar10 != (int *)0x0) {
            for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
              puVar13 = (uint *)piVar10[1];
              puStack_1e8 = puVar5;
              if (puVar14 == puVar13) {
LAB_0c47c0fa:
                uVar20 = (uint)*(byte *)(piVar10 + 2);
                puVar5 = (uint *)(piVar10 + 2);
                if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c47c106;
LAB_0c47cd38:
                if (puVar21 == (uint *)(uVar20 >> 1)) {
                  if (puVar21 == (uint *)0x0) goto LAB_0c47c1a6;
                  pbVar19 = (byte *)((int)puVar1 + -1);
                  puVar13 = puVar5;
                  while( true ) {
                    puVar13 = (uint *)((int)puVar13 + 1);
                    pbVar19 = pbVar19 + 1;
                    if (*(byte *)puVar13 != *pbVar19) break;
                    if ((byte *)((int)puVar5 + ((uVar20 >> 1) - (int)puVar13)) == (byte *)0x0)
                    goto LAB_0c47c1a6;
                  }
                }
              }
              else {
                if (puStack_1e0 != (uint *)0x0) {
                  do {
                    if (puVar17 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar17 * ((uint)puVar13 / (uint)puVar17));
                    }
                    if ((puVar16 != puVar13) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                    goto LAB_0c47c126;
                    puVar13 = (uint *)piVar10[1];
                  } while (puVar13 != puVar14);
                  goto LAB_0c47c0fa;
                }
                do {
                  if ((puVar16 != (uint *)((uint)puVar13 & (uint)pbVar23)) ||
                     (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c47c126;
                  puVar13 = (uint *)piVar10[1];
                } while (puVar13 != puVar14);
                uVar20 = (uint)*(byte *)(piVar10 + 2);
                puVar5 = (uint *)(piVar10 + 2);
                if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c47cd38;
LAB_0c47c106:
                if (((uint *)puVar5[1] == puVar21) &&
                   (puStack_1e4 = puVar1, iVar7 = FUN_0ca4ed90(puVar5[2],puVar1,puVar21),
                   puVar1 = puStack_1e4, iVar7 == 0)) goto LAB_0c47c1a6;
              }
              puVar5 = puStack_1e8;
            }
          }
        }
LAB_0c47c126:
        puVar1 = (uint *)FUN_0c9c1e5c(0x20);
        puStack_1e4 = puVar1 + 2;
        if (puStack_1e4 != (uint *)0x0) {
          puVar1[5] = (uint)(puVar1 + 6);
          puVar1[6] = 0;
          *puStack_1e4 = (uint)auStack_1c0;
          puVar1[3] = (uint)puStack_1bc;
          puVar1[4] = (uint)puStack_1b8;
          auStack_1c0 = (undefined1  [4])0x0;
          puStack_1bc = (uint *)0x0;
          puVar1[7] = 0;
          puStack_1b8 = (uint *)0x0;
        }
        puVar1[1] = (uint)puVar14;
        *puVar1 = 0;
        fVar29 = (float)(puVar5[3] + 1);
        fVar28 = (float)puVar17 * (float)puVar5[4];
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          if (puVar17 == (uint *)0x0) {
            puVar21 = (uint *)0x1;
            goto LAB_0c47d810;
          }
          uVar20 = *puVar5;
        }
        else {
          puVar21 = (uint *)((int)puVar17 * 2);
          if (puVar17 < (uint *)0x3) {
            puVar21 = (uint *)((int)puVar21 + 1);
          }
          else if (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0) {
            puVar21 = (uint *)((int)puVar21 + 1);
          }
LAB_0c47d810:
          fVar28 = (float)FPRoundInt(fVar29 / (float)puVar5[4],0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (puVar13 < puVar21) {
            puVar13 = puVar21;
          }
          if (puVar13 == (uint *)0x1) {
            puVar17 = (uint *)puVar5[1];
            if (puVar17 < (uint *)0x2) {
              puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
              uVar20 = *puVar5;
              *puVar5 = (uint)puVar2;
              if (uVar20 != 0) {
                puVar13 = (uint *)0x2;
LAB_0c47d85a:
                FUN_0c9c1eac(uVar20,puVar5[1] << 2);
                puVar2 = (undefined4 *)*puVar5;
                goto LAB_0c47d864;
              }
              puVar13 = (uint *)0x2;
              puVar5[1] = 2;
              *puVar2 = 0;
LAB_0c47d874:
              iVar7 = 4;
              do {
                *(undefined4 *)(*puVar5 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar13 * 4);
              piVar10 = (int *)puVar5[2];
              if (piVar10 != (int *)0x0) {
                pbVar23 = (byte *)((int)puVar13 + -1);
                puVar21 = (uint *)piVar10[1];
                if (((uint)puVar13 & (uint)pbVar23) != 0) {
                  if (puVar13 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 - (int)puVar13 * ((uint)puVar21 / (uint)puVar13)
                                      );
                  }
                  *(uint **)(*puVar5 + (int)puVar21 * 4) = puVar5 + 2;
                  piVar12 = (int *)*piVar10;
joined_r0x0c47d8b8:
                  if (piVar12 != (int *)0x0) {
                    do {
                      puVar17 = (uint *)piVar12[1];
                      if (puVar13 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar13 * ((uint)puVar17 / (uint)puVar13));
                      }
                      if (puVar17 != puVar21) {
                        if (*(int *)(*puVar5 + (int)puVar17 * 4) != 0) goto code_r0x0c47d8d6;
                        *(int **)(*puVar5 + (int)puVar17 * 4) = piVar10;
                      }
                      piVar22 = (int *)*piVar12;
                      puVar21 = puVar17;
                      piVar10 = piVar12;
                      piVar12 = piVar22;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47d910;
                }
LAB_0c47de86:
                uVar20 = (uint)puVar21 & (uint)pbVar23;
                *(uint **)(*puVar5 + uVar20 * 4) = puVar5 + 2;
                piVar12 = (int *)*piVar10;
joined_r0x0c47de96:
                if (piVar12 != (int *)0x0) {
                  do {
                    uVar3 = (uint)pbVar23 & piVar12[1];
                    if (uVar20 != uVar3) {
                      if (*(int *)(*puVar5 + uVar3 * 4) != 0) goto code_r0x0c47deae;
                      *(int **)(*puVar5 + uVar3 * 4) = piVar10;
                    }
                    piVar22 = (int *)*piVar12;
                    uVar20 = uVar3;
                    piVar10 = piVar12;
                    piVar12 = piVar22;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
              }
              goto LAB_0c47d910;
            }
            puVar13 = (uint *)0x2;
            puVar16 = (uint *)0x1;
LAB_0c47d9fc:
            if (puVar17 <= puVar13) goto LAB_0c47d914;
            fVar28 = (float)FPRoundInt((float)puVar5[3] / (float)puVar5[4],0x20,1,0);
            puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (((uint *)0x2 < puVar17) &&
               (puVar16 = (uint *)((int)puVar17 + -1), ((uint)puVar16 & (uint)puVar17) == 0)) {
              if ((uint *)0x1 < puVar21) {
                puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
                puVar21 = (uint *)(1 << ((uint)puVar16 & 0xff));
                if (puVar13 < puVar21) goto LAB_0c47de2c;
                goto LAB_0c47da50;
              }
              if (puVar21 <= puVar13) goto LAB_0c47e0f0;
              puVar13 = (uint *)0x1;
LAB_0c47da58:
              puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 4);
              uVar20 = *puVar5;
              *puVar5 = (uint)puVar2;
              if (uVar20 == 0) {
                puVar5[1] = (uint)puVar13;
              }
              else {
                FUN_0c9c1eac(uVar20,puVar5[1] << 2);
                puVar2 = (undefined4 *)*puVar5;
                puVar5[1] = (uint)puVar13;
              }
              *puVar2 = 0;
              if (puVar13 == (uint *)0x1) {
                piVar10 = (int *)puVar5[2];
                if (piVar10 != (int *)0x0) {
                  pbVar23 = (byte *)0x0;
                  puVar21 = (uint *)piVar10[1];
LAB_0c47e186:
                  *(uint **)(*puVar5 + ((uint)puVar21 & (uint)pbVar23) * 4) = puVar5 + 2;
                  uVar20 = (uint)puVar21 & (uint)pbVar23;
                  piVar12 = (int *)*piVar10;
                  while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                    uVar3 = piVar22[1] & (uint)pbVar23;
                    if (uVar20 != uVar3) {
                      if (*(int *)(*puVar5 + uVar3 * 4) == 0) {
                        *(int **)(*puVar5 + uVar3 * 4) = piVar10;
                      }
                      else {
                        *piVar10 = *piVar22;
                        *piVar22 = **(undefined4 **)(*puVar5 + uVar3 * 4);
                        **(int **)(*puVar5 + uVar3 * 4) = (int)piVar22;
                        uVar3 = uVar20;
                        piVar22 = piVar10;
                      }
                    }
                    uVar20 = uVar3;
                    piVar10 = piVar22;
                    piVar12 = (int *)*piVar22;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  *(undefined4 *)(*puVar5 + iVar7) = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar13 * 4 != iVar7);
                piVar10 = (int *)puVar5[2];
                if (piVar10 != (int *)0x0) {
                  pbVar23 = (byte *)((int)puVar13 + -1);
                  puVar21 = (uint *)piVar10[1];
                  if (((uint)puVar13 & (uint)pbVar23) == 0) goto LAB_0c47e186;
                  if (puVar13 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 - (int)puVar13 * ((uint)puVar21 / (uint)puVar13)
                                      );
                  }
                  *(uint **)(*puVar5 + (int)puVar21 * 4) = puVar5 + 2;
                  for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12)
                  {
                    puVar17 = (uint *)piVar12[1];
                    if (puVar13 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puVar13 * ((uint)puVar17 / (uint)puVar13));
                    }
                    if (puVar17 != puVar21) {
                      if (*(int *)(*puVar5 + (int)puVar17 * 4) == 0) {
                        *(int **)(*puVar5 + (int)puVar17 * 4) = piVar10;
                      }
                      else {
                        *piVar10 = *piVar12;
                        *piVar12 = **(int **)(*puVar5 + (int)puVar17 * 4);
                        **(undefined4 **)(*puVar5 + (int)puVar17 * 4) = piVar12;
                        puVar17 = puVar21;
                        piVar12 = piVar10;
                      }
                    }
                    piVar10 = piVar12;
                    puVar21 = puVar17;
                  }
                }
              }
              goto LAB_0c47d910;
            }
            puVar21 = (uint *)FUN_0c9b1a94();
            if (puVar13 < puVar21) {
LAB_0c47de2c:
              puVar13 = puVar21;
              if (puVar17 <= puVar21) goto LAB_0c47d910;
LAB_0c47da50:
              if ((uint *)0x3fffffff < puVar13) {
LAB_0c47e1ea:
                uVar25 = 0xc47e1ef;
                FUN_0ca47fd4();
                uRam20103bb4 = 0xc47a98d;
                uRam20103bbc = 0xc47a345;
                uRam20103bc4 = 0xc47aa81;
                uRam20103bb8 = 2;
                uRam20103bc0 = 2;
                uRam20103bc8 = 2;
                uRam20103bd0 = 2;
                uRam20103bcc = 0xc47a36d;
                puRam20103ba0 = (uint *)0x0;
                puRam20103ba4 = (uint *)0x0;
                puRam20103ba8 = (uint *)0x0;
                uRam20103bac = 0;
                fRam20103bb0 = 1.0;
                FUN_0ca41f00(0x20103ba0,0xc47a395,0x200ee6fc,0x20103bb4,puVar16 + -0x4f,puVar14,
                             puVar1,puVar5,auStack_1f0,uVar25);
                puRam20103b8c = (uint *)0x0;
                puRam20103b90 = (uint *)0x0;
                puRam20103b94 = (uint *)0x0;
                uRam20103b98 = 0;
                fRam20103b9c = 1.0;
                FUN_0ca41f00(0x20103b8c,0xc47a3f1,0x200ee6fc);
                FUN_0c9c21e8(0x20103b80,0x2cc1d374,8);
                return (uint *)0x0;
              }
              goto LAB_0c47da58;
            }
LAB_0c47e0f0:
            if (puVar13 != (uint *)0x0) goto LAB_0c47da50;
            uVar20 = *puVar5;
            *puVar5 = 0;
            if (uVar20 == 0) {
              puVar5[1] = 0;
              uVar20 = 0;
            }
            else {
              FUN_0c9c1eac(uVar20,puVar5[1] << 2);
              uVar20 = *puVar5;
              puVar5[1] = 0;
            }
            puVar17 = (uint *)0x0;
          }
          else {
            puVar16 = (uint *)((int)puVar13 + -1);
            if (((uint)puVar16 & (uint)puVar13) != 0) {
              puVar13 = (uint *)FUN_0c9b1a94(puVar13);
            }
            puVar17 = (uint *)puVar5[1];
            if (puVar13 <= puVar17) goto LAB_0c47d9fc;
            if ((uint *)0x3fffffff < puVar13) goto LAB_0c47e1ea;
            puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 << 2);
            uVar20 = *puVar5;
            *puVar5 = (uint)puVar2;
            if (uVar20 != 0) goto LAB_0c47d85a;
LAB_0c47d864:
            pbVar23 = (byte *)0x0;
            puVar5[1] = (uint)puVar13;
            *puVar2 = 0;
            if (puVar13 != (uint *)0x1) goto LAB_0c47d874;
            piVar10 = (int *)puVar5[2];
            if (piVar10 != (int *)0x0) {
              puVar21 = (uint *)piVar10[1];
              goto LAB_0c47de86;
            }
LAB_0c47d910:
            puVar17 = (uint *)puVar5[1];
LAB_0c47d914:
            uVar20 = *puVar5;
            if (((uint)((int)puVar17 + -1) & (uint)puVar17) == 0) {
              puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar17 + -1));
            }
            else if (puVar17 <= puVar14) {
              puStack_1dc = (uint *)(((int)puVar14 - (int)puVar17 * ((uint)puVar14 / (uint)puVar17))
                                    * 4);
              puVar21 = *(uint **)(uVar20 + (int)puStack_1dc);
              goto joined_r0x0c47d936;
            }
          }
          puStack_1dc = (uint *)((int)puVar14 << 2);
        }
        puVar21 = *(uint **)(uVar20 + (int)puStack_1dc);
joined_r0x0c47d936:
        if (puVar21 == (uint *)0x0) {
          *puVar1 = puVar5[2];
          puVar5[2] = (uint)puVar1;
          *(uint **)(uVar20 + (int)puStack_1dc) = puVar5 + 2;
          if (*puVar1 != 0) {
            puVar21 = *(uint **)(*puVar1 + 4);
            if (((uint)puVar17 & (uint)((int)puVar17 + -1)) == 0) {
              puVar21 = (uint *)((uint)puVar21 & (uint)((int)puVar17 + -1));
            }
            else if (puVar17 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)puVar17 * ((uint)puVar21 / (uint)puVar17));
            }
            *(uint **)(*puVar5 + (int)puVar21 * 4) = puVar1;
          }
        }
        else {
          *puVar1 = *puVar21;
          *puVar21 = (uint)puVar1;
        }
        puVar5[3] = puVar5[3] + 1;
        puVar5 = puStack_1e4;
LAB_0c47c1a6:
        puStack_1e4 = puVar5;
        puStack_1dc = (uint *)0x2cdaf9b0;
LAB_0c47c1f6:
        puVar1 = (uint *)puStack_1dc[-2];
        puVar14 = (uint *)puStack_1dc[-1];
        puVar16 = puStack_1dc;
        puVar5 = (uint *)FUN_0c9c1e5c(0x1c);
        if (puVar14 < (uint *)0xfffffff0) {
          if (puVar14 < (uint *)0xb) {
            *(byte *)(puVar5 + 4) = (byte)((int)puVar14 << 1);
            pbVar23 = (byte *)((int)puVar5 + 0x11);
            if (puVar14 != (uint *)0x0) goto LAB_0c47d3b0;
            *pbVar23 = 0;
            puVar21 = puStack_1e4 + 4;
            puVar1 = (uint *)*puVar21;
          }
          else {
            pbVar23 = (byte *)FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
            puVar5[4] = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
            puVar5[5] = (uint)puVar14;
            puVar5[6] = (uint)pbVar23;
LAB_0c47d3b0:
            iVar7 = func_0x0c595c58(pbVar23,puVar1,puVar14);
            *(byte *)(iVar7 + (int)puVar14) = 0;
            puVar21 = puStack_1e4 + 4;
            puVar1 = (uint *)*puVar21;
          }
          puVar14 = puVar21;
          if (puVar1 != (uint *)0x0) {
            puStack_1e0 = puVar5;
            if (((byte)puVar5[4] & 1) == 0) {
              uVar20 = (uint)(byte)((byte)puVar5[4] >> 1);
              pbVar23 = (byte *)((int)puVar5 + 0x11);
LAB_0c47d23e:
              do {
                puVar14 = puVar1;
                if ((int)((uint)(byte)puVar14[4] << 0x1f) < 0) {
                  uVar3 = puVar14[5];
                  pbVar19 = (byte *)puVar14[6];
                }
                else {
                  uVar3 = (uint)(byte)((byte)puVar14[4] >> 1);
                  pbVar19 = (byte *)((int)puVar14 + 0x11);
                }
                uVar15 = uVar20;
                if (uVar3 <= uVar20) {
                  uVar15 = uVar3;
                }
                iVar7 = FUN_0ca4ed90(pbVar23,pbVar19,uVar15);
                if (iVar7 == 0) {
                  if (uVar3 <= uVar20) goto LAB_0c47d26a;
                }
                else if (-1 < iVar7) {
LAB_0c47d26a:
                  iVar7 = FUN_0ca4ed90(pbVar19,pbVar23,uVar15);
                  if (iVar7 == 0) {
                    if (uVar20 <= uVar3) {
LAB_0c47d27c:
                      puVar5 = puStack_1e0;
                      puVar1 = puStack_1e0;
                      if (*puVar21 != 0) goto LAB_0c47c1e0;
                      break;
                    }
                  }
                  else if (-1 < iVar7) goto LAB_0c47d27c;
                  if ((uint *)puVar14[1] == (uint *)0x0) goto LAB_0c47d472;
                  puVar21 = puVar14 + 1;
                  puVar1 = (uint *)puVar14[1];
                  goto LAB_0c47d23e;
                }
                puVar21 = puVar14;
                puVar5 = puStack_1e0;
                puVar1 = (uint *)*puVar14;
              } while ((uint *)*puVar14 != (uint *)0x0);
            }
            else {
              uVar20 = puVar5[5];
              uVar3 = puVar5[6];
LAB_0c47c244:
              do {
                puVar14 = puVar1;
                if ((int)((uint)(byte)puVar14[4] << 0x1f) < 0) {
                  uVar15 = puVar14[5];
                  pbVar23 = (byte *)puVar14[6];
                }
                else {
                  uVar15 = (uint)(byte)((byte)puVar14[4] >> 1);
                  pbVar23 = (byte *)((int)puVar14 + 0x11);
                }
                uVar24 = uVar15;
                if (uVar20 <= uVar15) {
                  uVar24 = uVar20;
                }
                iVar7 = FUN_0ca4ed90(uVar3,pbVar23,uVar24);
                if (iVar7 != 0) {
                  if (iVar7 < 0) goto LAB_0c47c26e;
LAB_0c47c1b4:
                  iVar7 = FUN_0ca4ed90(pbVar23,uVar3,uVar24);
                  puVar1 = puStack_1e0;
                  if (iVar7 == 0) {
                    if (uVar15 < uVar20) {
LAB_0c47cd76:
                      if ((uint *)puVar14[1] == (uint *)0x0) goto LAB_0c47d472;
                      puVar21 = puVar14 + 1;
                      puVar1 = (uint *)puVar14[1];
                      goto LAB_0c47c244;
                    }
                  }
                  else if (iVar7 < 0) goto LAB_0c47cd76;
                  puVar5 = puStack_1e0;
                  if (*puVar21 != 0) {
                    FUN_0c9c1eac(uVar3,puStack_1e0[4] & 0xfffffffe);
LAB_0c47c1e0:
                    puVar21 = (uint *)FUN_0c9c1eac(puVar1,0x1c);
                    goto LAB_0c47c1e8;
                  }
                  break;
                }
                if (uVar15 <= uVar20) goto LAB_0c47c1b4;
LAB_0c47c26e:
                puVar21 = puVar14;
                puVar5 = puStack_1e0;
                puVar1 = (uint *)*puVar14;
              } while ((uint *)*puVar14 != (uint *)0x0);
            }
          }
          goto LAB_0c47d286;
        }
        goto LAB_0c47e1ea;
      }
    }
    puStack_1e0 = puStack_1dc;
LAB_0c47c3d6:
    puVar21 = puStack_1e0 + 7;
    puVar5 = (uint *)*puStack_1e0;
    puVar1 = puRam20103b90;
    do {
      puVar17 = puVar1;
      puRam20103b90 = puVar1;
      if (puVar1 != (uint *)0x0) {
        pbVar23 = (byte *)((int)puVar1 + -1);
        if (((uint)puVar1 & (uint)pbVar23) == 0) {
          puVar16 = (uint *)((uint)puVar5 & (uint)pbVar23);
        }
        else {
          puVar16 = puVar5;
          if (puVar1 <= puVar5) {
            puVar16 = (uint *)((int)puVar5 - (int)puVar1 * ((uint)puVar5 / (uint)puVar1));
          }
        }
        puVar17 = (uint *)((int)puVar16 << 2);
        if (((int *)puRam20103b8c[(int)puVar16] != (int *)0x0) &&
           (piVar10 = *(int **)puRam20103b8c[(int)puVar16], piVar10 != (int *)0x0)) {
          if (((uint)puVar1 & (uint)pbVar23) == 0) {
            do {
              if (puVar5 == (uint *)piVar10[1]) {
                if (puVar5 == (uint *)piVar10[2]) goto joined_r0x0c47c508;
              }
              else if (puVar16 != (uint *)((uint)piVar10[1] & (uint)pbVar23)) break;
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
          else {
            do {
              puVar13 = (uint *)piVar10[1];
              if (puVar5 == puVar13) {
                if (puVar5 == (uint *)piVar10[2]) goto joined_r0x0c47c508;
              }
              else {
                if (puVar1 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar1 * ((uint)puVar13 / (uint)puVar1));
                }
                if (puVar16 != puVar13) break;
              }
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
        }
      }
      puVar13 = (uint *)FUN_0c9c1e5c(0x24);
      puVar16 = puVar13 + 2;
      if (puVar16 != (uint *)0x0) {
        uVar20 = puVar21[-6];
        puVar13[2] = puVar21[-7];
        uVar3 = puVar21[-5];
        puVar13[3] = uVar20;
        puVar13[4] = uVar3;
        if ((int)((uint)(byte)puVar21[-4] << 0x1f) < 0) {
          puVar26 = (uint *)puVar21[-3];
          puStack_1e0 = (uint *)puVar21[-2];
          if (puVar26 < (uint *)0xb) {
            *(byte *)(puVar13 + 5) = (byte)((int)puVar26 << 1);
            pbVar23 = (byte *)((int)puVar13 + 0x15);
            puStack_1e4 = puVar16;
          }
          else {
            puStack_1ec = puVar16;
            if ((uint *)0xffffffef < puVar26) goto LAB_0c47e1ea;
            puStack_1e4 = (uint *)((uint)(puVar26 + 4) & 0xfffffff0);
            puStack_1e8 = puVar26;
            pbVar23 = (byte *)FUN_0c9c1e5c(puStack_1e4);
            puStack_1ec[4] = (uint)puStack_1e8;
            puStack_1ec[5] = (uint)pbVar23;
            puStack_1ec[3] = (uint)puStack_1e4 | 1;
            puVar26 = puStack_1e8;
            puStack_1e4 = puStack_1ec;
          }
          func_0x0c595c58(pbVar23,puStack_1e0,(byte *)((int)puVar26 + 1));
          puVar16 = puStack_1e4;
        }
        else {
          uVar20 = puVar21[-3];
          uVar3 = puVar21[-2];
          puVar13[5] = puVar21[-4];
          puVar13[6] = uVar20;
          puVar13[7] = uVar3;
        }
        *(byte *)(puVar16 + 6) = (byte)puVar21[-1];
      }
      fVar28 = fRam20103b9c;
      fVar30 = (float)(uRam20103b98 + 1);
      fVar29 = (float)puVar1 * fRam20103b9c;
      puVar13[1] = (uint)puVar5;
      *puVar13 = 0;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        puVar26 = puRam20103b8c;
        if (puVar1 == (uint *)0x0) {
          puVar17 = (uint *)0x1;
          goto LAB_0c47c542;
        }
LAB_0c47c4be:
        puVar16 = *(uint **)((int)puVar26 + (int)puVar17);
        if (puVar16 != (uint *)0x0) goto LAB_0c47c4c8;
LAB_0c47c64c:
        puVar16 = puVar13;
        *puVar13 = (uint)puRam20103b94;
        puRam20103b94 = puVar16;
        pbVar23 = (byte *)((int)puVar26 + (int)puVar17);
        pbVar23[0] = 0x94;
        pbVar23[1] = 0x3b;
        pbVar23[2] = 0x10;
        pbVar23[3] = 0x20;
        if (*puVar13 != 0) {
          puVar17 = *(uint **)(*puVar13 + 4);
          if (((uint)puVar1 & (uint)((int)puVar1 + -1)) == 0) {
            puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar1 + -1));
          }
          else if (puVar1 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar1 * ((uint)puVar17 / (uint)puVar1));
          }
          puRam20103b8c[(int)puVar17] = (uint)puVar13;
        }
      }
      else {
        puVar17 = (uint *)((int)puVar1 * 2);
        if (puVar1 < (uint *)0x3) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
        else if (((uint)((int)puVar1 + -1) & (uint)puVar1) != 0) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
LAB_0c47c542:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        puVar26 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar26 < puVar17) {
          puVar26 = puVar17;
        }
        if (puVar26 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103b90) {
            puVar26 = (uint *)0x2;
            goto LAB_0c47c940;
          }
          puVar1 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103b8c != (uint *)0x0) {
            puVar26 = (uint *)0x2;
            puVar17 = puRam20103b8c;
            puRam20103b8c = puVar1;
            goto LAB_0c47c58a;
          }
          puRam20103b8c = puVar1;
          *puVar1 = 0;
          puVar26 = (uint *)0x2;
          puRam20103b90 = (uint *)0x2;
LAB_0c47c5a4:
          iVar7 = 4;
          do {
            pbVar23 = (byte *)((int)puRam20103b8c + iVar7);
            pbVar23[0] = 0;
            puVar1 = puRam20103b94;
            pbVar23[1] = 0;
            pbVar23[2] = 0;
            pbVar23[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)puVar26 * 4 != iVar7);
          if (puRam20103b94 != (uint *)0x0) {
            pbVar23 = (byte *)((int)puVar26 + -1);
            puVar17 = (uint *)puRam20103b94[1];
            if (((uint)pbVar23 & (uint)puVar26) != 0) {
              if (puVar26 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26));
              }
              puRam20103b8c[(int)puVar17] = 0x20103b94;
              puVar16 = (uint *)*puVar1;
joined_r0x0c47c5dc:
              if (puVar16 != (uint *)0x0) {
                do {
                  puVar8 = (uint *)puVar16[1];
                  if (puVar26 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 - (int)puVar26 * ((uint)puVar8 / (uint)puVar26));
                  }
                  if (puVar8 != puVar17) {
                    if (puRam20103b8c[(int)puVar8] != 0) goto code_r0x0c47c5ec;
                    puRam20103b8c[(int)puVar8] = (uint)puVar1;
                  }
                  puVar18 = (uint *)*puVar16;
                  puVar17 = puVar8;
                  puVar1 = puVar16;
                  puVar16 = puVar18;
                  if (puVar18 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c47c626;
            }
LAB_0c47cb98:
            puVar1 = puRam20103b94;
            puRam20103b8c[(uint)puVar17 & (uint)pbVar23] = 0x20103b94;
            uVar20 = (uint)puVar17 & (uint)pbVar23;
            puVar17 = (uint *)*puVar1;
            while (puVar16 = puVar17, puVar16 != (uint *)0x0) {
              uVar3 = puVar16[1] & (uint)pbVar23;
              if (uVar20 != uVar3) {
                if (puRam20103b8c[uVar3] == 0) {
                  puRam20103b8c[uVar3] = (uint)puVar1;
                }
                else {
                  *puVar1 = *puVar16;
                  *puVar16 = *(uint *)puRam20103b8c[uVar3];
                  *(uint **)puRam20103b8c[uVar3] = puVar16;
                  uVar3 = uVar20;
                  puVar16 = puVar1;
                }
              }
              uVar20 = uVar3;
              puVar1 = puVar16;
              puVar17 = (uint *)*puVar16;
            }
          }
        }
        else {
          puVar16 = (uint *)((int)puVar26 + -1);
          if (((uint)puVar16 & (uint)puVar26) != 0) {
            puVar26 = (uint *)FUN_0c9b1a94(puVar26);
          }
          if (puRam20103b90 < puVar26) {
            puVar1 = puRam20103b90;
            if ((uint *)0x3fffffff < puVar26) goto LAB_0c47e1ea;
            puVar1 = (uint *)FUN_0c9c1e5c((int)puVar26 << 2);
            bVar27 = puRam20103b8c != (uint *)0x0;
            puVar17 = puRam20103b8c;
            puRam20103b8c = puVar1;
            if (bVar27) {
LAB_0c47c58a:
              FUN_0c9c1eac(puVar17,(int)puRam20103b90 << 2);
            }
            puRam20103b90 = puVar26;
            *puRam20103b8c = 0;
            if (puVar26 != (uint *)0x1) goto LAB_0c47c5a4;
            if (puRam20103b94 != (uint *)0x0) {
              pbVar23 = (byte *)0x0;
              puVar17 = (uint *)puRam20103b94[1];
              goto LAB_0c47cb98;
            }
          }
          else {
LAB_0c47c940:
            puVar16 = puVar26;
            puVar1 = puRam20103b90;
            if (puVar16 < puRam20103b90) {
              fVar28 = (float)FPRoundInt((float)uRam20103b98 / fRam20103b9c,0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((puRam20103b90 < (uint *)0x3) ||
                 (((uint)((int)puRam20103b90 + -1) & (uint)puRam20103b90) != 0)) {
                puVar17 = (uint *)FUN_0c9b1a94();
                if (puVar16 < puVar17) {
LAB_0c47ca5a:
                  puVar16 = puVar17;
                  if (puVar1 <= puVar17) goto LAB_0c47c626;
                }
                else {
LAB_0c47ccd4:
                  puVar17 = puRam20103b8c;
                  if (puVar16 == (uint *)0x0) {
                    if (puRam20103b8c == (uint *)0x0) {
                      puVar26 = (uint *)0x0;
                      puRam20103b8c = puVar16;
                    }
                    else {
                      puRam20103b8c = puVar16;
                      FUN_0c9c1eac(puVar17,(int)puRam20103b90 << 2);
                      puVar26 = puRam20103b8c;
                    }
                    puVar1 = (uint *)0x0;
                    puVar17 = (uint *)((int)puVar5 << 2);
                    puRam20103b90 = puVar16;
                    goto LAB_0c47c4be;
                  }
                }
LAB_0c47c986:
                if ((uint *)0x3fffffff < puVar16) goto LAB_0c47e1ea;
              }
              else {
                if ((uint *)0x1 < puVar17) {
                  puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
                  if (puVar16 < puVar17) goto LAB_0c47ca5a;
                  goto LAB_0c47c986;
                }
                if (puVar17 <= puVar16) goto LAB_0c47ccd4;
                puVar16 = (uint *)0x1;
              }
              puStack_1e0 = puVar16;
              puVar17 = (uint *)FUN_0c9c1e5c((int)puVar16 * 4);
              puVar1 = puRam20103b8c;
              bVar27 = puRam20103b8c != (uint *)0x0;
              puRam20103b8c = puVar17;
              if (bVar27) {
                FUN_0c9c1eac(puVar1,(int)puRam20103b90 << 2);
              }
              pbVar23 = (byte *)0x0;
              puRam20103b90 = puStack_1e0;
              *puRam20103b8c = 0;
              if (puStack_1e0 == (uint *)0x1) {
                if (puRam20103b94 != (uint *)0x0) {
                  puVar1 = (uint *)puRam20103b94[1];
                  goto LAB_0c47def6;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar23 = (byte *)((int)puRam20103b8c + iVar7);
                  pbVar23[0] = 0;
                  puVar17 = puRam20103b94;
                  pbVar23[1] = 0;
                  pbVar23[2] = 0;
                  pbVar23[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar16 * 4 - iVar7 != 0);
                if (puRam20103b94 != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puStack_1e0 + -1);
                  puVar1 = (uint *)puRam20103b94[1];
                  if (((uint)pbVar23 & (uint)puStack_1e0) != 0) {
                    if (puStack_1e0 <= puVar1) {
                      puVar1 = (uint *)((int)puVar1 -
                                       (int)puStack_1e0 * ((uint)puVar1 / (uint)puStack_1e0));
                    }
                    puRam20103b8c[(int)puVar1] = 0x20103b94;
                    puVar16 = (uint *)*puVar17;
joined_r0x0c47c9fa:
                    if (puVar16 != (uint *)0x0) {
                      do {
                        puVar26 = (uint *)puVar16[1];
                        if (puStack_1e0 <= puVar26) {
                          puVar26 = (uint *)((int)puVar26 -
                                            (int)puStack_1e0 * ((uint)puVar26 / (uint)puStack_1e0));
                        }
                        if (puVar26 != puVar1) {
                          if (puRam20103b8c[(int)puVar26] != 0) goto code_r0x0c47ca12;
                          puRam20103b8c[(int)puVar26] = (uint)puVar17;
                        }
                        puVar8 = (uint *)*puVar16;
                        puVar17 = puVar16;
                        puVar16 = puVar8;
                        puVar1 = puVar26;
                        if (puVar8 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c47c626;
                  }
LAB_0c47def6:
                  puVar17 = puRam20103b94;
                  puRam20103b8c[(uint)puVar1 & (uint)pbVar23] = 0x20103b94;
                  uVar20 = (uint)puVar1 & (uint)pbVar23;
                  puVar1 = (uint *)*puVar17;
                  while (puVar16 = puVar1, puVar16 != (uint *)0x0) {
                    uVar3 = puVar16[1] & (uint)pbVar23;
                    if (uVar3 != uVar20) {
                      if (puRam20103b8c[uVar3] == 0) {
                        puRam20103b8c[uVar3] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar16;
                        *puVar16 = *(uint *)puRam20103b8c[uVar3];
                        *(uint **)puRam20103b8c[uVar3] = puVar16;
                        puVar16 = puVar17;
                        uVar3 = uVar20;
                      }
                    }
                    uVar20 = uVar3;
                    puVar17 = puVar16;
                    puVar1 = (uint *)*puVar16;
                  }
                }
              }
            }
          }
        }
LAB_0c47c626:
        puVar1 = puRam20103b90;
        puVar26 = puRam20103b8c;
        if (((uint)((int)puRam20103b90 + -1) & (uint)puRam20103b90) == 0) {
          puVar5 = (uint *)((uint)puVar5 & (uint)((int)puRam20103b90 + -1));
LAB_0c47c7e0:
          puVar17 = (uint *)((int)puVar5 << 2);
          goto LAB_0c47c4be;
        }
        if (puVar5 < puRam20103b90) goto LAB_0c47c7e0;
        iVar7 = (int)puVar5 - (int)puRam20103b90 * ((uint)puVar5 / (uint)puRam20103b90);
        puVar17 = (uint *)(iVar7 * 4);
        puVar16 = (uint *)puRam20103b8c[iVar7];
        if (puVar16 == (uint *)0x0) goto LAB_0c47c64c;
LAB_0c47c4c8:
        *puVar13 = *puVar16;
        *puVar16 = (uint)puVar13;
      }
      uRam20103b98 = uRam20103b98 + 1;
joined_r0x0c47c508:
      if (puVar21 == &uStack_68) goto LAB_0c47bf32;
      puVar21 = puVar21 + 7;
      puVar5 = (uint *)puVar21[-7];
      puVar1 = puRam20103b90;
    } while( true );
  }
LAB_0c47b474:
  fVar28 = (float)param_3[4];
  fVar30 = (float)(param_3[3] + 1);
  fVar29 = (float)uVar3 * fVar28;
  piVar10[1] = uVar15;
  *piVar10 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (uVar3 == 0) {
      uVar4 = 1;
      goto LAB_0c47b6b4;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar4 = uVar3 * 2;
    if (uVar3 < 3) {
      uVar4 = uVar4 + 1;
    }
    else if ((uVar3 - 1 & uVar3) != 0) {
      uVar4 = uVar4 + 1;
    }
LAB_0c47b6b4:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    uVar24 = (uint)(0.0 < fVar28) * (int)fVar28;
    if (uVar24 < uVar4) {
      uVar24 = uVar4;
    }
    if (uVar24 == 1) {
      uVar3 = param_3[1];
      if (1 < uVar3) {
        uVar24 = 2;
        goto LAB_0c47b844;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar7 = *param_3;
      *param_3 = (int)puVar2;
      if (iVar7 != 0) {
        uVar24 = 2;
LAB_0c47b702:
        FUN_0c9c1eac(iVar7,param_3[1] << 2);
        puVar2 = (undefined4 *)*param_3;
        goto LAB_0c47b710;
      }
      uVar24 = 2;
      *puVar2 = 0;
      param_3[1] = 2;
LAB_0c47b724:
      iVar7 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar7) = 0;
        iVar7 = iVar7 + 4;
        if (uVar24 * 4 == iVar7) break;
        puVar2 = (undefined4 *)*param_3;
      }
      piVar12 = (int *)param_3[2];
      if (piVar12 != (int *)0x0) {
        uVar20 = uVar24 - 1;
        uVar3 = piVar12[1];
        if ((uVar20 & uVar24) != 0) {
          if (uVar24 <= uVar3) {
            uVar3 = uVar3 - uVar24 * (uVar3 / uVar24);
          }
          *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
          piVar22 = (int *)*piVar12;
joined_r0x0c47b770:
          if (piVar22 != (int *)0x0) {
            do {
              uVar20 = piVar22[1];
              if (uVar24 <= uVar20) {
                uVar20 = uVar20 - uVar24 * (uVar20 / uVar24);
              }
              if (uVar20 != uVar3) {
                if (*(int *)(*param_3 + uVar20 * 4) != 0) goto code_r0x0c47b786;
                *(int **)(*param_3 + uVar20 * 4) = piVar12;
              }
              piVar6 = (int *)*piVar22;
              uVar3 = uVar20;
              piVar12 = piVar22;
              piVar22 = piVar6;
              if (piVar6 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c47b7c4;
        }
LAB_0c47ba2a:
        uVar3 = uVar3 & uVar20;
        *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
        piVar22 = (int *)*piVar12;
joined_r0x0c47ba3c:
        if (piVar22 != (int *)0x0) {
          do {
            uVar24 = uVar20 & piVar22[1];
            if (uVar24 != uVar3) {
              if (*(int *)(*param_3 + uVar24 * 4) != 0) goto code_r0x0c47ba54;
              *(int **)(*param_3 + uVar24 * 4) = piVar12;
            }
            piVar6 = (int *)*piVar22;
            uVar3 = uVar24;
            piVar12 = piVar22;
            piVar22 = piVar6;
            if (piVar6 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c47b7c4:
      uVar3 = param_3[1];
LAB_0c47b7c8:
      puVar1 = (uint *)*param_3;
      if ((uVar3 - 1 & uVar3) == 0) {
        uVar15 = uVar15 & uVar3 - 1;
      }
      else if (uVar3 <= uVar15) {
        iVar7 = uVar15 - uVar3 * (uVar15 / uVar3);
        iStack_2c = iVar7 * 4;
        piVar12 = (int *)puVar1[iVar7];
        goto joined_r0x0c47b7ec;
      }
    }
    else {
      if ((uVar24 - 1 & uVar24) != 0) {
        uVar24 = FUN_0c9b1a94(uVar24);
      }
      uVar3 = param_3[1];
      if (uVar3 < uVar24) {
        if (0x3fffffff < uVar24) goto LAB_0c47bb90;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar24 << 2);
        iVar7 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar7 != 0) goto LAB_0c47b702;
LAB_0c47b710:
        uVar20 = 0;
        param_3[1] = uVar24;
        *puVar2 = 0;
        if (uVar24 != 1) {
          puVar2 = (undefined4 *)*param_3;
          goto LAB_0c47b724;
        }
        piVar12 = (int *)param_3[2];
        if (piVar12 != (int *)0x0) {
          uVar3 = piVar12[1];
          goto LAB_0c47ba2a;
        }
        goto LAB_0c47b7c4;
      }
LAB_0c47b844:
      if (uVar3 <= uVar24) goto LAB_0c47b7c8;
      fVar28 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar4 = (uint)(0.0 < fVar28) * (int)fVar28;
      uVar20 = uVar24;
      if ((2 < uVar3) && ((uVar3 - 1 & uVar3) == 0)) {
        if (1 < uVar4) {
          uVar4 = 1 << (0x20U - LZCOUNT(uVar4 - 1) & 0xff);
          if (uVar24 < uVar4) goto LAB_0c47b9c0;
          goto LAB_0c47b898;
        }
        if (uVar4 <= uVar24) goto LAB_0c47bac2;
        uVar20 = 1;
LAB_0c47b8a0:
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar20 * 4);
        iVar7 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar7 == 0) {
          param_3[1] = uVar20;
        }
        else {
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar2 = (undefined4 *)*param_3;
          param_3[1] = uVar20;
        }
        *puVar2 = 0;
        if (uVar20 == 1) {
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar24 = 0;
            uVar3 = piVar12[1];
LAB_0c47bb10:
            *(int **)(*param_3 + (uVar3 & uVar24) * 4) = param_3 + 2;
            uVar20 = uVar3 & uVar24;
            piVar22 = (int *)*piVar12;
            while (piVar6 = piVar22, piVar6 != (int *)0x0) {
              uVar3 = piVar6[1] & uVar24;
              if (uVar3 != uVar20) {
                if (*(int *)(*param_3 + uVar3 * 4) == 0) {
                  *(int **)(*param_3 + uVar3 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar6;
                  *piVar6 = **(undefined4 **)(*param_3 + uVar3 * 4);
                  **(int **)(*param_3 + uVar3 * 4) = (int)piVar6;
                  uVar3 = uVar20;
                  piVar6 = piVar12;
                }
              }
              uVar20 = uVar3;
              piVar12 = piVar6;
              piVar22 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while (uVar20 * 4 != iVar7);
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar24 = uVar20 - 1;
            uVar3 = piVar12[1];
            if ((uVar24 & uVar20) == 0) goto LAB_0c47bb10;
            if (uVar20 <= uVar3) {
              uVar3 = uVar3 - uVar20 * (uVar3 / uVar20);
            }
            *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
            for (piVar22 = (int *)*piVar12; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              uVar24 = piVar22[1];
              if (uVar20 <= uVar24) {
                uVar24 = uVar24 - uVar20 * (uVar24 / uVar20);
              }
              if (uVar24 != uVar3) {
                if (*(int *)(*param_3 + uVar24 * 4) == 0) {
                  *(int **)(*param_3 + uVar24 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar22;
                  *piVar22 = **(int **)(*param_3 + uVar24 * 4);
                  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar22;
                  uVar24 = uVar3;
                  piVar22 = piVar12;
                }
              }
              piVar12 = piVar22;
              uVar3 = uVar24;
            }
          }
        }
        goto LAB_0c47b7c4;
      }
      uVar4 = FUN_0c9b1a94();
      if (uVar24 < uVar4) {
LAB_0c47b9c0:
        uVar20 = uVar4;
        if (uVar3 <= uVar4) goto LAB_0c47b7c4;
LAB_0c47b898:
        if (0x3fffffff < uVar20) goto LAB_0c47bb90;
        goto LAB_0c47b8a0;
      }
LAB_0c47bac2:
      if (uVar24 != 0) goto LAB_0c47b898;
      iVar7 = *param_3;
      *param_3 = 0;
      if (iVar7 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar7,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar3 = 0;
    }
    iStack_2c = uVar15 << 2;
  }
  piVar12 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c47b7ec:
  if (piVar12 == (int *)0x0) {
    iVar7 = param_3[2];
    param_3[2] = (int)piVar10;
    *piVar10 = iVar7;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar10 != 0) {
      uVar20 = *(uint *)(*piVar10 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar20 = uVar20 & uVar3 - 1;
      }
      else if (uVar3 <= uVar20) {
        uVar20 = uVar20 - uVar3 * (uVar20 / uVar3);
      }
      *(int **)(*param_3 + uVar20 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c47b4ca:
  piVar10 = *(int **)(iStack_38 + 8);
  if (piVar10 != (int *)0x0) {
    puVar21 = puVar14 + 4;
LAB_0c47b4e0:
    do {
      puVar16 = (uint *)puVar14[4];
      puVar5 = puVar21;
      puVar17 = puVar21;
      if (puVar16 != (uint *)0x0) {
        uVar20 = puVar16[4];
        do {
          puVar5 = puVar16;
          if (piVar10[2] < (int)uVar20) {
            puVar13 = (uint *)*puVar16;
            puVar17 = puVar16;
          }
          else {
            if (piVar10[2] <= (int)uVar20) {
              if (*puVar17 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c47b4e0;
              }
              break;
            }
            puVar13 = (uint *)puVar16[1];
            puVar17 = puVar16 + 1;
          }
          if (puVar13 == (uint *)0x0) break;
          uVar20 = puVar13[4];
          puVar16 = puVar13;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar20 = piVar10[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar20;
      puVar1[2] = (uint)puVar5;
      *puVar17 = (uint)puVar1;
      uVar20 = *(uint *)puVar14[3];
      if (uVar20 != 0) {
        puVar14[3] = uVar20;
        puVar1 = (uint *)*puVar17;
      }
      puVar17 = (uint *)puVar14[4];
      bVar27 = puVar17 == puVar1;
      if (bVar27) {
        uVar20 = 1;
      }
      bVar9 = (byte)uVar20;
      if (!bVar27) {
        bVar9 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar9;
      puVar16 = puVar1;
      if (!bVar27) {
        do {
          puVar1 = puVar16;
          puVar5 = (uint *)puVar1[2];
          if ((byte)puVar5[3] != 0) break;
          puVar16 = (uint *)puVar5[2];
          puVar13 = (uint *)*puVar16;
          if (puVar5 == puVar13) {
            puVar13 = (uint *)puVar16[1];
            if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
              if ((uint *)*puVar5 != puVar1) {
                puVar1 = (uint *)puVar5[1];
                uVar20 = *puVar1;
                puVar5[1] = uVar20;
                if (uVar20 != 0) {
                  *(uint **)(uVar20 + 8) = puVar5;
                  puVar16 = (uint *)puVar5[2];
                }
                puVar1[2] = (uint)puVar16;
                puVar17 = (uint *)*puVar16;
                if (puVar5 == puVar17) {
                  *puVar16 = (uint)puVar1;
                }
                if (puVar5 != puVar17) {
                  puVar16[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar5;
                puVar5[2] = (uint)puVar1;
                puVar16 = (uint *)puVar1[2];
                puVar5 = puVar1;
              }
              *(byte *)(puVar5 + 3) = 1;
              uVar3 = *puVar16;
              *(byte *)(puVar16 + 3) = 0;
              uVar20 = *(uint *)(uVar3 + 4);
              *puVar16 = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar16;
              }
              puVar17 = (uint *)puVar16[2];
              *(uint **)(uVar3 + 8) = puVar17;
              puVar1 = (uint *)*puVar17;
              if (puVar1 == puVar16) {
                *puVar17 = uVar3;
              }
              if (puVar1 != puVar16) {
                puVar17[1] = uVar3;
              }
              *(uint **)(uVar3 + 4) = puVar16;
              puVar16[2] = uVar3;
              break;
            }
          }
          else if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
            if ((uint *)*puVar5 == puVar1) {
              uVar20 = puVar1[1];
              *puVar5 = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar5;
                puVar16 = (uint *)puVar5[2];
              }
              puVar1[2] = (uint)puVar16;
              puVar17 = (uint *)*puVar16;
              if (puVar5 == puVar17) {
                *puVar16 = (uint)puVar1;
              }
              if (puVar5 != puVar17) {
                puVar16[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar5;
              puVar5[2] = (uint)puVar1;
              puVar16 = (uint *)puVar1[2];
              puVar5 = puVar1;
            }
            *(byte *)(puVar5 + 3) = 1;
            puVar17 = (uint *)puVar16[1];
            *(byte *)(puVar16 + 3) = 0;
            uVar20 = *puVar17;
            puVar16[1] = uVar20;
            if (uVar20 != 0) {
              *(uint **)(uVar20 + 8) = puVar16;
            }
            puVar2 = (undefined4 *)puVar16[2];
            puVar17[2] = (uint)puVar2;
            puVar1 = (uint *)*puVar2;
            if (puVar1 == puVar16) {
              *puVar2 = puVar17;
            }
            if (puVar1 != puVar16) {
              puVar2[1] = puVar17;
            }
            *puVar17 = (uint)puVar16;
            puVar16[2] = (uint)puVar17;
            puVar14[5] = puVar14[5] + 1;
            goto LAB_0c47b5de;
          }
          puVar1 = (uint *)(uint)(puVar17 == puVar16);
          *(byte *)(puVar5 + 3) = 1;
          *(bool *)(puVar16 + 3) = puVar17 == puVar16;
          *(byte *)(puVar13 + 3) = 1;
        } while (puVar17 != puVar16);
      }
      puVar14[5] = puVar14[5] + 1;
LAB_0c47b5de:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return puVar1;
code_r0x0c47b786:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar20 * 4);
  **(undefined4 **)(*param_3 + uVar20 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c47b770;
code_r0x0c47ba54:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar24 * 4);
  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c47ba3c;
joined_r0x0c47c3ce:
  if (puVar21 == puStack_1dc) goto LAB_0c47bce0;
LAB_0c47c300:
  puVar21 = puVar21 + 7;
  puVar1 = (uint *)puVar21[-7];
  puVar14 = puRam20103ba4;
  goto joined_r0x0c47c2aa;
code_r0x0c47c8e2:
  *puVar17 = *puVar13;
  *puVar13 = *(uint *)puRam20103ba0[(int)puVar26];
  *(uint **)puRam20103ba0[(int)puVar26] = puVar13;
  puVar16 = (uint *)*puVar17;
  goto joined_r0x0c47c8ca;
code_r0x0c47c744:
  *puVar14 = *puVar26;
  *puVar26 = *(uint *)puRam20103ba0[(int)puVar8];
  *(uint **)puRam20103ba0[(int)puVar8] = puVar26;
  puVar16 = (uint *)*puVar14;
  goto joined_r0x0c47c732;
code_r0x0c47cf7e:
  *puVar21 = *puVar13;
  *puVar13 = *(uint *)puRam20103ba0[(int)puVar26];
  *(uint **)puRam20103ba0[(int)puVar26] = puVar13;
  puVar16 = (uint *)*puVar21;
  goto joined_r0x0c47cf6c;
code_r0x0c47ce42:
  *puVar16 = *puVar8;
  *puVar8 = *(uint *)puRam20103b8c[(int)puVar18];
  *(uint **)puRam20103b8c[(int)puVar18] = puVar8;
  puVar26 = (uint *)*puVar16;
  goto joined_r0x0c47ce26;
code_r0x0c47ca12:
  *puVar17 = *puVar16;
  *puVar16 = *(uint *)puRam20103b8c[(int)puVar26];
  *(uint **)puRam20103b8c[(int)puVar26] = puVar16;
  puVar16 = (uint *)*puVar17;
  goto joined_r0x0c47c9fa;
code_r0x0c47c5ec:
  *puVar1 = *puVar16;
  *puVar16 = *(uint *)puRam20103b8c[(int)puVar8];
  *(uint **)puRam20103b8c[(int)puVar8] = puVar16;
  puVar16 = (uint *)*puVar1;
  goto joined_r0x0c47c5dc;
code_r0x0c47d8d6:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar5 + (int)puVar17 * 4);
  **(undefined4 **)(*puVar5 + (int)puVar17 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c47d8b8;
code_r0x0c47deae:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar5 + uVar3 * 4);
  **(undefined4 **)(*puVar5 + uVar3 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c47de96;
LAB_0c47d472:
  puVar21 = puVar14 + 1;
  puVar5 = puStack_1e0;
LAB_0c47d286:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = (uint)puVar14;
  *puVar21 = (uint)puVar5;
  if (*(uint *)puStack_1e4[3] != 0) {
    puStack_1e4[3] = *(uint *)puStack_1e4[3];
    puVar5 = (uint *)*puVar21;
  }
  puVar21 = (uint *)puStack_1e4[4];
  bVar27 = puVar21 == puVar5;
  puVar1 = puStack_1e4;
  if (bVar27) {
    puVar1 = (uint *)0x1;
  }
  bVar9 = (byte)puVar1;
  if (!bVar27) {
    bVar9 = 0;
  }
  *(byte *)(puVar5 + 3) = bVar9;
  if (!bVar27) {
    do {
      puVar1 = (uint *)puVar5[2];
      if ((byte)puVar1[3] != 0) break;
      puVar17 = (uint *)puVar1[2];
      puVar14 = (uint *)*puVar17;
      if (puVar1 == puVar14) {
        puVar14 = (uint *)puVar17[1];
        if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
          if ((uint *)*puVar1 != puVar5) {
            puVar21 = (uint *)puVar1[1];
            uVar20 = *puVar21;
            puVar1[1] = uVar20;
            if (uVar20 != 0) {
              *(uint **)(uVar20 + 8) = puVar1;
              puVar17 = (uint *)puVar1[2];
            }
            puVar21[2] = (uint)puVar17;
            puVar14 = (uint *)*puVar17;
            if (puVar1 == puVar14) {
              *puVar17 = (uint)puVar21;
            }
            if (puVar1 != puVar14) {
              puVar17[1] = (uint)puVar21;
            }
            *puVar21 = (uint)puVar1;
            puVar1[2] = (uint)puVar21;
            puVar17 = (uint *)puVar21[2];
            puVar1 = puVar21;
          }
          *(byte *)(puVar1 + 3) = 1;
          *(byte *)(puVar17 + 3) = 0;
          uVar3 = *puVar17;
          uVar20 = *(uint *)(uVar3 + 4);
          *puVar17 = uVar20;
          if (uVar20 != 0) {
            *(uint **)(uVar20 + 8) = puVar17;
          }
          puVar1 = (uint *)puVar17[2];
          *(uint **)(uVar3 + 8) = puVar1;
          puVar21 = (uint *)*puVar1;
          if (puVar21 == puVar17) {
            *puVar1 = uVar3;
          }
          if (puVar21 != puVar17) {
            puVar1[1] = uVar3;
          }
          *(uint **)(uVar3 + 4) = puVar17;
          puVar17[2] = uVar3;
          break;
        }
      }
      else if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
        if ((uint *)*puVar1 == puVar5) {
          uVar20 = puVar5[1];
          *puVar1 = uVar20;
          if (uVar20 != 0) {
            *(uint **)(uVar20 + 8) = puVar1;
            puVar17 = (uint *)puVar1[2];
          }
          puVar5[2] = (uint)puVar17;
          puVar21 = (uint *)*puVar17;
          if (puVar1 == puVar21) {
            *puVar17 = (uint)puVar5;
          }
          if (puVar1 != puVar21) {
            puVar17[1] = (uint)puVar5;
          }
          puVar5[1] = (uint)puVar1;
          puVar1[2] = (uint)puVar5;
          puVar17 = (uint *)puVar5[2];
          puVar1 = puVar5;
        }
        *(byte *)(puVar1 + 3) = 1;
        *(byte *)(puVar17 + 3) = 0;
        puVar1 = (uint *)puVar17[1];
        uVar20 = *puVar1;
        puVar17[1] = uVar20;
        if (uVar20 != 0) {
          *(uint **)(uVar20 + 8) = puVar17;
        }
        puVar2 = (undefined4 *)puVar17[2];
        puVar1[2] = (uint)puVar2;
        puVar21 = (uint *)*puVar2;
        if (puVar21 == puVar17) {
          *puVar2 = puVar1;
        }
        if (puVar21 != puVar17) {
          puVar2[1] = puVar1;
        }
        *puVar1 = (uint)puVar17;
        puVar17[2] = (uint)puVar1;
        puStack_1e4[5] = puStack_1e4[5] + 1;
        goto LAB_0c47c1e8;
      }
      *(byte *)(puVar1 + 3) = 1;
      *(bool *)(puVar17 + 3) = puVar21 == puVar17;
      *(byte *)(puVar14 + 3) = 1;
      puVar5 = puVar17;
    } while (puVar21 != puVar17);
  }
  puStack_1e4[5] = puStack_1e4[5] + 1;
LAB_0c47c1e8:
  puStack_1dc = puStack_1dc + 2;
  if (puStack_1dc == (uint *)0x2cdaf9d0) {
    if (-1 < (int)auStack_1c0 << 0x1f) {
      return puVar21;
    }
    puStack_48 = puStack_58;
    puVar21 = (uint *)FUN_0c9c1e9c(puStack_1b8,(uint)auStack_1c0 & 0xfffffffe);
    return puVar21;
  }
  goto LAB_0c47c1f6;
}


