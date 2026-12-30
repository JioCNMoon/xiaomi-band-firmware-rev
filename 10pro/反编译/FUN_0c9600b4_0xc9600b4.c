// FUN_0c9600b4 @ 0xc9600b4  (thumb)

void FUN_0c9600b4(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint extraout_r1;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  byte *pbVar29;
  uint uVar30;
  char cVar31;
  bool bVar32;
  char cVar33;
  float fVar34;
  float fVar35;
  float fVar36;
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
  
  bVar1 = (byte)*param_1;
  iStack_5c = param_2;
  uVar5 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar28 = (uint)(bVar1 >> 1);
    pbVar29 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar28 = param_1[1];
    pbVar29 = (byte *)param_1[2];
  }
  puStack_54 = param_1;
  uVar7 = uVar28;
  uVar26 = uVar28;
  pbVar3 = pbVar29;
  if (3 < uVar28) {
    do {
      pbVar18 = pbVar3 + 4;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar3 = pbVar18;
    } while (pbVar18 != pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4);
    uVar26 = uVar28 & 3;
    pbVar3 = pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4;
  }
  if (uVar26 == 2) {
LAB_0c96042a:
    uVar7 = uVar7 ^ (uint)pbVar3[1] << 8;
LAB_0c960430:
    uVar26 = *(uint *)(param_3 + 4);
    uVar7 = (*pbVar3 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar26 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c96042a;
    }
    if (uVar26 == 1) goto LAB_0c960430;
    uVar26 = *(uint *)(param_3 + 4);
  }
  if (uVar26 != 0) {
    uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    uVar30 = uVar26 - 1;
    uVar7 = uVar7 ^ uVar7 >> 0xf;
    pbStack_58 = (byte *)(uVar26 & uVar30);
    if ((byte *)(uVar26 & uVar30) == (byte *)0x0) {
      uVar15 = uVar7 & uVar30;
    }
    else {
      uVar15 = uVar7;
      if (uVar26 <= uVar7) {
        uVar15 = uVar7 - uVar26 * (uVar7 / uVar26);
      }
    }
    puVar14 = *(undefined4 **)(*(int *)param_3 + uVar15 * 4);
    if ((puVar14 != (undefined4 *)0x0) && (pbVar3 = (byte *)*puVar14, pbVar3 != (byte *)0x0)) {
      pbStack_64 = param_3;
      uStack_60 = uVar5;
      do {
        uVar16 = *(uint *)(pbVar3 + 4);
        if (uVar7 == uVar16) {
LAB_0c9604ae:
          uVar5 = (uint)pbVar3[8];
          pbVar18 = pbVar3 + 8;
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c9604b8;
LAB_0c9604f8:
          if (uVar28 == uVar5 >> 1) {
            if (uVar28 != 0) {
              pbVar6 = pbVar29 + -1;
              pbVar4 = pbVar18;
              while( true ) {
                pbVar4 = pbVar4 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar4 != *pbVar6) break;
                if (pbVar18 + ((uVar5 >> 1) - (int)pbVar4) == (byte *)0x0) goto LAB_0c960522;
              }
              goto LAB_0c9604ce;
            }
            goto LAB_0c960522;
          }
        }
        else {
          uVar5 = uStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (uVar26 <= uVar16) {
                uVar16 = uVar16 - uVar26 * (uVar16 / uVar26);
              }
              if ((uVar15 != uVar16) || (pbVar3 = *(byte **)pbVar3, pbVar3 == (byte *)0x0))
              goto LAB_0c960130;
              uVar16 = *(uint *)(pbVar3 + 4);
            } while (uVar7 != uVar16);
            goto LAB_0c9604ae;
          }
          do {
            if ((uVar15 != (uVar30 & uVar16)) || (pbVar3 = *(byte **)pbVar3, pbVar3 == (byte *)0x0))
            goto LAB_0c960130;
            uVar16 = *(uint *)(pbVar3 + 4);
          } while (uVar7 != uVar16);
          uVar5 = (uint)pbVar3[8];
          pbVar18 = pbVar3 + 8;
          if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c9604f8;
LAB_0c9604b8:
          if ((*(uint *)(pbVar18 + 4) == uVar28) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar18 + 8),pbVar29,uVar28), iVar2 == 0)) {
LAB_0c960522:
            param_3 = pbStack_64;
            if (uStack_60 != 0) goto LAB_0c960336;
            goto LAB_0c96052c;
          }
        }
