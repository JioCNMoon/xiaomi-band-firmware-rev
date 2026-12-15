// FUN_0c47bb94 @ 0xc47bb94  (thumb)

uint * FUN_0c47bb94(void)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  byte bVar11;
  uint *puVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  int *piVar22;
  uint *puVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_1b0 [4];
  uint *puStack_1ac;
  uint *puStack_1a8;
  uint *puStack_1a4;
  uint *puStack_1a0;
  uint *puStack_19c;
  uint uStack_198;
  undefined1 uStack_194;
  undefined2 uStack_193;
  undefined1 uStack_191;
  uint uStack_190;
  undefined1 auStack_18c [4];
  uint *puStack_188;
  uint *puStack_184;
  undefined1 auStack_180 [4];
  uint *puStack_17c;
  uint *puStack_178;
  uint uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  byte bStack_144;
  undefined4 uStack_140;
  uint auStack_124 [63];
  uint uStack_28;
  
  uStack_191 = uRam2cc1d2da;
  uStack_193 = uRam2cc1d2d8;
  puVar8 = puRam20103ba4;
  puVar12 = (uint *)0x0;
  uStack_198 = CONCAT31((int3)uRam2cc1d2d4,0xe);
  uStack_194 = (undefined1)((uint)uRam2cc1d2d4 >> 0x18);
  uStack_190 = uStack_190 & 0xffffff00;
  uStack_15c = 0x7f;
  bStack_144 = 2;
  uStack_158 = 0xc47a339;
  uStack_154 = 0xc47a88d;
  uStack_168 = CONCAT13(uRam2cc1d2da,CONCAT21(uRam2cc1d2d8,uStack_194));
  uStack_16c = uStack_198;
  uStack_164 = uStack_190;
  uStack_150 = uStack_198;
  uStack_14c = uStack_168;
  uStack_148 = uStack_190;
  if (puRam20103ba4 == (uint *)0x0) {
LAB_0c47c298:
    puVar8 = &uStack_140;
    puVar12 = (uint *)0x7f;
    puStack_19c = puVar8;
    puVar14 = puRam20103ba4;
joined_r0x0c47c2aa:
    puVar5 = puVar14;
    puRam20103ba4 = puVar14;
    if (puVar14 != (uint *)0x0) {
      pbVar21 = (byte *)((int)puVar14 + -1);
      if (((uint)puVar14 & (uint)pbVar21) == 0) {
        puVar2 = (uint *)((uint)puVar12 & (uint)pbVar21);
      }
      else {
        puVar2 = puVar12;
        if (puVar14 <= puVar12) {
          puVar2 = (uint *)((int)puVar12 - (int)puVar14 * ((uint)puVar12 / (uint)puVar14));
        }
      }
      puVar5 = (uint *)((int)puVar2 << 2);
      if (((int *)puRam20103ba0[(int)puVar2] != (int *)0x0) &&
         (piVar13 = *(int **)puRam20103ba0[(int)puVar2], piVar13 != (int *)0x0)) {
        if (((uint)puVar14 & (uint)pbVar21) == 0) {
          do {
            if (puVar12 == (uint *)piVar13[1]) {
              if (puVar12 == (uint *)piVar13[2]) goto joined_r0x0c47c3ce;
            }
            else if (puVar2 != (uint *)((uint)piVar13[1] & (uint)pbVar21)) break;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar17 = (uint *)piVar13[1];
            if (puVar12 == puVar17) {
              if (puVar12 == (uint *)piVar13[2]) goto joined_r0x0c47c3ce;
            }
            else {
              if (puVar14 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar14 * ((uint)puVar17 / (uint)puVar14));
              }
              if (puVar2 != puVar17) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    puVar17 = (uint *)FUN_0c9c1e5c(0x24);
    puVar2 = puVar17 + 2;
    if (puVar2 != (uint *)0x0) {
      puVar17[2] = puVar8[-7];
      puVar17[4] = puVar8[-5];
      puVar17[3] = puVar8[-6];
      if ((int)((uint)(byte)puVar8[-4] << 0x1f) < 0) {
        puVar6 = (uint *)puVar8[-3];
        puStack_1a0 = (uint *)puVar8[-2];
        if (puVar6 < (uint *)0xb) {
          *(byte *)(puVar17 + 5) = (byte)((int)puVar6 << 1);
          pbVar21 = (byte *)((int)puVar17 + 0x15);
          puStack_1a4 = puVar2;
        }
        else {
          puStack_1ac = puVar2;
          if ((uint *)0xffffffef < puVar6) goto LAB_0c47e1ea;
          puStack_1a4 = (uint *)((uint)(puVar6 + 4) & 0xfffffff0);
          puStack_1a8 = puVar6;
          pbVar21 = (byte *)FUN_0c9c1e5c(puStack_1a4);
          puStack_1ac[4] = (uint)puStack_1a8;
          puStack_1ac[5] = (uint)pbVar21;
          puStack_1ac[3] = (uint)puStack_1a4 | 1;
          puVar6 = puStack_1a8;
          puStack_1a4 = puStack_1ac;
        }
        func_0x0c595c58(pbVar21,puStack_1a0,(byte *)((int)puVar6 + 1));
        puVar2 = puStack_1a4;
      }
      else {
        uVar1 = puVar8[-3];
        uVar20 = puVar8[-2];
        puVar17[5] = puVar8[-4];
        puVar17[6] = uVar1;
        puVar17[7] = uVar20;
      }
      *(byte *)(puVar2 + 6) = (byte)puVar8[-1];
    }
    fVar25 = fRam20103bb0;
    fVar27 = (float)(uRam20103bac + 1);
    fVar26 = (float)puVar14 * fRam20103bb0;
    puVar17[1] = (uint)puVar12;
    *puVar17 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      puVar6 = puRam20103ba0;
      if (puVar14 == (uint *)0x0) {
        puVar5 = (uint *)0x1;
        goto LAB_0c47c688;
      }
LAB_0c47c388:
      puVar12 = *(uint **)((int)puVar6 + (int)puVar5);
      if (puVar12 == (uint *)0x0) goto LAB_0c47c7a8;
LAB_0c47c392:
      *puVar17 = *puVar12;
      *puVar12 = (uint)puVar17;
    }
    else {
      puVar5 = (uint *)((int)puVar14 * 2);
      if (puVar14 < (uint *)0x3) {
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      else if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
        puVar5 = (uint *)((int)puVar5 + 1);
      }
LAB_0c47c688:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar6 < puVar5) {
        puVar6 = puVar5;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam20103ba4) {
          puVar6 = (uint *)0x2;
          goto LAB_0c47c802;
        }
        puVar14 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103ba0 != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar5 = puRam20103ba0;
          puRam20103ba0 = puVar14;
          goto LAB_0c47c6d6;
        }
        puRam20103ba0 = puVar14;
        *puVar14 = 0;
        puVar6 = (uint *)0x2;
        puRam20103ba4 = (uint *)0x2;
LAB_0c47c6f4:
        iVar4 = 4;
        do {
          pbVar21 = (byte *)((int)puRam20103ba0 + iVar4);
          pbVar21[0] = 0;
          puVar14 = puRam20103ba8;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar6 * 4);
        if (puRam20103ba8 != (uint *)0x0) {
          pbVar21 = (byte *)((int)puVar6 + -1);
          puVar5 = (uint *)puRam20103ba8[1];
          if (((uint)pbVar21 & (uint)puVar6) != 0) {
            if (puVar6 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
            }
            puRam20103ba0[(int)puVar5] = 0x20103ba8;
            puVar2 = (uint *)*puVar14;
joined_r0x0c47c732:
            if (puVar2 != (uint *)0x0) {
              do {
                puVar23 = puVar2;
                puVar9 = (uint *)puVar23[1];
                if (puVar6 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar6 * ((uint)puVar9 / (uint)puVar6));
                }
                if (puVar9 != puVar5) {
                  if (puRam20103ba0[(int)puVar9] != 0) goto code_r0x0c47c744;
                  puRam20103ba0[(int)puVar9] = (uint)puVar14;
                }
                puVar2 = (uint *)*puVar23;
                puVar14 = puVar23;
                puVar5 = puVar9;
                if ((uint *)*puVar23 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c47c784;
          }
LAB_0c47cb1e:
          puVar14 = puRam20103ba8;
          puRam20103ba0[(uint)puVar5 & (uint)pbVar21] = 0x20103ba8;
          uVar1 = (uint)puVar5 & (uint)pbVar21;
          puVar5 = (uint *)*puVar14;
          while (puVar2 = puVar5, puVar2 != (uint *)0x0) {
            uVar20 = puVar2[1] & (uint)pbVar21;
            if (uVar20 != uVar1) {
              if (puRam20103ba0[uVar20] == 0) {
                puRam20103ba0[uVar20] = (uint)puVar14;
              }
              else {
                *puVar14 = *puVar2;
                *puVar2 = *(uint *)puRam20103ba0[uVar20];
                *(uint **)puRam20103ba0[uVar20] = puVar2;
                puVar2 = puVar14;
                uVar20 = uVar1;
              }
            }
            uVar1 = uVar20;
            puVar14 = puVar2;
            puVar5 = (uint *)*puVar2;
          }
        }
      }
      else {
        puVar2 = (uint *)((int)puVar6 + -1);
        if (((uint)puVar2 & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c9b1a94(puVar6);
        }
        if (puRam20103ba4 < puVar6) {
          puVar14 = puRam20103ba4;
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c47e1ea;
          puVar14 = (uint *)FUN_0c9c1e5c((int)puVar6 << 2);
          bVar24 = puRam20103ba0 != (uint *)0x0;
          puVar5 = puRam20103ba0;
          puRam20103ba0 = puVar14;
          if (bVar24) {
LAB_0c47c6d6:
            FUN_0c9c1eac(puVar5,(int)puRam20103ba4 << 2);
          }
          puRam20103ba4 = puVar6;
          *puRam20103ba0 = 0;
          if (puVar6 != (uint *)0x1) goto LAB_0c47c6f4;
          if (puRam20103ba8 != (uint *)0x0) {
            pbVar21 = (byte *)0x0;
            puVar5 = (uint *)puRam20103ba8[1];
            goto LAB_0c47cb1e;
          }
        }
        else {
LAB_0c47c802:
          puVar2 = puVar6;
          puVar14 = puRam20103ba4;
          if (puVar2 < puRam20103ba4) {
            fVar25 = (float)FPRoundInt((float)uRam20103bac / fRam20103bb0,0x20,1,0);
            puVar5 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if ((puRam20103ba4 < (uint *)0x3) ||
               (((uint)((int)puRam20103ba4 + -1) & (uint)puRam20103ba4) != 0)) {
              puVar5 = (uint *)FUN_0c9b1a94();
              if (puVar2 < puVar5) {
LAB_0c47c92e:
                puVar2 = puVar5;
                if (puVar14 <= puVar5) goto LAB_0c47c784;
              }
              else {
LAB_0c47cca2:
                puVar5 = puRam20103ba0;
                if (puVar2 == (uint *)0x0) {
                  if (puRam20103ba0 == (uint *)0x0) {
                    puVar6 = (uint *)0x0;
                    puRam20103ba0 = puVar2;
                  }
                  else {
                    puRam20103ba0 = puVar2;
                    FUN_0c9c1eac(puVar5,(int)puRam20103ba4 << 2);
                    puVar6 = puRam20103ba0;
                  }
                  puVar14 = (uint *)0x0;
                  puVar5 = (uint *)((int)puVar12 << 2);
                  puRam20103ba4 = puVar2;
                  goto LAB_0c47c388;
                }
              }
LAB_0c47c846:
              if ((uint *)0x3fffffff < puVar2) goto LAB_0c47e1ea;
            }
            else {
              if ((uint *)0x1 < puVar5) {
                puVar5 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar5 + -1)) & 0xff));
                if (puVar2 < puVar5) goto LAB_0c47c92e;
                goto LAB_0c47c846;
              }
              if (puVar5 <= puVar2) goto LAB_0c47cca2;
              puVar2 = (uint *)0x1;
            }
            puStack_1a0 = puVar2;
            puVar5 = (uint *)FUN_0c9c1e5c((int)puVar2 * 4);
            puVar14 = puRam20103ba0;
            bVar24 = puRam20103ba0 != (uint *)0x0;
            puRam20103ba0 = puVar5;
            if (bVar24) {
              FUN_0c9c1eac(puVar14,(int)puRam20103ba4 << 2);
            }
            pbVar21 = (byte *)0x0;
            puRam20103ba4 = puStack_1a0;
            *puRam20103ba0 = 0;
            if (puStack_1a0 == (uint *)0x1) {
              if (puRam20103ba8 != (uint *)0x0) {
                puVar14 = (uint *)puRam20103ba8[1];
                goto LAB_0c47df68;
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar21 = (byte *)((int)puRam20103ba0 + iVar4);
                pbVar21[0] = 0;
                puVar5 = puRam20103ba8;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar2 * 4 - iVar4 != 0);
              if (puRam20103ba8 != (uint *)0x0) {
                pbVar21 = (byte *)((int)puStack_1a0 + -1);
                puVar14 = (uint *)puRam20103ba8[1];
                if (((uint)pbVar21 & (uint)puStack_1a0) != 0) {
                  if (puStack_1a0 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 -
                                      (int)puStack_1a0 * ((uint)puVar14 / (uint)puStack_1a0));
                  }
                  puRam20103ba0[(int)puVar14] = 0x20103ba8;
                  puVar2 = (uint *)*puVar5;
joined_r0x0c47c8ca:
                  if (puVar2 != (uint *)0x0) {
                    do {
                      puVar6 = puVar2;
                      puVar23 = (uint *)puVar6[1];
                      if (puStack_1a0 <= puVar23) {
                        puVar23 = (uint *)((int)puVar23 -
                                          (int)puStack_1a0 * ((uint)puVar23 / (uint)puStack_1a0));
                      }
                      if (puVar23 != puVar14) {
                        if (puRam20103ba0[(int)puVar23] != 0) goto code_r0x0c47c8e2;
                        puRam20103ba0[(int)puVar23] = (uint)puVar5;
                      }
                      puVar2 = (uint *)*puVar6;
                      puVar5 = puVar6;
                      puVar14 = puVar23;
                      if ((uint *)*puVar6 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47c784;
                }
LAB_0c47df68:
                puVar5 = puRam20103ba8;
                puRam20103ba0[(uint)puVar14 & (uint)pbVar21] = 0x20103ba8;
                uVar1 = (uint)puVar14 & (uint)pbVar21;
                puVar14 = (uint *)*puVar5;
                while (puVar2 = puVar14, puVar2 != (uint *)0x0) {
                  uVar20 = puVar2[1] & (uint)pbVar21;
                  if (uVar20 != uVar1) {
                    if (puRam20103ba0[uVar20] == 0) {
                      puRam20103ba0[uVar20] = (uint)puVar5;
                    }
                    else {
                      *puVar5 = *puVar2;
                      *puVar2 = *(uint *)puRam20103ba0[uVar20];
                      *(uint **)puRam20103ba0[uVar20] = puVar2;
                      puVar2 = puVar5;
                      uVar20 = uVar1;
                    }
                  }
                  uVar1 = uVar20;
                  puVar5 = puVar2;
                  puVar14 = (uint *)*puVar2;
                }
              }
            }
          }
        }
      }
LAB_0c47c784:
      puVar14 = puRam20103ba4;
      puVar6 = puRam20103ba0;
      if (((uint)((int)puRam20103ba4 + -1) & (uint)puRam20103ba4) == 0) {
        puVar12 = (uint *)((uint)puVar12 & (uint)((int)puRam20103ba4 + -1));
LAB_0c47c7d8:
        puVar5 = (uint *)((int)puVar12 << 2);
        goto LAB_0c47c388;
      }
      if (puVar12 < puRam20103ba4) goto LAB_0c47c7d8;
      iVar4 = (int)puVar12 - (int)puRam20103ba4 * ((uint)puVar12 / (uint)puRam20103ba4);
      puVar5 = (uint *)(iVar4 * 4);
      puVar12 = (uint *)puRam20103ba0[iVar4];
      if (puVar12 != (uint *)0x0) goto LAB_0c47c392;
LAB_0c47c7a8:
      puVar12 = puVar17;
      *puVar17 = (uint)puRam20103ba8;
      puRam20103ba8 = puVar12;
      pbVar21 = (byte *)((int)puVar6 + (int)puVar5);
      pbVar21[0] = 0xa8;
      pbVar21[1] = 0x3b;
      pbVar21[2] = 0x10;
      pbVar21[3] = 0x20;
      if (*puVar17 != 0) {
        puVar12 = *(uint **)(*puVar17 + 4);
        if (((uint)puVar14 & (uint)((int)puVar14 + -1)) == 0) {
          puVar12 = (uint *)((uint)puVar12 & (uint)((int)puVar14 + -1));
        }
        else if (puVar14 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)puVar14 * ((uint)puVar12 / (uint)puVar14));
        }
        puRam20103ba0[(int)puVar12] = (uint)puVar17;
      }
    }
    uRam20103bac = uRam20103bac + 1;
    if (puVar8 != puStack_19c) goto LAB_0c47c300;
    goto LAB_0c47bce0;
  }
  do {
    puRam20103ba0[(int)puVar12] = 0;
    puVar14 = puRam20103ba8;
    puVar12 = (uint *)((int)puVar12 + 1);
  } while (puVar8 != puVar12);
  puRam20103ba8 = (uint *)0x0;
  uRam20103bac = 0;
  if (puVar14 == (uint *)0x0) goto LAB_0c47c298;
  puVar14[2] = 0x7f;
  puVar14[3] = 0xc47a339;
  puVar14[4] = 0xc47a88d;
  FUN_0c9c2ef4(puVar14 + 5,&uStack_150);
  *(byte *)(puVar14 + 8) = bStack_144;
  puVar8 = (uint *)puVar14[2];
  puVar17 = (uint *)*puVar14;
  puVar14[1] = (uint)puVar8;
  if (puRam20103ba4 == (uint *)0x0) {
    fVar25 = (float)FPRoundInt((float)(uRam20103bac + 1) / fRam20103bb0,0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (puVar12 < (uint *)0x2) {
      puVar8 = (uint *)FUN_0c9c1e5c(8);
      if (puRam20103ba0 != (uint *)0x0) {
        puVar12 = (uint *)0x2;
        puVar5 = puRam20103ba0;
        puRam20103ba0 = puVar8;
LAB_0c47cf10:
        FUN_0c9c1eac(puVar5,(int)puRam20103ba4 << 2);
        goto LAB_0c47cf1e;
      }
      puRam20103ba0 = puVar8;
      *puVar8 = 0;
      puVar12 = (uint *)0x2;
      puRam20103ba4 = (uint *)0x2;
LAB_0c47cf2c:
      iVar4 = 4;
      do {
        pbVar21 = (byte *)((int)puRam20103ba0 + iVar4);
        pbVar21[0] = 0;
        puVar8 = puRam20103ba8;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        iVar4 = iVar4 + 4;
      } while ((int)puVar12 * 4 - iVar4 != 0);
      if (puRam20103ba8 != (uint *)0x0) {
        pbVar21 = (byte *)((int)puVar12 + -1);
        puVar5 = (uint *)puRam20103ba8[1];
        if (((uint)pbVar21 & (uint)puVar12) != 0) {
          if (puVar12 <= puVar5) {
            puVar5 = (uint *)((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12));
          }
          puRam20103ba0[(int)puVar5] = 0x20103ba8;
          puVar2 = (uint *)*puVar8;
joined_r0x0c47cf6c:
          if (puVar2 != (uint *)0x0) {
            do {
              puVar6 = puVar2;
              puVar23 = (uint *)puVar6[1];
              if (puVar12 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar12 * ((uint)puVar23 / (uint)puVar12));
              }
              if (puVar23 != puVar5) {
                if (puRam20103ba0[(int)puVar23] != 0) goto code_r0x0c47cf7e;
                puRam20103ba0[(int)puVar23] = (uint)puVar8;
              }
              puVar2 = (uint *)*puVar6;
              puVar8 = puVar6;
              puVar5 = puVar23;
              if ((uint *)*puVar6 == (uint *)0x0) break;
            } while( true );
          }
          goto LAB_0c47cfbe;
        }
LAB_0c47d706:
        puVar8 = puRam20103ba8;
        puRam20103ba0[(uint)pbVar21 & (uint)puVar5] = 0x20103ba8;
        uVar1 = (uint)pbVar21 & (uint)puVar5;
        puVar12 = (uint *)*puVar8;
        while (puVar5 = puVar12, puVar5 != (uint *)0x0) {
          uVar20 = puVar5[1] & (uint)pbVar21;
          if (uVar20 != uVar1) {
            if (puRam20103ba0[uVar20] == 0) {
              puRam20103ba0[uVar20] = (uint)puVar8;
            }
            else {
              *puVar8 = *puVar5;
              *puVar5 = *(uint *)puRam20103ba0[uVar20];
              *(uint **)puRam20103ba0[uVar20] = puVar5;
              puVar5 = puVar8;
              uVar20 = uVar1;
            }
          }
          uVar1 = uVar20;
          puVar8 = puVar5;
          puVar12 = (uint *)*puVar5;
        }
      }
    }
    else {
      if (puVar12 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
      }
      puVar2 = (uint *)((int)puVar12 + -1);
      if (((uint)puVar2 & (uint)puVar12) != 0) goto LAB_0c47d4c4;
LAB_0c47cef6:
      if ((uint *)0x3fffffff < puVar12) goto LAB_0c47e1ea;
      puVar8 = (uint *)FUN_0c9c1e5c((int)puVar12 << 2);
      bVar24 = puRam20103ba0 != (uint *)0x0;
      puVar5 = puRam20103ba0;
      puRam20103ba0 = puVar8;
      if (bVar24) goto LAB_0c47cf10;
LAB_0c47cf1e:
      pbVar21 = (byte *)0x0;
      puRam20103ba4 = puVar12;
      *puRam20103ba0 = 0;
      if (puVar12 != (uint *)0x1) goto LAB_0c47cf2c;
      if (puRam20103ba8 != (uint *)0x0) {
        puVar5 = (uint *)puRam20103ba8[1];
        goto LAB_0c47d706;
      }
    }
LAB_0c47cfbe:
    pbVar21 = (byte *)((int)puRam20103ba4 + -1);
    puVar8 = (uint *)puVar14[1];
    uVar1 = (uint)puRam20103ba4 & (uint)pbVar21;
LAB_0c47cfcc:
    puVar5 = puRam20103ba4;
    puVar2 = puRam20103ba0;
    if (uVar1 == 0) goto LAB_0c47d0d8;
    if (puRam20103ba4 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)puRam20103ba4 * ((uint)puVar8 / (uint)puRam20103ba4));
    }
    puVar12 = (uint *)puRam20103ba0[(int)puVar8];
    if (puVar12 == (uint *)0x0) goto LAB_0c47d0e4;
