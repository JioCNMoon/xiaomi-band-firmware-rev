// FUN_0c490698 @ 0xc490698  (thumb)

uint * FUN_0c490698(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  int *piVar21;
  uint uVar22;
  undefined4 uVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_54;
  int *piStack_50;
  uint *puStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar9 = (byte)*param_1;
  bVar24 = (bVar9 & 1) == 0;
  if (bVar24) {
    bVar9 = bVar9 >> 1;
  }
  uVar19 = (uint)bVar9;
  if (bVar24) {
    puVar20 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar19 = param_1[1];
    puVar20 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar4 = uVar19;
  uVar15 = uVar19;
  puVar14 = puVar20;
  if (3 < uVar19) {
    puVar14 = (uint *)((uVar19 - 4 & 0xfffffffc) + 4 + (int)puVar20);
    puVar17 = puVar20;
    do {
      puVar1 = puVar17 + 1;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar17 = puVar1;
    } while (puVar1 != puVar14);
    uVar15 = uVar19 & 3;
  }
  if (uVar15 == 2) {
LAB_0c49070a:
    uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
LAB_0c490710:
    uVar4 = ((byte)*puVar14 ^ uVar4) * 0x5bd1e995;
  }
  else {
    if (uVar15 == 3) {
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10;
      goto LAB_0c49070a;
    }
    if (uVar15 == 1) goto LAB_0c490710;
  }
  uVar15 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = param_3[1];
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar4 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar22 = uVar4 - 1;
    uStack_30 = uVar4 & uVar22;
    if (uStack_30 == 0) {
      uVar18 = uVar15 & uVar22;
    }
    else {
      uVar18 = uVar15;
      if (uVar4 <= uVar15) {
        uVar18 = uVar15 - uVar4 * (uVar15 / uVar4);
      }
    }
    iStack_2c = uVar18 << 2;
    piVar10 = *(int **)(*param_3 + uVar18 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        piStack_3c = param_3;
        if (uVar15 == uVar11) {
LAB_0c490796:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar14 = (uint *)(piVar10 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c4907a2;
LAB_0c490990:
          if (uVar19 == uVar11 >> 1) {
            if (uVar19 == 0) goto LAB_0c490842;
            pbVar6 = (byte *)((int)puVar20 + -1);
            puVar17 = puVar14;
            while( true ) {
              puVar17 = (uint *)((int)puVar17 + 1);
              pbVar6 = pbVar6 + 1;
              puVar1 = (uint *)(uint)*pbVar6;
              if ((uint *)(uint)*(byte *)puVar17 != puVar1) break;
              puVar1 = (uint *)((int)puVar14 - (int)puVar17);
              if ((byte *)((int)puVar1 + (uVar11 >> 1)) == (byte *)0x0) goto LAB_0c490842;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar4 <= uVar11) {
                uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
              }
              if ((uVar18 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c4907c2;
              uVar11 = piVar10[1];
            } while (uVar15 != uVar11);
            goto LAB_0c490796;
          }
          do {
            if ((uVar18 != (uVar22 & uVar11)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c4907c2;
            uVar11 = piVar10[1];
          } while (uVar15 != uVar11);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar14 = (uint *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c490990;
LAB_0c4907a2:
          if ((puVar14[1] == uVar19) &&
             (puStack_40 = puVar20, puVar1 = (uint *)FUN_0ca4ed90(puVar14[2],puVar20,uVar19),
             puVar20 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c490842;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4907c2:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar14 = (uint *)(piVar10 + 2);
  if (puVar14 != (uint *)0x0) {
    if ((int)((uint)(byte)*puStack_34 << 0x1f) < 0) {
      uVar22 = puStack_34[1];
      uVar19 = puStack_34[2];
      if (uVar22 < 0xb) {
        *(byte *)puVar14 = (byte)(uVar22 << 1);
        iVar8 = (int)piVar10 + 9;
      }
      else {
        if (0xffffffef < uVar22) goto LAB_0c490f08;
        uStack_30 = uVar22 + 0x10 & 0xfffffff0;
        iVar8 = FUN_0c9c1e5c(uStack_30);
        piVar10[4] = iVar8;
        *puVar14 = uStack_30 | 1;
        piVar10[3] = uVar22;
      }
      func_0x0c595c58(iVar8,uVar19,uVar22 + 1);
    }
    else {
      uVar19 = puStack_34[1];
      uVar22 = puStack_34[2];
      *puVar14 = *puStack_34;
      piVar10[3] = uVar19;
      piVar10[4] = uVar22;
    }
    piVar10[5] = (int)(piVar10 + 6);
    piVar10[6] = 0;
    piVar10[7] = 0;
  }
  fVar25 = (float)param_3[4];
  fVar27 = (float)(param_3[3] + 1);
  fVar26 = (float)uVar4 * fVar25;
  piVar10[1] = uVar15;
  *piVar10 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (uVar4 == 0) {
      uVar19 = 1;
      goto LAB_0c490a2c;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar19 = uVar4 * 2;
    if (uVar4 < 3) {
      uVar19 = uVar19 + 1;
    }
    else if ((uVar4 - 1 & uVar4) != 0) {
      uVar19 = uVar19 + 1;
    }
LAB_0c490a2c:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar22 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar22 < uVar19) {
      uVar22 = uVar19;
    }
    if (uVar22 == 1) {
      uVar4 = param_3[1];
      if (1 < uVar4) {
        uVar22 = 2;
        goto LAB_0c490bbc;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar8 = *param_3;
      *param_3 = (int)puVar3;
      if (iVar8 != 0) {
        uVar22 = 2;
LAB_0c490a7a:
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar3 = (undefined4 *)*param_3;
        goto LAB_0c490a88;
      }
      uVar22 = 2;
      *puVar3 = 0;
      param_3[1] = 2;
LAB_0c490a9c:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if (uVar22 * 4 == iVar8) break;
        puVar3 = (undefined4 *)*param_3;
      }
      piVar12 = (int *)param_3[2];
      if (piVar12 != (int *)0x0) {
        uVar19 = uVar22 - 1;
        uVar4 = piVar12[1];
        if ((uVar19 & uVar22) != 0) {
          if (uVar22 <= uVar4) {
            uVar4 = uVar4 - uVar22 * (uVar4 / uVar22);
          }
          *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
          piVar21 = (int *)*piVar12;
joined_r0x0c490ae8:
          if (piVar21 != (int *)0x0) {
            do {
              uVar19 = piVar21[1];
              if (uVar22 <= uVar19) {
                uVar19 = uVar19 - uVar22 * (uVar19 / uVar22);
              }
              if (uVar19 != uVar4) {
                if (*(int *)(*param_3 + uVar19 * 4) != 0) goto code_r0x0c490afe;
                *(int **)(*param_3 + uVar19 * 4) = piVar12;
              }
              piVar7 = (int *)*piVar21;
              uVar4 = uVar19;
              piVar12 = piVar21;
              piVar21 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c490b3c;
        }
LAB_0c490da2:
        uVar4 = uVar4 & uVar19;
        *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
        piVar21 = (int *)*piVar12;
joined_r0x0c490db4:
        if (piVar21 != (int *)0x0) {
          do {
            uVar22 = uVar19 & piVar21[1];
            if (uVar22 != uVar4) {
              if (*(int *)(*param_3 + uVar22 * 4) != 0) goto code_r0x0c490dcc;
              *(int **)(*param_3 + uVar22 * 4) = piVar12;
            }
            piVar7 = (int *)*piVar21;
            uVar4 = uVar22;
            piVar12 = piVar21;
            piVar21 = piVar7;
            if (piVar7 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c490b3c:
      uVar4 = param_3[1];
LAB_0c490b40:
      puVar1 = (uint *)*param_3;
      if ((uVar4 - 1 & uVar4) == 0) {
        uVar15 = uVar15 & uVar4 - 1;
      }
      else if (uVar4 <= uVar15) {
        iVar8 = uVar15 - uVar4 * (uVar15 / uVar4);
        iStack_2c = iVar8 * 4;
        piVar12 = (int *)puVar1[iVar8];
        goto joined_r0x0c490b64;
      }
    }
    else {
      if ((uVar22 - 1 & uVar22) != 0) {
        uVar22 = FUN_0c9b1a94(uVar22);
      }
      uVar4 = param_3[1];
      if (uVar4 < uVar22) {
        if (0x3fffffff < uVar22) goto LAB_0c490f08;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar22 << 2);
        iVar8 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar8 != 0) goto LAB_0c490a7a;
LAB_0c490a88:
        uVar19 = 0;
        param_3[1] = uVar22;
        *puVar3 = 0;
        if (uVar22 != 1) {
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c490a9c;
        }
        piVar12 = (int *)param_3[2];
        if (piVar12 != (int *)0x0) {
          uVar4 = piVar12[1];
          goto LAB_0c490da2;
        }
        goto LAB_0c490b3c;
      }
LAB_0c490bbc:
      if (uVar4 <= uVar22) goto LAB_0c490b40;
      fVar25 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar19 = (uint)(0.0 < fVar25) * (int)fVar25;
      if ((2 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
        if (1 < uVar19) {
          uVar19 = 1 << (0x20U - LZCOUNT(uVar19 - 1) & 0xff);
          if (uVar22 < uVar19) goto LAB_0c490d38;
          goto LAB_0c490c10;
        }
        if (uVar19 <= uVar22) goto LAB_0c490e3a;
        uVar22 = 1;
LAB_0c490c18:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar22 * 4);
        iVar8 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar8 == 0) {
          param_3[1] = uVar22;
        }
        else {
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          param_3[1] = uVar22;
        }
        *puVar3 = 0;
        if (uVar22 == 1) {
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar4 = 0;
            uVar19 = piVar12[1];
LAB_0c490e88:
            *(int **)(*param_3 + (uVar19 & uVar4) * 4) = param_3 + 2;
            uVar19 = uVar19 & uVar4;
            piVar21 = (int *)*piVar12;
            while (piVar7 = piVar21, piVar7 != (int *)0x0) {
              uVar22 = piVar7[1] & uVar4;
              if (uVar22 != uVar19) {
                if (*(int *)(*param_3 + uVar22 * 4) == 0) {
                  *(int **)(*param_3 + uVar22 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar7;
                  *piVar7 = **(undefined4 **)(*param_3 + uVar22 * 4);
                  **(int **)(*param_3 + uVar22 * 4) = (int)piVar7;
                  uVar22 = uVar19;
                  piVar7 = piVar12;
                }
              }
              uVar19 = uVar22;
              piVar12 = piVar7;
              piVar21 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (uVar22 * 4 != iVar8);
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar4 = uVar22 - 1;
            uVar19 = piVar12[1];
            if ((uVar4 & uVar22) == 0) goto LAB_0c490e88;
            if (uVar22 <= uVar19) {
              uVar19 = uVar19 - uVar22 * (uVar19 / uVar22);
            }
            *(int **)(*param_3 + uVar19 * 4) = param_3 + 2;
            for (piVar21 = (int *)*piVar12; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
              uVar4 = piVar21[1];
              if (uVar22 <= uVar4) {
                uVar4 = uVar4 - uVar22 * (uVar4 / uVar22);
              }
              if (uVar4 != uVar19) {
                if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                  *(int **)(*param_3 + uVar4 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar21;
                  *piVar21 = **(int **)(*param_3 + uVar4 * 4);
                  **(undefined4 **)(*param_3 + uVar4 * 4) = piVar21;
                  uVar4 = uVar19;
                  piVar21 = piVar12;
                }
              }
              piVar12 = piVar21;
              uVar19 = uVar4;
            }
          }
        }
        goto LAB_0c490b3c;
      }
      uVar19 = FUN_0c9b1a94();
      if (uVar22 < uVar19) {
LAB_0c490d38:
        uVar22 = uVar19;
        if (uVar4 <= uVar19) goto LAB_0c490b3c;
LAB_0c490c10:
        if (0x3fffffff < uVar22) {
LAB_0c490f08:
          uVar23 = 0xc490f0d;
          FUN_0ca47fd4();
          iVar8 = iRam20103d24;
          uVar19 = uRam20103d20;
          uStack_54 = uVar15;
          piStack_50 = piVar10;
          puStack_4c = puVar14;
          uStack_44 = uVar23;
          if ((int)(uRam20103d1c << 0x1f) < 0) {
            if (uRam20103d20 < 0xb) {
              uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uRam20103d20 << 1));
              iVar2 = (int)&uStack_78 + 1;
              puStack_48 = (undefined1 *)&puStack_40;
            }
            else {
              if (0xffffffef < uRam20103d20) {
                puStack_48 = (undefined1 *)&puStack_40;
                FUN_0ca47fd4();
                FUN_0c9c21e8(0x20103d1c,0x2ccc2bdc,4);
                return (uint *)0x0;
              }
              uVar4 = uRam20103d20 + 0x10 & 0xfffffff0;
              puStack_48 = (undefined1 *)&puStack_40;
              iVar2 = FUN_0c9c1e5c(uVar4);
              uStack_78 = uVar4 | 1;
              uStack_74 = uVar19;
              iStack_70 = iVar2;
            }
            func_0x0c595c58(iVar2,iVar8,uVar19 + 1);
          }
          else {
            uStack_78 = uRam20103d1c;
            uStack_74 = uRam20103d20;
            iStack_70 = iRam20103d24;
            puStack_48 = (undefined1 *)&puStack_40;
          }
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0x3f800000;
          uVar23 = FUN_0c439b3c();
          puVar20 = (uint *)FUN_0c490698(&uStack_78,&uStack_6c,uVar23);
          if ((int)(uStack_78 << 0x1f) < 0) {
            puVar20 = (uint *)FUN_0c9c1e9c(iStack_70,uStack_78 & 0xfffffffe);
            return puVar20;
          }
          return puVar20;
        }
        goto LAB_0c490c18;
      }
LAB_0c490e3a:
      if (uVar22 != 0) goto LAB_0c490c10;
      iVar8 = *param_3;
      *param_3 = 0;
      if (iVar8 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar4 = 0;
    }
    iStack_2c = uVar15 << 2;
  }
  piVar12 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c490b64:
  if (piVar12 == (int *)0x0) {
    iVar8 = param_3[2];
    param_3[2] = (int)piVar10;
    *piVar10 = iVar8;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar10 != 0) {
      uVar19 = *(uint *)(*piVar10 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar19 = uVar19 & uVar4 - 1;
      }
      else if (uVar4 <= uVar19) {
        uVar19 = uVar19 - uVar4 * (uVar19 / uVar4);
      }
      *(int **)(*param_3 + uVar19 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c490842:
  piVar10 = *(int **)(iStack_38 + 8);
  if (piVar10 != (int *)0x0) {
    puVar20 = puVar14 + 4;
LAB_0c490858:
    do {
      puVar16 = (uint *)puVar14[4];
      puVar5 = puVar20;
      puVar17 = puVar20;
      if (puVar16 != (uint *)0x0) {
        uVar19 = puVar16[4];
        do {
          puVar5 = puVar16;
          if (piVar10[2] < (int)uVar19) {
            puVar13 = (uint *)*puVar16;
            puVar17 = puVar16;
          }
          else {
            if (piVar10[2] <= (int)uVar19) {
              if (*puVar17 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c490858;
              }
              break;
            }
            puVar13 = (uint *)puVar16[1];
            puVar17 = puVar16 + 1;
          }
          if (puVar13 == (uint *)0x0) break;
          uVar19 = puVar13[4];
          puVar16 = puVar13;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar19 = piVar10[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar19;
      puVar1[2] = (uint)puVar5;
      *puVar17 = (uint)puVar1;
      uVar19 = *(uint *)puVar14[3];
      if (uVar19 != 0) {
        puVar14[3] = uVar19;
        puVar1 = (uint *)*puVar17;
      }
      puVar17 = (uint *)puVar14[4];
      bVar24 = puVar17 == puVar1;
      if (bVar24) {
        uVar19 = 1;
      }
      bVar9 = (byte)uVar19;
      if (!bVar24) {
        bVar9 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar9;
      puVar16 = puVar1;
      if (!bVar24) {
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
                uVar19 = *puVar1;
                puVar5[1] = uVar19;
                if (uVar19 != 0) {
                  *(uint **)(uVar19 + 8) = puVar5;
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
              uVar4 = *puVar16;
              *(byte *)(puVar16 + 3) = 0;
              uVar19 = *(uint *)(uVar4 + 4);
              *puVar16 = uVar19;
              if (uVar19 != 0) {
                *(uint **)(uVar19 + 8) = puVar16;
              }
              puVar17 = (uint *)puVar16[2];
              *(uint **)(uVar4 + 8) = puVar17;
              puVar1 = (uint *)*puVar17;
              if (puVar1 == puVar16) {
                *puVar17 = uVar4;
              }
              if (puVar1 != puVar16) {
                puVar17[1] = uVar4;
              }
              *(uint **)(uVar4 + 4) = puVar16;
              puVar16[2] = uVar4;
              break;
            }
          }
          else if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
            if ((uint *)*puVar5 == puVar1) {
              uVar19 = puVar1[1];
              *puVar5 = uVar19;
              if (uVar19 != 0) {
                *(uint **)(uVar19 + 8) = puVar5;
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
            uVar19 = *puVar17;
            puVar16[1] = uVar19;
            if (uVar19 != 0) {
              *(uint **)(uVar19 + 8) = puVar16;
            }
            puVar3 = (undefined4 *)puVar16[2];
            puVar17[2] = (uint)puVar3;
            puVar1 = (uint *)*puVar3;
            if (puVar1 == puVar16) {
              *puVar3 = puVar17;
            }
            if (puVar1 != puVar16) {
              puVar3[1] = puVar17;
            }
            *puVar17 = (uint)puVar16;
            puVar16[2] = (uint)puVar17;
            puVar14[5] = puVar14[5] + 1;
            goto LAB_0c490956;
          }
          puVar1 = (uint *)(uint)(puVar17 == puVar16);
          *(byte *)(puVar5 + 3) = 1;
          *(bool *)(puVar16 + 3) = puVar17 == puVar16;
          *(byte *)(puVar13 + 3) = 1;
        } while (puVar17 != puVar16);
      }
      puVar14[5] = puVar14[5] + 1;
LAB_0c490956:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return puVar1;
code_r0x0c490afe:
  *piVar12 = *piVar21;
  *piVar21 = **(int **)(*param_3 + uVar19 * 4);
  **(undefined4 **)(*param_3 + uVar19 * 4) = piVar21;
  piVar21 = (int *)*piVar12;
  goto joined_r0x0c490ae8;
code_r0x0c490dcc:
  *piVar12 = *piVar21;
  *piVar21 = **(int **)(*param_3 + uVar22 * 4);
  **(undefined4 **)(*param_3 + uVar22 * 4) = piVar21;
  piVar21 = (int *)*piVar12;
  goto joined_r0x0c490db4;
}


