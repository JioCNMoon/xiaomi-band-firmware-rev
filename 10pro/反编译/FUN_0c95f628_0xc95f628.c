// FUN_0c95f628 @ 0xc95f628  (thumb)

void FUN_0c95f628(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint extraout_r1;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint unaff_r4;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  byte *pbVar22;
  uint *puVar23;
  int *unaff_r5;
  uint *puVar24;
  uint *puVar25;
  undefined4 *unaff_r7;
  undefined1 *puVar26;
  undefined1 *puVar27;
  uint unaff_r8;
  byte *unaff_r9;
  int iVar28;
  uint uVar29;
  int iVar30;
  int unaff_r11;
  byte *pbVar31;
  uint uVar32;
  char cVar33;
  char cVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined1 auStack_b8 [4];
  int iStack_b4;
  uint uStack_b0;
  uint *puStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  uint *puStack_88;
  int iStack_84;
  int *piStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined1 *puStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  byte *pbStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (unaff_r8 == 0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar11 = unaff_r8 - 1;
    unaff_r7[1] = unaff_r8 & uVar11;
    if ((unaff_r8 & uVar11) == 0) {
      uVar29 = unaff_r4 & uVar11;
    }
    else {
      uVar29 = unaff_r4;
      if (unaff_r8 <= unaff_r4) {
        uVar29 = unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8);
      }
    }
    param_3 = (byte *)(uVar29 << 2);
    piVar12 = *(int **)(*unaff_r5 + uVar29 * 4);
    unaff_r7[2] = param_3;
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      unaff_r7[4] = unaff_r5;
      do {
        uVar13 = piVar12[1];
        if (unaff_r4 == uVar13) {
LAB_0c95f682:
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar6 = (byte *)(piVar12 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c95f68e;
LAB_0c95fb98:
          if (unaff_r9 == (byte *)(uVar13 >> 1)) {
            if (unaff_r9 != (byte *)0x0) {
              pbVar22 = (byte *)(unaff_r11 + -1);
              pbVar31 = pbVar6;
              while( true ) {
                pbVar31 = pbVar31 + 1;
                pbVar22 = pbVar22 + 1;
                param_3 = (byte *)(uint)*pbVar22;
                if ((byte *)(uint)*pbVar31 != param_3) break;
                if (pbVar6 + ((uVar13 >> 1) - (int)pbVar31) == (byte *)0x0) goto LAB_0c95fbc8;
              }
              goto LAB_0c95f6a8;
            }
            goto LAB_0c95fbc8;
          }
        }
        else {
          param_3 = (byte *)unaff_r7[1];
          if (param_3 != (byte *)0x0) {
            do {
              if (unaff_r8 <= uVar13) {
                param_3 = (byte *)(uVar13 / unaff_r8);
                uVar13 = uVar13 - unaff_r8 * (int)param_3;
              }
              if ((uVar29 != uVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c95f6ae;
              uVar13 = piVar12[1];
            } while (unaff_r4 != uVar13);
            goto LAB_0c95f682;
          }
          do {
            if ((uVar29 != (uVar13 & uVar11)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
            goto LAB_0c95f6ae;
            uVar13 = piVar12[1];
          } while (unaff_r4 != uVar13);
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar6 = (byte *)(piVar12 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c95fb98;
LAB_0c95f68e:
          if ((*(byte **)(pbVar6 + 4) == unaff_r9) &&
             (param_3 = unaff_r9, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8)), iVar2 == 0)) {
LAB_0c95fbc8:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c95f746;
          }
        }
LAB_0c95f6a8:
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
LAB_0c95f6ae:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  piVar12 = (int *)FUN_0c689664(0x20);
  if (piVar12 + 2 != (int *)0x0) {
    iVar30 = unaff_r7[0xe];
    iVar28 = unaff_r7[0xf];
    piVar12[5] = unaff_r7[0xd];
    piVar12[6] = iVar30;
    iVar2 = unaff_r7[10];
    iVar5 = unaff_r7[0xb];
    param_3 = (byte *)unaff_r7[0xc];
    piVar12[7] = iVar28;
    unaff_r7[10] = 0;
    piVar12[2] = iVar2;
    piVar12[3] = iVar5;
    piVar12[4] = (int)param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar28 == 0) {
      param_3 = (byte *)(piVar12 + 6);
      piVar12[5] = (int)param_3;
    }
    else {
      *(int **)(iVar30 + 8) = piVar12 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar36 = (float)unaff_r5[4];
  fVar38 = (float)(unaff_r5[3] + 1);
  fVar37 = (float)unaff_r8 * fVar36;
  piVar12[1] = unaff_r4;
  *piVar12 = 0;
  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
    if (unaff_r8 == 0) {
      uVar11 = 1;
      goto LAB_0c95fc30;
    }
    iVar2 = *unaff_r5;
    iVar5 = unaff_r7[2];
  }
  else {
    uVar11 = unaff_r8 * 2;
    if (unaff_r8 < 3) {
      uVar11 = uVar11 + 1;
    }
    else if ((unaff_r8 - 1 & unaff_r8) != 0) {
      uVar11 = uVar11 + 1;
    }
LAB_0c95fc30:
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    uVar29 = (uint)(0.0 < fVar36) * (int)fVar36;
    if (uVar29 < uVar11) {
      uVar29 = uVar11;
    }
    if (uVar29 == 1) {
      unaff_r8 = unaff_r5[1];
      if (1 < unaff_r8) {
        uVar29 = 2;
        goto LAB_0c95fd60;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r5;
      *unaff_r5 = (int)puVar7;
      if (iVar2 != 0) {
        uVar29 = 2;
LAB_0c95fc78:
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        puVar7 = (undefined4 *)*unaff_r5;
        goto LAB_0c95fc82;
      }
      uVar29 = 2;
      *puVar7 = 0;
      unaff_r5[1] = 2;
LAB_0c95fc94:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if (uVar29 * 4 == iVar2) break;
        puVar7 = (undefined4 *)*unaff_r5;
      }
      piVar14 = (int *)unaff_r5[2];
      if (piVar14 != (int *)0x0) {
        uVar11 = uVar29 - 1;
        uVar13 = piVar14[1];
        if ((uVar11 & uVar29) == 0) {
LAB_0c95ff74:
          *(int **)(*unaff_r5 + (uVar13 & uVar11) * 4) = unaff_r5 + 2;
          uVar29 = uVar13 & uVar11;
          piVar21 = (int *)*piVar14;
          while (piVar20 = piVar21, piVar20 != (int *)0x0) {
            uVar13 = piVar20[1] & uVar11;
            if (uVar13 != uVar29) {
              if (*(int *)(*unaff_r5 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar13 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar20;
                *piVar20 = **(int **)(*unaff_r5 + uVar13 * 4);
                **(undefined4 **)(*unaff_r5 + uVar13 * 4) = piVar20;
                uVar13 = uVar29;
                piVar20 = piVar14;
              }
            }
            uVar29 = uVar13;
            piVar14 = piVar20;
            piVar21 = (int *)*piVar20;
          }
        }
        else {
          if (uVar29 <= uVar13) {
            uVar13 = uVar13 - uVar29 * (uVar13 / uVar29);
          }
          *(int **)(*unaff_r5 + uVar13 * 4) = unaff_r5 + 2;
          for (piVar21 = (int *)*piVar14; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
            uVar11 = piVar21[1];
            if (uVar29 <= uVar11) {
              uVar11 = uVar11 - uVar29 * (uVar11 / uVar29);
            }
            if (uVar11 != uVar13) {
              if (*(int *)(*unaff_r5 + uVar11 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar11 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar21;
                *piVar21 = **(undefined4 **)(*unaff_r5 + uVar11 * 4);
                **(int **)(*unaff_r5 + uVar11 * 4) = (int)piVar21;
                uVar11 = uVar13;
                piVar21 = piVar14;
              }
            }
            piVar14 = piVar21;
            uVar13 = uVar11;
          }
        }
      }
      goto LAB_0c95fd26;
    }
    if ((uVar29 - 1 & uVar29) != 0) {
      uVar29 = FUN_0c14b6ec(uVar29);
    }
    unaff_r8 = unaff_r5[1];
    if (unaff_r8 < uVar29) {
      if (uVar29 < 0x40000000) {
        puVar7 = (undefined4 *)FUN_0c689664(uVar29 << 2);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar7;
        if (iVar2 != 0) goto LAB_0c95fc78;
LAB_0c95fc82:
        uVar11 = 0;
        unaff_r5[1] = uVar29;
        *puVar7 = 0;
        if (uVar29 != 1) {
          puVar7 = (undefined4 *)*unaff_r5;
          goto LAB_0c95fc94;
        }
        piVar14 = (int *)unaff_r5[2];
        if (piVar14 != (int *)0x0) {
          uVar13 = piVar14[1];
          goto LAB_0c95ff74;
        }
        goto LAB_0c95fd26;
      }
LAB_0c9600b0:
      uVar39 = heapcheck();
      puStack_54 = (uint *)uVar39;
      bVar1 = (byte)*puStack_54;
      iStack_5c = (int)((ulonglong)uVar39 >> 0x20);
      uVar11 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar29 = (uint)(bVar1 >> 1);
        pbVar6 = (byte *)((int)puStack_54 + 1);
      }
      else {
        uVar29 = puStack_54[1];
        pbVar6 = (byte *)puStack_54[2];
      }
      uVar13 = uVar29;
      uVar19 = uVar29;
      pbVar31 = pbVar6;
      if (3 < uVar29) {
        do {
          pbVar22 = pbVar31 + 4;
          uVar13 = uVar13 * 0x5bd1e995 ^
                   (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar31 = pbVar22;
        } while (pbVar22 != pbVar6 + (uVar29 - 4 & 0xfffffffc) + 4);
        uVar19 = uVar29 & 3;
        pbVar31 = pbVar6 + (uVar29 - 4 & 0xfffffffc) + 4;
      }
      if (uVar19 == 2) {
LAB_0c96042a:
        uVar13 = uVar13 ^ (uint)pbVar31[1] << 8;
LAB_0c960430:
        uVar19 = *(uint *)(param_3 + 4);
        uVar13 = (*pbVar31 ^ uVar13) * 0x5bd1e995;
      }
      else {
        if (uVar19 == 3) {
          uVar13 = uVar13 ^ (uint)pbVar31[2] << 0x10;
          goto LAB_0c96042a;
        }
        if (uVar19 == 1) goto LAB_0c960430;
        uVar19 = *(uint *)(param_3 + 4);
      }
      if (uVar19 != 0) {
        uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
        uVar32 = uVar19 - 1;
        uVar13 = uVar13 ^ uVar13 >> 0xf;
        pbStack_58 = (byte *)(uVar19 & uVar32);
        if ((byte *)(uVar19 & uVar32) == (byte *)0x0) {
          uVar15 = uVar13 & uVar32;
        }
        else {
          uVar15 = uVar13;
          if (uVar19 <= uVar13) {
            uVar15 = uVar13 - uVar19 * (uVar13 / uVar19);
          }
        }
        puVar7 = *(undefined4 **)(*(int *)param_3 + uVar15 * 4);
        if ((puVar7 != (undefined4 *)0x0) && (pbVar31 = (byte *)*puVar7, pbVar31 != (byte *)0x0)) {
          pbStack_64 = param_3;
          uStack_60 = uVar11;
          do {
            uVar18 = *(uint *)(pbVar31 + 4);
            if (uVar13 == uVar18) {
LAB_0c9604ae:
              uVar11 = (uint)pbVar31[8];
              pbVar22 = pbVar31 + 8;
              if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c9604b8;
LAB_0c9604f8:
              if (uVar29 == uVar11 >> 1) {
                if (uVar29 != 0) {
                  pbVar8 = pbVar6 + -1;
                  pbVar3 = pbVar22;
                  while( true ) {
                    pbVar3 = pbVar3 + 1;
                    pbVar8 = pbVar8 + 1;
                    if (*pbVar3 != *pbVar8) break;
                    if (pbVar22 + ((uVar11 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c960522;
                  }
                  goto LAB_0c9604ce;
                }
                goto LAB_0c960522;
              }
            }
            else {
              uVar11 = uStack_60;
              param_3 = pbStack_64;
              if (pbStack_58 != (byte *)0x0) {
                do {
                  if (uVar19 <= uVar18) {
                    uVar18 = uVar18 - uVar19 * (uVar18 / uVar19);
                  }
                  if ((uVar15 != uVar18) || (pbVar31 = *(byte **)pbVar31, pbVar31 == (byte *)0x0))
                  goto LAB_0c960130;
                  uVar18 = *(uint *)(pbVar31 + 4);
                } while (uVar13 != uVar18);
                goto LAB_0c9604ae;
              }
              do {
                if ((uVar15 != (uVar32 & uVar18)) ||
                   (pbVar31 = *(byte **)pbVar31, pbVar31 == (byte *)0x0)) goto LAB_0c960130;
                uVar18 = *(uint *)(pbVar31 + 4);
              } while (uVar13 != uVar18);
              uVar11 = (uint)pbVar31[8];
              pbVar22 = pbVar31 + 8;
              if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c9604f8;
LAB_0c9604b8:
              if ((*(uint *)(pbVar22 + 4) == uVar29) &&
                 (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar22 + 8),pbVar6,uVar29), iVar2 == 0)) {
LAB_0c960522:
                param_3 = pbStack_64;
                if (uStack_60 != 0) goto LAB_0c960336;
                goto LAB_0c96052c;
              }
            }
LAB_0c9604ce:
            pbVar31 = *(byte **)pbVar31;
            uVar11 = uStack_60;
            param_3 = pbStack_64;
          } while (pbVar31 != (byte *)0x0);
        }
      }
LAB_0c960130:
      piVar12 = &iStack_48;
      piStack_4c = piVar12;
      iStack_48 = 0;
      iStack_44 = 0;
      if (uVar11 != 0) {
        piVar14 = (int *)puStack_54[1];
        uVar11 = puStack_54[2];
        if (piVar14 < (int *)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar14 << 1));
          pbVar6 = (byte *)((int)&uStack_40 + 1);
LAB_0c9607ca:
          piVar21 = piStack_4c;
          func_0x0ca00680(pbVar6,uVar11,(int)piVar14 + 1);
          goto LAB_0c960150;
        }
        if (piVar14 < (int *)0xfffffff0) {
          pbVar6 = (byte *)FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
          uStack_40 = (uint)(piVar14 + 4) & 0xfffffff0 | 1;
          piStack_3c = piVar14;
          pbStack_38 = pbVar6;
          goto LAB_0c9607ca;
        }
LAB_0c960c74:
        uVar4 = 0xc960c79;
        heapcheck();
        iVar2 = iRam2013da64;
        puVar27 = auStack_90;
        puVar26 = auStack_90;
        piStack_80 = piVar12;
        pbStack_7c = param_3;
        pbStack_78 = pbVar31;
        puStack_74 = (undefined1 *)&piStack_68;
        piStack_70 = piVar14;
        uStack_6c = uVar4;
        if (iRam2013da64 != 0) {
          iVar5 = 0;
          do {
            *(undefined4 *)(iRam2013da60 + iVar5 * 4) = 0;
            piVar12 = piRam2013da68;
            iVar5 = iVar5 + 1;
          } while (iVar2 != iVar5);
          piRam2013da68 = (int *)0x0;
          uRam2013da6c = 0;
          puStack_74 = (undefined1 *)&piStack_68;
          if (piVar12 != (int *)0x0) {
            bVar1 = *(byte *)(piVar12 + 5);
            piVar14 = (int *)*piVar12;
            puStack_74 = (undefined1 *)&piStack_68;
            while( true ) {
              piVar21 = piVar14;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
                FUN_0c688864(piVar12,0x24);
              }
              else {
                FUN_0c688864(piVar12,0x24);
              }
              if (piVar21 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar21 + 5);
              piVar14 = (int *)*piVar21;
              piVar12 = piVar21;
            }
          }
        }
        iVar2 = iRam2013da50;
        if (iRam2013da50 != 0) {
          iVar5 = 0;
          do {
            *(undefined4 *)(iRam2013da4c + iVar5 * 4) = 0;
            piVar12 = piRam2013da54;
            iVar5 = iVar5 + 1;
          } while (iVar2 != iVar5);
          piRam2013da54 = (int *)0x0;
          uRam2013da58 = 0;
          if (piVar12 != (int *)0x0) {
            bVar1 = *(byte *)(piVar12 + 5);
            piVar14 = (int *)*piVar12;
            while( true ) {
              piVar21 = piVar14;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
                FUN_0c688864(piVar12,0x24);
              }
              else {
                FUN_0c688864(piVar12,0x24);
              }
              if (piVar21 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar21 + 5);
              piVar14 = (int *)*piVar21;
              piVar12 = piVar21;
            }
          }
        }
        iVar2 = iRam2013da48;
        puVar24 = puRam2013da44;
        puVar23 = (uint *)0x2013da40;
        if ((int)(uRam2013da40 << 0x1f) < 0) {
          if (puRam2013da44 < (uint *)0xb) {
            uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013da44 << 1));
            iVar5 = (int)&uStack_8c + 1;
          }
          else {
            if ((uint *)0xffffffef < puRam2013da44) goto LAB_0c960e18;
            puVar25 = puRam2013da44 + 4;
            iVar5 = FUN_0c689664((uint)puVar25 & 0xfffffff0);
            uStack_8c = (uint)puVar25 & 0xfffffff0 | 1;
            puStack_88 = puVar24;
            iStack_84 = iVar5;
          }
          func_0x0ca00680(iVar5,iVar2,(int)puVar24 + 1);
        }
        else {
          uStack_8c = uRam2013da40;
          puStack_88 = puRam2013da44;
          iStack_84 = iRam2013da48;
        }
        uVar4 = FUN_0c8cb898();
        FUN_0c95f4f0(&uStack_8c,0x2013da60,uVar4);
        if ((int)(uStack_8c << 0x1f) < 0) {
          FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
        }
        iVar2 = iRam2013da48;
        puVar25 = puRam2013da44;
        if ((int)(uRam2013da40 << 0x1f) < 0) {
          if (puRam2013da44 < (uint *)0xb) {
            uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013da44 << 1));
            iVar5 = (int)&uStack_8c + 1;
          }
          else {
            puVar24 = &uStack_8c;
            if ((uint *)0xffffffef < puRam2013da44) {
LAB_0c960e18:
              cVar34 = SCARRY4((int)puRam2013da44,0x11);
              cVar33 = (int)puRam2013da44 + 0x11 < 0;
              uVar4 = 0xc960e1d;
              heapcheck();
              iVar5 = iRam0000001f;
              puVar25 = puRam0000001b;
              uVar11 = uRam00000017;
              iVar2 = iRam00000013;
              if (cVar33 != cVar34) {
                uVar13 = 0x13;
                uVar29 = extraout_r1;
                if (cVar34 == '\0') goto LAB_0c960ebc;
                if (cVar34 == '\0') goto LAB_0c960ea8;
                uStack_94 = uVar4;
                puStack_98 = auStack_90;
                puStack_9c = puVar24;
                uStack_a0 = 0x2013da40;
                puVar27 = auStack_b8;
                uStack_a4 = uRam00000023;
                uRam00000023 = 0x3f800000;
                iRam00000013 = 0;
                iRam0000001f = 0;
                iStack_b4 = iVar2;
                uStack_b0 = uRam00000017;
                uRam00000017 = 0;
                puStack_ac = puRam0000001b;
                puRam0000001b = (uint *)0x0;
                iStack_a8 = iVar5;
                if (iVar5 != 0) {
                  uVar29 = puVar25[1];
                  if ((uVar11 & uVar11 - 1) == 0) {
                    uVar29 = uVar29 & uVar11 - 1;
                  }
                  else if (uVar11 <= uVar29) {
                    uVar29 = uVar29 - uVar11 * (uVar29 / uVar11);
                  }
                  *(uint ***)(iVar2 + uVar29 * 4) = &puStack_ac;
                  if (iRam0000001f != 0) {
                    uVar11 = puRam0000001b[1];
                    if ((uRam00000017 & uRam00000017 - 1) == 0) {
                      uVar11 = uVar11 & uRam00000017 - 1;
                    }
                    else if (uRam00000017 <= uVar11) {
                      uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
                    }
                    *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
                  }
                }
                if (puVar25 != (uint *)0x0) {
                  puVar24 = (uint *)*puVar25;
                  bVar1 = (byte)puVar25[5];
                  puVar23 = puVar25;
                  puVar26 = auStack_b8;
                  while( true ) {
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      uVar13 = puVar23[7];
                      uVar29 = puVar23[5] & 0xfffffffe;
LAB_0c960ebc:
                      FUN_0c688864(uVar13,uVar29);
                      FUN_0c688864(puVar23,0x24);
                      puVar23 = puVar24;
                      puVar27 = puVar26;
                    }
                    else {
                      FUN_0c688864(puVar23,0x24);
                      puVar23 = puVar24;
                      puVar27 = puVar26;
                    }
                    if (puVar23 == (uint *)0x0) break;
LAB_0c960ea8:
                    puVar24 = (uint *)*puVar23;
                    bVar1 = (byte)puVar23[5];
                    puVar26 = puVar27;
                  }
                }
                iVar2 = *(int *)(puVar27 + 4);
                *(undefined4 *)(puVar27 + 4) = 0;
                if (iVar2 != 0) {
                  FUN_0c688864(iVar2,*(int *)(puVar27 + 8) << 2);
                }
              }
              return;
            }
            puVar23 = puRam2013da44 + 4;
            iVar5 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
            uStack_8c = (uint)puVar23 & 0xfffffff0 | 1;
            puStack_88 = puVar25;
            iStack_84 = iVar5;
          }
          func_0x0ca00680(iVar5,iVar2,(int)puVar25 + 1);
        }
        else {
          uStack_8c = uRam2013da40;
          puStack_88 = puRam2013da44;
          iStack_84 = iRam2013da48;
        }
        uVar4 = FUN_0c8cb898();
        FUN_0c9600b4(&uStack_8c,0x2013da4c,uVar4);
        if ((int)(uStack_8c << 0x1f) < 0) {
          FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
          return;
        }
        return;
      }
      uStack_40 = *puStack_54;
      piStack_3c = (int *)puStack_54[1];
      pbStack_38 = (byte *)puStack_54[2];
      piVar21 = piVar12;
LAB_0c960150:
      piStack_34 = piVar21;
      iStack_30 = iStack_48;
      iStack_2c = iStack_44;
      if (iStack_44 == 0) {
        piStack_68 = &iStack_30;
        piStack_34 = &iStack_30;
      }
      else {
        *(int **)(iStack_48 + 8) = &iStack_30;
        piStack_68 = &iStack_30;
        piStack_4c = piVar12;
        iStack_48 = 0;
        iStack_44 = 0;
      }
      bVar35 = (uStack_40 & 1) == 0;
      bVar1 = (byte)uStack_40;
      if (bVar35) {
        bVar1 = (byte)uStack_40 >> 1;
      }
      piVar21 = piStack_3c;
      pbVar6 = pbStack_38;
      if (bVar35) {
        piVar21 = (int *)(uint)bVar1;
        pbVar6 = (byte *)((int)&uStack_40 + 1);
      }
      piVar12 = piVar21;
      piVar20 = piVar21;
      pbVar31 = pbVar6;
      if ((int *)0x3 < piVar21) {
        do {
          pbVar22 = pbVar31 + 4;
          piVar20 = (int *)((*(int *)pbVar31 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                           (int)piVar20 * 0x5bd1e995);
          pbVar31 = pbVar22;
        } while (pbVar22 != pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
        piVar12 = (int *)((uint)piVar21 & 3);
        pbVar31 = pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
      }
      if (piVar12 == (int *)0x2) {
LAB_0c9607dc:
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar31[1] << 8);
LAB_0c9601d0:
        piVar20 = (int *)(((uint)*pbVar31 ^ (uint)piVar20) * 0x5bd1e995);
      }
      else {
        if (piVar12 == (int *)0x3) {
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar31[2] << 0x10);
          goto LAB_0c9607dc;
        }
        if (piVar12 == (int *)0x1) goto LAB_0c9601d0;
      }
      piVar14 = *(int **)(param_3 + 4);
      uVar11 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar12 = (int *)(uVar11 ^ uVar11 >> 0xf);
      if (piVar14 == (int *)0x0) {
        uStack_60 = 0;
      }
      else {
        uVar11 = (int)piVar14 - 1;
        pbStack_64 = (byte *)((uint)piVar14 & uVar11);
        if ((byte *)((uint)piVar14 & uVar11) == (byte *)0x0) {
          piVar20 = (int *)((uint)piVar12 & uVar11);
        }
        else {
          piVar20 = piVar12;
          if (piVar14 <= piVar12) {
            piVar20 = (int *)((int)piVar12 - (int)piVar14 * ((uint)piVar12 / (uint)piVar14));
          }
        }
        piVar9 = *(int **)(*(int *)param_3 + (int)piVar20 * 4);
        uStack_60 = (int)piVar20 << 2;
        if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
          pbStack_58 = param_3;
          do {
            piVar16 = (int *)piVar9[1];
            param_3 = pbStack_58;
            if (piVar12 == piVar16) {
LAB_0c960246:
              uVar29 = (uint)*(byte *)(piVar9 + 2);
              pbVar31 = (byte *)(piVar9 + 2);
              if ((int)(uVar29 << 0x1f) < 0) goto LAB_0c960252;
LAB_0c96075c:
              if (piVar21 == (int *)(uVar29 >> 1)) {
                if (piVar21 == (int *)0x0) goto LAB_0c96030a;
                pbVar3 = pbVar6 + -1;
                pbVar22 = pbVar31;
                while( true ) {
                  pbVar22 = pbVar22 + 1;
                  pbVar3 = pbVar3 + 1;
                  if (*pbVar22 != *pbVar3) break;
                  if (pbVar31 + ((uVar29 >> 1) - (int)pbVar22) == (byte *)0x0) goto LAB_0c96030a;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (piVar14 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14))
                    ;
                  }
                  if ((piVar20 != piVar16) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                  goto LAB_0c960274;
                  piVar16 = (int *)piVar9[1];
                } while (piVar12 != piVar16);
                goto LAB_0c960246;
              }
              do {
                if ((piVar20 != (int *)((uint)piVar16 & uVar11)) ||
                   (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c960274;
                piVar16 = (int *)piVar9[1];
              } while (piVar12 != piVar16);
              uVar29 = (uint)*(byte *)(piVar9 + 2);
              pbVar31 = (byte *)(piVar9 + 2);
              if (-1 < (int)(uVar29 << 0x1f)) goto LAB_0c96075c;
LAB_0c960252:
              if ((*(int **)(pbVar31 + 4) == piVar21) &&
                 (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar31 + 8),pbVar6,piVar21),
                 param_3 = pbStack_58, iVar2 == 0)) goto LAB_0c96030a;
            }
            piVar9 = (int *)*piVar9;
            param_3 = pbStack_58;
          } while (piVar9 != (int *)0x0);
        }
      }
