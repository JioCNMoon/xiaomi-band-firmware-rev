// FUN_0c47945c @ 0xc47945c  (thumb)

uint * FUN_0c47945c(uint *param_1,int param_2,int *param_3)

{
  uint **ppuVar1;
  uint *puVar2;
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
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  int *piVar23;
  uint uVar24;
  undefined4 uVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  uint *puStack_60;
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
  
  bVar9 = (byte)*param_1;
  bVar26 = (bVar9 & 1) == 0;
  if (bVar26) {
    bVar9 = bVar9 >> 1;
  }
  uVar21 = (uint)bVar9;
  if (bVar26) {
    puVar22 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar21 = param_1[1];
    puVar22 = (uint *)param_1[2];
  }
  puVar2 = param_1;
  uVar4 = uVar21;
  uVar16 = uVar21;
  puVar15 = puVar22;
  if (3 < uVar21) {
    puVar15 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)puVar22);
    puVar18 = puVar22;
    do {
      puVar2 = puVar18 + 1;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar18 = puVar2;
    } while (puVar2 != puVar15);
    uVar16 = uVar21 & 3;
  }
  if (uVar16 == 2) {
LAB_0c4794ce:
    uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar15 + 1) << 8;
LAB_0c4794d4:
    uVar4 = ((byte)*puVar15 ^ uVar4) * 0x5bd1e995;
  }
  else {
    if (uVar16 == 3) {
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar15 + 2) << 0x10;
      goto LAB_0c4794ce;
    }
    if (uVar16 == 1) goto LAB_0c4794d4;
  }
  uVar16 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = param_3[1];
  uVar16 = uVar16 ^ uVar16 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar4 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar24 = uVar4 - 1;
    uStack_30 = uVar4 & uVar24;
    if (uStack_30 == 0) {
      uVar20 = uVar16 & uVar24;
    }
    else {
      uVar20 = uVar16;
      if (uVar4 <= uVar16) {
        uVar20 = uVar16 - uVar4 * (uVar16 / uVar4);
      }
    }
    iStack_2c = uVar20 << 2;
    piVar10 = *(int **)(*param_3 + uVar20 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        piStack_3c = param_3;
        if (uVar16 == uVar11) {
LAB_0c47955a:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar15 = (uint *)(piVar10 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c479566;
LAB_0c479754:
          if (uVar21 == uVar11 >> 1) {
            if (uVar21 == 0) goto LAB_0c479606;
            pbVar6 = (byte *)((int)puVar22 + -1);
            puVar18 = puVar15;
            while( true ) {
              puVar18 = (uint *)((int)puVar18 + 1);
              pbVar6 = pbVar6 + 1;
              puVar2 = (uint *)(uint)*pbVar6;
              if ((uint *)(uint)*(byte *)puVar18 != puVar2) break;
              puVar2 = (uint *)((int)puVar15 - (int)puVar18);
              if ((byte *)((int)puVar2 + (uVar11 >> 1)) == (byte *)0x0) goto LAB_0c479606;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar4 <= uVar11) {
                uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
              }
              if ((uVar20 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c479586;
              uVar11 = piVar10[1];
            } while (uVar16 != uVar11);
            goto LAB_0c47955a;
          }
          do {
            if ((uVar20 != (uVar24 & uVar11)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c479586;
            uVar11 = piVar10[1];
          } while (uVar16 != uVar11);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar15 = (uint *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c479754;
LAB_0c479566:
          if ((puVar15[1] == uVar21) &&
             (puStack_40 = puVar22, puVar2 = (uint *)FUN_0ca4ed90(puVar15[2],puVar22,uVar21),
             puVar22 = puStack_40, puVar2 == (uint *)0x0)) goto LAB_0c479606;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c479586:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar15 = (uint *)(piVar10 + 2);
  if (puVar15 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar21 = puStack_34[1];
      uVar24 = puStack_34[2];
      *puVar15 = *puStack_34;
      piVar10[3] = uVar21;
      piVar10[4] = uVar24;
LAB_0c4795a4:
      piVar10[5] = (int)(piVar10 + 6);
      piVar10[6] = 0;
      piVar10[7] = 0;
      goto LAB_0c4795b0;
    }
    uVar24 = puStack_34[1];
    uVar21 = puStack_34[2];
    if (uVar24 < 0xb) {
      *(byte *)puVar15 = (byte)(uVar24 << 1);
      iVar8 = (int)piVar10 + 9;
LAB_0c479b20:
      func_0x0c595c58(iVar8,uVar21,uVar24 + 1);
      goto LAB_0c4795a4;
    }
    if (uVar24 < 0xfffffff0) {
      uStack_30 = uVar24 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uStack_30);
      piVar10[4] = iVar8;
      *puVar15 = uStack_30 | 1;
      piVar10[3] = uVar24;
      goto LAB_0c479b20;
    }
LAB_0c479ccc:
    uVar25 = 0xc479cd1;
    FUN_0ca47fd4();
    iVar8 = iRam20103b70;
    uStack_58 = uVar16;
    piStack_54 = piVar10;
    puStack_50 = puVar15;
    puStack_4c = (undefined1 *)&puStack_40;
    piStack_48 = param_3;
    uStack_44 = uVar25;
    if (iRam20103b70 != 0) {
      iVar14 = 0;
      do {
        *(undefined4 *)(iRam20103b6c + iVar14 * 4) = 0;
        puVar3 = puRam20103b74;
        iVar14 = iVar14 + 1;
      } while (iVar8 != iVar14);
      puRam20103b74 = (undefined4 *)0x0;
      uRam20103b78 = 0;
      puStack_4c = (undefined1 *)&puStack_40;
      if (puVar3 != (undefined4 *)0x0) {
        puVar19 = (undefined4 *)*puVar3;
        puVar15 = (uint *)((uint)*(byte *)(puVar3 + 5) << 0x1f);
        puStack_4c = (undefined1 *)&puStack_40;
        ppuVar1 = &puStack_40;
        if ((int)puVar15 < 0) goto LAB_0c479d1a;
        while (FUN_0c9c1eac(puVar3,0x24), puVar3 = puVar19, puVar19 != (undefined4 *)0x0) {
          while( true ) {
            puVar19 = (undefined4 *)*puVar3;
            puVar15 = (uint *)((uint)*(byte *)(puVar3 + 5) << 0x1f);
            ppuVar1 = (uint **)puStack_4c;
            if (-1 < (int)puVar15) break;
LAB_0c479d1a:
            puStack_4c = (undefined1 *)ppuVar1;
            FUN_0c9c1eac(puVar3[7],puVar3[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar3,0x24);
            puVar3 = puVar19;
            if (puVar19 == (undefined4 *)0x0) goto LAB_0c479d32;
          }
        }
      }
    }
LAB_0c479d32:
    iVar8 = iRam20103b5c;
    if (iRam20103b5c != 0) {
      iVar14 = 0;
      do {
        *(undefined4 *)(iRam20103b58 + iVar14 * 4) = 0;
        piVar10 = piRam20103b60;
        iVar14 = iVar14 + 1;
      } while (iVar8 != iVar14);
      piRam20103b60 = (int *)0x0;
      uRam20103b64 = 0;
      if (piVar10 != (int *)0x0) {
        bVar9 = *(byte *)(piVar10 + 5);
        piVar12 = (int *)*piVar10;
        while( true ) {
          piVar23 = piVar12;
          if ((int)((uint)bVar9 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar10[7],piVar10[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar10,0x24);
          }
          else {
            FUN_0c9c1eac(piVar10,0x24);
          }
          if (piVar23 == (int *)0x0) break;
          bVar9 = *(byte *)(piVar23 + 5);
          piVar12 = (int *)*piVar23;
          piVar10 = piVar23;
        }
      }
    }
    iVar8 = iRam20103b54;
    puVar22 = puRam20103b50;
    uVar21 = uRam20103b4c & 0xff;
    if ((int)(uVar21 << 0x1f) < 0) {
      if (puRam20103b50 < (uint *)0xb) {
        uStack_64 = CONCAT31(uStack_64._1_3_,(char)((int)puRam20103b50 << 1));
        iVar14 = (int)&uStack_64 + 1;
      }
      else {
        if ((uint *)0xffffffef < puRam20103b50) goto LAB_0c479e70;
        puVar2 = puRam20103b50 + 4;
        iVar14 = FUN_0c9c1e5c((uint)puVar2 & 0xfffffff0);
        uStack_64 = (uint)puVar2 & 0xfffffff0 | 1;
        puStack_60 = puVar22;
        iStack_5c = iVar14;
      }
      func_0x0c595c58(iVar14,iVar8,(byte *)((int)puVar22 + 1));
    }
    else {
      uStack_64 = uRam20103b4c;
      puStack_60 = puRam20103b50;
      iStack_5c = iRam20103b54;
    }
    uVar25 = FUN_0c439b3c();
    FUN_0c478be8(&uStack_64,0x20103b58,uVar25);
    if ((int)(uStack_64 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
    }
    iVar8 = iRam20103b54;
    puVar2 = puRam20103b50;
    uVar21 = uRam20103b4c & 0xff;
    if ((int)(uVar21 << 0x1f) < 0) {
      if (puRam20103b50 < (uint *)0xb) {
        uStack_64 = CONCAT31(uStack_64._1_3_,(char)((int)puRam20103b50 << 1));
        iVar14 = (int)&uStack_64 + 1;
      }
      else {
        puVar22 = &uStack_64;
        puVar15 = puRam20103b50;
        if ((uint *)0xffffffef < puRam20103b50) {
LAB_0c479e70:
          uVar25 = 0xc479e75;
          FUN_0ca47fd4();
          iRam20103b70 = 0;
          puRam20103b74 = (undefined4 *)0x0;
          iRam20103b6c = 0;
          uRam20103b7c = 0x3f800000;
          uRam20103b78 = 0;
          FUN_0ca41f00(0x20103b6c,0xc478ae1,0x200ee6fc,uVar21 - 0x110,uVar21 - 0x110,0x20103b4c,
                       puVar22,puVar15,auStack_68,uVar25);
          iRam20103b58 = 0;
          iRam20103b5c = 0;
          piRam20103b60 = (int *)0x0;
          uRam20103b64 = 0;
          uRam20103b68 = 0x3f800000;
          FUN_0ca41f00(0x20103b58,0xc478b3d,0x200ee6fc);
          FUN_0c9c21e8(0x20103b4c,0x2cc1d360,7);
          return (uint *)0x0;
        }
        puVar22 = puRam20103b50 + 4;
        iVar14 = FUN_0c9c1e5c((uint)puVar22 & 0xfffffff0);
        uStack_64 = (uint)puVar22 & 0xfffffff0 | 1;
        puStack_60 = puVar2;
        iStack_5c = iVar14;
      }
      func_0x0c595c58(iVar14,iVar8,(byte *)((int)puVar2 + 1));
    }
    else {
      uStack_64 = uRam20103b4c;
      puStack_60 = puRam20103b50;
      iStack_5c = iRam20103b54;
    }
    uVar25 = FUN_0c439b3c();
    puVar22 = (uint *)FUN_0c47945c(&uStack_64,0x20103b6c,uVar25);
    if ((int)(uStack_64 << 0x1f) < 0) {
      piStack_48 = (int *)puStack_4c;
      puVar22 = (uint *)FUN_0c9c1e9c(iStack_5c,uStack_64 & 0xfffffffe);
      return puVar22;
    }
    return puVar22;
  }
LAB_0c4795b0:
  fVar27 = (float)param_3[4];
  fVar29 = (float)(param_3[3] + 1);
  fVar28 = (float)uVar4 * fVar27;
  piVar10[1] = uVar16;
  *piVar10 = 0;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    if (uVar4 == 0) {
      uVar21 = 1;
      goto LAB_0c4797f0;
    }
    puVar2 = (uint *)*param_3;
  }
  else {
    uVar21 = uVar4 * 2;
    if (uVar4 < 3) {
      uVar21 = uVar21 + 1;
    }
    else if ((uVar4 - 1 & uVar4) != 0) {
      uVar21 = uVar21 + 1;
    }
LAB_0c4797f0:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    uVar24 = (uint)(0.0 < fVar27) * (int)fVar27;
    if (uVar24 < uVar21) {
      uVar24 = uVar21;
    }
    if (uVar24 == 1) {
      uVar4 = param_3[1];
      if (1 < uVar4) {
        uVar24 = 2;
        goto LAB_0c479980;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar8 = *param_3;
      *param_3 = (int)puVar3;
      if (iVar8 != 0) {
        uVar24 = 2;
LAB_0c47983e:
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar3 = (undefined4 *)*param_3;
        goto LAB_0c47984c;
      }
      uVar24 = 2;
      *puVar3 = 0;
      param_3[1] = 2;
LAB_0c479860:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if (uVar24 * 4 == iVar8) break;
        puVar3 = (undefined4 *)*param_3;
      }
      piVar12 = (int *)param_3[2];
      if (piVar12 != (int *)0x0) {
        uVar21 = uVar24 - 1;
        uVar4 = piVar12[1];
        if ((uVar21 & uVar24) != 0) {
          if (uVar24 <= uVar4) {
            uVar4 = uVar4 - uVar24 * (uVar4 / uVar24);
          }
          *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
          piVar23 = (int *)*piVar12;
joined_r0x0c4798ac:
          if (piVar23 != (int *)0x0) {
            do {
              uVar21 = piVar23[1];
              if (uVar24 <= uVar21) {
                uVar21 = uVar21 - uVar24 * (uVar21 / uVar24);
              }
              if (uVar21 != uVar4) {
                if (*(int *)(*param_3 + uVar21 * 4) != 0) goto code_r0x0c4798c2;
                *(int **)(*param_3 + uVar21 * 4) = piVar12;
              }
              piVar7 = (int *)*piVar23;
              uVar4 = uVar21;
              piVar12 = piVar23;
              piVar23 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c479900;
        }
LAB_0c479b66:
        uVar4 = uVar4 & uVar21;
        *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
        piVar23 = (int *)*piVar12;
joined_r0x0c479b78:
        if (piVar23 != (int *)0x0) {
          do {
            uVar24 = uVar21 & piVar23[1];
            if (uVar24 != uVar4) {
              if (*(int *)(*param_3 + uVar24 * 4) != 0) goto code_r0x0c479b90;
              *(int **)(*param_3 + uVar24 * 4) = piVar12;
            }
            piVar7 = (int *)*piVar23;
            uVar4 = uVar24;
            piVar12 = piVar23;
            piVar23 = piVar7;
            if (piVar7 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c479900:
      uVar4 = param_3[1];
LAB_0c479904:
      puVar2 = (uint *)*param_3;
      if ((uVar4 - 1 & uVar4) == 0) {
        uVar16 = uVar16 & uVar4 - 1;
      }
      else if (uVar4 <= uVar16) {
        iVar8 = uVar16 - uVar4 * (uVar16 / uVar4);
        iStack_2c = iVar8 * 4;
        piVar12 = (int *)puVar2[iVar8];
        goto joined_r0x0c479928;
      }
    }
    else {
      if ((uVar24 - 1 & uVar24) != 0) {
        uVar24 = FUN_0c9b1a94(uVar24);
      }
      uVar4 = param_3[1];
      if (uVar4 < uVar24) {
        if (0x3fffffff < uVar24) goto LAB_0c479ccc;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar24 << 2);
        iVar8 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar8 != 0) goto LAB_0c47983e;
LAB_0c47984c:
        uVar21 = 0;
        param_3[1] = uVar24;
        *puVar3 = 0;
        if (uVar24 != 1) {
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c479860;
        }
        piVar12 = (int *)param_3[2];
        if (piVar12 != (int *)0x0) {
          uVar4 = piVar12[1];
          goto LAB_0c479b66;
        }
        goto LAB_0c479900;
      }
LAB_0c479980:
      if (uVar4 <= uVar24) goto LAB_0c479904;
      fVar27 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar21 = (uint)(0.0 < fVar27) * (int)fVar27;
      if ((2 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
        if (1 < uVar21) {
          uVar21 = 1 << (0x20U - LZCOUNT(uVar21 - 1) & 0xff);
          if (uVar24 < uVar21) goto LAB_0c479afc;
          goto LAB_0c4799d4;
        }
        if (uVar21 <= uVar24) goto LAB_0c479bfe;
        uVar24 = 1;
LAB_0c4799dc:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar24 * 4);
        iVar8 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar8 == 0) {
          param_3[1] = uVar24;
        }
        else {
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          param_3[1] = uVar24;
        }
        *puVar3 = 0;
        if (uVar24 == 1) {
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar4 = 0;
            uVar21 = piVar12[1];
LAB_0c479c4c:
            *(int **)(*param_3 + (uVar21 & uVar4) * 4) = param_3 + 2;
            uVar21 = uVar21 & uVar4;
            piVar23 = (int *)*piVar12;
            while (piVar7 = piVar23, piVar7 != (int *)0x0) {
              uVar24 = piVar7[1] & uVar4;
              if (uVar24 != uVar21) {
                if (*(int *)(*param_3 + uVar24 * 4) == 0) {
                  *(int **)(*param_3 + uVar24 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar7;
                  *piVar7 = **(undefined4 **)(*param_3 + uVar24 * 4);
                  **(int **)(*param_3 + uVar24 * 4) = (int)piVar7;
                  uVar24 = uVar21;
                  piVar7 = piVar12;
                }
              }
              uVar21 = uVar24;
              piVar12 = piVar7;
              piVar23 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (uVar24 * 4 != iVar8);
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar4 = uVar24 - 1;
            uVar21 = piVar12[1];
            if ((uVar4 & uVar24) == 0) goto LAB_0c479c4c;
            if (uVar24 <= uVar21) {
              uVar21 = uVar21 - uVar24 * (uVar21 / uVar24);
            }
            *(int **)(*param_3 + uVar21 * 4) = param_3 + 2;
            for (piVar23 = (int *)*piVar12; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
              uVar4 = piVar23[1];
              if (uVar24 <= uVar4) {
                uVar4 = uVar4 - uVar24 * (uVar4 / uVar24);
              }
              if (uVar4 != uVar21) {
                if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                  *(int **)(*param_3 + uVar4 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar23;
                  *piVar23 = **(int **)(*param_3 + uVar4 * 4);
                  **(undefined4 **)(*param_3 + uVar4 * 4) = piVar23;
                  uVar4 = uVar21;
                  piVar23 = piVar12;
                }
              }
              piVar12 = piVar23;
              uVar21 = uVar4;
            }
          }
        }
        goto LAB_0c479900;
      }
      uVar21 = FUN_0c9b1a94();
      if (uVar24 < uVar21) {
LAB_0c479afc:
        uVar24 = uVar21;
        if (uVar4 <= uVar21) goto LAB_0c479900;
LAB_0c4799d4:
        if (0x3fffffff < uVar24) goto LAB_0c479ccc;
        goto LAB_0c4799dc;
      }
LAB_0c479bfe:
      if (uVar24 != 0) goto LAB_0c4799d4;
      iVar8 = *param_3;
      *param_3 = 0;
      if (iVar8 == 0) {
        param_3[1] = 0;
        puVar2 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar2 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar4 = 0;
    }
    iStack_2c = uVar16 << 2;
  }
  piVar12 = *(int **)((int)puVar2 + iStack_2c);
joined_r0x0c479928:
  if (piVar12 == (int *)0x0) {
    iVar8 = param_3[2];
    param_3[2] = (int)piVar10;
    *piVar10 = iVar8;
    *(int **)((int)puVar2 + iStack_2c) = param_3 + 2;
    if (*piVar10 != 0) {
      uVar21 = *(uint *)(*piVar10 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar21 = uVar21 & uVar4 - 1;
      }
      else if (uVar4 <= uVar21) {
        uVar21 = uVar21 - uVar4 * (uVar21 / uVar4);
      }
      *(int **)(*param_3 + uVar21 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c479606:
  piVar10 = *(int **)(iStack_38 + 8);
  if (piVar10 != (int *)0x0) {
    puVar22 = puVar15 + 4;
LAB_0c47961c:
    do {
      puVar17 = (uint *)puVar15[4];
      puVar5 = puVar22;
      puVar18 = puVar22;
      if (puVar17 != (uint *)0x0) {
        uVar21 = puVar17[4];
        do {
          puVar5 = puVar17;
          if (piVar10[2] < (int)uVar21) {
            puVar13 = (uint *)*puVar17;
            puVar18 = puVar17;
          }
          else {
            if (piVar10[2] <= (int)uVar21) {
              if (*puVar18 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return puVar2;
                }
                goto LAB_0c47961c;
              }
              break;
            }
            puVar13 = (uint *)puVar17[1];
            puVar18 = puVar17 + 1;
          }
          if (puVar13 == (uint *)0x0) break;
          uVar21 = puVar13[4];
          puVar17 = puVar13;
        } while( true );
      }
      puVar2 = (uint *)FUN_0c9c1e5c(0x14);
      uVar21 = piVar10[2];
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar21;
      puVar2[2] = (uint)puVar5;
      *puVar18 = (uint)puVar2;
      uVar21 = *(uint *)puVar15[3];
      if (uVar21 != 0) {
        puVar15[3] = uVar21;
        puVar2 = (uint *)*puVar18;
      }
      puVar18 = (uint *)puVar15[4];
      bVar26 = puVar18 == puVar2;
      if (bVar26) {
        uVar21 = 1;
      }
      bVar9 = (byte)uVar21;
      if (!bVar26) {
        bVar9 = 0;
      }
      *(byte *)(puVar2 + 3) = bVar9;
      puVar17 = puVar2;
      if (!bVar26) {
        do {
          puVar2 = puVar17;
          puVar5 = (uint *)puVar2[2];
          if ((byte)puVar5[3] != 0) break;
          puVar17 = (uint *)puVar5[2];
          puVar13 = (uint *)*puVar17;
          if (puVar5 == puVar13) {
            puVar13 = (uint *)puVar17[1];
            if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
              if ((uint *)*puVar5 != puVar2) {
                puVar2 = (uint *)puVar5[1];
                uVar21 = *puVar2;
                puVar5[1] = uVar21;
                if (uVar21 != 0) {
                  *(uint **)(uVar21 + 8) = puVar5;
                  puVar17 = (uint *)puVar5[2];
                }
                puVar2[2] = (uint)puVar17;
                puVar18 = (uint *)*puVar17;
                if (puVar5 == puVar18) {
                  *puVar17 = (uint)puVar2;
                }
                if (puVar5 != puVar18) {
                  puVar17[1] = (uint)puVar2;
                }
                *puVar2 = (uint)puVar5;
                puVar5[2] = (uint)puVar2;
                puVar17 = (uint *)puVar2[2];
                puVar5 = puVar2;
              }
              *(byte *)(puVar5 + 3) = 1;
              uVar4 = *puVar17;
              *(byte *)(puVar17 + 3) = 0;
              uVar21 = *(uint *)(uVar4 + 4);
              *puVar17 = uVar21;
              if (uVar21 != 0) {
                *(uint **)(uVar21 + 8) = puVar17;
              }
              puVar18 = (uint *)puVar17[2];
              *(uint **)(uVar4 + 8) = puVar18;
              puVar2 = (uint *)*puVar18;
              if (puVar2 == puVar17) {
                *puVar18 = uVar4;
              }
              if (puVar2 != puVar17) {
                puVar18[1] = uVar4;
              }
              *(uint **)(uVar4 + 4) = puVar17;
              puVar17[2] = uVar4;
              break;
            }
          }
          else if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
            if ((uint *)*puVar5 == puVar2) {
              uVar21 = puVar2[1];
              *puVar5 = uVar21;
              if (uVar21 != 0) {
                *(uint **)(uVar21 + 8) = puVar5;
                puVar17 = (uint *)puVar5[2];
              }
              puVar2[2] = (uint)puVar17;
              puVar18 = (uint *)*puVar17;
              if (puVar5 == puVar18) {
                *puVar17 = (uint)puVar2;
              }
              if (puVar5 != puVar18) {
                puVar17[1] = (uint)puVar2;
              }
              puVar2[1] = (uint)puVar5;
              puVar5[2] = (uint)puVar2;
              puVar17 = (uint *)puVar2[2];
              puVar5 = puVar2;
            }
            *(byte *)(puVar5 + 3) = 1;
            puVar18 = (uint *)puVar17[1];
            *(byte *)(puVar17 + 3) = 0;
            uVar21 = *puVar18;
            puVar17[1] = uVar21;
            if (uVar21 != 0) {
              *(uint **)(uVar21 + 8) = puVar17;
            }
            puVar3 = (undefined4 *)puVar17[2];
            puVar18[2] = (uint)puVar3;
            puVar2 = (uint *)*puVar3;
            if (puVar2 == puVar17) {
              *puVar3 = puVar18;
            }
            if (puVar2 != puVar17) {
              puVar3[1] = puVar18;
            }
            *puVar18 = (uint)puVar17;
            puVar17[2] = (uint)puVar18;
            puVar15[5] = puVar15[5] + 1;
            goto LAB_0c47971a;
          }
          puVar2 = (uint *)(uint)(puVar18 == puVar17);
          *(byte *)(puVar5 + 3) = 1;
          *(bool *)(puVar17 + 3) = puVar18 == puVar17;
          *(byte *)(puVar13 + 3) = 1;
        } while (puVar18 != puVar17);
      }
      puVar15[5] = puVar15[5] + 1;
LAB_0c47971a:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return puVar2;
code_r0x0c4798c2:
  *piVar12 = *piVar23;
  *piVar23 = **(int **)(*param_3 + uVar21 * 4);
  **(undefined4 **)(*param_3 + uVar21 * 4) = piVar23;
  piVar23 = (int *)*piVar12;
  goto joined_r0x0c4798ac;
code_r0x0c479b90:
  *piVar12 = *piVar23;
  *piVar23 = **(int **)(*param_3 + uVar24 * 4);
  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar23;
  piVar23 = (int *)*piVar12;
  goto joined_r0x0c479b78;
}