LAB_0c47cfe6:
    *puVar14 = *puVar12;
    *puVar12 = (uint)puVar14;
  }
  else {
    pbVar21 = (byte *)((int)puRam20103ba4 + -1);
    uVar1 = (uint)puRam20103ba4 & (uint)pbVar21;
    if (uVar1 != 0) {
      puVar12 = puVar8;
      if (puRam20103ba4 <= puVar8) {
        puVar12 = (uint *)((int)puVar8 - (int)puRam20103ba4 * ((uint)puVar8 / (uint)puRam20103ba4));
      }
      piVar13 = (int *)puRam20103ba0[(int)puVar12];
      if (piVar13 == (int *)0x0) goto LAB_0c47d446;
LAB_0c47bc60:
      piVar13 = (int *)*piVar13;
      if (piVar13 == (int *)0x0) goto LAB_0c47d446;
      if (uVar1 == 0) {
        do {
          while (puVar8 != (uint *)piVar13[1]) {
            if ((puVar12 != (uint *)((uint)pbVar21 & (uint)piVar13[1])) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c47d002;
          }
          if (piVar13[2] == puVar14[2]) goto LAB_0c47bc9c;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
      else {
        do {
          puVar5 = (uint *)piVar13[1];
          if (puVar8 == puVar5) {
            if (puVar14[2] == piVar13[2]) goto LAB_0c47bc9c;
          }
          else {
            if (puRam20103ba4 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 -
                               (int)puRam20103ba4 * ((uint)puVar5 / (uint)puRam20103ba4));
            }
            if (puVar12 != puVar5) break;
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
LAB_0c47d002:
      fVar26 = (float)(uRam20103bac + 1);
      fVar25 = (float)puRam20103ba4 * fRam20103bb0;
      if (fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) goto LAB_0c47d02c;
      uVar1 = (uint)puRam20103ba4 & (uint)pbVar21;
      goto LAB_0c47cfcc;
    }
    puVar12 = (uint *)((uint)puVar8 & (uint)pbVar21);
    piVar13 = (int *)puRam20103ba0[(int)puVar12];
    if (piVar13 != (int *)0x0) goto LAB_0c47bc60;
LAB_0c47d446:
    fVar26 = (float)(uRam20103bac + 1);
    if (-1 < (int)((uint)((float)puRam20103ba4 * fRam20103bb0 < fVar26) << 0x1f)) goto LAB_0c47cfcc;
LAB_0c47d02c:
    puVar8 = (uint *)((int)puRam20103ba4 * 2);
    if (puRam20103ba4 < (uint *)0x3) {
      fVar25 = (float)FPRoundInt(fVar26 / fRam20103bb0,0x20,1,0);
      puVar12 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar12 < (uint *)((int)puVar8 + 1)) {
        puVar12 = (uint *)((int)puVar8 + 1);
      }
      puVar2 = (uint *)((int)puVar12 + -1);
      if (((uint)puVar2 & (uint)puVar12) == 0) goto LAB_0c47cef6;
LAB_0c47d4c4:
      puVar12 = (uint *)FUN_0c9b1a94(puVar12);
LAB_0c47d062:
      if (puRam20103ba4 < puVar12) goto LAB_0c47cef6;
      if (puVar12 < puRam20103ba4) goto LAB_0c47d06a;
      goto LAB_0c47cfbe;
    }
    fVar25 = (float)FPRoundInt(fVar26 / fRam20103bb0,0x20,1,0);
    puVar2 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (uVar1 != 0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    puVar12 = puVar8;
    if (puVar8 < puVar2) {
      puVar12 = puVar2;
    }
    if (puVar12 != (uint *)0x1) {
      puVar2 = (uint *)((int)puVar12 + -1);
      if (((uint)puVar2 & (uint)puVar12) != 0) goto LAB_0c47d4c4;
      goto LAB_0c47d062;
    }
    puVar12 = (uint *)0x2;
LAB_0c47d06a:
    puVar5 = puRam20103ba4;
    fVar25 = (float)FPRoundInt((float)uRam20103bac / fRam20103bb0,0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
    puVar8 = puVar12;
    if (((uint *)0x2 < puRam20103ba4) &&
       (puVar2 = (uint *)((int)puRam20103ba4 + -1), ((uint)puVar2 & (uint)puRam20103ba4) == 0)) {
      if ((uint *)0x1 < puVar6) {
        puVar2 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar6 + -1)));
        puVar6 = (uint *)(1 << ((uint)puVar2 & 0xff));
        if (puVar12 < puVar6) goto LAB_0c47d62c;
        goto LAB_0c47d632;
      }
      if (puVar6 <= puVar12) goto LAB_0c47d0a6;
      puVar8 = (uint *)0x1;
LAB_0c47d63a:
      puVar5 = (uint *)FUN_0c9c1e5c((int)puVar8 * 4);
      puVar12 = puRam20103ba0;
      bVar24 = puRam20103ba0 != (uint *)0x0;
      puRam20103ba0 = puVar5;
      if (bVar24) {
        FUN_0c9c1eac(puVar12,(int)puRam20103ba4 << 2);
      }
      pbVar21 = (byte *)0x0;
      puRam20103ba4 = puVar8;
      *puRam20103ba0 = 0;
      if (puVar8 == (uint *)0x1) {
        if (puRam20103ba8 != (uint *)0x0) {
          puVar5 = (uint *)puRam20103ba8[1];
LAB_0c47e094:
          puVar8 = puRam20103ba8;
          puRam20103ba0[(uint)puVar5 & (uint)pbVar21] = 0x20103ba8;
          uVar1 = (uint)puVar5 & (uint)pbVar21;
          puVar12 = (uint *)*puVar8;
          while (puVar5 = puVar12, puVar5 != (uint *)0x0) {
            uVar20 = puVar5[1] & (uint)pbVar21;
            if (uVar20 != uVar1) {
              if (puRam20103ba0[uVar20] == 0) {
                puRam20103ba0[uVar20] = (uint)puVar8;
              }
              else {
                *puVar8 = *puVar5;
                *puVar5 = *(uint *)puRam20103ba0[uVar20];
                *(uint **)puRam20103ba0[uVar20] = puVar5;
                puVar5 = puVar8;
                uVar20 = uVar1;
              }
            }
            uVar1 = uVar20;
            puVar8 = puVar5;
            puVar12 = (uint *)*puVar5;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          pbVar21 = (byte *)((int)puRam20103ba0 + iVar4);
          pbVar21[0] = 0;
          puVar12 = puRam20103ba8;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar8 * 4 != iVar4);
        if (puRam20103ba8 != (uint *)0x0) {
          pbVar21 = (byte *)((int)puVar8 + -1);
          puVar5 = (uint *)puRam20103ba8[1];
          if (((uint)pbVar21 & (uint)puVar8) == 0) goto LAB_0c47e094;
          if (puVar8 <= puVar5) {
            puVar5 = (uint *)((int)puVar5 - (int)puVar8 * ((uint)puVar5 / (uint)puVar8));
          }
          puRam20103ba0[(int)puVar5] = 0x20103ba8;
          puVar2 = (uint *)*puVar12;
          while (puVar6 = puVar2, puVar6 != (uint *)0x0) {
            puVar23 = (uint *)puVar6[1];
            if (puVar8 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 - (int)puVar8 * ((uint)puVar23 / (uint)puVar8));
            }
            if (puVar23 != puVar5) {
              if (puRam20103ba0[(int)puVar23] == 0) {
                puRam20103ba0[(int)puVar23] = (uint)puVar12;
              }
              else {
                *puVar12 = *puVar6;
                *puVar6 = *(uint *)puRam20103ba0[(int)puVar23];
                *(uint **)puRam20103ba0[(int)puVar23] = puVar6;
                puVar6 = puVar12;
                puVar23 = puVar5;
              }
            }
            puVar5 = puVar23;
            puVar12 = puVar6;
            puVar2 = (uint *)*puVar6;
          }
        }
      }
      goto LAB_0c47cfbe;
    }
    puVar6 = (uint *)FUN_0c9b1a94();
    if (puVar12 < puVar6) {
LAB_0c47d62c:
      puVar8 = puVar6;
      if (puVar5 <= puVar6) goto LAB_0c47cfbe;
LAB_0c47d632:
      if ((uint *)0x3fffffff < puVar8) goto LAB_0c47e1ea;
      goto LAB_0c47d63a;
    }
LAB_0c47d0a6:
    puVar5 = puRam20103ba0;
    if (puVar12 != (uint *)0x0) goto LAB_0c47d632;
    bVar24 = puRam20103ba0 != (uint *)0x0;
    puVar2 = puRam20103ba0;
    puRam20103ba0 = puVar12;
    if (bVar24) {
      FUN_0c9c1eac(puVar5,(int)puRam20103ba4 << 2);
      puVar2 = puRam20103ba0;
    }
    pbVar21 = (byte *)0xffffffff;
    puVar8 = (uint *)puVar14[1];
    puVar5 = (uint *)0x0;
    puRam20103ba4 = puVar12;
LAB_0c47d0d8:
    puVar8 = (uint *)((uint)puVar8 & (uint)pbVar21);
    puVar12 = (uint *)puVar2[(int)puVar8];
    uVar1 = 0;
    if (puVar12 != (uint *)0x0) goto LAB_0c47cfe6;
LAB_0c47d0e4:
    *puVar14 = (uint)puRam20103ba8;
    puRam20103ba8 = puVar14;
    puRam20103ba0[(int)puVar8] = 0x20103ba8;
    if (*puVar14 != 0) {
      puVar8 = *(uint **)(*puVar14 + 4);
      if (uVar1 == 0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)pbVar21);
      }
      else if (puVar5 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar5 * ((uint)puVar8 / (uint)puVar5));
      }
      puRam20103ba0[(int)puVar8] = (uint)puVar14;
    }
  }
  uRam20103bac = uRam20103bac + 1;
