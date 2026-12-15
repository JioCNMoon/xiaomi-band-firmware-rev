// FUN_0c408790 @ 0xc408790  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c40984a) */
/* WARNING: Removing unreachable block (ram,0x0c409856) */
/* WARNING: Removing unreachable block (ram,0x0c409670) */
/* WARNING: Removing unreachable block (ram,0x0c409676) */
/* WARNING: Removing unreachable block (ram,0x0c409cbc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff89 : 0x0c40967a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c408790(uint *param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  byte *pbVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  uint *puVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  uint *puVar30;
  int *piVar31;
  uint uVar32;
  undefined4 uVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  uint uStack_bc;
  int *piStack_ac;
  uint *puStack_a4;
  uint uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  byte *pbStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  byte *pbStack_84;
  undefined1 auStack_80 [4];
  uint uStack_7c;
  undefined1 auStack_78 [2];
  byte bStack_76;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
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
  
  bVar13 = (byte)*param_1;
  bVar34 = (bVar13 & 1) == 0;
  if (bVar34) {
    bVar13 = bVar13 >> 1;
  }
  uVar29 = (uint)bVar13;
  if (bVar34) {
    puVar30 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar29 = param_1[1];
    puVar30 = (uint *)param_1[2];
  }
  puVar2 = param_1;
  uVar6 = uVar29;
  uVar24 = uVar29;
  puVar23 = puVar30;
  if (3 < uVar29) {
    puVar23 = (uint *)((uVar29 - 4 & 0xfffffffc) + 4 + (int)puVar30);
    puVar26 = puVar30;
    do {
      puVar2 = puVar26 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*puVar26 * 0x5bd1e995 ^ *puVar26 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar26 = puVar2;
    } while (puVar2 != puVar23);
    uVar24 = uVar29 & 3;
  }
  if (uVar24 == 2) {
LAB_0c408802:
    uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar23 + 1) << 8;
LAB_0c408808:
    uVar6 = ((byte)*puVar23 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar24 == 3) {
      uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar23 + 2) << 0x10;
      goto LAB_0c408802;
    }
    if (uVar24 == 1) goto LAB_0c408808;
  }
  uVar24 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar6 = param_3[1];
  uVar24 = uVar24 ^ uVar24 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar6 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar32 = uVar6 - 1;
    uStack_30 = uVar6 & uVar32;
    if (uStack_30 == 0) {
      uVar7 = uVar24 & uVar32;
    }
    else {
      uVar7 = uVar24;
      if (uVar6 <= uVar24) {
        uVar7 = uVar24 - uVar6 * (uVar24 / uVar6);
      }
    }
    iStack_2c = uVar7 << 2;
    piVar14 = *(int **)(*param_3 + uVar7 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar15 = piVar14[1];
        piStack_3c = param_3;
        if (uVar24 == uVar15) {
LAB_0c40888e:
          uVar15 = (uint)*(byte *)(piVar14 + 2);
          puVar23 = (uint *)(piVar14 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c40889a;
LAB_0c408a88:
          if (uVar29 == uVar15 >> 1) {
            if (uVar29 == 0) goto LAB_0c40893a;
            pbVar22 = (byte *)((int)puVar30 + -1);
            puVar26 = puVar23;
            while( true ) {
              puVar26 = (uint *)((int)puVar26 + 1);
              pbVar22 = pbVar22 + 1;
              puVar2 = (uint *)(uint)*pbVar22;
              if ((uint *)(uint)*(byte *)puVar26 != puVar2) break;
              puVar2 = (uint *)((int)puVar23 - (int)puVar26);
              if ((byte *)((int)puVar2 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c40893a;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar6 <= uVar15) {
                uVar15 = uVar15 - uVar6 * (uVar15 / uVar6);
              }
              if ((uVar7 != uVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c4088ba;
              uVar15 = piVar14[1];
            } while (uVar24 != uVar15);
            goto LAB_0c40888e;
          }
          do {
            if ((uVar7 != (uVar32 & uVar15)) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
            goto LAB_0c4088ba;
            uVar15 = piVar14[1];
          } while (uVar24 != uVar15);
          uVar15 = (uint)*(byte *)(piVar14 + 2);
          puVar23 = (uint *)(piVar14 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c408a88;
LAB_0c40889a:
          if ((puVar23[1] == uVar29) &&
             (puStack_40 = puVar30, puVar2 = (uint *)FUN_0ca4ed90(puVar23[2],puVar30,uVar29),
             puVar30 = puStack_40, puVar2 == (uint *)0x0)) goto LAB_0c40893a;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4088ba:
  piVar14 = (int *)FUN_0c9c1e5c(0x20);
  puVar23 = (uint *)(piVar14 + 2);
  if (puVar23 == (uint *)0x0) {
LAB_0c4088e4:
    fVar35 = (float)param_3[4];
    fVar37 = (float)(param_3[3] + 1);
    fVar36 = (float)uVar6 * fVar35;
    piVar14[1] = uVar24;
    *piVar14 = 0;
    if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
      if (uVar6 == 0) {
        uVar7 = 1;
        goto LAB_0c408b24;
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
LAB_0c408b24:
      fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
      uVar32 = (uint)(0.0 < fVar35) * (int)fVar35;
      if (uVar32 < uVar7) {
        uVar32 = uVar7;
      }
      if (uVar32 == 1) {
        uVar6 = param_3[1];
        if (1 < uVar6) {
          uVar32 = 2;
          goto LAB_0c408cb4;
        }
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar10 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar10 != 0) {
          uVar32 = 2;
LAB_0c408b72:
          FUN_0c9c1eac(iVar10,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c408b80;
        }
        uVar32 = 2;
        *puVar4 = 0;
        param_3[1] = 2;
LAB_0c408b94:
        iVar10 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar10) = 0;
          iVar10 = iVar10 + 4;
          if (uVar32 * 4 == iVar10) break;
          puVar4 = (undefined4 *)*param_3;
        }
        piVar16 = (int *)param_3[2];
        if (piVar16 != (int *)0x0) {
          uVar29 = uVar32 - 1;
          uVar6 = piVar16[1];
          if ((uVar29 & uVar32) != 0) {
            if (uVar32 <= uVar6) {
              uVar6 = uVar6 - uVar32 * (uVar6 / uVar32);
            }
            *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
            piVar31 = (int *)*piVar16;
joined_r0x0c408be0:
            if (piVar31 != (int *)0x0) {
              do {
                uVar29 = piVar31[1];
                if (uVar32 <= uVar29) {
                  uVar29 = uVar29 - uVar32 * (uVar29 / uVar32);
                }
                if (uVar29 != uVar6) {
                  if (*(int *)(*param_3 + uVar29 * 4) != 0) goto code_r0x0c408bf6;
                  *(int **)(*param_3 + uVar29 * 4) = piVar16;
                }
                piVar9 = (int *)*piVar31;
                uVar6 = uVar29;
                piVar16 = piVar31;
                piVar31 = piVar9;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c408c34;
          }
LAB_0c408e9a:
          *(int **)(*param_3 + (uVar6 & uVar29) * 4) = param_3 + 2;
          uVar6 = uVar6 & uVar29;
          piVar31 = (int *)*piVar16;
          while (piVar9 = piVar31, piVar9 != (int *)0x0) {
            while (uVar32 = uVar29 & piVar9[1], uVar32 != uVar6) {
              if (*(int *)(*param_3 + uVar32 * 4) == 0) {
                *(int **)(*param_3 + uVar32 * 4) = piVar16;
                break;
              }
              *piVar16 = *piVar9;
              *piVar9 = **(int **)(*param_3 + uVar32 * 4);
              **(undefined4 **)(*param_3 + uVar32 * 4) = piVar9;
              piVar9 = (int *)*piVar16;
              if (piVar9 == (int *)0x0) goto LAB_0c408c34;
            }
            uVar6 = uVar32;
            piVar16 = piVar9;
            piVar31 = (int *)*piVar9;
          }
        }
LAB_0c408c34:
        uVar6 = param_3[1];
LAB_0c408c38:
        puVar2 = (uint *)*param_3;
        if ((uVar6 - 1 & uVar6) == 0) {
          uVar24 = uVar24 & uVar6 - 1;
        }
        else if (uVar6 <= uVar24) {
          iVar10 = uVar24 - uVar6 * (uVar24 / uVar6);
          iStack_2c = iVar10 * 4;
          piVar16 = (int *)puVar2[iVar10];
          goto joined_r0x0c408c5c;
        }
      }
      else {
        if ((uVar32 - 1 & uVar32) != 0) {
          uVar32 = FUN_0c9b1a94(uVar32);
        }
        uVar6 = param_3[1];
        if (uVar6 < uVar32) {
          if (0x3fffffff < uVar32) goto LAB_0c409000;
          puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar32 << 2);
          iVar10 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar10 != 0) goto LAB_0c408b72;
LAB_0c408b80:
          uVar29 = 0;
          param_3[1] = uVar32;
          *puVar4 = 0;
          if (uVar32 != 1) {
            puVar4 = (undefined4 *)*param_3;
            goto LAB_0c408b94;
          }
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar6 = piVar16[1];
            goto LAB_0c408e9a;
          }
          goto LAB_0c408c34;
        }
LAB_0c408cb4:
        if (uVar6 <= uVar32) goto LAB_0c408c38;
        fVar35 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        uVar7 = (uint)(0.0 < fVar35) * (int)fVar35;
        uVar29 = uVar32;
        if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
          if (1 < uVar7) {
            uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
            if (uVar32 < uVar7) goto LAB_0c408e30;
            goto LAB_0c408d08;
          }
          if (uVar7 <= uVar32) goto LAB_0c408f32;
          uVar29 = 1;
LAB_0c408d10:
          puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar29 * 4);
          iVar10 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar10 == 0) {
            param_3[1] = uVar29;
          }
          else {
            FUN_0c9c1eac(iVar10,param_3[1] << 2);
            puVar4 = (undefined4 *)*param_3;
            param_3[1] = uVar29;
          }
          *puVar4 = 0;
          if (uVar29 == 1) {
            piVar16 = (int *)param_3[2];
            if (piVar16 != (int *)0x0) {
              uVar32 = 0;
              uVar6 = piVar16[1];
LAB_0c408f80:
              *(int **)(*param_3 + (uVar6 & uVar32) * 4) = param_3 + 2;
              uVar29 = uVar6 & uVar32;
              piVar31 = (int *)*piVar16;
              while (piVar9 = piVar31, piVar9 != (int *)0x0) {
                uVar6 = piVar9[1] & uVar32;
                if (uVar6 != uVar29) {
                  if (*(int *)(*param_3 + uVar6 * 4) == 0) {
                    *(int **)(*param_3 + uVar6 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar9;
                    *piVar9 = **(undefined4 **)(*param_3 + uVar6 * 4);
                    **(int **)(*param_3 + uVar6 * 4) = (int)piVar9;
                    uVar6 = uVar29;
                    piVar9 = piVar16;
                  }
                }
                uVar29 = uVar6;
                piVar16 = piVar9;
                piVar31 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while (uVar29 * 4 != iVar10);
            piVar16 = (int *)param_3[2];
            if (piVar16 != (int *)0x0) {
              uVar32 = uVar29 - 1;
              uVar6 = piVar16[1];
              if ((uVar32 & uVar29) == 0) goto LAB_0c408f80;
              if (uVar29 <= uVar6) {
                uVar6 = uVar6 - uVar29 * (uVar6 / uVar29);
              }
              *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
              for (piVar31 = (int *)*piVar16; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
                uVar32 = piVar31[1];
                if (uVar29 <= uVar32) {
                  uVar32 = uVar32 - uVar29 * (uVar32 / uVar29);
                }
                if (uVar32 != uVar6) {
                  if (*(int *)(*param_3 + uVar32 * 4) == 0) {
                    *(int **)(*param_3 + uVar32 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar31;
                    *piVar31 = **(int **)(*param_3 + uVar32 * 4);
                    **(undefined4 **)(*param_3 + uVar32 * 4) = piVar31;
                    uVar32 = uVar6;
                    piVar31 = piVar16;
                  }
                }
                piVar16 = piVar31;
                uVar6 = uVar32;
              }
            }
          }
          goto LAB_0c408c34;
        }
        uVar7 = FUN_0c9b1a94();
        if (uVar32 < uVar7) {
LAB_0c408e30:
          uVar29 = uVar7;
          if (uVar6 <= uVar7) goto LAB_0c408c34;
LAB_0c408d08:
          if (0x3fffffff < uVar29) goto LAB_0c409000;
          goto LAB_0c408d10;
        }
LAB_0c408f32:
        if (uVar32 != 0) goto LAB_0c408d08;
        iVar10 = *param_3;
        *param_3 = 0;
        if (iVar10 == 0) {
          param_3[1] = 0;
          puVar2 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar10,param_3[1] << 2);
          puVar2 = (uint *)*param_3;
          param_3[1] = 0;
        }
        uVar6 = 0;
      }
      iStack_2c = uVar24 << 2;
    }
    piVar16 = *(int **)((int)puVar2 + iStack_2c);
joined_r0x0c408c5c:
    if (piVar16 == (int *)0x0) {
      iVar10 = param_3[2];
      param_3[2] = (int)piVar14;
      *piVar14 = iVar10;
      *(int **)((int)puVar2 + iStack_2c) = param_3 + 2;
      if (*piVar14 != 0) {
        uVar29 = *(uint *)(*piVar14 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar29 = uVar29 & uVar6 - 1;
        }
        else if (uVar6 <= uVar29) {
          uVar29 = uVar29 - uVar6 * (uVar29 / uVar6);
        }
        *(int **)(*param_3 + uVar29 * 4) = piVar14;
      }
    }
    else {
      *piVar14 = *piVar16;
      *piVar16 = (int)piVar14;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c40893a:
    piVar14 = *(int **)(iStack_38 + 8);
    if (piVar14 != (int *)0x0) {
      puVar30 = puVar23 + 4;
LAB_0c408950:
      do {
        puVar25 = (uint *)puVar23[4];
        puVar8 = puVar30;
        puVar26 = puVar30;
        if (puVar25 != (uint *)0x0) {
          uVar29 = puVar25[4];
          do {
            puVar8 = puVar25;
            if (piVar14[2] < (int)uVar29) {
              puVar17 = (uint *)*puVar25;
              puVar26 = puVar25;
            }
            else {
              if (piVar14[2] <= (int)uVar29) {
                if (*puVar26 != 0) {
                  piVar14 = (int *)*piVar14;
                  if (piVar14 == (int *)0x0) {
                    return puVar2;
                  }
                  goto LAB_0c408950;
                }
                break;
              }
              puVar17 = (uint *)puVar25[1];
              puVar26 = puVar25 + 1;
            }
            if (puVar17 == (uint *)0x0) break;
            uVar29 = puVar17[4];
            puVar25 = puVar17;
          } while( true );
        }
        puVar2 = (uint *)FUN_0c9c1e5c(0x14);
        uVar29 = piVar14[2];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = uVar29;
        puVar2[2] = (uint)puVar8;
        *puVar26 = (uint)puVar2;
        uVar29 = *(uint *)puVar23[3];
        if (uVar29 != 0) {
          puVar23[3] = uVar29;
          puVar2 = (uint *)*puVar26;
        }
        puVar26 = (uint *)puVar23[4];
        bVar34 = puVar26 == puVar2;
        if (bVar34) {
          uVar29 = 1;
        }
        bVar13 = (byte)uVar29;
        if (!bVar34) {
          bVar13 = 0;
        }
        *(byte *)(puVar2 + 3) = bVar13;
        puVar25 = puVar2;
        if (!bVar34) {
          do {
            puVar2 = puVar25;
            puVar8 = (uint *)puVar2[2];
            if ((byte)puVar8[3] != 0) break;
            puVar25 = (uint *)puVar8[2];
            puVar17 = (uint *)*puVar25;
            if (puVar8 == puVar17) {
              puVar17 = (uint *)puVar25[1];
              if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
                if ((uint *)*puVar8 != puVar2) {
                  puVar2 = (uint *)puVar8[1];
                  uVar29 = *puVar2;
                  puVar8[1] = uVar29;
                  if (uVar29 != 0) {
                    *(uint **)(uVar29 + 8) = puVar8;
                    puVar25 = (uint *)puVar8[2];
                  }
                  puVar2[2] = (uint)puVar25;
                  puVar26 = (uint *)*puVar25;
                  if (puVar8 == puVar26) {
                    *puVar25 = (uint)puVar2;
                  }
                  if (puVar8 != puVar26) {
                    puVar25[1] = (uint)puVar2;
                  }
                  *puVar2 = (uint)puVar8;
                  puVar8[2] = (uint)puVar2;
                  puVar25 = (uint *)puVar2[2];
                  puVar8 = puVar2;
                }
                *(byte *)(puVar8 + 3) = 1;
                uVar6 = *puVar25;
                *(byte *)(puVar25 + 3) = 0;
                uVar29 = *(uint *)(uVar6 + 4);
                *puVar25 = uVar29;
                if (uVar29 != 0) {
                  *(uint **)(uVar29 + 8) = puVar25;
                }
                puVar26 = (uint *)puVar25[2];
                *(uint **)(uVar6 + 8) = puVar26;
                puVar2 = (uint *)*puVar26;
                if (puVar2 == puVar25) {
                  *puVar26 = uVar6;
                }
                if (puVar2 != puVar25) {
                  puVar26[1] = uVar6;
                }
                *(uint **)(uVar6 + 4) = puVar25;
                puVar25[2] = uVar6;
                break;
              }
            }
            else if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
              if ((uint *)*puVar8 == puVar2) {
                uVar29 = puVar2[1];
                *puVar8 = uVar29;
                if (uVar29 != 0) {
                  *(uint **)(uVar29 + 8) = puVar8;
                  puVar25 = (uint *)puVar8[2];
                }
                puVar2[2] = (uint)puVar25;
                puVar26 = (uint *)*puVar25;
                if (puVar8 == puVar26) {
                  *puVar25 = (uint)puVar2;
                }
                if (puVar8 != puVar26) {
                  puVar25[1] = (uint)puVar2;
                }
                puVar2[1] = (uint)puVar8;
                puVar8[2] = (uint)puVar2;
                puVar25 = (uint *)puVar2[2];
                puVar8 = puVar2;
              }
              *(byte *)(puVar8 + 3) = 1;
              puVar26 = (uint *)puVar25[1];
              *(byte *)(puVar25 + 3) = 0;
              uVar29 = *puVar26;
              puVar25[1] = uVar29;
              if (uVar29 != 0) {
                *(uint **)(uVar29 + 8) = puVar25;
              }
              puVar4 = (undefined4 *)puVar25[2];
              puVar26[2] = (uint)puVar4;
              puVar2 = (uint *)*puVar4;
              if (puVar2 == puVar25) {
                *puVar4 = puVar26;
              }
              if (puVar2 != puVar25) {
                puVar4[1] = puVar26;
              }
              *puVar26 = (uint)puVar25;
              puVar25[2] = (uint)puVar26;
              puVar23[5] = puVar23[5] + 1;
              goto LAB_0c408a4e;
            }
            puVar2 = (uint *)(uint)(puVar26 == puVar25);
            *(byte *)(puVar8 + 3) = 1;
            *(bool *)(puVar25 + 3) = puVar26 == puVar25;
            *(byte *)(puVar17 + 3) = 1;
          } while (puVar26 != puVar25);
        }
        puVar23[5] = puVar23[5] + 1;
LAB_0c408a4e:
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
    return puVar2;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar32 = puStack_34[1];
    uVar7 = puStack_34[2];
    *puVar23 = *puStack_34;
    piVar14[3] = uVar32;
    piVar14[4] = uVar7;
LAB_0c4088d8:
    piVar14[5] = (int)(piVar14 + 6);
    piVar14[6] = 0;
    piVar14[7] = 0;
    goto LAB_0c4088e4;
  }
  uVar29 = puStack_34[1];
  uVar32 = puStack_34[2];
  if (uVar29 < 0xb) {
    *(byte *)puVar23 = (byte)(uVar29 << 1);
    iVar10 = (int)piVar14 + 9;
LAB_0c408e54:
    func_0x0c595c58(iVar10,uVar32,uVar29 + 1);
    goto LAB_0c4088d8;
  }
  if (uVar29 < 0xfffffff0) {
    uStack_30 = uVar29 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c9c1e5c(uStack_30);
    piVar14[4] = iVar10;
    *puVar23 = uStack_30 | 1;
    piVar14[3] = uVar29;
    goto LAB_0c408e54;
  }
LAB_0c409000:
  uVar33 = 0xc409005;
  FUN_0ca47fd4();
  iVar10 = iRam20103618;
  uStack_44 = uVar33;
  puStack_48 = (undefined1 *)uVar29;
  uStack_4c = uVar32;
  uStack_50 = uVar6;
  piStack_54 = param_3;
  puStack_58 = (undefined1 *)&puStack_40;
  puStack_5c = puVar23;
  piStack_60 = piVar14;
  uStack_64 = uVar24;
  if (iRam20103618 != 0) {
    iVar18 = 0;
    do {
      *(undefined4 *)(iRam20103614 + iVar18 * 4) = 0;
      piVar14 = piRam2010361c;
      iVar18 = iVar18 + 1;
    } while (iVar10 != iVar18);
    piRam2010361c = (int *)0x0;
    uRam20103620 = 0;
    if (piVar14 != (int *)0x0) {
      bVar13 = *(byte *)(piVar14 + 7);
      piVar16 = (int *)*piVar14;
      while( true ) {
        piVar31 = piVar16;
        if ((int)((uint)bVar13 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar14[9],piVar14[7] & 0xfffffffe);
          FUN_0c9c1eac(piVar14,0x2c);
        }
        else {
          FUN_0c9c1eac(piVar14,0x2c);
        }
        if (piVar31 == (int *)0x0) break;
        bVar13 = *(byte *)(piVar31 + 7);
        piVar16 = (int *)*piVar31;
        piVar14 = piVar31;
      }
    }
  }
  iVar10 = iRam2010362c;
  if (iRam2010362c != 0) {
    iVar18 = 0;
    do {
      *(undefined4 *)(iRam20103628 + iVar18 * 4) = 0;
      piVar14 = piRam20103630;
      iVar18 = iVar18 + 1;
    } while (iVar10 != iVar18);
    piRam20103630 = (int *)0x0;
    uRam20103634 = 0;
    if (piVar14 != (int *)0x0) {
      bVar13 = *(byte *)(piVar14 + 7);
      piVar16 = (int *)*piVar14;
      while( true ) {
        piVar31 = piVar16;
        if ((int)((uint)bVar13 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar14[9],piVar14[7] & 0xfffffffe);
          FUN_0c9c1eac(piVar14,0x2c);
        }
        else {
          FUN_0c9c1eac(piVar14,0x2c);
        }
        if (piVar31 == (int *)0x0) break;
        bVar13 = *(byte *)(piVar31 + 7);
        piVar16 = (int *)*piVar31;
        piVar14 = piVar31;
      }
    }
  }
  uVar1 = uRam2cc1c0e4;
  puVar4 = puRam20103604;
  puVar19 = (undefined4 *)0x0;
  uStack_a0._1_3_ = (undefined3)uRam2cc1c0e0;
  uStack_9c = (undefined1)((uint)uRam2cc1c0e0 >> 0x18);
  puStack_a4 = (uint *)CONCAT31((int3)uRam2cc1c0dc,0x14);
  uStack_a0._0_1_ = (undefined1)((uint)uRam2cc1c0dc >> 0x18);
  iStack_74 = 0xc407d7d;
  iStack_70 = 0;
  uStack_6c = uStack_6c & 0xffffff00;
  auStack_80 = (undefined1  [4])puStack_a4;
  uStack_7c = uStack_a0;
  _auStack_78 = (byte *)(uint)CONCAT21(uRam2cc1c0e4,uStack_9c);
  pbVar22 = _auStack_78;
  if (puRam20103604 == (undefined4 *)0x0) {
LAB_0c40961c:
    puVar4 = puRam20103604;
    uVar29 = 10;
    piVar14 = (int *)(auStack_80 + 1);
    do {
      piVar16 = piVar14 + 1;
      uVar29 = uVar29 * 0x5bd1e995 ^
               (*piVar14 * 0x5bd1e995 ^ (uint)(*piVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      piVar14 = piVar16;
    } while (piVar16 != (int *)(auStack_78 + 1));
    bStack_76 = (byte)((ushort)uVar1 >> 8);
    auStack_78[1] = (byte)uVar1;
    uVar29 = ((uint)auStack_78[1] ^ uVar29 ^ (uint)bStack_76 << 8) * 0x5bd1e995;
    uVar29 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
    puVar19 = (undefined4 *)(uVar29 ^ uVar29 >> 0xf);
    _auStack_78 = pbVar22;
    if (puRam20103604 == (undefined4 *)0x0) {
      piStack_ac = puRam20103604;
    }
    else {
      uVar6 = (int)puRam20103604 - 1;
      uVar29 = (uint)puRam20103604 & uVar6;
      if (uVar29 == 0) {
        puVar20 = (undefined4 *)((uint)puVar19 & uVar6);
      }
      else {
        puVar20 = puVar19;
        if (puRam20103604 <= puVar19) {
          puVar20 = (undefined4 *)
                    ((int)puVar19 - (int)puRam20103604 * ((uint)puVar19 / (uint)puRam20103604));
        }
      }
      piStack_ac = (int *)((int)puVar20 << 2);
      if ((int *)puRam20103600[(int)puVar20] != (int *)0x0) {
        for (piVar14 = *(int **)puRam20103600[(int)puVar20]; piVar14 != (int *)0x0;
            piVar14 = (int *)*piVar14) {
          puVar21 = (undefined4 *)piVar14[1];
          if (puVar19 == puVar21) {
LAB_0c4096ee:
            uVar24 = (uint)*(byte *)(piVar14 + 2);
            piVar16 = piVar14 + 2;
            if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c4096fa;
LAB_0c409816:
            if (uVar24 >> 1 == 10) {
              pcVar5 = auStack_80;
              piVar31 = piVar16;
              while( true ) {
                piVar31 = (int *)((int)piVar31 + 1);
                pcVar5 = pcVar5 + 1;
                if (*(char *)piVar31 != *pcVar5) break;
                if ((char *)((int)piVar16 + ((uVar24 >> 1) - (int)piVar31)) == (char *)0x0)
                goto LAB_0c40931a;
              }
            }
          }
          else {
            if (uVar29 != 0) {
              do {
                if (puVar4 <= puVar21) {
                  puVar21 = (undefined4 *)
                            ((int)puVar21 - (int)puVar4 * ((uint)puVar21 / (uint)puVar4));
                }
                if ((puVar20 != puVar21) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c40971a;
                puVar21 = (undefined4 *)piVar14[1];
              } while (puVar19 != puVar21);
              goto LAB_0c4096ee;
            }
            do {
              if ((puVar20 != (undefined4 *)(uVar6 & (uint)puVar21)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c40971a;
              puVar21 = (undefined4 *)piVar14[1];
            } while (puVar19 != puVar21);
            uVar24 = (uint)*(byte *)(piVar14 + 2);
            piVar16 = piVar14 + 2;
            if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c409816;
LAB_0c4096fa:
            if ((piVar16[1] == 10) &&
               (iVar10 = FUN_0ca4ed90(piVar16[2],auStack_80 + 1,10), iVar10 == 0))
            goto LAB_0c40931a;
          }
        }
      }
    }
LAB_0c40971a:
    piVar14 = (int *)FUN_0c9c1e5c(0x20);
    pbVar22 = _auStack_78;
    uVar29 = uStack_7c;
    if (piVar14 + 2 != (int *)0x0) {
      if ((int)auStack_80 << 0x1f < 0) {
        if (uStack_7c < 0xb) {
          *(char *)(piVar14 + 2) = (char)(uStack_7c << 1);
          iVar10 = (int)piVar14 + 9;
        }
        else {
          if (0xffffffef < uStack_7c) goto LAB_0c40a9b8;
          uVar6 = uStack_7c + 0x10 & 0xfffffff0;
          iVar10 = FUN_0c9c1e5c(uVar6);
          piVar14[4] = iVar10;
          piVar14[2] = uVar6 | 1;
          piVar14[3] = uVar29;
        }
        func_0x0c595c58(iVar10,pbVar22,uVar29 + 1);
      }
      else {
        piVar14[2] = (int)auStack_80;
        piVar14[3] = uStack_7c;
        piVar14[4] = (int)_auStack_78;
      }
      piVar14[5] = iStack_74;
      piVar14[6] = iStack_70;
      piVar14[7] = uStack_6c;
    }
    fVar35 = fRam20103610;
    fVar37 = (float)(uRam2010360c + 1);
    fVar36 = (float)puVar4 * fRam20103610;
    piVar14[1] = (int)puVar19;
    *piVar14 = 0;
    if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
      puVar20 = puRam20103600;
      if (puVar4 == (undefined4 *)0x0) {
        puVar20 = (undefined4 *)0x1;
        goto LAB_0c409878;
      }
LAB_0c40978a:
      piVar16 = *(int **)((int)puVar20 + (int)piStack_ac);
      if (piVar16 != (int *)0x0) goto LAB_0c409792;
LAB_0c409994:
      *piVar14 = (int)piRam20103608;
      piRam20103608 = piVar14;
      *(int ***)((int)puVar20 + (int)piStack_ac) = &piRam20103608;
      if (*piVar14 != 0) {
        puVar19 = *(undefined4 **)(*piVar14 + 4);
        if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
          puVar19 = (undefined4 *)((uint)puVar19 & (int)puVar4 - 1U);
        }
        else if (puVar4 <= puVar19) {
          puVar19 = (undefined4 *)((int)puVar19 - (int)puVar4 * ((uint)puVar19 / (uint)puVar4));
        }
        puRam20103600[(int)puVar19] = piVar14;
      }
    }
    else {
      puVar20 = (undefined4 *)((int)puVar4 * 2);
      if (puVar4 < (undefined4 *)0x3) {
        puVar20 = (undefined4 *)((int)puVar20 + 1);
      }
      else if (((int)puVar4 - 1U & (uint)puVar4) != 0) {
        puVar20 = (undefined4 *)((int)puVar20 + 1);
      }
LAB_0c409878:
      fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
      puVar21 = (undefined4 *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (puVar21 < puVar20) {
        puVar21 = puVar20;
      }
      if (puVar21 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam20103604) {
          puVar21 = (undefined4 *)0x2;
          goto LAB_0c409a38;
        }
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103600 != (undefined4 *)0x0) {
          puVar21 = (undefined4 *)0x2;
          puVar20 = puRam20103600;
          puRam20103600 = puVar4;
LAB_0c4098be:
          FUN_0c9c1eac(puVar20,(int)puRam20103604 << 2);
          goto LAB_0c4098c8;
        }
        puRam20103600 = puVar4;
        *puVar4 = 0;
        puVar21 = (undefined4 *)0x2;
        puRam20103604 = (undefined4 *)0x2;
LAB_0c4098d4:
        iVar10 = 4;
        do {
          *(undefined4 *)((int)puRam20103600 + iVar10) = 0;
          piVar16 = piRam20103608;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)puVar21 * 4);
        if (piRam20103608 != (int *)0x0) {
          uVar29 = (int)puVar21 - 1;
          puVar4 = (undefined4 *)piRam20103608[1];
          if ((uVar29 & (uint)puVar21) != 0) {
            if (puVar21 <= puVar4) {
              puVar4 = (undefined4 *)((int)puVar4 - (int)puVar21 * ((uint)puVar4 / (uint)puVar21));
            }
            puRam20103600[(int)puVar4] = &piRam20103608;
            piVar31 = (int *)*piVar16;
joined_r0x0c409910:
            if (piVar31 != (int *)0x0) {
              do {
                puVar20 = (undefined4 *)piVar31[1];
                if (puVar21 <= puVar20) {
                  puVar20 = (undefined4 *)
                            ((int)puVar20 - (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
                }
                if (puVar20 != puVar4) {
                  if (puRam20103600[(int)puVar20] != 0) goto code_r0x0c409932;
                  puRam20103600[(int)puVar20] = piVar16;
                }
                piVar9 = (int *)*piVar31;
                puVar4 = puVar20;
                piVar16 = piVar31;
                piVar31 = piVar9;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c409970;
          }
LAB_0c409ebc:
          piVar16 = piRam20103608;
          puRam20103600[(uint)puVar4 & uVar29] = &piRam20103608;
          uVar6 = (uint)puVar4 & uVar29;
          piVar31 = (int *)*piVar16;
          while (piVar9 = piVar31, piVar9 != (int *)0x0) {
            uVar24 = piVar9[1] & uVar29;
            if (uVar24 != uVar6) {
              if (puRam20103600[uVar24] == 0) {
                puRam20103600[uVar24] = piVar16;
              }
              else {
                *piVar16 = *piVar9;
                *piVar9 = *(int *)puRam20103600[uVar24];
                *(int **)puRam20103600[uVar24] = piVar9;
                uVar24 = uVar6;
                piVar9 = piVar16;
              }
            }
            uVar6 = uVar24;
            piVar16 = piVar9;
            piVar31 = (int *)*piVar9;
          }
        }
      }
      else {
        if (((int)puVar21 - 1U & (uint)puVar21) != 0) {
          puVar21 = (undefined4 *)FUN_0c9b1a94(puVar21);
        }
        if (puRam20103604 < puVar21) {
          if ((undefined4 *)0x3fffffff < puVar21) goto LAB_0c40a9b8;
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 << 2);
          bVar34 = puRam20103600 != (undefined4 *)0x0;
          puVar20 = puRam20103600;
          puRam20103600 = puVar4;
          if (bVar34) goto LAB_0c4098be;
LAB_0c4098c8:
          uVar29 = 0;
          puRam20103604 = puVar21;
          *puRam20103600 = 0;
          if (puVar21 != (undefined4 *)0x1) goto LAB_0c4098d4;
          if (piRam20103608 != (int *)0x0) {
            puVar4 = (undefined4 *)piRam20103608[1];
            goto LAB_0c409ebc;
          }
        }
        else {
LAB_0c409a38:
          puVar4 = puRam20103604;
          if (puVar21 < puRam20103604) {
            fVar35 = (float)FPRoundInt((float)uRam2010360c / fRam20103610,0x20,1,0);
            puVar20 = (undefined4 *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((puRam20103604 < (undefined4 *)0x3) ||
               (((int)puRam20103604 - 1U & (uint)puRam20103604) != 0)) {
              puVar20 = (undefined4 *)FUN_0c9b1a94();
              if (puVar21 < puVar20) {
LAB_0c409b4e:
                puVar21 = puVar20;
                if (puVar4 <= puVar20) goto LAB_0c409970;
              }
              else {
LAB_0c409fdc:
                puVar4 = puRam20103600;
                if (puVar21 == (undefined4 *)0x0) {
                  bVar34 = puRam20103600 != (undefined4 *)0x0;
                  puVar20 = puRam20103600;
                  puRam20103600 = puVar21;
                  if (bVar34) {
                    FUN_0c9c1eac(puVar4,(int)puRam20103604 << 2);
                    puVar20 = puRam20103600;
                  }
                  piStack_ac = (int *)((int)puVar19 << 2);
                  puVar4 = (undefined4 *)0x0;
                  puRam20103604 = puVar21;
                  goto LAB_0c40978a;
                }
              }
LAB_0c409a86:
              if ((undefined4 *)0x3fffffff < puVar21) goto LAB_0c40a9b8;
            }
            else {
              if ((undefined4 *)0x1 < puVar20) {
                puVar20 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar20 + -1) & 0xff));
                if (puVar21 < puVar20) goto LAB_0c409b4e;
                goto LAB_0c409a86;
              }
              if (puVar20 <= puVar21) goto LAB_0c409fdc;
              puVar21 = (undefined4 *)0x1;
            }
            puVar20 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 * 4);
            puVar4 = puRam20103600;
            bVar34 = puRam20103600 != (undefined4 *)0x0;
            puRam20103600 = puVar20;
            if (bVar34) {
              FUN_0c9c1eac(puVar4,(int)puRam20103604 << 2);
            }
            uVar29 = 0;
            puRam20103604 = puVar21;
            *puRam20103600 = 0;
            if (puVar21 == (undefined4 *)0x1) {
              if (piRam20103608 != (int *)0x0) {
                puVar4 = (undefined4 *)piRam20103608[1];
                goto LAB_0c40a800;
              }
            }
            else {
              iVar10 = 4;
              do {
                *(undefined4 *)((int)puRam20103600 + iVar10) = 0;
                piVar16 = piRam20103608;
                iVar10 = iVar10 + 4;
              } while ((int)puVar21 * 4 != iVar10);
              if (piRam20103608 != (int *)0x0) {
                uVar29 = (int)puVar21 - 1;
                puVar4 = (undefined4 *)piRam20103608[1];
                if ((uVar29 & (uint)puVar21) != 0) {
                  if (puVar21 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar21 * ((uint)puVar4 / (uint)puVar21));
                  }
                  puRam20103600[(int)puVar4] = &piRam20103608;
                  piVar31 = (int *)*piVar16;
joined_r0x0c409af8:
                  if (piVar31 != (int *)0x0) {
                    do {
                      puVar20 = (undefined4 *)piVar31[1];
                      if (puVar21 <= puVar20) {
                        puVar20 = (undefined4 *)
                                  ((int)puVar20 - (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
                      }
                      if (puVar20 != puVar4) {
                        if (puRam20103600[(int)puVar20] != 0) goto code_r0x0c409b08;
                        puRam20103600[(int)puVar20] = piVar16;
                      }
                      piVar9 = (int *)*piVar31;
                      puVar4 = puVar20;
                      piVar16 = piVar31;
                      piVar31 = piVar9;
                      if (piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c409970;
                }
LAB_0c40a800:
                piVar16 = piRam20103608;
                puRam20103600[(uint)puVar4 & uVar29] = &piRam20103608;
                uVar6 = (uint)puVar4 & uVar29;
                piVar31 = (int *)*piVar16;
                while (piVar9 = piVar31, piVar9 != (int *)0x0) {
                  uVar24 = piVar9[1] & uVar29;
                  if (uVar24 != uVar6) {
                    if (puRam20103600[uVar24] == 0) {
                      puRam20103600[uVar24] = piVar16;
                    }
                    else {
                      *piVar16 = *piVar9;
                      *piVar9 = *(int *)puRam20103600[uVar24];
                      *(int **)puRam20103600[uVar24] = piVar9;
                      uVar24 = uVar6;
                      piVar9 = piVar16;
                    }
                  }
                  uVar6 = uVar24;
                  piVar16 = piVar9;
                  piVar31 = (int *)*piVar9;
                }
              }
            }
          }
        }
      }
LAB_0c409970:
      puVar4 = puRam20103604;
      puVar20 = puRam20103600;
      if (((int)puRam20103604 - 1U & (uint)puRam20103604) == 0) {
        puVar19 = (undefined4 *)((uint)puVar19 & (int)puRam20103604 - 1U);
LAB_0c409a24:
        piStack_ac = (int *)((int)puVar19 << 2);
        goto LAB_0c40978a;
      }
      if (puVar19 < puRam20103604) goto LAB_0c409a24;
      iVar10 = (int)puVar19 - (int)puRam20103604 * ((uint)puVar19 / (uint)puRam20103604);
      piStack_ac = (int *)(iVar10 * 4);
      piVar16 = (int *)puRam20103600[iVar10];
      if (piVar16 == (int *)0x0) goto LAB_0c409994;
LAB_0c409792:
      *piVar14 = *piVar16;
      *piVar16 = (int)piVar14;
    }
    uRam2010360c = uRam2010360c + 1;
    if (-1 < (int)auStack_80 << 0x1f) goto LAB_0c409324;
LAB_0c4097ac:
    FUN_0c9c1eac(_auStack_78,(uint)auStack_80 & 0xfffffffe);
    if ((int)puRam201035f4 << 0x1f < 0) goto LAB_0c4097c2;
LAB_0c40932e:
    auStack_80 = (undefined1  [4])puRam201035f4;
    uStack_7c = uRam201035f8;
    _auStack_78 = pbRam201035fc;
  }
  else {
    do {
      puRam20103600[(int)puVar19] = 0;
      piVar14 = piRam20103608;
      puVar19 = (undefined4 *)((int)puVar19 + 1);
    } while (puVar4 != puVar19);
    piRam20103608 = (int *)0x0;
    uRam2010360c = 0;
    if (piVar14 == (int *)0x0) goto LAB_0c40961c;
    pbVar22 = (byte *)(piVar14 + 2);
    FUN_0c9c2ef4(pbVar22,auStack_80);
    piVar14[5] = iStack_74;
    piVar14[6] = iStack_70;
    *(undefined1 *)(piVar14 + 7) = (undefined1)uStack_6c;
    if ((int)((uint)*(byte *)(piVar14 + 2) << 0x1f) < 0) {
      uVar29 = piVar14[3];
      pbVar11 = (byte *)piVar14[4];
    }
    else {
      uVar29 = (uint)(*(byte *)(piVar14 + 2) >> 1);
      pbVar11 = (byte *)((int)piVar14 + 9);
    }
    piVar16 = (int *)*piVar14;
    uVar6 = uVar29;
    if (3 < uVar29) {
      pbVar27 = pbVar11;
      uVar24 = uVar29;
      do {
        pbVar12 = pbVar27 + 4;
        uVar24 = uVar24 * 0x5bd1e995 ^
                 (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar27 = pbVar12;
      } while (pbVar12 != pbVar11 + (uVar29 - 4 & 0xfffffffc) + 4);
      uVar6 = uVar29 & 3;
      pbVar11 = pbVar11 + (uVar29 - 4 & 0xfffffffc) + 4;
      uVar29 = uVar24;
    }
    if (uVar6 == 2) {
LAB_0c409cb2:
      uVar29 = uVar29 ^ (uint)pbVar11[1] << 8;
LAB_0c409198:
      uVar29 = (*pbVar11 ^ uVar29) * 0x5bd1e995;
    }
    else {
      if (uVar6 == 3) {
        uVar29 = uVar29 ^ (uint)pbVar11[2] << 0x10;
        goto LAB_0c409cb2;
      }
      if (uVar6 == 1) goto LAB_0c409198;
    }
    uVar29 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
    puVar19 = (undefined4 *)(uVar29 ^ uVar29 >> 0xf);
    piVar14[1] = (int)puVar19;
    puVar4 = puRam20103604;
    if (puRam20103604 == (undefined4 *)0x0) {
      fVar35 = (float)FPRoundInt((float)(uRam2010360c + 1) / fRam20103610,0x20,1,0);
      puVar20 = (undefined4 *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (puVar20 < (undefined4 *)0x2) {
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103600 != (undefined4 *)0x0) {
          puVar20 = (undefined4 *)0x2;
          puVar19 = puRam20103600;
          puRam20103600 = puVar4;
LAB_0c409bb4:
          FUN_0c9c1eac(puVar19,(int)puRam20103604 << 2);
          goto LAB_0c409bbe;
        }
        puRam20103600 = puVar4;
        *puVar4 = 0;
        puVar20 = (undefined4 *)0x2;
        puRam20103604 = (undefined4 *)0x2;
LAB_0c409bca:
        iVar10 = 4;
        do {
          *(undefined4 *)((int)puRam20103600 + iVar10) = 0;
          piVar31 = piRam20103608;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)puVar20 * 4);
        puVar4 = puRam20103604;
        if (piRam20103608 != (int *)0x0) {
          uVar29 = (int)puVar20 - 1;
          puVar19 = (undefined4 *)piRam20103608[1];
          if ((uVar29 & (uint)puVar20) != 0) {
            if (puVar20 <= puVar19) {
              puVar19 = (undefined4 *)
                        ((int)puVar19 - (int)puVar20 * ((uint)puVar19 / (uint)puVar20));
            }
            puRam20103600[(int)puVar19] = &piRam20103608;
            piVar9 = (int *)*piVar31;
joined_r0x0c409bfc:
            puVar4 = puRam20103604;
            if (piVar9 != (int *)0x0) {
              do {
                puVar21 = (undefined4 *)piVar9[1];
                if (puVar20 <= puVar21) {
                  puVar21 = (undefined4 *)
                            ((int)puVar21 - (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
                }
                if (puVar21 != puVar19) {
                  if (puRam20103600[(int)puVar21] != 0) goto code_r0x0c409c10;
                  puRam20103600[(int)puVar21] = piVar31;
                }
                piVar3 = (int *)*piVar9;
                piVar31 = piVar9;
                piVar9 = piVar3;
                puVar4 = puRam20103604;
                puVar19 = puVar21;
                if (piVar3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c409c4a;
          }
LAB_0c40a00a:
          piVar31 = piRam20103608;
          puRam20103600[(uint)puVar19 & uVar29] = &piRam20103608;
          uVar6 = (uint)puVar19 & uVar29;
          piVar9 = (int *)*piVar31;
          while (piVar3 = piVar9, puVar4 = puRam20103604, piVar3 != (int *)0x0) {
            uVar24 = piVar3[1] & uVar29;
            if (uVar24 != uVar6) {
              if (puRam20103600[uVar24] == 0) {
                puRam20103600[uVar24] = piVar31;
              }
              else {
                *piVar31 = *piVar3;
                *piVar3 = *(int *)puRam20103600[uVar24];
                *(int **)puRam20103600[uVar24] = piVar3;
                uVar24 = uVar6;
                piVar3 = piVar31;
              }
            }
            uVar6 = uVar24;
            piVar31 = piVar3;
            piVar9 = (int *)*piVar3;
          }
        }
      }
      else {
        if (puVar20 == (undefined4 *)0x0) {
          puVar20 = (undefined4 *)0x1;
        }
        if (((int)puVar20 - 1U & (uint)puVar20) != 0) goto LAB_0c409f76;
LAB_0c409b9e:
        if ((undefined4 *)0x3fffffff < puVar20) goto LAB_0c40a9b8;
        puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar20 << 2);
        bVar34 = puRam20103600 != (undefined4 *)0x0;
        puVar19 = puRam20103600;
        puRam20103600 = puVar4;
        if (bVar34) goto LAB_0c409bb4;
LAB_0c409bbe:
        uVar29 = 0;
        puRam20103604 = puVar20;
        *puRam20103600 = 0;
        if (puVar20 != (undefined4 *)0x1) goto LAB_0c409bca;
        puVar4 = puRam20103604;
        if (piRam20103608 != (int *)0x0) {
          puVar19 = (undefined4 *)piRam20103608[1];
          goto LAB_0c40a00a;
        }
      }
LAB_0c409c4a:
      uVar29 = (int)puVar4 - 1;
      uVar6 = (uint)puVar4 & uVar29;
      puVar19 = (undefined4 *)piVar14[1];
      if (uVar6 != 0) goto LAB_0c409290;
LAB_0c409c60:
      puVar19 = (undefined4 *)((uint)puVar19 & uVar29);
      puVar21 = puRam20103600;
LAB_0c409c66:
      uVar6 = 0;
      piVar31 = (int *)puVar21[(int)puVar19];
      if (piVar31 == (int *)0x0) goto LAB_0c409c70;
LAB_0c4092a6:
      *piVar14 = *piVar31;
      *piVar31 = (int)piVar14;
    }
    else {
      uVar29 = (int)puRam20103604 - 1;
      uVar6 = (uint)puRam20103604 & uVar29;
      if (uVar6 != 0) {
        puVar20 = puVar19;
        if (puRam20103604 <= puVar19) {
          puVar20 = (undefined4 *)
                    ((int)puVar19 - (int)puRam20103604 * ((uint)puVar19 / (uint)puRam20103604));
        }
        piVar31 = (int *)puRam20103600[(int)puVar20];
        if (piVar31 != (int *)0x0) goto LAB_0c4091e0;
LAB_0c409d50:
        fVar36 = (float)(uRam2010360c + 1);
        fVar35 = (float)puRam20103604 * fRam20103610;
        if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) goto LAB_0c409288;
LAB_0c409d78:
        puVar19 = (undefined4 *)((int)puVar4 * 2);
        if (puVar4 < (undefined4 *)0x3) {
          fVar35 = (float)FPRoundInt(fVar36 / fRam20103610,0x20,1,0);
          puVar20 = (undefined4 *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (puVar20 < (undefined4 *)((int)puVar19 + 1)) {
            puVar20 = (undefined4 *)((int)puVar19 + 1);
          }
          if (((int)puVar20 - 1U & (uint)puVar20) == 0) goto LAB_0c409b9e;
LAB_0c409f76:
          puVar20 = (undefined4 *)FUN_0c9b1a94(puVar20);
          puVar4 = puRam20103604;
LAB_0c409db0:
          if (puVar4 < puVar20) goto LAB_0c409b9e;
          if (puVar20 < puVar4) goto LAB_0c409dba;
          goto LAB_0c409c4a;
        }
        fVar35 = (float)FPRoundInt(fVar36 / fRam20103610,0x20,1,0);
        puVar21 = (undefined4 *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (uVar6 != 0) {
          puVar19 = (undefined4 *)((int)puVar19 + 1);
        }
        puVar20 = puVar19;
        if (puVar19 < puVar21) {
          puVar20 = puVar21;
        }
        if (puVar20 != (undefined4 *)0x1) {
          if (((int)puVar20 - 1U & (uint)puVar20) != 0) goto LAB_0c409f76;
          goto LAB_0c409db0;
        }
        puVar20 = (undefined4 *)0x2;
LAB_0c409dba:
        fVar35 = (float)FPRoundInt((float)uRam2010360c / fRam20103610,0x20,1,0);
        puVar19 = (undefined4 *)((uint)(0.0 < fVar35) * (int)fVar35);
        if (((undefined4 *)0x2 < puVar4) && (((int)puVar4 - 1U & (uint)puVar4) == 0)) {
          if ((undefined4 *)0x1 < puVar19) {
            puVar19 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar19 + -1) & 0xff));
            if (puVar20 < puVar19) goto LAB_0c409e04;
            goto LAB_0c409e0a;
          }
          if (puVar19 <= puVar20) goto LAB_0c409f26;
          puVar20 = (undefined4 *)0x1;
LAB_0c409e12:
          puVar19 = (undefined4 *)FUN_0c9c1e5c((int)puVar20 * 4);
          puVar4 = puRam20103600;
          bVar34 = puRam20103600 != (undefined4 *)0x0;
          puRam20103600 = puVar19;
          if (bVar34) {
            FUN_0c9c1eac(puVar4,(int)puRam20103604 << 2);
          }
          uVar29 = 0;
          puRam20103604 = puVar20;
          *puRam20103600 = 0;
          if (puVar20 == (undefined4 *)0x1) {
            puVar4 = puRam20103604;
            if (piRam20103608 != (int *)0x0) {
              puVar19 = (undefined4 *)piRam20103608[1];
LAB_0c40a884:
              piVar31 = piRam20103608;
              puRam20103600[(uint)puVar19 & uVar29] = &piRam20103608;
              uVar6 = (uint)puVar19 & uVar29;
              piVar9 = (int *)*piVar31;
              while (piVar3 = piVar9, puVar4 = puRam20103604, piVar3 != (int *)0x0) {
                uVar24 = piVar3[1] & uVar29;
                if (uVar24 != uVar6) {
                  if (puRam20103600[uVar24] == 0) {
                    puRam20103600[uVar24] = piVar31;
                  }
                  else {
                    *piVar31 = *piVar3;
                    *piVar3 = *(int *)puRam20103600[uVar24];
                    *(int **)puRam20103600[uVar24] = piVar3;
                    uVar24 = uVar6;
                    piVar3 = piVar31;
                  }
                }
                uVar6 = uVar24;
                piVar31 = piVar3;
                piVar9 = (int *)*piVar3;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)((int)puRam20103600 + iVar10) = 0;
              piVar31 = piRam20103608;
              iVar10 = iVar10 + 4;
            } while ((int)puVar20 * 4 - iVar10 != 0);
            puVar4 = puRam20103604;
            if (piRam20103608 != (int *)0x0) {
              uVar29 = (int)puVar20 - 1;
              puVar19 = (undefined4 *)piRam20103608[1];
              if ((uVar29 & (uint)puVar20) == 0) goto LAB_0c40a884;
              if (puVar20 <= puVar19) {
                puVar19 = (undefined4 *)
                          ((int)puVar19 - (int)puVar20 * ((uint)puVar19 / (uint)puVar20));
              }
              puRam20103600[(int)puVar19] = &piRam20103608;
              piVar9 = (int *)*piVar31;
              while (piVar3 = piVar9, puVar4 = puRam20103604, piVar3 != (int *)0x0) {
                puVar4 = (undefined4 *)piVar3[1];
                if (puVar20 <= puVar4) {
                  puVar4 = (undefined4 *)
                           ((int)puVar4 - (int)puVar20 * ((uint)puVar4 / (uint)puVar20));
                }
                if (puVar4 != puVar19) {
                  if (puRam20103600[(int)puVar4] == 0) {
                    puRam20103600[(int)puVar4] = piVar31;
                  }
                  else {
                    *piVar31 = *piVar3;
                    *piVar3 = *(int *)puRam20103600[(int)puVar4];
                    *(int **)puRam20103600[(int)puVar4] = piVar3;
                    piVar3 = piVar31;
                    puVar4 = puVar19;
                  }
                }
                puVar19 = puVar4;
                piVar31 = piVar3;
                piVar9 = (int *)*piVar3;
              }
            }
          }
          goto LAB_0c409c4a;
        }
        puVar19 = (undefined4 *)FUN_0c9b1a94();
        if (puVar20 < puVar19) {
LAB_0c409e04:
          bVar34 = puVar4 <= puVar19;
          puVar20 = puVar19;
          puVar4 = puRam20103604;
          if (bVar34) goto LAB_0c409c4a;
LAB_0c409e0a:
          if ((undefined4 *)0x3fffffff < puVar20) goto LAB_0c40a9b8;
          goto LAB_0c409e12;
        }
LAB_0c409f26:
        puVar4 = puRam20103600;
        if (puVar20 != (undefined4 *)0x0) goto LAB_0c409e0a;
        bVar34 = puRam20103600 != (undefined4 *)0x0;
        puVar21 = puRam20103600;
        puRam20103600 = puVar20;
        if (bVar34) {
          FUN_0c9c1eac(puVar4,(int)puRam20103604 << 2);
          puVar21 = puRam20103600;
        }
        uVar29 = 0xffffffff;
        puVar19 = (undefined4 *)piVar14[1];
        puVar4 = (undefined4 *)0x0;
        puRam20103604 = puVar20;
        goto LAB_0c409c66;
      }
      puVar20 = (undefined4 *)(uVar29 & (uint)puVar19);
      piVar31 = (int *)puRam20103600[(int)puVar20];
      if (piVar31 == (int *)0x0) goto LAB_0c409d50;
LAB_0c4091e0:
      piVar31 = (int *)*piVar31;
      if (piVar31 == (int *)0x0) goto LAB_0c409d50;
      do {
        puVar21 = (undefined4 *)piVar31[1];
        if (puVar19 != puVar21) {
          if (uVar6 == 0) {
            do {
              if ((puVar20 != (undefined4 *)((uint)puVar21 & uVar29)) ||
                 (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c40924e;
              puVar21 = (undefined4 *)piVar31[1];
            } while (puVar19 != puVar21);
          }
          else {
            do {
              if (puVar4 <= puVar21) {
                puVar21 = (undefined4 *)
                          ((int)puVar21 - (int)puVar4 * ((uint)puVar21 / (uint)puVar4));
              }
              if ((puVar20 != puVar21) || (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0))
              goto LAB_0c40924e;
              puVar21 = (undefined4 *)piVar31[1];
            } while (puVar19 != puVar21);
          }
        }
        bVar13 = *(byte *)(piVar31 + 2);
        if ((bVar13 & 1) == 0) {
          uVar24 = (uint)(bVar13 >> 1);
          if ((int)((uint)*pbVar22 << 0x1f) < 0) goto LAB_0c4099c6;
          if (uVar24 != *pbVar22 >> 1) goto LAB_0c409248;
          iVar10 = (int)piVar14 + 9;
LAB_0c4099de:
          if (uVar24 == 0) goto LAB_0c4092b6;
          pcVar5 = (char *)(iVar10 + -1);
          piVar9 = piVar31 + 2;
          while( true ) {
            piVar9 = (int *)((int)piVar9 + 1);
            pcVar5 = pcVar5 + 1;
            if (*(char *)piVar9 != *pcVar5) break;
            if ((int)piVar31 + (uVar24 - (int)piVar9) + 8 == 0) goto LAB_0c4092b6;
          }
        }
        else {
          uVar24 = piVar31[3];
          if ((int)((uint)*pbVar22 << 0x1f) < 0) {
LAB_0c4099c6:
            if (piVar14[3] == uVar24) {
              iVar10 = piVar14[4];
              if ((bVar13 & 1) == 0) goto LAB_0c4099de;
              iVar18 = piVar31[4];
              goto LAB_0c40923e;
            }
          }
          else if (uVar24 == *pbVar22 >> 1) {
            iVar18 = piVar31[4];
            iVar10 = (int)piVar14 + 9;
LAB_0c40923e:
            iVar10 = FUN_0ca4ed90(iVar18,iVar10);
            if (iVar10 == 0) goto LAB_0c4092b6;
          }
        }
LAB_0c409248:
        piVar31 = (int *)*piVar31;
      } while (piVar31 != (int *)0x0);
LAB_0c40924e:
      fVar36 = (float)(uRam2010360c + 1);
      fVar35 = (float)puVar4 * fRam20103610;
      if (fVar36 != fVar35 && fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35))) goto LAB_0c409d78;
LAB_0c409288:
      uVar6 = (uint)puVar4 & uVar29;
      if (uVar6 == 0) goto LAB_0c409c60;
LAB_0c409290:
      if (puVar4 <= puVar19) {
        puVar19 = (undefined4 *)((int)puVar19 - (int)puVar4 * ((uint)puVar19 / (uint)puVar4));
      }
      piVar31 = (int *)puRam20103600[(int)puVar19];
      if (piVar31 != (int *)0x0) goto LAB_0c4092a6;
LAB_0c409c70:
      *piVar14 = (int)piRam20103608;
      piRam20103608 = piVar14;
      puRam20103600[(int)puVar19] = &piRam20103608;
      if (*piVar14 != 0) {
        puVar19 = *(undefined4 **)(*piVar14 + 4);
        if (uVar6 == 0) {
          puVar19 = (undefined4 *)((uint)puVar19 & uVar29);
        }
        else if (puVar4 <= puVar19) {
          puVar19 = (undefined4 *)((int)puVar19 - (int)puVar4 * ((uint)puVar19 / (uint)puVar4));
        }
        puRam20103600[(int)puVar19] = piVar14;
      }
    }
    uRam2010360c = uRam2010360c + 1;
LAB_0c4092b6:
    if (piVar16 != (int *)0x0) {
      bVar13 = *(byte *)(piVar16 + 2);
      piVar14 = (int *)*piVar16;
      while( true ) {
        if ((int)((uint)bVar13 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar16[4],piVar16[2] & 0xfffffffe);
          FUN_0c9c1eac(piVar16,0x20);
        }
        else {
          FUN_0c9c1eac(piVar16,0x20);
        }
        if (piVar14 == (int *)0x0) break;
        bVar13 = *(byte *)(piVar14 + 2);
        piVar16 = piVar14;
        piVar14 = (int *)*piVar14;
      }
    }
LAB_0c40931a:
    if ((int)auStack_80 << 0x1f < 0) goto LAB_0c4097ac;
LAB_0c409324:
    if (-1 < (int)puRam201035f4 << 0x1f) goto LAB_0c40932e;
LAB_0c4097c2:
    pbVar22 = pbRam201035fc;
    uVar29 = uRam201035f8;
    if (uRam201035f8 < 0xb) {
      auStack_80[0] = (char)(uRam201035f8 << 1);
      pbVar11 = auStack_80 + 1;
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar6 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar11 = (byte *)FUN_0c9c1e5c(uVar6);
      auStack_80 = (undefined1  [4])(uVar6 | 1);
      uStack_7c = uVar29;
      _auStack_78 = pbVar11;
    }
    func_0x0c595c58(pbVar11,pbVar22,uVar29 + 1);
  }
  uVar33 = FUN_0c439b3c();
  FUN_0c407f1c(auStack_80,&iRam20103614,uVar33);
  if ((int)auStack_80 << 0x1f < 0) {
    FUN_0c9c1eac(_auStack_78,(uint)auStack_80 & 0xfffffffe);
  }
  pbVar22 = pbRam201035fc;
  uVar29 = uRam201035f8;
  if ((int)puRam201035f4 << 0x1f < 0) {
    if (uRam201035f8 < 0xb) {
      auStack_80[0] = (char)(uRam201035f8 << 1);
      pbVar11 = auStack_80 + 1;
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar6 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar11 = (byte *)FUN_0c9c1e5c(uVar6);
      auStack_80 = (undefined1  [4])(uVar6 | 1);
      uStack_7c = uVar29;
      _auStack_78 = pbVar11;
    }
    func_0x0c595c58(pbVar11,pbVar22,uVar29 + 1);
  }
  else {
    auStack_80 = (undefined1  [4])puRam201035f4;
    uStack_7c = uRam201035f8;
    _auStack_78 = pbRam201035fc;
  }
  uVar33 = FUN_0c439b3c();
  FUN_0c408790(auStack_80,&iRam20103628,uVar33);
  if ((int)auStack_80 << 0x1f < 0) {
    FUN_0c9c1eac(_auStack_78,(uint)auStack_80 & 0xfffffffe);
  }
  pbVar22 = pbRam201035fc;
  uVar29 = uRam201035f8;
  if ((int)puRam201035f4 << 0x1f < 0) {
    if (uRam201035f8 < 0xb) {
      uStack_98 = (uint *)CONCAT31(uStack_98._1_3_,(char)(uRam201035f8 << 1));
      pbVar11 = (byte *)((int)&uStack_98 + 1);
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar6 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar11 = (byte *)FUN_0c9c1e5c(uVar6);
      uStack_98 = (uint *)(uVar6 | 1);
      uStack_94 = uVar29;
      pbStack_90 = pbVar11;
    }
    func_0x0c595c58(pbVar11,pbVar22,uVar29 + 1);
  }
  else {
    uStack_98 = puRam201035f4;
    uStack_94 = uRam201035f8;
    pbStack_90 = pbRam201035fc;
  }
  piVar14 = (int *)FUN_0c439b50();
  pbVar22 = pbStack_90;
  uVar29 = uStack_94;
  uStack_8c = uStack_98;
  uStack_88 = uStack_94;
  pbStack_84 = pbStack_90;
  uStack_98 = (uint *)0x0;
  uStack_94 = 0;
  pbStack_90 = (byte *)0x0;
  uStack_bc = (uint)uStack_8c & 1;
  if (((uint)uStack_8c & 1) == 0) {
    uVar29 = (uint)uStack_8c >> 1 & 0x7f;
    pbVar22 = (byte *)((int)&uStack_8c + 1);
  }
  puVar30 = uStack_8c;
  uVar6 = uVar29;
  uVar24 = uVar29;
  pbVar11 = pbVar22;
  if (3 < uVar29) {
    do {
      pbVar27 = pbVar11 + 4;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar11 = pbVar27;
    } while (pbVar27 != pbVar22 + (uVar29 - 4 & 0xfffffffc) + 4);
    puVar30 = (uint *)0x5bd1e995;
    uVar24 = uVar29 & 3;
    pbVar11 = pbVar22 + (uVar29 - 4 & 0xfffffffc) + 4;
  }
  if (uVar24 == 2) {
LAB_0c4095f8:
    uVar6 = uVar6 ^ (uint)pbVar11[1] << 8;
LAB_0c4095fe:
    uVar6 = (*pbVar11 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar24 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar11[2] << 0x10;
      goto LAB_0c4095f8;
    }
    if (uVar24 == 1) goto LAB_0c4095fe;
  }
  uVar24 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar6 = piVar14[1];
  uVar24 = uVar24 ^ uVar24 >> 0xf;
  if (uVar6 == 0) {
    piStack_ac = (int *)0x0;
  }
  else {
    uVar32 = uVar6 - 1;
    if ((uVar6 & uVar32) == 0) {
      uVar7 = uVar24 & uVar32;
    }
    else {
      uVar7 = uVar24;
      if (uVar6 <= uVar24) {
        uVar7 = uVar24 - uVar6 * (uVar24 / uVar6);
      }
    }
    piStack_ac = (int *)(uVar7 << 2);
    piVar16 = *(int **)(*piVar14 + uVar7 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar15 = piVar16[1];
        if (uVar24 == uVar15) {
LAB_0c409488:
          uVar15 = (uint)*(byte *)(piVar16 + 2);
          pbVar11 = (byte *)(piVar16 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c409494;
LAB_0c40a098:
          if (uVar29 == uVar15 >> 1) {
            if (uVar29 == 0) goto joined_r0x0c40a0d0;
            pbVar12 = pbVar22 + -1;
            pbVar27 = pbVar11;
            while( true ) {
              pbVar27 = pbVar27 + 1;
              pbVar12 = pbVar12 + 1;
              puVar30 = (uint *)(uint)*pbVar12;
              if ((uint *)(uint)*pbVar27 != puVar30) break;
              puVar30 = (uint *)(pbVar11 + -(int)pbVar27);
              if ((byte *)((int)puVar30 + (uVar15 >> 1)) == (byte *)0x0) goto joined_r0x0c40a0d0;
            }
          }
        }
        else {
          if ((uVar6 & uVar32) != 0) {
            do {
              while (uVar15 < uVar6) {
                if ((uVar7 != uVar15) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto LAB_0c4094ba;
                uVar15 = piVar16[1];
                if (uVar15 == uVar24) goto LAB_0c409488;
              }
              if ((uVar7 != uVar15 - uVar6 * (uVar15 / uVar6)) ||
                 (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c4094ba;
              uVar15 = piVar16[1];
            } while (uVar24 != uVar15);
            goto LAB_0c409488;
          }
          do {
            if ((uVar7 != (uVar32 & uVar15)) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
            goto LAB_0c4094ba;
            uVar15 = piVar16[1];
          } while (uVar15 != uVar24);
          uVar15 = (uint)*(byte *)(piVar16 + 2);
          pbVar11 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c40a098;
LAB_0c409494:
          if ((*(uint *)(pbVar11 + 4) == uVar29) &&
             (puVar30 = (uint *)FUN_0ca4ed90(*(undefined4 *)(pbVar11 + 8),pbVar22),
             puVar30 == (uint *)0x0)) goto joined_r0x0c40a0d0;
        }
      }
    }
  }
LAB_0c4094ba:
  piVar16 = (int *)FUN_0c9c1e5c(0x20);
  pbVar11 = (byte *)(piVar16 + 2);
  if (pbVar11 != (byte *)0x0) {
    piVar16[5] = (int)(piVar16 + 6);
    piVar16[6] = 0;
    piVar16[7] = 0;
    *(uint **)pbVar11 = uStack_8c;
    piVar16[3] = uStack_88;
    piVar16[4] = (int)pbStack_84;
    uStack_8c = (uint *)0x0;
    uStack_88 = 0;
    uStack_bc = 0;
    pbStack_84 = (byte *)0x0;
  }
  piVar16[1] = uVar24;
  *piVar16 = 0;
  fVar36 = (float)(piVar14[3] + 1);
  fVar35 = (float)uVar6 * (float)piVar14[4];
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    if (uVar6 == 0) {
      uVar29 = 1;
      goto LAB_0c40a2b4;
    }
    puVar30 = (uint *)*piVar14;
  }
  else {
    uVar29 = uVar6 * 2;
    if (uVar6 < 3) {
      uVar29 = uVar29 + 1;
    }
    else if ((uVar6 - 1 & uVar6) != 0) {
      uVar29 = uVar29 + 1;
    }
LAB_0c40a2b4:
    fVar35 = (float)FPRoundInt(fVar36 / (float)piVar14[4],0x20,1,0);
    uVar32 = (uint)(0.0 < fVar35) * (int)fVar35;
    if (uVar32 < uVar29) {
      uVar32 = uVar29;
    }
    if (uVar32 == 1) {
      uVar6 = piVar14[1];
      if (1 < uVar6) {
        uVar32 = 2;
        goto LAB_0c40a4a8;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar10 = *piVar14;
      *piVar14 = (int)puVar4;
      if (iVar10 != 0) {
        uVar32 = 2;
LAB_0c40a302:
        FUN_0c9c1eac(iVar10,piVar14[1] << 2);
        puVar4 = (undefined4 *)*piVar14;
        goto LAB_0c40a310;
      }
      uVar32 = 2;
      piVar14[1] = 2;
      *puVar4 = 0;
LAB_0c40a320:
      iVar10 = 4;
      do {
        *(undefined4 *)(*piVar14 + iVar10) = 0;
        iVar10 = iVar10 + 4;
      } while (uVar32 * 4 != iVar10);
      piVar31 = (int *)piVar14[2];
      if (piVar31 != (int *)0x0) {
        uVar29 = uVar32 - 1;
        uVar6 = piVar31[1];
        if ((uVar29 & uVar32) != 0) {
          if (uVar32 <= uVar6) {
            uVar6 = uVar6 - uVar32 * (uVar6 / uVar32);
          }
          *(int **)(*piVar14 + uVar6 * 4) = piVar14 + 2;
          piVar9 = (int *)*piVar31;
joined_r0x0c40a36a:
          if (piVar9 != (int *)0x0) {
            do {
              piVar3 = piVar9;
              uVar29 = piVar3[1];
              if (uVar32 <= uVar29) {
                uVar29 = uVar29 - uVar32 * (uVar29 / uVar32);
              }
              if (uVar29 != uVar6) {
                if (*(int *)(*piVar14 + uVar29 * 4) != 0) goto code_r0x0c40a380;
                *(int **)(*piVar14 + uVar29 * 4) = piVar31;
              }
              uVar6 = uVar29;
              piVar9 = (int *)*piVar3;
              piVar31 = piVar3;
              if ((int *)*piVar3 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c40a3be;
        }
LAB_0c40a78e:
        *(int **)(*piVar14 + (uVar6 & uVar29) * 4) = piVar14 + 2;
        uVar6 = uVar6 & uVar29;
        piVar9 = (int *)*piVar31;
        while (piVar3 = piVar9, piVar3 != (int *)0x0) {
          while (uVar32 = piVar3[1] & uVar29, uVar32 != uVar6) {
            if (*(int *)(*piVar14 + uVar32 * 4) == 0) {
              *(int **)(*piVar14 + uVar32 * 4) = piVar31;
              break;
            }
            *piVar31 = *piVar3;
            *piVar3 = **(int **)(*piVar14 + uVar32 * 4);
            **(undefined4 **)(*piVar14 + uVar32 * 4) = piVar3;
            piVar3 = (int *)*piVar31;
            if (piVar3 == (int *)0x0) goto LAB_0c40a3be;
          }
          uVar6 = uVar32;
          piVar31 = piVar3;
          piVar9 = (int *)*piVar3;
        }
      }
LAB_0c40a3be:
      uVar6 = piVar14[1];
LAB_0c40a3c2:
      puVar30 = (uint *)*piVar14;
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar24 = uVar24 & uVar6 - 1;
      }
      else if (uVar6 <= uVar24) {
        iVar10 = uVar24 - uVar6 * (uVar24 / uVar6);
        piStack_ac = (int *)(iVar10 * 4);
        piVar31 = (int *)puVar30[iVar10];
        goto joined_r0x0c40a3e6;
      }
    }
    else {
      if ((uVar32 - 1 & uVar32) != 0) {
        uVar32 = FUN_0c9b1a94(uVar32);
      }
      uVar6 = piVar14[1];
      if (uVar6 < uVar32) {
        if (0x3fffffff < uVar32) goto LAB_0c40a9b8;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar32 << 2);
        iVar10 = *piVar14;
        *piVar14 = (int)puVar4;
        if (iVar10 != 0) goto LAB_0c40a302;
LAB_0c40a310:
        uVar29 = 0;
        piVar14[1] = uVar32;
        *puVar4 = 0;
        if (uVar32 != 1) goto LAB_0c40a320;
        piVar31 = (int *)piVar14[2];
        if (piVar31 != (int *)0x0) {
          uVar6 = piVar31[1];
          goto LAB_0c40a78e;
        }
        goto LAB_0c40a3be;
      }
LAB_0c40a4a8:
      if (uVar6 <= uVar32) goto LAB_0c40a3c2;
      fVar35 = (float)FPRoundInt((float)(uint)piVar14[3] / (float)piVar14[4],0x20,1,0);
      uVar29 = (uint)(0.0 < fVar35) * (int)fVar35;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar29) {
          uVar29 = 1 << (0x20U - LZCOUNT(uVar29 - 1) & 0xff);
          if (uVar32 < uVar29) goto LAB_0c40a728;
          goto LAB_0c40a4fc;
        }
        if (uVar29 <= uVar32) goto LAB_0c40a8d8;
        uVar32 = 1;
LAB_0c40a504:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar32 * 4);
        iVar10 = *piVar14;
        *piVar14 = (int)puVar4;
        if (iVar10 == 0) {
          piVar14[1] = uVar32;
        }
        else {
          FUN_0c9c1eac(iVar10,piVar14[1] << 2);
          puVar4 = (undefined4 *)*piVar14;
          piVar14[1] = uVar32;
        }
        *puVar4 = 0;
        if (uVar32 == 1) {
          piVar31 = (int *)piVar14[2];
          if (piVar31 != (int *)0x0) {
            uVar6 = 0;
            uVar29 = piVar31[1];
LAB_0c40a93e:
            *(int **)(*piVar14 + (uVar29 & uVar6) * 4) = piVar14 + 2;
            uVar29 = uVar29 & uVar6;
            piVar9 = (int *)*piVar31;
            while (piVar3 = piVar9, piVar3 != (int *)0x0) {
              uVar32 = piVar3[1] & uVar6;
              if (uVar32 != uVar29) {
                if (*(int *)(*piVar14 + uVar32 * 4) == 0) {
                  *(int **)(*piVar14 + uVar32 * 4) = piVar31;
                }
                else {
                  *piVar31 = *piVar3;
                  *piVar3 = **(undefined4 **)(*piVar14 + uVar32 * 4);
                  **(int **)(*piVar14 + uVar32 * 4) = (int)piVar3;
                  uVar32 = uVar29;
                  piVar3 = piVar31;
                }
              }
              uVar29 = uVar32;
              piVar31 = piVar3;
              piVar9 = (int *)*piVar3;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            *(undefined4 *)(*piVar14 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while (uVar32 * 4 != iVar10);
          piVar31 = (int *)piVar14[2];
          if (piVar31 != (int *)0x0) {
            uVar6 = uVar32 - 1;
            uVar29 = piVar31[1];
            if ((uVar6 & uVar32) == 0) goto LAB_0c40a93e;
            if (uVar32 <= uVar29) {
              uVar29 = uVar29 - uVar32 * (uVar29 / uVar32);
            }
            *(int **)(*piVar14 + uVar29 * 4) = piVar14 + 2;
            for (piVar9 = (int *)*piVar31; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              uVar6 = piVar9[1];
              if (uVar32 <= uVar6) {
                uVar6 = uVar6 - uVar32 * (uVar6 / uVar32);
              }
              if (uVar6 != uVar29) {
                if (*(int *)(*piVar14 + uVar6 * 4) == 0) {
                  *(int **)(*piVar14 + uVar6 * 4) = piVar31;
                }
                else {
                  *piVar31 = *piVar9;
                  *piVar9 = **(int **)(*piVar14 + uVar6 * 4);
                  **(undefined4 **)(*piVar14 + uVar6 * 4) = piVar9;
                  uVar6 = uVar29;
                  piVar9 = piVar31;
                }
              }
              piVar31 = piVar9;
              uVar29 = uVar6;
            }
          }
        }
        goto LAB_0c40a3be;
      }
      uVar29 = FUN_0c9b1a94();
      if (uVar32 < uVar29) {
LAB_0c40a728:
        uVar32 = uVar29;
        if (uVar6 <= uVar29) goto LAB_0c40a3be;
LAB_0c40a4fc:
        if (0x3fffffff < uVar32) {
LAB_0c40a9b8:
          FUN_0ca47fd4();
          iRam2010362c = 0;
          piRam20103630 = (int *)0x0;
          iRam20103628 = 0;
          uRam20103638 = 0x3f800000;
          uRam20103634 = 0;
          FUN_0ca41f00(&iRam20103628,0xc407c31,0x200ee6fc);
          iRam20103614 = 0;
          iRam20103618 = 0;
          piRam2010361c = (int *)0x0;
          uRam20103620 = 0;
          uRam20103624 = 0x3f800000;
          FUN_0ca41f00(&iRam20103614,0xc407c8d,0x200ee6fc);
          puRam20103600 = (undefined4 *)0x0;
          puRam20103604 = (undefined4 *)0x0;
          piRam20103608 = (int *)0x0;
          uRam2010360c = 0;
          fRam20103610 = 1.0;
          FUN_0ca41f00(&puRam20103600,0xc407ce9,0x200ee6fc);
          FUN_0c9c21e8(&puRam201035f4,0x2ccc1510,6);
          return (uint *)0x0;
        }
        goto LAB_0c40a504;
      }
LAB_0c40a8d8:
      if (uVar32 != 0) goto LAB_0c40a4fc;
      iVar10 = *piVar14;
      *piVar14 = 0;
      if (iVar10 == 0) {
        piVar14[1] = 0;
        puVar30 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar10,piVar14[1] << 2);
        puVar30 = (uint *)*piVar14;
        piVar14[1] = 0;
      }
      uVar6 = 0;
    }
    piStack_ac = (int *)(uVar24 << 2);
  }
  piVar31 = *(int **)((int)puVar30 + (int)piStack_ac);
joined_r0x0c40a3e6:
  if (piVar31 == (int *)0x0) {
    *piVar16 = piVar14[2];
    piVar14[2] = (int)piVar16;
    *(int **)((int)puVar30 + (int)piStack_ac) = piVar14 + 2;
    if (*piVar16 != 0) {
      uVar29 = *(uint *)(*piVar16 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar29 = uVar29 & uVar6 - 1;
      }
      else if (uVar6 <= uVar29) {
        uVar29 = uVar29 - uVar6 * (uVar29 / uVar6);
      }
      *(int **)(*piVar14 + uVar29 * 4) = piVar16;
    }
  }
  else {
    *piVar16 = *piVar31;
    *piVar31 = (int)piVar16;
  }
  piVar14[3] = piVar14[3] + 1;
joined_r0x0c40a0d0:
  if (piRam20103608 == (int *)0x0) {
LAB_0c40a0d4:
    if (uStack_bc == 0) {
      return puVar30;
    }
    puStack_48 = puStack_58;
    puVar30 = (uint *)FUN_0c9c1e9c(pbStack_84,(uint)uStack_8c & 0xfffffffe);
    return puVar30;
  }
  pbVar22 = pbVar11 + 0x10;
  piStack_ac = piRam20103608;
LAB_0c409592:
  pbVar27 = *(byte **)(pbVar11 + 0x10);
  pbVar12 = pbVar22;
  pbVar28 = pbVar22;
  if (pbVar27 != (byte *)0x0) {
    if ((int)((uint)*(byte *)(piStack_ac + 2) << 0x1f) < 0) {
      uVar29 = piStack_ac[3];
      iVar10 = piStack_ac[4];
LAB_0c4095b8:
      do {
        pbVar28 = pbVar27;
        if ((int)((uint)pbVar28[0x10] << 0x1f) < 0) {
          uVar6 = *(uint *)(pbVar28 + 0x14);
          pbVar27 = *(byte **)(pbVar28 + 0x18);
        }
        else {
          uVar6 = (uint)(pbVar28[0x10] >> 1);
          pbVar27 = pbVar28 + 0x11;
        }
        uVar24 = uVar6;
        if (uVar29 <= uVar6) {
          uVar24 = uVar29;
        }
        iVar18 = FUN_0ca4ed90(iVar10,pbVar27,uVar24);
        if (iVar18 == 0) {
          if (uVar6 <= uVar29) goto LAB_0c409564;
        }
        else if (-1 < iVar18) {
LAB_0c409564:
          puVar30 = (uint *)FUN_0ca4ed90(pbVar27,iVar10,uVar24);
          if (puVar30 == (uint *)0x0) {
            if (uVar29 <= uVar6) goto LAB_0c40957a;
          }
          else if (-1 < (int)puVar30) goto LAB_0c40957a;
          if (*(byte **)(pbVar28 + 4) == (byte *)0x0) goto LAB_0c40a18a;
          pbVar12 = pbVar28 + 4;
          pbVar27 = *(byte **)(pbVar28 + 4);
          goto LAB_0c4095b8;
        }
        pbVar12 = pbVar28;
        pbVar27 = *(byte **)pbVar28;
      } while (*(byte **)pbVar28 != (byte *)0x0);
    }
    else {
      uVar29 = (uint)(*(byte *)(piStack_ac + 2) >> 1);
      do {
        while( true ) {
          pbVar28 = pbVar27;
          if ((int)((uint)pbVar28[0x10] << 0x1f) < 0) {
            uVar6 = *(uint *)(pbVar28 + 0x14);
            pbVar27 = *(byte **)(pbVar28 + 0x18);
          }
          else {
            uVar6 = (uint)(pbVar28[0x10] >> 1);
            pbVar27 = pbVar28 + 0x11;
          }
          uVar24 = uVar29;
          if (uVar6 <= uVar29) {
            uVar24 = uVar6;
          }
          iVar10 = FUN_0ca4ed90((int)piStack_ac + 9,pbVar27,uVar24);
          if (iVar10 == 0) break;
          if (iVar10 < 0) goto LAB_0c40a170;
LAB_0c40a14c:
          puVar30 = (uint *)FUN_0ca4ed90(pbVar27,(int)piStack_ac + 9,uVar24);
          if (puVar30 == (uint *)0x0) {
            if (uVar29 <= uVar6) goto LAB_0c40957a;
            pbVar27 = *(byte **)(pbVar28 + 4);
          }
          else {
            if (-1 < (int)puVar30) goto LAB_0c40957a;
            pbVar27 = *(byte **)(pbVar28 + 4);
          }
          if (pbVar27 == (byte *)0x0) goto LAB_0c40a18a;
          pbVar12 = pbVar28 + 4;
        }
        if (uVar6 <= uVar29) goto LAB_0c40a14c;
LAB_0c40a170:
        pbVar12 = pbVar28;
        pbVar27 = *(byte **)pbVar28;
      } while (*(byte **)pbVar28 != (byte *)0x0);
    }
  }
  goto LAB_0c40a196;
code_r0x0c408bf6:
  *piVar16 = *piVar31;
  *piVar31 = **(int **)(*param_3 + uVar29 * 4);
  **(undefined4 **)(*param_3 + uVar29 * 4) = piVar31;
  piVar31 = (int *)*piVar16;
  goto joined_r0x0c408be0;
code_r0x0c409b08:
  *piVar16 = *piVar31;
  *piVar31 = *(int *)puRam20103600[(int)puVar20];
  *(int **)puRam20103600[(int)puVar20] = piVar31;
  piVar31 = (int *)*piVar16;
  goto joined_r0x0c409af8;
code_r0x0c409932:
  *piVar16 = *piVar31;
  *piVar31 = *(int *)puRam20103600[(int)puVar20];
  *(int **)puRam20103600[(int)puVar20] = piVar31;
  piVar31 = (int *)*piVar16;
  goto joined_r0x0c409910;
code_r0x0c409c10:
  *piVar31 = *piVar9;
  *piVar9 = *(int *)puRam20103600[(int)puVar21];
  *(int **)puRam20103600[(int)puVar21] = piVar9;
  piVar9 = (int *)*piVar31;
  goto joined_r0x0c409bfc;
code_r0x0c40a380:
  *piVar31 = *piVar3;
  *piVar3 = **(int **)(*piVar14 + uVar29 * 4);
  **(undefined4 **)(*piVar14 + uVar29 * 4) = piVar3;
  piVar9 = (int *)*piVar31;
  goto joined_r0x0c40a36a;
LAB_0c40957a:
  if (*(int *)pbVar12 != 0) goto LAB_0c409586;
  goto LAB_0c40a196;
LAB_0c40a18a:
  pbVar12 = pbVar28 + 4;
LAB_0c40a196:
  puVar2 = (uint *)FUN_0c9c1e5c(0x1c);
  if ((int)((uint)(byte)piStack_ac[2] << 0x1f) < 0) {
    uVar29 = piStack_ac[3];
    iVar10 = piStack_ac[4];
    if (uVar29 < 0xb) {
      *(byte *)(puVar2 + 4) = (byte)(uVar29 << 1);
      pbVar27 = (byte *)((int)puVar2 + 0x11);
    }
    else {
      if (0xffffffef < uVar29) goto LAB_0c40a9b8;
      uVar6 = uVar29 + 0x10 & 0xfffffff0;
      pbVar27 = (byte *)FUN_0c9c1e5c(uVar6);
      puVar2[4] = uVar6 | 1;
      puVar2[5] = uVar29;
      puVar2[6] = (uint)pbVar27;
    }
    func_0x0c595c58(pbVar27,iVar10,uVar29 + 1);
  }
  else {
    uVar29 = piStack_ac[3];
    uVar6 = piStack_ac[4];
    puVar2[4] = piStack_ac[2];
    puVar2[5] = uVar29;
    puVar2[6] = uVar6;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = (uint)pbVar28;
  *(uint **)pbVar12 = puVar2;
  if (**(int **)(pbVar11 + 0xc) != 0) {
    *(int *)(pbVar11 + 0xc) = **(int **)(pbVar11 + 0xc);
    puVar2 = *(uint **)pbVar12;
  }
  puVar30 = *(uint **)(pbVar11 + 0x10);
  bVar34 = puVar30 == puVar2;
  pbVar27 = pbVar11;
  if (bVar34) {
    pbVar27 = (byte *)0x1;
  }
  bVar13 = (byte)pbVar27;
  if (!bVar34) {
    bVar13 = 0;
  }
  *(byte *)(puVar2 + 3) = bVar13;
  if (!bVar34) {
    do {
      puVar23 = (uint *)puVar2[2];
      if ((byte)puVar23[3] != 0) break;
      puVar25 = (uint *)puVar23[2];
      puVar26 = (uint *)*puVar25;
      if (puVar23 == puVar26) {
        puVar26 = (uint *)puVar25[1];
        if ((puVar26 == (uint *)0x0) || ((byte)puVar26[3] != 0)) {
          if ((uint *)*puVar23 != puVar2) {
            puVar30 = (uint *)puVar23[1];
            uVar29 = *puVar30;
            puVar23[1] = uVar29;
            if (uVar29 != 0) {
              *(uint **)(uVar29 + 8) = puVar23;
              puVar25 = (uint *)puVar23[2];
            }
            puVar30[2] = (uint)puVar25;
            puVar2 = (uint *)*puVar25;
            if (puVar23 == puVar2) {
              *puVar25 = (uint)puVar30;
            }
            if (puVar23 != puVar2) {
              puVar25[1] = (uint)puVar30;
            }
            *puVar30 = (uint)puVar23;
            puVar23[2] = (uint)puVar30;
            puVar25 = (uint *)puVar30[2];
            puVar23 = puVar30;
          }
          *(byte *)(puVar23 + 3) = 1;
          *(byte *)(puVar25 + 3) = 0;
          uVar6 = *puVar25;
          uVar29 = *(uint *)(uVar6 + 4);
          *puVar25 = uVar29;
          if (uVar29 != 0) {
            *(uint **)(uVar29 + 8) = puVar25;
          }
          puVar2 = (uint *)puVar25[2];
          *(uint **)(uVar6 + 8) = puVar2;
          puVar30 = (uint *)*puVar2;
          if (puVar30 == puVar25) {
            *puVar2 = uVar6;
          }
          if (puVar30 != puVar25) {
            puVar2[1] = uVar6;
          }
          *(uint **)(uVar6 + 4) = puVar25;
          puVar25[2] = uVar6;
          break;
        }
      }
      else if ((puVar26 == (uint *)0x0) || ((byte)puVar26[3] != 0)) {
        if ((uint *)*puVar23 == puVar2) {
          uVar29 = puVar2[1];
          *puVar23 = uVar29;
          if (uVar29 != 0) {
            *(uint **)(uVar29 + 8) = puVar23;
            puVar25 = (uint *)puVar23[2];
          }
          puVar2[2] = (uint)puVar25;
          puVar30 = (uint *)*puVar25;
          if (puVar23 == puVar30) {
            *puVar25 = (uint)puVar2;
          }
          if (puVar23 != puVar30) {
            puVar25[1] = (uint)puVar2;
          }
          puVar2[1] = (uint)puVar23;
          puVar23[2] = (uint)puVar2;
          puVar25 = (uint *)puVar2[2];
          puVar23 = puVar2;
        }
        *(byte *)(puVar23 + 3) = 1;
        *(byte *)(puVar25 + 3) = 0;
        puVar2 = (uint *)puVar25[1];
        uVar29 = *puVar2;
        puVar25[1] = uVar29;
        if (uVar29 != 0) {
          *(uint **)(uVar29 + 8) = puVar25;
        }
        puVar4 = (undefined4 *)puVar25[2];
        puVar2[2] = (uint)puVar4;
        puVar30 = (uint *)*puVar4;
        if (puVar30 == puVar25) {
          *puVar4 = puVar2;
        }
        if (puVar30 != puVar25) {
          puVar4[1] = puVar2;
        }
        *puVar2 = (uint)puVar25;
        puVar25[2] = (uint)puVar2;
        *(int *)(pbVar11 + 0x14) = *(int *)(pbVar11 + 0x14) + 1;
        goto LAB_0c409586;
      }
      *(byte *)(puVar23 + 3) = 1;
      *(bool *)(puVar25 + 3) = puVar30 == puVar25;
      *(byte *)(puVar26 + 3) = 1;
      puVar2 = puVar25;
    } while (puVar30 != puVar25);
  }
  *(int *)(pbVar11 + 0x14) = *(int *)(pbVar11 + 0x14) + 1;
LAB_0c409586:
  piStack_ac = (int *)*piStack_ac;
  if (piStack_ac == (int *)0x0) goto LAB_0c40a0d4;
  goto LAB_0c409592;
}