LAB_0c9604ce:
        pbVar3 = *(byte **)pbVar3;
        uVar5 = uStack_60;
        param_3 = pbStack_64;
      } while (pbVar3 != (byte *)0x0);
    }
  }
LAB_0c960130:
  piVar19 = &iStack_48;
  piStack_4c = piVar19;
  iStack_48 = 0;
  iStack_44 = 0;
  if (uVar5 != 0) {
    piVar27 = (int *)puStack_54[1];
    uVar5 = puStack_54[2];
    if (piVar27 < (int *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar27 << 1));
      pbVar29 = (byte *)((int)&uStack_40 + 1);
LAB_0c9607ca:
      piVar20 = piStack_4c;
      func_0x0ca00680(pbVar29,uVar5,(int)piVar27 + 1);
      goto LAB_0c960150;
    }
    if (piVar27 < (int *)0xfffffff0) {
      pbVar29 = (byte *)FUN_0c689664((uint)(piVar27 + 4) & 0xfffffff0);
      uStack_40 = (uint)(piVar27 + 4) & 0xfffffff0 | 1;
      piStack_3c = piVar27;
      pbStack_38 = pbVar29;
      goto LAB_0c9607ca;
    }
LAB_0c960c74:
    uVar9 = 0xc960c79;
    heapcheck();
    iVar2 = iRam2013da64;
    puVar25 = auStack_90;
    puVar24 = auStack_90;
    piStack_80 = piVar19;
    pbStack_7c = param_3;
    pbStack_78 = pbVar3;
    puStack_74 = (undefined1 *)&piStack_68;
    piStack_70 = piVar27;
    uStack_6c = uVar9;
    if (iRam2013da64 != 0) {
      iVar8 = 0;
      do {
        *(undefined4 *)(iRam2013da60 + iVar8 * 4) = 0;
        piVar19 = piRam2013da68;
        iVar8 = iVar8 + 1;
      } while (iVar2 != iVar8);
      piRam2013da68 = (int *)0x0;
      uRam2013da6c = 0;
      puStack_74 = (undefined1 *)&piStack_68;
      if (piVar19 != (int *)0x0) {
        bVar1 = *(byte *)(piVar19 + 5);
        piVar27 = (int *)*piVar19;
        puStack_74 = (undefined1 *)&piStack_68;
        while( true ) {
          piVar20 = piVar27;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
            FUN_0c688864(piVar19,0x24);
          }
          else {
            FUN_0c688864(piVar19,0x24);
          }
          if (piVar20 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar20 + 5);
          piVar27 = (int *)*piVar20;
          piVar19 = piVar20;
        }
      }
    }
    iVar2 = iRam2013da50;
    if (iRam2013da50 != 0) {
      iVar8 = 0;
      do {
        *(undefined4 *)(iRam2013da4c + iVar8 * 4) = 0;
        piVar19 = piRam2013da54;
        iVar8 = iVar8 + 1;
      } while (iVar2 != iVar8);
      piRam2013da54 = (int *)0x0;
      uRam2013da58 = 0;
      if (piVar19 != (int *)0x0) {
        bVar1 = *(byte *)(piVar19 + 5);
        piVar27 = (int *)*piVar19;
        while( true ) {
          piVar20 = piVar27;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
            FUN_0c688864(piVar19,0x24);
          }
          else {
            FUN_0c688864(piVar19,0x24);
          }
          if (piVar20 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar20 + 5);
          piVar27 = (int *)*piVar20;
          piVar19 = piVar20;
        }
      }
    }
    iVar2 = iRam2013da48;
    puVar22 = puRam2013da44;
    puVar21 = (uint *)0x2013da40;
    if ((int)(uRam2013da40 << 0x1f) < 0) {
      if (puRam2013da44 < (uint *)0xb) {
        uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013da44 << 1));
        iVar8 = (int)&uStack_8c + 1;
      }
      else {
        if ((uint *)0xffffffef < puRam2013da44) goto LAB_0c960e18;
        puVar23 = puRam2013da44 + 4;
        iVar8 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
        uStack_8c = (uint)puVar23 & 0xfffffff0 | 1;
        puStack_88 = puVar22;
        iStack_84 = iVar8;
      }
      func_0x0ca00680(iVar8,iVar2,(int)puVar22 + 1);
    }
    else {
      uStack_8c = uRam2013da40;
      puStack_88 = puRam2013da44;
      iStack_84 = iRam2013da48;
    }
    uVar9 = FUN_0c8cb898();
    FUN_0c95f4f0(&uStack_8c,0x2013da60,uVar9);
    if ((int)(uStack_8c << 0x1f) < 0) {
      FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
    }
    iVar2 = iRam2013da48;
    puVar23 = puRam2013da44;
    if ((int)(uRam2013da40 << 0x1f) < 0) {
      if (puRam2013da44 < (uint *)0xb) {
        uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013da44 << 1));
        iVar8 = (int)&uStack_8c + 1;
      }
      else {
        puVar22 = &uStack_8c;
        if ((uint *)0xffffffef < puRam2013da44) {
LAB_0c960e18:
          cVar33 = SCARRY4((int)puRam2013da44,0x11);
          cVar31 = (int)puRam2013da44 + 0x11 < 0;
          uVar9 = 0xc960e1d;
          heapcheck();
          iVar8 = iRam0000001f;
          puVar23 = puRam0000001b;
          uVar5 = uRam00000017;
          iVar2 = iRam00000013;
          if (cVar31 != cVar33) {
            uVar7 = 0x13;
            uVar28 = extraout_r1;
            if (cVar33 == '\0') goto LAB_0c960ebc;
            if (cVar33 == '\0') goto LAB_0c960ea8;
            uStack_94 = uVar9;
            puStack_98 = auStack_90;
            puStack_9c = puVar22;
            uStack_a0 = 0x2013da40;
            puVar25 = auStack_b8;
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
              uVar28 = puVar23[1];
              if ((uVar5 & uVar5 - 1) == 0) {
                uVar28 = uVar28 & uVar5 - 1;
              }
              else if (uVar5 <= uVar28) {
                uVar28 = uVar28 - uVar5 * (uVar28 / uVar5);
              }
              *(uint ***)(iVar2 + uVar28 * 4) = &puStack_ac;
              if (iRam0000001f != 0) {
                uVar5 = puRam0000001b[1];
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar5 = uVar5 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar5) {
                  uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
              }
            }
            if (puVar23 != (uint *)0x0) {
              puVar22 = (uint *)*puVar23;
              bVar1 = (byte)puVar23[5];
              puVar21 = puVar23;
              puVar24 = auStack_b8;
              while( true ) {
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  uVar7 = puVar21[7];
                  uVar28 = puVar21[5] & 0xfffffffe;
LAB_0c960ebc:
                  FUN_0c688864(uVar7,uVar28);
                  FUN_0c688864(puVar21,0x24);
                  puVar21 = puVar22;
                  puVar25 = puVar24;
                }
                else {
                  FUN_0c688864(puVar21,0x24);
                  puVar21 = puVar22;
                  puVar25 = puVar24;
                }
                if (puVar21 == (uint *)0x0) break;
LAB_0c960ea8:
                puVar22 = (uint *)*puVar21;
                bVar1 = (byte)puVar21[5];
                puVar24 = puVar25;
              }
            }
            iVar2 = *(int *)(puVar25 + 4);
            *(undefined4 *)(puVar25 + 4) = 0;
            if (iVar2 != 0) {
              FUN_0c688864(iVar2,*(int *)(puVar25 + 8) << 2);
            }
          }
          return;
        }
        puVar21 = puRam2013da44 + 4;
        iVar8 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
        uStack_8c = (uint)puVar21 & 0xfffffff0 | 1;
        puStack_88 = puVar23;
        iStack_84 = iVar8;
      }
      func_0x0ca00680(iVar8,iVar2,(int)puVar23 + 1);
    }
    else {
      uStack_8c = uRam2013da40;
      puStack_88 = puRam2013da44;
      iStack_84 = iRam2013da48;
    }
    uVar9 = FUN_0c8cb898();
    FUN_0c9600b4(&uStack_8c,0x2013da4c,uVar9);
    if ((int)(uStack_8c << 0x1f) < 0) {
      FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
      return;
    }
    return;
  }
  uStack_40 = *puStack_54;
  piStack_3c = (int *)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  piVar20 = piVar19;