LAB_0c47bc9c:
  if (puVar17 != (uint *)0x0) {
    bVar11 = (byte)puVar17[5];
    puVar8 = (uint *)*puVar17;
    while( true ) {
      if ((int)((uint)bVar11 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar17[7],puVar17[5] & 0xfffffffe);
        FUN_0c9c1eac(puVar17,0x24);
      }
      else {
        FUN_0c9c1eac(puVar17,0x24);
      }
      if (puVar8 == (uint *)0x0) break;
      bVar11 = (byte)puVar8[5];
      puVar17 = puVar8;
      puVar8 = (uint *)*puVar8;
    }
  }
  puStack_19c = &uStack_140;
LAB_0c47bce0:
  if ((int)(uStack_150 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_148,uStack_150 & 0xfffffffe);
  }
  puVar8 = puRam20103b90;
  puStack_19c[7] = 0xf7;
  puStack_19c[8] = 0xc47a545;
  puStack_19c[0x15] = 0xd2;
  puVar12 = (uint *)0x0;
  puStack_19c[0xe] = 0xb9;
  puStack_19c[1] = 0xc47a531;
  puStack_19c[0x23] = 0xf9;
  *puStack_19c = 0xf6;
  puStack_19c[0x2a] = 0xdd;
  puStack_19c[9] = 0xc47a601;
  puStack_19c[10] = 0;
  puStack_19c[0x16] = 0xc47a559;
  puStack_19c[0x1c] = 0xd3;
  puStack_19c[0x17] = 0xc47a645;
  puStack_19c[3] = 0;
  puStack_19c[0x24] = 0xc47a581;
  *(byte *)(puStack_19c + 6) = 2;
  puStack_19c[0x25] = 0xc47a6cd;
  *(byte *)(puStack_19c + 0xd) = 2;
  puStack_19c[2] = 0xc47a5bd;
  puStack_19c[0x11] = 0;
  puStack_19c[0xf] = 0xc47a755;
  *(byte *)(puStack_19c + 0x14) = 2;
  puStack_19c[0x10] = 0xc47a77d;
  puStack_19c[0x18] = 0;
  puStack_19c[0x1d] = 0xc47a56d;
  *(byte *)(puStack_19c + 0x1b) = 2;
  puStack_19c[0x1e] = 0xc47a689;
  puStack_19c[0x1f] = 0;
  *(byte *)(puStack_19c + 0x22) = 2;
  puStack_19c[0x26] = 0;
  *(byte *)(puStack_19c + 0x29) = 2;
  puStack_19c[0x2b] = 0xc47a595;
  puStack_19c[0x31] = 0xef;
  puStack_19c[0x32] = 0xc47a769;
  puStack_19c[0x2c] = 0xc47a711;
  puStack_19c[0x2d] = 0;
  puStack_19c[0x33] = 0xc47a7c1;
  puVar14 = (uint *)0x20103b8c;
  puStack_19c[0x39] = 0xc47a5a9;
  puStack_19c[0x38] = 0xfc;
  puStack_19c[0x3a] = 0xc47a805;
  puStack_19c[0x41] = 0xc47a869;
  *(byte *)(puStack_19c + 0x30) = 2;
  puStack_19c[0x34] = 0;
  *(byte *)(puStack_19c + 0x37) = 2;
  puStack_19c[0x3f] = 0x120;
  puStack_19c[0x3b] = 0;
  *(byte *)(puStack_19c + 0x3e) = 2;
  puStack_19c[0x40] = 0xc47a849;
  puStack_19c[0x42] = 0;
  *(byte *)(puStack_19c + 0x45) = 2;
  if (puRam20103b90 != (uint *)0x0) {
    do {
      puRam20103b8c[(int)puVar12] = 0;
      puVar5 = puRam20103b94;
      puVar12 = (uint *)((int)puVar12 + 1);
    } while (puVar8 != puVar12);
    puRam20103b94 = (uint *)0x0;
    uRam20103b98 = 0;
    if (puVar5 != (uint *)0x0) {
      puVar8 = auStack_124;
      do {
        puVar17 = puVar5 + 2;
        puVar5[2] = puVar8[-7];
        puVar5[3] = puVar8[-6];
        puVar5[4] = puVar8[-5];
        puStack_1a0 = puVar8;
        FUN_0c9c2ef4(puVar5 + 5,puVar8 + -4);
        puVar2 = (uint *)*puVar17;
        *(byte *)(puVar5 + 8) = (byte)puVar8[-1];
        puVar12 = (uint *)*puVar5;
        puVar5[1] = (uint)puVar2;
        if (puRam20103b90 == (uint *)0x0) {
          fVar25 = (float)FPRoundInt((float)(uRam20103b98 + 1) / fRam20103b9c,0x20,1,0);
          puVar17 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (puVar17 < (uint *)0x2) {
            puVar2 = (uint *)FUN_0c9c1e5c(8);
            if (puRam20103b8c != (uint *)0x0) {
              puVar17 = (uint *)0x2;
              puVar6 = puRam20103b8c;
              puRam20103b8c = puVar2;
              goto LAB_0c47cdd4;
            }
            puVar17 = (uint *)0x2;
            puRam20103b8c = puVar2;
            *puVar2 = 0;
            puRam20103b90 = (uint *)0x2;
LAB_0c47cdea:
            iVar4 = 4;
            do {
              pbVar21 = (byte *)((int)puRam20103b8c + iVar4);
              pbVar21[0] = 0;
              puVar2 = puRam20103b94;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)puVar17 * 4);
            if (puRam20103b94 != (uint *)0x0) {
              pbVar21 = (byte *)((int)puVar17 + -1);
              puVar6 = (uint *)puRam20103b94[1];
              if (((uint)pbVar21 & (uint)puVar17) != 0) {
                if (puVar17 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar17 * ((uint)puVar6 / (uint)puVar17));
                }
                puRam20103b8c[(int)puVar6] = 0x20103b94;
                puVar23 = (uint *)*puVar2;
joined_r0x0c47ce26:
                if (puVar23 != (uint *)0x0) {
                  do {
                    puVar9 = puVar23;
                    puVar16 = (uint *)puVar9[1];
                    if (puVar17 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar17 * ((uint)puVar16 / (uint)puVar17));
                    }
                    if (puVar16 != puVar6) {
                      if (puRam20103b8c[(int)puVar16] != 0) goto code_r0x0c47ce42;
                      puRam20103b8c[(int)puVar16] = (uint)puVar2;
                    }
                    puVar23 = (uint *)*puVar9;
                    puVar6 = puVar16;
                    puVar2 = puVar9;
                    if ((uint *)*puVar9 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c47ce80;
              }
              goto LAB_0c47d76c;
            }
          }
          else {
            if (puVar17 == (uint *)0x0) {
              puVar17 = (uint *)0x1;
            }
            puVar2 = (uint *)((int)puVar17 + -1);
            if (((uint)puVar2 & (uint)puVar17) != 0) goto LAB_0c47d4fa;
LAB_0c47cdbe:
            if ((uint *)0x3fffffff < puVar17) goto LAB_0c47e1ea;
            puVar2 = (uint *)FUN_0c9c1e5c((int)puVar17 << 2);
            bVar24 = puRam20103b8c != (uint *)0x0;
            puVar6 = puRam20103b8c;
            puRam20103b8c = puVar2;
            if (bVar24) {
LAB_0c47cdd4:
              FUN_0c9c1eac(puVar6,(int)puRam20103b90 << 2);
            }
            puRam20103b90 = puVar17;
            *puRam20103b8c = 0;
            if (puVar17 != (uint *)0x1) goto LAB_0c47cdea;
            if (puRam20103b94 == (uint *)0x0) goto LAB_0c47ce80;
            pbVar21 = (byte *)0x0;
            puVar6 = (uint *)puRam20103b94[1];
LAB_0c47d76c:
            puVar2 = puRam20103b94;
            puRam20103b8c[(uint)puVar6 & (uint)pbVar21] = 0x20103b94;
            uVar1 = (uint)puVar6 & (uint)pbVar21;
            puVar17 = (uint *)*puVar2;
            while (puVar6 = puVar17, puVar6 != (uint *)0x0) {
              uVar20 = puVar6[1] & (uint)pbVar21;
              if (uVar20 != uVar1) {
                if (puRam20103b8c[uVar20] == 0) {
                  puRam20103b8c[uVar20] = (uint)puVar2;
                }
                else {
                  *puVar2 = *puVar6;
                  *puVar6 = *(uint *)puRam20103b8c[uVar20];
                  *(uint **)puRam20103b8c[uVar20] = puVar6;
                  puVar6 = puVar2;
                  uVar20 = uVar1;
                }
              }
              uVar1 = uVar20;
              puVar2 = puVar6;
              puVar17 = (uint *)*puVar6;
            }
          }
LAB_0c47ce80:
          pbVar21 = (byte *)((int)puRam20103b90 + -1);
          puVar2 = (uint *)puVar5[1];
          puVar6 = (uint *)((uint)puRam20103b90 & (uint)pbVar21);
LAB_0c47ce90:
          puVar9 = puRam20103b90;
          puVar23 = puRam20103b8c;
          if (puVar6 == (uint *)0x0) goto LAB_0c47d1f0;
          if (puRam20103b90 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 -
                             (int)puRam20103b90 * ((uint)puVar2 / (uint)puRam20103b90));
          }
          puVar17 = (uint *)puRam20103b8c[(int)puVar2];
          if (puVar17 == (uint *)0x0) goto LAB_0c47d1fe;
LAB_0c47ceac:
          *puVar5 = *puVar17;
          *puVar17 = (uint)puVar5;
        }
        else {
          pbVar21 = (byte *)((int)puRam20103b90 + -1);
          puVar6 = (uint *)((uint)puRam20103b90 & (uint)pbVar21);
          if (puVar6 != (uint *)0x0) {
            puVar23 = puVar2;
            if (puRam20103b90 <= puVar2) {
              puVar23 = (uint *)((int)puVar2 -
                                (int)puRam20103b90 * ((uint)puVar2 / (uint)puRam20103b90));
            }
            piVar13 = (int *)puRam20103b8c[(int)puVar23];
            if (piVar13 == (int *)0x0) goto LAB_0c47d400;
LAB_0c47be58:
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c47d400;
            if (puVar6 == (uint *)0x0) {
              do {
                while (puVar2 != (uint *)piVar13[1]) {
                  if ((puVar23 != (uint *)((uint)pbVar21 & (uint)piVar13[1])) ||
                     (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c47d11c;
                }
                if (piVar13[2] == *puVar17) goto LAB_0c47befa;
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
            else {
              do {
                puVar9 = (uint *)piVar13[1];
                puStack_1a4 = puVar6;
                if (puVar2 == puVar9) {
                  if (*puVar17 == piVar13[2]) goto LAB_0c47befa;
                }
                else {
                  if (puRam20103b90 <= puVar9) {
                    puVar9 = (uint *)((int)puVar9 -
                                     (int)puRam20103b90 * ((uint)puVar9 / (uint)puRam20103b90));
                  }
                  if (puVar23 != puVar9) break;
                }
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
LAB_0c47d11c:
            fVar26 = (float)(uRam20103b98 + 1);
            fVar25 = (float)puRam20103b90 * fRam20103b9c;
            if (fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25)))
            goto LAB_0c47d144;
            puVar6 = (uint *)((uint)puRam20103b90 & (uint)pbVar21);
            goto LAB_0c47ce90;
          }
          puVar23 = (uint *)((uint)puVar2 & (uint)pbVar21);
          piVar13 = (int *)puRam20103b8c[(int)puVar23];
          if (piVar13 != (int *)0x0) goto LAB_0c47be58;
LAB_0c47d400:
          fVar26 = (float)(uRam20103b98 + 1);
          fVar25 = (float)puRam20103b90 * fRam20103b9c;
          if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25)))
          goto LAB_0c47ce90;
LAB_0c47d144:
          puVar23 = (uint *)((int)puRam20103b90 * 2);
          if (puRam20103b90 < (uint *)0x3) {
            fVar25 = (float)FPRoundInt(fVar26 / fRam20103b9c,0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (puVar17 < (uint *)((int)puVar23 + 1)) {
              puVar17 = (uint *)((int)puVar23 + 1);
            }
            puVar2 = (uint *)((int)puVar17 + -1);
            if (((uint)puVar2 & (uint)puVar17) == 0) goto LAB_0c47cdbe;
LAB_0c47d4fa:
            puVar17 = (uint *)FUN_0c9b1a94(puVar17);
LAB_0c47d17a:
            if (puRam20103b90 < puVar17) goto LAB_0c47cdbe;
            if (puVar17 < puRam20103b90) goto LAB_0c47d184;
            goto LAB_0c47ce80;
          }
          fVar25 = (float)FPRoundInt(fVar26 / fRam20103b9c,0x20,1,0);
          puVar2 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (puVar6 != (uint *)0x0) {
            puVar23 = (uint *)((int)puVar23 + 1);
          }
          puVar17 = puVar23;
          if (puVar23 < puVar2) {
            puVar17 = puVar2;
          }
          if (puVar17 != (uint *)0x1) {
            puVar2 = (uint *)((int)puVar17 + -1);
            if (((uint)puVar2 & (uint)puVar17) != 0) goto LAB_0c47d4fa;
            goto LAB_0c47d17a;
          }
          puVar17 = (uint *)0x2;
LAB_0c47d184:
          puVar23 = puRam20103b90;
          fVar25 = (float)FPRoundInt((float)uRam20103b98 / fRam20103b9c,0x20,1,0);
          puVar9 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          puVar6 = puVar17;
          if (((uint *)0x2 < puRam20103b90) &&
             (puVar2 = (uint *)((int)puRam20103b90 + -1), ((uint)puVar2 & (uint)puRam20103b90) == 0)
             ) {
            if ((uint *)0x1 < puVar9) {
              puVar2 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar9 + -1)));
              puVar9 = (uint *)(1 << ((uint)puVar2 & 0xff));
              if (puVar17 < puVar9) goto LAB_0c47d568;
              goto LAB_0c47d56e;
            }
            if (puVar9 <= puVar17) goto LAB_0c47d1c0;
            puVar6 = (uint *)0x1;
LAB_0c47d576:
            puVar17 = (uint *)FUN_0c9c1e5c((int)puVar6 * 4);
            puVar2 = puRam20103b8c;
            bVar24 = puRam20103b8c != (uint *)0x0;
            puRam20103b8c = puVar17;
            if (bVar24) {
              FUN_0c9c1eac(puVar2,(int)puRam20103b90 << 2);
            }
            pbVar21 = (byte *)0x0;
            puRam20103b90 = puVar6;
            *puRam20103b8c = 0;
            if (puVar6 == (uint *)0x1) {
              if (puRam20103b94 != (uint *)0x0) {
                puVar2 = (uint *)puRam20103b94[1];
LAB_0c47e028:
                puVar17 = puRam20103b94;
                puRam20103b8c[(uint)pbVar21 & (uint)puVar2] = 0x20103b94;
                uVar1 = (uint)pbVar21 & (uint)puVar2;
                puVar2 = (uint *)*puVar17;
                while (puVar6 = puVar2, puVar6 != (uint *)0x0) {
                  uVar20 = puVar6[1] & (uint)pbVar21;
                  if (uVar20 != uVar1) {
                    if (puRam20103b8c[uVar20] == 0) {
                      puRam20103b8c[uVar20] = (uint)puVar17;
                    }
                    else {
                      *puVar17 = *puVar6;
                      *puVar6 = *(uint *)puRam20103b8c[uVar20];
                      *(uint **)puRam20103b8c[uVar20] = puVar6;
                      puVar6 = puVar17;
                      uVar20 = uVar1;
                    }
                  }
                  uVar1 = uVar20;
                  puVar17 = puVar6;
                  puVar2 = (uint *)*puVar6;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar21 = (byte *)((int)puRam20103b8c + iVar4);
                pbVar21[0] = 0;
                puVar17 = puRam20103b94;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar6 * 4 != iVar4);
              if (puRam20103b94 != (uint *)0x0) {
                pbVar21 = (byte *)((int)puVar6 + -1);
                puVar2 = (uint *)puRam20103b94[1];
                if (((uint)pbVar21 & (uint)puVar6) == 0) goto LAB_0c47e028;
                if (puVar6 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar6 * ((uint)puVar2 / (uint)puVar6));
                }
                puRam20103b8c[(int)puVar2] = 0x20103b94;
                puVar23 = (uint *)*puVar17;
                while (puVar9 = puVar23, puVar9 != (uint *)0x0) {
                  puVar16 = (uint *)puVar9[1];
                  if (puVar6 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar6 * ((uint)puVar16 / (uint)puVar6));
                  }
                  if (puVar16 != puVar2) {
                    if (puRam20103b8c[(int)puVar16] == 0) {
                      puRam20103b8c[(int)puVar16] = (uint)puVar17;
                    }
                    else {
                      *puVar17 = *puVar9;
                      *puVar9 = *(uint *)puRam20103b8c[(int)puVar16];
                      *(uint **)puRam20103b8c[(int)puVar16] = puVar9;
                      puVar16 = puVar2;
                      puVar9 = puVar17;
                    }
                  }
                  puVar2 = puVar16;
                  puVar17 = puVar9;
                  puVar23 = (uint *)*puVar9;
                }
              }
            }
            goto LAB_0c47ce80;
          }
          puVar9 = (uint *)FUN_0c9b1a94();
          if (puVar17 < puVar9) {
LAB_0c47d568:
            puVar6 = puVar9;
            if (puVar23 <= puVar9) goto LAB_0c47ce80;
LAB_0c47d56e:
            if (puVar6 < (uint *)0x40000000) goto LAB_0c47d576;
            goto LAB_0c47e1ea;
          }
LAB_0c47d1c0:
          puVar23 = puRam20103b8c;
          if (puVar17 != (uint *)0x0) goto LAB_0c47d56e;
          if (puRam20103b8c == (uint *)0x0) {
            puVar23 = (uint *)0x0;
            puRam20103b8c = puVar17;
          }
          else {
            puRam20103b8c = puVar17;
            FUN_0c9c1eac(puVar23,(int)puRam20103b90 << 2);
            puVar23 = puRam20103b8c;
          }
          pbVar21 = (byte *)0xffffffff;
          puVar2 = (uint *)puVar5[1];
          puVar9 = (uint *)0x0;
          puRam20103b90 = puVar17;
LAB_0c47d1f0:
          puVar2 = (uint *)((uint)puVar2 & (uint)pbVar21);
          puVar17 = (uint *)puVar23[(int)puVar2];
          puVar6 = (uint *)0x0;
          if (puVar17 != (uint *)0x0) goto LAB_0c47ceac;
LAB_0c47d1fe:
          *puVar5 = (uint)puRam20103b94;
          puRam20103b94 = puVar5;
          puRam20103b8c[(int)puVar2] = 0x20103b94;
          if (*puVar5 != 0) {
            puVar2 = *(uint **)(*puVar5 + 4);
            if (puVar6 == (uint *)0x0) {
              puVar2 = (uint *)((uint)puVar2 & (uint)pbVar21);
            }
            else if (puVar9 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar9 * ((uint)puVar2 / (uint)puVar9));
            }
            puRam20103b8c[(int)puVar2] = (uint)puVar5;
          }
        }
        uRam20103b98 = uRam20103b98 + 1;
