// FUN_0c91cb60 @ 0xc91cb60  (thumb)

/* WARNING: Instruction at (ram,0x0c91d890) overlaps instruction at (ram,0x0c91d88e)
    */
/* WARNING: Removing unreachable block (ram,0x0c91d890) */

void FUN_0c91cb60(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int **ppiVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int extraout_r1;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  byte *pbVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *puVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  bool bVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  byte *pbStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  byte *pbStack_88;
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
  uVar6 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar25 = (uint)(bVar1 >> 1);
    pbVar26 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar25 = param_1[1];
    pbVar26 = (byte *)param_1[2];
  }
  uVar8 = uVar25;
  uVar23 = uVar25;
  pbVar4 = pbVar26;
  if (3 < uVar25) {
    do {
      pbVar19 = pbVar4 + 4;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar4 = pbVar19;
    } while (pbVar19 != pbVar26 + (uVar25 - 4 & 0xfffffffc) + 4);
    uVar23 = uVar25 & 3;
    pbVar4 = pbVar26 + (uVar25 - 4 & 0xfffffffc) + 4;
  }
  if (uVar23 == 2) {
LAB_0c91ced6:
    uVar8 = uVar8 ^ (uint)pbVar4[1] << 8;
LAB_0c91cedc:
    uVar23 = *(uint *)(param_3 + 4);
    uVar8 = (*pbVar4 ^ uVar8) * 0x5bd1e995;
  }
  else {
    if (uVar23 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c91ced6;
    }
    if (uVar23 == 1) goto LAB_0c91cedc;
    uVar23 = *(uint *)(param_3 + 4);
  }
  iStack_5c = param_2;
  puStack_54 = param_1;
  if (uVar23 != 0) {
    uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    uVar27 = uVar23 - 1;
    pbStack_58 = (byte *)(uVar23 & uVar27);
    uVar8 = uVar8 ^ uVar8 >> 0xf;
    if (pbStack_58 == (byte *)0x0) {
      uVar16 = uVar8 & uVar27;
    }
    else {
      uVar16 = uVar8;
      if (uVar23 <= uVar8) {
        uVar16 = uVar8 - uVar23 * (uVar8 / uVar23);
      }
    }
    puVar15 = *(undefined4 **)(*(int *)param_3 + uVar16 * 4);
    if (puVar15 != (undefined4 *)0x0) {
      for (pbVar4 = (byte *)*puVar15; pbVar4 != (byte *)0x0; pbVar4 = *(byte **)pbVar4) {
        uVar17 = *(uint *)(pbVar4 + 4);
        pbStack_64 = param_3;
        uStack_60 = uVar6;
        if (uVar8 == uVar17) {
LAB_0c91cf5a:
          uVar6 = (uint)pbVar4[8];
          pbVar19 = pbVar4 + 8;
          if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c91cf64;
LAB_0c91cfa4:
          if (uVar25 == uVar6 >> 1) {
            if (uVar25 != 0) {
              pbVar7 = pbVar26 + -1;
              pbVar5 = pbVar19;
              while( true ) {
                pbVar5 = pbVar5 + 1;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                if (pbVar19 + ((uVar6 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c91cfce;
              }
              goto LAB_0c91cf7a;
            }
            goto LAB_0c91cfce;
          }
        }
        else {
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (uVar23 <= uVar17) {
                uVar17 = uVar17 - uVar23 * (uVar17 / uVar23);
              }
              if ((uVar16 != uVar17) || (pbVar4 = *(byte **)pbVar4, pbVar4 == (byte *)0x0))
              goto LAB_0c91cbdc;
              uVar17 = *(uint *)(pbVar4 + 4);
            } while (uVar8 != uVar17);
            goto LAB_0c91cf5a;
          }
          do {
            if ((uVar16 != (uVar27 & uVar17)) || (pbVar4 = *(byte **)pbVar4, pbVar4 == (byte *)0x0))
            goto LAB_0c91cbdc;
            uVar17 = *(uint *)(pbVar4 + 4);
          } while (uVar8 != uVar17);
          uVar6 = (uint)pbVar4[8];
          pbVar19 = pbVar4 + 8;
          if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c91cfa4;
LAB_0c91cf64:
          if ((*(uint *)(pbVar19 + 4) == uVar25) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar19 + 8),pbVar26,uVar25), iVar3 == 0)) {
LAB_0c91cfce:
            param_3 = pbStack_64;
            if (uStack_60 == 0) goto LAB_0c91cfd8;
            goto LAB_0c91cde2;
          }
        }
LAB_0c91cf7a:
        uVar6 = uStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c91cbdc:
  piVar20 = &iStack_48;
  iStack_48 = 0;
  iStack_44 = 0;
  piStack_4c = piVar20;
  if (uVar6 != 0) {
    piVar24 = (int *)puStack_54[1];
    uVar6 = puStack_54[2];
    if (piVar24 < (int *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar24 << 1));
      pbVar26 = (byte *)((int)&uStack_40 + 1);
LAB_0c91d276:
      piVar21 = piStack_4c;
      func_0x0ca00680(pbVar26,uVar6,(int)piVar24 + 1);
      goto LAB_0c91cbfc;
    }
    if (piVar24 < (int *)0xfffffff0) {
      pbVar26 = (byte *)FUN_0c689664((uint)(piVar24 + 4) & 0xfffffff0);
      uStack_40 = (uint)(piVar24 + 4) & 0xfffffff0 | 1;
      piStack_3c = piVar24;
      pbStack_38 = pbVar26;
      goto LAB_0c91d276;
    }
LAB_0c91d720:
    uVar10 = 0xc91d725;
    heapcheck();
    iVar3 = iRam2013d6f8;
    piStack_80 = piVar20;
    pbStack_7c = param_3;
    pbStack_78 = pbVar4;
    puStack_74 = (undefined1 *)&piStack_68;
    piStack_70 = piVar24;
    uStack_6c = uVar10;
    if (iRam2013d6f8 != 0) {
      iVar9 = 0;
      do {
        *(undefined4 *)(iRam2013d6f4 + iVar9 * 4) = 0;
        puVar15 = puRam2013d6fc;
        iVar9 = iVar9 + 1;
      } while (iVar3 != iVar9);
      puRam2013d6fc = (undefined4 *)0x0;
      uRam2013d700 = 0;
      puStack_74 = (undefined1 *)&piStack_68;
      if (puVar15 != (undefined4 *)0x0) {
        puVar22 = (undefined4 *)*puVar15;
        pbVar4 = (byte *)((uint)*(byte *)(puVar15 + 5) << 0x1f);
        puStack_74 = (undefined1 *)&piStack_68;
        ppiVar2 = &piStack_68;
        if ((int)pbVar4 < 0) goto LAB_0c91d76e;
        while (FUN_0c688864(puVar15,0x24), puVar15 = puVar22, puVar22 != (undefined4 *)0x0) {
          while( true ) {
            puVar22 = (undefined4 *)*puVar15;
            pbVar4 = (byte *)((uint)*(byte *)(puVar15 + 5) << 0x1f);
            ppiVar2 = (int **)puStack_74;
            if (-1 < (int)pbVar4) break;
LAB_0c91d76e:
            puStack_74 = (undefined1 *)ppiVar2;
            FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
            FUN_0c688864(puVar15,0x24);
            puVar15 = puVar22;
            if (puVar22 == (undefined4 *)0x0) goto LAB_0c91d786;
          }
        }
      }
    }
LAB_0c91d786:
    iVar3 = iRam2013d6e4;
    if (iRam2013d6e4 != 0) {
      iVar9 = 0;
      do {
        *(undefined4 *)(iRam2013d6e0 + iVar9 * 4) = 0;
        piVar20 = piRam2013d6e8;
        iVar9 = iVar9 + 1;
      } while (iVar3 != iVar9);
      piRam2013d6e8 = (int *)0x0;
      uRam2013d6ec = 0;
      if (piVar20 != (int *)0x0) {
        bVar1 = *(byte *)(piVar20 + 5);
        piVar24 = (int *)*piVar20;
        while( true ) {
          piVar21 = piVar24;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
            FUN_0c688864(piVar20,0x24);
          }
          else {
            FUN_0c688864(piVar20,0x24);
          }
          if (piVar21 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar21 + 5);
          piVar24 = (int *)*piVar21;
          piVar20 = piVar21;
        }
      }
    }
    iVar3 = iRam2013d6dc;
    pbVar26 = pbRam2013d6d8;
    if ((int)(uRam2013d6d4 << 0x1f) < 0) {
      if (pbRam2013d6d8 < (byte *)0xb) {
        uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)pbRam2013d6d8 << 1));
        iVar9 = (int)&uStack_8c + 1;