LAB_0c960150:
  piStack_34 = piVar20;
  iStack_30 = iStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    piStack_68 = &iStack_30;
    piStack_34 = &iStack_30;
  }
  else {
    *(int **)(iStack_48 + 8) = &iStack_30;
    piStack_68 = &iStack_30;
    piStack_4c = piVar19;
    iStack_48 = 0;
    iStack_44 = 0;
  }
  bVar32 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar32) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  piVar20 = piStack_3c;
  pbVar29 = pbStack_38;
  if (bVar32) {
    piVar20 = (int *)(uint)bVar1;
    pbVar29 = (byte *)((int)&uStack_40 + 1);
  }
  piVar19 = piVar20;
  piVar11 = piVar20;
  pbVar3 = pbVar29;
  if ((int *)0x3 < piVar20) {
    do {
      pbVar18 = pbVar3 + 4;
      piVar11 = (int *)((*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995 ^ (int)piVar11 * 0x5bd1e995);
      pbVar3 = pbVar18;
    } while (pbVar18 != pbVar29 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
    piVar19 = (int *)((uint)piVar20 & 3);
    pbVar3 = pbVar29 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
  }
  if (piVar19 == (int *)0x2) {
LAB_0c9607dc:
    piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar3[1] << 8);
LAB_0c9601d0:
    piVar11 = (int *)(((uint)*pbVar3 ^ (uint)piVar11) * 0x5bd1e995);
  }
  else {
    if (piVar19 == (int *)0x3) {
      piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar3[2] << 0x10);
      goto LAB_0c9607dc;
    }
    if (piVar19 == (int *)0x1) goto LAB_0c9601d0;
  }
  piVar27 = *(int **)(param_3 + 4);
  uVar5 = ((uint)piVar11 ^ (uint)piVar11 >> 0xd) * 0x5bd1e995;
  piVar19 = (int *)(uVar5 ^ uVar5 >> 0xf);
  if (piVar27 == (int *)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar5 = (int)piVar27 - 1;
    pbStack_64 = (byte *)((uint)piVar27 & uVar5);
    if ((byte *)((uint)piVar27 & uVar5) == (byte *)0x0) {
      piVar11 = (int *)((uint)piVar19 & uVar5);
    }
    else {
      piVar11 = piVar19;
      if (piVar27 <= piVar19) {
        piVar11 = (int *)((int)piVar19 - (int)piVar27 * ((uint)piVar19 / (uint)piVar27));
      }
    }
    piVar12 = *(int **)(*(int *)param_3 + (int)piVar11 * 4);
    uStack_60 = (int)piVar11 << 2;
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        piVar13 = (int *)piVar12[1];
        param_3 = pbStack_58;
        if (piVar19 == piVar13) {
LAB_0c960246:
          uVar28 = (uint)*(byte *)(piVar12 + 2);
          pbVar3 = (byte *)(piVar12 + 2);
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c960252;
LAB_0c96075c:
          if (piVar20 == (int *)(uVar28 >> 1)) {
            if (piVar20 == (int *)0x0) goto LAB_0c96030a;
            pbVar4 = pbVar29 + -1;
            pbVar18 = pbVar3;
            while( true ) {
              pbVar18 = pbVar18 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar18 != *pbVar4) break;
              if (pbVar3 + ((uVar28 >> 1) - (int)pbVar18) == (byte *)0x0) goto LAB_0c96030a;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (piVar27 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar27 * ((uint)piVar13 / (uint)piVar27));
              }
              if ((piVar11 != piVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c960274;
              piVar13 = (int *)piVar12[1];
            } while (piVar19 != piVar13);
            goto LAB_0c960246;
          }
          do {
            if ((piVar11 != (int *)((uint)piVar13 & uVar5)) ||
               (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c960274;
            piVar13 = (int *)piVar12[1];
          } while (piVar19 != piVar13);
          uVar28 = (uint)*(byte *)(piVar12 + 2);
          pbVar3 = (byte *)(piVar12 + 2);
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c96075c;
LAB_0c960252:
          if ((*(int **)(pbVar3 + 4) == piVar20) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),pbVar29,piVar20),
             param_3 = pbStack_58, iVar2 == 0)) goto LAB_0c96030a;
        }
        piVar12 = (int *)*piVar12;
        param_3 = pbStack_58;
      } while (piVar12 != (int *)0x0);
    }
  }
