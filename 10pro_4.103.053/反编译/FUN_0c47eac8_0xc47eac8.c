// FUN_0c47eac8 @ 0xc47eac8  (thumb)

uint * FUN_0c47eac8(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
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
  
  bVar8 = (byte)*param_1;
  bVar24 = (bVar8 & 1) == 0;
  if (bVar24) {
    bVar8 = bVar8 >> 1;
  }
  uVar19 = (uint)bVar8;
  if (bVar24) {
    puVar20 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar19 = param_1[1];
    puVar20 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar3 = uVar19;
  uVar15 = uVar19;
  puVar14 = puVar20;
  if (3 < uVar19) {
    puVar14 = (uint *)((uVar19 - 4 & 0xfffffffc) + 4 + (int)puVar20);
    puVar17 = puVar20;
    do {
      puVar1 = puVar17 + 1;
      uVar3 = uVar3 * 0x5bd1e995 ^
              (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar17 = puVar1;
    } while (puVar1 != puVar14);
    uVar15 = uVar19 & 3;
  }
  if (uVar15 == 2) {
LAB_0c47eb3a:
    uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
LAB_0c47eb40:
    uVar3 = ((byte)*puVar14 ^ uVar3) * 0x5bd1e995;
  }
  else {
    if (uVar15 == 3) {
      uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10;
      goto LAB_0c47eb3a;
    }
    if (uVar15 == 1) goto LAB_0c47eb40;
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
    uVar22 = uVar3 - 1;
    uStack_30 = uVar3 & uVar22;
    if (uStack_30 == 0) {
      uVar18 = uVar15 & uVar22;
    }
    else {
      uVar18 = uVar15;
      if (uVar3 <= uVar15) {
        uVar18 = uVar15 - uVar3 * (uVar15 / uVar3);
      }
    }
    iStack_2c = uVar18 << 2;
    piVar9 = *(int **)(*param_3 + uVar18 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar10 = piVar9[1];
        piStack_3c = param_3;
        if (uVar15 == uVar10) {
LAB_0c47ebc6:
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          puVar14 = (uint *)(piVar9 + 2);
          if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c47ebd2;
LAB_0c47edc0:
          if (uVar19 == uVar10 >> 1) {
            if (uVar19 == 0) goto LAB_0c47ec72;
            pbVar5 = (byte *)((int)puVar20 + -1);
            puVar17 = puVar14;
            while( true ) {
              puVar17 = (uint *)((int)puVar17 + 1);
              pbVar5 = pbVar5 + 1;
              puVar1 = (uint *)(uint)*pbVar5;
              if ((uint *)(uint)*(byte *)puVar17 != puVar1) break;
              puVar1 = (uint *)((int)puVar14 - (int)puVar17);
              if ((byte *)((int)puVar1 + (uVar10 >> 1)) == (byte *)0x0) goto LAB_0c47ec72;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar3 <= uVar10) {
                uVar10 = uVar10 - uVar3 * (uVar10 / uVar3);
              }
              if ((uVar18 != uVar10) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c47ebf2;
              uVar10 = piVar9[1];
            } while (uVar15 != uVar10);
            goto LAB_0c47ebc6;
          }
          do {
            if ((uVar18 != (uVar22 & uVar10)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto LAB_0c47ebf2;
            uVar10 = piVar9[1];
          } while (uVar15 != uVar10);
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          puVar14 = (uint *)(piVar9 + 2);
          if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c47edc0;
LAB_0c47ebd2:
          if ((puVar14[1] == uVar19) &&
             (puStack_40 = puVar20, puVar1 = (uint *)FUN_0ca4ed90(puVar14[2],puVar20,uVar19),
             puVar20 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c47ec72;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c47ebf2:
  piVar9 = (int *)FUN_0c9c1e5c(0x20);
  puVar14 = (uint *)(piVar9 + 2);
  if (puVar14 != (uint *)0x0) {
    if ((int)((uint)(byte)*puStack_34 << 0x1f) < 0) {
      uVar22 = puStack_34[1];
      uVar19 = puStack_34[2];
      if (uVar22 < 0xb) {
        *(byte *)puVar14 = (byte)(uVar22 << 1);
        iVar7 = (int)piVar9 + 9;
      }
      else {
        if (0xffffffef < uVar22) goto LAB_0c47f338;
        uStack_30 = uVar22 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c9c1e5c(uStack_30);
        piVar9[4] = iVar7;
        *puVar14 = uStack_30 | 1;
        piVar9[3] = uVar22;
      }
      func_0x0c595c58(iVar7,uVar19,uVar22 + 1);
    }
    else {
      uVar19 = puStack_34[1];
      uVar22 = puStack_34[2];
      *puVar14 = *puStack_34;
      piVar9[3] = uVar19;
      piVar9[4] = uVar22;
    }
    piVar9[5] = (int)(piVar9 + 6);
    piVar9[6] = 0;
    piVar9[7] = 0;
  }
  fVar25 = (float)param_3[4];
  fVar27 = (float)(param_3[3] + 1);
  fVar26 = (float)uVar3 * fVar25;
  piVar9[1] = uVar15;
  *piVar9 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (uVar3 == 0) {
      uVar19 = 1;
      goto LAB_0c47ee5c;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar19 = uVar3 * 2;
    if (uVar3 < 3) {
      uVar19 = uVar19 + 1;
    }
    else if ((uVar3 - 1 & uVar3) != 0) {
      uVar19 = uVar19 + 1;
    }
LAB_0c47ee5c:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar22 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar22 < uVar19) {
      uVar22 = uVar19;
    }
    if (uVar22 == 1) {
      uVar3 = param_3[1];
      if (1 < uVar3) {
        uVar22 = 2;
        goto LAB_0c47efec;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar7 = *param_3;
      *param_3 = (int)puVar2;
      if (iVar7 != 0) {
        uVar22 = 2;
LAB_0c47eeaa:
        FUN_0c9c1eac(iVar7,param_3[1] << 2);
        puVar2 = (undefined4 *)*param_3;
        goto LAB_0c47eeb8;
      }
      uVar22 = 2;
      *puVar2 = 0;
      param_3[1] = 2;
LAB_0c47eecc:
      iVar7 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar7) = 0;
        iVar7 = iVar7 + 4;
        if (uVar22 * 4 == iVar7) break;
        puVar2 = (undefined4 *)*param_3;
      }
      piVar11 = (int *)param_3[2];
      if (piVar11 != (int *)0x0) {
        uVar19 = uVar22 - 1;
        uVar3 = piVar11[1];
        if ((uVar19 & uVar22) != 0) {
          if (uVar22 <= uVar3) {
            uVar3 = uVar3 - uVar22 * (uVar3 / uVar22);
          }
          *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
          piVar21 = (int *)*piVar11;
joined_r0x0c47ef18:
          if (piVar21 != (int *)0x0) {
            do {
              uVar19 = piVar21[1];
              if (uVar22 <= uVar19) {
                uVar19 = uVar19 - uVar22 * (uVar19 / uVar22);
              }
              if (uVar19 != uVar3) {
                if (*(int *)(*param_3 + uVar19 * 4) != 0) goto code_r0x0c47ef2e;
                *(int **)(*param_3 + uVar19 * 4) = piVar11;
              }
              piVar6 = (int *)*piVar21;
              uVar3 = uVar19;
              piVar11 = piVar21;
              piVar21 = piVar6;
              if (piVar6 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c47ef6c;
        }
LAB_0c47f1d2:
        uVar3 = uVar3 & uVar19;
        *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
        piVar21 = (int *)*piVar11;
joined_r0x0c47f1e4:
        if (piVar21 != (int *)0x0) {
          do {
            uVar22 = uVar19 & piVar21[1];
            if (uVar22 != uVar3) {
              if (*(int *)(*param_3 + uVar22 * 4) != 0) goto code_r0x0c47f1fc;
              *(int **)(*param_3 + uVar22 * 4) = piVar11;
            }
            piVar6 = (int *)*piVar21;
            uVar3 = uVar22;
            piVar11 = piVar21;
            piVar21 = piVar6;
            if (piVar6 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c47ef6c:
      uVar3 = param_3[1];
LAB_0c47ef70:
      puVar1 = (uint *)*param_3;
      if ((uVar3 - 1 & uVar3) == 0) {
        uVar15 = uVar15 & uVar3 - 1;
      }
      else if (uVar3 <= uVar15) {
        iVar7 = uVar15 - uVar3 * (uVar15 / uVar3);
        iStack_2c = iVar7 * 4;
        piVar11 = (int *)puVar1[iVar7];
        goto joined_r0x0c47ef94;
      }
    }
    else {
      if ((uVar22 - 1 & uVar22) != 0) {
        uVar22 = FUN_0c9b1a94(uVar22);
      }
      uVar3 = param_3[1];
      if (uVar3 < uVar22) {
        if (0x3fffffff < uVar22) goto LAB_0c47f338;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar22 << 2);
        iVar7 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar7 != 0) goto LAB_0c47eeaa;
LAB_0c47eeb8:
        uVar19 = 0;
        param_3[1] = uVar22;
        *puVar2 = 0;
        if (uVar22 != 1) {
          puVar2 = (undefined4 *)*param_3;
          goto LAB_0c47eecc;
        }
        piVar11 = (int *)param_3[2];
        if (piVar11 != (int *)0x0) {
          uVar3 = piVar11[1];
          goto LAB_0c47f1d2;
        }
        goto LAB_0c47ef6c;
      }
LAB_0c47efec:
      if (uVar3 <= uVar22) goto LAB_0c47ef70;
      fVar25 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar19 = (uint)(0.0 < fVar25) * (int)fVar25;
      if ((2 < uVar3) && ((uVar3 - 1 & uVar3) == 0)) {
        if (1 < uVar19) {
          uVar19 = 1 << (0x20U - LZCOUNT(uVar19 - 1) & 0xff);
          if (uVar22 < uVar19) goto LAB_0c47f168;
          goto LAB_0c47f040;
        }
        if (uVar19 <= uVar22) goto LAB_0c47f26a;
        uVar22 = 1;
LAB_0c47f048:
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar22 * 4);
        iVar7 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar7 == 0) {
          param_3[1] = uVar22;
        }
        else {
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar2 = (undefined4 *)*param_3;
          param_3[1] = uVar22;
        }
        *puVar2 = 0;
        if (uVar22 == 1) {
          piVar11 = (int *)param_3[2];
          if (piVar11 != (int *)0x0) {
            uVar3 = 0;
            uVar19 = piVar11[1];
LAB_0c47f2b8:
            *(int **)(*param_3 + (uVar19 & uVar3) * 4) = param_3 + 2;
            uVar19 = uVar19 & uVar3;
            piVar21 = (int *)*piVar11;
            while (piVar6 = piVar21, piVar6 != (int *)0x0) {
              uVar22 = piVar6[1] & uVar3;
              if (uVar22 != uVar19) {
                if (*(int *)(*param_3 + uVar22 * 4) == 0) {
                  *(int **)(*param_3 + uVar22 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar6;
                  *piVar6 = **(undefined4 **)(*param_3 + uVar22 * 4);
                  **(int **)(*param_3 + uVar22 * 4) = (int)piVar6;
                  uVar22 = uVar19;
                  piVar6 = piVar11;
                }
              }
              uVar19 = uVar22;
              piVar11 = piVar6;
              piVar21 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while (uVar22 * 4 != iVar7);
          piVar11 = (int *)param_3[2];
          if (piVar11 != (int *)0x0) {
            uVar3 = uVar22 - 1;
            uVar19 = piVar11[1];
            if ((uVar3 & uVar22) == 0) goto LAB_0c47f2b8;
            if (uVar22 <= uVar19) {
              uVar19 = uVar19 - uVar22 * (uVar19 / uVar22);
            }
            *(int **)(*param_3 + uVar19 * 4) = param_3 + 2;
            for (piVar21 = (int *)*piVar11; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
              uVar3 = piVar21[1];
              if (uVar22 <= uVar3) {
                uVar3 = uVar3 - uVar22 * (uVar3 / uVar22);
              }
              if (uVar3 != uVar19) {
                if (*(int *)(*param_3 + uVar3 * 4) == 0) {
                  *(int **)(*param_3 + uVar3 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar21;
                  *piVar21 = **(int **)(*param_3 + uVar3 * 4);
                  **(undefined4 **)(*param_3 + uVar3 * 4) = piVar21;
                  uVar3 = uVar19;
                  piVar21 = piVar11;
                }
              }
              piVar11 = piVar21;
              uVar19 = uVar3;
            }
          }
        }
        goto LAB_0c47ef6c;
      }
      uVar19 = FUN_0c9b1a94();
      if (uVar22 < uVar19) {
LAB_0c47f168:
        uVar22 = uVar19;
        if (uVar3 <= uVar19) goto LAB_0c47ef6c;
LAB_0c47f040:
        if (0x3fffffff < uVar22) {
LAB_0c47f338:
          uVar23 = 0xc47f33d;
          FUN_0ca47fd4();
          iVar7 = iRam20103bdc;
          uVar19 = uRam20103bd8;
          iVar13 = 0x20103bd4;
          uStack_54 = uVar15;
          piStack_50 = piVar9;
          puStack_4c = puVar14;
          uStack_44 = uVar23;
          if ((int)(uRam20103bd4 << 0x1f) < 0) {
            if (uRam20103bd8 < 0xb) {
              uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uRam20103bd8 << 1));
              iVar13 = (int)&uStack_78 + 1;
              puStack_48 = (undefined1 *)&puStack_40;
            }
            else {
              if (0xffffffef < uRam20103bd8) {
                uVar23 = 0xc47f3d3;
                puStack_48 = (undefined1 *)&puStack_40;
                FUN_0ca47fd4();
                FUN_0c9c21e8(0x20103bd4,0x2cc1d3d4,0xe,iVar13 + -0xd4,iVar13 + -0xd4,uVar19,
                             &uStack_78,uVar23);
                return (uint *)0x0;
              }
              uVar3 = uRam20103bd8 + 0x10 & 0xfffffff0;
              puStack_48 = (undefined1 *)&puStack_40;
              iVar13 = FUN_0c9c1e5c(uVar3);
              uStack_78 = uVar3 | 1;
              uStack_74 = uVar19;
              iStack_70 = iVar13;
            }
            func_0x0c595c58(iVar13,iVar7,uVar19 + 1);
          }
          else {
            uStack_78 = uRam20103bd4;
            uStack_74 = uRam20103bd8;
            iStack_70 = iRam20103bdc;
            puStack_48 = (undefined1 *)&puStack_40;
          }
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0x3f800000;
          uVar23 = FUN_0c439b3c();
          puVar20 = (uint *)FUN_0c47eac8(&uStack_78,&uStack_6c,uVar23);
          if ((int)(uStack_78 << 0x1f) < 0) {
            puVar20 = (uint *)FUN_0c9c1e9c(iStack_70,uStack_78 & 0xfffffffe);
            return puVar20;
          }
          return puVar20;
        }
        goto LAB_0c47f048;
      }
LAB_0c47f26a:
      if (uVar22 != 0) goto LAB_0c47f040;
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
  piVar11 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c47ef94:
  if (piVar11 == (int *)0x0) {
    iVar7 = param_3[2];
    param_3[2] = (int)piVar9;
    *piVar9 = iVar7;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar9 != 0) {
      uVar19 = *(uint *)(*piVar9 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar19 = uVar19 & uVar3 - 1;
      }
      else if (uVar3 <= uVar19) {
        uVar19 = uVar19 - uVar3 * (uVar19 / uVar3);
      }
      *(int **)(*param_3 + uVar19 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar11;
    *piVar11 = (int)piVar9;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c47ec72:
  piVar9 = *(int **)(iStack_38 + 8);
  if (piVar9 != (int *)0x0) {
    puVar20 = puVar14 + 4;
LAB_0c47ec88:
    do {
      puVar16 = (uint *)puVar14[4];
      puVar4 = puVar20;
      puVar17 = puVar20;
      if (puVar16 != (uint *)0x0) {
        uVar19 = puVar16[4];
        do {
          puVar4 = puVar16;
          if (piVar9[2] < (int)uVar19) {
            puVar12 = (uint *)*puVar16;
            puVar17 = puVar16;
          }
          else {
            if (piVar9[2] <= (int)uVar19) {
              if (*puVar17 != 0) {
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c47ec88;
              }
              break;
            }
            puVar12 = (uint *)puVar16[1];
            puVar17 = puVar16 + 1;
          }
          if (puVar12 == (uint *)0x0) break;
          uVar19 = puVar12[4];
          puVar16 = puVar12;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar19 = piVar9[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar19;
      puVar1[2] = (uint)puVar4;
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
      bVar8 = (byte)uVar19;
      if (!bVar24) {
        bVar8 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar8;
      puVar16 = puVar1;
      if (!bVar24) {
        do {
          puVar1 = puVar16;
          puVar4 = (uint *)puVar1[2];
          if ((byte)puVar4[3] != 0) break;
          puVar16 = (uint *)puVar4[2];
          puVar12 = (uint *)*puVar16;
          if (puVar4 == puVar12) {
            puVar12 = (uint *)puVar16[1];
            if ((puVar12 == (uint *)0x0) || ((byte)puVar12[3] != 0)) {
              if ((uint *)*puVar4 != puVar1) {
                puVar1 = (uint *)puVar4[1];
                uVar19 = *puVar1;
                puVar4[1] = uVar19;
                if (uVar19 != 0) {
                  *(uint **)(uVar19 + 8) = puVar4;
                  puVar16 = (uint *)puVar4[2];
                }
                puVar1[2] = (uint)puVar16;
                puVar17 = (uint *)*puVar16;
                if (puVar4 == puVar17) {
                  *puVar16 = (uint)puVar1;
                }
                if (puVar4 != puVar17) {
                  puVar16[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar4;
                puVar4[2] = (uint)puVar1;
                puVar16 = (uint *)puVar1[2];
                puVar4 = puVar1;
              }
              *(byte *)(puVar4 + 3) = 1;
              uVar3 = *puVar16;
              *(byte *)(puVar16 + 3) = 0;
              uVar19 = *(uint *)(uVar3 + 4);
              *puVar16 = uVar19;
              if (uVar19 != 0) {
                *(uint **)(uVar19 + 8) = puVar16;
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
          else if ((puVar12 == (uint *)0x0) || ((byte)puVar12[3] != 0)) {
            if ((uint *)*puVar4 == puVar1) {
              uVar19 = puVar1[1];
              *puVar4 = uVar19;
              if (uVar19 != 0) {
                *(uint **)(uVar19 + 8) = puVar4;
                puVar16 = (uint *)puVar4[2];
              }
              puVar1[2] = (uint)puVar16;
              puVar17 = (uint *)*puVar16;
              if (puVar4 == puVar17) {
                *puVar16 = (uint)puVar1;
              }
              if (puVar4 != puVar17) {
                puVar16[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar4;
              puVar4[2] = (uint)puVar1;
              puVar16 = (uint *)puVar1[2];
              puVar4 = puVar1;
            }
            *(byte *)(puVar4 + 3) = 1;
            puVar17 = (uint *)puVar16[1];
            *(byte *)(puVar16 + 3) = 0;
            uVar19 = *puVar17;
            puVar16[1] = uVar19;
            if (uVar19 != 0) {
              *(uint **)(uVar19 + 8) = puVar16;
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
            goto LAB_0c47ed86;
          }
          puVar1 = (uint *)(uint)(puVar17 == puVar16);
          *(byte *)(puVar4 + 3) = 1;
          *(bool *)(puVar16 + 3) = puVar17 == puVar16;
          *(byte *)(puVar12 + 3) = 1;
        } while (puVar17 != puVar16);
      }
      puVar14[5] = puVar14[5] + 1;
LAB_0c47ed86:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  return puVar1;
code_r0x0c47ef2e:
  *piVar11 = *piVar21;
  *piVar21 = **(int **)(*param_3 + uVar19 * 4);
  **(undefined4 **)(*param_3 + uVar19 * 4) = piVar21;
  piVar21 = (int *)*piVar11;
  goto joined_r0x0c47ef18;
code_r0x0c47f1fc:
  *piVar11 = *piVar21;
  *piVar21 = **(int **)(*param_3 + uVar22 * 4);
  **(undefined4 **)(*param_3 + uVar22 * 4) = piVar21;
  piVar21 = (int *)*piVar11;
  goto joined_r0x0c47f1e4;
}