LAB_0c91d856:
        func_0x0ca00680(iVar9,iVar3,pbVar26 + 1);
        goto LAB_0c91d7f2;
      }
      if (pbRam2013d6d8 < (byte *)0xfffffff0) {
        pbVar4 = pbRam2013d6d8 + 0x10;
        iVar9 = FUN_0c689664((uint)pbVar4 & 0xfffffff0);
        uStack_8c = (uint)pbVar4 & 0xfffffff0 | 1;
        pbStack_88 = pbVar26;
        iStack_84 = iVar9;
        goto LAB_0c91d856;
      }
LAB_0c91d8c4:
      iVar9 = iRam2013d6dc;
      cVar29 = SCARRY4((int)pbRam2013d6d8,0x11);
      uVar10 = 0xc91d8c9;
      heapcheck();
      uStack_a4 = uRam00000023;
      iStack_a8 = iRam0000001f;
      piStack_ac = piRam0000001b;
      uVar6 = uRam00000017;
      iVar3 = iRam00000013;
      if (cVar29 == '\0') {
        uStack_a0 = 0x2013d6d4;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        if (iStack_a8 != 0) {
          uVar25 = piStack_ac[1];
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar25 = uVar25 & uVar6 - 1;
          }
          else if (uVar6 <= uVar25) {
            uVar25 = uVar25 - uVar6 * (uVar25 / uVar6);
          }
          *(int ***)(iVar3 + uVar25 * 4) = &piStack_ac;
          if (iRam0000001f != 0) {
            uVar25 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar25 = uVar25 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar25) {
              uVar25 = uVar25 - uRam00000017 * (uVar25 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar25 * 4) = 0x1b;
          }
        }
        pbStack_9c = pbVar26;
        puStack_98 = auStack_90;
        uStack_94 = uVar10;
        if (piStack_ac != (int *)0x0) {
          bVar1 = *(byte *)(piStack_ac + 5);
          piVar24 = (int *)*piStack_ac;
          piVar20 = piStack_ac;
          puStack_98 = auStack_90;
          while( true ) {
            piVar21 = piVar24;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
              FUN_0c688864(piVar20,0x24);
            }
            else {
              FUN_0c688864(piVar20,0x24);
            }
            if (piVar21 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar21 + 5);
            piVar24 = (int *)*piVar21;
            piVar20 = piVar21;
          }
        }
        if (iVar3 != 0) {
          FUN_0c688864(iVar3,uVar6 << 2);
        }
        return;
      }