LAB_0c960274:
  pbVar3 = (byte *)FUN_0c689664(0x20);
  uVar5 = uStack_40;
  if ((uint *)(pbVar3 + 8) != (uint *)0x0) {
    *(int **)(pbVar3 + 0x14) = piStack_34;
    *(int *)(pbVar3 + 0x18) = iStack_30;
    *(int *)(pbVar3 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar3 + 8) = uVar5;
    *(int **)(pbVar3 + 0xc) = piStack_3c;
    *(byte **)(pbVar3 + 0x10) = pbStack_38;
    piStack_3c = (int *)0x0;
    pbStack_38 = (byte *)0x0;
    if (iStack_2c == 0) {
      *(byte **)(pbVar3 + 0x14) = pbVar3 + 0x18;
    }
    else {
      *(byte **)(iStack_30 + 8) = pbVar3 + 0x18;
      piStack_34 = piStack_68;
      iStack_2c = 0;
      iStack_30 = 0;
    }
  }
  fVar34 = *(float *)(param_3 + 0x10);
  fVar36 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar35 = (float)piVar27 * fVar34;
  *(int **)(pbVar3 + 4) = piVar19;
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    if (piVar27 == (int *)0x0) {
      piVar20 = (int *)0x1;
      goto LAB_0c9607f4;
    }
    iVar2 = *(int *)param_3;
  }
  else {
    piVar20 = (int *)((int)piVar27 * 2);
    if (piVar27 < (int *)0x3) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
    else if (((int)piVar27 - 1U & (uint)piVar27) != 0) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
LAB_0c9607f4:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar11 < piVar20) {
      piVar11 = piVar20;
    }
    if (piVar11 == (int *)0x1) {
      piVar27 = *(int **)(param_3 + 4);
      if ((int *)0x1 < piVar27) {
        piVar11 = (int *)0x2;
        goto LAB_0c960924;
      }
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar14;
      if (iVar2 != 0) {
        piVar11 = (int *)0x2;
LAB_0c96083c:
        FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
        puVar14 = *(undefined4 **)param_3;
        goto LAB_0c960846;
      }
      piVar11 = (int *)0x2;
      *puVar14 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c960858:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar14 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)piVar11 * 4 == iVar2) break;
        puVar14 = *(undefined4 **)param_3;
      }
      piVar27 = *(int **)(param_3 + 8);
      if (piVar27 != (int *)0x0) {
        uVar5 = (int)piVar11 - 1;
        piVar20 = (int *)piVar27[1];
        if ((uVar5 & (uint)piVar11) == 0) {
LAB_0c960b38:
          *(byte **)(*(int *)param_3 + ((uint)piVar20 & uVar5) * 4) = param_3 + 8;
          uVar28 = (uint)piVar20 & uVar5;
          piVar20 = (int *)*piVar27;
          while (piVar11 = piVar20, piVar11 != (int *)0x0) {
            uVar7 = piVar11[1] & uVar5;
            if (uVar7 != uVar28) {
              if (*(int *)(*(int *)param_3 + uVar7 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar7 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar11;
                *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar7 * 4);
                **(int **)(*(int *)param_3 + uVar7 * 4) = (int)piVar11;
                uVar7 = uVar28;
                piVar11 = piVar27;
              }
            }
            uVar28 = uVar7;
            piVar27 = piVar11;
            piVar20 = (int *)*piVar11;
          }
        }
        else {
          if (piVar11 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
          }
          *(byte **)(*(int *)param_3 + (int)piVar20 * 4) = param_3 + 8;
          for (piVar12 = (int *)*piVar27; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            piVar13 = (int *)piVar12[1];
            if (piVar11 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11));
            }
            if (piVar13 != piVar20) {
              if (*(int *)(*(int *)param_3 + (int)piVar13 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)piVar13 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar12;
                *piVar12 = **(int **)(*(int *)param_3 + (int)piVar13 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)piVar13 * 4) = piVar12;
                piVar13 = piVar20;
                piVar12 = piVar27;
              }
            }
            piVar27 = piVar12;
            piVar20 = piVar13;
          }
        }
      }