LAB_0c960274:
      pbVar31 = (byte *)FUN_0c689664(0x20);
      uVar11 = uStack_40;
      if ((uint *)(pbVar31 + 8) != (uint *)0x0) {
        *(int **)(pbVar31 + 0x14) = piStack_34;
        *(int *)(pbVar31 + 0x18) = iStack_30;
        *(int *)(pbVar31 + 0x1c) = iStack_2c;
        uStack_40 = 0;
        *(uint *)(pbVar31 + 8) = uVar11;
        *(int **)(pbVar31 + 0xc) = piStack_3c;
        *(byte **)(pbVar31 + 0x10) = pbStack_38;
        piStack_3c = (int *)0x0;
        pbStack_38 = (byte *)0x0;
        if (iStack_2c == 0) {
          *(byte **)(pbVar31 + 0x14) = pbVar31 + 0x18;
        }
        else {
          *(byte **)(iStack_30 + 8) = pbVar31 + 0x18;
          piStack_34 = piStack_68;
          iStack_2c = 0;
          iStack_30 = 0;
        }
      }
      fVar36 = *(float *)(param_3 + 0x10);
      fVar38 = (float)(*(int *)(param_3 + 0xc) + 1);
      fVar37 = (float)piVar14 * fVar36;
      *(int **)(pbVar31 + 4) = piVar12;
      pbVar31[0] = 0;
      pbVar31[1] = 0;
      pbVar31[2] = 0;
      pbVar31[3] = 0;
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
        if (piVar14 == (int *)0x0) {
          piVar21 = (int *)0x1;
          goto LAB_0c9607f4;
        }
        iVar2 = *(int *)param_3;
      }
      else {
        piVar21 = (int *)((int)piVar14 * 2);
        if (piVar14 < (int *)0x3) {
          piVar21 = (int *)((int)piVar21 + 1);
        }
        else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
          piVar21 = (int *)((int)piVar21 + 1);
        }