LAB_0c91d8b4:
      uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)pbVar4 << 1));
      iVar3 = (int)&uStack_8c + 1;
    }
    else {
      uStack_8c = uRam2013d6d4;
      pbStack_88 = pbRam2013d6d8;
      iStack_84 = iRam2013d6dc;
LAB_0c91d7f2:
      pbVar26 = (byte *)&uStack_8c;
      uVar10 = FUN_0c8cb898();
      FUN_0c91bf9c(pbVar26,0x2013d6f4,uVar10);
      iVar3 = uStack_8c << 0x1f;
      if (iVar3 < 0) {
        FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
        iVar3 = extraout_r1;
      }
      iVar9 = iRam2013d6dc;
      pbVar4 = pbRam2013d6d8;
      if (-1 < (int)(uRam2013d6d4 << 0x1f)) {
        uStack_8c = uRam2013d6d4;
        pbStack_88 = pbRam2013d6d8;
        iStack_84 = iRam2013d6dc;
        goto LAB_0c91d814;
      }
      if (pbRam2013d6d8 < (byte *)0xb) goto LAB_0c91d8b4;
      if ((byte *)0xffffffef < pbRam2013d6d8) goto LAB_0c91d8c4;
      pbVar19 = pbRam2013d6d8 + 0x10;
      iVar3 = FUN_0c689664((uint)pbVar19 & 0xfffffff0,iVar3);
      uStack_8c = (uint)pbVar19 & 0xfffffff0 | 1;
      pbStack_88 = pbVar4;
      iStack_84 = iVar3;
    }
    func_0x0ca00680(iVar3,iVar9,pbVar4 + 1);
LAB_0c91d814:
    uVar10 = FUN_0c8cb898();
    FUN_0c91cb60(pbVar26,0x2013d6e0,uVar10);
    if (-1 < (int)(uStack_8c << 0x1f)) {
      return;
    }
    FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
    return;
  }
  uStack_40 = *puStack_54;
  piStack_3c = (int *)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  piVar21 = piVar20;