LAB_0c9608ea:
      piVar27 = *(int **)(param_3 + 4);
LAB_0c9608ee:
      iVar2 = *(int *)param_3;
      if (((int)piVar27 - 1U & (uint)piVar27) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)piVar27 - 1U);
      }
      else if (piVar27 <= piVar19) {
        uStack_60 = ((int)piVar19 - (int)piVar27 * ((uint)piVar19 / (uint)piVar27)) * 4;
        goto LAB_0c9602f6;
      }
    }
    else {
      if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
        piVar11 = (int *)FUN_0c14b6ec(piVar11);
      }
      piVar27 = *(int **)(param_3 + 4);
      if (piVar27 < piVar11) {
        if ((int *)0x3fffffff < piVar11) goto LAB_0c960c74;
        puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar14;
        if (iVar2 != 0) goto LAB_0c96083c;
LAB_0c960846:
        uVar5 = 0;
        *(int **)(param_3 + 4) = piVar11;
        *puVar14 = 0;
        if (piVar11 != (int *)0x1) {
          puVar14 = *(undefined4 **)param_3;
          goto LAB_0c960858;
        }
        piVar27 = *(int **)(param_3 + 8);
        if (piVar27 != (int *)0x0) {
          piVar20 = (int *)piVar27[1];
          goto LAB_0c960b38;
        }
        goto LAB_0c9608ea;
      }