LAB_0c9607f4:
        fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (piVar20 < piVar21) {
          piVar20 = piVar21;
        }
        if (piVar20 == (int *)0x1) {
          piVar14 = *(int **)(param_3 + 4);
          if ((int *)0x1 < piVar14) {
            piVar20 = (int *)0x2;
            goto LAB_0c960924;
          }
          puVar7 = (undefined4 *)FUN_0c689664(8);
          iVar2 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar7;
          if (iVar2 != 0) {
            piVar20 = (int *)0x2;
LAB_0c96083c:
            FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
            puVar7 = *(undefined4 **)param_3;
            goto LAB_0c960846;
          }
          piVar20 = (int *)0x2;
          *puVar7 = 0;
          param_3[4] = 2;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
LAB_0c960858:
          iVar2 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar7 + iVar2) = 0;
            iVar2 = iVar2 + 4;
            if ((int)piVar20 * 4 == iVar2) break;
            puVar7 = *(undefined4 **)param_3;
          }
          piVar14 = *(int **)(param_3 + 8);
          if (piVar14 != (int *)0x0) {
            uVar11 = (int)piVar20 - 1;
            piVar21 = (int *)piVar14[1];
            if ((uVar11 & (uint)piVar20) == 0) {
LAB_0c960b38:
              *(byte **)(*(int *)param_3 + ((uint)piVar21 & uVar11) * 4) = param_3 + 8;
              uVar29 = (uint)piVar21 & uVar11;
              piVar21 = (int *)*piVar14;
              while (piVar20 = piVar21, piVar20 != (int *)0x0) {
                uVar13 = piVar20[1] & uVar11;
                if (uVar13 != uVar29) {
                  if (*(int *)(*(int *)param_3 + uVar13 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar13 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar20;
                    *piVar20 = **(undefined4 **)(*(int *)param_3 + uVar13 * 4);
                    **(int **)(*(int *)param_3 + uVar13 * 4) = (int)piVar20;
                    uVar13 = uVar29;
                    piVar20 = piVar14;
                  }
                }
                uVar29 = uVar13;
                piVar14 = piVar20;
                piVar21 = (int *)*piVar20;
              }
            }
            else {
              if (piVar20 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
              }
              *(byte **)(*(int *)param_3 + (int)piVar21 * 4) = param_3 + 8;
              for (piVar9 = (int *)*piVar14; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                piVar16 = (int *)piVar9[1];
                if (piVar20 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
                }
                if (piVar16 != piVar21) {
                  if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar9;
                    *piVar9 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar9;
                    piVar16 = piVar21;
                    piVar9 = piVar14;
                  }
                }
                piVar14 = piVar9;
                piVar21 = piVar16;
              }
            }
          }