LAB_0c91cbfc:
  piStack_34 = piVar21;
  iStack_30 = iStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    piStack_34 = &iStack_30;
  }
  else {
    *(int **)(iStack_48 + 8) = &iStack_30;
    iStack_48 = 0;
    iStack_44 = 0;
    piStack_4c = piVar20;
  }
  piStack_68 = &iStack_30;
  bVar28 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar28) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  piVar21 = piStack_3c;
  pbVar26 = pbStack_38;
  if (bVar28) {
    piVar21 = (int *)(uint)bVar1;
    pbVar26 = (byte *)((int)&uStack_40 + 1);
  }
  piVar20 = piVar21;
  piVar12 = piVar21;
  pbVar4 = pbVar26;
  if ((int *)0x3 < piVar21) {
    do {
      pbVar19 = pbVar4 + 4;
      piVar12 = (int *)((*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995 ^ (int)piVar12 * 0x5bd1e995);
      pbVar4 = pbVar19;
    } while (pbVar19 != pbVar26 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
    piVar20 = (int *)((uint)piVar21 & 3);
    pbVar4 = pbVar26 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
  }
  if (piVar20 == (int *)0x2) {
LAB_0c91d288:
    piVar12 = (int *)((uint)piVar12 ^ (uint)pbVar4[1] << 8);
LAB_0c91cc7c:
    piVar12 = (int *)(((uint)*pbVar4 ^ (uint)piVar12) * 0x5bd1e995);
  }
  else {
    if (piVar20 == (int *)0x3) {
      piVar12 = (int *)((uint)piVar12 ^ (uint)pbVar4[2] << 0x10);
      goto LAB_0c91d288;
    }
    if (piVar20 == (int *)0x1) goto LAB_0c91cc7c;
  }
  piVar24 = *(int **)(param_3 + 4);
  uVar6 = ((uint)piVar12 ^ (uint)piVar12 >> 0xd) * 0x5bd1e995;
  piVar20 = (int *)(uVar6 ^ uVar6 >> 0xf);
  if (piVar24 == (int *)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar6 = (int)piVar24 - 1;
    pbStack_64 = (byte *)((uint)piVar24 & uVar6);
    if (pbStack_64 == (byte *)0x0) {
      piVar12 = (int *)((uint)piVar20 & uVar6);
    }
    else {
      piVar12 = piVar20;
      if (piVar24 <= piVar20) {
        piVar12 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
      }
    }
    uStack_60 = (int)piVar12 << 2;
    piVar13 = *(int **)(*(int *)param_3 + (int)piVar12 * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        piVar14 = (int *)piVar13[1];
        pbStack_58 = param_3;
        if (piVar20 == piVar14) {
LAB_0c91ccf2:
          uVar25 = (uint)*(byte *)(piVar13 + 2);
          pbVar4 = (byte *)(piVar13 + 2);
          if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c91ccfe;
LAB_0c91d208:
          if (piVar21 == (int *)(uVar25 >> 1)) {
            if (piVar21 == (int *)0x0) goto LAB_0c91cdb6;
            pbVar5 = pbVar26 + -1;
            pbVar19 = pbVar4;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar19 != *pbVar5) break;
              if (pbVar4 + ((uVar25 >> 1) - (int)pbVar19) == (byte *)0x0) goto LAB_0c91cdb6;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (piVar24 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar24 * ((uint)piVar14 / (uint)piVar24));
              }
              if ((piVar12 != piVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c91cd20;
              piVar14 = (int *)piVar13[1];
            } while (piVar20 != piVar14);
            goto LAB_0c91ccf2;
          }
          do {
            if ((piVar12 != (int *)((uint)piVar14 & uVar6)) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c91cd20;
            piVar14 = (int *)piVar13[1];
          } while (piVar20 != piVar14);
          uVar25 = (uint)*(byte *)(piVar13 + 2);
          pbVar4 = (byte *)(piVar13 + 2);
          if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c91d208;
LAB_0c91ccfe:
          if ((*(int **)(pbVar4 + 4) == piVar21) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar4 + 8),pbVar26,piVar21),
             param_3 = pbStack_58, iVar3 == 0)) goto LAB_0c91cdb6;
        }
        param_3 = pbStack_58;
      }
    }
  }
LAB_0c91cd20:
  pbVar4 = (byte *)FUN_0c689664(0x20);
  uVar6 = uStack_40;
  if ((uint *)(pbVar4 + 8) != (uint *)0x0) {
    *(int **)(pbVar4 + 0x14) = piStack_34;
    *(int *)(pbVar4 + 0x18) = iStack_30;
    *(int *)(pbVar4 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar4 + 8) = uVar6;
    *(int **)(pbVar4 + 0xc) = piStack_3c;
    *(byte **)(pbVar4 + 0x10) = pbStack_38;
    piStack_3c = (int *)0x0;
    pbStack_38 = (byte *)0x0;
    if (iStack_2c == 0) {
      *(byte **)(pbVar4 + 0x14) = pbVar4 + 0x18;
    }
    else {
      *(byte **)(iStack_30 + 8) = pbVar4 + 0x18;
      piStack_34 = piStack_68;
      iStack_2c = 0;
      iStack_30 = 0;
    }
  }
  fVar30 = *(float *)(param_3 + 0x10);
  fVar32 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar31 = (float)piVar24 * fVar30;
  *(int **)(pbVar4 + 4) = piVar20;
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    if (piVar24 == (int *)0x0) {
      piVar21 = (int *)0x1;
      goto LAB_0c91d2a0;
    }
    iVar3 = *(int *)param_3;
  }
  else {
    piVar21 = (int *)((int)piVar24 * 2);
    if (piVar24 < (int *)0x3) {
      piVar21 = (int *)((int)piVar21 + 1);
    }
    else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
      piVar21 = (int *)((int)piVar21 + 1);
    }
