// FUN_0c95f5dc @ 0xc95f5dc  (thumb)

void FUN_0c95f5dc(undefined4 param_1,byte *param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  uint extraout_r1;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  byte *unaff_r4;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  uint *puVar24;
  int *unaff_r5;
  uint *puVar25;
  uint *puVar26;
  undefined4 *unaff_r7;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint uVar29;
  byte *unaff_r9;
  int iVar30;
  int iVar31;
  int unaff_r11;
  byte *pbVar32;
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
  uint uStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  do {
    pbVar7 = param_2 + 4;
    param_4 = param_3 * (param_3 * *(int *)param_2 ^ (uint)(param_3 * *(int *)param_2) >> 0x18) ^
              param_3 * param_4;
    param_2 = pbVar7;
  } while (pbVar7 != unaff_r4);
  pbVar7 = (byte *)((uint)unaff_r9 & 3);
  if (pbVar7 == (byte *)0x2) {
LAB_0c95fc18:
    param_4 = param_4 ^ (uint)unaff_r4[1] << 8;
LAB_0c95f60c:
    pbVar7 = (byte *)(*unaff_r4 ^ param_4);
    param_4 = (int)pbVar7 * 0x5bd1e995;
  }
  else {
    if (pbVar7 == (byte *)0x3) {
      param_4 = param_4 ^ (uint)unaff_r4[2] << 0x10;
      goto LAB_0c95fc18;
    }
    if (pbVar7 == (byte *)0x1) goto LAB_0c95f60c;
  }
  uVar29 = unaff_r5[1];
  uVar20 = (param_4 ^ param_4 >> 0xd) * 0x5bd1e995;
  uVar20 = uVar20 ^ uVar20 >> 0xf;
  if (uVar29 == 0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar12 = uVar29 - 1;
    unaff_r7[1] = uVar29 & uVar12;
    if ((uVar29 & uVar12) == 0) {
      uVar21 = uVar20 & uVar12;
    }
    else {
      uVar21 = uVar20;
      if (uVar29 <= uVar20) {
        uVar21 = uVar20 - uVar29 * (uVar20 / uVar29);
      }
    }
    pbVar7 = (byte *)(uVar21 << 2);
    piVar13 = *(int **)(*unaff_r5 + uVar21 * 4);
    unaff_r7[2] = pbVar7;
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      unaff_r7[4] = unaff_r5;
      do {
        uVar14 = piVar13[1];
        if (uVar20 == uVar14) {
LAB_0c95f682:
          uVar14 = (uint)*(byte *)(piVar13 + 2);
          pbVar32 = (byte *)(piVar13 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c95f68e;
LAB_0c95fb98:
          if (unaff_r9 == (byte *)(uVar14 >> 1)) {
            if (unaff_r9 != (byte *)0x0) {
              pbVar3 = (byte *)(unaff_r11 + -1);
              pbVar5 = pbVar32;
              while( true ) {
                pbVar5 = pbVar5 + 1;
                pbVar3 = pbVar3 + 1;
                pbVar7 = (byte *)(uint)*pbVar3;
                if ((byte *)(uint)*pbVar5 != pbVar7) break;
                if (pbVar32 + ((uVar14 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c95fbc8;
              }
              goto LAB_0c95f6a8;
            }
            goto LAB_0c95fbc8;
          }
        }
        else {
          pbVar7 = (byte *)unaff_r7[1];
          if (pbVar7 != (byte *)0x0) {
            do {
              if (uVar29 <= uVar14) {
                pbVar7 = (byte *)(uVar14 / uVar29);
                uVar14 = uVar14 - uVar29 * (int)pbVar7;
              }
              if ((uVar21 != uVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c95f6ae;
              uVar14 = piVar13[1];
            } while (uVar20 != uVar14);
            goto LAB_0c95f682;
          }
          do {
            if ((uVar21 != (uVar14 & uVar12)) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
            goto LAB_0c95f6ae;
            uVar14 = piVar13[1];
          } while (uVar20 != uVar14);
          uVar14 = (uint)*(byte *)(piVar13 + 2);
          pbVar32 = (byte *)(piVar13 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c95fb98;
LAB_0c95f68e:
          if ((*(byte **)(pbVar32 + 4) == unaff_r9) &&
             (pbVar7 = unaff_r9, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar32 + 8)), iVar2 == 0)) {
LAB_0c95fbc8:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c95f746;
          }
        }
LAB_0c95f6a8:
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
LAB_0c95f6ae:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  piVar13 = (int *)FUN_0c689664(0x20);
  if (piVar13 + 2 != (int *)0x0) {
    iVar31 = unaff_r7[0xe];
    iVar30 = unaff_r7[0xf];
    piVar13[5] = unaff_r7[0xd];
    piVar13[6] = iVar31;
    iVar2 = unaff_r7[10];
    iVar8 = unaff_r7[0xb];
    pbVar7 = (byte *)unaff_r7[0xc];
    piVar13[7] = iVar30;
    unaff_r7[10] = 0;
    piVar13[2] = iVar2;
    piVar13[3] = iVar8;
    piVar13[4] = (int)pbVar7;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar30 == 0) {
      pbVar7 = (byte *)(piVar13 + 6);
      piVar13[5] = (int)pbVar7;
    }
    else {
      *(int **)(iVar31 + 8) = piVar13 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar36 = (float)unaff_r5[4];
  fVar38 = (float)(unaff_r5[3] + 1);
  fVar37 = (float)uVar29 * fVar36;
  piVar13[1] = uVar20;
  *piVar13 = 0;
  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
    if (uVar29 == 0) {
      uVar12 = 1;
      goto LAB_0c95fc30;
    }
    iVar2 = *unaff_r5;
    iVar8 = unaff_r7[2];
  }
  else {
    uVar12 = uVar29 * 2;
    if (uVar29 < 3) {
      uVar12 = uVar12 + 1;
    }
    else if ((uVar29 - 1 & uVar29) != 0) {
      uVar12 = uVar12 + 1;
    }
LAB_0c95fc30:
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    uVar21 = (uint)(0.0 < fVar36) * (int)fVar36;
    if (uVar21 < uVar12) {
      uVar21 = uVar12;
    }
    if (uVar21 == 1) {
      uVar29 = unaff_r5[1];
      if (1 < uVar29) {
        uVar21 = 2;
        goto LAB_0c95fd60;
      }
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r5;
      *unaff_r5 = (int)puVar9;
      if (iVar2 != 0) {
        uVar21 = 2;
LAB_0c95fc78:
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        puVar9 = (undefined4 *)*unaff_r5;
        goto LAB_0c95fc82;
      }
      uVar21 = 2;
      *puVar9 = 0;
      unaff_r5[1] = 2;
LAB_0c95fc94:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar9 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if (uVar21 * 4 == iVar2) break;
        puVar9 = (undefined4 *)*unaff_r5;
      }
      piVar15 = (int *)unaff_r5[2];
      if (piVar15 != (int *)0x0) {
        uVar29 = uVar21 - 1;
        uVar12 = piVar15[1];
        if ((uVar29 & uVar21) == 0) {
LAB_0c95ff74:
          *(int **)(*unaff_r5 + (uVar12 & uVar29) * 4) = unaff_r5 + 2;
          uVar12 = uVar12 & uVar29;
          piVar23 = (int *)*piVar15;
          while (piVar22 = piVar23, piVar22 != (int *)0x0) {
            uVar21 = piVar22[1] & uVar29;
            if (uVar21 != uVar12) {
              if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar21 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar22;
                *piVar22 = **(int **)(*unaff_r5 + uVar21 * 4);
                **(undefined4 **)(*unaff_r5 + uVar21 * 4) = piVar22;
                uVar21 = uVar12;
                piVar22 = piVar15;
              }
            }
            uVar12 = uVar21;
            piVar15 = piVar22;
            piVar23 = (int *)*piVar22;
          }
        }
        else {
          if (uVar21 <= uVar12) {
            uVar12 = uVar12 - uVar21 * (uVar12 / uVar21);
          }
          *(int **)(*unaff_r5 + uVar12 * 4) = unaff_r5 + 2;
          for (piVar23 = (int *)*piVar15; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
            uVar29 = piVar23[1];
            if (uVar21 <= uVar29) {
              uVar29 = uVar29 - uVar21 * (uVar29 / uVar21);
            }
            if (uVar29 != uVar12) {
              if (*(int *)(*unaff_r5 + uVar29 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar29 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar23;
                *piVar23 = **(undefined4 **)(*unaff_r5 + uVar29 * 4);
                **(int **)(*unaff_r5 + uVar29 * 4) = (int)piVar23;
                uVar29 = uVar12;
                piVar23 = piVar15;
              }
            }
            piVar15 = piVar23;
            uVar12 = uVar29;
          }
        }
      }
      goto LAB_0c95fd26;
    }
    if ((uVar21 - 1 & uVar21) != 0) {
      uVar21 = FUN_0c14b6ec(uVar21);
    }
    uVar29 = unaff_r5[1];
    if (uVar29 < uVar21) {
      if (uVar21 < 0x40000000) {
        puVar9 = (undefined4 *)FUN_0c689664(uVar21 << 2);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar9;
        if (iVar2 != 0) goto LAB_0c95fc78;
LAB_0c95fc82:
        uVar29 = 0;
        unaff_r5[1] = uVar21;
        *puVar9 = 0;
        if (uVar21 != 1) {
          puVar9 = (undefined4 *)*unaff_r5;
          goto LAB_0c95fc94;
        }
        piVar15 = (int *)unaff_r5[2];
        if (piVar15 != (int *)0x0) {
          uVar12 = piVar15[1];
          goto LAB_0c95ff74;
        }
        goto LAB_0c95fd26;
      }
LAB_0c9600b0:
      uVar39 = heapcheck();
      puStack_54 = (uint *)uVar39;
      piStack_1c = piVar13;
      piStack_20 = unaff_r5;
      uStack_24 = uVar20;
      bVar1 = (byte)*puStack_54;
      iStack_5c = (int)((ulonglong)uVar39 >> 0x20);
      uVar29 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar20 = (uint)(bVar1 >> 1);
        pbVar32 = (byte *)((int)puStack_54 + 1);
      }
      else {
        uVar20 = puStack_54[1];
        pbVar32 = (byte *)puStack_54[2];
      }
      uVar12 = uVar20;
      uVar21 = uVar20;
      pbVar5 = pbVar32;
      if (3 < uVar20) {
        do {
          pbVar3 = pbVar5 + 4;
          uVar12 = uVar12 * 0x5bd1e995 ^
                   (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar5 = pbVar3;
        } while (pbVar3 != pbVar32 + (uVar20 - 4 & 0xfffffffc) + 4);
        uVar21 = uVar20 & 3;
        pbVar5 = pbVar32 + (uVar20 - 4 & 0xfffffffc) + 4;
      }
      if (uVar21 == 2) {
LAB_0c96042a:
        uVar12 = uVar12 ^ (uint)pbVar5[1] << 8;
LAB_0c960430:
        uVar21 = *(uint *)(pbVar7 + 4);
        uVar12 = (*pbVar5 ^ uVar12) * 0x5bd1e995;
      }
      else {
        if (uVar21 == 3) {
          uVar12 = uVar12 ^ (uint)pbVar5[2] << 0x10;
          goto LAB_0c96042a;
        }
        if (uVar21 == 1) goto LAB_0c960430;
        uVar21 = *(uint *)(pbVar7 + 4);
      }
      if (uVar21 != 0) {
        uVar12 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
        uVar14 = uVar21 - 1;
        uVar12 = uVar12 ^ uVar12 >> 0xf;
        pbStack_58 = (byte *)(uVar21 & uVar14);
        if ((byte *)(uVar21 & uVar14) == (byte *)0x0) {
          uVar16 = uVar12 & uVar14;
        }
        else {
          uVar16 = uVar12;
          if (uVar21 <= uVar12) {
            uVar16 = uVar12 - uVar21 * (uVar12 / uVar21);
          }
        }
        puVar9 = *(undefined4 **)(*(int *)pbVar7 + uVar16 * 4);
        if ((puVar9 != (undefined4 *)0x0) && (pbVar5 = (byte *)*puVar9, pbVar5 != (byte *)0x0)) {
          pbStack_64 = pbVar7;
          uStack_60 = uVar29;
          do {
            uVar19 = *(uint *)(pbVar5 + 4);
            if (uVar12 == uVar19) {
LAB_0c9604ae:
              uVar29 = (uint)pbVar5[8];
              pbVar7 = pbVar5 + 8;
              if ((int)(uVar29 << 0x1f) < 0) goto LAB_0c9604b8;
LAB_0c9604f8:
              if (uVar20 == uVar29 >> 1) {
                if (uVar20 != 0) {
                  pbVar6 = pbVar32 + -1;
                  pbVar3 = pbVar7;
                  while( true ) {
                    pbVar3 = pbVar3 + 1;
                    pbVar6 = pbVar6 + 1;
                    if (*pbVar3 != *pbVar6) break;
                    if (pbVar7 + ((uVar29 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c960522;
                  }
                  goto LAB_0c9604ce;
                }
                goto LAB_0c960522;
              }
            }
            else {
              uVar29 = uStack_60;
              pbVar7 = pbStack_64;
              if (pbStack_58 != (byte *)0x0) {
                do {
                  if (uVar21 <= uVar19) {
                    uVar19 = uVar19 - uVar21 * (uVar19 / uVar21);
                  }
                  if ((uVar16 != uVar19) || (pbVar5 = *(byte **)pbVar5, pbVar5 == (byte *)0x0))
                  goto LAB_0c960130;
                  uVar19 = *(uint *)(pbVar5 + 4);
                } while (uVar12 != uVar19);
                goto LAB_0c9604ae;
              }
              do {
                if ((uVar16 != (uVar14 & uVar19)) ||
                   (pbVar5 = *(byte **)pbVar5, pbVar5 == (byte *)0x0)) goto LAB_0c960130;
                uVar19 = *(uint *)(pbVar5 + 4);
              } while (uVar12 != uVar19);
              uVar29 = (uint)pbVar5[8];
              pbVar7 = pbVar5 + 8;
              if (-1 < (int)(uVar29 << 0x1f)) goto LAB_0c9604f8;
LAB_0c9604b8:
              if ((*(uint *)(pbVar7 + 4) == uVar20) &&
                 (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar7 + 8),pbVar32,uVar20), iVar2 == 0)) {
LAB_0c960522:
                pbVar7 = pbStack_64;
                if (uStack_60 != 0) goto LAB_0c960336;
                goto LAB_0c96052c;
              }
            }
LAB_0c9604ce:
            pbVar5 = *(byte **)pbVar5;
            uVar29 = uStack_60;
            pbVar7 = pbStack_64;
          } while (pbVar5 != (byte *)0x0);
        }
      }
LAB_0c960130:
      piVar13 = &iStack_48;
      piStack_4c = piVar13;
      iStack_48 = 0;
      iStack_44 = 0;
      if (uVar29 != 0) {
        piVar15 = (int *)puStack_54[1];
        uVar29 = puStack_54[2];
        if (piVar15 < (int *)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar15 << 1));
          pbVar32 = (byte *)((int)&uStack_40 + 1);
LAB_0c9607ca:
          piVar23 = piStack_4c;
          func_0x0ca00680(pbVar32,uVar29,(int)piVar15 + 1);
          goto LAB_0c960150;
        }
        if (piVar15 < (int *)0xfffffff0) {
          pbVar32 = (byte *)FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
          uStack_40 = (uint)(piVar15 + 4) & 0xfffffff0 | 1;
          piStack_3c = piVar15;
          pbStack_38 = pbVar32;
          goto LAB_0c9607ca;
        }
LAB_0c960c74:
        uVar4 = 0xc960c79;
        heapcheck();
        iVar2 = iRam2013da64;
        puVar28 = auStack_90;
        puVar27 = auStack_90;
        piStack_80 = piVar13;
        pbStack_7c = pbVar7;
        pbStack_78 = pbVar5;
        puStack_74 = (undefined1 *)&piStack_68;
        piStack_70 = piVar15;
        uStack_6c = uVar4;
        if (iRam2013da64 != 0) {
          iVar8 = 0;
          do {
            *(undefined4 *)(iRam2013da60 + iVar8 * 4) = 0;
            piVar13 = piRam2013da68;
            iVar8 = iVar8 + 1;
          } while (iVar2 != iVar8);
          piRam2013da68 = (int *)0x0;
          uRam2013da6c = 0;
          puStack_74 = (undefined1 *)&piStack_68;
          if (piVar13 != (int *)0x0) {
            bVar1 = *(byte *)(piVar13 + 5);
            piVar15 = (int *)*piVar13;
            puStack_74 = (undefined1 *)&piStack_68;
            while( true ) {
              piVar23 = piVar15;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
                FUN_0c688864(piVar13,0x24);
              }
              else {
                FUN_0c688864(piVar13,0x24);
              }
              if (piVar23 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar23 + 5);
              piVar15 = (int *)*piVar23;
              piVar13 = piVar23;
            }
          }
        }
        iVar2 = iRam2013da50;
        if (iRam2013da50 != 0) {
          iVar8 = 0;
          do {
            *(undefined4 *)(iRam2013da4c + iVar8 * 4) = 0;
            piVar13 = piRam2013da54;
            iVar8 = iVar8 + 1;
          } while (iVar2 != iVar8);
          piRam2013da54 = (int *)0x0;
          uRam2013da58 = 0;
          if (piVar13 != (int *)0x0) {
            bVar1 = *(byte *)(piVar13 + 5);
            piVar15 = (int *)*piVar13;
            while( true ) {
              piVar23 = piVar15;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
                FUN_0c688864(piVar13,0x24);
              }
              else {
                FUN_0c688864(piVar13,0x24);
              }
              if (piVar23 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar23 + 5);
              piVar15 = (int *)*piVar23;
              piVar13 = piVar23;
            }
          }
        }
        iVar2 = iRam2013da48;
        puVar25 = puRam2013da44;
        puVar24 = (uint *)0x2013da40;
        if ((int)(uRam2013da40 << 0x1f) < 0) {
          if (puRam2013da44 < (uint *)0xb) {
            uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013da44 << 1));
            iVar8 = (int)&uStack_8c + 1;
          }
          else {
            if ((uint *)0xffffffef < puRam2013da44) goto LAB_0c960e18;
            puVar26 = puRam2013da44 + 4;
            iVar8 = FUN_0c689664((uint)puVar26 & 0xfffffff0);
            uStack_8c = (uint)puVar26 & 0xfffffff0 | 1;
            puStack_88 = puVar25;
            iStack_84 = iVar8;
          }
          func_0x0ca00680(iVar8,iVar2,(int)puVar25 + 1);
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
        puVar26 = puRam2013da44;
        if ((int)(uRam2013da40 << 0x1f) < 0) {
          if (puRam2013da44 < (uint *)0xb) {
            uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013da44 << 1));
            iVar8 = (int)&uStack_8c + 1;
          }
          else {
            puVar25 = &uStack_8c;
            if ((uint *)0xffffffef < puRam2013da44) {
LAB_0c960e18:
              cVar34 = SCARRY4((int)puRam2013da44,0x11);
              cVar33 = (int)puRam2013da44 + 0x11 < 0;
              uVar4 = 0xc960e1d;
              heapcheck();
              iVar8 = iRam0000001f;
              puVar26 = puRam0000001b;
              uVar29 = uRam00000017;
              iVar2 = iRam00000013;
              if (cVar33 != cVar34) {
                uVar12 = 0x13;
                uVar20 = extraout_r1;
                if (cVar34 == '\0') goto LAB_0c960ebc;
                if (cVar34 == '\0') goto LAB_0c960ea8;
                uStack_94 = uVar4;
                puStack_98 = auStack_90;
                puStack_9c = puVar25;
                uStack_a0 = 0x2013da40;
                puVar28 = auStack_b8;
                uStack_a4 = uRam00000023;
                uRam00000023 = 0x3f800000;
                iRam00000013 = 0;
                iRam0000001f = 0;
                iStack_b4 = iVar2;
                uStack_b0 = uRam00000017;
                uRam00000017 = 0;
                puStack_ac = puRam0000001b;
                puRam0000001b = (uint *)0x0;
                iStack_a8 = iVar8;
                if (iVar8 != 0) {
                  uVar20 = puVar26[1];
                  if ((uVar29 & uVar29 - 1) == 0) {
                    uVar20 = uVar20 & uVar29 - 1;
                  }
                  else if (uVar29 <= uVar20) {
                    uVar20 = uVar20 - uVar29 * (uVar20 / uVar29);
                  }
                  *(uint ***)(iVar2 + uVar20 * 4) = &puStack_ac;
                  if (iRam0000001f != 0) {
                    uVar29 = puRam0000001b[1];
                    if ((uRam00000017 & uRam00000017 - 1) == 0) {
                      uVar29 = uVar29 & uRam00000017 - 1;
                    }
                    else if (uRam00000017 <= uVar29) {
                      uVar29 = uVar29 - uRam00000017 * (uVar29 / uRam00000017);
                    }
                    *(undefined4 *)(iRam00000013 + uVar29 * 4) = 0x1b;
                  }
                }
                if (puVar26 != (uint *)0x0) {
                  puVar25 = (uint *)*puVar26;
                  bVar1 = (byte)puVar26[5];
                  puVar24 = puVar26;
                  puVar27 = auStack_b8;
                  while( true ) {
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      uVar12 = puVar24[7];
                      uVar20 = puVar24[5] & 0xfffffffe;
LAB_0c960ebc:
                      FUN_0c688864(uVar12,uVar20);
                      FUN_0c688864(puVar24,0x24);
                      puVar24 = puVar25;
                      puVar28 = puVar27;
                    }
                    else {
                      FUN_0c688864(puVar24,0x24);
                      puVar24 = puVar25;
                      puVar28 = puVar27;
                    }
                    if (puVar24 == (uint *)0x0) break;
LAB_0c960ea8:
                    puVar25 = (uint *)*puVar24;
                    bVar1 = (byte)puVar24[5];
                    puVar27 = puVar28;
                  }
                }
                iVar2 = *(int *)(puVar28 + 4);
                *(undefined4 *)(puVar28 + 4) = 0;
                if (iVar2 != 0) {
                  FUN_0c688864(iVar2,*(int *)(puVar28 + 8) << 2);
                }
              }
              return;
            }
            puVar24 = puRam2013da44 + 4;
            iVar8 = FUN_0c689664((uint)puVar24 & 0xfffffff0);
            uStack_8c = (uint)puVar24 & 0xfffffff0 | 1;
            puStack_88 = puVar26;
            iStack_84 = iVar8;
          }
          func_0x0ca00680(iVar8,iVar2,(int)puVar26 + 1);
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
      piVar23 = piVar13;
LAB_0c960150:
      piStack_34 = piVar23;
      iStack_30 = iStack_48;
      iStack_2c = iStack_44;
      if (iStack_44 == 0) {
        piStack_68 = &iStack_30;
        piStack_34 = &iStack_30;
      }
      else {
        *(int **)(iStack_48 + 8) = &iStack_30;
        piStack_68 = &iStack_30;
        piStack_4c = piVar13;
        iStack_48 = 0;
        iStack_44 = 0;
      }
      bVar35 = (uStack_40 & 1) == 0;
      bVar1 = (byte)uStack_40;
      if (bVar35) {
        bVar1 = (byte)uStack_40 >> 1;
      }
      piVar23 = piStack_3c;
      pbVar32 = pbStack_38;
      if (bVar35) {
        piVar23 = (int *)(uint)bVar1;
        pbVar32 = (byte *)((int)&uStack_40 + 1);
      }
      piVar13 = piVar23;
      piVar22 = piVar23;
      pbVar5 = pbVar32;
      if ((int *)0x3 < piVar23) {
        do {
          pbVar3 = pbVar5 + 4;
          piVar22 = (int *)((*(int *)pbVar5 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                           (int)piVar22 * 0x5bd1e995);
          pbVar5 = pbVar3;
        } while (pbVar3 != pbVar32 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4);
        piVar13 = (int *)((uint)piVar23 & 3);
        pbVar5 = pbVar32 + ((uint)(piVar23 + -1) & 0xfffffffc) + 4;
      }
      if (piVar13 == (int *)0x2) {
LAB_0c9607dc:
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar5[1] << 8);
LAB_0c9601d0:
        piVar22 = (int *)(((uint)*pbVar5 ^ (uint)piVar22) * 0x5bd1e995);
      }
      else {
        if (piVar13 == (int *)0x3) {
          piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar5[2] << 0x10);
          goto LAB_0c9607dc;
        }
        if (piVar13 == (int *)0x1) goto LAB_0c9601d0;
      }
      piVar15 = *(int **)(pbVar7 + 4);
      uVar29 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
      piVar13 = (int *)(uVar29 ^ uVar29 >> 0xf);
      if (piVar15 == (int *)0x0) {
        uStack_60 = 0;
      }
      else {
        uVar29 = (int)piVar15 - 1;
        pbStack_64 = (byte *)((uint)piVar15 & uVar29);
        if ((byte *)((uint)piVar15 & uVar29) == (byte *)0x0) {
          piVar22 = (int *)((uint)piVar13 & uVar29);
        }
        else {
          piVar22 = piVar13;
          if (piVar15 <= piVar13) {
            piVar22 = (int *)((int)piVar13 - (int)piVar15 * ((uint)piVar13 / (uint)piVar15));
          }
        }
        piVar10 = *(int **)(*(int *)pbVar7 + (int)piVar22 * 4);
        uStack_60 = (int)piVar22 << 2;
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          pbStack_58 = pbVar7;
          do {
            piVar17 = (int *)piVar10[1];
            pbVar7 = pbStack_58;
            if (piVar13 == piVar17) {
LAB_0c960246:
              uVar20 = (uint)*(byte *)(piVar10 + 2);
              pbVar5 = (byte *)(piVar10 + 2);
              if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c960252;
LAB_0c96075c:
              if (piVar23 == (int *)(uVar20 >> 1)) {
                if (piVar23 == (int *)0x0) goto LAB_0c96030a;
                pbVar6 = pbVar32 + -1;
                pbVar3 = pbVar5;
                while( true ) {
                  pbVar3 = pbVar3 + 1;
                  pbVar6 = pbVar6 + 1;
                  if (*pbVar3 != *pbVar6) break;
                  if (pbVar5 + ((uVar20 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c96030a;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (piVar15 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar15 * ((uint)piVar17 / (uint)piVar15))
                    ;
                  }
                  if ((piVar22 != piVar17) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                  goto LAB_0c960274;
                  piVar17 = (int *)piVar10[1];
                } while (piVar13 != piVar17);
                goto LAB_0c960246;
              }
              do {
                if ((piVar22 != (int *)((uint)piVar17 & uVar29)) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c960274;
                piVar17 = (int *)piVar10[1];
              } while (piVar13 != piVar17);
              uVar20 = (uint)*(byte *)(piVar10 + 2);
              pbVar5 = (byte *)(piVar10 + 2);
              if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c96075c;
LAB_0c960252:
              if ((*(int **)(pbVar5 + 4) == piVar23) &&
                 (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar5 + 8),pbVar32,piVar23),
                 pbVar7 = pbStack_58, iVar2 == 0)) goto LAB_0c96030a;
            }
            piVar10 = (int *)*piVar10;
            pbVar7 = pbStack_58;
          } while (piVar10 != (int *)0x0);
        }
      }
LAB_0c960274:
      pbVar5 = (byte *)FUN_0c689664(0x20);
      uVar29 = uStack_40;
      if ((uint *)(pbVar5 + 8) != (uint *)0x0) {
        *(int **)(pbVar5 + 0x14) = piStack_34;
        *(int *)(pbVar5 + 0x18) = iStack_30;
        *(int *)(pbVar5 + 0x1c) = iStack_2c;
        uStack_40 = 0;
        *(uint *)(pbVar5 + 8) = uVar29;
        *(int **)(pbVar5 + 0xc) = piStack_3c;
        *(byte **)(pbVar5 + 0x10) = pbStack_38;
        piStack_3c = (int *)0x0;
        pbStack_38 = (byte *)0x0;
        if (iStack_2c == 0) {
          *(byte **)(pbVar5 + 0x14) = pbVar5 + 0x18;
        }
        else {
          *(byte **)(iStack_30 + 8) = pbVar5 + 0x18;
          piStack_34 = piStack_68;
          iStack_2c = 0;
          iStack_30 = 0;
        }
      }
      fVar36 = *(float *)(pbVar7 + 0x10);
      fVar38 = (float)(*(int *)(pbVar7 + 0xc) + 1);
      fVar37 = (float)piVar15 * fVar36;
      *(int **)(pbVar5 + 4) = piVar13;
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
        if (piVar15 == (int *)0x0) {
          piVar23 = (int *)0x1;
          goto LAB_0c9607f4;
        }
        iVar2 = *(int *)pbVar7;
      }
      else {
        piVar23 = (int *)((int)piVar15 * 2);
        if (piVar15 < (int *)0x3) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
LAB_0c9607f4:
        fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (piVar22 < piVar23) {
          piVar22 = piVar23;
        }
        if (piVar22 == (int *)0x1) {
          piVar15 = *(int **)(pbVar7 + 4);
          if ((int *)0x1 < piVar15) {
            piVar22 = (int *)0x2;
            goto LAB_0c960924;
          }
          puVar9 = (undefined4 *)FUN_0c689664(8);
          iVar2 = *(int *)pbVar7;
          *(undefined4 **)pbVar7 = puVar9;
          if (iVar2 != 0) {
            piVar22 = (int *)0x2;
LAB_0c96083c:
            FUN_0c688864(iVar2,*(int *)(pbVar7 + 4) << 2);
            puVar9 = *(undefined4 **)pbVar7;
            goto LAB_0c960846;
          }
          piVar22 = (int *)0x2;
          *puVar9 = 0;
          pbVar7[4] = 2;
          pbVar7[5] = 0;
          pbVar7[6] = 0;
          pbVar7[7] = 0;
LAB_0c960858:
          iVar2 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar9 + iVar2) = 0;
            iVar2 = iVar2 + 4;
            if ((int)piVar22 * 4 == iVar2) break;
            puVar9 = *(undefined4 **)pbVar7;
          }
          piVar15 = *(int **)(pbVar7 + 8);
          if (piVar15 != (int *)0x0) {
            uVar29 = (int)piVar22 - 1;
            piVar23 = (int *)piVar15[1];
            if ((uVar29 & (uint)piVar22) == 0) {
LAB_0c960b38:
              *(byte **)(*(int *)pbVar7 + ((uint)piVar23 & uVar29) * 4) = pbVar7 + 8;
              uVar20 = (uint)piVar23 & uVar29;
              piVar23 = (int *)*piVar15;
              while (piVar22 = piVar23, piVar22 != (int *)0x0) {
                uVar12 = piVar22[1] & uVar29;
                if (uVar12 != uVar20) {
                  if (*(int *)(*(int *)pbVar7 + uVar12 * 4) == 0) {
                    *(int **)(*(int *)pbVar7 + uVar12 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar22;
                    *piVar22 = **(undefined4 **)(*(int *)pbVar7 + uVar12 * 4);
                    **(int **)(*(int *)pbVar7 + uVar12 * 4) = (int)piVar22;
                    uVar12 = uVar20;
                    piVar22 = piVar15;
                  }
                }
                uVar20 = uVar12;
                piVar15 = piVar22;
                piVar23 = (int *)*piVar22;
              }
            }
            else {
              if (piVar22 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
              }
              *(byte **)(*(int *)pbVar7 + (int)piVar23 * 4) = pbVar7 + 8;
              for (piVar10 = (int *)*piVar15; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                piVar17 = (int *)piVar10[1];
                if (piVar22 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
                }
                if (piVar17 != piVar23) {
                  if (*(int *)(*(int *)pbVar7 + (int)piVar17 * 4) == 0) {
                    *(int **)(*(int *)pbVar7 + (int)piVar17 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar10;
                    *piVar10 = **(int **)(*(int *)pbVar7 + (int)piVar17 * 4);
                    **(undefined4 **)(*(int *)pbVar7 + (int)piVar17 * 4) = piVar10;
                    piVar17 = piVar23;
                    piVar10 = piVar15;
                  }
                }
                piVar15 = piVar10;
                piVar23 = piVar17;
              }
            }
          }
LAB_0c9608ea:
          piVar15 = *(int **)(pbVar7 + 4);
LAB_0c9608ee:
          iVar2 = *(int *)pbVar7;
          if (((int)piVar15 - 1U & (uint)piVar15) == 0) {
            piVar13 = (int *)((uint)piVar13 & (int)piVar15 - 1U);
          }
          else if (piVar15 <= piVar13) {
            uStack_60 = ((int)piVar13 - (int)piVar15 * ((uint)piVar13 / (uint)piVar15)) * 4;
            goto LAB_0c9602f6;
          }
        }
        else {
          if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
            piVar22 = (int *)FUN_0c14b6ec(piVar22);
          }
          piVar15 = *(int **)(pbVar7 + 4);
          if (piVar15 < piVar22) {
            if ((int *)0x3fffffff < piVar22) goto LAB_0c960c74;
            puVar9 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
            iVar2 = *(int *)pbVar7;
            *(undefined4 **)pbVar7 = puVar9;
            if (iVar2 != 0) goto LAB_0c96083c;
LAB_0c960846:
            uVar29 = 0;
            *(int **)(pbVar7 + 4) = piVar22;
            *puVar9 = 0;
            if (piVar22 != (int *)0x1) {
              puVar9 = *(undefined4 **)pbVar7;
              goto LAB_0c960858;
            }
            piVar15 = *(int **)(pbVar7 + 8);
            if (piVar15 != (int *)0x0) {
              piVar23 = (int *)piVar15[1];
              goto LAB_0c960b38;
            }
            goto LAB_0c9608ea;
          }
LAB_0c960924:
          if (piVar15 <= piVar22) goto LAB_0c9608ee;
          fVar36 = (float)FPRoundInt((float)*(uint *)(pbVar7 + 0xc) / *(float *)(pbVar7 + 0x10),0x20
                                     ,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (((int *)0x2 < piVar15) && (((int)piVar15 - 1U & (uint)piVar15) == 0)) {
            if ((int *)0x1 < piVar23) {
              piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
              if (piVar22 < piVar23) goto LAB_0c960958;
              goto LAB_0c96095c;
            }
            if (piVar23 <= piVar22) goto LAB_0c960bb6;
            piVar22 = (int *)0x1;
LAB_0c960964:
            puVar9 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
            iVar2 = *(int *)pbVar7;
            *(undefined4 **)pbVar7 = puVar9;
            if (iVar2 == 0) {
              *(int **)(pbVar7 + 4) = piVar22;
            }
            else {
              FUN_0c688864(iVar2,*(int *)(pbVar7 + 4) << 2);
              puVar9 = *(undefined4 **)pbVar7;
              *(int **)(pbVar7 + 4) = piVar22;
            }
            *puVar9 = 0;
            if (piVar22 == (int *)0x1) {
              piVar15 = *(int **)(pbVar7 + 8);
              if (piVar15 != (int *)0x0) {
                uVar29 = 0;
                piVar23 = (int *)piVar15[1];
LAB_0c960c04:
                *(byte **)(*(int *)pbVar7 + ((uint)piVar23 & uVar29) * 4) = pbVar7 + 8;
                uVar20 = (uint)piVar23 & uVar29;
                piVar23 = (int *)*piVar15;
                while (piVar22 = piVar23, piVar22 != (int *)0x0) {
                  uVar12 = piVar22[1] & uVar29;
                  if (uVar12 != uVar20) {
                    if (*(int *)(*(int *)pbVar7 + uVar12 * 4) == 0) {
                      *(int **)(*(int *)pbVar7 + uVar12 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar22;
                      *piVar22 = **(undefined4 **)(*(int *)pbVar7 + uVar12 * 4);
                      **(int **)(*(int *)pbVar7 + uVar12 * 4) = (int)piVar22;
                      uVar12 = uVar20;
                      piVar22 = piVar15;
                    }
                  }
                  uVar20 = uVar12;
                  piVar15 = piVar22;
                  piVar23 = (int *)*piVar22;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)(*(int *)pbVar7 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)piVar22 * 4 != iVar2);
              piVar15 = *(int **)(pbVar7 + 8);
              if (piVar15 != (int *)0x0) {
                uVar29 = (int)piVar22 - 1;
                piVar23 = (int *)piVar15[1];
                if ((uVar29 & (uint)piVar22) == 0) goto LAB_0c960c04;
                if (piVar22 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
                }
                *(byte **)(*(int *)pbVar7 + (int)piVar23 * 4) = pbVar7 + 8;
                for (piVar10 = (int *)*piVar15; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                  piVar17 = (int *)piVar10[1];
                  if (piVar22 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22))
                    ;
                  }
                  if (piVar17 != piVar23) {
                    if (*(int *)(*(int *)pbVar7 + (int)piVar17 * 4) == 0) {
                      *(int **)(*(int *)pbVar7 + (int)piVar17 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar10;
                      *piVar10 = **(int **)(*(int *)pbVar7 + (int)piVar17 * 4);
                      **(undefined4 **)(*(int *)pbVar7 + (int)piVar17 * 4) = piVar10;
                      piVar17 = piVar23;
                      piVar10 = piVar15;
                    }
                  }
                  piVar15 = piVar10;
                  piVar23 = piVar17;
                }
              }
            }
            goto LAB_0c9608ea;
          }
          piVar23 = (int *)FUN_0c14b6ec();
          if (piVar22 < piVar23) {
LAB_0c960958:
            piVar22 = piVar23;
            if (piVar15 <= piVar23) goto LAB_0c9608ea;
LAB_0c96095c:
            if ((int *)0x3fffffff < piVar22) goto LAB_0c960c74;
            goto LAB_0c960964;
          }
LAB_0c960bb6:
          if (piVar22 != (int *)0x0) goto LAB_0c96095c;
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          if (*(int *)pbVar7 == 0) {
            pbVar7[4] = 0;
            pbVar7[5] = 0;
            pbVar7[6] = 0;
            pbVar7[7] = 0;
            iVar2 = 0;
          }
          else {
            FUN_0c688864(*(int *)pbVar7,*(int *)(pbVar7 + 4) << 2);
            iVar2 = *(int *)pbVar7;
            pbVar7[4] = 0;
            pbVar7[5] = 0;
            pbVar7[6] = 0;
            pbVar7[7] = 0;
          }
          piVar15 = (int *)0x0;
        }
        uStack_60 = (int)piVar13 << 2;
      }
LAB_0c9602f6:
      puVar9 = *(undefined4 **)(iVar2 + uStack_60);
      if (puVar9 == (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(pbVar7 + 8);
        *(byte **)(pbVar7 + 8) = pbVar5;
        *(undefined4 *)pbVar5 = uVar4;
        *(byte **)(iVar2 + uStack_60) = pbVar7 + 8;
        if (*(int *)pbVar5 != 0) {
          piVar13 = *(int **)(*(int *)pbVar5 + 4);
          if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
            piVar13 = (int *)((uint)piVar13 & (int)piVar15 - 1U);
          }
          else if (piVar15 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)piVar15 * ((uint)piVar13 / (uint)piVar15));
          }
          *(byte **)(*(int *)pbVar7 + (int)piVar13 * 4) = pbVar5;
        }
      }
      else {
        *(undefined4 *)pbVar5 = *puVar9;
        *puVar9 = pbVar5;
      }
      *(int *)(pbVar7 + 0xc) = *(int *)(pbVar7 + 0xc) + 1;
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
      uVar21 = *(uint *)(pbVar7 + 4);
      if ((*puStack_54 & 1) == 0) {
LAB_0c96052c:
        pbVar5 = (byte *)((int)puStack_54 + 1);
        uVar29 = (uint)(byte)((byte)*puStack_54 >> 1);
        uVar20 = uVar29;
        pbVar32 = pbVar5;
        if (3 < uVar29) goto LAB_0c960344;
LAB_0c960540:
        uVar12 = uVar29;
        uVar20 = uVar29;
        pbVar32 = pbVar5;
        if (uVar29 != 2) goto LAB_0c96037c;
LAB_0c96054c:
        uVar29 = uVar29 ^ (uint)pbVar5[1] << 8;
      }
      else {
LAB_0c960336:
        uVar29 = puStack_54[1];
        pbVar5 = (byte *)puStack_54[2];
        uVar20 = uVar29;
        pbVar32 = pbVar5;
        if (uVar29 < 4) goto LAB_0c960540;
LAB_0c960344:
        pbVar5 = pbVar32 + (uVar20 - 4 & 0xfffffffc) + 4;
        pbVar3 = pbVar32;
        uVar29 = uVar20;
        do {
          pbVar6 = pbVar3 + 4;
          uVar29 = uVar29 * 0x5bd1e995 ^
                   (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar3 = pbVar6;
        } while (pbVar6 != pbVar5);
        uVar12 = uVar20 & 3;
        if ((uVar20 & 3) == 2) goto LAB_0c96054c;
LAB_0c96037c:
        if (uVar12 == 3) {
          uVar29 = uVar29 ^ (uint)pbVar5[2] << 0x10 ^ (uint)pbVar5[1] << 8;
        }
        else if (uVar12 != 1) goto LAB_0c960390;
      }
      uVar29 = (*pbVar5 ^ uVar29) * 0x5bd1e995;
LAB_0c960390:
      if (uVar21 != 0) {
        uVar12 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
        uVar29 = uVar21 - 1;
        puStack_54 = (uint *)(uVar29 & uVar21);
        uVar12 = uVar12 ^ uVar12 >> 0xf;
        if (puStack_54 == (uint *)0x0) {
          uVar14 = uVar12 & uVar29;
        }
        else {
          uVar14 = uVar12;
          if (uVar21 <= uVar12) {
            uVar14 = uVar12 - uVar21 * (uVar12 / uVar21);
          }
        }
        piVar13 = *(int **)(*(int *)pbVar7 + uVar14 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar16 = piVar13[1];
            if (uVar12 == uVar16) {
LAB_0c9603f2:
              uVar16 = (uint)*(byte *)(piVar13 + 2);
              pbVar7 = (byte *)(piVar13 + 2);
              if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c9603fe;
LAB_0c96057e:
              if (uVar20 == uVar16 >> 1) {
                if (uVar20 == 0) goto LAB_0c9605aa;
                pbVar3 = pbVar32 + -1;
                pbVar5 = pbVar7;
                while( true ) {
                  pbVar5 = pbVar5 + 1;
                  pbVar3 = pbVar3 + 1;
                  if (*pbVar5 != *pbVar3) break;
                  if (pbVar7 + ((uVar16 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c9605aa;
                }
              }
            }
            else {
              if (puStack_54 != (uint *)0x0) {
                do {
                  if (uVar21 <= uVar16) {
                    uVar16 = uVar16 - uVar21 * (uVar16 / uVar21);
                  }
                  if (uVar14 != uVar16) {
                    return;
                  }
                  piVar13 = (int *)*piVar13;
                  if (piVar13 == (int *)0x0) {
                    return;
                  }
                  uVar16 = piVar13[1];
                } while (uVar12 != uVar16);
                goto LAB_0c9603f2;
              }
              do {
                if (uVar14 != (uVar16 & uVar29)) {
                  return;
                }
                piVar13 = (int *)*piVar13;
                if (piVar13 == (int *)0x0) {
                  return;
                }
                uVar16 = piVar13[1];
              } while (uVar16 != uVar12);
              uVar16 = (uint)*(byte *)(piVar13 + 2);
              pbVar7 = (byte *)(piVar13 + 2);
              if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c96057e;
LAB_0c9603fe:
              if ((*(uint *)(pbVar7 + 4) == uVar20) &&
                 (pbStack_58 = pbVar32,
                 iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar7 + 8),pbVar32,uVar20),
                 pbVar32 = pbStack_58, iVar2 == 0)) {
LAB_0c9605aa:
                piVar15 = *(int **)(iStack_5c + 8);
                if (piVar15 == (int *)0x0) {
                  return;
                }
                piVar13 = piVar13 + 6;
                do {
                  piVar22 = *(int **)(pbVar7 + 0x10);
                  piVar10 = piVar13;
                  piVar23 = piVar13;
                  if (piVar22 != (int *)0x0) {
                    iVar2 = piVar22[4];
                    do {
                      piVar10 = piVar22;
                      if (piVar15[2] < iVar2) {
                        piVar17 = (int *)*piVar22;
                        piVar23 = piVar22;
                      }
                      else {
                        if (piVar15[2] <= iVar2) {
                          if (*piVar23 != 0) goto LAB_0c9606c8;
                          break;
                        }
                        piVar17 = (int *)piVar22[1];
                        piVar23 = piVar22 + 1;
                      }
                      if (piVar17 == (int *)0x0) break;
                      iVar2 = piVar17[4];
                      piVar22 = piVar17;
                    } while( true );
                  }
                  piVar22 = (int *)FUN_0c689664(0x14);
                  iVar2 = piVar15[2];
                  *piVar22 = 0;
                  piVar22[1] = 0;
                  piVar22[4] = iVar2;
                  piVar22[2] = (int)piVar10;
                  *piVar23 = (int)piVar22;
                  iVar2 = **(int **)(pbVar7 + 0xc);
                  if (iVar2 != 0) {
                    *(int *)(pbVar7 + 0xc) = iVar2;
                    piVar22 = (int *)*piVar23;
                  }
                  piVar23 = *(int **)(pbVar7 + 0x10);
                  bVar35 = piVar23 == piVar22;
                  if (bVar35) {
                    iVar2 = 1;
                  }
                  uVar11 = (undefined1)iVar2;
                  if (!bVar35) {
                    uVar11 = 0;
                  }
                  *(undefined1 *)(piVar22 + 3) = uVar11;
                  if (!bVar35) {
                    do {
                      piVar10 = (int *)piVar22[2];
                      if ((char)piVar10[3] != '\0') break;
                      piVar18 = (int *)piVar10[2];
                      piVar17 = (int *)*piVar18;
                      if (piVar10 == piVar17) {
                        piVar17 = (int *)piVar18[1];
                        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                          if ((int *)*piVar10 != piVar22) {
                            piVar23 = (int *)piVar10[1];
                            iVar2 = *piVar23;
                            piVar10[1] = iVar2;
                            if (iVar2 != 0) {
                              *(int **)(iVar2 + 8) = piVar10;
                              piVar18 = (int *)piVar10[2];
                            }
                            piVar23[2] = (int)piVar18;
                            piVar22 = (int *)*piVar18;
                            if (piVar10 == piVar22) {
                              *piVar18 = (int)piVar23;
                            }
                            if (piVar10 != piVar22) {
                              piVar18[1] = (int)piVar23;
                            }
                            *piVar23 = (int)piVar10;
                            piVar10[2] = (int)piVar23;
                            piVar18 = (int *)piVar23[2];
                            piVar10 = piVar23;
                          }
                          *(undefined1 *)(piVar10 + 3) = 1;
                          iVar8 = *piVar18;
                          *(undefined1 *)(piVar18 + 3) = 0;
                          iVar2 = *(int *)(iVar8 + 4);
                          *piVar18 = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar18;
                          }
                          piVar22 = (int *)piVar18[2];
                          *(int **)(iVar8 + 8) = piVar22;
                          piVar23 = (int *)*piVar22;
                          if (piVar23 == piVar18) {
                            *piVar22 = iVar8;
                          }
                          if (piVar23 != piVar18) {
                            piVar22[1] = iVar8;
                          }
                          *(int **)(iVar8 + 4) = piVar18;
                          piVar18[2] = iVar8;
                          break;
                        }
                      }
                      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                        if ((int *)*piVar10 == piVar22) {
                          iVar2 = piVar22[1];
                          *piVar10 = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar10;
                            piVar18 = (int *)piVar10[2];
                          }
                          piVar22[2] = (int)piVar18;
                          piVar23 = (int *)*piVar18;
                          if (piVar10 == piVar23) {
                            *piVar18 = (int)piVar22;
                          }
                          if (piVar10 != piVar23) {
                            piVar18[1] = (int)piVar22;
                          }
                          piVar22[1] = (int)piVar10;
                          piVar10[2] = (int)piVar22;
                          piVar18 = (int *)piVar22[2];
                          piVar10 = piVar22;
                        }
                        *(undefined1 *)(piVar10 + 3) = 1;
                        piVar23 = (int *)piVar18[1];
                        *(undefined1 *)(piVar18 + 3) = 0;
                        iVar2 = *piVar23;
                        piVar18[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar18;
                        }
                        puVar9 = (undefined4 *)piVar18[2];
                        piVar23[2] = (int)puVar9;
                        piVar22 = (int *)*puVar9;
                        if (piVar22 == piVar18) {
                          *puVar9 = piVar23;
                        }
                        if (piVar22 != piVar18) {
                          puVar9[1] = piVar23;
                        }
                        *piVar23 = (int)piVar18;
                        piVar18[2] = (int)piVar23;
                        *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
                        goto LAB_0c9606c8;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      *(bool *)(piVar18 + 3) = piVar23 == piVar18;
                      *(undefined1 *)(piVar17 + 3) = 1;
                      piVar22 = piVar18;
                    } while (piVar23 != piVar18);
                  }
                  *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
LAB_0c9606c8:
                  piVar15 = (int *)*piVar15;
                  if (piVar15 == (int *)0x0) {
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
    if (uVar21 < uVar29) {
      fVar36 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar12 = (uint)(0.0 < fVar36) * (int)fVar36;
      if ((2 < uVar29) && ((uVar29 - 1 & uVar29) == 0)) {
        if (1 < uVar12) {
          uVar12 = 1 << (0x20U - LZCOUNT(uVar12 - 1) & 0xff);
          if (uVar21 < uVar12) goto LAB_0c95fd94;
          goto LAB_0c95fd98;
        }
        if (uVar12 <= uVar21) goto LAB_0c95fff2;
        uVar21 = 1;
LAB_0c95fda0:
        puVar9 = (undefined4 *)FUN_0c689664(uVar21 * 4);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar9;
        if (iVar2 == 0) {
          unaff_r5[1] = uVar21;
        }
        else {
          FUN_0c688864(iVar2,unaff_r5[1] << 2);
          puVar9 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar21;
        }
        *puVar9 = 0;
        if (uVar21 == 1) {
          piVar15 = (int *)unaff_r5[2];
          if (piVar15 != (int *)0x0) {
            uVar12 = 0;
            uVar29 = piVar15[1];
LAB_0c960040:
            *(int **)(*unaff_r5 + (uVar29 & uVar12) * 4) = unaff_r5 + 2;
            uVar29 = uVar29 & uVar12;
            piVar23 = (int *)*piVar15;
            while (piVar22 = piVar23, piVar22 != (int *)0x0) {
              uVar21 = piVar22[1] & uVar12;
              if (uVar21 != uVar29) {
                if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar21 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar22;
                  *piVar22 = **(undefined4 **)(*unaff_r5 + uVar21 * 4);
                  **(int **)(*unaff_r5 + uVar21 * 4) = (int)piVar22;
                  uVar21 = uVar29;
                  piVar22 = piVar15;
                }
              }
              uVar29 = uVar21;
              piVar15 = piVar22;
              piVar23 = (int *)*piVar22;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while (uVar21 * 4 != iVar2);
          piVar15 = (int *)unaff_r5[2];
          if (piVar15 != (int *)0x0) {
            uVar12 = uVar21 - 1;
            uVar29 = piVar15[1];
            if ((uVar12 & uVar21) == 0) goto LAB_0c960040;
            if (uVar21 <= uVar29) {
              uVar29 = uVar29 - uVar21 * (uVar29 / uVar21);
            }
            *(int **)(*unaff_r5 + uVar29 * 4) = unaff_r5 + 2;
            for (piVar23 = (int *)*piVar15; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
              uVar12 = piVar23[1];
              if (uVar21 <= uVar12) {
                uVar12 = uVar12 - uVar21 * (uVar12 / uVar21);
              }
              if (uVar12 != uVar29) {
                if (*(int *)(*unaff_r5 + uVar12 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar12 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r5 + uVar12 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar12 * 4) = piVar23;
                  uVar12 = uVar29;
                  piVar23 = piVar15;
                }
              }
              piVar15 = piVar23;
              uVar29 = uVar12;
            }
          }
        }
LAB_0c95fd26:
        uVar29 = unaff_r5[1];
        goto LAB_0c95fd2a;
      }
      uVar12 = FUN_0c14b6ec();
      if (uVar21 < uVar12) {
LAB_0c95fd94:
        uVar21 = uVar12;
        if (uVar29 <= uVar12) goto LAB_0c95fd26;
LAB_0c95fd98:
        if (0x3fffffff < uVar21) goto LAB_0c9600b0;
        goto LAB_0c95fda0;
      }
LAB_0c95fff2:
      if (uVar21 != 0) goto LAB_0c95fd98;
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
      uVar29 = 0;
    }
    else {
LAB_0c95fd2a:
      iVar2 = *unaff_r5;
      if ((uVar29 - 1 & uVar29) == 0) {
        uVar20 = uVar20 & uVar29 - 1;
      }
      else if (uVar29 <= uVar20) {
        iVar8 = (uVar20 - uVar29 * (uVar20 / uVar29)) * 4;
        unaff_r7[2] = iVar8;
        goto LAB_0c95f732;
      }
    }
    iVar8 = uVar20 << 2;
    unaff_r7[2] = iVar8;
  }
LAB_0c95f732:
  piVar15 = *(int **)(iVar2 + iVar8);
  if (piVar15 == (int *)0x0) {
    iVar8 = unaff_r5[2];
    unaff_r5[2] = (int)piVar13;
    *piVar13 = iVar8;
    *(int **)(iVar2 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar13 != 0) {
      uVar20 = *(uint *)(*piVar13 + 4);
      if ((uVar29 & uVar29 - 1) == 0) {
        uVar20 = uVar20 & uVar29 - 1;
      }
      else if (uVar29 <= uVar20) {
        uVar20 = uVar20 - uVar29 * (uVar20 / uVar29);
      }
      *(int **)(*unaff_r5 + uVar20 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar15;
    *piVar15 = (int)piVar13;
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
  uVar29 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar32 = (byte *)unaff_r7[5] + 1;
    uVar20 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar12 = uVar20;
    pbVar7 = pbVar32;
    if (3 < uVar20) goto LAB_0c95f780;
LAB_0c95f97c:
    uVar21 = uVar20;
    uVar12 = uVar20;
    pbVar7 = pbVar32;
    if (uVar20 != 2) goto LAB_0c95f7b8;
LAB_0c95f988:
    uVar20 = uVar20 ^ (uint)pbVar32[1] << 8;
  }
  else {
    uVar20 = *(uint *)(unaff_r7[5] + 4);
    pbVar32 = *(byte **)(unaff_r7[5] + 8);
    uVar12 = uVar20;
    pbVar7 = pbVar32;
    if (uVar20 < 4) goto LAB_0c95f97c;
LAB_0c95f780:
    pbVar32 = pbVar7 + (uVar12 - 4 & 0xfffffffc) + 4;
    pbVar5 = pbVar7;
    uVar20 = uVar12;
    do {
      pbVar3 = pbVar5 + 4;
      uVar20 = uVar20 * 0x5bd1e995 ^
               (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar5 = pbVar3;
    } while (pbVar3 != pbVar32);
    uVar21 = uVar12 & 3;
    if ((uVar12 & 3) == 2) goto LAB_0c95f988;
LAB_0c95f7b8:
    if (uVar21 == 3) {
      uVar20 = uVar20 ^ (uint)pbVar32[2] << 0x10 ^ (uint)pbVar32[1] << 8;
    }
    else if (uVar21 != 1) goto LAB_0c95f7cc;
  }
  uVar20 = (*pbVar32 ^ uVar20) * 0x5bd1e995;
LAB_0c95f7cc:
  if (uVar29 != 0) {
    uVar21 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
    uVar20 = uVar29 - 1;
    uVar21 = uVar21 ^ uVar21 >> 0xf;
    unaff_r7[5] = uVar20 & uVar29;
    if ((uVar20 & uVar29) == 0) {
      uVar14 = uVar21 & uVar20;
    }
    else {
      uVar14 = uVar21;
      if (uVar29 <= uVar21) {
        uVar14 = uVar21 - uVar29 * (uVar21 / uVar29);
      }
    }
    piVar13 = *(int **)(*unaff_r5 + uVar14 * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar16 = piVar13[1];
        if (uVar21 == uVar16) {
LAB_0c95f82e:
          uVar16 = (uint)*(byte *)(piVar13 + 2);
          pbVar32 = (byte *)(piVar13 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c95f83a;
LAB_0c95f9ba:
          if (uVar12 == uVar16 >> 1) {
            if (uVar12 == 0) goto LAB_0c95f9e6;
            pbVar3 = pbVar7 + -1;
            pbVar5 = pbVar32;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar5 != *pbVar3) break;
              if (pbVar32 + ((uVar16 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c95f9e6;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar29 <= uVar16) {
                uVar16 = uVar16 - uVar29 * (uVar16 / uVar29);
              }
              if (uVar14 != uVar16) {
                return;
              }
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) {
                return;
              }
              uVar16 = piVar13[1];
            } while (uVar21 != uVar16);
            goto LAB_0c95f82e;
          }
          do {
            if (uVar14 != (uVar16 & uVar20)) {
              return;
            }
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) {
              return;
            }
            uVar16 = piVar13[1];
          } while (uVar16 != uVar21);
          uVar16 = (uint)*(byte *)(piVar13 + 2);
          pbVar32 = (byte *)(piVar13 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c95f9ba;
LAB_0c95f83a:
          if (*(uint *)(pbVar32 + 4) == uVar12) {
            uVar4 = *(undefined4 *)(pbVar32 + 8);
            unaff_r7[4] = pbVar7;
            iVar2 = FUN_0c130b48(uVar4,pbVar7,uVar12);
            pbVar7 = (byte *)unaff_r7[4];
            if (iVar2 == 0) {
LAB_0c95f9e6:
              piVar15 = *(int **)(unaff_r7[3] + 8);
              if (piVar15 == (int *)0x0) {
                return;
              }
              piVar13 = piVar13 + 6;
              do {
                piVar22 = *(int **)(pbVar32 + 0x10);
                piVar10 = piVar13;
                piVar23 = piVar13;
                if (piVar22 != (int *)0x0) {
                  iVar2 = piVar22[4];
                  do {
                    piVar10 = piVar22;
                    if (piVar15[2] < iVar2) {
                      piVar17 = (int *)*piVar22;
                      piVar23 = piVar22;
                    }
                    else {
                      if (piVar15[2] <= iVar2) {
                        if (*piVar23 != 0) goto LAB_0c95fb04;
                        break;
                      }
                      piVar17 = (int *)piVar22[1];
                      piVar23 = piVar22 + 1;
                    }
                    if (piVar17 == (int *)0x0) break;
                    iVar2 = piVar17[4];
                    piVar22 = piVar17;
                  } while( true );
                }
                piVar22 = (int *)FUN_0c689664(0x14);
                iVar2 = piVar15[2];
                *piVar22 = 0;
                piVar22[1] = 0;
                piVar22[4] = iVar2;
                piVar22[2] = (int)piVar10;
                *piVar23 = (int)piVar22;
                iVar2 = **(int **)(pbVar32 + 0xc);
                if (iVar2 != 0) {
                  *(int *)(pbVar32 + 0xc) = iVar2;
                  piVar22 = (int *)*piVar23;
                }
                piVar23 = *(int **)(pbVar32 + 0x10);
                bVar35 = piVar23 == piVar22;
                if (bVar35) {
                  iVar2 = 1;
                }
                uVar11 = (undefined1)iVar2;
                if (!bVar35) {
                  uVar11 = 0;
                }
                *(undefined1 *)(piVar22 + 3) = uVar11;
                if (!bVar35) {
                  do {
                    piVar10 = (int *)piVar22[2];
                    if ((char)piVar10[3] != '\0') break;
                    piVar18 = (int *)piVar10[2];
                    piVar17 = (int *)*piVar18;
                    if (piVar10 == piVar17) {
                      piVar17 = (int *)piVar18[1];
                      if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                        if ((int *)*piVar10 != piVar22) {
                          piVar23 = (int *)piVar10[1];
                          iVar2 = *piVar23;
                          piVar10[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar10;
                            piVar18 = (int *)piVar10[2];
                          }
                          piVar23[2] = (int)piVar18;
                          piVar22 = (int *)*piVar18;
                          if (piVar10 == piVar22) {
                            *piVar18 = (int)piVar23;
                          }
                          if (piVar10 != piVar22) {
                            piVar18[1] = (int)piVar23;
                          }
                          *piVar23 = (int)piVar10;
                          piVar10[2] = (int)piVar23;
                          piVar18 = (int *)piVar23[2];
                          piVar10 = piVar23;
                        }
                        *(undefined1 *)(piVar10 + 3) = 1;
                        iVar8 = *piVar18;
                        *(undefined1 *)(piVar18 + 3) = 0;
                        iVar2 = *(int *)(iVar8 + 4);
                        *piVar18 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar18;
                        }
                        piVar22 = (int *)piVar18[2];
                        *(int **)(iVar8 + 8) = piVar22;
                        piVar23 = (int *)*piVar22;
                        if (piVar23 == piVar18) {
                          *piVar22 = iVar8;
                        }
                        if (piVar23 != piVar18) {
                          piVar22[1] = iVar8;
                        }
                        *(int **)(iVar8 + 4) = piVar18;
                        piVar18[2] = iVar8;
                        break;
                      }
                    }
                    else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                      if ((int *)*piVar10 == piVar22) {
                        iVar2 = piVar22[1];
                        *piVar10 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar10;
                          piVar18 = (int *)piVar10[2];
                        }
                        piVar22[2] = (int)piVar18;
                        piVar23 = (int *)*piVar18;
                        if (piVar10 == piVar23) {
                          *piVar18 = (int)piVar22;
                        }
                        if (piVar10 != piVar23) {
                          piVar18[1] = (int)piVar22;
                        }
                        piVar22[1] = (int)piVar10;
                        piVar10[2] = (int)piVar22;
                        piVar18 = (int *)piVar22[2];
                        piVar10 = piVar22;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      piVar23 = (int *)piVar18[1];
                      *(undefined1 *)(piVar18 + 3) = 0;
                      iVar2 = *piVar23;
                      piVar18[1] = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar18;
                      }
                      puVar9 = (undefined4 *)piVar18[2];
                      piVar23[2] = (int)puVar9;
                      piVar22 = (int *)*puVar9;
                      if (piVar22 == piVar18) {
                        *puVar9 = piVar23;
                      }
                      if (piVar22 != piVar18) {
                        puVar9[1] = piVar23;
                      }
                      *piVar23 = (int)piVar18;
                      piVar18[2] = (int)piVar23;
                      *(int *)(pbVar32 + 0x14) = *(int *)(pbVar32 + 0x14) + 1;
                      goto LAB_0c95fb04;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    *(bool *)(piVar18 + 3) = piVar23 == piVar18;
                    *(undefined1 *)(piVar17 + 3) = 1;
                    piVar22 = piVar18;
                  } while (piVar23 != piVar18);
                }
                *(int *)(pbVar32 + 0x14) = *(int *)(pbVar32 + 0x14) + 1;
LAB_0c95fb04:
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) {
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