LAB_0c960924:
      if (piVar27 <= piVar11) goto LAB_0c9608ee;
      fVar34 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      piVar20 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (((int *)0x2 < piVar27) && (((int)piVar27 - 1U & (uint)piVar27) == 0)) {
        if ((int *)0x1 < piVar20) {
          piVar20 = (int *)(1 << (0x20U - LZCOUNT((int)piVar20 + -1) & 0xff));
          if (piVar11 < piVar20) goto LAB_0c960958;
          goto LAB_0c96095c;
        }
        if (piVar20 <= piVar11) goto LAB_0c960bb6;
        piVar11 = (int *)0x1;
LAB_0c960964:
        puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar14;
        if (iVar2 == 0) {
          *(int **)(param_3 + 4) = piVar11;
        }
        else {
          FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
          puVar14 = *(undefined4 **)param_3;
          *(int **)(param_3 + 4) = piVar11;
        }
        *puVar14 = 0;
        if (piVar11 == (int *)0x1) {
          piVar27 = *(int **)(param_3 + 8);
          if (piVar27 != (int *)0x0) {
            uVar5 = 0;
            piVar20 = (int *)piVar27[1];
LAB_0c960c04:
            *(byte **)(*(int *)param_3 + ((uint)piVar20 & uVar5) * 4) = param_3 + 8;
            uVar28 = (uint)piVar20 & uVar5;
            piVar20 = (int *)*piVar27;
            while (piVar11 = piVar20, piVar11 != (int *)0x0) {
              uVar7 = piVar11[1] & uVar5;
              if (uVar7 != uVar28) {
                if (*(int *)(*(int *)param_3 + uVar7 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar7 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar11;
                  *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar7 * 4);
                  **(int **)(*(int *)param_3 + uVar7 * 4) = (int)piVar11;
                  uVar7 = uVar28;
                  piVar11 = piVar27;
                }
              }
              uVar28 = uVar7;
              piVar27 = piVar11;
              piVar20 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)piVar11 * 4 != iVar2);
          piVar27 = *(int **)(param_3 + 8);
          if (piVar27 != (int *)0x0) {
            uVar5 = (int)piVar11 - 1;
            piVar20 = (int *)piVar27[1];
            if ((uVar5 & (uint)piVar11) == 0) goto LAB_0c960c04;
            if (piVar11 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
            }
            *(byte **)(*(int *)param_3 + (int)piVar20 * 4) = param_3 + 8;
            for (piVar12 = (int *)*piVar27; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              piVar13 = (int *)piVar12[1];
              if (piVar11 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11));
              }
              if (piVar13 != piVar20) {
                if (*(int *)(*(int *)param_3 + (int)piVar13 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)piVar13 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar12;
                  *piVar12 = **(int **)(*(int *)param_3 + (int)piVar13 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)piVar13 * 4) = piVar12;
                  piVar13 = piVar20;
                  piVar12 = piVar27;
                }
              }
              piVar27 = piVar12;
              piVar20 = piVar13;
            }
          }
        }
        goto LAB_0c9608ea;
      }
      piVar20 = (int *)FUN_0c14b6ec();
      if (piVar11 < piVar20) {
LAB_0c960958:
        piVar11 = piVar20;
        if (piVar27 <= piVar20) goto LAB_0c9608ea;
LAB_0c96095c:
        if ((int *)0x3fffffff < piVar11) goto LAB_0c960c74;
        goto LAB_0c960964;
      }
LAB_0c960bb6:
      if (piVar11 != (int *)0x0) goto LAB_0c96095c;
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
      piVar27 = (int *)0x0;
    }
    uStack_60 = (int)piVar19 << 2;
  }