LAB_0c91d2a0:
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (piVar12 < piVar21) {
      piVar12 = piVar21;
    }
    if (piVar12 == (int *)0x1) {
      piVar24 = *(int **)(param_3 + 4);
      if ((int *)0x1 < piVar24) {
        piVar12 = (int *)0x2;
        goto LAB_0c91d3d0;
      }
      puVar15 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar15;
      if (iVar3 != 0) {
        piVar12 = (int *)0x2;
LAB_0c91d2e8:
        FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
        puVar15 = *(undefined4 **)param_3;
        goto LAB_0c91d2f2;
      }
      piVar12 = (int *)0x2;
      *puVar15 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c91d304:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar15 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)piVar12 * 4 == iVar3) break;
        puVar15 = *(undefined4 **)param_3;
      }
      piVar24 = *(int **)(param_3 + 8);
      if (piVar24 != (int *)0x0) {
        uVar6 = (int)piVar12 - 1;
        piVar21 = (int *)piVar24[1];
        if ((uVar6 & (uint)piVar12) == 0) {
LAB_0c91d5e4:
          *(byte **)(*(int *)param_3 + ((uint)piVar21 & uVar6) * 4) = param_3 + 8;
          uVar25 = (uint)piVar21 & uVar6;
          piVar21 = (int *)*piVar24;
          while (piVar12 = piVar21, piVar12 != (int *)0x0) {
            uVar8 = piVar12[1] & uVar6;
            if (uVar8 != uVar25) {
              if (*(int *)(*(int *)param_3 + uVar8 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar8 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar12;
                *piVar12 = **(undefined4 **)(*(int *)param_3 + uVar8 * 4);
                **(int **)(*(int *)param_3 + uVar8 * 4) = (int)piVar12;
                uVar8 = uVar25;
                piVar12 = piVar24;
              }
            }
            uVar25 = uVar8;
            piVar24 = piVar12;
            piVar21 = (int *)*piVar12;
          }
        }
        else {
          if (piVar12 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)piVar12 * ((uint)piVar21 / (uint)piVar12));
          }
          *(byte **)(*(int *)param_3 + (int)piVar21 * 4) = param_3 + 8;
          for (piVar13 = (int *)*piVar24; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            piVar14 = (int *)piVar13[1];
            if (piVar12 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar12 * ((uint)piVar14 / (uint)piVar12));
            }
            if (piVar14 != piVar21) {
              if (*(int *)(*(int *)param_3 + (int)piVar14 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)piVar14 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar13;
                *piVar13 = **(int **)(*(int *)param_3 + (int)piVar14 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)piVar14 * 4) = piVar13;
                piVar14 = piVar21;
                piVar13 = piVar24;
              }
            }
            piVar24 = piVar13;
            piVar21 = piVar14;
          }
        }
      }
LAB_0c91d396:
      piVar24 = *(int **)(param_3 + 4);
LAB_0c91d39a:
      iVar3 = *(int *)param_3;
      if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar24 - 1U);
      }
      else if (piVar24 <= piVar20) {
        uStack_60 = ((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24)) * 4;
        goto LAB_0c91cda2;
      }
    }
    else {
      if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
        piVar12 = (int *)FUN_0c14b6ec(piVar12);
      }
      piVar24 = *(int **)(param_3 + 4);
      if (piVar24 < piVar12) {
        if ((int *)0x3fffffff < piVar12) goto LAB_0c91d720;
        puVar15 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar15;
        if (iVar3 != 0) goto LAB_0c91d2e8;
LAB_0c91d2f2:
        uVar6 = 0;
        *(int **)(param_3 + 4) = piVar12;
        *puVar15 = 0;
        if (piVar12 != (int *)0x1) {
          puVar15 = *(undefined4 **)param_3;
          goto LAB_0c91d304;
        }
        piVar24 = *(int **)(param_3 + 8);
        if (piVar24 != (int *)0x0) {
          piVar21 = (int *)piVar24[1];
          goto LAB_0c91d5e4;
        }
        goto LAB_0c91d396;
      }