LAB_0c47befa:
        if (puVar12 == (uint *)0x0) goto LAB_0c47bf26;
        puVar8 = puVar8 + 7;
        puVar5 = puVar12;
      } while ((uint *)&stack0xfffffff4 != puVar8);
      do {
        while (puVar8 = (uint *)*puVar12, -1 < (int)((uint)(byte)puVar12[5] << 0x1f)) {
          FUN_0c9c1eac(puVar12,0x24);
          puVar12 = puVar8;
          if (puVar8 == (uint *)0x0) goto LAB_0c47bf26;
        }
        FUN_0c9c1eac(puVar12[7],puVar12[5] & 0xfffffffe);
        FUN_0c9c1eac(puVar12,0x24);
        puVar12 = puVar8;
      } while (puVar8 != (uint *)0x0);
      if (puStack_1a0 != &uStack_28) goto LAB_0c47c3d6;
      goto LAB_0c47bf32;
    }
  }
  puStack_1a0 = puStack_19c;
LAB_0c47c3d6:
  puVar8 = puStack_1a0 + 7;
  puVar17 = (uint *)*puStack_1a0;
  puVar12 = puRam20103b90;
  do {
    puVar5 = puVar12;
    puRam20103b90 = puVar12;
    if (puVar12 != (uint *)0x0) {
      pbVar21 = (byte *)((int)puVar12 + -1);
      if (((uint)puVar12 & (uint)pbVar21) == 0) {
        puVar2 = (uint *)((uint)puVar17 & (uint)pbVar21);
      }
      else {
        puVar2 = puVar17;
        if (puVar12 <= puVar17) {
          puVar2 = (uint *)((int)puVar17 - (int)puVar12 * ((uint)puVar17 / (uint)puVar12));
        }
      }
      puVar5 = (uint *)((int)puVar2 << 2);
      if (((int *)puRam20103b8c[(int)puVar2] != (int *)0x0) &&
         (piVar13 = *(int **)puRam20103b8c[(int)puVar2], piVar13 != (int *)0x0)) {
        if (((uint)puVar12 & (uint)pbVar21) == 0) {
          do {
            if (puVar17 == (uint *)piVar13[1]) {
              if (puVar17 == (uint *)piVar13[2]) goto joined_r0x0c47c508;
            }
            else if (puVar2 != (uint *)((uint)piVar13[1] & (uint)pbVar21)) break;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar13[1];
            if (puVar17 == puVar6) {
              if (puVar17 == (uint *)piVar13[2]) goto joined_r0x0c47c508;
            }
            else {
              if (puVar12 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar12 * ((uint)puVar6 / (uint)puVar12));
              }
              if (puVar2 != puVar6) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    puVar6 = (uint *)FUN_0c9c1e5c(0x24);
    puVar2 = puVar6 + 2;
    if (puVar2 != (uint *)0x0) {
      uVar1 = puVar8[-6];
      puVar6[2] = puVar8[-7];
      uVar20 = puVar8[-5];
      puVar6[3] = uVar1;
      puVar6[4] = uVar20;
      if ((int)((uint)(byte)puVar8[-4] << 0x1f) < 0) {
        puVar23 = (uint *)puVar8[-3];
        puStack_1a0 = (uint *)puVar8[-2];
        if (puVar23 < (uint *)0xb) {
          *(byte *)(puVar6 + 5) = (byte)((int)puVar23 << 1);
          pbVar21 = (byte *)((int)puVar6 + 0x15);
          puStack_1a4 = puVar2;
        }
        else {
          puStack_1ac = puVar2;
          if ((uint *)0xffffffef < puVar23) goto LAB_0c47e1ea;
          puStack_1a4 = (uint *)((uint)(puVar23 + 4) & 0xfffffff0);
          puStack_1a8 = puVar23;
          pbVar21 = (byte *)FUN_0c9c1e5c(puStack_1a4);
          puStack_1ac[4] = (uint)puStack_1a8;
          puStack_1ac[5] = (uint)pbVar21;
          puStack_1ac[3] = (uint)puStack_1a4 | 1;
          puVar23 = puStack_1a8;
          puStack_1a4 = puStack_1ac;
        }
        func_0x0c595c58(pbVar21,puStack_1a0,(byte *)((int)puVar23 + 1));
        puVar2 = puStack_1a4;
      }
      else {
        uVar1 = puVar8[-3];
        uVar20 = puVar8[-2];
        puVar6[5] = puVar8[-4];
        puVar6[6] = uVar1;
        puVar6[7] = uVar20;
      }
      *(byte *)(puVar2 + 6) = (byte)puVar8[-1];
    }
    fVar25 = fRam20103b9c;
    fVar27 = (float)(uRam20103b98 + 1);
    fVar26 = (float)puVar12 * fRam20103b9c;
    puVar6[1] = (uint)puVar17;
    *puVar6 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      puVar23 = puRam20103b8c;
      if (puVar12 == (uint *)0x0) {
        puVar5 = (uint *)0x1;
        goto LAB_0c47c542;
      }
LAB_0c47c4be:
      puVar2 = *(uint **)((int)puVar23 + (int)puVar5);
      if (puVar2 == (uint *)0x0) goto LAB_0c47c64c;
LAB_0c47c4c8:
      *puVar6 = *puVar2;
      *puVar2 = (uint)puVar6;
    }
    else {
      puVar5 = (uint *)((int)puVar12 * 2);
      if (puVar12 < (uint *)0x3) {
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      else if (((uint)((int)puVar12 + -1) & (uint)puVar12) != 0) {
        puVar5 = (uint *)((int)puVar5 + 1);
      }
LAB_0c47c542:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar23 < puVar5) {
        puVar23 = puVar5;
      }
      if (puVar23 == (uint *)0x1) {
        if ((uint *)0x1 < puRam20103b90) {
          puVar23 = (uint *)0x2;
          goto LAB_0c47c940;
        }
        puVar12 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103b8c != (uint *)0x0) {
          puVar23 = (uint *)0x2;
          puVar5 = puRam20103b8c;
          puRam20103b8c = puVar12;
          goto LAB_0c47c58a;
        }
        puRam20103b8c = puVar12;
        *puVar12 = 0;
        puVar23 = (uint *)0x2;
        puRam20103b90 = (uint *)0x2;
LAB_0c47c5a4:
        iVar4 = 4;
        do {
          pbVar21 = (byte *)((int)puRam20103b8c + iVar4);
          pbVar21[0] = 0;
          puVar12 = puRam20103b94;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar23 * 4 != iVar4);
        if (puRam20103b94 != (uint *)0x0) {
          pbVar21 = (byte *)((int)puVar23 + -1);
          puVar5 = (uint *)puRam20103b94[1];
          if (((uint)pbVar21 & (uint)puVar23) != 0) {
            if (puVar23 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar23 * ((uint)puVar5 / (uint)puVar23));
            }
            puRam20103b8c[(int)puVar5] = 0x20103b94;
            puVar2 = (uint *)*puVar12;
joined_r0x0c47c5dc:
            if (puVar2 != (uint *)0x0) {
              do {
                puVar9 = (uint *)puVar2[1];
                if (puVar23 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar23 * ((uint)puVar9 / (uint)puVar23));
                }
                if (puVar9 != puVar5) {
                  if (puRam20103b8c[(int)puVar9] != 0) goto code_r0x0c47c5ec;
                  puRam20103b8c[(int)puVar9] = (uint)puVar12;
                }
                puVar16 = (uint *)*puVar2;
                puVar5 = puVar9;
                puVar12 = puVar2;
                puVar2 = puVar16;
                if (puVar16 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c47c626;
          }
LAB_0c47cb98:
          puVar12 = puRam20103b94;
          puRam20103b8c[(uint)puVar5 & (uint)pbVar21] = 0x20103b94;
          uVar1 = (uint)puVar5 & (uint)pbVar21;
          puVar5 = (uint *)*puVar12;
          while (puVar2 = puVar5, puVar2 != (uint *)0x0) {
            uVar20 = puVar2[1] & (uint)pbVar21;
            if (uVar1 != uVar20) {
              if (puRam20103b8c[uVar20] == 0) {
                puRam20103b8c[uVar20] = (uint)puVar12;
              }
              else {
                *puVar12 = *puVar2;
                *puVar2 = *(uint *)puRam20103b8c[uVar20];
                *(uint **)puRam20103b8c[uVar20] = puVar2;
                uVar20 = uVar1;
                puVar2 = puVar12;
              }
            }
            uVar1 = uVar20;
            puVar12 = puVar2;
            puVar5 = (uint *)*puVar2;
          }
        }
      }
      else {
        puVar2 = (uint *)((int)puVar23 + -1);
        if (((uint)puVar2 & (uint)puVar23) != 0) {
          puVar23 = (uint *)FUN_0c9b1a94(puVar23);
        }
        if (puRam20103b90 < puVar23) {
          puVar12 = puRam20103b90;
          if ((uint *)0x3fffffff < puVar23) goto LAB_0c47e1ea;
          puVar12 = (uint *)FUN_0c9c1e5c((int)puVar23 << 2);
          bVar24 = puRam20103b8c != (uint *)0x0;
          puVar5 = puRam20103b8c;
          puRam20103b8c = puVar12;
          if (bVar24) {
LAB_0c47c58a:
            FUN_0c9c1eac(puVar5,(int)puRam20103b90 << 2);
          }
          puRam20103b90 = puVar23;
          *puRam20103b8c = 0;
          if (puVar23 != (uint *)0x1) goto LAB_0c47c5a4;
          if (puRam20103b94 != (uint *)0x0) {
            pbVar21 = (byte *)0x0;
            puVar5 = (uint *)puRam20103b94[1];
            goto LAB_0c47cb98;
          }
        }
        else {
LAB_0c47c940:
          puVar2 = puVar23;
          puVar12 = puRam20103b90;
          if (puVar2 < puRam20103b90) {
            fVar25 = (float)FPRoundInt((float)uRam20103b98 / fRam20103b9c,0x20,1,0);
            puVar5 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if ((puRam20103b90 < (uint *)0x3) ||
               (((uint)((int)puRam20103b90 + -1) & (uint)puRam20103b90) != 0)) {
              puVar5 = (uint *)FUN_0c9b1a94();
              if (puVar2 < puVar5) {
LAB_0c47ca5a:
                puVar2 = puVar5;
                if (puVar12 <= puVar5) goto LAB_0c47c626;
              }
              else {
LAB_0c47ccd4:
                puVar5 = puRam20103b8c;
                if (puVar2 == (uint *)0x0) {
                  if (puRam20103b8c == (uint *)0x0) {
                    puVar23 = (uint *)0x0;
                    puRam20103b8c = puVar2;
                  }
                  else {
                    puRam20103b8c = puVar2;
                    FUN_0c9c1eac(puVar5,(int)puRam20103b90 << 2);
                    puVar23 = puRam20103b8c;
                  }
                  puVar12 = (uint *)0x0;
                  puVar5 = (uint *)((int)puVar17 << 2);
                  puRam20103b90 = puVar2;
                  goto LAB_0c47c4be;
                }
              }
LAB_0c47c986:
              if ((uint *)0x3fffffff < puVar2) goto LAB_0c47e1ea;
            }
            else {
              if ((uint *)0x1 < puVar5) {
                puVar5 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar5 + -1)) & 0xff));
                if (puVar2 < puVar5) goto LAB_0c47ca5a;
                goto LAB_0c47c986;
              }
              if (puVar5 <= puVar2) goto LAB_0c47ccd4;
              puVar2 = (uint *)0x1;
            }
            puStack_1a0 = puVar2;
            puVar5 = (uint *)FUN_0c9c1e5c((int)puVar2 * 4);
            puVar12 = puRam20103b8c;
            bVar24 = puRam20103b8c != (uint *)0x0;
            puRam20103b8c = puVar5;
            if (bVar24) {
              FUN_0c9c1eac(puVar12,(int)puRam20103b90 << 2);
            }
            pbVar21 = (byte *)0x0;
            puRam20103b90 = puStack_1a0;
            *puRam20103b8c = 0;
            if (puStack_1a0 == (uint *)0x1) {
              if (puRam20103b94 != (uint *)0x0) {
                puVar12 = (uint *)puRam20103b94[1];
                goto LAB_0c47def6;
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar21 = (byte *)((int)puRam20103b8c + iVar4);
                pbVar21[0] = 0;
                puVar5 = puRam20103b94;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar2 * 4 - iVar4 != 0);
              if (puRam20103b94 != (uint *)0x0) {
                pbVar21 = (byte *)((int)puStack_1a0 + -1);
                puVar12 = (uint *)puRam20103b94[1];
                if (((uint)pbVar21 & (uint)puStack_1a0) != 0) {
                  if (puStack_1a0 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 -
                                      (int)puStack_1a0 * ((uint)puVar12 / (uint)puStack_1a0));
                  }
                  puRam20103b8c[(int)puVar12] = 0x20103b94;
                  puVar2 = (uint *)*puVar5;
joined_r0x0c47c9fa:
                  if (puVar2 != (uint *)0x0) {
                    do {
                      puVar23 = (uint *)puVar2[1];
                      if (puStack_1a0 <= puVar23) {
                        puVar23 = (uint *)((int)puVar23 -
                                          (int)puStack_1a0 * ((uint)puVar23 / (uint)puStack_1a0));
                      }
                      if (puVar23 != puVar12) {
                        if (puRam20103b8c[(int)puVar23] != 0) goto code_r0x0c47ca12;
                        puRam20103b8c[(int)puVar23] = (uint)puVar5;
                      }
                      puVar9 = (uint *)*puVar2;
                      puVar5 = puVar2;
                      puVar2 = puVar9;
                      puVar12 = puVar23;
                      if (puVar9 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47c626;
                }
LAB_0c47def6:
                puVar5 = puRam20103b94;
                puRam20103b8c[(uint)puVar12 & (uint)pbVar21] = 0x20103b94;
                uVar1 = (uint)puVar12 & (uint)pbVar21;
                puVar12 = (uint *)*puVar5;
                while (puVar2 = puVar12, puVar2 != (uint *)0x0) {
                  uVar20 = puVar2[1] & (uint)pbVar21;
                  if (uVar20 != uVar1) {
                    if (puRam20103b8c[uVar20] == 0) {
                      puRam20103b8c[uVar20] = (uint)puVar5;
                    }
                    else {
                      *puVar5 = *puVar2;
                      *puVar2 = *(uint *)puRam20103b8c[uVar20];
                      *(uint **)puRam20103b8c[uVar20] = puVar2;
                      puVar2 = puVar5;
                      uVar20 = uVar1;
                    }
                  }
                  uVar1 = uVar20;
                  puVar5 = puVar2;
                  puVar12 = (uint *)*puVar2;
                }
              }
            }
          }
        }
      }
LAB_0c47c626:
      puVar12 = puRam20103b90;
      puVar23 = puRam20103b8c;
      if (((uint)((int)puRam20103b90 + -1) & (uint)puRam20103b90) == 0) {
        puVar17 = (uint *)((uint)puVar17 & (uint)((int)puRam20103b90 + -1));
LAB_0c47c7e0:
        puVar5 = (uint *)((int)puVar17 << 2);
        goto LAB_0c47c4be;
      }
      if (puVar17 < puRam20103b90) goto LAB_0c47c7e0;
      iVar4 = (int)puVar17 - (int)puRam20103b90 * ((uint)puVar17 / (uint)puRam20103b90);
      puVar5 = (uint *)(iVar4 * 4);
      puVar2 = (uint *)puRam20103b8c[iVar4];
      if (puVar2 != (uint *)0x0) goto LAB_0c47c4c8;
LAB_0c47c64c:
      puVar2 = puVar6;
      *puVar6 = (uint)puRam20103b94;
      puRam20103b94 = puVar2;
      pbVar21 = (byte *)((int)puVar23 + (int)puVar5);
      pbVar21[0] = 0x94;
      pbVar21[1] = 0x3b;
      pbVar21[2] = 0x10;
      pbVar21[3] = 0x20;
      if (*puVar6 != 0) {
        puVar5 = *(uint **)(*puVar6 + 4);
        if (((uint)puVar12 & (uint)((int)puVar12 + -1)) == 0) {
          puVar5 = (uint *)((uint)puVar5 & (uint)((int)puVar12 + -1));
        }
        else if (puVar12 <= puVar5) {
          puVar5 = (uint *)((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12));
        }
        puRam20103b8c[(int)puVar5] = (uint)puVar6;
      }
    }
    uRam20103b98 = uRam20103b98 + 1;
joined_r0x0c47c508:
    if (puVar8 == &uStack_28) goto LAB_0c47bf32;
    puVar8 = puVar8 + 7;
    puVar17 = (uint *)puVar8[-7];
    puVar12 = puRam20103b90;
  } while( true );
joined_r0x0c47c3ce:
  if (puVar8 == puStack_19c) goto LAB_0c47bce0;
LAB_0c47c300:
  puVar8 = puVar8 + 7;
  puVar12 = (uint *)puVar8[-7];
  puVar14 = puRam20103ba4;
  goto joined_r0x0c47c2aa;
code_r0x0c47c8e2:
  *puVar5 = *puVar6;
  *puVar6 = *(uint *)puRam20103ba0[(int)puVar23];
  *(uint **)puRam20103ba0[(int)puVar23] = puVar6;
  puVar2 = (uint *)*puVar5;
  goto joined_r0x0c47c8ca;
code_r0x0c47c744:
  *puVar14 = *puVar23;
  *puVar23 = *(uint *)puRam20103ba0[(int)puVar9];
  *(uint **)puRam20103ba0[(int)puVar9] = puVar23;
  puVar2 = (uint *)*puVar14;
  goto joined_r0x0c47c732;
code_r0x0c47cf7e:
  *puVar8 = *puVar6;
  *puVar6 = *(uint *)puRam20103ba0[(int)puVar23];
  *(uint **)puRam20103ba0[(int)puVar23] = puVar6;
  puVar2 = (uint *)*puVar8;
  goto joined_r0x0c47cf6c;
code_r0x0c47ce42:
  *puVar2 = *puVar9;
  *puVar9 = *(uint *)puRam20103b8c[(int)puVar16];
  *(uint **)puRam20103b8c[(int)puVar16] = puVar9;
  puVar23 = (uint *)*puVar2;
  goto joined_r0x0c47ce26;
LAB_0c47bf26:
  if (puStack_1a0 != &uStack_28) goto LAB_0c47c3d6;
LAB_0c47bf32:
  if ((int)((uint)(byte)puStack_19c[0x42] << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_19c[0x44],puStack_19c[0x42] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)puStack_19c[0x3b] << 0x1f)) goto LAB_0c47bf4a;
