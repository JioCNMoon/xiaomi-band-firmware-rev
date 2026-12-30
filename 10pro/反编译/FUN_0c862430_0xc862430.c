// FUN_0c862430 @ 0xc862430  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c862430(uint *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  byte *unaff_r4;
  uint *puVar13;
  uint *puVar14;
  byte *pbVar15;
  uint uVar16;
  uint *puVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  uint *puVar22;
  char cVar23;
  bool bVar24;
  undefined4 uStack_74;
  byte *pbStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  byte *pbStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  byte *pbStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  uint uStack_2c;
  
  pbVar15 = (byte *)0x0;
  puVar17 = (uint *)0x0;
  puStack_60 = (uint *)0x0;
  puStack_5c = (uint *)0x0;
  do {
    if (((byte)*param_1 & 1) == 0) {
      pbVar20 = (byte *)(uint)(byte)((byte)*param_1 >> 1);
      pbVar6 = (byte *)((int)param_1 + 1);
    }
    else {
      pbVar20 = (byte *)param_1[1];
      pbVar6 = (byte *)param_1[2];
    }
    if (pbVar20 < pbVar15) {
LAB_0c86276a:
      iVar4 = (int)puStack_5c - (int)puVar17;
      goto LAB_0c862770;
    }
    pbVar18 = pbVar20 + -(int)pbVar15;
    if ((int)pbVar18 < 1) {
LAB_0c862498:
      if (pbVar15 == (byte *)0x0) {
        piVar3 = (int *)FUN_0c8cb898();
        if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
          uVar16 = param_1[1];
          pbVar15 = (byte *)param_1[2];
        }
        else {
          uVar16 = (uint)(byte)((byte)*param_1 >> 1);
          pbVar15 = (byte *)((int)param_1 + 1);
        }
        uVar8 = uVar16;
        uVar19 = uVar16;
        pbVar6 = pbVar15;
        if (3 < uVar16) {
          do {
            pbVar20 = pbVar6 + 4;
            uVar8 = uVar8 * 0x5bd1e995 ^
                    (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
                    0x5bd1e995;
            pbVar6 = pbVar20;
          } while (pbVar20 != pbVar15 + (uVar16 - 4 & 0xfffffffc) + 4);
          uVar19 = uVar16 & 3;
          pbVar6 = pbVar15 + (uVar16 - 4 & 0xfffffffc) + 4;
        }
        if (uVar19 == 2) {
LAB_0c8629da:
          uVar8 = uVar8 ^ (uint)pbVar6[1] << 8;
LAB_0c8624f8:
          uVar8 = (*pbVar6 ^ uVar8) * 0x5bd1e995;
        }
        else {
          if (uVar19 == 3) {
            uVar8 = uVar8 ^ (uint)pbVar6[2] << 0x10;
            goto LAB_0c8629da;
          }
          if (uVar19 == 1) goto LAB_0c8624f8;
        }
        uVar19 = piVar3[1];
        if (uVar19 == 0) {
          if (puVar17 == (uint *)0x0) {
            return (int *)0x0;
          }
          piVar3 = (int *)0x0;
          goto joined_r0x0c86279e;
        }
        uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
        uVar21 = uVar19 - 1;
        uVar8 = uVar8 ^ uVar8 >> 0xf;
        if ((uVar19 & uVar21) == 0) {
          uVar12 = uVar8 & uVar21;
        }
        else {
          uVar12 = uVar8;
          if (uVar19 <= uVar8) {
            uVar12 = uVar8 - uVar19 * (uVar8 / uVar19);
          }
        }
        piVar9 = *(int **)(*piVar3 + uVar12 * 4);
        if (piVar9 == (int *)0x0) {
          if (puVar17 == (uint *)0x0) {
            return (int *)0x0;
          }
          piVar3 = (int *)0x0;
          goto joined_r0x0c86279e;
        }
        for (piVar9 = (int *)*piVar9; piVar3 = piVar9, piVar9 != (int *)0x0; piVar9 = (int *)*piVar9
            ) {
          uVar10 = piVar9[1];
          if (uVar8 == uVar10) {
LAB_0c86256a:
            uVar10 = (uint)*(byte *)(piVar9 + 2);
            pbVar6 = (byte *)(piVar9 + 2);
            if ((*(byte *)(piVar9 + 2) & 1) == 0) goto LAB_0c86298a;
LAB_0c862578:
            piVar3 = (int *)(uVar10 & 1);
            if ((*(uint *)(pbVar6 + 4) == uVar16) &&
               (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar15,uVar16), iVar4 == 0))
            break;
          }
          else {
            if ((uVar19 & uVar21) != 0) {
              do {
                while (uVar19 <= uVar10) {
                  if (uVar12 != uVar10 - uVar19 * (uVar10 / uVar19)) goto LAB_0c862d4a;
                  piVar9 = (int *)*piVar9;
                  piVar3 = piVar9;
                  if (piVar9 == (int *)0x0) goto joined_r0x0c8629c2;
                  uVar10 = piVar9[1];
                  if (uVar10 == uVar8) goto LAB_0c86256a;
                }
                if (uVar12 != uVar10) goto LAB_0c862d4a;
                piVar9 = (int *)*piVar9;
                piVar3 = piVar9;
                if (piVar9 == (int *)0x0) goto joined_r0x0c8629c2;
                uVar10 = piVar9[1];
              } while (uVar8 != uVar10);
              goto LAB_0c86256a;
            }
            do {
              if (uVar12 != (uVar21 & uVar10)) goto LAB_0c862d4a;
              piVar9 = (int *)*piVar9;
              piVar3 = piVar9;
              if (piVar9 == (int *)0x0) goto joined_r0x0c8629c2;
              uVar10 = piVar9[1];
            } while (uVar8 != uVar10);
            uVar10 = (uint)*(byte *)(piVar9 + 2);
            pbVar6 = (byte *)(piVar9 + 2);
            if ((*(byte *)(piVar9 + 2) & 1) != 0) goto LAB_0c862578;
LAB_0c86298a:
            if (uVar16 == uVar10 >> 1) {
              if (uVar16 == 0) {
LAB_0c8629b6:
                piVar3 = (int *)0x1;
                break;
              }
              pbVar18 = pbVar15 + -1;
              pbVar20 = pbVar6;
              while( true ) {
                pbVar20 = pbVar20 + 1;
                pbVar18 = pbVar18 + 1;
                if (*pbVar20 != *pbVar18) break;
                if (pbVar6 + ((uVar10 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c8629b6;
              }
            }
          }
        }
        goto joined_r0x0c8629c2;
      }
      if (pbVar20 <= pbVar15) goto LAB_0c86276a;
      if (pbVar20 <= pbVar18) {
        pbVar18 = pbVar20;
      }
      cVar23 = (int)(pbVar18 + 0x11) < 0;
      if (pbVar18 < (byte *)0xfffffff0) {
        if (pbVar18 < (byte *)0xb) {
          uStack_34 = (byte *)CONCAT31(uStack_34._1_3_,(char)((int)pbVar18 << 1));
          uVar16 = (int)&uStack_34 + 1;
          if (pbVar18 != (byte *)0x0) goto LAB_0c862bd4;
        }
        else {
          uVar16 = FUN_0c689664((uint)(pbVar18 + 0x10) & 0xfffffff0);
          unaff_r4 = (byte *)((uint)(pbVar18 + 0x10) & 0xfffffff0 | 1);
          uStack_34 = unaff_r4;
          pbStack_30 = pbVar18;
          uStack_2c = uVar16;
LAB_0c862bd4:
          uVar16 = func_0x0c4c7d80(uVar16,pbVar6 + (int)pbVar15,pbVar18);
        }
        pbVar18[uVar16] = 0;
        if (puStack_5c < puStack_60) {
          if (puStack_5c == (uint *)0x0) {
            puStack_5c = (uint *)0xc;
            uVar16 = (uint)uStack_34 & 1;
            iVar4 = 0xc - (int)puVar17;
            param_1 = puVar17;
            goto LAB_0c862b8a;
          }
          iVar4 = (int)(puStack_5c + 3) - (int)puVar17;
          *puStack_5c = (uint)uStack_34;
          puStack_5c[1] = (uint)pbStack_30;
          puStack_5c[2] = uStack_2c;
          puStack_5c = puStack_5c + 3;
          goto LAB_0c862770;
        }
        param_1 = (uint *)((int)puStack_5c - (int)puVar17);
        iVar4 = ((int)param_1 >> 2) * -0x55555555;
        uVar16 = iVar4 + 1;
        cVar23 = iVar4 + -0x15555554 < 0;
        if (uVar16 < 0x15555556) {
          uVar8 = (int)puStack_60 - (int)puVar17;
          iVar4 = (int)uVar8 >> 2;
          if (uVar8 < 0x7fffffed) {
            if ((uint)(iVar4 * 0x55555556) < uVar16) {
              puStack_60 = param_1 + 3;
              goto LAB_0c862c08;
            }
            if (iVar4 * 0x55555556 != 0) {
              puStack_60 = (uint *)(iVar4 * 8);
              goto LAB_0c862c08;
            }
            iVar4 = 0;
            puStack_60 = (uint *)0x0;
          }
          else {
            puStack_60 = (uint *)0xfffffffc;
LAB_0c862c08:
            iVar4 = FUN_0c689664(puStack_60);
            puStack_60 = (uint *)(iVar4 + (int)puStack_60);
          }
          puVar13 = (uint *)(iVar4 + (int)param_1);
          if (puVar13 == (uint *)0x0) {
            uVar16 = (uint)uStack_34 & 1;
          }
          else {
            uVar16 = 0;
            *puVar13 = (uint)uStack_34;
            puVar13[1] = (uint)pbStack_30;
            puVar13[2] = uStack_2c;
            uStack_34 = (byte *)0x0;
            pbStack_30 = (byte *)0x0;
            uStack_2c = 0;
          }
          puVar14 = puStack_5c;
          puVar22 = puVar13;
          if (puVar17 != puStack_5c) goto LAB_0c862afc;
          iVar4 = 0xc;
          param_1 = puVar13;
          if (puVar17 == (uint *)0x0) goto LAB_0c862b84;
          goto LAB_0c862b7c;
        }
      }
      goto LAB_0c86323e;
    }
    unaff_r4 = pbVar6 + (int)pbVar20;
    pbVar2 = pbVar6 + (int)pbVar15;
    pbVar7 = pbVar18;
    while( true ) {
      pbVar2 = (byte *)func_0x0c4c8538(pbVar2,0x2e,pbVar7);
      if (pbVar2 == (byte *)0x0) goto LAB_0c862498;
      if (*pbVar2 == 0x2e) break;
      pbVar2 = pbVar2 + 1;
      pbVar7 = unaff_r4 + -(int)pbVar2;
      if ((int)pbVar7 < 1) goto LAB_0c862498;
    }
    if ((unaff_r4 == pbVar2) || (unaff_r4 = pbVar2 + -(int)pbVar6, unaff_r4 == (byte *)0xffffffff))
    goto LAB_0c862498;
    pbVar20 = unaff_r4 + -(int)pbVar15;
    if (pbVar18 <= unaff_r4 + -(int)pbVar15) {
      pbVar20 = pbVar18;
    }
    cVar23 = (int)(pbVar20 + 0x11) < 0;
    if ((byte *)0xffffffef < pbVar20) goto LAB_0c86323e;
    if (pbVar20 < (byte *)0xb) {
      uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)((int)pbVar20 << 1));
      uVar16 = (int)&uStack_40 + 1;
      if (pbVar20 != (byte *)0x0) goto LAB_0c86272e;
    }
    else {
      uVar16 = FUN_0c689664((uint)(pbVar20 + 0x10) & 0xfffffff0);
      uStack_40 = (byte *)((uint)(pbVar20 + 0x10) & 0xfffffff0 | 1);
      pbStack_3c = pbVar20;
      uStack_38 = uVar16;
LAB_0c86272e:
      uVar16 = func_0x0c4c7d80(uVar16,pbVar6 + (int)pbVar15,pbVar20);
    }
    pbVar20[uVar16] = 0;
    if (puStack_60 <= puStack_5c) {
      puVar13 = (uint *)((int)puStack_5c - (int)puVar17);
      iVar4 = ((int)puVar13 >> 2) * -0x55555555;
      uVar16 = iVar4 + 1;
      cVar23 = iVar4 + -0x15555554 < 0;
      if (uVar16 < 0x15555556) {
        uVar8 = (int)puStack_60 - (int)puVar17;
        iVar4 = (int)uVar8 >> 2;
        if (uVar8 < 0x7fffffed) {
          if ((uint)(iVar4 * 0x55555556) < uVar16) {
            puStack_60 = puVar13 + 3;
            goto LAB_0c862740;
          }
          if (iVar4 * 0x55555556 != 0) {
            puStack_60 = (uint *)(iVar4 * 8);
            goto LAB_0c862740;
          }
          puStack_60 = (uint *)0x0;
          puVar14 = (uint *)0x0;
          if (puVar13 == (uint *)0x0) goto LAB_0c862750;
LAB_0c86265e:
          puStack_60 = puVar14;
          uVar16 = uStack_38;
          pbVar6 = pbStack_3c;
          pbVar15 = uStack_40;
          uStack_40 = (byte *)0x0;
          pbStack_3c = (byte *)0x0;
          uStack_38 = 0;
          *puVar13 = (uint)pbVar15;
          puVar13[1] = (uint)pbVar6;
          puVar13[2] = uVar16;
          pbStack_64 = (byte *)0x0;
        }
        else {
          puStack_60 = (uint *)0xfffffffc;
LAB_0c862740:
          iVar4 = FUN_0c689664(puStack_60);
          puStack_60 = (uint *)(iVar4 + (int)puStack_60);
          puVar13 = (uint *)(iVar4 + (int)puVar13);
          puVar14 = puStack_60;
          if (puVar13 != (uint *)0x0) goto LAB_0c86265e;
LAB_0c862750:
          pbStack_64 = (byte *)((uint)uStack_40 & 1);
        }
        puVar14 = puVar13;
        puVar22 = puStack_5c;
        if (puVar17 == puStack_5c) {
          if (puVar17 != (uint *)0x0) goto LAB_0c8626f2;
        }
        else {
          do {
            puVar11 = puVar22 + -3;
            uVar16 = *puVar11;
            uVar19 = puVar22[-2];
            uVar21 = puVar22[-1];
            puVar22[-3] = 0;
            puVar14[-3] = uVar16;
            puVar14[-2] = uVar19;
            puVar14[-1] = uVar21;
            puVar22[-2] = 0;
            puVar22[-1] = 0;
            puVar14 = puVar14 + -3;
            puVar22 = puVar11;
          } while (puVar17 != puVar11);
          puStack_5c = puStack_5c + -3;
          uVar16 = (int)puStack_5c - (int)puVar17;
          while( true ) {
            if ((int)((uint)(byte)*puStack_5c << 0x1f) < 0) {
              FUN_0c688864(puStack_5c[2],*puStack_5c & 0xfffffffe);
            }
            puVar14 = puVar13 + (((uVar16 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
            if (puStack_5c == puVar17) break;
            puStack_5c = puStack_5c + -3;
          }
LAB_0c8626f2:
          FUN_0c688864(puVar17,uVar8);
        }
        puStack_5c = puVar13 + 3;
        puVar17 = puVar14;
LAB_0c862700:
        if (pbStack_64 != (byte *)0x0) {
          FUN_0c688864(uStack_38,(uint)uStack_40 & 0xfffffffe);
        }
        goto LAB_0c862612;
      }
      goto LAB_0c86323e;
    }
    if (puStack_5c == (uint *)0x0) {
      pbStack_64 = (byte *)((uint)uStack_40 & 1);
      puStack_5c = (uint *)0xc;
      goto LAB_0c862700;
    }
    *puStack_5c = (uint)uStack_40;
    puStack_5c[1] = (uint)pbStack_3c;
    puStack_5c[2] = uStack_38;
    puStack_5c = puStack_5c + 3;
LAB_0c862612:
    pbVar15 = unaff_r4 + 1;
  } while( true );
LAB_0c862d4a:
  piVar3 = (int *)0x0;
joined_r0x0c8629c2:
  if (puVar17 == (uint *)0x0) {
    return piVar3;
  }
  goto joined_r0x0c86279e;
LAB_0c862afc:
  do {
    puVar11 = puVar14 + -3;
    uVar19 = *puVar11;
    uVar21 = puVar14[-2];
    uVar12 = puVar14[-1];
    puVar14[-3] = 0;
    puVar22[-3] = uVar19;
    puVar22[-2] = uVar21;
    puVar22[-1] = uVar12;
    puVar14[-2] = 0;
    puVar14[-1] = 0;
    puVar14 = puVar11;
    puVar22 = puVar22 + -3;
  } while (puVar17 != puVar11);
  puStack_5c = puStack_5c + -3;
  iVar5 = (((uint)((int)puStack_5c - (int)puVar17) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
  iVar4 = iVar5 * 0xc + 0xc;
  while( true ) {
    if ((int)((uint)(byte)*puStack_5c << 0x1f) < 0) {
      FUN_0c688864(puStack_5c[2],*puStack_5c & 0xfffffffe);
    }
    param_1 = puVar13 + iVar5 * -3;
    if (puVar17 == puStack_5c) break;
    puStack_5c = puStack_5c + -3;
  }
LAB_0c862b7c:
  FUN_0c688864(puVar17,uVar8);
LAB_0c862b84:
  puStack_5c = puVar13 + 3;
LAB_0c862b8a:
  puVar17 = param_1;
  if (uVar16 != 0) {
    FUN_0c688864(uStack_2c,(uint)uStack_34 & 0xfffffffe);
  }
LAB_0c862770:
  if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
    unaff_r4 = (byte *)puVar17[1];
    uVar16 = puVar17[2];
    if (unaff_r4 < (byte *)0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)((int)unaff_r4 << 1));
      pbVar15 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      cVar23 = (int)(unaff_r4 + 0x11) < 0;
      if ((byte *)0xffffffef < unaff_r4) {
LAB_0c86323e:
        piVar3 = (int *)heapcheck();
        if (cVar23 == '\0') {
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x14))();
          }
          AI_GMA(param_1 + 0x32);
          FUN_0c88e578(unaff_r4);
          while (uStack_74._3_1_ == '\0') {
            FUN_0c88e54c(unaff_r4);
            FUN_0c9089b4(1,0x2cca5afc,0x2cca5ac4);
          }
          FUN_0c88e58c();
          return (int *)0x0;
        }
        piVar3 = (int *)FUN_0c7a0768();
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)FUN_0c689664(0x10);
          if (piVar3 != (int *)0x0) {
            *piVar3 = 0;
            piVar3[1] = 0;
            piVar3[2] = 0;
            piVar3[3] = 0;
          }
          FUN_0c7a0780(piVar3);
          iVar4 = FUN_0c85fa44();
          piVar3[1] = iVar4;
          return piVar3;
        }
        return piVar3;
      }
      pbVar15 = (byte *)FUN_0c689664((uint)(unaff_r4 + 0x10) & 0xfffffff0);
      uStack_58 = (uint)(unaff_r4 + 0x10) & 0xfffffff0 | 1;
      pbStack_54 = unaff_r4;
      pbStack_50 = pbVar15;
    }
    func_0x0c4c7d80(pbVar15,uVar16,unaff_r4 + 1);
  }
  else {
    uStack_58 = *puVar17;
    pbStack_54 = (byte *)puVar17[1];
    pbStack_50 = (byte *)puVar17[2];
  }
  param_1 = (uint *)(uStack_58 & 1);
  if (iVar4 == 0x24) {
    piVar3 = (int *)FUN_0c8cb898();
    if (param_1 == (uint *)0x0) {
      pbVar15 = (byte *)(uStack_58 >> 1 & 0x7f);
      pbStack_64 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      pbStack_64 = pbStack_50;
      pbVar15 = pbStack_54;
    }
    pbVar6 = pbVar15;
    pbVar20 = pbVar15;
    uStack_74 = pbStack_64;
    if ((byte *)0x3 < pbVar15) {
      pbVar6 = pbStack_64;
      do {
        pbVar18 = pbVar6 + 4;
        pbVar20 = (byte *)((*(int *)pbVar6 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                          (int)pbVar20 * 0x5bd1e995);
        pbVar6 = pbVar18;
      } while (pbVar18 != pbStack_64 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4);
      pbVar6 = (byte *)((uint)pbVar15 & 3);
      uStack_74 = pbStack_64 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4;
    }
    if (pbVar6 == (byte *)0x2) {
LAB_0c862a14:
      pbVar20 = (byte *)((uint)pbVar20 ^ (uint)uStack_74[1] << 8);
LAB_0c862a1a:
      pbVar20 = (byte *)(((uint)*uStack_74 ^ (uint)pbVar20) * 0x5bd1e995);
    }
    else {
      if (pbVar6 == (byte *)0x3) {
        pbVar20 = (byte *)((uint)pbVar20 ^ (uint)uStack_74[2] << 0x10);
        goto LAB_0c862a14;
      }
      if (pbVar6 == (byte *)0x1) goto LAB_0c862a1a;
    }
    uVar16 = piVar3[1];
    if (uVar16 != 0) {
      uVar8 = ((uint)pbVar20 ^ (uint)pbVar20 >> 0xd) * 0x5bd1e995;
      uVar19 = uVar16 - 1;
      uVar8 = uVar8 ^ uVar8 >> 0xf;
      if ((uVar16 & uVar19) == 0) {
        uVar21 = uVar8 & uVar19;
      }
      else {
        uVar21 = uVar8;
        if (uVar16 <= uVar8) {
          uVar21 = uVar8 - uVar16 * (uVar8 / uVar16);
        }
      }
      piVar3 = *(int **)(*piVar3 + uVar21 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar8 != uVar12) {
            if ((uVar16 & uVar19) == 0) {
              do {
                if ((uVar21 != (uVar19 & uVar12)) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)
                   ) goto LAB_0c86295e;
                uVar12 = piVar3[1];
              } while (uVar12 != uVar8);
            }
            else {
              do {
                if (uVar16 <= uVar12) {
                  uVar12 = uVar12 - uVar16 * (uVar12 / uVar16);
                }
                if ((uVar21 != uVar12) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                goto LAB_0c86295e;
                uVar12 = piVar3[1];
              } while (uVar8 != uVar12);
            }
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((byte *)piVar3[3] != pbVar15) ||
               (iVar4 = FUN_0c130b48(piVar3[4],pbStack_64), iVar4 != 0)) goto LAB_0c862954;
LAB_0c862c44:
            FUN_0c8cb898();
LAB_0c862c50:
            if ((int)((uint)(byte)puVar17[3] << 0x1f) < 0) {
              unaff_r4 = (byte *)puVar17[4];
              uVar16 = puVar17[5];
              if (unaff_r4 < (byte *)0xb) {
                uStack_4c = CONCAT31(uStack_4c._1_3_,(char)((int)unaff_r4 << 1));
                uVar8 = (int)&uStack_4c + 1;
              }
              else {
                cVar23 = (int)(unaff_r4 + 0x11) < 0;
                if ((byte *)0xffffffef < unaff_r4) goto LAB_0c86323e;
                uVar8 = FUN_0c689664((uint)(unaff_r4 + 0x10) & 0xfffffff0);
                uStack_4c = (uint)(unaff_r4 + 0x10) & 0xfffffff0 | 1;
                pbStack_48 = unaff_r4;
                uStack_44 = uVar8;
              }
              func_0x0c4c7d80(uVar8,uVar16,unaff_r4 + 1);
            }
            else {
              uStack_4c = puVar17[3];
              pbStack_48 = (byte *)puVar17[4];
              uStack_44 = puVar17[5];
            }
            if ((int)((uint)(byte)puVar17[6] << 0x1f) < 0) {
              unaff_r4 = (byte *)puVar17[7];
              uVar16 = puVar17[8];
              if (unaff_r4 < (byte *)0xb) {
                uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)((int)unaff_r4 << 1));
                uVar8 = (int)&uStack_40 + 1;
              }
              else {
                cVar23 = (int)(unaff_r4 + 0x11) < 0;
                if ((byte *)0xffffffef < unaff_r4) goto LAB_0c86323e;
                uVar8 = FUN_0c689664((uint)(unaff_r4 + 0x10) & 0xfffffff0);
                uStack_40 = (byte *)((uint)(unaff_r4 + 0x10) & 0xfffffff0 | 1);
                pbStack_3c = unaff_r4;
                uStack_38 = uVar8;
              }
              func_0x0c4c7d80(uVar8,uVar16,unaff_r4 + 1);
            }
            else {
              uStack_40 = (byte *)puVar17[6];
              pbStack_3c = (byte *)puVar17[7];
              uStack_38 = puVar17[8];
            }
            uVar16 = uStack_38;
            if (-1 < (int)uStack_40 << 0x1f) {
              uVar16 = (int)&uStack_40 + 1;
            }
            FUN_0c8598f8(&uStack_34,uVar16);
            if ((int)uStack_40 << 0x1f < 0) {
              FUN_0c688864(uStack_38,(uint)uStack_40 & 0xfffffffe);
            }
            uStack_40 = uStack_34;
            pbStack_3c = pbStack_30;
            uStack_38 = uStack_2c;
            pbVar20 = pbStack_48;
            if (-1 < (int)(uStack_4c << 0x1f)) {
              pbVar20 = (byte *)(uStack_4c >> 1 & 0x7f);
            }
            if (pbVar20 == (byte *)0x4) {
              iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca5634,4);
              if (iVar4 == 0) {
                uVar16 = uStack_38;
                pbVar15 = pbStack_3c;
                if (-1 < (int)uStack_40 << 0x1f) {
                  uVar16 = (int)&uStack_40 + 1;
                  pbVar15 = (byte *)((uint)uStack_40 >> 1 & 0x7f);
                }
                iVar4 = FUN_0c81d05c(uVar16,pbVar15);
                if (iVar4 == 0x11c) goto LAB_0c862cc2;
                iVar5 = FUN_0c8cb884();
                piVar9 = *(int **)(iVar5 + 4);
                goto LAB_0c862df8;
              }
              pbVar20 = pbStack_48;
              if (-1 < (int)(uStack_4c << 0x1f)) {
                pbVar20 = (byte *)(uStack_4c >> 1 & 0x7f);
              }
            }
            if (pbVar20 == (byte *)0x5) {
              iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2ccb9a18,5);
              if (iVar4 == 0) {
                uVar16 = uStack_38;
                pbVar15 = pbStack_3c;
                if (-1 < (int)uStack_40 << 0x1f) {
                  uVar16 = (int)&uStack_40 + 1;
                  pbVar15 = (byte *)((uint)uStack_40 >> 1 & 0x7f);
                }
                iVar4 = FUN_0c81cf14(uVar16,pbVar15);
                if (iVar4 == 0xb4) goto LAB_0c862cc2;
                iVar5 = FUN_0c8cb884();
                piVar9 = *(int **)(iVar5 + 4);
                goto LAB_0c862d3a;
              }
              pbVar20 = pbStack_48;
              if (-1 < (int)(uStack_4c << 0x1f)) {
                pbVar20 = (byte *)(uStack_4c >> 1 & 0x7f);
              }
              if (pbVar20 == (byte *)0x5) {
                iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc0d554,5);
                if (iVar4 == 0) goto LAB_0c862f96;
                pbVar20 = pbStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  pbVar20 = (byte *)((uStack_4c & 0xff) >> 1);
                }
              }
            }
            if ((pbVar20 == (byte *)0x6) &&
               (iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cb4fdfc,6), iVar4 == 0)) {
              piVar3 = (int *)FUN_0c8cb8ac();
              pbVar20 = pbVar15;
              if ((byte *)0x3 < pbVar15) {
                pbVar18 = pbStack_64;
                do {
                  pbVar2 = pbVar18 + 4;
                  pbVar20 = (byte *)((*(int *)pbVar18 * 0x5bd1e995 ^
                                     (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                                    (int)pbVar20 * 0x5bd1e995);
                  pbVar18 = pbVar2;
                } while (pbVar2 != pbStack_64 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4);
              }
              if (pbVar6 == (byte *)0x2) {
LAB_0c86320a:
                pbVar20 = (byte *)((uint)pbVar20 ^ (uint)uStack_74[1] << 8);
LAB_0c862ea2:
                pbVar20 = (byte *)(((uint)*uStack_74 ^ (uint)pbVar20) * 0x5bd1e995);
              }
              else {
                if (pbVar6 == (byte *)0x3) {
                  pbVar20 = (byte *)((uint)pbVar20 ^ (uint)uStack_74[2] << 0x10);
                  goto LAB_0c86320a;
                }
                if (pbVar6 == (byte *)0x1) goto LAB_0c862ea2;
              }
              uVar16 = piVar3[1];
              if (uVar16 != 0) {
                uVar8 = ((uint)pbVar20 ^ (uint)pbVar20 >> 0xd) * 0x5bd1e995;
                uVar8 = uVar8 ^ uVar8 >> 0xf;
                uVar19 = uVar16 - 1;
                if ((uVar16 & uVar19) == 0) {
                  uVar21 = uVar8 & uVar19;
                }
                else {
                  uVar21 = uVar8;
                  if (uVar16 <= uVar8) {
                    uVar21 = uVar8 - uVar16 * (uVar8 / uVar16);
                  }
                }
                piVar3 = *(int **)(*piVar3 + uVar21 * 4);
                if (piVar3 == (int *)0x0) goto LAB_0c862f34;
                piVar3 = (int *)*piVar3;
                while( true ) {
                  if (piVar3 == (int *)0x0) goto LAB_0c862f34;
                  uVar12 = piVar3[1];
                  if (uVar8 != uVar12) {
                    if ((uVar16 & uVar19) == 0) {
                      do {
                        if ((uVar21 != (uVar12 & uVar19)) ||
                           (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c862f34;
                        uVar12 = piVar3[1];
                      } while (uVar8 != uVar12);
                    }
                    else {
                      do {
                        if (uVar16 <= uVar12) {
                          uVar12 = uVar12 - uVar16 * (uVar12 / uVar16);
                        }
                        if ((uVar21 != uVar12) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                        goto LAB_0c862f34;
                        uVar12 = piVar3[1];
                      } while (uVar12 != uVar8);
                    }
                  }
                  bVar1 = *(byte *)(piVar3 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (pbVar15 == (byte *)(uint)(bVar1 >> 1)) {
                    if (pbVar15 == (byte *)0x0) {
                      FUN_0c8cb8ac();
                      goto LAB_0c863094;
                    }
                    pbVar20 = pbStack_64 + -1;
                    pbVar6 = (byte *)(piVar3 + 2);
                    while( true ) {
                      pbVar6 = pbVar6 + 1;
                      pbVar20 = pbVar20 + 1;
                      if (*pbVar6 != *pbVar20) break;
                      if ((byte *)((int)(piVar3 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar6)) ==
                          (byte *)0x0) goto LAB_0c86308c;
                    }
                  }
LAB_0c862f2c:
                  piVar3 = (int *)*piVar3;
                }
                if ((pbVar15 != (byte *)piVar3[3]) ||
                   (iVar4 = FUN_0c130b48(piVar3[4],pbStack_64,pbVar15), iVar4 != 0))
                goto LAB_0c862f2c;
LAB_0c86308c:
                FUN_0c8cb8ac();
LAB_0c863094:
                piVar3 = (int *)piVar3[6];
                if (piVar3 == (int *)0x0) goto LAB_0c863116;
                uVar16 = (uint)uStack_40 & 1;
                bVar24 = ((uint)uStack_40 & 1) == 0;
                pbVar15 = pbStack_3c;
                if (bVar24) {
                  pbVar15 = (byte *)((uint)uStack_40 >> 1 & 0x7f);
                }
                uVar8 = uStack_38;
                if (bVar24) {
                  uVar8 = (int)&uStack_40 + 1;
                }
                while( true ) {
                  bVar1 = *(byte *)(piVar3 + 4);
                  bVar24 = (bVar1 & 1) == 0;
                  if (bVar24) {
                    bVar1 = bVar1 >> 1;
                  }
                  pbVar6 = (byte *)(uint)bVar1;
                  if (bVar24) {
                    iVar4 = (int)piVar3 + 0x11;
                  }
                  else {
                    pbVar6 = (byte *)piVar3[5];
                    iVar4 = piVar3[6];
                  }
                  pbVar20 = pbVar6;
                  if (pbVar15 <= pbVar6) {
                    pbVar20 = pbVar15;
                  }
                  iVar5 = FUN_0c130b48(uVar8,iVar4,pbVar20);
                  if (iVar5 == 0) break;
                  if (-1 < iVar5) goto LAB_0c8630f4;
LAB_0c86319e:
                  piVar3 = (int *)*piVar3;
LAB_0c863110:
                  if (piVar3 == (int *)0x0) goto LAB_0c863116;
                }
                if (pbVar15 < pbVar6) goto LAB_0c86319e;
LAB_0c8630f4:
                iVar4 = FUN_0c130b48(iVar4,uVar8,pbVar20);
                if (iVar4 == 0) {
                  if (pbVar15 <= pbVar6) goto LAB_0c862f9e;
LAB_0c86310e:
                  piVar3 = (int *)piVar3[1];
                  goto LAB_0c863110;
                }
                if (iVar4 < 0) goto LAB_0c86310e;
                goto LAB_0c862f9e;
              }
LAB_0c862f34:
              FUN_0c8cb8ac();
LAB_0c863116:
              iVar4 = FUN_0c8cb8c0();
              piVar3 = *(int **)(iVar4 + 4);
              uVar8 = (uint)uStack_40 & 0xff;
              if (piVar3 != (int *)0x0) {
                uVar16 = (uint)uStack_40 & 1;
                bVar24 = ((uint)uStack_40 & 1) == 0;
                uVar19 = uStack_38;
                if (bVar24) {
                  uVar19 = (int)&uStack_40 + 1;
                }
                pbVar15 = pbStack_3c;
                if (bVar24) {
                  pbVar15 = (byte *)((uint)uStack_40 >> 1 & 0x7f);
                }
                while( true ) {
                  bVar1 = *(byte *)(piVar3 + 4);
                  bVar24 = (bVar1 & 1) == 0;
                  if (bVar24) {
                    bVar1 = bVar1 >> 1;
                  }
                  pbVar6 = (byte *)(uint)bVar1;
                  if (bVar24) {
                    iVar4 = (int)piVar3 + 0x11;
                  }
                  else {
                    pbVar6 = (byte *)piVar3[5];
                    iVar4 = piVar3[6];
                  }
                  pbVar20 = pbVar6;
                  if (pbVar15 <= pbVar6) {
                    pbVar20 = pbVar15;
                  }
                  iVar5 = FUN_0c130b48(uVar19,iVar4,pbVar20);
                  if (iVar5 == 0) break;
                  if (-1 < iVar5) goto LAB_0c863178;
LAB_0c8631a4:
                  piVar3 = (int *)*piVar3;
LAB_0c863194:
                  if (piVar3 == (int *)0x0) goto LAB_0c862cc6;
                }
                if (pbVar15 < pbVar6) goto LAB_0c8631a4;
LAB_0c863178:
                iVar4 = FUN_0c130b48(iVar4,uVar19,pbVar20);
                if (iVar4 == 0) {
                  if (pbVar15 <= pbVar6) goto LAB_0c862f9e;
LAB_0c863192:
                  piVar3 = (int *)piVar3[1];
                  goto LAB_0c863194;
                }
                if (iVar4 < 0) goto LAB_0c863192;
                goto LAB_0c862f9e;
              }
              goto LAB_0c862cc6;
            }
            goto LAB_0c862cc2;
          }
          if (pbVar15 == (byte *)(uint)(bVar1 >> 1)) {
            if (pbVar15 == (byte *)0x0) {
              FUN_0c8cb898();
              goto LAB_0c862c50;
            }
            pbVar18 = pbStack_64 + -1;
            pbVar20 = (byte *)(piVar3 + 2);
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar18 = pbVar18 + 1;
              if (*pbVar20 != *pbVar18) break;
              if ((byte *)((int)(piVar3 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar20)) == (byte *)0x0)
              goto LAB_0c862c44;
            }
          }
LAB_0c862954:
        }
      }
    }
LAB_0c86295e:
    FUN_0c8cb898();
  }
  goto LAB_0c862792;