LAB_0c91d3d0:
      if (piVar24 <= piVar12) goto LAB_0c91d39a;
      fVar30 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (((int *)0x2 < piVar24) && (((int)piVar24 - 1U & (uint)piVar24) == 0)) {
        if ((int *)0x1 < piVar21) {
          piVar21 = (int *)(1 << (0x20U - LZCOUNT((int)piVar21 + -1) & 0xff));
          if (piVar12 < piVar21) goto LAB_0c91d404;
          goto LAB_0c91d408;
        }
        if (piVar21 <= piVar12) goto LAB_0c91d662;
        piVar12 = (int *)0x1;
LAB_0c91d410:
        puVar15 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar15;
        if (iVar3 == 0) {
          *(int **)(param_3 + 4) = piVar12;
        }
        else {
          FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
          puVar15 = *(undefined4 **)param_3;
          *(int **)(param_3 + 4) = piVar12;
        }
        *puVar15 = 0;
        if (piVar12 == (int *)0x1) {
          piVar24 = *(int **)(param_3 + 8);
          if (piVar24 != (int *)0x0) {
            uVar6 = 0;
            piVar21 = (int *)piVar24[1];
LAB_0c91d6b0:
            *(byte **)(*(int *)param_3 + ((uint)piVar21 & uVar6) * 4) = param_3 + 8;
            uVar25 = (uint)piVar21 & uVar6;
            piVar21 = (int *)*piVar24;
            while (piVar12 = piVar21, piVar12 != (int *)0x0) {
              uVar8 = piVar12[1] & uVar6;
              if (uVar8 != uVar25) {
                if (*(int *)(*(int *)param_3 + uVar8 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar8 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar12;
                  *piVar12 = **(undefined4 **)(*(int *)param_3 + uVar8 * 4);
                  **(int **)(*(int *)param_3 + uVar8 * 4) = (int)piVar12;
                  uVar8 = uVar25;
                  piVar12 = piVar24;
                }
              }
              uVar25 = uVar8;
              piVar24 = piVar12;
              piVar21 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)piVar12 * 4 != iVar3);
          piVar24 = *(int **)(param_3 + 8);
          if (piVar24 != (int *)0x0) {
            uVar6 = (int)piVar12 - 1;
            piVar21 = (int *)piVar24[1];
            if ((uVar6 & (uint)piVar12) == 0) goto LAB_0c91d6b0;
            if (piVar12 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar12 * ((uint)piVar21 / (uint)piVar12));
            }
            *(byte **)(*(int *)param_3 + (int)piVar21 * 4) = param_3 + 8;
            for (piVar13 = (int *)*piVar24; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              piVar14 = (int *)piVar13[1];
              if (piVar12 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar12 * ((uint)piVar14 / (uint)piVar12));
              }
              if (piVar14 != piVar21) {
                if (*(int *)(*(int *)param_3 + (int)piVar14 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)piVar14 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar13;
                  *piVar13 = **(int **)(*(int *)param_3 + (int)piVar14 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)piVar14 * 4) = piVar13;
                  piVar14 = piVar21;
                  piVar13 = piVar24;
                }
              }
              piVar24 = piVar13;
              piVar21 = piVar14;
            }
          }
        }
        goto LAB_0c91d396;
      }
      piVar21 = (int *)FUN_0c14b6ec();
      if (piVar12 < piVar21) {
LAB_0c91d404:
        piVar12 = piVar21;
        if (piVar24 <= piVar21) goto LAB_0c91d396;
LAB_0c91d408:
        if ((int *)0x3fffffff < piVar12) goto LAB_0c91d720;
        goto LAB_0c91d410;
      }
LAB_0c91d662:
      if (piVar12 != (int *)0x0) goto LAB_0c91d408;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar3 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      piVar24 = (int *)0x0;
    }
    uStack_60 = (int)piVar20 << 2;
  }