LAB_0c9608ea:
          piVar14 = *(int **)(param_3 + 4);
LAB_0c9608ee:
          iVar2 = *(int *)param_3;
          if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
            piVar12 = (int *)((uint)piVar12 & (int)piVar14 - 1U);
          }
          else if (piVar14 <= piVar12) {
            uStack_60 = ((int)piVar12 - (int)piVar14 * ((uint)piVar12 / (uint)piVar14)) * 4;
            goto LAB_0c9602f6;
          }
        }
        else {
          if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
            piVar20 = (int *)FUN_0c14b6ec(piVar20);
          }
          piVar14 = *(int **)(param_3 + 4);
          if (piVar14 < piVar20) {
            if ((int *)0x3fffffff < piVar20) goto LAB_0c960c74;
            puVar7 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
            iVar2 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar7;
            if (iVar2 != 0) goto LAB_0c96083c;
LAB_0c960846:
            uVar11 = 0;
            *(int **)(param_3 + 4) = piVar20;
            *puVar7 = 0;
            if (piVar20 != (int *)0x1) {
              puVar7 = *(undefined4 **)param_3;
              goto LAB_0c960858;
            }
            piVar14 = *(int **)(param_3 + 8);
            if (piVar14 != (int *)0x0) {
              piVar21 = (int *)piVar14[1];
              goto LAB_0c960b38;
            }
            goto LAB_0c9608ea;
          }