LAB_0c47db52:
    FUN_0c9c1eac(puStack_19c[0x3d],puStack_19c[0x3b] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)puStack_19c[0x34] << 0x1f)) goto LAB_0c47bf56;
LAB_0c47db70:
    FUN_0c9c1eac(puStack_19c[0x36],puStack_19c[0x34] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)puStack_19c[0x2d] << 0x1f)) goto LAB_0c47bf62;
LAB_0c47db8e:
    FUN_0c9c1eac(puStack_19c[0x2f],puStack_19c[0x2d] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)puStack_19c[0x26] << 0x1f)) goto LAB_0c47bf6e;
LAB_0c47dbac:
    FUN_0c9c1eac(puStack_19c[0x28],puStack_19c[0x26] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)puStack_19c[0x1f] << 0x1f)) goto LAB_0c47bf7a;
LAB_0c47dbca:
    FUN_0c9c1eac(puStack_19c[0x21],puStack_19c[0x1f] & 0xfffffffe);
    puVar17 = (uint *)((uint)(byte)puStack_19c[0x18] << 0x1f);
    if (-1 < (int)puVar17) goto LAB_0c47bf86;
LAB_0c47dbe6:
    FUN_0c9c1eac(puStack_19c[0x1a],puStack_19c[0x18] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)puStack_19c[0x11] << 0x1f)) goto LAB_0c47bf92;