LAB_0c91cda2:
  puVar15 = *(undefined4 **)(iVar3 + uStack_60);
  if (puVar15 == (undefined4 *)0x0) {
    uVar10 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar4;
    *(undefined4 *)pbVar4 = uVar10;
    *(byte **)(iVar3 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar4 != 0) {
      piVar20 = *(int **)(*(int *)pbVar4 + 4);
      if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar24 - 1U);
      }
      else if (piVar24 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
      }
      *(byte **)(*(int *)param_3 + (int)piVar20 * 4) = pbVar4;
    }
  }
  else {
    *(undefined4 *)pbVar4 = *puVar15;
    *puVar15 = pbVar4;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c91cdb6:
  if (iStack_30 != 0) {
    FUN_0c91bdf4();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c91bdf4();
  }
  uVar23 = *(uint *)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c91cfd8:
    pbVar4 = (byte *)((int)puStack_54 + 1);
    uVar6 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar25 = uVar6;
    pbVar26 = pbVar4;
    if (uVar6 < 4) goto LAB_0c91cfec;
LAB_0c91cdf0:
    pbVar4 = pbVar26 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar19 = pbVar26;
    uVar6 = uVar25;
    do {
      pbVar5 = pbVar19 + 4;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar19 = pbVar5;
    } while (pbVar5 != pbVar4);
    uVar8 = uVar25 & 3;
    if ((uVar25 & 3) != 2) goto LAB_0c91ce28;
LAB_0c91cff8:
    uVar6 = uVar6 ^ (uint)pbVar4[1] << 8;
  }
  else {
LAB_0c91cde2:
    uVar6 = puStack_54[1];
    pbVar4 = (byte *)puStack_54[2];
    uVar25 = uVar6;
    pbVar26 = pbVar4;
    if (3 < uVar6) goto LAB_0c91cdf0;
LAB_0c91cfec:
    uVar8 = uVar6;
    uVar25 = uVar6;
    pbVar26 = pbVar4;
    if (uVar6 == 2) goto LAB_0c91cff8;
LAB_0c91ce28:
    if (uVar8 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar4[2] << 0x10 ^ (uint)pbVar4[1] << 8;
    }
    else if (uVar8 != 1) goto LAB_0c91ce3c;
  }
  uVar6 = (*pbVar4 ^ uVar6) * 0x5bd1e995;