LAB_0c960924:
          if (piVar14 <= piVar20) goto LAB_0c9608ee;
          fVar36 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),
                                     0x20,1,0);
          piVar21 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (((int *)0x2 < piVar14) && (((int)piVar14 - 1U & (uint)piVar14) == 0)) {
            if ((int *)0x1 < piVar21) {
              piVar21 = (int *)(1 << (0x20U - LZCOUNT((int)piVar21 + -1) & 0xff));
              if (piVar20 < piVar21) goto LAB_0c960958;
              goto LAB_0c96095c;
            }
            if (piVar21 <= piVar20) goto LAB_0c960bb6;
            piVar20 = (int *)0x1;
LAB_0c960964:
            puVar7 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
            iVar2 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar7;
            if (iVar2 == 0) {
              *(int **)(param_3 + 4) = piVar20;
            }
            else {
              FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
              puVar7 = *(undefined4 **)param_3;
              *(int **)(param_3 + 4) = piVar20;
            }
            *puVar7 = 0;
            if (piVar20 == (int *)0x1) {
              piVar14 = *(int **)(param_3 + 8);
              if (piVar14 != (int *)0x0) {
                uVar11 = 0;
                piVar21 = (int *)piVar14[1];
LAB_0c960c04:
                *(byte **)(*(int *)param_3 + ((uint)piVar21 & uVar11) * 4) = param_3 + 8;
                uVar29 = (uint)piVar21 & uVar11;
                piVar21 = (int *)*piVar14;
                while (piVar20 = piVar21, piVar20 != (int *)0x0) {
                  uVar13 = piVar20[1] & uVar11;
                  if (uVar13 != uVar29) {
                    if (*(int *)(*(int *)param_3 + uVar13 * 4) == 0) {
                      *(int **)(*(int *)param_3 + uVar13 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar20;
                      *piVar20 = **(undefined4 **)(*(int *)param_3 + uVar13 * 4);
                      **(int **)(*(int *)param_3 + uVar13 * 4) = (int)piVar20;
                      uVar13 = uVar29;
                      piVar20 = piVar14;
                    }
                  }
                  uVar29 = uVar13;
                  piVar14 = piVar20;
                  piVar21 = (int *)*piVar20;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)(*(int *)param_3 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)piVar20 * 4 != iVar2);
              piVar14 = *(int **)(param_3 + 8);
              if (piVar14 != (int *)0x0) {
                uVar11 = (int)piVar20 - 1;
                piVar21 = (int *)piVar14[1];
                if ((uVar11 & (uint)piVar20) == 0) goto LAB_0c960c04;
                if (piVar20 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
                }
                *(byte **)(*(int *)param_3 + (int)piVar21 * 4) = param_3 + 8;
                for (piVar9 = (int *)*piVar14; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                  piVar16 = (int *)piVar9[1];
                  if (piVar20 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20))
                    ;
                  }
                  if (piVar16 != piVar21) {
                    if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                      *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar9;
                      *piVar9 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                      **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar9;
                      piVar16 = piVar21;
                      piVar9 = piVar14;
                    }
                  }
                  piVar14 = piVar9;
                  piVar21 = piVar16;
                }
              }
            }
            goto LAB_0c9608ea;
          }
          piVar21 = (int *)FUN_0c14b6ec();
          if (piVar20 < piVar21) {
LAB_0c960958:
            piVar20 = piVar21;
            if (piVar14 <= piVar21) goto LAB_0c9608ea;
LAB_0c96095c:
            if ((int *)0x3fffffff < piVar20) goto LAB_0c960c74;
            goto LAB_0c960964;
          }
LAB_0c960bb6:
          if (piVar20 != (int *)0x0) goto LAB_0c96095c;
          param_3[0] = 0;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          if (*(int *)param_3 == 0) {
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            iVar2 = 0;
          }
          else {
            FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
            iVar2 = *(int *)param_3;
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
          }
          piVar14 = (int *)0x0;
        }
        uStack_60 = (int)piVar12 << 2;
      }