LAB_0c862df8:
  if (piVar9 != (int *)0x0) {
    if (iVar4 < piVar9[4]) {
      piVar9 = (int *)*piVar9;
    }
    else {
      if (iVar4 <= piVar9[4]) goto LAB_0c862f96;
      piVar9 = (int *)piVar9[1];
    }
    goto LAB_0c862df8;
  }
  for (piVar3 = (int *)piVar3[6]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    while (iVar4 < piVar3[4]) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) goto LAB_0c862cc2;
    }
    if (iVar4 <= piVar3[4]) goto LAB_0c862f96;
  }
  goto LAB_0c862cc2;
LAB_0c862f96:
  uVar16 = (uint)uStack_40 & 1;
LAB_0c862f9e:
  if (uVar16 != 0) {
    FUN_0c688864(uStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
  }
  piVar3 = (int *)0x1;
  goto LAB_0c862796;
LAB_0c862d3a:
  if (piVar9 != (int *)0x0) {
    if (iVar4 < piVar9[4]) {
      piVar9 = (int *)*piVar9;
    }
    else {
      if (iVar4 <= piVar9[4]) goto LAB_0c862f96;
      piVar9 = (int *)piVar9[1];
    }
    goto LAB_0c862d3a;
  }
  for (piVar3 = (int *)piVar3[6]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    while (iVar4 < piVar3[4]) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) goto LAB_0c862cc2;
    }
    if (iVar4 <= piVar3[4]) goto LAB_0c862f96;
  }
LAB_0c862cc2:
  uVar8 = (uint)uStack_40 & 0xff;
LAB_0c862cc6:
  if ((uVar8 & 1) != 0) {
    FUN_0c688864(uStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
  }
LAB_0c862792:
  piVar3 = (int *)0x0;
LAB_0c862796:
  if (param_1 != (uint *)0x0) {
    FUN_0c688864(pbStack_50,uStack_58 & 0xfffffffe);
  }
joined_r0x0c86279e:
  while (puVar13 = puStack_5c, puStack_5c != puVar17) {
    while (puStack_5c = puVar13 + -3, (int)((uint)(byte)*puStack_5c << 0x1f) < 0) {
      FUN_0c688864(puVar13[-1],*puStack_5c & 0xfffffffe);
      puVar13 = puStack_5c;
      if (puStack_5c == puVar17) goto LAB_0c8627ae;
    }
  }
LAB_0c8627ae:
  FUN_0c688864(puVar17,(int)puStack_60 - (int)puVar17);
  return piVar3;
}