LAB_0c47dc00:
    FUN_0c9c1eac(puStack_19c[0x13],puStack_19c[0x11] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)puStack_19c[10] << 0x1f)) goto LAB_0c47bf9e;
LAB_0c47dc1a:
    FUN_0c9c1eac(puStack_19c[0xc],puStack_19c[10] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)puStack_19c[3] << 0x1f)) goto LAB_0c47bfa8;
LAB_0c47dc32:
    FUN_0c9c1eac(puStack_19c[5],puStack_19c[3] & 0xfffffffe);
    puVar2 = (uint *)(uRam20103b80 & 0xff);
    if (-1 < (int)puVar2 << 0x1f) goto LAB_0c47bfb2;
LAB_0c47dc4a:
    puVar5 = puRam20103b88;
    puVar8 = puRam20103b84;
    if (puRam20103b84 < (uint *)0xb) {
      *(byte *)puStack_19c = (byte)((int)puRam20103b84 << 1);
      uVar1 = (int)&uStack_140 + 1;
    }
    else {
      puVar14 = (uint *)0x20103b80;
      puVar12 = puRam20103b84;
      if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
      puVar12 = puRam20103b84 + 4;
      uVar1 = FUN_0c9c1e5c((uint)puVar12 & 0xfffffff0);
      puVar17 = (uint *)((uint)puVar12 & 0xfffffff0 | 1);
      *puStack_19c = (uint)puVar17;
      puStack_19c[1] = (uint)puVar8;
      puStack_19c[2] = uVar1;
    }
    func_0x0c595c58(uVar1,puVar5,(byte *)((int)puVar8 + 1));
  }
  else {
    if ((int)((uint)(byte)puStack_19c[0x3b] << 0x1f) < 0) goto LAB_0c47db52;
LAB_0c47bf4a:
    if ((int)((uint)(byte)puStack_19c[0x34] << 0x1f) < 0) goto LAB_0c47db70;
LAB_0c47bf56:
    if ((int)((uint)(byte)puStack_19c[0x2d] << 0x1f) < 0) goto LAB_0c47db8e;
LAB_0c47bf62:
    if ((int)((uint)(byte)puStack_19c[0x26] << 0x1f) < 0) goto LAB_0c47dbac;
LAB_0c47bf6e:
    if ((int)((uint)(byte)puStack_19c[0x1f] << 0x1f) < 0) goto LAB_0c47dbca;
LAB_0c47bf7a:
    puVar17 = (uint *)((uint)(byte)puStack_19c[0x18] << 0x1f);
    if ((int)puVar17 < 0) goto LAB_0c47dbe6;
LAB_0c47bf86:
    if ((int)((uint)(byte)puStack_19c[0x11] << 0x1f) < 0) goto LAB_0c47dc00;
LAB_0c47bf92:
    if ((int)((uint)(byte)puStack_19c[10] << 0x1f) < 0) goto LAB_0c47dc1a;
LAB_0c47bf9e:
    if ((int)((uint)(byte)puStack_19c[3] << 0x1f) < 0) goto LAB_0c47dc32;
LAB_0c47bfa8:
    puVar2 = (uint *)(uRam20103b80 & 0xff);
    if ((int)puVar2 << 0x1f < 0) goto LAB_0c47dc4a;
LAB_0c47bfb2:
    *puStack_19c = uRam20103b80;
    puStack_19c[1] = (uint)puRam20103b84;
    puStack_19c[2] = (uint)puRam20103b88;
  }
  uVar3 = FUN_0c439b3c();
  puVar8 = puStack_19c;
  FUN_0c47aaac(puStack_19c,0x20103ba0,uVar3);
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_19c[2],*puStack_19c & 0xfffffffe);
  }
  puVar5 = puRam20103b88;
  puVar8 = puRam20103b84;
  puVar2 = (uint *)(uRam20103b80 << 0x1f);
  puVar14 = (uint *)0x20103b80;
  if ((int)puVar2 < 0) {
    if (puRam20103b84 < (uint *)0xb) {
      *(byte *)puStack_19c = (byte)((int)puRam20103b84 << 1);
      uVar1 = (int)&uStack_140 + 1;
    }
    else {
      puVar12 = puRam20103b84;
      if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
      puVar12 = puRam20103b84 + 4;
      uVar1 = FUN_0c9c1e5c((uint)puVar12 & 0xfffffff0);
      *puStack_19c = (uint)puVar12 & 0xfffffff0 | 1;
      puStack_19c[1] = (uint)puVar8;
      puStack_19c[2] = uVar1;
    }
    func_0x0c595c58(uVar1,puVar5,(byte *)((int)puVar8 + 1));
  }
  else {
    *puStack_19c = uRam20103b80;
    puStack_19c[1] = (uint)puRam20103b84;
    puStack_19c[2] = (uint)puRam20103b88;
  }
  uVar3 = FUN_0c439b3c();
  puVar8 = puStack_19c;
  FUN_0c47b320(puStack_19c,0x20103b8c,uVar3);
  if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_19c[2],*puStack_19c & 0xfffffffe);
  }
  puVar5 = puRam20103b88;
  puVar8 = puRam20103b84;
  puVar2 = (uint *)(uRam20103b80 & 0xff);
  if ((int)puVar2 << 0x1f < 0) {
    if (puRam20103b84 < (uint *)0xb) {
      auStack_18c[0] = (char)((int)puRam20103b84 << 1);
      puVar12 = (uint *)(auStack_18c + 1);
    }
    else {
      puVar12 = (uint *)((int)puVar2 << 0x1f);
      puVar17 = puRam20103b84;
      if ((uint *)0xffffffef < puRam20103b84) goto LAB_0c47e1ea;
      puVar14 = puRam20103b84 + 4;
      puVar12 = (uint *)FUN_0c9c1e5c((uint)puVar14 & 0xfffffff0);
      auStack_18c = (undefined1  [4])((uint)puVar14 & 0xfffffff0 | 1);
      puStack_188 = puVar8;
      puStack_184 = puVar12;
    }
    func_0x0c595c58(puVar12,puVar5,(byte *)((int)puVar8 + 1));
  }
  else {
    auStack_18c = (undefined1  [4])uRam20103b80;
    puStack_188 = puRam20103b84;
    puStack_184 = puRam20103b88;
  }
  puVar17 = (uint *)FUN_0c439b50();
  auStack_180 = auStack_18c;
  puStack_17c = puStack_188;
  puStack_178 = puStack_184;
  puVar12 = puStack_184;
  puVar8 = puStack_188;
  if (((uint)auStack_18c & 1) == 0) {
    puVar12 = (uint *)(auStack_180 + 1);
    puVar8 = (uint *)(((uint)auStack_18c & 0xff) >> 1);
  }
  auStack_18c = (undefined1  [4])0x0;
  puStack_188 = (uint *)0x0;
  puStack_184 = (uint *)0x0;
  puVar14 = puVar8;
  puVar5 = puVar8;
  puVar2 = puVar12;
  if ((uint *)0x3 < puVar8) {
    puVar2 = (uint *)(((uint)(puVar8 + -1) & 0xfffffffc) + 4 + (int)puVar12);
    puVar5 = puVar12;
    do {
      puVar6 = puVar5 + 1;
      puVar14 = (uint *)((int)puVar14 * 0x5bd1e995 ^
                        (*puVar5 * 0x5bd1e995 ^ *puVar5 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar5 = puVar6;
    } while (puVar2 != puVar6);
    puVar5 = (uint *)((uint)puVar8 & 3);
  }
  if (puVar5 == (uint *)0x2) {
LAB_0c47c512:
    puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar2 + 1) << 8);
LAB_0c47c518:
    puVar14 = (uint *)(((uint)(byte)*puVar2 ^ (uint)puVar14) * 0x5bd1e995);
  }
  else {
    if (puVar5 == (uint *)0x3) {
      puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar2 + 2) << 0x10);
      goto LAB_0c47c512;
    }
    if (puVar5 == (uint *)0x1) goto LAB_0c47c518;
  }
  uVar1 = ((uint)puVar14 ^ (uint)puVar14 >> 0xd) * 0x5bd1e995;
  puVar5 = (uint *)puVar17[1];
  puVar14 = (uint *)(uVar1 ^ uVar1 >> 0xf);
  if (puVar5 == (uint *)0x0) {
    puStack_19c = (uint *)0x0;
  }
  else {
    pbVar21 = (byte *)((int)puVar5 + -1);
    puStack_1a0 = (uint *)((uint)puVar5 & (uint)pbVar21);
    if (puStack_1a0 == (uint *)0x0) {
      puVar2 = (uint *)((uint)puVar14 & (uint)pbVar21);
    }
    else {
      puVar2 = puVar14;
      if (puVar5 <= puVar14) {
        puVar2 = (uint *)((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5));
      }
    }
    piVar13 = *(int **)(*puVar17 + (int)puVar2 * 4);
    puStack_19c = (uint *)((int)puVar2 << 2);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        puVar6 = (uint *)piVar13[1];
        puStack_1a8 = puVar17;
        if (puVar14 == puVar6) {
LAB_0c47c0fa:
          uVar1 = (uint)*(byte *)(piVar13 + 2);
          puVar17 = (uint *)(piVar13 + 2);
          if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c47c106;
LAB_0c47cd38:
          if (puVar8 == (uint *)(uVar1 >> 1)) {
            if (puVar8 == (uint *)0x0) goto LAB_0c47c1a6;
            pbVar19 = (byte *)((int)puVar12 + -1);
            puVar6 = puVar17;
            while( true ) {
              puVar6 = (uint *)((int)puVar6 + 1);
              pbVar19 = pbVar19 + 1;
              if (*(byte *)puVar6 != *pbVar19) break;
              if ((byte *)((int)puVar17 + ((uVar1 >> 1) - (int)puVar6)) == (byte *)0x0)
              goto LAB_0c47c1a6;
            }
          }
        }
        else {
          if (puStack_1a0 != (uint *)0x0) {
            do {
              if (puVar5 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
              }
              if ((puVar2 != puVar6) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c47c126;
              puVar6 = (uint *)piVar13[1];
            } while (puVar6 != puVar14);
            goto LAB_0c47c0fa;
          }
          do {
            if ((puVar2 != (uint *)((uint)puVar6 & (uint)pbVar21)) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c47c126;
            puVar6 = (uint *)piVar13[1];
          } while (puVar6 != puVar14);
          uVar1 = (uint)*(byte *)(piVar13 + 2);
          puVar17 = (uint *)(piVar13 + 2);
          if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0c47cd38;
LAB_0c47c106:
          if (((uint *)puVar17[1] == puVar8) &&
             (puStack_1a4 = puVar12, iVar4 = FUN_0ca4ed90(puVar17[2],puVar12,puVar8),
             puVar12 = puStack_1a4, iVar4 == 0)) goto LAB_0c47c1a6;
        }
        puVar17 = puStack_1a8;
      }
    }
  }