LAB_0c9602f6:
  puVar14 = *(undefined4 **)(iVar2 + uStack_60);
  if (puVar14 == (undefined4 *)0x0) {
    uVar9 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar3;
    *(undefined4 *)pbVar3 = uVar9;
    *(byte **)(iVar2 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar3 != 0) {
      piVar19 = *(int **)(*(int *)pbVar3 + 4);
      if (((uint)piVar27 & (int)piVar27 - 1U) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)piVar27 - 1U);
      }
      else if (piVar27 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar27 * ((uint)piVar19 / (uint)piVar27));
      }
      *(byte **)(*(int *)param_3 + (int)piVar19 * 4) = pbVar3;
    }
  }
  else {
    *(undefined4 *)pbVar3 = *puVar14;
    *puVar14 = pbVar3;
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
  uVar26 = *(uint *)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c96052c:
    pbVar3 = (byte *)((int)puStack_54 + 1);
    uVar5 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar28 = uVar5;
    pbVar29 = pbVar3;
    if (3 < uVar5) goto LAB_0c960344;
LAB_0c960540:
    uVar7 = uVar5;
    uVar28 = uVar5;
    pbVar29 = pbVar3;
    if (uVar5 != 2) goto LAB_0c96037c;
LAB_0c96054c:
    uVar5 = uVar5 ^ (uint)pbVar3[1] << 8;
  }
  else {
LAB_0c960336:
    uVar5 = puStack_54[1];
    pbVar3 = (byte *)puStack_54[2];
    uVar28 = uVar5;
    pbVar29 = pbVar3;
    if (uVar5 < 4) goto LAB_0c960540;
LAB_0c960344:
    pbVar3 = pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4;
    pbVar18 = pbVar29;
    uVar5 = uVar28;
    do {
      pbVar4 = pbVar18 + 4;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar18 = pbVar4;
    } while (pbVar4 != pbVar3);
    uVar7 = uVar28 & 3;
    if ((uVar28 & 3) == 2) goto LAB_0c96054c;
LAB_0c96037c:
    if (uVar7 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar3[2] << 0x10 ^ (uint)pbVar3[1] << 8;
    }
    else if (uVar7 != 1) goto LAB_0c960390;
  }
  uVar5 = (*pbVar3 ^ uVar5) * 0x5bd1e995;