LAB_0c91ce3c:
  if (uVar23 != 0) {
    uVar8 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
    uVar6 = uVar23 - 1;
    puStack_54 = (uint *)(uVar6 & uVar23);
    uVar8 = uVar8 ^ uVar8 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar27 = uVar8 & uVar6;
    }
    else {
      uVar27 = uVar8;
      if (uVar23 <= uVar8) {
        uVar27 = uVar8 - uVar23 * (uVar8 / uVar23);
      }
    }
    piVar20 = *(int **)(*(int *)param_3 + uVar27 * 4);
    if (piVar20 != (int *)0x0) {
      for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
        uVar16 = piVar20[1];
        if (uVar8 == uVar16) {
LAB_0c91ce9e:
          uVar16 = (uint)*(byte *)(piVar20 + 2);
          pbVar4 = (byte *)(piVar20 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c91ceaa;
LAB_0c91d02a:
          if (uVar25 == uVar16 >> 1) {
            if (uVar25 == 0) goto LAB_0c91d056;
            pbVar5 = pbVar26 + -1;
            pbVar19 = pbVar4;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar19 != *pbVar5) break;
              if (pbVar4 + ((uVar16 >> 1) - (int)pbVar19) == (byte *)0x0) goto LAB_0c91d056;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar23 <= uVar16) {
                uVar16 = uVar16 - uVar23 * (uVar16 / uVar23);
              }
              if (uVar27 != uVar16) {
                return;
              }
              piVar20 = (int *)*piVar20;
              if (piVar20 == (int *)0x0) {
                return;
              }
              uVar16 = piVar20[1];
            } while (uVar8 != uVar16);
            goto LAB_0c91ce9e;
          }
          do {
            if (uVar27 != (uVar16 & uVar6)) {
              return;
            }
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) {
              return;
            }
            uVar16 = piVar20[1];
          } while (uVar16 != uVar8);
          uVar16 = (uint)*(byte *)(piVar20 + 2);
          pbVar4 = (byte *)(piVar20 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c91d02a;
LAB_0c91ceaa:
          if ((*(uint *)(pbVar4 + 4) == uVar25) &&
             (pbStack_58 = pbVar26, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar4 + 8),pbVar26,uVar25)
             , pbVar26 = pbStack_58, iVar3 == 0)) {
LAB_0c91d056:
            piVar24 = *(int **)(iStack_5c + 8);
            if (piVar24 == (int *)0x0) {
              return;
            }
            piVar20 = piVar20 + 6;
            do {
              piVar12 = *(int **)(pbVar4 + 0x10);
              piVar13 = piVar20;
              piVar21 = piVar20;
              if (piVar12 != (int *)0x0) {
                iVar3 = piVar12[4];
                do {
                  piVar13 = piVar12;
                  if (piVar24[2] < iVar3) {
                    piVar14 = (int *)*piVar12;
                    piVar21 = piVar12;
                  }
                  else {
                    if (piVar24[2] <= iVar3) {
                      if (*piVar21 != 0) goto LAB_0c91d174;
                      break;
                    }
                    piVar14 = (int *)piVar12[1];
                    piVar21 = piVar12 + 1;
                  }
                  if (piVar14 == (int *)0x0) break;
                  iVar3 = piVar14[4];
                  piVar12 = piVar14;
                } while( true );
              }
              piVar12 = (int *)FUN_0c689664(0x14);
              iVar3 = piVar24[2];
              *piVar12 = 0;
              piVar12[1] = 0;
              piVar12[4] = iVar3;
              piVar12[2] = (int)piVar13;
              *piVar21 = (int)piVar12;
              iVar3 = **(int **)(pbVar4 + 0xc);
              if (iVar3 != 0) {
                *(int *)(pbVar4 + 0xc) = iVar3;
                piVar12 = (int *)*piVar21;
              }
              piVar21 = *(int **)(pbVar4 + 0x10);
              bVar28 = piVar21 == piVar12;
              if (bVar28) {
                iVar3 = 1;
              }
              uVar11 = (undefined1)iVar3;
              if (!bVar28) {
                uVar11 = 0;
              }
              *(undefined1 *)(piVar12 + 3) = uVar11;
              if (!bVar28) {
                do {
                  piVar13 = (int *)piVar12[2];
                  if ((char)piVar13[3] != '\0') break;
                  piVar18 = (int *)piVar13[2];
                  piVar14 = (int *)*piVar18;
                  if (piVar13 == piVar14) {
                    piVar14 = (int *)piVar18[1];
                    if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                      if ((int *)*piVar13 != piVar12) {
                        piVar21 = (int *)piVar13[1];
                        iVar3 = *piVar21;
                        piVar13[1] = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar13;
                          piVar18 = (int *)piVar13[2];
                        }
                        piVar21[2] = (int)piVar18;
                        piVar12 = (int *)*piVar18;
                        if (piVar13 == piVar12) {
                          *piVar18 = (int)piVar21;
                        }
                        if (piVar13 != piVar12) {
                          piVar18[1] = (int)piVar21;
                        }
                        *piVar21 = (int)piVar13;
                        piVar13[2] = (int)piVar21;
                        piVar18 = (int *)piVar21[2];
                        piVar13 = piVar21;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      iVar9 = *piVar18;
                      *(undefined1 *)(piVar18 + 3) = 0;
                      iVar3 = *(int *)(iVar9 + 4);
                      *piVar18 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar18;
                      }
                      piVar12 = (int *)piVar18[2];
                      *(int **)(iVar9 + 8) = piVar12;
                      piVar21 = (int *)*piVar12;
                      if (piVar21 == piVar18) {
                        *piVar12 = iVar9;
                      }
                      if (piVar21 != piVar18) {
                        piVar12[1] = iVar9;
                      }
                      *(int **)(iVar9 + 4) = piVar18;
                      piVar18[2] = iVar9;
                      break;
                    }
                  }
                  else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                    if ((int *)*piVar13 == piVar12) {
                      iVar3 = piVar12[1];
                      *piVar13 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar13;
                        piVar18 = (int *)piVar13[2];
                      }
                      piVar12[2] = (int)piVar18;
                      piVar21 = (int *)*piVar18;
                      if (piVar13 == piVar21) {
                        *piVar18 = (int)piVar12;
                      }
                      if (piVar13 != piVar21) {
                        piVar18[1] = (int)piVar12;
                      }
                      piVar12[1] = (int)piVar13;
                      piVar13[2] = (int)piVar12;
                      piVar18 = (int *)piVar12[2];
                      piVar13 = piVar12;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar21 = (int *)piVar18[1];
                    *(undefined1 *)(piVar18 + 3) = 0;
                    iVar3 = *piVar21;
                    piVar18[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar18;
                    }
                    puVar15 = (undefined4 *)piVar18[2];
                    piVar21[2] = (int)puVar15;
                    piVar12 = (int *)*puVar15;
                    if (piVar12 == piVar18) {
                      *puVar15 = piVar21;
                    }
                    if (piVar12 != piVar18) {
                      puVar15[1] = piVar21;
                    }
                    *piVar21 = (int)piVar18;
                    piVar18[2] = (int)piVar21;
                    *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
                    goto LAB_0c91d174;
                  }
                  *(undefined1 *)(piVar13 + 3) = 1;
                  *(bool *)(piVar18 + 3) = piVar21 == piVar18;
                  *(undefined1 *)(piVar14 + 3) = 1;
                  piVar12 = piVar18;
                } while (piVar21 != piVar18);
              }
              *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
LAB_0c91d174:
              piVar24 = (int *)*piVar24;
              if (piVar24 == (int *)0x0) {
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