LAB_0c9602f6:
      puVar7 = *(undefined4 **)(iVar2 + uStack_60);
      if (puVar7 == (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(param_3 + 8);
        *(byte **)(param_3 + 8) = pbVar31;
        *(undefined4 *)pbVar31 = uVar4;
        *(byte **)(iVar2 + uStack_60) = param_3 + 8;
        if (*(int *)pbVar31 != 0) {
          piVar12 = *(int **)(*(int *)pbVar31 + 4);
          if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
            piVar12 = (int *)((uint)piVar12 & (int)piVar14 - 1U);
          }
          else if (piVar14 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar14 * ((uint)piVar12 / (uint)piVar14));
          }
          *(byte **)(*(int *)param_3 + (int)piVar12 * 4) = pbVar31;
        }
      }
      else {
        *(undefined4 *)pbVar31 = *puVar7;
        *puVar7 = pbVar31;
      }
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c96030a:
      if (iStack_30 != 0) {
        FUN_0c95f348();
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
      }
      if (iStack_48 != 0) {
        FUN_0c95f348();
      }
      uVar19 = *(uint *)(param_3 + 4);
      if ((*puStack_54 & 1) == 0) {
LAB_0c96052c:
        pbVar31 = (byte *)((int)puStack_54 + 1);
        uVar11 = (uint)(byte)((byte)*puStack_54 >> 1);
        uVar29 = uVar11;
        pbVar6 = pbVar31;
        if (3 < uVar11) goto LAB_0c960344;
LAB_0c960540:
        uVar13 = uVar11;
        uVar29 = uVar11;
        pbVar6 = pbVar31;
        if (uVar11 != 2) goto LAB_0c96037c;
LAB_0c96054c:
        uVar11 = uVar11 ^ (uint)pbVar31[1] << 8;
      }
      else {
LAB_0c960336:
        uVar11 = puStack_54[1];
        pbVar31 = (byte *)puStack_54[2];
        uVar29 = uVar11;
        pbVar6 = pbVar31;
        if (uVar11 < 4) goto LAB_0c960540;
LAB_0c960344:
        pbVar31 = pbVar6 + (uVar29 - 4 & 0xfffffffc) + 4;
        pbVar22 = pbVar6;
        uVar11 = uVar29;
        do {
          pbVar3 = pbVar22 + 4;
          uVar11 = uVar11 * 0x5bd1e995 ^
                   (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar22 = pbVar3;
        } while (pbVar3 != pbVar31);
        uVar13 = uVar29 & 3;
        if ((uVar29 & 3) == 2) goto LAB_0c96054c;
LAB_0c96037c:
        if (uVar13 == 3) {
          uVar11 = uVar11 ^ (uint)pbVar31[2] << 0x10 ^ (uint)pbVar31[1] << 8;
        }
        else if (uVar13 != 1) goto LAB_0c960390;
      }
      uVar11 = (*pbVar31 ^ uVar11) * 0x5bd1e995;
LAB_0c960390:
      if (uVar19 != 0) {
        uVar13 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
        uVar11 = uVar19 - 1;
        puStack_54 = (uint *)(uVar11 & uVar19);
        uVar13 = uVar13 ^ uVar13 >> 0xf;
        if (puStack_54 == (uint *)0x0) {
          uVar32 = uVar13 & uVar11;
        }
        else {
          uVar32 = uVar13;
          if (uVar19 <= uVar13) {
            uVar32 = uVar13 - uVar19 * (uVar13 / uVar19);
          }
        }
        piVar12 = *(int **)(*(int *)param_3 + uVar32 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            uVar15 = piVar12[1];
            if (uVar13 == uVar15) {
LAB_0c9603f2:
              uVar15 = (uint)*(byte *)(piVar12 + 2);
              pbVar31 = (byte *)(piVar12 + 2);
              if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c9603fe;
LAB_0c96057e:
              if (uVar29 == uVar15 >> 1) {
                if (uVar29 == 0) goto LAB_0c9605aa;
                pbVar3 = pbVar6 + -1;
                pbVar22 = pbVar31;
                while( true ) {
                  pbVar22 = pbVar22 + 1;
                  pbVar3 = pbVar3 + 1;
                  if (*pbVar22 != *pbVar3) break;
                  if (pbVar31 + ((uVar15 >> 1) - (int)pbVar22) == (byte *)0x0) goto LAB_0c9605aa;
                }
              }
            }
            else {
              if (puStack_54 != (uint *)0x0) {
                do {
                  if (uVar19 <= uVar15) {
                    uVar15 = uVar15 - uVar19 * (uVar15 / uVar19);
                  }
                  if (uVar32 != uVar15) {
                    return;
                  }
                  piVar12 = (int *)*piVar12;
                  if (piVar12 == (int *)0x0) {
                    return;
                  }
                  uVar15 = piVar12[1];
                } while (uVar13 != uVar15);
                goto LAB_0c9603f2;
              }
              do {
                if (uVar32 != (uVar15 & uVar11)) {
                  return;
                }
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
                  return;
                }
                uVar15 = piVar12[1];
              } while (uVar15 != uVar13);
              uVar15 = (uint)*(byte *)(piVar12 + 2);
              pbVar31 = (byte *)(piVar12 + 2);
              if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c96057e;
LAB_0c9603fe:
              if ((*(uint *)(pbVar31 + 4) == uVar29) &&
                 (pbStack_58 = pbVar6,
                 iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar31 + 8),pbVar6,uVar29),
                 pbVar6 = pbStack_58, iVar2 == 0)) {
LAB_0c9605aa:
                piVar14 = *(int **)(iStack_5c + 8);
                if (piVar14 == (int *)0x0) {
                  return;
                }
                piVar12 = piVar12 + 6;
                do {
                  piVar20 = *(int **)(pbVar31 + 0x10);
                  piVar9 = piVar12;
                  piVar21 = piVar12;
                  if (piVar20 != (int *)0x0) {
                    iVar2 = piVar20[4];
                    do {
                      piVar9 = piVar20;
                      if (piVar14[2] < iVar2) {
                        piVar16 = (int *)*piVar20;
                        piVar21 = piVar20;
                      }
                      else {
                        if (piVar14[2] <= iVar2) {
                          if (*piVar21 != 0) goto LAB_0c9606c8;
                          break;
                        }
                        piVar16 = (int *)piVar20[1];
                        piVar21 = piVar20 + 1;
                      }
                      if (piVar16 == (int *)0x0) break;
                      iVar2 = piVar16[4];
                      piVar20 = piVar16;
                    } while( true );
                  }
                  piVar20 = (int *)FUN_0c689664(0x14);
                  iVar2 = piVar14[2];
                  *piVar20 = 0;
                  piVar20[1] = 0;
                  piVar20[4] = iVar2;
                  piVar20[2] = (int)piVar9;
                  *piVar21 = (int)piVar20;
                  iVar2 = **(int **)(pbVar31 + 0xc);
                  if (iVar2 != 0) {
                    *(int *)(pbVar31 + 0xc) = iVar2;
                    piVar20 = (int *)*piVar21;
                  }
                  piVar21 = *(int **)(pbVar31 + 0x10);
                  bVar35 = piVar21 == piVar20;
                  if (bVar35) {
                    iVar2 = 1;
                  }
                  uVar10 = (undefined1)iVar2;
                  if (!bVar35) {
                    uVar10 = 0;
                  }
                  *(undefined1 *)(piVar20 + 3) = uVar10;
                  if (!bVar35) {
                    do {
                      piVar9 = (int *)piVar20[2];
                      if ((char)piVar9[3] != '\0') break;
                      piVar17 = (int *)piVar9[2];
                      piVar16 = (int *)*piVar17;
                      if (piVar9 == piVar16) {
                        piVar16 = (int *)piVar17[1];
                        if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                          if ((int *)*piVar9 != piVar20) {
                            piVar21 = (int *)piVar9[1];
                            iVar2 = *piVar21;
                            piVar9[1] = iVar2;
                            if (iVar2 != 0) {
                              *(int **)(iVar2 + 8) = piVar9;
                              piVar17 = (int *)piVar9[2];
                            }
                            piVar21[2] = (int)piVar17;
                            piVar20 = (int *)*piVar17;
                            if (piVar9 == piVar20) {
                              *piVar17 = (int)piVar21;
                            }
                            if (piVar9 != piVar20) {
                              piVar17[1] = (int)piVar21;
                            }
                            *piVar21 = (int)piVar9;
                            piVar9[2] = (int)piVar21;
                            piVar17 = (int *)piVar21[2];
                            piVar9 = piVar21;
                          }
                          *(undefined1 *)(piVar9 + 3) = 1;
                          iVar5 = *piVar17;
                          *(undefined1 *)(piVar17 + 3) = 0;
                          iVar2 = *(int *)(iVar5 + 4);
                          *piVar17 = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar17;
                          }
                          piVar20 = (int *)piVar17[2];
                          *(int **)(iVar5 + 8) = piVar20;
                          piVar21 = (int *)*piVar20;
                          if (piVar21 == piVar17) {
                            *piVar20 = iVar5;
                          }
                          if (piVar21 != piVar17) {
                            piVar20[1] = iVar5;
                          }
                          *(int **)(iVar5 + 4) = piVar17;
                          piVar17[2] = iVar5;
                          break;
                        }
                      }
                      else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar9 == piVar20) {
                          iVar2 = piVar20[1];
                          *piVar9 = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar9;
                            piVar17 = (int *)piVar9[2];
                          }
                          piVar20[2] = (int)piVar17;
                          piVar21 = (int *)*piVar17;
                          if (piVar9 == piVar21) {
                            *piVar17 = (int)piVar20;
                          }
                          if (piVar9 != piVar21) {
                            piVar17[1] = (int)piVar20;
                          }
                          piVar20[1] = (int)piVar9;
                          piVar9[2] = (int)piVar20;
                          piVar17 = (int *)piVar20[2];
                          piVar9 = piVar20;
                        }
                        *(undefined1 *)(piVar9 + 3) = 1;
                        piVar21 = (int *)piVar17[1];
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar2 = *piVar21;
                        piVar17[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar17;
                        }
                        puVar7 = (undefined4 *)piVar17[2];
                        piVar21[2] = (int)puVar7;
                        piVar20 = (int *)*puVar7;
                        if (piVar20 == piVar17) {
                          *puVar7 = piVar21;
                        }
                        if (piVar20 != piVar17) {
                          puVar7[1] = piVar21;
                        }
                        *piVar21 = (int)piVar17;
                        piVar17[2] = (int)piVar21;
                        *(int *)(pbVar31 + 0x14) = *(int *)(pbVar31 + 0x14) + 1;
                        goto LAB_0c9606c8;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      *(bool *)(piVar17 + 3) = piVar21 == piVar17;
                      *(undefined1 *)(piVar16 + 3) = 1;
                      piVar20 = piVar17;
                    } while (piVar21 != piVar17);
                  }
                  *(int *)(pbVar31 + 0x14) = *(int *)(pbVar31 + 0x14) + 1;
