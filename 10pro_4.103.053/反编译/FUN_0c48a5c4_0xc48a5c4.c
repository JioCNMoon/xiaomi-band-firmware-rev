// FUN_0c48a5c4 @ 0xc48a5c4  (thumb)

uint * FUN_0c48a5c4(uint *param_1,int param_2,int *param_3)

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
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int *piStack_54;
  uint *puStack_50;
  undefined1 *puStack_4c;
  int *piStack_48;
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
LAB_0c48a636:
    uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
LAB_0c48a63c:
    uVar3 = ((byte)*puVar14 ^ uVar3) * 0x5bd1e995;
  }
  else {
    if (uVar15 == 3) {
      uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10;
      goto LAB_0c48a636;
    }
    if (uVar15 == 1) goto LAB_0c48a63c;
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
LAB_0c48a6c2:
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          puVar14 = (uint *)(piVar9 + 2);
          if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c48a6ce;
LAB_0c48a8bc:
          if (uVar19 == uVar10 >> 1) {
            if (uVar19 == 0) goto LAB_0c48a76e;
            pbVar5 = (byte *)((int)puVar20 + -1);
            puVar17 = puVar14;
            while( true ) {
              puVar17 = (uint *)((int)puVar17 + 1);
              pbVar5 = pbVar5 + 1;
              puVar1 = (uint *)(uint)*pbVar5;
              if ((uint *)(uint)*(byte *)puVar17 != puVar1) break;
              puVar1 = (uint *)((int)puVar14 - (int)puVar17);
              if ((byte *)((int)puVar1 + (uVar10 >> 1)) == (byte *)0x0) goto LAB_0c48a76e;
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
              goto LAB_0c48a6ee;
              uVar10 = piVar9[1];
            } while (uVar15 != uVar10);
            goto LAB_0c48a6c2;
          }
          do {
            if ((uVar18 != (uVar22 & uVar10)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto LAB_0c48a6ee;
            uVar10 = piVar9[1];
          } while (uVar15 != uVar10);
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          puVar14 = (uint *)(piVar9 + 2);
          if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c48a8bc;
LAB_0c48a6ce:
          if ((puVar14[1] == uVar19) &&
             (puStack_40 = puVar20, puVar1 = (uint *)FUN_0ca4ed90(puVar14[2],puVar20,uVar19),
             puVar20 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c48a76e;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c48a6ee:
  piVar9 = (int *)FUN_0c9c1e5c(0x20);
  puVar14 = (uint *)(piVar9 + 2);
  if (puVar14 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar19 = puStack_34[1];
      uVar22 = puStack_34[2];
      *puVar14 = *puStack_34;
      piVar9[3] = uVar19;
      piVar9[4] = uVar22;
LAB_0c48a70c:
      piVar9[5] = (int)(piVar9 + 6);
      piVar9[6] = 0;
      piVar9[7] = 0;
      goto LAB_0c48a718;
    }
    uVar22 = puStack_34[1];
    uVar19 = puStack_34[2];
    if (uVar22 < 0xb) {
      *(byte *)puVar14 = (byte)(uVar22 << 1);
      iVar7 = (int)piVar9 + 9;
LAB_0c48ac88:
      func_0x0c595c58(iVar7,uVar19,uVar22 + 1);
      goto LAB_0c48a70c;
    }
    if (uVar22 < 0xfffffff0) {
      uStack_30 = uVar22 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uStack_30);
      piVar9[4] = iVar7;
      *puVar14 = uStack_30 | 1;
      piVar9[3] = uVar22;
      goto LAB_0c48ac88;
    }
LAB_0c48ae34:
    uVar23 = 0xc48ae39;
    FUN_0ca47fd4();
    iVar7 = iRam20103cd8;
    uStack_58 = uVar15;
    piStack_54 = piVar9;
    puStack_50 = puVar14;
    puStack_4c = (undefined1 *)&puStack_40;
    piStack_48 = param_3;
    uStack_44 = uVar23;
    if (iRam20103cd8 != 0) {
      iVar13 = 0;
      do {
        *(undefined4 *)(iRam20103cd4 + iVar13 * 4) = 0;
        piVar9 = piRam20103cdc;
        iVar13 = iVar13 + 1;
      } while (iVar7 != iVar13);
      piRam20103cdc = (int *)0x0;
      uRam20103ce0 = 0;
      puStack_4c = (undefined1 *)&puStack_40;
      if (piVar9 != (int *)0x0) {
        bVar8 = *(byte *)(piVar9 + 5);
        piVar11 = (int *)*piVar9;
        puStack_4c = (undefined1 *)&puStack_40;
        while( true ) {
          piVar21 = piVar11;
          if ((int)((uint)bVar8 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar9[7],piVar9[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar9,0x24);
          }
          else {
            FUN_0c9c1eac(piVar9,0x24);
          }
          if (piVar21 == (int *)0x0) break;
          bVar8 = *(byte *)(piVar21 + 5);
          piVar11 = (int *)*piVar21;
          piVar9 = piVar21;
        }
      }
    }
    iVar7 = iRam20103cc4;
    if (iRam20103cc4 != 0) {
      iVar13 = 0;
      do {
        *(undefined4 *)(iRam20103cc0 + iVar13 * 4) = 0;
        piVar9 = piRam20103cc8;
        iVar13 = iVar13 + 1;
      } while (iVar7 != iVar13);
      piRam20103cc8 = (int *)0x0;
      uRam20103ccc = 0;
      if (piVar9 != (int *)0x0) {
        bVar8 = *(byte *)(piVar9 + 5);
        piVar11 = (int *)*piVar9;
        while( true ) {
          piVar21 = piVar11;
          if ((int)((uint)bVar8 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar9[7],piVar9[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar9,0x24);
          }
          else {
            FUN_0c9c1eac(piVar9,0x24);
          }
          if (piVar21 == (int *)0x0) break;
          bVar8 = *(byte *)(piVar21 + 5);
          piVar11 = (int *)*piVar21;
          piVar9 = piVar21;
        }
      }
    }
    iVar7 = iRam20103cbc;
    uVar19 = uRam20103cb8;
    if ((int)(uRam20103cb4 << 0x1f) < 0) {
      if (uRam20103cb8 < 0xb) {
        uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uRam20103cb8 << 1));
        iVar13 = (int)&uStack_64 + 1;
      }
      else {
        if (0xffffffef < uRam20103cb8) goto LAB_0c48afd8;
        uVar3 = uRam20103cb8 + 0x10 & 0xfffffff0;
        iVar13 = FUN_0c9c1e5c(uVar3);
        uStack_64 = uVar3 | 1;
        uStack_60 = uVar19;
        iStack_5c = iVar13;
      }
      func_0x0c595c58(iVar13,iVar7,uVar19 + 1);
    }
    else {
      uStack_64 = uRam20103cb4;
      uStack_60 = uRam20103cb8;
      iStack_5c = iRam20103cbc;
    }
    uVar23 = FUN_0c439b3c();
    FUN_0c489d50(&uStack_64,0x20103cd4,uVar23);
    if ((int)(uStack_64 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
    }
    iVar7 = iRam20103cbc;
    uVar19 = uRam20103cb8;
    if ((int)(uRam20103cb4 << 0x1f) < 0) {
      if (uRam20103cb8 < 0xb) {
        uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uRam20103cb8 << 1));
        iVar13 = (int)&uStack_64 + 1;
      }
      else {
        if (0xffffffef < uRam20103cb8) {
LAB_0c48afd8:
          FUN_0ca47fd4();
          iRam20103cd8 = 0;
          piRam20103cdc = (int *)0x0;
          iRam20103cd4 = 0;
          uRam20103ce4 = 0x3f800000;
          uRam20103ce0 = 0;
          FUN_0ca41f00(0x20103cd4,0xc489c49,0x200ee6fc);
          iRam20103cc0 = 0;
          iRam20103cc4 = 0;
          piRam20103cc8 = (int *)0x0;
          uRam20103ccc = 0;
          uRam20103cd0 = 0x3f800000;
          FUN_0ca41f00(0x20103cc0,0xc489ca5,0x200ee6fc);
          FUN_0c9c21e8(0x20103cb4,0x2ccb3038,6);
          return (uint *)0x0;
        }
        uVar3 = uRam20103cb8 + 0x10 & 0xfffffff0;
        iVar13 = FUN_0c9c1e5c(uVar3);
        uStack_64 = uVar3 | 1;
        uStack_60 = uVar19;
        iStack_5c = iVar13;
      }
      func_0x0c595c58(iVar13,iVar7,uVar19 + 1);
    }
    else {
      uStack_64 = uRam20103cb4;
      uStack_60 = uRam20103cb8;
      iStack_5c = iRam20103cbc;
    }
    uVar23 = FUN_0c439b3c();
    puVar20 = (uint *)FUN_0c48a5c4(&uStack_64,0x20103cc0,uVar23);
    if ((int)(uStack_64 << 0x1f) < 0) {
      piStack_48 = (int *)puStack_4c;
      puVar20 = (uint *)FUN_0c9c1e9c(iStack_5c,uStack_64 & 0xfffffffe);
      return puVar20;
    }
    return puVar20;
  }
LAB_0c48a718:
  fVar25 = (float)param_3[4];
  fVar27 = (float)(param_3[3] + 1);
  fVar26 = (float)uVar3 * fVar25;
  piVar9[1] = uVar15;
  *piVar9 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    if (uVar3 == 0) {
      uVar19 = 1;
      goto LAB_0c48a958;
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
LAB_0c48a958:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    uVar22 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (uVar22 < uVar19) {
      uVar22 = uVar19;
    }
    if (uVar22 == 1) {
      uVar3 = param_3[1];
      if (1 < uVar3) {
        uVar22 = 2;
        goto LAB_0c48aae8;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar7 = *param_3;
      *param_3 = (int)puVar2;
      if (iVar7 != 0) {
        uVar22 = 2;
LAB_0c48a9a6:
        FUN_0c9c1eac(iVar7,param_3[1] << 2);
        puVar2 = (undefined4 *)*param_3;
        goto LAB_0c48a9b4;
      }
      uVar22 = 2;
      *puVar2 = 0;
      param_3[1] = 2;
LAB_0c48a9c8:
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
joined_r0x0c48aa14:
          if (piVar21 != (int *)0x0) {
            do {
              uVar19 = piVar21[1];
              if (uVar22 <= uVar19) {
                uVar19 = uVar19 - uVar22 * (uVar19 / uVar22);
              }
              if (uVar19 != uVar3) {
                if (*(int *)(*param_3 + uVar19 * 4) != 0) goto code_r0x0c48aa2a;
                *(int **)(*param_3 + uVar19 * 4) = piVar11;
              }
              piVar6 = (int *)*piVar21;
              uVar3 = uVar19;
              piVar11 = piVar21;
              piVar21 = piVar6;
              if (piVar6 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c48aa68;
        }
LAB_0c48acce:
        uVar3 = uVar3 & uVar19;
        *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
        piVar21 = (int *)*piVar11;
joined_r0x0c48ace0:
        if (piVar21 != (int *)0x0) {
          do {
            uVar22 = uVar19 & piVar21[1];
            if (uVar22 != uVar3) {
              if (*(int *)(*param_3 + uVar22 * 4) != 0) goto code_r0x0c48acf8;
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
LAB_0c48aa68:
      uVar3 = param_3[1];
LAB_0c48aa6c:
      puVar1 = (uint *)*param_3;
      if ((uVar3 - 1 & uVar3) == 0) {
        uVar15 = uVar15 & uVar3 - 1;
      }
      else if (uVar3 <= uVar15) {
        iVar7 = uVar15 - uVar3 * (uVar15 / uVar3);
        iStack_2c = iVar7 * 4;
        piVar11 = (int *)puVar1[iVar7];
        goto joined_r0x0c48aa90;
      }
    }
    else {
      if ((uVar22 - 1 & uVar22) != 0) {
        uVar22 = FUN_0c9b1a94(uVar22);
      }
      uVar3 = param_3[1];
      if (uVar3 < uVar22) {
        if (0x3fffffff < uVar22) goto LAB_0c48ae34;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar22 << 2);
        iVar7 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar7 != 0) goto LAB_0c48a9a6;
LAB_0c48a9b4:
        uVar19 = 0;
        param_3[1] = uVar22;
        *puVar2 = 0;
        if (uVar22 != 1) {
          puVar2 = (undefined4 *)*param_3;
          goto LAB_0c48a9c8;
        }
        piVar11 = (int *)param_3[2];
        if (piVar11 != (int *)0x0) {
          uVar3 = piVar11[1];
          goto LAB_0c48acce;
        }
        goto LAB_0c48aa68;
      }
LAB_0c48aae8:
      if (uVar3 <= uVar22) goto LAB_0c48aa6c;
      fVar25 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar19 = (uint)(0.0 < fVar25) * (int)fVar25;
      if ((2 < uVar3) && ((uVar3 - 1 & uVar3) == 0)) {
        if (1 < uVar19) {
          uVar19 = 1 << (0x20U - LZCOUNT(uVar19 - 1) & 0xff);
          if (uVar22 < uVar19) goto LAB_0c48ac64;
          goto LAB_0c48ab3c;
        }
        if (uVar19 <= uVar22) goto LAB_0c48ad66;
        uVar22 = 1;
LAB_0c48ab44:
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
LAB_0c48adb4:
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
            if ((uVar3 & uVar22) == 0) goto LAB_0c48adb4;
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
        goto LAB_0c48aa68;
      }
      uVar19 = FUN_0c9b1a94();
      if (uVar22 < uVar19) {
LAB_0c48ac64:
        uVar22 = uVar19;
        if (uVar3 <= uVar19) goto LAB_0c48aa68;
LAB_0c48ab3c:
        if (0x3fffffff < uVar22) goto LAB_0c48ae34;
        goto LAB_0c48ab44;
      }
LAB_0c48ad66:
      if (uVar22 != 0) goto LAB_0c48ab3c;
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
joined_r0x0c48aa90:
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
LAB_0c48a76e:
  piVar9 = *(int **)(iStack_38 + 8);
  if (piVar9 != (int *)0x0) {
    puVar20 = puVar14 + 4;
LAB_0c48a784:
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
                goto LAB_0c48a784;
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
            goto LAB_0c48a882;
          }
          puVar1 = (uint *)(uint)(puVar17 == puVar16);
          *(byte *)(puVar4 + 3) = 1;
          *(bool *)(puVar16 + 3) = puVar17 == puVar16;
          *(byte *)(puVar12 + 3) = 1;
        } while (puVar17 != puVar16);
      }
      puVar14[5] = puVar14[5] + 1;
LAB_0c48a882:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  return puVar1;
code_r0x0c48aa2a:
  *piVar11 = *piVar21;
  *piVar21 = **(int **)(*param_3 + uVar19 * 4);
  **(undefined4 **)(*param_3 + uVar19 * 4) = piVar21;
  piVar21 = (int *)*piVar11;
  goto joined_r0x0c48aa14;
code_r0x0c48acf8:
  *piVar11 = *piVar21;
  *piVar21 = **(int **)(*param_3 + uVar22 * 4);
  **(undefined4 **)(*param_3 + uVar22 * 4) = piVar21;
  piVar21 = (int *)*piVar11;
  goto joined_r0x0c48ace0;
}


