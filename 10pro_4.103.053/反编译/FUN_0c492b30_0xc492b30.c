// FUN_0c492b30 @ 0xc492b30  (thumb)

int * FUN_0c492b30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  uint *puVar20;
  int *piVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  uint uVar25;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  byte *pbStack_58;
  uint uStack_54;
  uint uStack_50;
  uint *puStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  byte *pbStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  byte *pbStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pbVar8 = pbRam20103d30;
  piVar15 = piRam20103d2c;
  uVar12 = uRam20103d28 & 0xff;
  if ((int)(uVar12 << 0x1f) < 0) {
    if (piRam20103d2c < (int *)0xb) {
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)((int)piRam20103d2c << 1));
      pbVar10 = (byte *)((int)&uStack_48 + 1);
    }
    else {
      if ((int *)0xffffffef < piRam20103d2c) goto LAB_0c49348c;
      piVar4 = piRam20103d2c + 4;
      pbVar10 = (byte *)FUN_0c9c1e5c((uint)piVar4 & 0xfffffff0);
      uStack_48 = (uint)piVar4 & 0xfffffff0 | 1;
      piStack_44 = piVar15;
      pbStack_40 = pbVar10;
    }
    func_0x0c595c58(pbVar10,pbVar8,(int)piVar15 + 1);
  }
  else {
    uStack_48 = uRam20103d28;
    piStack_44 = piRam20103d2c;
    pbStack_40 = pbRam20103d30;
  }
  uStack_3c = 0;
  piStack_38 = (int *)0x0;
  pbStack_34 = (byte *)0x0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  uVar3 = FUN_0c439b3c();
  FUN_0c4922bc(&uStack_48,&uStack_3c,uVar3);
  if ((int)(uStack_48 << 0x1f) < 0) {
    FUN_0c9c1eac(pbStack_40,uStack_48 & 0xfffffffe);
  }
  pbVar8 = pbRam20103d30;
  piVar4 = piRam20103d2c;
  uVar12 = uRam20103d28 & 0xff;
  if ((int)(uVar12 << 0x1f) < 0) {
    if (piRam20103d2c < (int *)0xb) {
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)((int)piRam20103d2c << 1));
      pbVar10 = (byte *)((int)&uStack_48 + 1);
    }
    else {
      piVar15 = &uStack_48;
      if ((int *)0xffffffef < piRam20103d2c) goto LAB_0c49348c;
      piVar15 = piRam20103d2c + 4;
      pbVar10 = (byte *)FUN_0c9c1e5c((uint)piVar15 & 0xfffffff0);
      uStack_48 = (uint)piVar15 & 0xfffffff0 | 1;
      piStack_44 = piVar4;
      pbStack_40 = pbVar10;
    }
    func_0x0c595c58(pbVar10,pbVar8,(int)piVar4 + 1);
  }
  else {
    uStack_48 = uRam20103d28;
    piStack_44 = piRam20103d2c;
    pbStack_40 = pbRam20103d30;
  }
  piVar4 = (int *)FUN_0c439b50();
  pbVar8 = pbStack_40;
  piVar21 = piStack_44;
  uStack_3c = uStack_48;
  piStack_38 = piStack_44;
  pbStack_34 = pbStack_40;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  pbStack_40 = (byte *)0x0;
  uStack_50 = uStack_3c & 1;
  if ((uStack_3c & 1) == 0) {
    piVar21 = (int *)(uStack_3c >> 1 & 0x7f);
    pbVar8 = (byte *)((int)&uStack_3c + 1);
  }
  piVar15 = piVar21;
  pbVar10 = pbVar8;
  piVar16 = piVar21;
  if ((int *)0x3 < piVar21) {
    do {
      pbVar5 = pbVar10 + 4;
      piVar16 = (int *)((int)piVar16 * 0x5bd1e995 ^
                       (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar10 = pbVar5;
    } while (pbVar5 != pbVar8 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
    piVar15 = (int *)((uint)piVar21 & 3);
    pbVar10 = pbVar8 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
  }
  if (piVar15 == (int *)0x2) {
LAB_0c492e42:
    piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar10[1] << 8);
LAB_0c492c02:
    piVar16 = (int *)(((uint)*pbVar10 ^ (uint)piVar16) * 0x5bd1e995);
  }
  else {
    if (piVar15 == (int *)0x3) {
      piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar10[2] << 0x10);
      goto LAB_0c492e42;
    }
    if (piVar15 == (int *)0x1) goto LAB_0c492c02;
  }
  uVar17 = ((uint)piVar16 ^ (uint)piVar16 >> 0xd) * 0x5bd1e995;
  uVar19 = piVar4[1];
  uVar17 = uVar17 ^ uVar17 >> 0xf;
  if (uVar19 == 0) {
    puStack_4c = (uint *)0x0;
  }
  else {
    uVar12 = uVar19 - 1;
    uStack_54 = uVar19 & uVar12;
    if (uStack_54 == 0) {
      uVar25 = uVar17 & uVar12;
    }
    else {
      uVar25 = uVar17;
      if (uVar19 <= uVar17) {
        uVar25 = uVar17 - uVar19 * (uVar17 / uVar19);
      }
    }
    puVar9 = *(undefined4 **)(*piVar4 + uVar25 * 4);
    puStack_4c = (uint *)(uVar25 << 2);
    if (puVar9 != (undefined4 *)0x0) {
      for (piVar15 = (int *)*puVar9; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar13 = piVar15[1];
        piStack_5c = piVar4;
        if (uVar17 == uVar13) {
LAB_0c492c7a:
          uVar13 = (uint)*(byte *)(piVar15 + 2);
          puVar20 = (uint *)(piVar15 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c492c86;
LAB_0c492dfe:
          if (piVar21 == (int *)(uVar13 >> 1)) {
            if (piVar21 == (int *)0x0) goto LAB_0c492d24;
            pbVar10 = pbVar8 + -1;
            puVar14 = puVar20;
            while( true ) {
              puVar14 = (uint *)((int)puVar14 + 1);
              pbVar10 = pbVar10 + 1;
              if (*(byte *)puVar14 != *pbVar10) break;
              if ((byte *)((int)puVar20 + ((uVar13 >> 1) - (int)puVar14)) == (byte *)0x0)
              goto LAB_0c492d24;
            }
          }
        }
        else {
          if (uStack_54 != 0) {
            do {
              if (uVar19 <= uVar13) {
                uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
              }
              if ((uVar25 != uVar13) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c492ca8;
              uVar13 = piVar15[1];
            } while (uVar17 != uVar13);
            goto LAB_0c492c7a;
          }
          do {
            if ((uVar25 != (uVar13 & uVar12)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c492ca8;
            uVar13 = piVar15[1];
          } while (uVar17 != uVar13);
          uVar13 = (uint)*(byte *)(piVar15 + 2);
          puVar20 = (uint *)(piVar15 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c492dfe;
LAB_0c492c86:
          if (((int *)puVar20[1] == piVar21) &&
             (pbStack_58 = pbVar8, iVar6 = FUN_0ca4ed90(puVar20[2],pbVar8,piVar21),
             pbVar8 = pbStack_58, iVar6 == 0)) goto LAB_0c492d24;
        }
        piVar4 = piStack_5c;
      }
    }
  }
LAB_0c492ca8:
  piVar15 = (int *)FUN_0c9c1e5c(0x20);
  puVar20 = (uint *)(piVar15 + 2);
  if (puVar20 != (uint *)0x0) {
    piVar15[5] = (int)(piVar15 + 6);
    piVar15[6] = 0;
    *puVar20 = uStack_3c;
    piVar15[3] = (int)piStack_38;
    piVar15[4] = (int)pbStack_34;
    uStack_3c = 0;
    piStack_38 = (int *)0x0;
    piVar15[7] = 0;
    uStack_50 = 0;
    pbStack_34 = (byte *)0x0;
  }
  piVar15[1] = uVar17;
  *piVar15 = 0;
  fVar24 = (float)(piVar4[3] + 1);
  fVar23 = (float)uVar19 * (float)piVar4[4];
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
    if (uVar19 == 0) {
      uVar12 = 1;
      goto LAB_0c492e7a;
    }
    iVar6 = *piVar4;
  }
  else {
    uVar12 = uVar19 * 2;
    if (uVar19 < 3) {
      uVar12 = uVar12 + 1;
    }
    else if ((uVar19 - 1 & uVar19) != 0) {
      uVar12 = uVar12 + 1;
    }
LAB_0c492e7a:
    fVar23 = (float)FPRoundInt(fVar24 / (float)piVar4[4],0x20,1,0);
    uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar25 < uVar12) {
      uVar25 = uVar12;
    }
    if (uVar25 == 1) {
      uVar19 = piVar4[1];
      if (uVar19 < 2) {
        puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar6 = *piVar4;
        *piVar4 = (int)puVar9;
        if (iVar6 != 0) {
          uVar25 = 2;
LAB_0c492ec4:
          FUN_0c9c1eac(iVar6,piVar4[1] << 2);
          puVar9 = (undefined4 *)*piVar4;
          goto LAB_0c492ece;
        }
        uVar25 = 2;
        piVar4[1] = 2;
        *puVar9 = 0;
LAB_0c492ede:
        iVar6 = 4;
        do {
          *(undefined4 *)(*piVar4 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (uVar25 * 4 != iVar6);
        piVar21 = (int *)piVar4[2];
        if (piVar21 != (int *)0x0) {
          uVar12 = uVar25 - 1;
          uVar19 = piVar21[1];
          if ((uVar12 & uVar25) != 0) {
            if (uVar25 <= uVar19) {
              uVar19 = uVar19 - uVar25 * (uVar19 / uVar25);
            }
            *(int **)(*piVar4 + uVar19 * 4) = piVar4 + 2;
            piVar16 = (int *)*piVar21;
joined_r0x0c492f22:
            if (piVar16 != (int *)0x0) {
              do {
                uVar12 = piVar16[1];
                if (uVar25 <= uVar12) {
                  uVar12 = uVar12 - uVar25 * (uVar12 / uVar25);
                }
                if (uVar12 != uVar19) {
                  if (*(int *)(*piVar4 + uVar12 * 4) != 0) goto code_r0x0c492f38;
                  *(int **)(*piVar4 + uVar12 * 4) = piVar21;
                }
                piVar18 = (int *)*piVar16;
                uVar19 = uVar12;
                piVar21 = piVar16;
                piVar16 = piVar18;
                if (piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c492f72;
          }
LAB_0c4932ec:
          uVar19 = uVar19 & uVar12;
          *(int **)(*piVar4 + uVar19 * 4) = piVar4 + 2;
          piVar16 = (int *)*piVar21;
joined_r0x0c4932fc:
          if (piVar16 != (int *)0x0) {
            do {
              uVar25 = uVar12 & piVar16[1];
              if (uVar25 != uVar19) {
                if (*(int *)(*piVar4 + uVar25 * 4) != 0) goto code_r0x0c493314;
                *(int **)(*piVar4 + uVar25 * 4) = piVar21;
              }
              piVar18 = (int *)*piVar16;
              uVar19 = uVar25;
              piVar21 = piVar16;
              piVar16 = piVar18;
              if (piVar18 == (int *)0x0) break;
            } while( true );
          }
        }
        goto LAB_0c492f72;
      }
      uVar25 = 2;
      uVar12 = 1;
LAB_0c492fea:
      if (uVar19 <= uVar25) goto LAB_0c492f76;
      fVar23 = (float)FPRoundInt((float)(uint)piVar4[3] / (float)piVar4[4],0x20,1,0);
      uVar13 = (uint)(0.0 < fVar23) * (int)fVar23;
      if ((2 < uVar19) && (uVar12 = uVar19 - 1, (uVar12 & uVar19) == 0)) {
        if (1 < uVar13) {
          uVar12 = 0x20 - LZCOUNT(uVar13 - 1);
          uVar13 = 1 << (uVar12 & 0xff);
          if (uVar25 < uVar13) goto LAB_0c4932ba;
          goto LAB_0c49303e;
        }
        if (uVar13 <= uVar25) goto LAB_0c49335a;
        uVar25 = 1;
LAB_0c493046:
        puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar25 * 4);
        iVar6 = *piVar4;
        *piVar4 = (int)puVar9;
        if (iVar6 == 0) {
          piVar4[1] = uVar25;
        }
        else {
          FUN_0c9c1eac(iVar6,piVar4[1] << 2);
          puVar9 = (undefined4 *)*piVar4;
          piVar4[1] = uVar25;
        }
        uVar12 = 0;
        *puVar9 = 0;
        if (uVar25 == 1) {
          piVar21 = (int *)piVar4[2];
          if (piVar21 != (int *)0x0) {
            uVar19 = piVar21[1];
LAB_0c49342a:
            *(int **)(*piVar4 + (uVar19 & uVar12) * 4) = piVar4 + 2;
            uVar19 = uVar19 & uVar12;
            piVar16 = (int *)*piVar21;
            while (piVar18 = piVar16, piVar18 != (int *)0x0) {
              uVar25 = uVar12 & piVar18[1];
              if (uVar25 != uVar19) {
                if (*(int *)(*piVar4 + uVar25 * 4) == 0) {
                  *(int **)(*piVar4 + uVar25 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar18;
                  *piVar18 = **(undefined4 **)(*piVar4 + uVar25 * 4);
                  **(int **)(*piVar4 + uVar25 * 4) = (int)piVar18;
                  uVar25 = uVar19;
                  piVar18 = piVar21;
                }
              }
              uVar19 = uVar25;
              piVar21 = piVar18;
              piVar16 = (int *)*piVar18;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*piVar4 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while (uVar25 * 4 != iVar6);
          piVar21 = (int *)piVar4[2];
          if (piVar21 != (int *)0x0) {
            uVar12 = uVar25 - 1;
            uVar19 = piVar21[1];
            if ((uVar12 & uVar25) == 0) goto LAB_0c49342a;
            if (uVar25 <= uVar19) {
              uVar19 = uVar19 - uVar25 * (uVar19 / uVar25);
            }
            *(int **)(*piVar4 + uVar19 * 4) = piVar4 + 2;
            for (piVar16 = (int *)*piVar21; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              uVar12 = piVar16[1];
              if (uVar25 <= uVar12) {
                uVar12 = uVar12 - uVar25 * (uVar12 / uVar25);
              }
              if (uVar12 != uVar19) {
                if (*(int *)(*piVar4 + uVar12 * 4) == 0) {
                  *(int **)(*piVar4 + uVar12 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar16;
                  *piVar16 = **(int **)(*piVar4 + uVar12 * 4);
                  **(undefined4 **)(*piVar4 + uVar12 * 4) = piVar16;
                  uVar12 = uVar19;
                  piVar16 = piVar21;
                }
              }
              piVar21 = piVar16;
              uVar19 = uVar12;
            }
          }
        }
        goto LAB_0c492f72;
      }
      uVar13 = FUN_0c9b1a94();
      if (uVar25 < uVar13) {
LAB_0c4932ba:
        uVar25 = uVar13;
        if (uVar19 <= uVar13) goto LAB_0c492f72;
LAB_0c49303e:
        if (0x3fffffff < uVar25) {
LAB_0c49348c:
          uVar3 = 0xc493491;
          FUN_0ca47fd4();
          uRam20103d34 = 0xc491749;
          uRam20103d38 = 2;
          FUN_0c9c21e8(0x20103d28,0x2cbc4594,5,0x20103d34,uVar12,piVar15,auStack_60,uVar3);
          return (int *)0x0;
        }
        goto LAB_0c493046;
      }
LAB_0c49335a:
      if (uVar25 != 0) goto LAB_0c49303e;
      iVar6 = *piVar4;
      *piVar4 = 0;
      if (iVar6 == 0) {
        piVar4[1] = 0;
        iVar6 = 0;
      }
      else {
        FUN_0c9c1eac(iVar6,piVar4[1] << 2);
        iVar6 = *piVar4;
        piVar4[1] = 0;
      }
      uVar19 = 0;
    }
    else {
      uVar12 = uVar25 - 1;
      if ((uVar12 & uVar25) != 0) {
        uVar25 = FUN_0c9b1a94(uVar25);
      }
      uVar19 = piVar4[1];
      if (uVar25 <= uVar19) goto LAB_0c492fea;
      if (0x3fffffff < uVar25) goto LAB_0c49348c;
      puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar25 << 2);
      iVar6 = *piVar4;
      *piVar4 = (int)puVar9;
      if (iVar6 != 0) goto LAB_0c492ec4;
LAB_0c492ece:
      uVar12 = 0;
      piVar4[1] = uVar25;
      *puVar9 = 0;
      if (uVar25 != 1) goto LAB_0c492ede;
      piVar21 = (int *)piVar4[2];
      if (piVar21 != (int *)0x0) {
        uVar19 = piVar21[1];
        goto LAB_0c4932ec;
      }
LAB_0c492f72:
      uVar19 = piVar4[1];
LAB_0c492f76:
      iVar6 = *piVar4;
      if ((uVar19 - 1 & uVar19) == 0) {
        uVar17 = uVar17 & uVar19 - 1;
      }
      else if (uVar19 <= uVar17) {
        puStack_4c = (uint *)((uVar17 - uVar19 * (uVar17 / uVar19)) * 4);
        piVar21 = *(int **)(iVar6 + (int)puStack_4c);
        goto joined_r0x0c492f98;
      }
    }
    puStack_4c = (uint *)(uVar17 << 2);
  }
  piVar21 = *(int **)(iVar6 + (int)puStack_4c);
joined_r0x0c492f98:
  if (piVar21 == (int *)0x0) {
    *piVar15 = piVar4[2];
    piVar4[2] = (int)piVar15;
    *(int **)(iVar6 + (int)puStack_4c) = piVar4 + 2;
    if (*piVar15 != 0) {
      uVar12 = *(uint *)(*piVar15 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar12 = uVar12 & uVar19 - 1;
      }
      else if (uVar19 <= uVar12) {
        uVar12 = uVar12 - uVar19 * (uVar12 / uVar19);
      }
      *(int **)(*piVar4 + uVar12 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar21;
    *piVar21 = (int)piVar15;
  }
  piVar4[3] = piVar4[3] + 1;
LAB_0c492d24:
  piVar4 = (int *)FUN_0c9c1e5c(0x1c);
  puVar9 = (undefined4 *)FUN_0c9c1e5c(0x20);
  piVar4[4] = 0x21;
  *(undefined1 *)((int)puVar9 + 0x11) = 0;
  piVar4[5] = 0x11;
  piVar4[6] = (int)puVar9;
  uVar2 = uRam2cc1d534;
  uVar1 = uRam2cc1d530;
  uVar3 = uRam2cc1d52c;
  puVar9[3] = uRam2cc1d538;
  uVar11 = uRam2cc1d53c;
  *puVar9 = uVar3;
  puVar9[1] = uVar1;
  puVar9[2] = uVar2;
  *(undefined1 *)(puVar9 + 4) = uVar11;
  piVar21 = (int *)puVar20[4];
  piVar15 = piVar15 + 6;
joined_r0x0c492d6a:
  piVar16 = piVar21;
  piVar21 = piVar15;
  if (piVar16 != (int *)0x0) {
    do {
      puStack_4c = puVar20;
      if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
        uVar12 = piVar16[5];
        iVar6 = piVar16[6];
      }
      else {
        uVar12 = (uint)(*(byte *)(piVar16 + 4) >> 1);
        iVar6 = (int)piVar16 + 0x11;
      }
      uVar19 = uVar12;
      if (0x10 < uVar12) {
        uVar19 = 0x11;
      }
      iVar7 = FUN_0ca4ed90(puVar9,iVar6,uVar19);
      if (iVar7 == 0) {
        if (0x11 < uVar12) goto LAB_0c492e5c;
      }
      else if (iVar7 < 0) goto LAB_0c492e5c;
      iVar6 = FUN_0ca4ed90(iVar6,puVar9,uVar19);
      piVar21 = piVar16;
      puVar20 = puStack_4c;
      if (iVar6 == 0) {
        if (0x10 < uVar12) {
LAB_0c492db0:
          if (*piVar15 == 0) break;
          FUN_0c9c1eac(puVar9,0x20);
          piVar15 = (int *)FUN_0c9c1eac(piVar4,0x1c);
          goto LAB_0c492dcc;
        }
      }
      else if (-1 < iVar6) goto LAB_0c492db0;
      if ((int *)piVar16[1] == (int *)0x0) {
        piVar15 = piVar16 + 1;
        break;
      }
      piVar15 = piVar16 + 1;
      piVar16 = (int *)piVar16[1];
    } while( true );
  }
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = (int)piVar21;
  *piVar15 = (int)piVar4;
  uVar12 = *(uint *)puVar20[3];
  if (uVar12 != 0) {
    puVar20[3] = uVar12;
    piVar4 = (int *)*piVar15;
  }
  piVar15 = (int *)puVar20[4];
  bVar22 = piVar15 == piVar4;
  if (bVar22) {
    uVar12 = 1;
  }
  uVar11 = (undefined1)uVar12;
  if (!bVar22) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar11;
  do {
    if ((bVar22) || (piVar21 = (int *)piVar4[2], (char)piVar21[3] != '\0')) {
LAB_0c493256:
      puVar20[5] = puVar20[5] + 1;
LAB_0c492dcc:
      if (uStack_50 != 0) {
        piVar15 = (int *)FUN_0c9c1e9c(pbStack_34,uStack_3c & 0xfffffffe);
        return piVar15;
      }
      return piVar15;
    }
    piVar18 = (int *)piVar21[2];
    piVar16 = (int *)*piVar18;
    if (piVar21 == piVar16) {
      iVar6 = piVar18[1];
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
        if ((int *)*piVar21 != piVar4) {
          piVar4 = (int *)piVar21[1];
          iVar6 = *piVar4;
          piVar21[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar21;
            piVar18 = (int *)piVar21[2];
          }
          piVar4[2] = (int)piVar18;
          piVar16 = (int *)*piVar18;
          if (piVar21 == piVar16) {
            *piVar18 = (int)piVar4;
          }
          if (piVar21 != piVar16) {
            piVar18[1] = (int)piVar4;
          }
          *piVar4 = (int)piVar21;
          piVar21[2] = (int)piVar4;
          piVar18 = (int *)piVar4[2];
          piVar21 = piVar4;
        }
        *(undefined1 *)(piVar21 + 3) = 1;
        iVar7 = *piVar18;
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar6 = *(int *)(iVar7 + 4);
        *piVar18 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar18;
        }
        piVar21 = (int *)piVar18[2];
        *(int **)(iVar7 + 8) = piVar21;
        piVar4 = (int *)*piVar21;
        if (piVar4 == piVar18) {
          *piVar21 = iVar7;
        }
        if (piVar4 != piVar18) {
          piVar21[1] = iVar7;
        }
        *(int **)(iVar7 + 4) = piVar18;
        piVar18[2] = iVar7;
        goto LAB_0c493256;
      }
      *(undefined1 *)(piVar21 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar15 == piVar18;
      *(undefined1 *)(iVar6 + 0xc) = 1;
    }
    else {
      if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
        if ((int *)*piVar21 == piVar4) {
          iVar6 = piVar4[1];
          *piVar21 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar21;
            piVar18 = (int *)piVar21[2];
          }
          piVar4[2] = (int)piVar18;
          piVar16 = (int *)*piVar18;
          if (piVar21 == piVar16) {
            *piVar18 = (int)piVar4;
          }
          if (piVar21 != piVar16) {
            piVar18[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar21;
          piVar21[2] = (int)piVar4;
          piVar18 = (int *)piVar4[2];
          piVar21 = piVar4;
        }
        *(undefined1 *)(piVar21 + 3) = 1;
        piVar4 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar6 = *piVar4;
        piVar18[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar18;
        }
        puVar9 = (undefined4 *)piVar18[2];
        piVar4[2] = (int)puVar9;
        piVar21 = (int *)*puVar9;
        if (piVar21 == piVar18) {
          *puVar9 = piVar4;
        }
        if (piVar21 != piVar18) {
          puVar9[1] = piVar4;
        }
        *piVar4 = (int)piVar18;
        piVar18[2] = (int)piVar4;
        goto LAB_0c493256;
      }
      *(undefined1 *)(piVar21 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar15 == piVar18;
      *(undefined1 *)(piVar16 + 3) = 1;
    }
    bVar22 = piVar15 == piVar18;
    piVar4 = piVar18;
  } while( true );
code_r0x0c492f38:
  *piVar21 = *piVar16;
  *piVar16 = **(int **)(*piVar4 + uVar12 * 4);
  **(undefined4 **)(*piVar4 + uVar12 * 4) = piVar16;
  piVar16 = (int *)*piVar21;
  goto joined_r0x0c492f22;
code_r0x0c493314:
  *piVar21 = *piVar16;
  *piVar16 = **(int **)(*piVar4 + uVar25 * 4);
  **(undefined4 **)(*piVar4 + uVar25 * 4) = piVar16;
  piVar16 = (int *)*piVar21;
  goto joined_r0x0c4932fc;
LAB_0c492e5c:
  piVar21 = (int *)*piVar16;
  piVar15 = piVar16;
  puVar20 = puStack_4c;
  goto joined_r0x0c492d6a;
}