LAB_0c9606c8:
                  piVar14 = (int *)*piVar14;
                  if (piVar14 == (int *)0x0) {
                    return;
                  }
                } while( true );
              }
            }
          }
        }
      }
      return;
    }
LAB_0c95fd60:
    if (uVar29 < unaff_r8) {
      fVar36 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar11 = (uint)(0.0 < fVar36) * (int)fVar36;
      if ((2 < unaff_r8) && ((unaff_r8 - 1 & unaff_r8) == 0)) {
        if (1 < uVar11) {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
          if (uVar29 < uVar11) goto LAB_0c95fd94;
          goto LAB_0c95fd98;
        }
        if (uVar11 <= uVar29) goto LAB_0c95fff2;
        uVar29 = 1;
LAB_0c95fda0:
        puVar7 = (undefined4 *)FUN_0c689664(uVar29 * 4);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar7;
        if (iVar2 == 0) {
          unaff_r5[1] = uVar29;
        }
        else {
          FUN_0c688864(iVar2,unaff_r5[1] << 2);
          puVar7 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar29;
        }
        *puVar7 = 0;
        if (uVar29 == 1) {
          piVar14 = (int *)unaff_r5[2];
          if (piVar14 != (int *)0x0) {
            uVar13 = 0;
            uVar11 = piVar14[1];
LAB_0c960040:
            *(int **)(*unaff_r5 + (uVar11 & uVar13) * 4) = unaff_r5 + 2;
            uVar11 = uVar11 & uVar13;
            piVar21 = (int *)*piVar14;
            while (piVar20 = piVar21, piVar20 != (int *)0x0) {
              uVar29 = piVar20[1] & uVar13;
              if (uVar29 != uVar11) {
                if (*(int *)(*unaff_r5 + uVar29 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar29 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar20;
                  *piVar20 = **(undefined4 **)(*unaff_r5 + uVar29 * 4);
                  **(int **)(*unaff_r5 + uVar29 * 4) = (int)piVar20;
                  uVar29 = uVar11;
                  piVar20 = piVar14;
                }
              }
              uVar11 = uVar29;
              piVar14 = piVar20;
              piVar21 = (int *)*piVar20;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while (uVar29 * 4 != iVar2);
          piVar14 = (int *)unaff_r5[2];
          if (piVar14 != (int *)0x0) {
            uVar13 = uVar29 - 1;
            uVar11 = piVar14[1];
            if ((uVar13 & uVar29) == 0) goto LAB_0c960040;
            if (uVar29 <= uVar11) {
              uVar11 = uVar11 - uVar29 * (uVar11 / uVar29);
            }
            *(int **)(*unaff_r5 + uVar11 * 4) = unaff_r5 + 2;
            for (piVar21 = (int *)*piVar14; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
              uVar13 = piVar21[1];
              if (uVar29 <= uVar13) {
                uVar13 = uVar13 - uVar29 * (uVar13 / uVar29);
              }
              if (uVar13 != uVar11) {
                if (*(int *)(*unaff_r5 + uVar13 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar13 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r5 + uVar13 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar13 * 4) = piVar21;
                  uVar13 = uVar11;
                  piVar21 = piVar14;
                }
              }
              piVar14 = piVar21;
              uVar11 = uVar13;
            }
          }
        }
LAB_0c95fd26:
        unaff_r8 = unaff_r5[1];
        goto LAB_0c95fd2a;
      }
      uVar11 = FUN_0c14b6ec();
      if (uVar29 < uVar11) {
LAB_0c95fd94:
        uVar29 = uVar11;
        if (unaff_r8 <= uVar11) goto LAB_0c95fd26;
LAB_0c95fd98:
        if (0x3fffffff < uVar29) goto LAB_0c9600b0;
        goto LAB_0c95fda0;
      }
LAB_0c95fff2:
      if (uVar29 != 0) goto LAB_0c95fd98;
      iVar2 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar2 == 0) {
        unaff_r5[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        iVar2 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      unaff_r8 = 0;
    }
    else {
LAB_0c95fd2a:
      iVar2 = *unaff_r5;
      if ((unaff_r8 - 1 & unaff_r8) == 0) {
        unaff_r4 = unaff_r4 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= unaff_r4) {
        iVar5 = (unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8)) * 4;
        unaff_r7[2] = iVar5;
        goto LAB_0c95f732;
      }
    }
    iVar5 = unaff_r4 << 2;
    unaff_r7[2] = iVar5;
  }
LAB_0c95f732:
  piVar14 = *(int **)(iVar2 + iVar5);
  if (piVar14 == (int *)0x0) {
    iVar5 = unaff_r5[2];
    unaff_r5[2] = (int)piVar12;
    *piVar12 = iVar5;
    *(int **)(iVar2 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar12 != 0) {
      uVar11 = *(uint *)(*piVar12 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar11 = uVar11 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar11) {
        uVar11 = uVar11 - unaff_r8 * (uVar11 / unaff_r8);
      }
      *(int **)(*unaff_r5 + uVar11 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar14;
    *piVar14 = (int)piVar12;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c95f746:
  if (unaff_r7[0xe] != 0) {
    FUN_0c95f348();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c95f348();
  }
  uVar11 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar31 = (byte *)unaff_r7[5] + 1;
    uVar29 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar13 = uVar29;
    pbVar6 = pbVar31;
    if (3 < uVar29) goto LAB_0c95f780;
LAB_0c95f97c:
    uVar19 = uVar29;
    uVar13 = uVar29;
    pbVar6 = pbVar31;
    if (uVar29 != 2) goto LAB_0c95f7b8;
LAB_0c95f988:
    uVar29 = uVar29 ^ (uint)pbVar31[1] << 8;
  }
  else {
    uVar29 = *(uint *)(unaff_r7[5] + 4);
    pbVar31 = *(byte **)(unaff_r7[5] + 8);
    uVar13 = uVar29;
    pbVar6 = pbVar31;
    if (uVar29 < 4) goto LAB_0c95f97c;
LAB_0c95f780:
    pbVar31 = pbVar6 + (uVar13 - 4 & 0xfffffffc) + 4;
    pbVar22 = pbVar6;
    uVar29 = uVar13;
    do {
      pbVar3 = pbVar22 + 4;
      uVar29 = uVar29 * 0x5bd1e995 ^
               (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar22 = pbVar3;
    } while (pbVar3 != pbVar31);
    uVar19 = uVar13 & 3;
    if ((uVar13 & 3) == 2) goto LAB_0c95f988;
LAB_0c95f7b8:
    if (uVar19 == 3) {
      uVar29 = uVar29 ^ (uint)pbVar31[2] << 0x10 ^ (uint)pbVar31[1] << 8;
    }
    else if (uVar19 != 1) goto LAB_0c95f7cc;
  }
  uVar29 = (*pbVar31 ^ uVar29) * 0x5bd1e995;
LAB_0c95f7cc:
  if (uVar11 != 0) {
    uVar19 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
    uVar29 = uVar11 - 1;
    uVar19 = uVar19 ^ uVar19 >> 0xf;
    unaff_r7[5] = uVar29 & uVar11;
    if ((uVar29 & uVar11) == 0) {
      uVar32 = uVar19 & uVar29;
    }
    else {
      uVar32 = uVar19;
      if (uVar11 <= uVar19) {
        uVar32 = uVar19 - uVar11 * (uVar19 / uVar11);
      }
    }
    piVar12 = *(int **)(*unaff_r5 + uVar32 * 4);
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar15 = piVar12[1];
        if (uVar19 == uVar15) {
LAB_0c95f82e:
          uVar15 = (uint)*(byte *)(piVar12 + 2);
          pbVar31 = (byte *)(piVar12 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c95f83a;
LAB_0c95f9ba:
          if (uVar13 == uVar15 >> 1) {
            if (uVar13 == 0) goto LAB_0c95f9e6;
            pbVar3 = pbVar6 + -1;
            pbVar22 = pbVar31;
            while( true ) {
              pbVar22 = pbVar22 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar22 != *pbVar3) break;
              if (pbVar31 + ((uVar15 >> 1) - (int)pbVar22) == (byte *)0x0) goto LAB_0c95f9e6;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar11 <= uVar15) {
                uVar15 = uVar15 - uVar11 * (uVar15 / uVar11);
              }
              if (uVar32 != uVar15) {
                return;
              }
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x0) {
                return;
              }
              uVar15 = piVar12[1];
            } while (uVar19 != uVar15);
            goto LAB_0c95f82e;
          }
          do {
            if (uVar32 != (uVar15 & uVar29)) {
              return;
            }
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) {
              return;
            }
            uVar15 = piVar12[1];
          } while (uVar15 != uVar19);
          uVar15 = (uint)*(byte *)(piVar12 + 2);
          pbVar31 = (byte *)(piVar12 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c95f9ba;
LAB_0c95f83a:
          if (*(uint *)(pbVar31 + 4) == uVar13) {
            uVar4 = *(undefined4 *)(pbVar31 + 8);
            unaff_r7[4] = pbVar6;
            iVar2 = FUN_0c130b48(uVar4,pbVar6,uVar13);
            pbVar6 = (byte *)unaff_r7[4];
            if (iVar2 == 0) {
LAB_0c95f9e6:
              piVar14 = *(int **)(unaff_r7[3] + 8);
              if (piVar14 == (int *)0x0) {
                return;
              }
              piVar12 = piVar12 + 6;
              do {
                piVar20 = *(int **)(pbVar31 + 0x10);
                piVar9 = piVar12;
                piVar21 = piVar12;
                if (piVar20 != (int *)0x0) {
                  iVar2 = piVar20[4];
                  do {
                    piVar9 = piVar20;
                    if (piVar14[2] < iVar2) {
                      piVar16 = (int *)*piVar20;
                      piVar21 = piVar20;
                    }
                    else {
                      if (piVar14[2] <= iVar2) {
                        if (*piVar21 != 0) goto LAB_0c95fb04;
                        break;
                      }
                      piVar16 = (int *)piVar20[1];
                      piVar21 = piVar20 + 1;
                    }
                    if (piVar16 == (int *)0x0) break;
                    iVar2 = piVar16[4];
                    piVar20 = piVar16;
                  } while( true );
                }
                piVar20 = (int *)FUN_0c689664(0x14);
                iVar2 = piVar14[2];
                *piVar20 = 0;
                piVar20[1] = 0;
                piVar20[4] = iVar2;
                piVar20[2] = (int)piVar9;
                *piVar21 = (int)piVar20;
                iVar2 = **(int **)(pbVar31 + 0xc);
                if (iVar2 != 0) {
                  *(int *)(pbVar31 + 0xc) = iVar2;
                  piVar20 = (int *)*piVar21;
                }
                piVar21 = *(int **)(pbVar31 + 0x10);
                bVar35 = piVar21 == piVar20;
                if (bVar35) {
                  iVar2 = 1;
                }
                uVar10 = (undefined1)iVar2;
                if (!bVar35) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar20 + 3) = uVar10;
                if (!bVar35) {
                  do {
                    piVar9 = (int *)piVar20[2];
                    if ((char)piVar9[3] != '\0') break;
                    piVar17 = (int *)piVar9[2];
                    piVar16 = (int *)*piVar17;
                    if (piVar9 == piVar16) {
                      piVar16 = (int *)piVar17[1];
                      if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar9 != piVar20) {
                          piVar21 = (int *)piVar9[1];
                          iVar2 = *piVar21;
                          piVar9[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar9;
                            piVar17 = (int *)piVar9[2];
                          }
                          piVar21[2] = (int)piVar17;
                          piVar20 = (int *)*piVar17;
                          if (piVar9 == piVar20) {
                            *piVar17 = (int)piVar21;
                          }
                          if (piVar9 != piVar20) {
                            piVar17[1] = (int)piVar21;
                          }
                          *piVar21 = (int)piVar9;
                          piVar9[2] = (int)piVar21;
                          piVar17 = (int *)piVar21[2];
                          piVar9 = piVar21;
                        }
                        *(undefined1 *)(piVar9 + 3) = 1;
                        iVar5 = *piVar17;
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar2 = *(int *)(iVar5 + 4);
                        *piVar17 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar17;
                        }
                        piVar20 = (int *)piVar17[2];
                        *(int **)(iVar5 + 8) = piVar20;
                        piVar21 = (int *)*piVar20;
                        if (piVar21 == piVar17) {
                          *piVar20 = iVar5;
                        }
                        if (piVar21 != piVar17) {
                          piVar20[1] = iVar5;
                        }
                        *(int **)(iVar5 + 4) = piVar17;
                        piVar17[2] = iVar5;
                        break;
                      }
                    }
                    else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                      if ((int *)*piVar9 == piVar20) {
                        iVar2 = piVar20[1];
                        *piVar9 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar9;
                          piVar17 = (int *)piVar9[2];
                        }
                        piVar20[2] = (int)piVar17;
                        piVar21 = (int *)*piVar17;
                        if (piVar9 == piVar21) {
                          *piVar17 = (int)piVar20;
                        }
                        if (piVar9 != piVar21) {
                          piVar17[1] = (int)piVar20;
                        }
                        piVar20[1] = (int)piVar9;
                        piVar9[2] = (int)piVar20;
                        piVar17 = (int *)piVar20[2];
                        piVar9 = piVar20;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      piVar21 = (int *)piVar17[1];
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar2 = *piVar21;
                      piVar17[1] = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar17;
                      }
                      puVar7 = (undefined4 *)piVar17[2];
                      piVar21[2] = (int)puVar7;
                      piVar20 = (int *)*puVar7;
                      if (piVar20 == piVar17) {
                        *puVar7 = piVar21;
                      }
                      if (piVar20 != piVar17) {
                        puVar7[1] = piVar21;
                      }
                      *piVar21 = (int)piVar17;
                      piVar17[2] = (int)piVar21;
                      *(int *)(pbVar31 + 0x14) = *(int *)(pbVar31 + 0x14) + 1;
                      goto LAB_0c95fb04;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    *(bool *)(piVar17 + 3) = piVar21 == piVar17;
                    *(undefined1 *)(piVar16 + 3) = 1;
                    piVar20 = piVar17;
                  } while (piVar21 != piVar17);
                }
                *(int *)(pbVar31 + 0x14) = *(int *)(pbVar31 + 0x14) + 1;
LAB_0c95fb04:
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
}


