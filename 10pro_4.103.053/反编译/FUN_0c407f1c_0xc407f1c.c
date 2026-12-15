// FUN_0c407f1c @ 0xc407f1c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c40984a) */
/* WARNING: Removing unreachable block (ram,0x0c409856) */
/* WARNING: Removing unreachable block (ram,0x0c409670) */
/* WARNING: Removing unreachable block (ram,0x0c409676) */
/* WARNING: Removing unreachable block (ram,0x0c409cbc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff49 : 0x0c40967a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c407f1c(uint *param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte bVar14;
  int *piVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  uint uVar26;
  byte *pbVar27;
  uint *puVar28;
  byte *pbVar29;
  uint *puVar30;
  uint *puVar31;
  int *piVar32;
  uint *puVar33;
  byte *pbVar34;
  undefined4 uVar35;
  uint uVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  uint uStack_fc;
  int *piStack_ec;
  uint *puStack_e4;
  uint uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  byte *pbStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  byte *pbStack_c4;
  undefined1 auStack_c0 [4];
  uint uStack_bc;
  undefined1 auStack_b8 [2];
  byte bStack_b6;
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  uint uStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  uint *puStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  int iStack_78;
  uint *puStack_74;
  uint uStack_70;
  int iStack_6c;
  uint *puStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  bVar14 = (byte)*param_1;
  bVar37 = (bVar14 & 1) == 0;
  if (bVar37) {
    bVar14 = bVar14 >> 1;
  }
  puVar30 = (uint *)(uint)bVar14;
  if (bVar37) {
    puVar31 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar30 = (uint *)param_1[1];
    puVar31 = (uint *)param_1[2];
  }
  puVar2 = param_1;
  puVar7 = puVar30;
  puVar28 = puVar30;
  puVar23 = puVar31;
  if ((uint *)0x3 < puVar30) {
    puVar23 = (uint *)(((uint)(puVar30 + -1) & 0xfffffffc) + 4 + (int)puVar31);
    puVar28 = puVar31;
    do {
      puVar2 = puVar28 + 1;
      puVar7 = (uint *)((int)puVar7 * 0x5bd1e995 ^
                       (*puVar28 * 0x5bd1e995 ^ *puVar28 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar28 = puVar2;
    } while (puVar2 != puVar23);
    puVar28 = (uint *)((uint)puVar30 & 3);
  }
  if (puVar28 == (uint *)0x2) {
LAB_0c407f8e:
    puVar7 = (uint *)((uint)puVar7 ^ (uint)*(byte *)((int)puVar23 + 1) << 8);
LAB_0c407f94:
    puVar7 = (uint *)(((uint)(byte)*puVar23 ^ (uint)puVar7) * 0x5bd1e995);
  }
  else {
    if (puVar28 == (uint *)0x3) {
      puVar7 = (uint *)((uint)puVar7 ^ (uint)*(byte *)((int)puVar23 + 2) << 0x10);
      goto LAB_0c407f8e;
    }
    if (puVar28 == (uint *)0x1) goto LAB_0c407f94;
  }
  puVar7 = (uint *)((uint)puVar7 ^ (uint)puVar7 >> 0xd);
  uVar24 = (int)puVar7 * 0x5bd1e995;
  puVar28 = (uint *)param_3[1];
  puVar23 = (uint *)(uVar24 ^ uVar24 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar28 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar34 = (byte *)((int)puVar28 + -1);
    puStack_30 = (uint *)((uint)puVar28 & (uint)pbVar34);
    if (puStack_30 == (uint *)0x0) {
      puVar33 = (uint *)((uint)puVar23 & (uint)pbVar34);
    }
    else {
      puVar33 = puVar23;
      if (puVar28 <= puVar23) {
        puVar33 = (uint *)((int)puVar23 - (int)puVar28 * ((uint)puVar23 / (uint)puVar28));
      }
    }
    puStack_2c = (uint *)((int)puVar33 << 2);
    piVar15 = *(int **)(*param_3 + (int)puVar33 * 4);
    puVar7 = puStack_2c;
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        puVar16 = (uint *)piVar15[1];
        piStack_3c = param_3;
        if (puVar23 == puVar16) {
LAB_0c40801a:
          uVar24 = (uint)*(byte *)(piVar15 + 2);
          puVar16 = (uint *)(piVar15 + 2);
          puVar7 = (uint *)(uVar24 << 0x1f);
          if ((int)puVar7 < 0) goto LAB_0c408026;
LAB_0c408214:
          if (puVar30 == (uint *)(uVar24 >> 1)) {
            if (puVar30 == (uint *)0x0) goto LAB_0c4080c6;
            puVar7 = (uint *)((int)puVar31 + -1);
            puVar25 = puVar16;
            while( true ) {
              puVar25 = (uint *)((int)puVar25 + 1);
              puVar7 = (uint *)((int)puVar7 + 1);
              puVar2 = (uint *)(uint)*(byte *)puVar7;
              if ((uint *)(uint)*(byte *)puVar25 != puVar2) break;
              puVar2 = (uint *)((int)puVar16 - (int)puVar25);
              if ((byte *)((int)puVar2 + (uVar24 >> 1)) == (byte *)0x0) goto LAB_0c4080c6;
            }
          }
        }
        else {
          puVar7 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar28 <= puVar16) {
                puVar7 = (uint *)((uint)puVar16 / (uint)puVar28);
                puVar16 = (uint *)((int)puVar16 - (int)puVar28 * (int)puVar7);
              }
              if ((puVar33 != puVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c408046;
              puVar16 = (uint *)piVar15[1];
            } while (puVar23 != puVar16);
            goto LAB_0c40801a;
          }
          do {
            if ((puVar33 != (uint *)((uint)pbVar34 & (uint)puVar16)) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c408046;
            puVar16 = (uint *)piVar15[1];
          } while (puVar23 != puVar16);
          uVar24 = (uint)*(byte *)(piVar15 + 2);
          puVar16 = (uint *)(piVar15 + 2);
          puVar7 = (uint *)(uVar24 << 0x1f);
          if (-1 < (int)puVar7) goto LAB_0c408214;
LAB_0c408026:
          if (((uint *)puVar16[1] == puVar30) &&
             (puVar7 = puVar30, puStack_40 = puVar31, puVar2 = (uint *)FUN_0ca4ed90(puVar16[2]),
             puVar31 = puStack_40, puVar2 == (uint *)0x0)) goto LAB_0c4080c6;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c408046:
  piVar15 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar15 + 2);
  if (puVar16 == (uint *)0x0) {
LAB_0c408070:
    fVar38 = (float)param_3[4];
    fVar40 = (float)(param_3[3] + 1);
    fVar39 = (float)puVar28 * fVar38;
    piVar15[1] = (int)puVar23;
    *piVar15 = 0;
    if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
      if (puVar28 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c4082b0;
      }
      puVar2 = (uint *)*param_3;
    }
    else {
      puVar2 = (uint *)((int)puVar28 * 2);
      if (puVar28 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)((int)puVar28 + -1) & (uint)puVar28) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c4082b0:
      fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
      puVar31 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
      if (puVar31 < puVar2) {
        puVar31 = puVar2;
      }
      if (puVar31 == (uint *)0x1) {
        puVar28 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar28) {
          puVar31 = (uint *)0x2;
          goto LAB_0c408440;
        }
        puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar10 = *param_3;
        *param_3 = (int)puVar5;
        if (iVar10 != 0) {
          puVar31 = (uint *)0x2;
LAB_0c4082fe:
          FUN_0c9c1eac(iVar10,param_3[1] << 2);
          puVar5 = (undefined4 *)*param_3;
          goto LAB_0c40830c;
        }
        puVar31 = (uint *)0x2;
        *puVar5 = 0;
        param_3[1] = 2;
LAB_0c408320:
        iVar10 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar10) = 0;
          iVar10 = iVar10 + 4;
          if ((int)puVar31 * 4 == iVar10) break;
          puVar5 = (undefined4 *)*param_3;
        }
        piVar17 = (int *)param_3[2];
        if (piVar17 != (int *)0x0) {
          pbVar34 = (byte *)((int)puVar31 + -1);
          puVar30 = (uint *)piVar17[1];
          if (((uint)pbVar34 & (uint)puVar31) != 0) {
            if (puVar31 <= puVar30) {
              puVar30 = (uint *)((int)puVar30 - (int)puVar31 * ((uint)puVar30 / (uint)puVar31));
            }
            *(int **)(*param_3 + (int)puVar30 * 4) = param_3 + 2;
            piVar32 = (int *)*piVar17;
joined_r0x0c40836c:
            if (piVar32 != (int *)0x0) {
              do {
                puVar7 = (uint *)piVar32[1];
                if (puVar31 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar31 * ((uint)puVar7 / (uint)puVar31));
                }
                if (puVar7 != puVar30) {
                  if (*(int *)(*param_3 + (int)puVar7 * 4) != 0) goto code_r0x0c408382;
                  *(int **)(*param_3 + (int)puVar7 * 4) = piVar17;
                }
                piVar9 = (int *)*piVar32;
                puVar30 = puVar7;
                piVar17 = piVar32;
                piVar32 = piVar9;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c4083c0;
          }
LAB_0c408626:
          *(int **)(*param_3 + ((uint)puVar30 & (uint)pbVar34) * 4) = param_3 + 2;
          uVar24 = (uint)puVar30 & (uint)pbVar34;
          piVar32 = (int *)*piVar17;
          while (piVar9 = piVar32, piVar9 != (int *)0x0) {
            while (uVar8 = (uint)pbVar34 & piVar9[1], uVar8 != uVar24) {
              if (*(int *)(*param_3 + uVar8 * 4) == 0) {
                *(int **)(*param_3 + uVar8 * 4) = piVar17;
                break;
              }
              *piVar17 = *piVar9;
              *piVar9 = **(int **)(*param_3 + uVar8 * 4);
              **(undefined4 **)(*param_3 + uVar8 * 4) = piVar9;
              piVar9 = (int *)*piVar17;
              if (piVar9 == (int *)0x0) goto LAB_0c4083c0;
            }
            uVar24 = uVar8;
            piVar17 = piVar9;
            piVar32 = (int *)*piVar9;
          }
        }
LAB_0c4083c0:
        puVar28 = (uint *)param_3[1];
LAB_0c4083c4:
        puVar2 = (uint *)*param_3;
        if (((uint)((int)puVar28 + -1) & (uint)puVar28) == 0) {
          puVar23 = (uint *)((uint)puVar23 & (uint)((int)puVar28 + -1));
        }
        else if (puVar28 <= puVar23) {
          iVar10 = (int)puVar23 - (int)puVar28 * ((uint)puVar23 / (uint)puVar28);
          puStack_2c = (uint *)(iVar10 * 4);
          piVar17 = (int *)puVar2[iVar10];
          goto joined_r0x0c4083e8;
        }
      }
      else {
        if (((uint)((int)puVar31 + -1) & (uint)puVar31) != 0) {
          puVar31 = (uint *)FUN_0c9b1a94(puVar31);
        }
        puVar28 = (uint *)param_3[1];
        if (puVar28 < puVar31) {
          if ((uint *)0x3fffffff < puVar31) goto LAB_0c40878c;
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar31 << 2);
          iVar10 = *param_3;
          *param_3 = (int)puVar5;
          if (iVar10 != 0) goto LAB_0c4082fe;
LAB_0c40830c:
          pbVar34 = (byte *)0x0;
          param_3[1] = (int)puVar31;
          *puVar5 = 0;
          if (puVar31 != (uint *)0x1) {
            puVar5 = (undefined4 *)*param_3;
            goto LAB_0c408320;
          }
          piVar17 = (int *)param_3[2];
          if (piVar17 != (int *)0x0) {
            puVar30 = (uint *)piVar17[1];
            goto LAB_0c408626;
          }
          goto LAB_0c4083c0;
        }
LAB_0c408440:
        if (puVar28 <= puVar31) goto LAB_0c4083c4;
        fVar38 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar2 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
        puVar30 = puVar31;
        if (((uint *)0x2 < puVar28) && (((uint)((int)puVar28 + -1) & (uint)puVar28) == 0)) {
          if ((uint *)0x1 < puVar2) {
            puVar2 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar2 + -1)) & 0xff));
            if (puVar31 < puVar2) goto LAB_0c4085bc;
            goto LAB_0c408494;
          }
          if (puVar2 <= puVar31) goto LAB_0c4086be;
          puVar30 = (uint *)0x1;
LAB_0c40849c:
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar30 * 4);
          iVar10 = *param_3;
          *param_3 = (int)puVar5;
          if (iVar10 == 0) {
            param_3[1] = (int)puVar30;
          }
          else {
            FUN_0c9c1eac(iVar10,param_3[1] << 2);
            puVar5 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar30;
          }
          *puVar5 = 0;
          if (puVar30 == (uint *)0x1) {
            piVar17 = (int *)param_3[2];
            if (piVar17 != (int *)0x0) {
              pbVar34 = (byte *)0x0;
              puVar31 = (uint *)piVar17[1];
LAB_0c40870c:
              *(int **)(*param_3 + ((uint)puVar31 & (uint)pbVar34) * 4) = param_3 + 2;
              uVar24 = (uint)puVar31 & (uint)pbVar34;
              piVar32 = (int *)*piVar17;
              while (piVar9 = piVar32, piVar9 != (int *)0x0) {
                uVar8 = piVar9[1] & (uint)pbVar34;
                if (uVar8 != uVar24) {
                  if (*(int *)(*param_3 + uVar8 * 4) == 0) {
                    *(int **)(*param_3 + uVar8 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar9;
                    *piVar9 = **(undefined4 **)(*param_3 + uVar8 * 4);
                    **(int **)(*param_3 + uVar8 * 4) = (int)piVar9;
                    uVar8 = uVar24;
                    piVar9 = piVar17;
                  }
                }
                uVar24 = uVar8;
                piVar17 = piVar9;
                piVar32 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)puVar30 * 4 != iVar10);
            piVar17 = (int *)param_3[2];
            if (piVar17 != (int *)0x0) {
              pbVar34 = (byte *)((int)puVar30 + -1);
              puVar31 = (uint *)piVar17[1];
              if (((uint)pbVar34 & (uint)puVar30) == 0) goto LAB_0c40870c;
              if (puVar30 <= puVar31) {
                puVar31 = (uint *)((int)puVar31 - (int)puVar30 * ((uint)puVar31 / (uint)puVar30));
              }
              *(int **)(*param_3 + (int)puVar31 * 4) = param_3 + 2;
              for (piVar32 = (int *)*piVar17; piVar32 != (int *)0x0; piVar32 = (int *)*piVar32) {
                puVar7 = (uint *)piVar32[1];
                if (puVar30 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar30 * ((uint)puVar7 / (uint)puVar30));
                }
                if (puVar7 != puVar31) {
                  if (*(int *)(*param_3 + (int)puVar7 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar7 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar32;
                    *piVar32 = **(int **)(*param_3 + (int)puVar7 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar7 * 4) = piVar32;
                    puVar7 = puVar31;
                    piVar32 = piVar17;
                  }
                }
                piVar17 = piVar32;
                puVar31 = puVar7;
              }
            }
          }
          goto LAB_0c4083c0;
        }
        puVar2 = (uint *)FUN_0c9b1a94();
        if (puVar31 < puVar2) {
LAB_0c4085bc:
          puVar30 = puVar2;
          if (puVar28 <= puVar2) goto LAB_0c4083c0;
LAB_0c408494:
          if ((uint *)0x3fffffff < puVar30) goto LAB_0c40878c;
          goto LAB_0c40849c;
        }
LAB_0c4086be:
        if (puVar31 != (uint *)0x0) goto LAB_0c408494;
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
        puVar28 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar23 << 2);
    }
    piVar17 = *(int **)((int)puVar2 + (int)puStack_2c);
joined_r0x0c4083e8:
    if (piVar17 == (int *)0x0) {
      iVar10 = param_3[2];
      param_3[2] = (int)piVar15;
      *piVar15 = iVar10;
      *(int **)((int)puVar2 + (int)puStack_2c) = param_3 + 2;
      if (*piVar15 != 0) {
        puVar30 = *(uint **)(*piVar15 + 4);
        if (((uint)puVar28 & (uint)((int)puVar28 + -1)) == 0) {
          puVar30 = (uint *)((uint)puVar30 & (uint)((int)puVar28 + -1));
        }
        else if (puVar28 <= puVar30) {
          puVar30 = (uint *)((int)puVar30 - (int)puVar28 * ((uint)puVar30 / (uint)puVar28));
        }
        *(int **)(*param_3 + (int)puVar30 * 4) = piVar15;
      }
    }
    else {
      *piVar15 = *piVar17;
      *piVar17 = (int)piVar15;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c4080c6:
    piVar15 = *(int **)(iStack_38 + 8);
    if (piVar15 != (int *)0x0) {
      puVar30 = puVar16 + 4;
LAB_0c4080dc:
      do {
        puVar7 = (uint *)puVar16[4];
        puVar28 = puVar30;
        puVar31 = puVar30;
        if (puVar7 != (uint *)0x0) {
          uVar24 = puVar7[4];
          do {
            puVar28 = puVar7;
            if (piVar15[2] < (int)uVar24) {
              puVar23 = (uint *)*puVar7;
              puVar31 = puVar7;
            }
            else {
              if (piVar15[2] <= (int)uVar24) {
                if (*puVar31 != 0) {
                  piVar15 = (int *)*piVar15;
                  if (piVar15 == (int *)0x0) {
                    return puVar2;
                  }
                  goto LAB_0c4080dc;
                }
                break;
              }
              puVar23 = (uint *)puVar7[1];
              puVar31 = puVar7 + 1;
            }
            if (puVar23 == (uint *)0x0) break;
            uVar24 = puVar23[4];
            puVar7 = puVar23;
          } while( true );
        }
        puVar2 = (uint *)FUN_0c9c1e5c(0x14);
        uVar24 = piVar15[2];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = uVar24;
        puVar2[2] = (uint)puVar28;
        *puVar31 = (uint)puVar2;
        uVar24 = *(uint *)puVar16[3];
        if (uVar24 != 0) {
          puVar16[3] = uVar24;
          puVar2 = (uint *)*puVar31;
        }
        puVar31 = (uint *)puVar16[4];
        bVar37 = puVar31 == puVar2;
        if (bVar37) {
          uVar24 = 1;
        }
        bVar14 = (byte)uVar24;
        if (!bVar37) {
          bVar14 = 0;
        }
        *(byte *)(puVar2 + 3) = bVar14;
        puVar7 = puVar2;
        if (!bVar37) {
          do {
            puVar2 = puVar7;
            puVar28 = (uint *)puVar2[2];
            if ((byte)puVar28[3] != 0) break;
            puVar7 = (uint *)puVar28[2];
            puVar23 = (uint *)*puVar7;
            if (puVar28 == puVar23) {
              puVar23 = (uint *)puVar7[1];
              if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
                if ((uint *)*puVar28 != puVar2) {
                  puVar31 = (uint *)puVar28[1];
                  uVar24 = *puVar31;
                  puVar28[1] = uVar24;
                  if (uVar24 != 0) {
                    *(uint **)(uVar24 + 8) = puVar28;
                    puVar7 = (uint *)puVar28[2];
                  }
                  puVar31[2] = (uint)puVar7;
                  puVar2 = (uint *)*puVar7;
                  if (puVar28 == puVar2) {
                    *puVar7 = (uint)puVar31;
                  }
                  if (puVar28 != puVar2) {
                    puVar7[1] = (uint)puVar31;
                  }
                  *puVar31 = (uint)puVar28;
                  puVar28[2] = (uint)puVar31;
                  puVar7 = (uint *)puVar31[2];
                  puVar28 = puVar31;
                }
                *(byte *)(puVar28 + 3) = 1;
                uVar8 = *puVar7;
                *(byte *)(puVar7 + 3) = 0;
                uVar24 = *(uint *)(uVar8 + 4);
                *puVar7 = uVar24;
                if (uVar24 != 0) {
                  *(uint **)(uVar24 + 8) = puVar7;
                }
                puVar31 = (uint *)puVar7[2];
                *(uint **)(uVar8 + 8) = puVar31;
                puVar2 = (uint *)*puVar31;
                if (puVar2 == puVar7) {
                  *puVar31 = uVar8;
                }
                if (puVar2 != puVar7) {
                  puVar31[1] = uVar8;
                }
                *(uint **)(uVar8 + 4) = puVar7;
                puVar7[2] = uVar8;
                break;
              }
            }
            else if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
              if ((uint *)*puVar28 == puVar2) {
                uVar24 = puVar2[1];
                *puVar28 = uVar24;
                if (uVar24 != 0) {
                  *(uint **)(uVar24 + 8) = puVar28;
                  puVar7 = (uint *)puVar28[2];
                }
                puVar2[2] = (uint)puVar7;
                puVar31 = (uint *)*puVar7;
                if (puVar28 == puVar31) {
                  *puVar7 = (uint)puVar2;
                }
                if (puVar28 != puVar31) {
                  puVar7[1] = (uint)puVar2;
                }
                puVar2[1] = (uint)puVar28;
                puVar28[2] = (uint)puVar2;
                puVar7 = (uint *)puVar2[2];
                puVar28 = puVar2;
              }
              *(byte *)(puVar28 + 3) = 1;
              puVar31 = (uint *)puVar7[1];
              *(byte *)(puVar7 + 3) = 0;
              uVar24 = *puVar31;
              puVar7[1] = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar7;
              }
              puVar5 = (undefined4 *)puVar7[2];
              puVar31[2] = (uint)puVar5;
              puVar2 = (uint *)*puVar5;
              if (puVar2 == puVar7) {
                *puVar5 = puVar31;
              }
              if (puVar2 != puVar7) {
                puVar5[1] = puVar31;
              }
              *puVar31 = (uint)puVar7;
              puVar7[2] = (uint)puVar31;
              puVar16[5] = puVar16[5] + 1;
              goto LAB_0c4081da;
            }
            puVar2 = (uint *)(uint)(puVar31 == puVar7);
            *(byte *)(puVar28 + 3) = 1;
            *(bool *)(puVar7 + 3) = puVar31 == puVar7;
            *(byte *)(puVar23 + 3) = 1;
          } while (puVar31 != puVar7);
        }
        puVar16[5] = puVar16[5] + 1;
LAB_0c4081da:
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
    return puVar2;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar24 = puStack_34[1];
    uVar8 = puStack_34[2];
    *puVar16 = *puStack_34;
    piVar15[3] = uVar24;
    piVar15[4] = uVar8;
LAB_0c408064:
    puVar7 = (uint *)(piVar15 + 6);
    piVar15[5] = (int)puVar7;
    piVar15[6] = 0;
    piVar15[7] = 0;
    goto LAB_0c408070;
  }
  puVar30 = (uint *)puStack_34[1];
  puVar31 = (uint *)puStack_34[2];
  if (puVar30 < (uint *)0xb) {
    *(byte *)puVar16 = (byte)((int)puVar30 << 1);
    iVar10 = (int)piVar15 + 9;
LAB_0c4085e0:
    func_0x0c595c58(iVar10,puVar31,(byte *)((int)puVar30 + 1));
    goto LAB_0c408064;
  }
  puVar7 = puStack_34;
  if (puVar30 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar30 + 4) & 0xfffffff0);
    iVar10 = FUN_0c9c1e5c(puStack_30);
    piVar15[4] = iVar10;
    *puVar16 = (uint)puStack_30 | 1;
    piVar15[3] = (int)puVar30;
    goto LAB_0c4085e0;
  }
LAB_0c40878c:
  uVar35 = 0xc408791;
  uVar41 = FUN_0ca47fd4();
  puVar2 = (uint *)uVar41;
  bVar14 = (byte)*puVar2;
  bVar37 = (bVar14 & 1) == 0;
  if (bVar37) {
    bVar14 = bVar14 >> 1;
  }
  uVar24 = (uint)bVar14;
  if (bVar37) {
    puVar33 = (uint *)((int)puVar2 + 1);
  }
  else {
    uVar24 = puVar2[1];
    puVar33 = (uint *)puVar2[2];
  }
  uVar8 = uVar24;
  uVar26 = uVar24;
  puVar25 = puVar33;
  if (3 < uVar24) {
    puVar25 = (uint *)((uVar24 - 4 & 0xfffffffc) + 4 + (int)puVar33);
    puVar3 = puVar33;
    do {
      puVar2 = puVar3 + 1;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*puVar3 * 0x5bd1e995 ^ *puVar3 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar3 = puVar2;
    } while (puVar2 != puVar25);
    uVar26 = uVar24 & 3;
  }
  if (uVar26 == 2) {
LAB_0c408802:
    uVar8 = uVar8 ^ (uint)*(byte *)((int)puVar25 + 1) << 8;
LAB_0c408808:
    uVar8 = ((byte)*puVar25 ^ uVar8) * 0x5bd1e995;
  }
  else {
    if (uVar26 == 3) {
      uVar8 = uVar8 ^ (uint)*(byte *)((int)puVar25 + 2) << 0x10;
      goto LAB_0c408802;
    }
    if (uVar26 == 1) goto LAB_0c408808;
  }
  uVar26 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
  uVar8 = puVar7[1];
  uVar26 = uVar26 ^ uVar26 >> 0xf;
  puStack_64 = puVar23;
  piStack_60 = piVar15;
  puStack_5c = puVar16;
  piStack_54 = param_3;
  puStack_50 = puVar28;
  puStack_4c = puVar31;
  puStack_48 = puVar30;
  uStack_44 = uVar35;
  if (uVar8 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar36 = uVar8 - 1;
    uStack_70 = uVar8 & uVar36;
    if (uStack_70 == 0) {
      uVar11 = uVar26 & uVar36;
    }
    else {
      uVar11 = uVar26;
      if (uVar8 <= uVar26) {
        uVar11 = uVar26 - uVar8 * (uVar26 / uVar8);
      }
    }
    iStack_6c = uVar11 << 2;
    piVar15 = *(int **)(*puVar7 + uVar11 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar15 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        iStack_78 = (int)((ulonglong)uVar41 >> 0x20);
        puStack_74 = (uint *)uVar41;
        uVar18 = piVar15[1];
        puStack_7c = puVar7;
        if (uVar26 == uVar18) {
LAB_0c40888e:
          uVar18 = (uint)*(byte *)(piVar15 + 2);
          puVar30 = (uint *)(piVar15 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c40889a;
LAB_0c408a88:
          if (uVar24 == uVar18 >> 1) {
            if (uVar24 == 0) goto LAB_0c40893a;
            pbVar34 = (byte *)((int)puVar33 + -1);
            puVar31 = puVar30;
            while( true ) {
              puVar31 = (uint *)((int)puVar31 + 1);
              pbVar34 = pbVar34 + 1;
              puVar2 = (uint *)(uint)*pbVar34;
              if ((uint *)(uint)*(byte *)puVar31 != puVar2) break;
              puVar2 = (uint *)((int)puVar30 - (int)puVar31);
              if ((byte *)((int)puVar2 + (uVar18 >> 1)) == (byte *)0x0) goto LAB_0c40893a;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar8 <= uVar18) {
                uVar18 = uVar18 - uVar8 * (uVar18 / uVar8);
              }
              if ((uVar11 != uVar18) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c4088ba;
              uVar18 = piVar15[1];
            } while (uVar26 != uVar18);
            goto LAB_0c40888e;
          }
          do {
            if ((uVar11 != (uVar36 & uVar18)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c4088ba;
            uVar18 = piVar15[1];
          } while (uVar26 != uVar18);
          uVar18 = (uint)*(byte *)(piVar15 + 2);
          puVar30 = (uint *)(piVar15 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c408a88;
LAB_0c40889a:
          if (puVar30[1] == uVar24) {
            puStack_80 = puVar33;
            puVar2 = (uint *)FUN_0ca4ed90(puVar30[2],puVar33,uVar24);
            uVar41 = CONCAT44(iStack_78,puStack_74);
            puVar33 = puStack_80;
            if (puVar2 == (uint *)0x0) goto LAB_0c40893a;
          }
        }
        puVar7 = puStack_7c;
      }
    }
  }
LAB_0c4088ba:
  iStack_78 = (int)((ulonglong)uVar41 >> 0x20);
  puStack_74 = (uint *)uVar41;
  puVar31 = (uint *)FUN_0c9c1e5c(0x20);
  puVar30 = puVar31 + 2;
  if (puVar30 == (uint *)0x0) {
LAB_0c4088e4:
    fVar38 = (float)puVar7[4];
    fVar40 = (float)(puVar7[3] + 1);
    fVar39 = (float)uVar8 * fVar38;
    puVar31[1] = uVar26;
    *puVar31 = 0;
    if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
      if (uVar8 == 0) {
        uVar11 = 1;
        goto LAB_0c408b24;
      }
      puVar2 = (uint *)*puVar7;
    }
    else {
      uVar11 = uVar8 * 2;
      if (uVar8 < 3) {
        uVar11 = uVar11 + 1;
      }
      else if ((uVar8 - 1 & uVar8) != 0) {
        uVar11 = uVar11 + 1;
      }
LAB_0c408b24:
      fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
      uVar36 = (uint)(0.0 < fVar38) * (int)fVar38;
      if (uVar36 < uVar11) {
        uVar36 = uVar11;
      }
      if (uVar36 == 1) {
        uVar8 = puVar7[1];
        if (1 < uVar8) {
          uVar36 = 2;
          goto LAB_0c408cb4;
        }
        puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
        uVar24 = *puVar7;
        *puVar7 = (uint)puVar5;
        if (uVar24 != 0) {
          uVar36 = 2;
LAB_0c408b72:
          FUN_0c9c1eac(uVar24,puVar7[1] << 2);
          puVar5 = (undefined4 *)*puVar7;
          goto LAB_0c408b80;
        }
        uVar36 = 2;
        *puVar5 = 0;
        puVar7[1] = 2;
LAB_0c408b94:
        iVar10 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar10) = 0;
          iVar10 = iVar10 + 4;
          if (uVar36 * 4 == iVar10) break;
          puVar5 = (undefined4 *)*puVar7;
        }
        piVar15 = (int *)puVar7[2];
        if (piVar15 != (int *)0x0) {
          uVar24 = uVar36 - 1;
          uVar8 = piVar15[1];
          if ((uVar24 & uVar36) != 0) {
            if (uVar36 <= uVar8) {
              uVar8 = uVar8 - uVar36 * (uVar8 / uVar36);
            }
            *(uint **)(*puVar7 + uVar8 * 4) = puVar7 + 2;
            piVar17 = (int *)*piVar15;
joined_r0x0c408be0:
            if (piVar17 != (int *)0x0) {
              do {
                uVar24 = piVar17[1];
                if (uVar36 <= uVar24) {
                  uVar24 = uVar24 - uVar36 * (uVar24 / uVar36);
                }
                if (uVar24 != uVar8) {
                  if (*(int *)(*puVar7 + uVar24 * 4) != 0) goto code_r0x0c408bf6;
                  *(int **)(*puVar7 + uVar24 * 4) = piVar15;
                }
                piVar32 = (int *)*piVar17;
                uVar8 = uVar24;
                piVar15 = piVar17;
                piVar17 = piVar32;
                if (piVar32 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c408c34;
          }
LAB_0c408e9a:
          *(uint **)(*puVar7 + (uVar8 & uVar24) * 4) = puVar7 + 2;
          uVar8 = uVar8 & uVar24;
          piVar17 = (int *)*piVar15;
          while (piVar32 = piVar17, piVar32 != (int *)0x0) {
            while (uVar36 = uVar24 & piVar32[1], uVar36 != uVar8) {
              if (*(int *)(*puVar7 + uVar36 * 4) == 0) {
                *(int **)(*puVar7 + uVar36 * 4) = piVar15;
                break;
              }
              *piVar15 = *piVar32;
              *piVar32 = **(int **)(*puVar7 + uVar36 * 4);
              **(undefined4 **)(*puVar7 + uVar36 * 4) = piVar32;
              piVar32 = (int *)*piVar15;
              if (piVar32 == (int *)0x0) goto LAB_0c408c34;
            }
            uVar8 = uVar36;
            piVar15 = piVar32;
            piVar17 = (int *)*piVar32;
          }
        }
LAB_0c408c34:
        uVar8 = puVar7[1];
LAB_0c408c38:
        puVar2 = (uint *)*puVar7;
        if ((uVar8 - 1 & uVar8) == 0) {
          uVar26 = uVar26 & uVar8 - 1;
        }
        else if (uVar8 <= uVar26) {
          iVar10 = uVar26 - uVar8 * (uVar26 / uVar8);
          iStack_6c = iVar10 * 4;
          puVar28 = (uint *)puVar2[iVar10];
          goto joined_r0x0c408c5c;
        }
      }
      else {
        if ((uVar36 - 1 & uVar36) != 0) {
          uVar36 = FUN_0c9b1a94(uVar36);
        }
        uVar8 = puVar7[1];
        if (uVar8 < uVar36) {
          if (0x3fffffff < uVar36) goto LAB_0c409000;
          puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar36 << 2);
          uVar24 = *puVar7;
          *puVar7 = (uint)puVar5;
          if (uVar24 != 0) goto LAB_0c408b72;
LAB_0c408b80:
          uVar24 = 0;
          puVar7[1] = uVar36;
          *puVar5 = 0;
          if (uVar36 != 1) {
            puVar5 = (undefined4 *)*puVar7;
            goto LAB_0c408b94;
          }
          piVar15 = (int *)puVar7[2];
          if (piVar15 != (int *)0x0) {
            uVar8 = piVar15[1];
            goto LAB_0c408e9a;
          }
          goto LAB_0c408c34;
        }
LAB_0c408cb4:
        if (uVar8 <= uVar36) goto LAB_0c408c38;
        fVar38 = (float)FPRoundInt((float)puVar7[3] / (float)puVar7[4],0x20,1,0);
        uVar11 = (uint)(0.0 < fVar38) * (int)fVar38;
        uVar24 = uVar36;
        if ((2 < uVar8) && ((uVar8 - 1 & uVar8) == 0)) {
          if (1 < uVar11) {
            uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
            if (uVar36 < uVar11) goto LAB_0c408e30;
            goto LAB_0c408d08;
          }
          if (uVar11 <= uVar36) goto LAB_0c408f32;
          uVar24 = 1;
LAB_0c408d10:
          puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar24 * 4);
          uVar8 = *puVar7;
          *puVar7 = (uint)puVar5;
          if (uVar8 == 0) {
            puVar7[1] = uVar24;
          }
          else {
            FUN_0c9c1eac(uVar8,puVar7[1] << 2);
            puVar5 = (undefined4 *)*puVar7;
            puVar7[1] = uVar24;
          }
          *puVar5 = 0;
          if (uVar24 == 1) {
            piVar15 = (int *)puVar7[2];
            if (piVar15 != (int *)0x0) {
              uVar36 = 0;
              uVar8 = piVar15[1];
LAB_0c408f80:
              *(uint **)(*puVar7 + (uVar8 & uVar36) * 4) = puVar7 + 2;
              uVar24 = uVar8 & uVar36;
              piVar17 = (int *)*piVar15;
              while (piVar32 = piVar17, piVar32 != (int *)0x0) {
                uVar8 = piVar32[1] & uVar36;
                if (uVar8 != uVar24) {
                  if (*(int *)(*puVar7 + uVar8 * 4) == 0) {
                    *(int **)(*puVar7 + uVar8 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar32;
                    *piVar32 = **(undefined4 **)(*puVar7 + uVar8 * 4);
                    **(int **)(*puVar7 + uVar8 * 4) = (int)piVar32;
                    uVar8 = uVar24;
                    piVar32 = piVar15;
                  }
                }
                uVar24 = uVar8;
                piVar15 = piVar32;
                piVar17 = (int *)*piVar32;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*puVar7 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while (uVar24 * 4 != iVar10);
            piVar15 = (int *)puVar7[2];
            if (piVar15 != (int *)0x0) {
              uVar36 = uVar24 - 1;
              uVar8 = piVar15[1];
              if ((uVar36 & uVar24) == 0) goto LAB_0c408f80;
              if (uVar24 <= uVar8) {
                uVar8 = uVar8 - uVar24 * (uVar8 / uVar24);
              }
              *(uint **)(*puVar7 + uVar8 * 4) = puVar7 + 2;
              for (piVar17 = (int *)*piVar15; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
                uVar36 = piVar17[1];
                if (uVar24 <= uVar36) {
                  uVar36 = uVar36 - uVar24 * (uVar36 / uVar24);
                }
                if (uVar36 != uVar8) {
                  if (*(int *)(*puVar7 + uVar36 * 4) == 0) {
                    *(int **)(*puVar7 + uVar36 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar17;
                    *piVar17 = **(int **)(*puVar7 + uVar36 * 4);
                    **(undefined4 **)(*puVar7 + uVar36 * 4) = piVar17;
                    uVar36 = uVar8;
                    piVar17 = piVar15;
                  }
                }
                piVar15 = piVar17;
                uVar8 = uVar36;
              }
            }
          }
          goto LAB_0c408c34;
        }
        uVar11 = FUN_0c9b1a94();
        if (uVar36 < uVar11) {
LAB_0c408e30:
          uVar24 = uVar11;
          if (uVar8 <= uVar11) goto LAB_0c408c34;
LAB_0c408d08:
          if (0x3fffffff < uVar24) goto LAB_0c409000;
          goto LAB_0c408d10;
        }
LAB_0c408f32:
        if (uVar36 != 0) goto LAB_0c408d08;
        uVar24 = *puVar7;
        *puVar7 = 0;
        if (uVar24 == 0) {
          puVar7[1] = 0;
          puVar2 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(uVar24,puVar7[1] << 2);
          puVar2 = (uint *)*puVar7;
          puVar7[1] = 0;
        }
        uVar8 = 0;
      }
      iStack_6c = uVar26 << 2;
    }
    puVar28 = *(uint **)((int)puVar2 + iStack_6c);
joined_r0x0c408c5c:
    uVar41 = CONCAT44(iStack_78,puStack_74);
    if (puVar28 == (uint *)0x0) {
      uVar24 = puVar7[2];
      puVar7[2] = (uint)puVar31;
      *puVar31 = uVar24;
      *(uint **)((int)puVar2 + iStack_6c) = puVar7 + 2;
      if (*puVar31 != 0) {
        uVar24 = *(uint *)(*puVar31 + 4);
        if ((uVar8 & uVar8 - 1) == 0) {
          uVar24 = uVar24 & uVar8 - 1;
        }
        else if (uVar8 <= uVar24) {
          uVar24 = uVar24 - uVar8 * (uVar24 / uVar8);
        }
        *(uint **)(*puVar7 + uVar24 * 4) = puVar31;
      }
    }
    else {
      *puVar31 = *puVar28;
      *puVar28 = (uint)puVar31;
    }
    puVar7[3] = puVar7[3] + 1;
LAB_0c40893a:
    iStack_78 = (int)((ulonglong)uVar41 >> 0x20);
    piVar15 = *(int **)(iStack_78 + 8);
    if (piVar15 != (int *)0x0) {
      puVar31 = puVar30 + 4;
LAB_0c408950:
      do {
        iStack_78 = (int)((ulonglong)uVar41 >> 0x20);
        puStack_74 = (uint *)uVar41;
        puVar28 = (uint *)puVar30[4];
        puVar23 = puVar31;
        puVar7 = puVar31;
        if (puVar28 != (uint *)0x0) {
          uVar24 = puVar28[4];
          do {
            puVar23 = puVar28;
            if (piVar15[2] < (int)uVar24) {
              puVar33 = (uint *)*puVar28;
              puVar7 = puVar28;
            }
            else {
              if (piVar15[2] <= (int)uVar24) {
                if (*puVar7 != 0) {
                  piVar15 = (int *)*piVar15;
                  if (piVar15 == (int *)0x0) {
                    return puVar2;
                  }
                  goto LAB_0c408950;
                }
                break;
              }
              puVar33 = (uint *)puVar28[1];
              puVar7 = puVar28 + 1;
            }
            if (puVar33 == (uint *)0x0) break;
            uVar24 = puVar33[4];
            puVar28 = puVar33;
          } while( true );
        }
        puVar2 = (uint *)FUN_0c9c1e5c(0x14);
        uVar41 = CONCAT44(iStack_78,puStack_74);
        uVar24 = piVar15[2];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = uVar24;
        puVar2[2] = (uint)puVar23;
        *puVar7 = (uint)puVar2;
        uVar24 = *(uint *)puVar30[3];
        if (uVar24 != 0) {
          puVar30[3] = uVar24;
          puVar2 = (uint *)*puVar7;
        }
        puVar7 = (uint *)puVar30[4];
        bVar37 = puVar7 == puVar2;
        if (bVar37) {
          uVar24 = 1;
        }
        bVar14 = (byte)uVar24;
        if (!bVar37) {
          bVar14 = 0;
        }
        *(byte *)(puVar2 + 3) = bVar14;
        puVar28 = puVar2;
        if (!bVar37) {
          do {
            puVar2 = puVar28;
            puVar23 = (uint *)puVar2[2];
            if ((byte)puVar23[3] != 0) break;
            puVar28 = (uint *)puVar23[2];
            puVar33 = (uint *)*puVar28;
            if (puVar23 == puVar33) {
              puVar33 = (uint *)puVar28[1];
              if ((puVar33 == (uint *)0x0) || ((byte)puVar33[3] != 0)) {
                if ((uint *)*puVar23 != puVar2) {
                  puVar7 = (uint *)puVar23[1];
                  uVar24 = *puVar7;
                  puVar23[1] = uVar24;
                  if (uVar24 != 0) {
                    *(uint **)(uVar24 + 8) = puVar23;
                    puVar28 = (uint *)puVar23[2];
                  }
                  puVar7[2] = (uint)puVar28;
                  puVar2 = (uint *)*puVar28;
                  if (puVar23 == puVar2) {
                    *puVar28 = (uint)puVar7;
                  }
                  if (puVar23 != puVar2) {
                    puVar28[1] = (uint)puVar7;
                  }
                  *puVar7 = (uint)puVar23;
                  puVar23[2] = (uint)puVar7;
                  puVar28 = (uint *)puVar7[2];
                  puVar23 = puVar7;
                }
                *(byte *)(puVar23 + 3) = 1;
                uVar8 = *puVar28;
                *(byte *)(puVar28 + 3) = 0;
                uVar24 = *(uint *)(uVar8 + 4);
                *puVar28 = uVar24;
                if (uVar24 != 0) {
                  *(uint **)(uVar24 + 8) = puVar28;
                }
                puVar7 = (uint *)puVar28[2];
                *(uint **)(uVar8 + 8) = puVar7;
                puVar2 = (uint *)*puVar7;
                if (puVar2 == puVar28) {
                  *puVar7 = uVar8;
                }
                if (puVar2 != puVar28) {
                  puVar7[1] = uVar8;
                }
                *(uint **)(uVar8 + 4) = puVar28;
                puVar28[2] = uVar8;
                break;
              }
            }
            else if ((puVar33 == (uint *)0x0) || ((byte)puVar33[3] != 0)) {
              if ((uint *)*puVar23 == puVar2) {
                uVar24 = puVar2[1];
                *puVar23 = uVar24;
                if (uVar24 != 0) {
                  *(uint **)(uVar24 + 8) = puVar23;
                  puVar28 = (uint *)puVar23[2];
                }
                puVar2[2] = (uint)puVar28;
                puVar7 = (uint *)*puVar28;
                if (puVar23 == puVar7) {
                  *puVar28 = (uint)puVar2;
                }
                if (puVar23 != puVar7) {
                  puVar28[1] = (uint)puVar2;
                }
                puVar2[1] = (uint)puVar23;
                puVar23[2] = (uint)puVar2;
                puVar28 = (uint *)puVar2[2];
                puVar23 = puVar2;
              }
              *(byte *)(puVar23 + 3) = 1;
              puVar7 = (uint *)puVar28[1];
              *(byte *)(puVar28 + 3) = 0;
              uVar24 = *puVar7;
              puVar28[1] = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar28;
              }
              puVar5 = (undefined4 *)puVar28[2];
              puVar7[2] = (uint)puVar5;
              puVar2 = (uint *)*puVar5;
              if (puVar2 == puVar28) {
                *puVar5 = puVar7;
              }
              if (puVar2 != puVar28) {
                puVar5[1] = puVar7;
              }
              *puVar7 = (uint)puVar28;
              puVar28[2] = (uint)puVar7;
              puVar30[5] = puVar30[5] + 1;
              goto LAB_0c408a4e;
            }
            puVar2 = (uint *)(uint)(puVar7 == puVar28);
            *(byte *)(puVar23 + 3) = 1;
            *(bool *)(puVar28 + 3) = puVar7 == puVar28;
            *(byte *)(puVar33 + 3) = 1;
          } while (puVar7 != puVar28);
        }
        puVar30[5] = puVar30[5] + 1;
LAB_0c408a4e:
        piVar15 = (int *)*piVar15;
      } while (piVar15 != (int *)0x0);
    }
    return puVar2;
  }
  if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
    uVar36 = puStack_74[1];
    uVar11 = puStack_74[2];
    *puVar30 = *puStack_74;
    puVar31[3] = uVar36;
    puVar31[4] = uVar11;
LAB_0c4088d8:
    puVar31[5] = (uint)(puVar31 + 6);
    puVar31[6] = 0;
    puVar31[7] = 0;
    goto LAB_0c4088e4;
  }
  uVar24 = puStack_74[1];
  uVar36 = puStack_74[2];
  if (uVar24 < 0xb) {
    *(byte *)puVar30 = (byte)(uVar24 << 1);
    uVar11 = (int)puVar31 + 9;
LAB_0c408e54:
    func_0x0c595c58(uVar11,uVar36,uVar24 + 1);
    goto LAB_0c4088d8;
  }
  if (uVar24 < 0xfffffff0) {
    uStack_70 = uVar24 + 0x10 & 0xfffffff0;
    uVar11 = FUN_0c9c1e5c(uStack_70);
    puVar31[4] = uVar11;
    *puVar30 = uStack_70 | 1;
    puVar31[3] = uVar24;
    goto LAB_0c408e54;
  }
LAB_0c409000:
  uVar35 = 0xc409005;
  FUN_0ca47fd4();
  iVar10 = iRam20103618;
  uStack_84 = uVar35;
  puStack_88 = (undefined1 *)uVar24;
  uStack_8c = uVar36;
  uStack_90 = uVar8;
  puStack_94 = puVar7;
  puStack_98 = (undefined1 *)&puStack_80;
  puStack_9c = puVar30;
  puStack_a0 = puVar31;
  uStack_a4 = uVar26;
  if (iRam20103618 != 0) {
    iVar19 = 0;
    do {
      *(undefined4 *)(iRam20103614 + iVar19 * 4) = 0;
      piVar15 = piRam2010361c;
      iVar19 = iVar19 + 1;
    } while (iVar10 != iVar19);
    piRam2010361c = (int *)0x0;
    uRam20103620 = 0;
    if (piVar15 != (int *)0x0) {
      bVar14 = *(byte *)(piVar15 + 7);
      piVar17 = (int *)*piVar15;
      while( true ) {
        piVar32 = piVar17;
        if ((int)((uint)bVar14 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar15[9],piVar15[7] & 0xfffffffe);
          FUN_0c9c1eac(piVar15,0x2c);
        }
        else {
          FUN_0c9c1eac(piVar15,0x2c);
        }
        if (piVar32 == (int *)0x0) break;
        bVar14 = *(byte *)(piVar32 + 7);
        piVar17 = (int *)*piVar32;
        piVar15 = piVar32;
      }
    }
  }
  iVar10 = iRam2010362c;
  if (iRam2010362c != 0) {
    iVar19 = 0;
    do {
      *(undefined4 *)(iRam20103628 + iVar19 * 4) = 0;
      piVar15 = piRam20103630;
      iVar19 = iVar19 + 1;
    } while (iVar10 != iVar19);
    piRam20103630 = (int *)0x0;
    uRam20103634 = 0;
    if (piVar15 != (int *)0x0) {
      bVar14 = *(byte *)(piVar15 + 7);
      piVar17 = (int *)*piVar15;
      while( true ) {
        piVar32 = piVar17;
        if ((int)((uint)bVar14 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar15[9],piVar15[7] & 0xfffffffe);
          FUN_0c9c1eac(piVar15,0x2c);
        }
        else {
          FUN_0c9c1eac(piVar15,0x2c);
        }
        if (piVar32 == (int *)0x0) break;
        bVar14 = *(byte *)(piVar32 + 7);
        piVar17 = (int *)*piVar32;
        piVar15 = piVar32;
      }
    }
  }
  uVar1 = uRam2cc1c0e4;
  puVar5 = puRam20103604;
  puVar20 = (undefined4 *)0x0;
  uStack_e0._1_3_ = (undefined3)uRam2cc1c0e0;
  uStack_dc = (undefined1)((uint)uRam2cc1c0e0 >> 0x18);
  puStack_e4 = (uint *)CONCAT31((int3)uRam2cc1c0dc,0x14);
  uStack_e0._0_1_ = (undefined1)((uint)uRam2cc1c0dc >> 0x18);
  iStack_b4 = 0xc407d7d;
  iStack_b0 = 0;
  uStack_ac = uStack_ac & 0xffffff00;
  auStack_c0 = (undefined1  [4])puStack_e4;
  uStack_bc = uStack_e0;
  _auStack_b8 = (byte *)(uint)CONCAT21(uRam2cc1c0e4,uStack_dc);
  pbVar34 = _auStack_b8;
  if (puRam20103604 == (undefined4 *)0x0) {
LAB_0c40961c:
    puVar5 = puRam20103604;
    uVar24 = 10;
    piVar15 = (int *)(auStack_c0 + 1);
    do {
      piVar17 = piVar15 + 1;
      uVar24 = uVar24 * 0x5bd1e995 ^
               (*piVar15 * 0x5bd1e995 ^ (uint)(*piVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      piVar15 = piVar17;
    } while (piVar17 != (int *)(auStack_b8 + 1));
    bStack_b6 = (byte)((ushort)uVar1 >> 8);
    auStack_b8[1] = (byte)uVar1;
    uVar24 = ((uint)auStack_b8[1] ^ uVar24 ^ (uint)bStack_b6 << 8) * 0x5bd1e995;
    uVar24 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    puVar20 = (undefined4 *)(uVar24 ^ uVar24 >> 0xf);
    _auStack_b8 = pbVar34;
    if (puRam20103604 == (undefined4 *)0x0) {
      piStack_ec = puRam20103604;
    }
    else {
      uVar8 = (int)puRam20103604 - 1;
      uVar24 = (uint)puRam20103604 & uVar8;
      if (uVar24 == 0) {
        puVar21 = (undefined4 *)((uint)puVar20 & uVar8);
      }
      else {
        puVar21 = puVar20;
        if (puRam20103604 <= puVar20) {
          puVar21 = (undefined4 *)
                    ((int)puVar20 - (int)puRam20103604 * ((uint)puVar20 / (uint)puRam20103604));
        }
      }
      piStack_ec = (int *)((int)puVar21 << 2);
      if ((int *)puRam20103600[(int)puVar21] != (int *)0x0) {
        for (piVar15 = *(int **)puRam20103600[(int)puVar21]; piVar15 != (int *)0x0;
            piVar15 = (int *)*piVar15) {
          puVar22 = (undefined4 *)piVar15[1];
          if (puVar20 == puVar22) {
LAB_0c4096ee:
            uVar26 = (uint)*(byte *)(piVar15 + 2);
            piVar17 = piVar15 + 2;
            if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c4096fa;
LAB_0c409816:
            if (uVar26 >> 1 == 10) {
              pcVar6 = auStack_c0;
              piVar32 = piVar17;
              while( true ) {
                piVar32 = (int *)((int)piVar32 + 1);
                pcVar6 = pcVar6 + 1;
                if (*(char *)piVar32 != *pcVar6) break;
                if ((char *)((int)piVar17 + ((uVar26 >> 1) - (int)piVar32)) == (char *)0x0)
                goto LAB_0c40931a;
              }
            }
          }
          else {
            if (uVar24 != 0) {
              do {
                if (puVar5 <= puVar22) {
                  puVar22 = (undefined4 *)
                            ((int)puVar22 - (int)puVar5 * ((uint)puVar22 / (uint)puVar5));
                }
                if ((puVar21 != puVar22) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c40971a;
                puVar22 = (undefined4 *)piVar15[1];
              } while (puVar20 != puVar22);
              goto LAB_0c4096ee;
            }
            do {
              if ((puVar21 != (undefined4 *)(uVar8 & (uint)puVar22)) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c40971a;
              puVar22 = (undefined4 *)piVar15[1];
            } while (puVar20 != puVar22);
            uVar26 = (uint)*(byte *)(piVar15 + 2);
            piVar17 = piVar15 + 2;
            if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c409816;
LAB_0c4096fa:
            if ((piVar17[1] == 10) &&
               (iVar10 = FUN_0ca4ed90(piVar17[2],auStack_c0 + 1,10), iVar10 == 0))
            goto LAB_0c40931a;
          }
        }
      }
    }
LAB_0c40971a:
    piVar15 = (int *)FUN_0c9c1e5c(0x20);
    pbVar34 = _auStack_b8;
    uVar24 = uStack_bc;
    if (piVar15 + 2 != (int *)0x0) {
      if ((int)auStack_c0 << 0x1f < 0) {
        if (uStack_bc < 0xb) {
          *(char *)(piVar15 + 2) = (char)(uStack_bc << 1);
          iVar10 = (int)piVar15 + 9;
        }
        else {
          if (0xffffffef < uStack_bc) goto LAB_0c40a9b8;
          uVar8 = uStack_bc + 0x10 & 0xfffffff0;
          iVar10 = FUN_0c9c1e5c(uVar8);
          piVar15[4] = iVar10;
          piVar15[2] = uVar8 | 1;
          piVar15[3] = uVar24;
        }
        func_0x0c595c58(iVar10,pbVar34,uVar24 + 1);
      }
      else {
        piVar15[2] = (int)auStack_c0;
        piVar15[3] = uStack_bc;
        piVar15[4] = (int)_auStack_b8;
      }
      piVar15[5] = iStack_b4;
      piVar15[6] = iStack_b0;
      piVar15[7] = uStack_ac;
    }
    fVar38 = fRam20103610;
    fVar40 = (float)(uRam2010360c + 1);
    fVar39 = (float)puVar5 * fRam20103610;
    piVar15[1] = (int)puVar20;
    *piVar15 = 0;
    if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
      puVar21 = puRam20103600;
      if (puVar5 == (undefined4 *)0x0) {
        puVar21 = (undefined4 *)0x1;
        goto LAB_0c409878;
      }
LAB_0c40978a:
      piVar17 = *(int **)((int)puVar21 + (int)piStack_ec);
      if (piVar17 != (int *)0x0) goto LAB_0c409792;
LAB_0c409994:
      *piVar15 = (int)piRam20103608;
      piRam20103608 = piVar15;
      *(int ***)((int)puVar21 + (int)piStack_ec) = &piRam20103608;
      if (*piVar15 != 0) {
        puVar20 = *(undefined4 **)(*piVar15 + 4);
        if (((uint)puVar5 & (int)puVar5 - 1U) == 0) {
          puVar20 = (undefined4 *)((uint)puVar20 & (int)puVar5 - 1U);
        }
        else if (puVar5 <= puVar20) {
          puVar20 = (undefined4 *)((int)puVar20 - (int)puVar5 * ((uint)puVar20 / (uint)puVar5));
        }
        puRam20103600[(int)puVar20] = piVar15;
      }
    }
    else {
      puVar21 = (undefined4 *)((int)puVar5 * 2);
      if (puVar5 < (undefined4 *)0x3) {
        puVar21 = (undefined4 *)((int)puVar21 + 1);
      }
      else if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
        puVar21 = (undefined4 *)((int)puVar21 + 1);
      }
LAB_0c409878:
      fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
      puVar22 = (undefined4 *)((uint)(0.0 < fVar38) * (int)fVar38);
      if (puVar22 < puVar21) {
        puVar22 = puVar21;
      }
      if (puVar22 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam20103604) {
          puVar22 = (undefined4 *)0x2;
          goto LAB_0c409a38;
        }
        puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103600 != (undefined4 *)0x0) {
          puVar22 = (undefined4 *)0x2;
          puVar21 = puRam20103600;
          puRam20103600 = puVar5;
LAB_0c4098be:
          FUN_0c9c1eac(puVar21,(int)puRam20103604 << 2);
          goto LAB_0c4098c8;
        }
        puRam20103600 = puVar5;
        *puVar5 = 0;
        puVar22 = (undefined4 *)0x2;
        puRam20103604 = (undefined4 *)0x2;
LAB_0c4098d4:
        iVar10 = 4;
        do {
          *(undefined4 *)((int)puRam20103600 + iVar10) = 0;
          piVar17 = piRam20103608;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)puVar22 * 4);
        if (piRam20103608 != (int *)0x0) {
          uVar24 = (int)puVar22 - 1;
          puVar5 = (undefined4 *)piRam20103608[1];
          if ((uVar24 & (uint)puVar22) != 0) {
            if (puVar22 <= puVar5) {
              puVar5 = (undefined4 *)((int)puVar5 - (int)puVar22 * ((uint)puVar5 / (uint)puVar22));
            }
            puRam20103600[(int)puVar5] = &piRam20103608;
            piVar32 = (int *)*piVar17;
joined_r0x0c409910:
            if (piVar32 != (int *)0x0) {
              do {
                puVar21 = (undefined4 *)piVar32[1];
                if (puVar22 <= puVar21) {
                  puVar21 = (undefined4 *)
                            ((int)puVar21 - (int)puVar22 * ((uint)puVar21 / (uint)puVar22));
                }
                if (puVar21 != puVar5) {
                  if (puRam20103600[(int)puVar21] != 0) goto code_r0x0c409932;
                  puRam20103600[(int)puVar21] = piVar17;
                }
                piVar9 = (int *)*piVar32;
                puVar5 = puVar21;
                piVar17 = piVar32;
                piVar32 = piVar9;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c409970;
          }
LAB_0c409ebc:
          piVar17 = piRam20103608;
          puRam20103600[(uint)puVar5 & uVar24] = &piRam20103608;
          uVar8 = (uint)puVar5 & uVar24;
          piVar32 = (int *)*piVar17;
          while (piVar9 = piVar32, piVar9 != (int *)0x0) {
            uVar26 = piVar9[1] & uVar24;
            if (uVar26 != uVar8) {
              if (puRam20103600[uVar26] == 0) {
                puRam20103600[uVar26] = piVar17;
              }
              else {
                *piVar17 = *piVar9;
                *piVar9 = *(int *)puRam20103600[uVar26];
                *(int **)puRam20103600[uVar26] = piVar9;
                uVar26 = uVar8;
                piVar9 = piVar17;
              }
            }
            uVar8 = uVar26;
            piVar17 = piVar9;
            piVar32 = (int *)*piVar9;
          }
        }
      }
      else {
        if (((int)puVar22 - 1U & (uint)puVar22) != 0) {
          puVar22 = (undefined4 *)FUN_0c9b1a94(puVar22);
        }
        if (puRam20103604 < puVar22) {
          if ((undefined4 *)0x3fffffff < puVar22) goto LAB_0c40a9b8;
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar22 << 2);
          bVar37 = puRam20103600 != (undefined4 *)0x0;
          puVar21 = puRam20103600;
          puRam20103600 = puVar5;
          if (bVar37) goto LAB_0c4098be;
LAB_0c4098c8:
          uVar24 = 0;
          puRam20103604 = puVar22;
          *puRam20103600 = 0;
          if (puVar22 != (undefined4 *)0x1) goto LAB_0c4098d4;
          if (piRam20103608 != (int *)0x0) {
            puVar5 = (undefined4 *)piRam20103608[1];
            goto LAB_0c409ebc;
          }
        }
        else {
LAB_0c409a38:
          puVar5 = puRam20103604;
          if (puVar22 < puRam20103604) {
            fVar38 = (float)FPRoundInt((float)uRam2010360c / fRam20103610,0x20,1,0);
            puVar21 = (undefined4 *)((uint)(0.0 < fVar38) * (int)fVar38);
            if ((puRam20103604 < (undefined4 *)0x3) ||
               (((int)puRam20103604 - 1U & (uint)puRam20103604) != 0)) {
              puVar21 = (undefined4 *)FUN_0c9b1a94();
              if (puVar22 < puVar21) {
LAB_0c409b4e:
                puVar22 = puVar21;
                if (puVar5 <= puVar21) goto LAB_0c409970;
              }
              else {
LAB_0c409fdc:
                puVar5 = puRam20103600;
                if (puVar22 == (undefined4 *)0x0) {
                  bVar37 = puRam20103600 != (undefined4 *)0x0;
                  puVar21 = puRam20103600;
                  puRam20103600 = puVar22;
                  if (bVar37) {
                    FUN_0c9c1eac(puVar5,(int)puRam20103604 << 2);
                    puVar21 = puRam20103600;
                  }
                  piStack_ec = (int *)((int)puVar20 << 2);
                  puVar5 = (undefined4 *)0x0;
                  puRam20103604 = puVar22;
                  goto LAB_0c40978a;
                }
              }
LAB_0c409a86:
              if ((undefined4 *)0x3fffffff < puVar22) goto LAB_0c40a9b8;
            }
            else {
              if ((undefined4 *)0x1 < puVar21) {
                puVar21 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar21 + -1) & 0xff));
                if (puVar22 < puVar21) goto LAB_0c409b4e;
                goto LAB_0c409a86;
              }
              if (puVar21 <= puVar22) goto LAB_0c409fdc;
              puVar22 = (undefined4 *)0x1;
            }
            puVar21 = (undefined4 *)FUN_0c9c1e5c((int)puVar22 * 4);
            puVar5 = puRam20103600;
            bVar37 = puRam20103600 != (undefined4 *)0x0;
            puRam20103600 = puVar21;
            if (bVar37) {
              FUN_0c9c1eac(puVar5,(int)puRam20103604 << 2);
            }
            uVar24 = 0;
            puRam20103604 = puVar22;
            *puRam20103600 = 0;
            if (puVar22 == (undefined4 *)0x1) {
              if (piRam20103608 != (int *)0x0) {
                puVar5 = (undefined4 *)piRam20103608[1];
                goto LAB_0c40a800;
              }
            }
            else {
              iVar10 = 4;
              do {
                *(undefined4 *)((int)puRam20103600 + iVar10) = 0;
                piVar17 = piRam20103608;
                iVar10 = iVar10 + 4;
              } while ((int)puVar22 * 4 != iVar10);
              if (piRam20103608 != (int *)0x0) {
                uVar24 = (int)puVar22 - 1;
                puVar5 = (undefined4 *)piRam20103608[1];
                if ((uVar24 & (uint)puVar22) != 0) {
                  if (puVar22 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar22 * ((uint)puVar5 / (uint)puVar22));
                  }
                  puRam20103600[(int)puVar5] = &piRam20103608;
                  piVar32 = (int *)*piVar17;
joined_r0x0c409af8:
                  if (piVar32 != (int *)0x0) {
                    do {
                      puVar21 = (undefined4 *)piVar32[1];
                      if (puVar22 <= puVar21) {
                        puVar21 = (undefined4 *)
                                  ((int)puVar21 - (int)puVar22 * ((uint)puVar21 / (uint)puVar22));
                      }
                      if (puVar21 != puVar5) {
                        if (puRam20103600[(int)puVar21] != 0) goto code_r0x0c409b08;
                        puRam20103600[(int)puVar21] = piVar17;
                      }
                      piVar9 = (int *)*piVar32;
                      puVar5 = puVar21;
                      piVar17 = piVar32;
                      piVar32 = piVar9;
                      if (piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c409970;
                }
LAB_0c40a800:
                piVar17 = piRam20103608;
                puRam20103600[(uint)puVar5 & uVar24] = &piRam20103608;
                uVar8 = (uint)puVar5 & uVar24;
                piVar32 = (int *)*piVar17;
                while (piVar9 = piVar32, piVar9 != (int *)0x0) {
                  uVar26 = piVar9[1] & uVar24;
                  if (uVar26 != uVar8) {
                    if (puRam20103600[uVar26] == 0) {
                      puRam20103600[uVar26] = piVar17;
                    }
                    else {
                      *piVar17 = *piVar9;
                      *piVar9 = *(int *)puRam20103600[uVar26];
                      *(int **)puRam20103600[uVar26] = piVar9;
                      uVar26 = uVar8;
                      piVar9 = piVar17;
                    }
                  }
                  uVar8 = uVar26;
                  piVar17 = piVar9;
                  piVar32 = (int *)*piVar9;
                }
              }
            }
          }
        }
      }
LAB_0c409970:
      puVar5 = puRam20103604;
      puVar21 = puRam20103600;
      if (((int)puRam20103604 - 1U & (uint)puRam20103604) == 0) {
        puVar20 = (undefined4 *)((uint)puVar20 & (int)puRam20103604 - 1U);
LAB_0c409a24:
        piStack_ec = (int *)((int)puVar20 << 2);
        goto LAB_0c40978a;
      }
      if (puVar20 < puRam20103604) goto LAB_0c409a24;
      iVar10 = (int)puVar20 - (int)puRam20103604 * ((uint)puVar20 / (uint)puRam20103604);
      piStack_ec = (int *)(iVar10 * 4);
      piVar17 = (int *)puRam20103600[iVar10];
      if (piVar17 == (int *)0x0) goto LAB_0c409994;
LAB_0c409792:
      *piVar15 = *piVar17;
      *piVar17 = (int)piVar15;
    }
    uRam2010360c = uRam2010360c + 1;
    if (-1 < (int)auStack_c0 << 0x1f) goto LAB_0c409324;
LAB_0c4097ac:
    FUN_0c9c1eac(_auStack_b8,(uint)auStack_c0 & 0xfffffffe);
    if ((int)puRam201035f4 << 0x1f < 0) goto LAB_0c4097c2;
LAB_0c40932e:
    auStack_c0 = (undefined1  [4])puRam201035f4;
    uStack_bc = uRam201035f8;
    _auStack_b8 = pbRam201035fc;
  }
  else {
    do {
      puRam20103600[(int)puVar20] = 0;
      piVar15 = piRam20103608;
      puVar20 = (undefined4 *)((int)puVar20 + 1);
    } while (puVar5 != puVar20);
    piRam20103608 = (int *)0x0;
    uRam2010360c = 0;
    if (piVar15 == (int *)0x0) goto LAB_0c40961c;
    pbVar34 = (byte *)(piVar15 + 2);
    FUN_0c9c2ef4(pbVar34,auStack_c0);
    piVar15[5] = iStack_b4;
    piVar15[6] = iStack_b0;
    *(undefined1 *)(piVar15 + 7) = (undefined1)uStack_ac;
    if ((int)((uint)*(byte *)(piVar15 + 2) << 0x1f) < 0) {
      uVar24 = piVar15[3];
      pbVar12 = (byte *)piVar15[4];
    }
    else {
      uVar24 = (uint)(*(byte *)(piVar15 + 2) >> 1);
      pbVar12 = (byte *)((int)piVar15 + 9);
    }
    piVar17 = (int *)*piVar15;
    uVar8 = uVar24;
    if (3 < uVar24) {
      pbVar27 = pbVar12;
      uVar26 = uVar24;
      do {
        pbVar13 = pbVar27 + 4;
        uVar26 = uVar26 * 0x5bd1e995 ^
                 (*(int *)pbVar27 * 0x5bd1e995 ^ (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar27 = pbVar13;
      } while (pbVar13 != pbVar12 + (uVar24 - 4 & 0xfffffffc) + 4);
      uVar8 = uVar24 & 3;
      pbVar12 = pbVar12 + (uVar24 - 4 & 0xfffffffc) + 4;
      uVar24 = uVar26;
    }
    if (uVar8 == 2) {
LAB_0c409cb2:
      uVar24 = uVar24 ^ (uint)pbVar12[1] << 8;
LAB_0c409198:
      uVar24 = (*pbVar12 ^ uVar24) * 0x5bd1e995;
    }
    else {
      if (uVar8 == 3) {
        uVar24 = uVar24 ^ (uint)pbVar12[2] << 0x10;
        goto LAB_0c409cb2;
      }
      if (uVar8 == 1) goto LAB_0c409198;
    }
    uVar24 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    puVar20 = (undefined4 *)(uVar24 ^ uVar24 >> 0xf);
    piVar15[1] = (int)puVar20;
    puVar5 = puRam20103604;
    if (puRam20103604 == (undefined4 *)0x0) {
      fVar38 = (float)FPRoundInt((float)(uRam2010360c + 1) / fRam20103610,0x20,1,0);
      puVar21 = (undefined4 *)((uint)(0.0 < fVar38) * (int)fVar38);
      if (puVar21 < (undefined4 *)0x2) {
        puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103600 != (undefined4 *)0x0) {
          puVar21 = (undefined4 *)0x2;
          puVar20 = puRam20103600;
          puRam20103600 = puVar5;
LAB_0c409bb4:
          FUN_0c9c1eac(puVar20,(int)puRam20103604 << 2);
          goto LAB_0c409bbe;
        }
        puRam20103600 = puVar5;
        *puVar5 = 0;
        puVar21 = (undefined4 *)0x2;
        puRam20103604 = (undefined4 *)0x2;
LAB_0c409bca:
        iVar10 = 4;
        do {
          *(undefined4 *)((int)puRam20103600 + iVar10) = 0;
          piVar32 = piRam20103608;
          iVar10 = iVar10 + 4;
        } while (iVar10 != (int)puVar21 * 4);
        puVar5 = puRam20103604;
        if (piRam20103608 != (int *)0x0) {
          uVar24 = (int)puVar21 - 1;
          puVar20 = (undefined4 *)piRam20103608[1];
          if ((uVar24 & (uint)puVar21) != 0) {
            if (puVar21 <= puVar20) {
              puVar20 = (undefined4 *)
                        ((int)puVar20 - (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
            }
            puRam20103600[(int)puVar20] = &piRam20103608;
            piVar9 = (int *)*piVar32;
joined_r0x0c409bfc:
            puVar5 = puRam20103604;
            if (piVar9 != (int *)0x0) {
              do {
                puVar22 = (undefined4 *)piVar9[1];
                if (puVar21 <= puVar22) {
                  puVar22 = (undefined4 *)
                            ((int)puVar22 - (int)puVar21 * ((uint)puVar22 / (uint)puVar21));
                }
                if (puVar22 != puVar20) {
                  if (puRam20103600[(int)puVar22] != 0) goto code_r0x0c409c10;
                  puRam20103600[(int)puVar22] = piVar32;
                }
                piVar4 = (int *)*piVar9;
                piVar32 = piVar9;
                piVar9 = piVar4;
                puVar5 = puRam20103604;
                puVar20 = puVar22;
                if (piVar4 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c409c4a;
          }
LAB_0c40a00a:
          piVar32 = piRam20103608;
          puRam20103600[(uint)puVar20 & uVar24] = &piRam20103608;
          uVar8 = (uint)puVar20 & uVar24;
          piVar9 = (int *)*piVar32;
          while (piVar4 = piVar9, puVar5 = puRam20103604, piVar4 != (int *)0x0) {
            uVar26 = piVar4[1] & uVar24;
            if (uVar26 != uVar8) {
              if (puRam20103600[uVar26] == 0) {
                puRam20103600[uVar26] = piVar32;
              }
              else {
                *piVar32 = *piVar4;
                *piVar4 = *(int *)puRam20103600[uVar26];
                *(int **)puRam20103600[uVar26] = piVar4;
                uVar26 = uVar8;
                piVar4 = piVar32;
              }
            }
            uVar8 = uVar26;
            piVar32 = piVar4;
            piVar9 = (int *)*piVar4;
          }
        }
      }
      else {
        if (puVar21 == (undefined4 *)0x0) {
          puVar21 = (undefined4 *)0x1;
        }
        if (((int)puVar21 - 1U & (uint)puVar21) != 0) goto LAB_0c409f76;
LAB_0c409b9e:
        if ((undefined4 *)0x3fffffff < puVar21) goto LAB_0c40a9b8;
        puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 << 2);
        bVar37 = puRam20103600 != (undefined4 *)0x0;
        puVar20 = puRam20103600;
        puRam20103600 = puVar5;
        if (bVar37) goto LAB_0c409bb4;
LAB_0c409bbe:
        uVar24 = 0;
        puRam20103604 = puVar21;
        *puRam20103600 = 0;
        if (puVar21 != (undefined4 *)0x1) goto LAB_0c409bca;
        puVar5 = puRam20103604;
        if (piRam20103608 != (int *)0x0) {
          puVar20 = (undefined4 *)piRam20103608[1];
          goto LAB_0c40a00a;
        }
      }
LAB_0c409c4a:
      uVar24 = (int)puVar5 - 1;
      uVar8 = (uint)puVar5 & uVar24;
      puVar20 = (undefined4 *)piVar15[1];
      if (uVar8 != 0) goto LAB_0c409290;
LAB_0c409c60:
      puVar20 = (undefined4 *)((uint)puVar20 & uVar24);
      puVar22 = puRam20103600;
LAB_0c409c66:
      uVar8 = 0;
      piVar32 = (int *)puVar22[(int)puVar20];
      if (piVar32 == (int *)0x0) goto LAB_0c409c70;
LAB_0c4092a6:
      *piVar15 = *piVar32;
      *piVar32 = (int)piVar15;
    }
    else {
      uVar24 = (int)puRam20103604 - 1;
      uVar8 = (uint)puRam20103604 & uVar24;
      if (uVar8 != 0) {
        puVar21 = puVar20;
        if (puRam20103604 <= puVar20) {
          puVar21 = (undefined4 *)
                    ((int)puVar20 - (int)puRam20103604 * ((uint)puVar20 / (uint)puRam20103604));
        }
        piVar32 = (int *)puRam20103600[(int)puVar21];
        if (piVar32 != (int *)0x0) goto LAB_0c4091e0;
LAB_0c409d50:
        fVar39 = (float)(uRam2010360c + 1);
        fVar38 = (float)puRam20103604 * fRam20103610;
        if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) goto LAB_0c409288;
LAB_0c409d78:
        puVar20 = (undefined4 *)((int)puVar5 * 2);
        if (puVar5 < (undefined4 *)0x3) {
          fVar38 = (float)FPRoundInt(fVar39 / fRam20103610,0x20,1,0);
          puVar21 = (undefined4 *)((uint)(0.0 < fVar38) * (int)fVar38);
          if (puVar21 < (undefined4 *)((int)puVar20 + 1)) {
            puVar21 = (undefined4 *)((int)puVar20 + 1);
          }
          if (((int)puVar21 - 1U & (uint)puVar21) == 0) goto LAB_0c409b9e;
LAB_0c409f76:
          puVar21 = (undefined4 *)FUN_0c9b1a94(puVar21);
          puVar5 = puRam20103604;
LAB_0c409db0:
          if (puVar5 < puVar21) goto LAB_0c409b9e;
          if (puVar21 < puVar5) goto LAB_0c409dba;
          goto LAB_0c409c4a;
        }
        fVar38 = (float)FPRoundInt(fVar39 / fRam20103610,0x20,1,0);
        puVar22 = (undefined4 *)((uint)(0.0 < fVar38) * (int)fVar38);
        if (uVar8 != 0) {
          puVar20 = (undefined4 *)((int)puVar20 + 1);
        }
        puVar21 = puVar20;
        if (puVar20 < puVar22) {
          puVar21 = puVar22;
        }
        if (puVar21 != (undefined4 *)0x1) {
          if (((int)puVar21 - 1U & (uint)puVar21) != 0) goto LAB_0c409f76;
          goto LAB_0c409db0;
        }
        puVar21 = (undefined4 *)0x2;
LAB_0c409dba:
        fVar38 = (float)FPRoundInt((float)uRam2010360c / fRam20103610,0x20,1,0);
        puVar20 = (undefined4 *)((uint)(0.0 < fVar38) * (int)fVar38);
        if (((undefined4 *)0x2 < puVar5) && (((int)puVar5 - 1U & (uint)puVar5) == 0)) {
          if ((undefined4 *)0x1 < puVar20) {
            puVar20 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar20 + -1) & 0xff));
            if (puVar21 < puVar20) goto LAB_0c409e04;
            goto LAB_0c409e0a;
          }
          if (puVar20 <= puVar21) goto LAB_0c409f26;
          puVar21 = (undefined4 *)0x1;
LAB_0c409e12:
          puVar20 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 * 4);
          puVar5 = puRam20103600;
          bVar37 = puRam20103600 != (undefined4 *)0x0;
          puRam20103600 = puVar20;
          if (bVar37) {
            FUN_0c9c1eac(puVar5,(int)puRam20103604 << 2);
          }
          uVar24 = 0;
          puRam20103604 = puVar21;
          *puRam20103600 = 0;
          if (puVar21 == (undefined4 *)0x1) {
            puVar5 = puRam20103604;
            if (piRam20103608 != (int *)0x0) {
              puVar20 = (undefined4 *)piRam20103608[1];
LAB_0c40a884:
              piVar32 = piRam20103608;
              puRam20103600[(uint)puVar20 & uVar24] = &piRam20103608;
              uVar8 = (uint)puVar20 & uVar24;
              piVar9 = (int *)*piVar32;
              while (piVar4 = piVar9, puVar5 = puRam20103604, piVar4 != (int *)0x0) {
                uVar26 = piVar4[1] & uVar24;
                if (uVar26 != uVar8) {
                  if (puRam20103600[uVar26] == 0) {
                    puRam20103600[uVar26] = piVar32;
                  }
                  else {
                    *piVar32 = *piVar4;
                    *piVar4 = *(int *)puRam20103600[uVar26];
                    *(int **)puRam20103600[uVar26] = piVar4;
                    uVar26 = uVar8;
                    piVar4 = piVar32;
                  }
                }
                uVar8 = uVar26;
                piVar32 = piVar4;
                piVar9 = (int *)*piVar4;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)((int)puRam20103600 + iVar10) = 0;
              piVar32 = piRam20103608;
              iVar10 = iVar10 + 4;
            } while ((int)puVar21 * 4 - iVar10 != 0);
            puVar5 = puRam20103604;
            if (piRam20103608 != (int *)0x0) {
              uVar24 = (int)puVar21 - 1;
              puVar20 = (undefined4 *)piRam20103608[1];
              if ((uVar24 & (uint)puVar21) == 0) goto LAB_0c40a884;
              if (puVar21 <= puVar20) {
                puVar20 = (undefined4 *)
                          ((int)puVar20 - (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
              }
              puRam20103600[(int)puVar20] = &piRam20103608;
              piVar9 = (int *)*piVar32;
              while (piVar4 = piVar9, puVar5 = puRam20103604, piVar4 != (int *)0x0) {
                puVar5 = (undefined4 *)piVar4[1];
                if (puVar21 <= puVar5) {
                  puVar5 = (undefined4 *)
                           ((int)puVar5 - (int)puVar21 * ((uint)puVar5 / (uint)puVar21));
                }
                if (puVar5 != puVar20) {
                  if (puRam20103600[(int)puVar5] == 0) {
                    puRam20103600[(int)puVar5] = piVar32;
                  }
                  else {
                    *piVar32 = *piVar4;
                    *piVar4 = *(int *)puRam20103600[(int)puVar5];
                    *(int **)puRam20103600[(int)puVar5] = piVar4;
                    piVar4 = piVar32;
                    puVar5 = puVar20;
                  }
                }
                puVar20 = puVar5;
                piVar32 = piVar4;
                piVar9 = (int *)*piVar4;
              }
            }
          }
          goto LAB_0c409c4a;
        }
        puVar20 = (undefined4 *)FUN_0c9b1a94();
        if (puVar21 < puVar20) {
LAB_0c409e04:
          bVar37 = puVar5 <= puVar20;
          puVar21 = puVar20;
          puVar5 = puRam20103604;
          if (bVar37) goto LAB_0c409c4a;
LAB_0c409e0a:
          if ((undefined4 *)0x3fffffff < puVar21) goto LAB_0c40a9b8;
          goto LAB_0c409e12;
        }
LAB_0c409f26:
        puVar5 = puRam20103600;
        if (puVar21 != (undefined4 *)0x0) goto LAB_0c409e0a;
        bVar37 = puRam20103600 != (undefined4 *)0x0;
        puVar22 = puRam20103600;
        puRam20103600 = puVar21;
        if (bVar37) {
          FUN_0c9c1eac(puVar5,(int)puRam20103604 << 2);
          puVar22 = puRam20103600;
        }
        uVar24 = 0xffffffff;
        puVar20 = (undefined4 *)piVar15[1];
        puVar5 = (undefined4 *)0x0;
        puRam20103604 = puVar21;
        goto LAB_0c409c66;
      }
      puVar21 = (undefined4 *)(uVar24 & (uint)puVar20);
      piVar32 = (int *)puRam20103600[(int)puVar21];
      if (piVar32 == (int *)0x0) goto LAB_0c409d50;
LAB_0c4091e0:
      piVar32 = (int *)*piVar32;
      if (piVar32 == (int *)0x0) goto LAB_0c409d50;
      do {
        puVar22 = (undefined4 *)piVar32[1];
        if (puVar20 != puVar22) {
          if (uVar8 == 0) {
            do {
              if ((puVar21 != (undefined4 *)((uint)puVar22 & uVar24)) ||
                 (piVar32 = (int *)*piVar32, piVar32 == (int *)0x0)) goto LAB_0c40924e;
              puVar22 = (undefined4 *)piVar32[1];
            } while (puVar20 != puVar22);
          }
          else {
            do {
              if (puVar5 <= puVar22) {
                puVar22 = (undefined4 *)
                          ((int)puVar22 - (int)puVar5 * ((uint)puVar22 / (uint)puVar5));
              }
              if ((puVar21 != puVar22) || (piVar32 = (int *)*piVar32, piVar32 == (int *)0x0))
              goto LAB_0c40924e;
              puVar22 = (undefined4 *)piVar32[1];
            } while (puVar20 != puVar22);
          }
        }
        bVar14 = *(byte *)(piVar32 + 2);
        if ((bVar14 & 1) == 0) {
          uVar26 = (uint)(bVar14 >> 1);
          if ((int)((uint)*pbVar34 << 0x1f) < 0) goto LAB_0c4099c6;
          if (uVar26 != *pbVar34 >> 1) goto LAB_0c409248;
          iVar10 = (int)piVar15 + 9;
LAB_0c4099de:
          if (uVar26 == 0) goto LAB_0c4092b6;
          pcVar6 = (char *)(iVar10 + -1);
          piVar9 = piVar32 + 2;
          while( true ) {
            piVar9 = (int *)((int)piVar9 + 1);
            pcVar6 = pcVar6 + 1;
            if (*(char *)piVar9 != *pcVar6) break;
            if ((int)piVar32 + (uVar26 - (int)piVar9) + 8 == 0) goto LAB_0c4092b6;
          }
        }
        else {
          uVar26 = piVar32[3];
          if ((int)((uint)*pbVar34 << 0x1f) < 0) {
LAB_0c4099c6:
            if (piVar15[3] == uVar26) {
              iVar10 = piVar15[4];
              if ((bVar14 & 1) == 0) goto LAB_0c4099de;
              iVar19 = piVar32[4];
              goto LAB_0c40923e;
            }
          }
          else if (uVar26 == *pbVar34 >> 1) {
            iVar19 = piVar32[4];
            iVar10 = (int)piVar15 + 9;
LAB_0c40923e:
            iVar10 = FUN_0ca4ed90(iVar19,iVar10);
            if (iVar10 == 0) goto LAB_0c4092b6;
          }
        }
LAB_0c409248:
        piVar32 = (int *)*piVar32;
      } while (piVar32 != (int *)0x0);
LAB_0c40924e:
      fVar39 = (float)(uRam2010360c + 1);
      fVar38 = (float)puVar5 * fRam20103610;
      if (fVar39 != fVar38 && fVar39 < fVar38 == (NAN(fVar39) || NAN(fVar38))) goto LAB_0c409d78;
LAB_0c409288:
      uVar8 = (uint)puVar5 & uVar24;
      if (uVar8 == 0) goto LAB_0c409c60;
LAB_0c409290:
      if (puVar5 <= puVar20) {
        puVar20 = (undefined4 *)((int)puVar20 - (int)puVar5 * ((uint)puVar20 / (uint)puVar5));
      }
      piVar32 = (int *)puRam20103600[(int)puVar20];
      if (piVar32 != (int *)0x0) goto LAB_0c4092a6;
LAB_0c409c70:
      *piVar15 = (int)piRam20103608;
      piRam20103608 = piVar15;
      puRam20103600[(int)puVar20] = &piRam20103608;
      if (*piVar15 != 0) {
        puVar20 = *(undefined4 **)(*piVar15 + 4);
        if (uVar8 == 0) {
          puVar20 = (undefined4 *)((uint)puVar20 & uVar24);
        }
        else if (puVar5 <= puVar20) {
          puVar20 = (undefined4 *)((int)puVar20 - (int)puVar5 * ((uint)puVar20 / (uint)puVar5));
        }
        puRam20103600[(int)puVar20] = piVar15;
      }
    }
    uRam2010360c = uRam2010360c + 1;
LAB_0c4092b6:
    if (piVar17 != (int *)0x0) {
      bVar14 = *(byte *)(piVar17 + 2);
      piVar15 = (int *)*piVar17;
      while( true ) {
        if ((int)((uint)bVar14 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar17[4],piVar17[2] & 0xfffffffe);
          FUN_0c9c1eac(piVar17,0x20);
        }
        else {
          FUN_0c9c1eac(piVar17,0x20);
        }
        if (piVar15 == (int *)0x0) break;
        bVar14 = *(byte *)(piVar15 + 2);
        piVar17 = piVar15;
        piVar15 = (int *)*piVar15;
      }
    }
LAB_0c40931a:
    if ((int)auStack_c0 << 0x1f < 0) goto LAB_0c4097ac;
LAB_0c409324:
    if (-1 < (int)puRam201035f4 << 0x1f) goto LAB_0c40932e;
LAB_0c4097c2:
    pbVar34 = pbRam201035fc;
    uVar24 = uRam201035f8;
    if (uRam201035f8 < 0xb) {
      auStack_c0[0] = (char)(uRam201035f8 << 1);
      pbVar12 = auStack_c0 + 1;
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar8 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar12 = (byte *)FUN_0c9c1e5c(uVar8);
      auStack_c0 = (undefined1  [4])(uVar8 | 1);
      uStack_bc = uVar24;
      _auStack_b8 = pbVar12;
    }
    func_0x0c595c58(pbVar12,pbVar34,uVar24 + 1);
  }
  uVar35 = FUN_0c439b3c();
  FUN_0c407f1c(auStack_c0,&iRam20103614,uVar35);
  if ((int)auStack_c0 << 0x1f < 0) {
    FUN_0c9c1eac(_auStack_b8,(uint)auStack_c0 & 0xfffffffe);
  }
  pbVar34 = pbRam201035fc;
  uVar24 = uRam201035f8;
  if ((int)puRam201035f4 << 0x1f < 0) {
    if (uRam201035f8 < 0xb) {
      auStack_c0[0] = (char)(uRam201035f8 << 1);
      pbVar12 = auStack_c0 + 1;
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar8 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar12 = (byte *)FUN_0c9c1e5c(uVar8);
      auStack_c0 = (undefined1  [4])(uVar8 | 1);
      uStack_bc = uVar24;
      _auStack_b8 = pbVar12;
    }
    func_0x0c595c58(pbVar12,pbVar34,uVar24 + 1);
  }
  else {
    auStack_c0 = (undefined1  [4])puRam201035f4;
    uStack_bc = uRam201035f8;
    _auStack_b8 = pbRam201035fc;
  }
  uVar35 = FUN_0c439b3c();
  FUN_0c408790(auStack_c0,&iRam20103628,uVar35);
  if ((int)auStack_c0 << 0x1f < 0) {
    FUN_0c9c1eac(_auStack_b8,(uint)auStack_c0 & 0xfffffffe);
  }
  pbVar34 = pbRam201035fc;
  uVar24 = uRam201035f8;
  if ((int)puRam201035f4 << 0x1f < 0) {
    if (uRam201035f8 < 0xb) {
      uStack_d8 = (uint *)CONCAT31(uStack_d8._1_3_,(char)(uRam201035f8 << 1));
      pbVar12 = (byte *)((int)&uStack_d8 + 1);
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar8 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar12 = (byte *)FUN_0c9c1e5c(uVar8);
      uStack_d8 = (uint *)(uVar8 | 1);
      uStack_d4 = uVar24;
      pbStack_d0 = pbVar12;
    }
    func_0x0c595c58(pbVar12,pbVar34,uVar24 + 1);
  }
  else {
    uStack_d8 = puRam201035f4;
    uStack_d4 = uRam201035f8;
    pbStack_d0 = pbRam201035fc;
  }
  piVar15 = (int *)FUN_0c439b50();
  pbVar34 = pbStack_d0;
  uVar24 = uStack_d4;
  uStack_cc = uStack_d8;
  uStack_c8 = uStack_d4;
  pbStack_c4 = pbStack_d0;
  uStack_d8 = (uint *)0x0;
  uStack_d4 = 0;
  pbStack_d0 = (byte *)0x0;
  uStack_fc = (uint)uStack_cc & 1;
  if (((uint)uStack_cc & 1) == 0) {
    uVar24 = (uint)uStack_cc >> 1 & 0x7f;
    pbVar34 = (byte *)((int)&uStack_cc + 1);
  }
  puVar30 = uStack_cc;
  uVar8 = uVar24;
  uVar26 = uVar24;
  pbVar12 = pbVar34;
  if (3 < uVar24) {
    do {
      pbVar27 = pbVar12 + 4;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*(int *)pbVar12 * 0x5bd1e995 ^ (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar12 = pbVar27;
    } while (pbVar27 != pbVar34 + (uVar24 - 4 & 0xfffffffc) + 4);
    puVar30 = (uint *)0x5bd1e995;
    uVar26 = uVar24 & 3;
    pbVar12 = pbVar34 + (uVar24 - 4 & 0xfffffffc) + 4;
  }
  if (uVar26 == 2) {
LAB_0c4095f8:
    uVar8 = uVar8 ^ (uint)pbVar12[1] << 8;
LAB_0c4095fe:
    uVar8 = (*pbVar12 ^ uVar8) * 0x5bd1e995;
  }
  else {
    if (uVar26 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar12[2] << 0x10;
      goto LAB_0c4095f8;
    }
    if (uVar26 == 1) goto LAB_0c4095fe;
  }
  uVar26 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
  uVar8 = piVar15[1];
  uVar26 = uVar26 ^ uVar26 >> 0xf;
  if (uVar8 == 0) {
    piStack_ec = (int *)0x0;
  }
  else {
    uVar36 = uVar8 - 1;
    if ((uVar8 & uVar36) == 0) {
      uVar11 = uVar26 & uVar36;
    }
    else {
      uVar11 = uVar26;
      if (uVar8 <= uVar26) {
        uVar11 = uVar26 - uVar8 * (uVar26 / uVar8);
      }
    }
    piStack_ec = (int *)(uVar11 << 2);
    piVar17 = *(int **)(*piVar15 + uVar11 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar18 = piVar17[1];
        if (uVar26 == uVar18) {
LAB_0c409488:
          uVar18 = (uint)*(byte *)(piVar17 + 2);
          pbVar12 = (byte *)(piVar17 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c409494;
LAB_0c40a098:
          if (uVar24 == uVar18 >> 1) {
            if (uVar24 == 0) goto joined_r0x0c40a0d0;
            pbVar13 = pbVar34 + -1;
            pbVar27 = pbVar12;
            while( true ) {
              pbVar27 = pbVar27 + 1;
              pbVar13 = pbVar13 + 1;
              puVar30 = (uint *)(uint)*pbVar13;
              if ((uint *)(uint)*pbVar27 != puVar30) break;
              puVar30 = (uint *)(pbVar12 + -(int)pbVar27);
              if ((byte *)((int)puVar30 + (uVar18 >> 1)) == (byte *)0x0) goto joined_r0x0c40a0d0;
            }
          }
        }
        else {
          if ((uVar8 & uVar36) != 0) {
            do {
              while (uVar18 < uVar8) {
                if ((uVar11 != uVar18) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                goto LAB_0c4094ba;
                uVar18 = piVar17[1];
                if (uVar18 == uVar26) goto LAB_0c409488;
              }
              if ((uVar11 != uVar18 - uVar8 * (uVar18 / uVar8)) ||
                 (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c4094ba;
              uVar18 = piVar17[1];
            } while (uVar26 != uVar18);
            goto LAB_0c409488;
          }
          do {
            if ((uVar11 != (uVar36 & uVar18)) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
            goto LAB_0c4094ba;
            uVar18 = piVar17[1];
          } while (uVar18 != uVar26);
          uVar18 = (uint)*(byte *)(piVar17 + 2);
          pbVar12 = (byte *)(piVar17 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c40a098;
LAB_0c409494:
          if ((*(uint *)(pbVar12 + 4) == uVar24) &&
             (puVar30 = (uint *)FUN_0ca4ed90(*(undefined4 *)(pbVar12 + 8),pbVar34),
             puVar30 == (uint *)0x0)) goto joined_r0x0c40a0d0;
        }
      }
    }
  }
LAB_0c4094ba:
  piVar17 = (int *)FUN_0c9c1e5c(0x20);
  pbVar12 = (byte *)(piVar17 + 2);
  if (pbVar12 != (byte *)0x0) {
    piVar17[5] = (int)(piVar17 + 6);
    piVar17[6] = 0;
    piVar17[7] = 0;
    *(uint **)pbVar12 = uStack_cc;
    piVar17[3] = uStack_c8;
    piVar17[4] = (int)pbStack_c4;
    uStack_cc = (uint *)0x0;
    uStack_c8 = 0;
    uStack_fc = 0;
    pbStack_c4 = (byte *)0x0;
  }
  piVar17[1] = uVar26;
  *piVar17 = 0;
  fVar39 = (float)(piVar15[3] + 1);
  fVar38 = (float)uVar8 * (float)piVar15[4];
  if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
    if (uVar8 == 0) {
      uVar24 = 1;
      goto LAB_0c40a2b4;
    }
    puVar30 = (uint *)*piVar15;
  }
  else {
    uVar24 = uVar8 * 2;
    if (uVar8 < 3) {
      uVar24 = uVar24 + 1;
    }
    else if ((uVar8 - 1 & uVar8) != 0) {
      uVar24 = uVar24 + 1;
    }
LAB_0c40a2b4:
    fVar38 = (float)FPRoundInt(fVar39 / (float)piVar15[4],0x20,1,0);
    uVar36 = (uint)(0.0 < fVar38) * (int)fVar38;
    if (uVar36 < uVar24) {
      uVar36 = uVar24;
    }
    if (uVar36 == 1) {
      uVar8 = piVar15[1];
      if (1 < uVar8) {
        uVar36 = 2;
        goto LAB_0c40a4a8;
      }
      puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar10 = *piVar15;
      *piVar15 = (int)puVar5;
      if (iVar10 != 0) {
        uVar36 = 2;
LAB_0c40a302:
        FUN_0c9c1eac(iVar10,piVar15[1] << 2);
        puVar5 = (undefined4 *)*piVar15;
        goto LAB_0c40a310;
      }
      uVar36 = 2;
      piVar15[1] = 2;
      *puVar5 = 0;
LAB_0c40a320:
      iVar10 = 4;
      do {
        *(undefined4 *)(*piVar15 + iVar10) = 0;
        iVar10 = iVar10 + 4;
      } while (uVar36 * 4 != iVar10);
      piVar32 = (int *)piVar15[2];
      if (piVar32 != (int *)0x0) {
        uVar24 = uVar36 - 1;
        uVar8 = piVar32[1];
        if ((uVar24 & uVar36) != 0) {
          if (uVar36 <= uVar8) {
            uVar8 = uVar8 - uVar36 * (uVar8 / uVar36);
          }
          *(int **)(*piVar15 + uVar8 * 4) = piVar15 + 2;
          piVar9 = (int *)*piVar32;
joined_r0x0c40a36a:
          if (piVar9 != (int *)0x0) {
            do {
              piVar4 = piVar9;
              uVar24 = piVar4[1];
              if (uVar36 <= uVar24) {
                uVar24 = uVar24 - uVar36 * (uVar24 / uVar36);
              }
              if (uVar24 != uVar8) {
                if (*(int *)(*piVar15 + uVar24 * 4) != 0) goto code_r0x0c40a380;
                *(int **)(*piVar15 + uVar24 * 4) = piVar32;
              }
              uVar8 = uVar24;
              piVar9 = (int *)*piVar4;
              piVar32 = piVar4;
              if ((int *)*piVar4 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c40a3be;
        }
LAB_0c40a78e:
        *(int **)(*piVar15 + (uVar8 & uVar24) * 4) = piVar15 + 2;
        uVar8 = uVar8 & uVar24;
        piVar9 = (int *)*piVar32;
        while (piVar4 = piVar9, piVar4 != (int *)0x0) {
          while (uVar36 = piVar4[1] & uVar24, uVar36 != uVar8) {
            if (*(int *)(*piVar15 + uVar36 * 4) == 0) {
              *(int **)(*piVar15 + uVar36 * 4) = piVar32;
              break;
            }
            *piVar32 = *piVar4;
            *piVar4 = **(int **)(*piVar15 + uVar36 * 4);
            **(undefined4 **)(*piVar15 + uVar36 * 4) = piVar4;
            piVar4 = (int *)*piVar32;
            if (piVar4 == (int *)0x0) goto LAB_0c40a3be;
          }
          uVar8 = uVar36;
          piVar32 = piVar4;
          piVar9 = (int *)*piVar4;
        }
      }
LAB_0c40a3be:
      uVar8 = piVar15[1];
LAB_0c40a3c2:
      puVar30 = (uint *)*piVar15;
      if ((uVar8 - 1 & uVar8) == 0) {
        uVar26 = uVar26 & uVar8 - 1;
      }
      else if (uVar8 <= uVar26) {
        iVar10 = uVar26 - uVar8 * (uVar26 / uVar8);
        piStack_ec = (int *)(iVar10 * 4);
        piVar32 = (int *)puVar30[iVar10];
        goto joined_r0x0c40a3e6;
      }
    }
    else {
      if ((uVar36 - 1 & uVar36) != 0) {
        uVar36 = FUN_0c9b1a94(uVar36);
      }
      uVar8 = piVar15[1];
      if (uVar8 < uVar36) {
        if (0x3fffffff < uVar36) goto LAB_0c40a9b8;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar36 << 2);
        iVar10 = *piVar15;
        *piVar15 = (int)puVar5;
        if (iVar10 != 0) goto LAB_0c40a302;
LAB_0c40a310:
        uVar24 = 0;
        piVar15[1] = uVar36;
        *puVar5 = 0;
        if (uVar36 != 1) goto LAB_0c40a320;
        piVar32 = (int *)piVar15[2];
        if (piVar32 != (int *)0x0) {
          uVar8 = piVar32[1];
          goto LAB_0c40a78e;
        }
        goto LAB_0c40a3be;
      }
LAB_0c40a4a8:
      if (uVar8 <= uVar36) goto LAB_0c40a3c2;
      fVar38 = (float)FPRoundInt((float)(uint)piVar15[3] / (float)piVar15[4],0x20,1,0);
      uVar24 = (uint)(0.0 < fVar38) * (int)fVar38;
      if ((2 < uVar8) && ((uVar8 - 1 & uVar8) == 0)) {
        if (1 < uVar24) {
          uVar24 = 1 << (0x20U - LZCOUNT(uVar24 - 1) & 0xff);
          if (uVar36 < uVar24) goto LAB_0c40a728;
          goto LAB_0c40a4fc;
        }
        if (uVar24 <= uVar36) goto LAB_0c40a8d8;
        uVar36 = 1;
LAB_0c40a504:
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar36 * 4);
        iVar10 = *piVar15;
        *piVar15 = (int)puVar5;
        if (iVar10 == 0) {
          piVar15[1] = uVar36;
        }
        else {
          FUN_0c9c1eac(iVar10,piVar15[1] << 2);
          puVar5 = (undefined4 *)*piVar15;
          piVar15[1] = uVar36;
        }
        *puVar5 = 0;
        if (uVar36 == 1) {
          piVar32 = (int *)piVar15[2];
          if (piVar32 != (int *)0x0) {
            uVar8 = 0;
            uVar24 = piVar32[1];
LAB_0c40a93e:
            *(int **)(*piVar15 + (uVar24 & uVar8) * 4) = piVar15 + 2;
            uVar24 = uVar24 & uVar8;
            piVar9 = (int *)*piVar32;
            while (piVar4 = piVar9, piVar4 != (int *)0x0) {
              uVar36 = piVar4[1] & uVar8;
              if (uVar36 != uVar24) {
                if (*(int *)(*piVar15 + uVar36 * 4) == 0) {
                  *(int **)(*piVar15 + uVar36 * 4) = piVar32;
                }
                else {
                  *piVar32 = *piVar4;
                  *piVar4 = **(undefined4 **)(*piVar15 + uVar36 * 4);
                  **(int **)(*piVar15 + uVar36 * 4) = (int)piVar4;
                  uVar36 = uVar24;
                  piVar4 = piVar32;
                }
              }
              uVar24 = uVar36;
              piVar32 = piVar4;
              piVar9 = (int *)*piVar4;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            *(undefined4 *)(*piVar15 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while (uVar36 * 4 != iVar10);
          piVar32 = (int *)piVar15[2];
          if (piVar32 != (int *)0x0) {
            uVar8 = uVar36 - 1;
            uVar24 = piVar32[1];
            if ((uVar8 & uVar36) == 0) goto LAB_0c40a93e;
            if (uVar36 <= uVar24) {
              uVar24 = uVar24 - uVar36 * (uVar24 / uVar36);
            }
            *(int **)(*piVar15 + uVar24 * 4) = piVar15 + 2;
            for (piVar9 = (int *)*piVar32; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              uVar8 = piVar9[1];
              if (uVar36 <= uVar8) {
                uVar8 = uVar8 - uVar36 * (uVar8 / uVar36);
              }
              if (uVar8 != uVar24) {
                if (*(int *)(*piVar15 + uVar8 * 4) == 0) {
                  *(int **)(*piVar15 + uVar8 * 4) = piVar32;
                }
                else {
                  *piVar32 = *piVar9;
                  *piVar9 = **(int **)(*piVar15 + uVar8 * 4);
                  **(undefined4 **)(*piVar15 + uVar8 * 4) = piVar9;
                  uVar8 = uVar24;
                  piVar9 = piVar32;
                }
              }
              piVar32 = piVar9;
              uVar24 = uVar8;
            }
          }
        }
        goto LAB_0c40a3be;
      }
      uVar24 = FUN_0c9b1a94();
      if (uVar36 < uVar24) {
LAB_0c40a728:
        uVar36 = uVar24;
        if (uVar8 <= uVar24) goto LAB_0c40a3be;
LAB_0c40a4fc:
        if (0x3fffffff < uVar36) {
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
      if (uVar36 != 0) goto LAB_0c40a4fc;
      iVar10 = *piVar15;
      *piVar15 = 0;
      if (iVar10 == 0) {
        piVar15[1] = 0;
        puVar30 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar10,piVar15[1] << 2);
        puVar30 = (uint *)*piVar15;
        piVar15[1] = 0;
      }
      uVar8 = 0;
    }
    piStack_ec = (int *)(uVar26 << 2);
  }
  piVar32 = *(int **)((int)puVar30 + (int)piStack_ec);
joined_r0x0c40a3e6:
  if (piVar32 == (int *)0x0) {
    *piVar17 = piVar15[2];
    piVar15[2] = (int)piVar17;
    *(int **)((int)puVar30 + (int)piStack_ec) = piVar15 + 2;
    if (*piVar17 != 0) {
      uVar24 = *(uint *)(*piVar17 + 4);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar24 = uVar24 & uVar8 - 1;
      }
      else if (uVar8 <= uVar24) {
        uVar24 = uVar24 - uVar8 * (uVar24 / uVar8);
      }
      *(int **)(*piVar15 + uVar24 * 4) = piVar17;
    }
  }
  else {
    *piVar17 = *piVar32;
    *piVar32 = (int)piVar17;
  }
  piVar15[3] = piVar15[3] + 1;
joined_r0x0c40a0d0:
  if (piRam20103608 == (int *)0x0) {
LAB_0c40a0d4:
    if (uStack_fc == 0) {
      return puVar30;
    }
    puStack_88 = puStack_98;
    puVar30 = (uint *)FUN_0c9c1e9c(pbStack_c4,(uint)uStack_cc & 0xfffffffe);
    return puVar30;
  }
  pbVar34 = pbVar12 + 0x10;
  piStack_ec = piRam20103608;
LAB_0c409592:
  pbVar27 = *(byte **)(pbVar12 + 0x10);
  pbVar13 = pbVar34;
  pbVar29 = pbVar34;
  if (pbVar27 != (byte *)0x0) {
    if ((int)((uint)*(byte *)(piStack_ec + 2) << 0x1f) < 0) {
      uVar24 = piStack_ec[3];
      iVar10 = piStack_ec[4];
LAB_0c4095b8:
      do {
        pbVar29 = pbVar27;
        if ((int)((uint)pbVar29[0x10] << 0x1f) < 0) {
          uVar8 = *(uint *)(pbVar29 + 0x14);
          pbVar27 = *(byte **)(pbVar29 + 0x18);
        }
        else {
          uVar8 = (uint)(pbVar29[0x10] >> 1);
          pbVar27 = pbVar29 + 0x11;
        }
        uVar26 = uVar8;
        if (uVar24 <= uVar8) {
          uVar26 = uVar24;
        }
        iVar19 = FUN_0ca4ed90(iVar10,pbVar27,uVar26);
        if (iVar19 == 0) {
          if (uVar8 <= uVar24) goto LAB_0c409564;
        }
        else if (-1 < iVar19) {
LAB_0c409564:
          puVar30 = (uint *)FUN_0ca4ed90(pbVar27,iVar10,uVar26);
          if (puVar30 == (uint *)0x0) {
            if (uVar24 <= uVar8) goto LAB_0c40957a;
          }
          else if (-1 < (int)puVar30) goto LAB_0c40957a;
          if (*(byte **)(pbVar29 + 4) == (byte *)0x0) goto LAB_0c40a18a;
          pbVar13 = pbVar29 + 4;
          pbVar27 = *(byte **)(pbVar29 + 4);
          goto LAB_0c4095b8;
        }
        pbVar13 = pbVar29;
        pbVar27 = *(byte **)pbVar29;
      } while (*(byte **)pbVar29 != (byte *)0x0);
    }
    else {
      uVar24 = (uint)(*(byte *)(piStack_ec + 2) >> 1);
      do {
        while( true ) {
          pbVar29 = pbVar27;
          if ((int)((uint)pbVar29[0x10] << 0x1f) < 0) {
            uVar8 = *(uint *)(pbVar29 + 0x14);
            pbVar27 = *(byte **)(pbVar29 + 0x18);
          }
          else {
            uVar8 = (uint)(pbVar29[0x10] >> 1);
            pbVar27 = pbVar29 + 0x11;
          }
          uVar26 = uVar24;
          if (uVar8 <= uVar24) {
            uVar26 = uVar8;
          }
          iVar10 = FUN_0ca4ed90((int)piStack_ec + 9,pbVar27,uVar26);
          if (iVar10 == 0) break;
          if (iVar10 < 0) goto LAB_0c40a170;
LAB_0c40a14c:
          puVar30 = (uint *)FUN_0ca4ed90(pbVar27,(int)piStack_ec + 9,uVar26);
          if (puVar30 == (uint *)0x0) {
            if (uVar24 <= uVar8) goto LAB_0c40957a;
            pbVar27 = *(byte **)(pbVar29 + 4);
          }
          else {
            if (-1 < (int)puVar30) goto LAB_0c40957a;
            pbVar27 = *(byte **)(pbVar29 + 4);
          }
          if (pbVar27 == (byte *)0x0) goto LAB_0c40a18a;
          pbVar13 = pbVar29 + 4;
        }
        if (uVar8 <= uVar24) goto LAB_0c40a14c;
LAB_0c40a170:
        pbVar13 = pbVar29;
        pbVar27 = *(byte **)pbVar29;
      } while (*(byte **)pbVar29 != (byte *)0x0);
    }
  }
  goto LAB_0c40a196;
code_r0x0c408382:
  *piVar17 = *piVar32;
  *piVar32 = **(int **)(*param_3 + (int)puVar7 * 4);
  **(undefined4 **)(*param_3 + (int)puVar7 * 4) = piVar32;
  piVar32 = (int *)*piVar17;
  goto joined_r0x0c40836c;
code_r0x0c408bf6:
  *piVar15 = *piVar17;
  *piVar17 = **(int **)(*puVar7 + uVar24 * 4);
  **(undefined4 **)(*puVar7 + uVar24 * 4) = piVar17;
  piVar17 = (int *)*piVar15;
  goto joined_r0x0c408be0;
code_r0x0c409b08:
  *piVar17 = *piVar32;
  *piVar32 = *(int *)puRam20103600[(int)puVar21];
  *(int **)puRam20103600[(int)puVar21] = piVar32;
  piVar32 = (int *)*piVar17;
  goto joined_r0x0c409af8;
code_r0x0c409932:
  *piVar17 = *piVar32;
  *piVar32 = *(int *)puRam20103600[(int)puVar21];
  *(int **)puRam20103600[(int)puVar21] = piVar32;
  piVar32 = (int *)*piVar17;
  goto joined_r0x0c409910;
code_r0x0c409c10:
  *piVar32 = *piVar9;
  *piVar9 = *(int *)puRam20103600[(int)puVar22];
  *(int **)puRam20103600[(int)puVar22] = piVar9;
  piVar9 = (int *)*piVar32;
  goto joined_r0x0c409bfc;
code_r0x0c40a380:
  *piVar32 = *piVar4;
  *piVar4 = **(int **)(*piVar15 + uVar24 * 4);
  **(undefined4 **)(*piVar15 + uVar24 * 4) = piVar4;
  piVar9 = (int *)*piVar32;
  goto joined_r0x0c40a36a;
LAB_0c40957a:
  if (*(int *)pbVar13 != 0) goto LAB_0c409586;
  goto LAB_0c40a196;
LAB_0c40a18a:
  pbVar13 = pbVar29 + 4;
LAB_0c40a196:
  puVar31 = (uint *)FUN_0c9c1e5c(0x1c);
  if ((int)((uint)(byte)piStack_ec[2] << 0x1f) < 0) {
    uVar24 = piStack_ec[3];
    iVar10 = piStack_ec[4];
    if (uVar24 < 0xb) {
      *(byte *)(puVar31 + 4) = (byte)(uVar24 << 1);
      pbVar27 = (byte *)((int)puVar31 + 0x11);
    }
    else {
      if (0xffffffef < uVar24) goto LAB_0c40a9b8;
      uVar8 = uVar24 + 0x10 & 0xfffffff0;
      pbVar27 = (byte *)FUN_0c9c1e5c(uVar8);
      puVar31[4] = uVar8 | 1;
      puVar31[5] = uVar24;
      puVar31[6] = (uint)pbVar27;
    }
    func_0x0c595c58(pbVar27,iVar10,uVar24 + 1);
  }
  else {
    uVar24 = piStack_ec[3];
    uVar8 = piStack_ec[4];
    puVar31[4] = piStack_ec[2];
    puVar31[5] = uVar24;
    puVar31[6] = uVar8;
  }
  *puVar31 = 0;
  puVar31[1] = 0;
  puVar31[2] = (uint)pbVar29;
  *(uint **)pbVar13 = puVar31;
  if (**(int **)(pbVar12 + 0xc) != 0) {
    *(int *)(pbVar12 + 0xc) = **(int **)(pbVar12 + 0xc);
    puVar31 = *(uint **)pbVar13;
  }
  puVar30 = *(uint **)(pbVar12 + 0x10);
  bVar37 = puVar30 == puVar31;
  pbVar27 = pbVar12;
  if (bVar37) {
    pbVar27 = (byte *)0x1;
  }
  bVar14 = (byte)pbVar27;
  if (!bVar37) {
    bVar14 = 0;
  }
  *(byte *)(puVar31 + 3) = bVar14;
  if (!bVar37) {
    do {
      puVar7 = (uint *)puVar31[2];
      if ((byte)puVar7[3] != 0) break;
      puVar28 = (uint *)puVar7[2];
      puVar2 = (uint *)*puVar28;
      if (puVar7 == puVar2) {
        puVar2 = (uint *)puVar28[1];
        if ((puVar2 == (uint *)0x0) || ((byte)puVar2[3] != 0)) {
          if ((uint *)*puVar7 != puVar31) {
            puVar30 = (uint *)puVar7[1];
            uVar24 = *puVar30;
            puVar7[1] = uVar24;
            if (uVar24 != 0) {
              *(uint **)(uVar24 + 8) = puVar7;
              puVar28 = (uint *)puVar7[2];
            }
            puVar30[2] = (uint)puVar28;
            puVar31 = (uint *)*puVar28;
            if (puVar7 == puVar31) {
              *puVar28 = (uint)puVar30;
            }
            if (puVar7 != puVar31) {
              puVar28[1] = (uint)puVar30;
            }
            *puVar30 = (uint)puVar7;
            puVar7[2] = (uint)puVar30;
            puVar28 = (uint *)puVar30[2];
            puVar7 = puVar30;
          }
          *(byte *)(puVar7 + 3) = 1;
          *(byte *)(puVar28 + 3) = 0;
          uVar8 = *puVar28;
          uVar24 = *(uint *)(uVar8 + 4);
          *puVar28 = uVar24;
          if (uVar24 != 0) {
            *(uint **)(uVar24 + 8) = puVar28;
          }
          puVar31 = (uint *)puVar28[2];
          *(uint **)(uVar8 + 8) = puVar31;
          puVar30 = (uint *)*puVar31;
          if (puVar30 == puVar28) {
            *puVar31 = uVar8;
          }
          if (puVar30 != puVar28) {
            puVar31[1] = uVar8;
          }
          *(uint **)(uVar8 + 4) = puVar28;
          puVar28[2] = uVar8;
          break;
        }
      }
      else if ((puVar2 == (uint *)0x0) || ((byte)puVar2[3] != 0)) {
        if ((uint *)*puVar7 == puVar31) {
          uVar24 = puVar31[1];
          *puVar7 = uVar24;
          if (uVar24 != 0) {
            *(uint **)(uVar24 + 8) = puVar7;
            puVar28 = (uint *)puVar7[2];
          }
          puVar31[2] = (uint)puVar28;
          puVar30 = (uint *)*puVar28;
          if (puVar7 == puVar30) {
            *puVar28 = (uint)puVar31;
          }
          if (puVar7 != puVar30) {
            puVar28[1] = (uint)puVar31;
          }
          puVar31[1] = (uint)puVar7;
          puVar7[2] = (uint)puVar31;
          puVar28 = (uint *)puVar31[2];
          puVar7 = puVar31;
        }
        *(byte *)(puVar7 + 3) = 1;
        *(byte *)(puVar28 + 3) = 0;
        puVar31 = (uint *)puVar28[1];
        uVar24 = *puVar31;
        puVar28[1] = uVar24;
        if (uVar24 != 0) {
          *(uint **)(uVar24 + 8) = puVar28;
        }
        puVar5 = (undefined4 *)puVar28[2];
        puVar31[2] = (uint)puVar5;
        puVar30 = (uint *)*puVar5;
        if (puVar30 == puVar28) {
          *puVar5 = puVar31;
        }
        if (puVar30 != puVar28) {
          puVar5[1] = puVar31;
        }
        *puVar31 = (uint)puVar28;
        puVar28[2] = (uint)puVar31;
        *(int *)(pbVar12 + 0x14) = *(int *)(pbVar12 + 0x14) + 1;
        goto LAB_0c409586;
      }
      *(byte *)(puVar7 + 3) = 1;
      *(bool *)(puVar28 + 3) = puVar30 == puVar28;
      *(byte *)(puVar2 + 3) = 1;
      puVar31 = puVar28;
    } while (puVar30 != puVar28);
  }
  *(int *)(pbVar12 + 0x14) = *(int *)(pbVar12 + 0x14) + 1;
LAB_0c409586:
  piStack_ec = (int *)*piStack_ec;
  if (piStack_ec == (int *)0x0) goto LAB_0c40a0d4;
  goto LAB_0c409592;
}