LAB_0c960390:
  if (uVar26 != 0) {
    uVar7 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar26 - 1;
    puStack_54 = (uint *)(uVar5 & uVar26);
    uVar7 = uVar7 ^ uVar7 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar30 = uVar7 & uVar5;
    }
    else {
      uVar30 = uVar7;
      if (uVar26 <= uVar7) {
        uVar30 = uVar7 - uVar26 * (uVar7 / uVar26);
      }
    }
    piVar19 = *(int **)(*(int *)param_3 + uVar30 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar15 = piVar19[1];
        if (uVar7 == uVar15) {
LAB_0c9603f2:
          uVar15 = (uint)*(byte *)(piVar19 + 2);
          pbVar3 = (byte *)(piVar19 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c9603fe;
LAB_0c96057e:
          if (uVar28 == uVar15 >> 1) {
            if (uVar28 == 0) goto LAB_0c9605aa;
            pbVar4 = pbVar29 + -1;
            pbVar18 = pbVar3;
            while( true ) {
              pbVar18 = pbVar18 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar18 != *pbVar4) break;
              if (pbVar3 + ((uVar15 >> 1) - (int)pbVar18) == (byte *)0x0) goto LAB_0c9605aa;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar26 <= uVar15) {
                uVar15 = uVar15 - uVar26 * (uVar15 / uVar26);
              }
              if (uVar30 != uVar15) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              uVar15 = piVar19[1];
            } while (uVar7 != uVar15);
            goto LAB_0c9603f2;
          }
          do {
            if (uVar30 != (uVar15 & uVar5)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar15 = piVar19[1];
          } while (uVar15 != uVar7);
          uVar15 = (uint)*(byte *)(piVar19 + 2);
          pbVar3 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c96057e;
LAB_0c9603fe:
          if ((*(uint *)(pbVar3 + 4) == uVar28) &&
             (pbStack_58 = pbVar29, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),pbVar29,uVar28)
             , pbVar29 = pbStack_58, iVar2 == 0)) {
LAB_0c9605aa:
            piVar27 = *(int **)(iStack_5c + 8);
            if (piVar27 == (int *)0x0) {
              return;
            }
            piVar19 = piVar19 + 6;
            do {
              piVar11 = *(int **)(pbVar3 + 0x10);
              piVar12 = piVar19;
              piVar20 = piVar19;
              if (piVar11 != (int *)0x0) {
                iVar2 = piVar11[4];
                do {
                  piVar12 = piVar11;
                  if (piVar27[2] < iVar2) {
                    piVar13 = (int *)*piVar11;
                    piVar20 = piVar11;
                  }
                  else {
                    if (piVar27[2] <= iVar2) {
                      if (*piVar20 != 0) goto LAB_0c9606c8;
                      break;
                    }
                    piVar13 = (int *)piVar11[1];
                    piVar20 = piVar11 + 1;
                  }
                  if (piVar13 == (int *)0x0) break;
                  iVar2 = piVar13[4];
                  piVar11 = piVar13;
                } while( true );
              }
              piVar11 = (int *)FUN_0c689664(0x14);
              iVar2 = piVar27[2];
              *piVar11 = 0;
              piVar11[1] = 0;
              piVar11[4] = iVar2;
              piVar11[2] = (int)piVar12;
              *piVar20 = (int)piVar11;
              iVar2 = **(int **)(pbVar3 + 0xc);
              if (iVar2 != 0) {
                *(int *)(pbVar3 + 0xc) = iVar2;
                piVar11 = (int *)*piVar20;
              }
              piVar20 = *(int **)(pbVar3 + 0x10);
              bVar32 = piVar20 == piVar11;
              if (bVar32) {
                iVar2 = 1;
              }
              uVar10 = (undefined1)iVar2;
              if (!bVar32) {
                uVar10 = 0;
              }
              *(undefined1 *)(piVar11 + 3) = uVar10;
              if (!bVar32) {
                do {
                  piVar12 = (int *)piVar11[2];
                  if ((char)piVar12[3] != '\0') break;
                  piVar17 = (int *)piVar12[2];
                  piVar13 = (int *)*piVar17;
                  if (piVar12 == piVar13) {
                    piVar13 = (int *)piVar17[1];
                    if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar12 != piVar11) {
                        piVar20 = (int *)piVar12[1];
                        iVar2 = *piVar20;
                        piVar12[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar12;
                          piVar17 = (int *)piVar12[2];
                        }
                        piVar20[2] = (int)piVar17;
                        piVar11 = (int *)*piVar17;
                        if (piVar12 == piVar11) {
                          *piVar17 = (int)piVar20;
                        }
                        if (piVar12 != piVar11) {
                          piVar17[1] = (int)piVar20;
                        }
                        *piVar20 = (int)piVar12;
                        piVar12[2] = (int)piVar20;
                        piVar17 = (int *)piVar20[2];
                        piVar12 = piVar20;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      iVar8 = *piVar17;
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar2 = *(int *)(iVar8 + 4);
                      *piVar17 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar17;
                      }
                      piVar11 = (int *)piVar17[2];
                      *(int **)(iVar8 + 8) = piVar11;
                      piVar20 = (int *)*piVar11;
                      if (piVar20 == piVar17) {
                        *piVar11 = iVar8;
                      }
                      if (piVar20 != piVar17) {
                        piVar11[1] = iVar8;
                      }
                      *(int **)(iVar8 + 4) = piVar17;
                      piVar17[2] = iVar8;
                      break;
                    }
                  }
                  else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                    if ((int *)*piVar12 == piVar11) {
                      iVar2 = piVar11[1];
                      *piVar12 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar12;
                        piVar17 = (int *)piVar12[2];
                      }
                      piVar11[2] = (int)piVar17;
                      piVar20 = (int *)*piVar17;
                      if (piVar12 == piVar20) {
                        *piVar17 = (int)piVar11;
                      }
                      if (piVar12 != piVar20) {
                        piVar17[1] = (int)piVar11;
                      }
                      piVar11[1] = (int)piVar12;
                      piVar12[2] = (int)piVar11;
                      piVar17 = (int *)piVar11[2];
                      piVar12 = piVar11;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar20 = (int *)piVar17[1];
                    *(undefined1 *)(piVar17 + 3) = 0;
                    iVar2 = *piVar20;
                    piVar17[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar17;
                    }
                    puVar14 = (undefined4 *)piVar17[2];
                    piVar20[2] = (int)puVar14;
                    piVar11 = (int *)*puVar14;
                    if (piVar11 == piVar17) {
                      *puVar14 = piVar20;
                    }
                    if (piVar11 != piVar17) {
                      puVar14[1] = piVar20;
                    }
                    *piVar20 = (int)piVar17;
                    piVar17[2] = (int)piVar20;
                    *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
                    goto LAB_0c9606c8;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  *(bool *)(piVar17 + 3) = piVar20 == piVar17;
                  *(undefined1 *)(piVar13 + 3) = 1;
                  piVar11 = piVar17;
                } while (piVar20 != piVar17);
              }
              *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
LAB_0c9606c8:
              piVar27 = (int *)*piVar27;
              if (piVar27 == (int *)0x0) {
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


