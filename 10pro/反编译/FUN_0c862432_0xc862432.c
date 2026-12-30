// FUN_0c862432 @ 0xc862432  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c862432(uint *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *unaff_r4;
  byte *pbVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  char cVar21;
  bool bVar22;
  undefined4 uStack_74;
  byte *pbStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  uint *puStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  puVar16 = param_4;
  puStack_60 = param_4;
  puStack_5c = param_4;
  do {
    if (((byte)*param_1 & 1) == 0) {
      puVar19 = (uint *)(uint)(byte)((byte)*param_1 >> 1);
      pbVar6 = (byte *)((int)param_1 + 1);
    }
    else {
      puVar19 = (uint *)param_1[1];
      pbVar6 = (byte *)param_1[2];
    }
    if (puVar19 < param_4) {
LAB_0c86276a:
      iVar4 = (int)puStack_5c - (int)puVar16;
      goto LAB_0c862770;
    }
    puVar17 = (uint *)((int)puVar19 - (int)param_4);
    if ((int)puVar17 < 1) {
LAB_0c862498:
      if (param_4 == (uint *)0x0) {
        piVar3 = (int *)FUN_0c8cb898();
        if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
          uVar15 = param_1[1];
          pbVar6 = (byte *)param_1[2];
        }
        else {
          uVar15 = (uint)(byte)((byte)*param_1 >> 1);
          pbVar6 = (byte *)((int)param_1 + 1);
        }
        uVar9 = uVar15;
        uVar18 = uVar15;
        pbVar7 = pbVar6;
        if (3 < uVar15) {
          do {
            pbVar14 = pbVar7 + 4;
            uVar9 = uVar9 * 0x5bd1e995 ^
                    (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                    0x5bd1e995;
            pbVar7 = pbVar14;
          } while (pbVar14 != pbVar6 + (uVar15 - 4 & 0xfffffffc) + 4);
          uVar18 = uVar15 & 3;
          pbVar7 = pbVar6 + (uVar15 - 4 & 0xfffffffc) + 4;
        }
        if (uVar18 == 2) {
LAB_0c8629da:
          uVar9 = uVar9 ^ (uint)pbVar7[1] << 8;
LAB_0c8624f8:
          uVar9 = (*pbVar7 ^ uVar9) * 0x5bd1e995;
        }
        else {
          if (uVar18 == 3) {
            uVar9 = uVar9 ^ (uint)pbVar7[2] << 0x10;
            goto LAB_0c8629da;
          }
          if (uVar18 == 1) goto LAB_0c8624f8;
        }
        uVar18 = piVar3[1];
        if (uVar18 == 0) {
          if (puVar16 == (uint *)0x0) {
            return (int *)0x0;
          }
          piVar3 = (int *)0x0;
          goto joined_r0x0c86279e;
        }
        uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
        uVar20 = uVar18 - 1;
        uVar9 = uVar9 ^ uVar9 >> 0xf;
        if ((uVar18 & uVar20) == 0) {
          uVar13 = uVar9 & uVar20;
        }
        else {
          uVar13 = uVar9;
          if (uVar18 <= uVar9) {
            uVar13 = uVar9 - uVar18 * (uVar9 / uVar18);
          }
        }
        piVar10 = *(int **)(*piVar3 + uVar13 * 4);
        if (piVar10 == (int *)0x0) {
          if (puVar16 == (uint *)0x0) {
            return (int *)0x0;
          }
          piVar3 = (int *)0x0;
          goto joined_r0x0c86279e;
        }
        for (piVar10 = (int *)*piVar10; piVar3 = piVar10, piVar10 != (int *)0x0;
            piVar10 = (int *)*piVar10) {
          uVar11 = piVar10[1];
          if (uVar9 == uVar11) {
LAB_0c86256a:
            uVar11 = (uint)*(byte *)(piVar10 + 2);
            pbVar7 = (byte *)(piVar10 + 2);
            if ((*(byte *)(piVar10 + 2) & 1) == 0) goto LAB_0c86298a;
LAB_0c862578:
            piVar3 = (int *)(uVar11 & 1);
            if ((*(uint *)(pbVar7 + 4) == uVar15) &&
               (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar7 + 8),pbVar6,uVar15), iVar4 == 0)) break;
          }
          else {
            if ((uVar18 & uVar20) != 0) {
              do {
                while (uVar18 <= uVar11) {
                  if (uVar13 != uVar11 - uVar18 * (uVar11 / uVar18)) goto LAB_0c862d4a;
                  piVar10 = (int *)*piVar10;
                  piVar3 = piVar10;
                  if (piVar10 == (int *)0x0) goto joined_r0x0c8629c2;
                  uVar11 = piVar10[1];
                  if (uVar11 == uVar9) goto LAB_0c86256a;
                }
                if (uVar13 != uVar11) goto LAB_0c862d4a;
                piVar10 = (int *)*piVar10;
                piVar3 = piVar10;
                if (piVar10 == (int *)0x0) goto joined_r0x0c8629c2;
                uVar11 = piVar10[1];
              } while (uVar9 != uVar11);
              goto LAB_0c86256a;
            }
            do {
              if (uVar13 != (uVar20 & uVar11)) goto LAB_0c862d4a;
              piVar10 = (int *)*piVar10;
              piVar3 = piVar10;
              if (piVar10 == (int *)0x0) goto joined_r0x0c8629c2;
              uVar11 = piVar10[1];
            } while (uVar9 != uVar11);
            uVar11 = (uint)*(byte *)(piVar10 + 2);
            pbVar7 = (byte *)(piVar10 + 2);
            if ((*(byte *)(piVar10 + 2) & 1) != 0) goto LAB_0c862578;
LAB_0c86298a:
            if (uVar15 == uVar11 >> 1) {
              if (uVar15 == 0) {
LAB_0c8629b6:
                piVar3 = (int *)0x1;
                break;
              }
              pbVar8 = pbVar6 + -1;
              pbVar14 = pbVar7;
              while( true ) {
                pbVar14 = pbVar14 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar14 != *pbVar8) break;
                if (pbVar7 + ((uVar11 >> 1) - (int)pbVar14) == (byte *)0x0) goto LAB_0c8629b6;
              }
            }
          }
        }
        goto joined_r0x0c8629c2;
      }
      if (puVar19 <= param_4) goto LAB_0c86276a;
      if (puVar19 <= puVar17) {
        puVar17 = puVar19;
      }
      cVar21 = (int)((int)puVar17 + 0x11) < 0;
      if (puVar17 < (uint *)0xfffffff0) {
        if (puVar17 < (uint *)0xb) {
          uStack_34 = (uint *)CONCAT31(uStack_34._1_3_,(char)((int)puVar17 << 1));
          uVar15 = (int)&uStack_34 + 1;
          if (puVar17 != (uint *)0x0) goto LAB_0c862bd4;
        }
        else {
          uVar15 = FUN_0c689664((uint)(puVar17 + 4) & 0xfffffff0);
          unaff_r4 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0 | 1);
          uStack_34 = unaff_r4;
          puStack_30 = puVar17;
          uStack_2c = uVar15;
LAB_0c862bd4:
          uVar15 = func_0x0c4c7d80(uVar15,pbVar6 + (int)param_4,puVar17);
        }
        *(byte *)(uVar15 + (int)puVar17) = 0;
        if (puStack_5c < puStack_60) {
          if (puStack_5c == (uint *)0x0) {
            puStack_5c = (uint *)0xc;
            uVar15 = (uint)uStack_34 & 1;
            iVar4 = 0xc - (int)puVar16;
            param_1 = puVar16;
            goto LAB_0c862b8a;
          }
          iVar4 = (int)(puStack_5c + 3) - (int)puVar16;
          *puStack_5c = (uint)uStack_34;
          puStack_5c[1] = (uint)puStack_30;
          puStack_5c[2] = uStack_2c;
          puStack_5c = puStack_5c + 3;
          goto LAB_0c862770;
        }
        param_1 = (uint *)((int)puStack_5c - (int)puVar16);
        iVar4 = ((int)param_1 >> 2) * -0x55555555;
        uVar15 = iVar4 + 1;
        cVar21 = iVar4 + -0x15555554 < 0;
        if (uVar15 < 0x15555556) {
          uVar9 = (int)puStack_60 - (int)puVar16;
          iVar4 = (int)uVar9 >> 2;
          if (uVar9 < 0x7fffffed) {
            if ((uint)(iVar4 * 0x55555556) < uVar15) {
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
          puVar19 = (uint *)(iVar4 + (int)param_1);
          if (puVar19 == (uint *)0x0) {
            uVar15 = (uint)uStack_34 & 1;
          }
          else {
            uVar15 = 0;
            *puVar19 = (uint)uStack_34;
            puVar19[1] = (uint)puStack_30;
            puVar19[2] = uStack_2c;
            uStack_34 = (uint *)0x0;
            puStack_30 = (uint *)0x0;
            uStack_2c = 0;
          }
          puVar17 = puStack_5c;
          puVar2 = puVar19;
          if (puVar16 != puStack_5c) goto LAB_0c862afc;
          iVar4 = 0xc;
          param_1 = puVar19;
          if (puVar16 == (uint *)0x0) goto LAB_0c862b84;
          goto LAB_0c862b7c;
        }
      }
      goto LAB_0c86323e;
    }
    unaff_r4 = (uint *)(pbVar6 + (int)puVar19);
    pbVar7 = pbVar6 + (int)param_4;
    puVar2 = puVar17;
    while( true ) {
      puVar2 = (uint *)func_0x0c4c8538(pbVar7,0x2e,puVar2);
      if (puVar2 == (uint *)0x0) goto LAB_0c862498;
      if ((byte)*puVar2 == 0x2e) break;
      pbVar7 = (byte *)((int)puVar2 + 1);
      puVar2 = (uint *)((int)unaff_r4 - (int)pbVar7);
      if ((int)puVar2 < 1) goto LAB_0c862498;
    }
    if ((unaff_r4 == puVar2) ||
       (unaff_r4 = (uint *)((int)puVar2 - (int)pbVar6), unaff_r4 == (uint *)0xffffffff))
    goto LAB_0c862498;
    puVar19 = (uint *)((int)unaff_r4 - (int)param_4);
    if (puVar17 <= (uint *)((int)unaff_r4 - (int)param_4)) {
      puVar19 = puVar17;
    }
    cVar21 = (int)((int)puVar19 + 0x11) < 0;
    if ((uint *)0xffffffef < puVar19) goto LAB_0c86323e;
    if (puVar19 < (uint *)0xb) {
      uStack_40 = (uint *)CONCAT31(uStack_40._1_3_,(char)((int)puVar19 << 1));
      uVar15 = (int)&uStack_40 + 1;
      if (puVar19 != (uint *)0x0) goto LAB_0c86272e;
    }
    else {
      uVar15 = FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
      uStack_40 = (uint *)((uint)(puVar19 + 4) & 0xfffffff0 | 1);
      puStack_3c = puVar19;
      uStack_38 = uVar15;
LAB_0c86272e:
      uVar15 = func_0x0c4c7d80(uVar15,pbVar6 + (int)param_4,puVar19);
    }
    *(byte *)(uVar15 + (int)puVar19) = 0;
    if (puStack_60 <= puStack_5c) {
      puVar19 = (uint *)((int)puStack_5c - (int)puVar16);
      iVar4 = ((int)puVar19 >> 2) * -0x55555555;
      uVar15 = iVar4 + 1;
      cVar21 = iVar4 + -0x15555554 < 0;
      if (uVar15 < 0x15555556) {
        uVar9 = (int)puStack_60 - (int)puVar16;
        iVar4 = (int)uVar9 >> 2;
        if (uVar9 < 0x7fffffed) {
          if ((uint)(iVar4 * 0x55555556) < uVar15) {
            puStack_60 = puVar19 + 3;
            goto LAB_0c862740;
          }
          if (iVar4 * 0x55555556 != 0) {
            puStack_60 = (uint *)(iVar4 * 8);
            goto LAB_0c862740;
          }
          puStack_60 = (uint *)0x0;
          puVar17 = (uint *)0x0;
          if (puVar19 == (uint *)0x0) goto LAB_0c862750;
LAB_0c86265e:
          puStack_60 = puVar17;
          uVar15 = uStack_38;
          puVar2 = puStack_3c;
          puVar17 = uStack_40;
          uStack_40 = (uint *)0x0;
          puStack_3c = (uint *)0x0;
          uStack_38 = 0;
          *puVar19 = (uint)puVar17;
          puVar19[1] = (uint)puVar2;
          puVar19[2] = uVar15;
          pbStack_64 = (byte *)0x0;
        }
        else {
          puStack_60 = (uint *)0xfffffffc;
LAB_0c862740:
          iVar4 = FUN_0c689664(puStack_60);
          puStack_60 = (uint *)(iVar4 + (int)puStack_60);
          puVar19 = (uint *)(iVar4 + (int)puVar19);
          puVar17 = puStack_60;
          if (puVar19 != (uint *)0x0) goto LAB_0c86265e;
LAB_0c862750:
          pbStack_64 = (byte *)((uint)uStack_40 & 1);
        }
        puVar17 = puVar19;
        puVar2 = puStack_5c;
        if (puVar16 == puStack_5c) {
          if (puVar16 != (uint *)0x0) goto LAB_0c8626f2;
        }
        else {
          do {
            puVar12 = puVar2 + -3;
            uVar15 = *puVar12;
            uVar18 = puVar2[-2];
            uVar20 = puVar2[-1];
            puVar2[-3] = 0;
            puVar17[-3] = uVar15;
            puVar17[-2] = uVar18;
            puVar17[-1] = uVar20;
            puVar2[-2] = 0;
            puVar2[-1] = 0;
            puVar17 = puVar17 + -3;
            puVar2 = puVar12;
          } while (puVar16 != puVar12);
          puStack_5c = puStack_5c + -3;
          uVar15 = (int)puStack_5c - (int)puVar16;
          while( true ) {
            if ((int)((uint)(byte)*puStack_5c << 0x1f) < 0) {
              FUN_0c688864(puStack_5c[2],*puStack_5c & 0xfffffffe);
            }
            puVar17 = puVar19 + (((uVar15 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
            if (puStack_5c == puVar16) break;
            puStack_5c = puStack_5c + -3;
          }
LAB_0c8626f2:
          FUN_0c688864(puVar16,uVar9);
        }
        puStack_5c = puVar19 + 3;
        puVar16 = puVar17;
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
    puStack_5c[1] = (uint)puStack_3c;
    puStack_5c[2] = uStack_38;
    puStack_5c = puStack_5c + 3;
LAB_0c862612:
    param_4 = (uint *)((int)unaff_r4 + 1);
  } while( true );
LAB_0c862d4a:
  piVar3 = (int *)0x0;
joined_r0x0c8629c2:
  if (puVar16 == (uint *)0x0) {
    return piVar3;
  }
  goto joined_r0x0c86279e;
LAB_0c862afc:
  do {
    puVar12 = puVar17 + -3;
    uVar18 = *puVar12;
    uVar20 = puVar17[-2];
    uVar13 = puVar17[-1];
    puVar17[-3] = 0;
    puVar2[-3] = uVar18;
    puVar2[-2] = uVar20;
    puVar2[-1] = uVar13;
    puVar17[-2] = 0;
    puVar17[-1] = 0;
    puVar17 = puVar12;
    puVar2 = puVar2 + -3;
  } while (puVar16 != puVar12);
  puStack_5c = puStack_5c + -3;
  iVar5 = (((uint)((int)puStack_5c - (int)puVar16) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
  iVar4 = iVar5 * 0xc + 0xc;
  while( true ) {
    if ((int)((uint)(byte)*puStack_5c << 0x1f) < 0) {
      FUN_0c688864(puStack_5c[2],*puStack_5c & 0xfffffffe);
    }
    param_1 = puVar19 + iVar5 * -3;
    if (puVar16 == puStack_5c) break;
    puStack_5c = puStack_5c + -3;
  }
LAB_0c862b7c:
  FUN_0c688864(puVar16,uVar9);
LAB_0c862b84:
  puStack_5c = puVar19 + 3;
LAB_0c862b8a:
  puVar16 = param_1;
  if (uVar15 != 0) {
    FUN_0c688864(uStack_2c,(uint)uStack_34 & 0xfffffffe);
  }
LAB_0c862770:
  if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
    unaff_r4 = (uint *)puVar16[1];
    uVar15 = puVar16[2];
    if (unaff_r4 < (uint *)0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)((int)unaff_r4 << 1));
      pbVar6 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      cVar21 = (int)((int)unaff_r4 + 0x11) < 0;
      if ((uint *)0xffffffef < unaff_r4) {
LAB_0c86323e:
        piVar3 = (int *)heapcheck();
        if (cVar21 == '\0') {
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
      pbVar6 = (byte *)FUN_0c689664((uint)(unaff_r4 + 4) & 0xfffffff0);
      uStack_58 = (uint)(unaff_r4 + 4) & 0xfffffff0 | 1;
      puStack_54 = unaff_r4;
      pbStack_50 = pbVar6;
    }
    func_0x0c4c7d80(pbVar6,uVar15,(byte *)((int)unaff_r4 + 1));
  }
  else {
    uStack_58 = *puVar16;
    puStack_54 = (uint *)puVar16[1];
    pbStack_50 = (byte *)puVar16[2];
  }
  param_1 = (uint *)(uStack_58 & 1);
  if (iVar4 == 0x24) {
    piVar3 = (int *)FUN_0c8cb898();
    if (param_1 == (uint *)0x0) {
      puVar19 = (uint *)(uStack_58 >> 1 & 0x7f);
      pbStack_64 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      pbStack_64 = pbStack_50;
      puVar19 = puStack_54;
    }
    puVar17 = puVar19;
    puVar2 = puVar19;
    uStack_74 = pbStack_64;
    if ((uint *)0x3 < puVar19) {
      pbVar6 = pbStack_64;
      do {
        pbVar7 = pbVar6 + 4;
        puVar2 = (uint *)((*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995 ^ (int)puVar2 * 0x5bd1e995);
        pbVar6 = pbVar7;
      } while (pbVar7 != pbStack_64 + ((uint)(puVar19 + -1) & 0xfffffffc) + 4);
      puVar17 = (uint *)((uint)puVar19 & 3);
      uStack_74 = pbStack_64 + ((uint)(puVar19 + -1) & 0xfffffffc) + 4;
    }
    if (puVar17 == (uint *)0x2) {
LAB_0c862a14:
      puVar2 = (uint *)((uint)puVar2 ^ (uint)uStack_74[1] << 8);
LAB_0c862a1a:
      puVar2 = (uint *)(((uint)*uStack_74 ^ (uint)puVar2) * 0x5bd1e995);
    }
    else {
      if (puVar17 == (uint *)0x3) {
        puVar2 = (uint *)((uint)puVar2 ^ (uint)uStack_74[2] << 0x10);
        goto LAB_0c862a14;
      }
      if (puVar17 == (uint *)0x1) goto LAB_0c862a1a;
    }
    uVar15 = piVar3[1];
    if (uVar15 != 0) {
      uVar9 = ((uint)puVar2 ^ (uint)puVar2 >> 0xd) * 0x5bd1e995;
      uVar18 = uVar15 - 1;
      uVar9 = uVar9 ^ uVar9 >> 0xf;
      if ((uVar15 & uVar18) == 0) {
        uVar20 = uVar9 & uVar18;
      }
      else {
        uVar20 = uVar9;
        if (uVar15 <= uVar9) {
          uVar20 = uVar9 - uVar15 * (uVar9 / uVar15);
        }
      }
      piVar3 = *(int **)(*piVar3 + uVar20 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar9 != uVar13) {
            if ((uVar15 & uVar18) == 0) {
              do {
                if ((uVar20 != (uVar18 & uVar13)) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)
                   ) goto LAB_0c86295e;
                uVar13 = piVar3[1];
              } while (uVar13 != uVar9);
            }
            else {
              do {
                if (uVar15 <= uVar13) {
                  uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
                }
                if ((uVar20 != uVar13) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                goto LAB_0c86295e;
                uVar13 = piVar3[1];
              } while (uVar9 != uVar13);
            }
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((uint *)piVar3[3] != puVar19) ||
               (iVar4 = FUN_0c130b48(piVar3[4],pbStack_64), iVar4 != 0)) goto LAB_0c862954;
LAB_0c862c44:
            FUN_0c8cb898();
LAB_0c862c50:
            if ((int)((uint)(byte)puVar16[3] << 0x1f) < 0) {
              unaff_r4 = (uint *)puVar16[4];
              uVar15 = puVar16[5];
              if (unaff_r4 < (uint *)0xb) {
                uStack_4c = CONCAT31(uStack_4c._1_3_,(char)((int)unaff_r4 << 1));
                uVar9 = (int)&uStack_4c + 1;
              }
              else {
                cVar21 = (int)((int)unaff_r4 + 0x11) < 0;
                if ((uint *)0xffffffef < unaff_r4) goto LAB_0c86323e;
                uVar9 = FUN_0c689664((uint)(unaff_r4 + 4) & 0xfffffff0);
                uStack_4c = (uint)(unaff_r4 + 4) & 0xfffffff0 | 1;
                puStack_48 = unaff_r4;
                uStack_44 = uVar9;
              }
              func_0x0c4c7d80(uVar9,uVar15,(byte *)((int)unaff_r4 + 1));
            }
            else {
              uStack_4c = puVar16[3];
              puStack_48 = (uint *)puVar16[4];
              uStack_44 = puVar16[5];
            }
            if ((int)((uint)(byte)puVar16[6] << 0x1f) < 0) {
              unaff_r4 = (uint *)puVar16[7];
              uVar15 = puVar16[8];
              if (unaff_r4 < (uint *)0xb) {
                uStack_40 = (uint *)CONCAT31(uStack_40._1_3_,(char)((int)unaff_r4 << 1));
                uVar9 = (int)&uStack_40 + 1;
              }
              else {
                cVar21 = (int)((int)unaff_r4 + 0x11) < 0;
                if ((uint *)0xffffffef < unaff_r4) goto LAB_0c86323e;
                uVar9 = FUN_0c689664((uint)(unaff_r4 + 4) & 0xfffffff0);
                uStack_40 = (uint *)((uint)(unaff_r4 + 4) & 0xfffffff0 | 1);
                puStack_3c = unaff_r4;
                uStack_38 = uVar9;
              }
              func_0x0c4c7d80(uVar9,uVar15,(byte *)((int)unaff_r4 + 1));
            }
            else {
              uStack_40 = (uint *)puVar16[6];
              puStack_3c = (uint *)puVar16[7];
              uStack_38 = puVar16[8];
            }
            uVar15 = uStack_38;
            if (-1 < (int)uStack_40 << 0x1f) {
              uVar15 = (int)&uStack_40 + 1;
            }
            FUN_0c8598f8(&uStack_34,uVar15);
            if ((int)uStack_40 << 0x1f < 0) {
              FUN_0c688864(uStack_38,(uint)uStack_40 & 0xfffffffe);
            }
            uStack_40 = uStack_34;
            puStack_3c = puStack_30;
            uStack_38 = uStack_2c;
            puVar2 = puStack_48;
            if (-1 < (int)(uStack_4c << 0x1f)) {
              puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
            }
            if (puVar2 == (uint *)0x4) {
              iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca5634,4);
              if (iVar4 == 0) {
                uVar15 = uStack_38;
                puVar19 = puStack_3c;
                if (-1 < (int)uStack_40 << 0x1f) {
                  uVar15 = (int)&uStack_40 + 1;
                  puVar19 = (uint *)((uint)uStack_40 >> 1 & 0x7f);
                }
                iVar4 = FUN_0c81d05c(uVar15,puVar19);
                if (iVar4 == 0x11c) goto LAB_0c862cc2;
                iVar5 = FUN_0c8cb884();
                piVar10 = *(int **)(iVar5 + 4);
                goto LAB_0c862df8;
              }
              puVar2 = puStack_48;
              if (-1 < (int)(uStack_4c << 0x1f)) {
                puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
              }
            }
            if (puVar2 == (uint *)0x5) {
              iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2ccb9a18,5);
              if (iVar4 == 0) {
                uVar15 = uStack_38;
                puVar19 = puStack_3c;
                if (-1 < (int)uStack_40 << 0x1f) {
                  uVar15 = (int)&uStack_40 + 1;
                  puVar19 = (uint *)((uint)uStack_40 >> 1 & 0x7f);
                }
                iVar4 = FUN_0c81cf14(uVar15,puVar19);
                if (iVar4 == 0xb4) goto LAB_0c862cc2;
                iVar5 = FUN_0c8cb884();
                piVar10 = *(int **)(iVar5 + 4);
                goto LAB_0c862d3a;
              }
              puVar2 = puStack_48;
              if (-1 < (int)(uStack_4c << 0x1f)) {
                puVar2 = (uint *)(uStack_4c >> 1 & 0x7f);
              }
              if (puVar2 == (uint *)0x5) {
                iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc0d554,5);
                if (iVar4 == 0) goto LAB_0c862f96;
                puVar2 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar2 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
            }
            if ((puVar2 == (uint *)0x6) &&
               (iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cb4fdfc,6), iVar4 == 0)) {
              piVar3 = (int *)FUN_0c8cb8ac();
              puVar2 = puVar19;
              if ((uint *)0x3 < puVar19) {
                pbVar6 = pbStack_64;
                do {
                  pbVar7 = pbVar6 + 4;
                  puVar2 = (uint *)((*(int *)pbVar6 * 0x5bd1e995 ^
                                    (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                                   (int)puVar2 * 0x5bd1e995);
                  pbVar6 = pbVar7;
                } while (pbVar7 != pbStack_64 + ((uint)(puVar19 + -1) & 0xfffffffc) + 4);
              }
              if (puVar17 == (uint *)0x2) {
LAB_0c86320a:
                puVar2 = (uint *)((uint)puVar2 ^ (uint)uStack_74[1] << 8);
LAB_0c862ea2:
                puVar2 = (uint *)(((uint)*uStack_74 ^ (uint)puVar2) * 0x5bd1e995);
              }
              else {
                if (puVar17 == (uint *)0x3) {
                  puVar2 = (uint *)((uint)puVar2 ^ (uint)uStack_74[2] << 0x10);
                  goto LAB_0c86320a;
                }
                if (puVar17 == (uint *)0x1) goto LAB_0c862ea2;
              }
              uVar15 = piVar3[1];
              if (uVar15 != 0) {
                uVar9 = ((uint)puVar2 ^ (uint)puVar2 >> 0xd) * 0x5bd1e995;
                uVar9 = uVar9 ^ uVar9 >> 0xf;
                uVar18 = uVar15 - 1;
                if ((uVar15 & uVar18) == 0) {
                  uVar20 = uVar9 & uVar18;
                }
                else {
                  uVar20 = uVar9;
                  if (uVar15 <= uVar9) {
                    uVar20 = uVar9 - uVar15 * (uVar9 / uVar15);
                  }
                }
                piVar3 = *(int **)(*piVar3 + uVar20 * 4);
                if (piVar3 == (int *)0x0) goto LAB_0c862f34;
                piVar3 = (int *)*piVar3;
                while( true ) {
                  if (piVar3 == (int *)0x0) goto LAB_0c862f34;
                  uVar13 = piVar3[1];
                  if (uVar9 != uVar13) {
                    if ((uVar15 & uVar18) == 0) {
                      do {
                        if ((uVar20 != (uVar13 & uVar18)) ||
                           (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c862f34;
                        uVar13 = piVar3[1];
                      } while (uVar9 != uVar13);
                    }
                    else {
                      do {
                        if (uVar15 <= uVar13) {
                          uVar13 = uVar13 - uVar15 * (uVar13 / uVar15);
                        }
                        if ((uVar20 != uVar13) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                        goto LAB_0c862f34;
                        uVar13 = piVar3[1];
                      } while (uVar13 != uVar9);
                    }
                  }
                  bVar1 = *(byte *)(piVar3 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (puVar19 == (uint *)(uint)(bVar1 >> 1)) {
                    if (puVar19 == (uint *)0x0) {
                      FUN_0c8cb8ac();
                      goto LAB_0c863094;
                    }
                    pbVar7 = pbStack_64 + -1;
                    pbVar6 = (byte *)(piVar3 + 2);
                    while( true ) {
                      pbVar6 = pbVar6 + 1;
                      pbVar7 = pbVar7 + 1;
                      if (*pbVar6 != *pbVar7) break;
                      if ((byte *)((int)(piVar3 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar6)) ==
                          (byte *)0x0) goto LAB_0c86308c;
                    }
                  }
LAB_0c862f2c:
                  piVar3 = (int *)*piVar3;
                }
                if ((puVar19 != (uint *)piVar3[3]) ||
                   (iVar4 = FUN_0c130b48(piVar3[4],pbStack_64,puVar19), iVar4 != 0))
                goto LAB_0c862f2c;
LAB_0c86308c:
                FUN_0c8cb8ac();
LAB_0c863094:
                piVar3 = (int *)piVar3[6];
                if (piVar3 == (int *)0x0) goto LAB_0c863116;
                uVar15 = (uint)uStack_40 & 1;
                bVar22 = ((uint)uStack_40 & 1) == 0;
                puVar19 = puStack_3c;
                if (bVar22) {
                  puVar19 = (uint *)((uint)uStack_40 >> 1 & 0x7f);
                }
                uVar9 = uStack_38;
                if (bVar22) {
                  uVar9 = (int)&uStack_40 + 1;
                }
                while( true ) {
                  bVar1 = *(byte *)(piVar3 + 4);
                  bVar22 = (bVar1 & 1) == 0;
                  if (bVar22) {
                    bVar1 = bVar1 >> 1;
                  }
                  puVar17 = (uint *)(uint)bVar1;
                  if (bVar22) {
                    iVar4 = (int)piVar3 + 0x11;
                  }
                  else {
                    puVar17 = (uint *)piVar3[5];
                    iVar4 = piVar3[6];
                  }
                  puVar2 = puVar17;
                  if (puVar19 <= puVar17) {
                    puVar2 = puVar19;
                  }
                  iVar5 = FUN_0c130b48(uVar9,iVar4,puVar2);
                  if (iVar5 == 0) break;
                  if (-1 < iVar5) goto LAB_0c8630f4;
LAB_0c86319e:
                  piVar3 = (int *)*piVar3;
LAB_0c863110:
                  if (piVar3 == (int *)0x0) goto LAB_0c863116;
                }
                if (puVar19 < puVar17) goto LAB_0c86319e;
LAB_0c8630f4:
                iVar4 = FUN_0c130b48(iVar4,uVar9,puVar2);
                if (iVar4 == 0) {
                  if (puVar19 <= puVar17) goto LAB_0c862f9e;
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
              uVar9 = (uint)uStack_40 & 0xff;
              if (piVar3 != (int *)0x0) {
                uVar15 = (uint)uStack_40 & 1;
                bVar22 = ((uint)uStack_40 & 1) == 0;
                uVar18 = uStack_38;
                if (bVar22) {
                  uVar18 = (int)&uStack_40 + 1;
                }
                puVar19 = puStack_3c;
                if (bVar22) {
                  puVar19 = (uint *)((uint)uStack_40 >> 1 & 0x7f);
                }
                while( true ) {
                  bVar1 = *(byte *)(piVar3 + 4);
                  bVar22 = (bVar1 & 1) == 0;
                  if (bVar22) {
                    bVar1 = bVar1 >> 1;
                  }
                  puVar17 = (uint *)(uint)bVar1;
                  if (bVar22) {
                    iVar4 = (int)piVar3 + 0x11;
                  }
                  else {
                    puVar17 = (uint *)piVar3[5];
                    iVar4 = piVar3[6];
                  }
                  puVar2 = puVar17;
                  if (puVar19 <= puVar17) {
                    puVar2 = puVar19;
                  }
                  iVar5 = FUN_0c130b48(uVar18,iVar4,puVar2);
                  if (iVar5 == 0) break;
                  if (-1 < iVar5) goto LAB_0c863178;
LAB_0c8631a4:
                  piVar3 = (int *)*piVar3;
LAB_0c863194:
                  if (piVar3 == (int *)0x0) goto LAB_0c862cc6;
                }
                if (puVar19 < puVar17) goto LAB_0c8631a4;
LAB_0c863178:
                iVar4 = FUN_0c130b48(iVar4,uVar18,puVar2);
                if (iVar4 == 0) {
                  if (puVar19 <= puVar17) goto LAB_0c862f9e;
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
          if (puVar19 == (uint *)(uint)(bVar1 >> 1)) {
            if (puVar19 == (uint *)0x0) {
              FUN_0c8cb898();
              goto LAB_0c862c50;
            }
            pbVar7 = pbStack_64 + -1;
            pbVar6 = (byte *)(piVar3 + 2);
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar7 = pbVar7 + 1;
              if (*pbVar6 != *pbVar7) break;
              if ((byte *)((int)(piVar3 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar6)) == (byte *)0x0)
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
  if (piVar10 != (int *)0x0) {
    if (iVar4 < piVar10[4]) {
      piVar10 = (int *)*piVar10;
    }
    else {
      if (iVar4 <= piVar10[4]) goto LAB_0c862f96;
      piVar10 = (int *)piVar10[1];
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
  uVar15 = (uint)uStack_40 & 1;
LAB_0c862f9e:
  if (uVar15 != 0) {
    FUN_0c688864(uStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
  }
  piVar3 = (int *)0x1;
  goto LAB_0c862796;
LAB_0c862d3a:
  if (piVar10 != (int *)0x0) {
    if (iVar4 < piVar10[4]) {
      piVar10 = (int *)*piVar10;
    }
    else {
      if (iVar4 <= piVar10[4]) goto LAB_0c862f96;
      piVar10 = (int *)piVar10[1];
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
  uVar9 = (uint)uStack_40 & 0xff;
LAB_0c862cc6:
  if ((uVar9 & 1) != 0) {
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
  while (puVar19 = puStack_5c, puStack_5c != puVar16) {
    while (puStack_5c = puVar19 + -3, (int)((uint)(byte)*puStack_5c << 0x1f) < 0) {
      FUN_0c688864(puVar19[-1],*puStack_5c & 0xfffffffe);
      puVar19 = puStack_5c;
      if (puStack_5c == puVar16) goto LAB_0c8627ae;
    }
  }
LAB_0c8627ae:
  FUN_0c688864(puVar16,(int)puStack_60 - (int)puVar16);
  return piVar3;
}