LAB_0c47c126:
  puVar12 = (uint *)FUN_0c9c1e5c(0x20);
  puStack_1a4 = puVar12 + 2;
  if (puStack_1a4 != (uint *)0x0) {
    puVar12[5] = (uint)(puVar12 + 6);
    puVar12[6] = 0;
    *puStack_1a4 = (uint)auStack_180;
    puVar12[3] = (uint)puStack_17c;
    puVar12[4] = (uint)puStack_178;
    auStack_180 = (undefined1  [4])0x0;
    puStack_17c = (uint *)0x0;
    puVar12[7] = 0;
    puStack_178 = (uint *)0x0;
  }
  puVar12[1] = (uint)puVar14;
  *puVar12 = 0;
  fVar26 = (float)(puVar17[3] + 1);
  fVar25 = (float)puVar5 * (float)puVar17[4];
  if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
    if (puVar5 == (uint *)0x0) {
      puVar8 = (uint *)0x1;
      goto LAB_0c47d810;
    }
    uVar1 = *puVar17;
  }
  else {
    puVar8 = (uint *)((int)puVar5 * 2);
    if (puVar5 < (uint *)0x3) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    else if (((uint)((int)puVar5 + -1) & (uint)puVar5) != 0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
LAB_0c47d810:
    fVar25 = (float)FPRoundInt(fVar26 / (float)puVar17[4],0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (puVar6 < puVar8) {
      puVar6 = puVar8;
    }
    if (puVar6 == (uint *)0x1) {
      puVar5 = (uint *)puVar17[1];
      if (puVar5 < (uint *)0x2) {
        puVar7 = (undefined4 *)FUN_0c9c1e5c(8);
        uVar1 = *puVar17;
        *puVar17 = (uint)puVar7;
        if (uVar1 != 0) {
          puVar6 = (uint *)0x2;
LAB_0c47d85a:
          FUN_0c9c1eac(uVar1,puVar17[1] << 2);
          puVar7 = (undefined4 *)*puVar17;
          goto LAB_0c47d864;
        }
        puVar6 = (uint *)0x2;
        puVar17[1] = 2;
        *puVar7 = 0;
LAB_0c47d874:
        iVar4 = 4;
        do {
          *(undefined4 *)(*puVar17 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar6 * 4);
        piVar13 = (int *)puVar17[2];
        if (piVar13 != (int *)0x0) {
          pbVar21 = (byte *)((int)puVar6 + -1);
          puVar8 = (uint *)piVar13[1];
          if (((uint)puVar6 & (uint)pbVar21) != 0) {
            if (puVar6 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar6 * ((uint)puVar8 / (uint)puVar6));
            }
            *(uint **)(*puVar17 + (int)puVar8 * 4) = puVar17 + 2;
            piVar22 = (int *)*piVar13;
joined_r0x0c47d8b8:
            if (piVar22 != (int *)0x0) {
              do {
                puVar5 = (uint *)piVar22[1];
                if (puVar6 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
                }
                if (puVar5 != puVar8) {
                  if (*(int *)(*puVar17 + (int)puVar5 * 4) != 0) goto code_r0x0c47d8d6;
                  *(int **)(*puVar17 + (int)puVar5 * 4) = piVar13;
                }
                piVar10 = (int *)*piVar22;
                puVar8 = puVar5;
                piVar13 = piVar22;
                piVar22 = piVar10;
                if (piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c47d910;
          }
LAB_0c47de86:
          *(uint **)(*puVar17 + ((uint)puVar8 & (uint)pbVar21) * 4) = puVar17 + 2;
          uVar1 = (uint)puVar8 & (uint)pbVar21;
          piVar22 = (int *)*piVar13;
          while (piVar10 = piVar22, piVar10 != (int *)0x0) {
            while (uVar20 = (uint)pbVar21 & piVar10[1], uVar1 != uVar20) {
              if (*(int *)(*puVar17 + uVar20 * 4) == 0) {
                *(int **)(*puVar17 + uVar20 * 4) = piVar13;
                break;
              }
              *piVar13 = *piVar10;
              *piVar10 = **(int **)(*puVar17 + uVar20 * 4);
              **(undefined4 **)(*puVar17 + uVar20 * 4) = piVar10;
              piVar10 = (int *)*piVar13;
              if (piVar10 == (int *)0x0) goto LAB_0c47d910;
            }
            uVar1 = uVar20;
            piVar13 = piVar10;
            piVar22 = (int *)*piVar10;
          }
        }
        goto LAB_0c47d910;
      }
      puVar6 = (uint *)0x2;
      puVar2 = (uint *)0x1;
LAB_0c47d9fc:
      if (puVar5 <= puVar6) goto LAB_0c47d914;
      fVar25 = (float)FPRoundInt((float)puVar17[3] / (float)puVar17[4],0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (((uint *)0x2 < puVar5) &&
         (puVar2 = (uint *)((int)puVar5 + -1), ((uint)puVar2 & (uint)puVar5) == 0)) {
        if ((uint *)0x1 < puVar8) {
          puVar2 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
          puVar8 = (uint *)(1 << ((uint)puVar2 & 0xff));
          if (puVar6 < puVar8) goto LAB_0c47de2c;
          goto LAB_0c47da50;
        }
        if (puVar8 <= puVar6) goto LAB_0c47e0f0;
        puVar6 = (uint *)0x1;
LAB_0c47da58:
        puVar7 = (undefined4 *)FUN_0c9c1e5c((int)puVar6 * 4);
        uVar1 = *puVar17;
        *puVar17 = (uint)puVar7;
        if (uVar1 == 0) {
          puVar17[1] = (uint)puVar6;
        }
        else {
          FUN_0c9c1eac(uVar1,puVar17[1] << 2);
          puVar7 = (undefined4 *)*puVar17;
          puVar17[1] = (uint)puVar6;
        }
        *puVar7 = 0;
        if (puVar6 == (uint *)0x1) {
          piVar13 = (int *)puVar17[2];
          if (piVar13 != (int *)0x0) {
            pbVar21 = (byte *)0x0;
            puVar8 = (uint *)piVar13[1];
LAB_0c47e186:
            *(uint **)(*puVar17 + ((uint)puVar8 & (uint)pbVar21) * 4) = puVar17 + 2;
            uVar1 = (uint)puVar8 & (uint)pbVar21;
            piVar22 = (int *)*piVar13;
            while (piVar10 = piVar22, piVar10 != (int *)0x0) {
              uVar20 = piVar10[1] & (uint)pbVar21;
              if (uVar1 != uVar20) {
                if (*(int *)(*puVar17 + uVar20 * 4) == 0) {
                  *(int **)(*puVar17 + uVar20 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar10;
                  *piVar10 = **(undefined4 **)(*puVar17 + uVar20 * 4);
                  **(int **)(*puVar17 + uVar20 * 4) = (int)piVar10;
                  uVar20 = uVar1;
                  piVar10 = piVar13;
                }
              }
              uVar1 = uVar20;
              piVar13 = piVar10;
              piVar22 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*puVar17 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)puVar6 * 4 != iVar4);
          piVar13 = (int *)puVar17[2];
          if (piVar13 != (int *)0x0) {
            pbVar21 = (byte *)((int)puVar6 + -1);
            puVar8 = (uint *)piVar13[1];
            if (((uint)puVar6 & (uint)pbVar21) == 0) goto LAB_0c47e186;
            if (puVar6 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar6 * ((uint)puVar8 / (uint)puVar6));
            }
            *(uint **)(*puVar17 + (int)puVar8 * 4) = puVar17 + 2;
            for (piVar22 = (int *)*piVar13; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              puVar5 = (uint *)piVar22[1];
              if (puVar6 <= puVar5) {
                puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
              }
              if (puVar5 != puVar8) {
                if (*(int *)(*puVar17 + (int)puVar5 * 4) == 0) {
                  *(int **)(*puVar17 + (int)puVar5 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar22;
                  *piVar22 = **(int **)(*puVar17 + (int)puVar5 * 4);
                  **(undefined4 **)(*puVar17 + (int)puVar5 * 4) = piVar22;
                  puVar5 = puVar8;
                  piVar22 = piVar13;
                }
              }
              piVar13 = piVar22;
              puVar8 = puVar5;
            }
          }
        }
        goto LAB_0c47d910;
      }
      puVar8 = (uint *)FUN_0c9b1a94();
      if (puVar6 < puVar8) {
LAB_0c47de2c:
        puVar6 = puVar8;
        if (puVar5 <= puVar8) goto LAB_0c47d910;
LAB_0c47da50:
        if ((uint *)0x3fffffff < puVar6) {
LAB_0c47e1ea:
          uVar3 = 0xc47e1ef;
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
          FUN_0ca41f00(0x20103ba0,0xc47a395,0x200ee6fc,0x20103bb4,puVar2 + -0x4f,puVar14,puVar12,
                       puVar17,auStack_1b0,uVar3);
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
      if (puVar6 != (uint *)0x0) goto LAB_0c47da50;
      uVar1 = *puVar17;
      *puVar17 = 0;
      if (uVar1 == 0) {
        puVar17[1] = 0;
        uVar1 = 0;
      }
      else {
        FUN_0c9c1eac(uVar1,puVar17[1] << 2);
        uVar1 = *puVar17;
        puVar17[1] = 0;
      }
      puVar5 = (uint *)0x0;
    }
    else {
      puVar2 = (uint *)((int)puVar6 + -1);
      if (((uint)puVar2 & (uint)puVar6) != 0) {
        puVar6 = (uint *)FUN_0c9b1a94(puVar6);
      }
      puVar5 = (uint *)puVar17[1];
      if (puVar6 <= puVar5) goto LAB_0c47d9fc;
      if ((uint *)0x3fffffff < puVar6) goto LAB_0c47e1ea;
      puVar7 = (undefined4 *)FUN_0c9c1e5c((int)puVar6 << 2);
      uVar1 = *puVar17;
      *puVar17 = (uint)puVar7;
      if (uVar1 != 0) goto LAB_0c47d85a;
LAB_0c47d864:
      pbVar21 = (byte *)0x0;
      puVar17[1] = (uint)puVar6;
      *puVar7 = 0;
      if (puVar6 != (uint *)0x1) goto LAB_0c47d874;
      piVar13 = (int *)puVar17[2];
      if (piVar13 != (int *)0x0) {
        puVar8 = (uint *)piVar13[1];
        goto LAB_0c47de86;
      }
LAB_0c47d910:
      puVar5 = (uint *)puVar17[1];
LAB_0c47d914:
      uVar1 = *puVar17;
      if (((uint)((int)puVar5 + -1) & (uint)puVar5) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar5 + -1));
      }
      else if (puVar5 <= puVar14) {
        puStack_19c = (uint *)(((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5)) * 4);
        puVar8 = *(uint **)(uVar1 + (int)puStack_19c);
        goto joined_r0x0c47d936;
      }
    }
    puStack_19c = (uint *)((int)puVar14 << 2);
  }
  puVar8 = *(uint **)(uVar1 + (int)puStack_19c);
joined_r0x0c47d936:
  if (puVar8 == (uint *)0x0) {
    *puVar12 = puVar17[2];
    puVar17[2] = (uint)puVar12;
    *(uint **)(uVar1 + (int)puStack_19c) = puVar17 + 2;
    if (*puVar12 != 0) {
      puVar8 = *(uint **)(*puVar12 + 4);
      if (((uint)puVar5 & (uint)((int)puVar5 + -1)) == 0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)((int)puVar5 + -1));
      }
      else if (puVar5 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar5 * ((uint)puVar8 / (uint)puVar5));
      }
      *(uint **)(*puVar17 + (int)puVar8 * 4) = puVar12;
    }
  }
  else {
    *puVar12 = *puVar8;
    *puVar8 = (uint)puVar12;
  }
  puVar17[3] = puVar17[3] + 1;
  puVar17 = puStack_1a4;
LAB_0c47c1a6:
  puStack_1a4 = puVar17;
  puStack_19c = (uint *)0x2cdaf9b0;
LAB_0c47c1f6:
  puVar12 = (uint *)puStack_19c[-2];
  puVar14 = (uint *)puStack_19c[-1];
  puVar2 = puStack_19c;
  puVar17 = (uint *)FUN_0c9c1e5c(0x1c);
  if (puVar14 < (uint *)0xfffffff0) {
    if (puVar14 < (uint *)0xb) {
      *(byte *)(puVar17 + 4) = (byte)((int)puVar14 << 1);
      pbVar21 = (byte *)((int)puVar17 + 0x11);
      if (puVar14 != (uint *)0x0) goto LAB_0c47d3b0;
      *pbVar21 = 0;
      puVar8 = puStack_1a4 + 4;
      puVar12 = (uint *)*puVar8;
    }
    else {
      pbVar21 = (byte *)FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
      puVar17[4] = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
      puVar17[5] = (uint)puVar14;
      puVar17[6] = (uint)pbVar21;
LAB_0c47d3b0:
      iVar4 = func_0x0c595c58(pbVar21,puVar12,puVar14);
      *(byte *)(iVar4 + (int)puVar14) = 0;
      puVar8 = puStack_1a4 + 4;
      puVar12 = (uint *)*puVar8;
    }
    puVar14 = puVar8;
    if (puVar12 != (uint *)0x0) {
      puStack_1a0 = puVar17;
      if (((byte)puVar17[4] & 1) == 0) {
        uVar1 = (uint)(byte)((byte)puVar17[4] >> 1);
        pbVar21 = (byte *)((int)puVar17 + 0x11);
LAB_0c47d23e:
        do {
          puVar14 = puVar12;
          if ((int)((uint)(byte)puVar14[4] << 0x1f) < 0) {
            uVar20 = puVar14[5];
            pbVar19 = (byte *)puVar14[6];
          }
          else {
            uVar20 = (uint)(byte)((byte)puVar14[4] >> 1);
            pbVar19 = (byte *)((int)puVar14 + 0x11);
          }
          uVar15 = uVar1;
          if (uVar20 <= uVar1) {
            uVar15 = uVar20;
          }
          iVar4 = FUN_0ca4ed90(pbVar21,pbVar19,uVar15);
          if (iVar4 == 0) {
            if (uVar20 <= uVar1) {
LAB_0c47d26a:
              iVar4 = FUN_0ca4ed90(pbVar19,pbVar21,uVar15);
              if (iVar4 == 0) {
                if (uVar1 <= uVar20) {
LAB_0c47d27c:
                  puVar17 = puStack_1a0;
                  puVar12 = puStack_1a0;
                  if (*puVar8 != 0) goto LAB_0c47c1e0;
                  break;
                }
              }
              else if (-1 < iVar4) goto LAB_0c47d27c;
              if ((uint *)puVar14[1] == (uint *)0x0) goto LAB_0c47d472;
              puVar8 = puVar14 + 1;
              puVar12 = (uint *)puVar14[1];
              goto LAB_0c47d23e;
            }
          }
          else if (-1 < iVar4) goto LAB_0c47d26a;
          puVar8 = puVar14;
          puVar17 = puStack_1a0;
          puVar12 = (uint *)*puVar14;
        } while ((uint *)*puVar14 != (uint *)0x0);
      }
      else {
        uVar1 = puVar17[5];
        uVar20 = puVar17[6];
        do {
          while( true ) {
            puVar14 = puVar12;
            if ((int)((uint)(byte)puVar14[4] << 0x1f) < 0) {
              uVar15 = puVar14[5];
              pbVar21 = (byte *)puVar14[6];
            }
            else {
              uVar15 = (uint)(byte)((byte)puVar14[4] >> 1);
              pbVar21 = (byte *)((int)puVar14 + 0x11);
            }
            uVar18 = uVar15;
            if (uVar1 <= uVar15) {
              uVar18 = uVar1;
            }
            iVar4 = FUN_0ca4ed90(uVar20,pbVar21,uVar18);
            if (iVar4 != 0) break;
            if (uVar1 < uVar15) goto LAB_0c47c26e;
LAB_0c47c1b4:
            iVar4 = FUN_0ca4ed90(pbVar21,uVar20,uVar18);
            puVar12 = puStack_1a0;
            if (iVar4 == 0) {
              if (uVar15 < uVar1) goto LAB_0c47cd76;
LAB_0c47c1ca:
              puVar17 = puStack_1a0;
              if (*puVar8 != 0) {
                FUN_0c9c1eac(uVar20,puStack_1a0[4] & 0xfffffffe);
LAB_0c47c1e0:
                puVar8 = (uint *)FUN_0c9c1eac(puVar12,0x1c);
                goto LAB_0c47c1e8;
              }
              goto LAB_0c47d286;
            }
            if (-1 < iVar4) goto LAB_0c47c1ca;
LAB_0c47cd76:
            if ((uint *)puVar14[1] == (uint *)0x0) goto LAB_0c47d472;
            puVar8 = puVar14 + 1;
            puVar12 = (uint *)puVar14[1];
          }
          if (-1 < iVar4) goto LAB_0c47c1b4;
LAB_0c47c26e:
          puVar8 = puVar14;
          puVar17 = puStack_1a0;
          puVar12 = (uint *)*puVar14;
        } while ((uint *)*puVar14 != (uint *)0x0);
      }
    }
    goto LAB_0c47d286;
  }
  goto LAB_0c47e1ea;
code_r0x0c47ca12:
  *puVar5 = *puVar2;
  *puVar2 = *(uint *)puRam20103b8c[(int)puVar23];
  *(uint **)puRam20103b8c[(int)puVar23] = puVar2;
  puVar2 = (uint *)*puVar5;
  goto joined_r0x0c47c9fa;
code_r0x0c47c5ec:
  *puVar12 = *puVar2;
  *puVar2 = *(uint *)puRam20103b8c[(int)puVar9];
  *(uint **)puRam20103b8c[(int)puVar9] = puVar2;
  puVar2 = (uint *)*puVar12;
  goto joined_r0x0c47c5dc;
code_r0x0c47d8d6:
  *piVar13 = *piVar22;
  *piVar22 = **(int **)(*puVar17 + (int)puVar5 * 4);
  **(undefined4 **)(*puVar17 + (int)puVar5 * 4) = piVar22;
  piVar22 = (int *)*piVar13;
  goto joined_r0x0c47d8b8;
LAB_0c47d472:
  puVar8 = puVar14 + 1;
  puVar17 = puStack_1a0;
LAB_0c47d286:
  *puVar17 = 0;
  puVar17[1] = 0;
  puVar17[2] = (uint)puVar14;
  *puVar8 = (uint)puVar17;
  if (*(uint *)puStack_1a4[3] != 0) {
    puStack_1a4[3] = *(uint *)puStack_1a4[3];
    puVar17 = (uint *)*puVar8;
  }
  puVar8 = (uint *)puStack_1a4[4];
  bVar24 = puVar8 == puVar17;
  puVar12 = puStack_1a4;
  if (bVar24) {
    puVar12 = (uint *)0x1;
  }
  bVar11 = (byte)puVar12;
  if (!bVar24) {
    bVar11 = 0;
  }
  *(byte *)(puVar17 + 3) = bVar11;
  if (!bVar24) {
    do {
      puVar12 = (uint *)puVar17[2];
      if ((byte)puVar12[3] != 0) break;
      puVar5 = (uint *)puVar12[2];
      puVar14 = (uint *)*puVar5;
      if (puVar12 == puVar14) {
        puVar14 = (uint *)puVar5[1];
        if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
          if ((uint *)*puVar12 != puVar17) {
            puVar8 = (uint *)puVar12[1];
            uVar1 = *puVar8;
            puVar12[1] = uVar1;
            if (uVar1 != 0) {
              *(uint **)(uVar1 + 8) = puVar12;
              puVar5 = (uint *)puVar12[2];
            }
            puVar8[2] = (uint)puVar5;
            puVar14 = (uint *)*puVar5;
            if (puVar12 == puVar14) {
              *puVar5 = (uint)puVar8;
            }
            if (puVar12 != puVar14) {
              puVar5[1] = (uint)puVar8;
            }
            *puVar8 = (uint)puVar12;
            puVar12[2] = (uint)puVar8;
            puVar5 = (uint *)puVar8[2];
            puVar12 = puVar8;
          }
          *(byte *)(puVar12 + 3) = 1;
          *(byte *)(puVar5 + 3) = 0;
          uVar20 = *puVar5;
          uVar1 = *(uint *)(uVar20 + 4);
          *puVar5 = uVar1;
          if (uVar1 != 0) {
            *(uint **)(uVar1 + 8) = puVar5;
          }
          puVar12 = (uint *)puVar5[2];
          *(uint **)(uVar20 + 8) = puVar12;
          puVar8 = (uint *)*puVar12;
          if (puVar8 == puVar5) {
            *puVar12 = uVar20;
          }
          if (puVar8 != puVar5) {
            puVar12[1] = uVar20;
          }
          *(uint **)(uVar20 + 4) = puVar5;
          puVar5[2] = uVar20;
          break;
        }
      }
      else if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
        if ((uint *)*puVar12 == puVar17) {
          uVar1 = puVar17[1];
          *puVar12 = uVar1;
          if (uVar1 != 0) {
            *(uint **)(uVar1 + 8) = puVar12;
            puVar5 = (uint *)puVar12[2];
          }
          puVar17[2] = (uint)puVar5;
          puVar8 = (uint *)*puVar5;
          if (puVar12 == puVar8) {
            *puVar5 = (uint)puVar17;
          }
          if (puVar12 != puVar8) {
            puVar5[1] = (uint)puVar17;
          }
          puVar17[1] = (uint)puVar12;
          puVar12[2] = (uint)puVar17;
          puVar5 = (uint *)puVar17[2];
          puVar12 = puVar17;
        }
        *(byte *)(puVar12 + 3) = 1;
        *(byte *)(puVar5 + 3) = 0;
        puVar12 = (uint *)puVar5[1];
        uVar1 = *puVar12;
        puVar5[1] = uVar1;
        if (uVar1 != 0) {
          *(uint **)(uVar1 + 8) = puVar5;
        }
        puVar7 = (undefined4 *)puVar5[2];
        puVar12[2] = (uint)puVar7;
        puVar8 = (uint *)*puVar7;
        if (puVar8 == puVar5) {
          *puVar7 = puVar12;
        }
        if (puVar8 != puVar5) {
          puVar7[1] = puVar12;
        }
        *puVar12 = (uint)puVar5;
        puVar5[2] = (uint)puVar12;
        puStack_1a4[5] = puStack_1a4[5] + 1;
        goto LAB_0c47c1e8;
      }
      *(byte *)(puVar12 + 3) = 1;
      *(bool *)(puVar5 + 3) = puVar8 == puVar5;
      *(byte *)(puVar14 + 3) = 1;
      puVar17 = puVar5;
    } while (puVar8 != puVar5);
  }
  puStack_1a4[5] = puStack_1a4[5] + 1;
LAB_0c47c1e8:
  puStack_19c = puStack_19c + 2;
  if (puStack_19c == (uint *)0x2cdaf9d0) {
    if ((int)auStack_180 << 0x1f < 0) {
      puVar8 = (uint *)FUN_0c9c1e9c(puStack_178,(uint)auStack_180 & 0xfffffffe);
      return puVar8;
    }
    return puVar8;
  }
  goto LAB_0c47c1f6;
}


