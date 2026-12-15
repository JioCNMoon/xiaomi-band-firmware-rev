// FUN_0c3e32ba @ 0xc3e32ba  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c3e32ba(byte *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  bool bVar23;
  byte *pbStack_64;
  byte *pbStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  puVar17 = param_4;
  puVar18 = param_4;
  puStack_5c = param_4;
  do {
    if ((*param_1 & 1) == 0) {
      puVar20 = (uint *)(uint)(*param_1 >> 1);
      pbVar7 = param_1 + 1;
    }
    else {
      puVar20 = *(uint **)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
    }
    if (puVar20 < param_4) {
LAB_0c3e361c:
      iVar4 = (int)puVar17 - (int)puVar18;
      goto LAB_0c3e3620;
    }
    puVar21 = (uint *)((int)puVar20 - (int)param_4);
    if ((int)puVar21 < 1) {
LAB_0c3e332a:
      if (param_4 == (uint *)0x0) {
        piVar3 = (int *)FUN_0c439b3c();
        if ((int)((uint)*param_1 << 0x1f) < 0) {
          pbStack_60 = *(byte **)(param_1 + 8);
          uVar16 = *(uint *)(param_1 + 4);
        }
        else {
          pbStack_60 = param_1 + 1;
          uVar16 = (uint)(*param_1 >> 1);
        }
        uVar10 = uVar16;
        uVar19 = uVar16;
        pbVar7 = pbStack_60;
        if (3 < uVar16) {
          do {
            pbVar2 = pbVar7 + 4;
            uVar10 = uVar10 * 0x5bd1e995 ^
                     (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995;
            pbVar7 = pbVar2;
          } while (pbVar2 != pbStack_60 + (uVar16 - 4 & 0xfffffffc) + 4);
          uVar19 = uVar16 & 3;
          pbVar7 = pbStack_60 + (uVar16 - 4 & 0xfffffffc) + 4;
        }
        if (uVar19 == 2) {
LAB_0c3e3752:
          uVar10 = uVar10 ^ (uint)pbVar7[1] << 8;
LAB_0c3e338a:
          uVar10 = (*pbVar7 ^ uVar10) * 0x5bd1e995;
        }
        else {
          if (uVar19 == 3) {
            uVar10 = uVar10 ^ (uint)pbVar7[2] << 0x10;
            goto LAB_0c3e3752;
          }
          if (uVar19 == 1) goto LAB_0c3e338a;
        }
        uVar19 = piVar3[1];
        if (uVar19 == 0) {
          if (puVar18 == (uint *)0x0) {
            return (int *)0x0;
          }
          piVar3 = (int *)0x0;
          goto LAB_0c3e364e;
        }
        uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
        uVar22 = uVar19 - 1;
        uVar10 = uVar10 ^ uVar10 >> 0xf;
        if ((uVar19 & uVar22) == 0) {
          uVar15 = uVar10 & uVar22;
        }
        else {
          uVar15 = uVar10;
          if (uVar19 <= uVar10) {
            uVar15 = uVar10 - uVar19 * (uVar10 / uVar19);
          }
        }
        piVar11 = *(int **)(*piVar3 + uVar15 * 4);
        if (piVar11 == (int *)0x0) {
          if (puVar18 == (uint *)0x0) {
            return (int *)0x0;
          }
          piVar3 = (int *)0x0;
          goto LAB_0c3e364e;
        }
        for (piVar11 = (int *)*piVar11; piVar3 = piVar11, piVar11 != (int *)0x0;
            piVar11 = (int *)*piVar11) {
          uVar12 = piVar11[1];
          if (uVar10 == uVar12) {
LAB_0c3e3402:
            uVar12 = (uint)*(byte *)(piVar11 + 2);
            pbVar7 = (byte *)(piVar11 + 2);
            if ((*(byte *)(piVar11 + 2) & 1) == 0) goto LAB_0c3e3702;
LAB_0c3e3410:
            piVar3 = (int *)(uVar12 & 1);
            if ((*(uint *)(pbVar7 + 4) == uVar16) &&
               (iVar4 = FUN_0ca4ed90(*(undefined4 *)(pbVar7 + 8),pbStack_60,uVar16), iVar4 == 0))
            break;
          }
          else {
            if ((uVar19 & uVar22) != 0) {
              do {
                if (uVar19 <= uVar12) {
                  uVar12 = uVar12 - uVar19 * (uVar12 / uVar19);
                }
                if (uVar15 != uVar12) goto LAB_0c3e3bb4;
                piVar11 = (int *)*piVar11;
                piVar3 = piVar11;
                if (piVar11 == (int *)0x0) goto joined_r0x0c3e373a;
                uVar12 = piVar11[1];
              } while (uVar10 != uVar12);
              goto LAB_0c3e3402;
            }
            do {
              if (uVar15 != (uVar22 & uVar12)) goto LAB_0c3e3bb4;
              piVar11 = (int *)*piVar11;
              piVar3 = piVar11;
              if (piVar11 == (int *)0x0) goto joined_r0x0c3e373a;
              uVar12 = piVar11[1];
            } while (uVar10 != uVar12);
            uVar12 = (uint)*(byte *)(piVar11 + 2);
            pbVar7 = (byte *)(piVar11 + 2);
            if ((*(byte *)(piVar11 + 2) & 1) != 0) goto LAB_0c3e3410;
LAB_0c3e3702:
            if (uVar16 == uVar12 >> 1) {
              if (uVar16 == 0) {
LAB_0c3e372e:
                piVar3 = (int *)0x1;
                break;
              }
              pbVar8 = pbStack_60 + -1;
              pbVar2 = pbVar7;
              while( true ) {
                pbVar2 = pbVar2 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar2 != *pbVar8) break;
                if (pbVar7 + ((uVar12 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c3e372e;
              }
            }
          }
        }
        goto joined_r0x0c3e373a;
      }
      if (puVar20 <= param_4) goto LAB_0c3e361c;
      if (puVar20 <= puVar21) {
        puVar21 = puVar20;
      }
      if (puVar21 < (uint *)0xfffffff0) {
        if (puVar21 < (uint *)0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar21 << 1));
          uVar16 = (int)&uStack_34 + 1;
          if (puVar21 != (uint *)0x0) goto LAB_0c3e3a2c;
        }
        else {
          uVar16 = FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
          uStack_34 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
          puStack_30 = puVar21;
          uStack_2c = uVar16;
LAB_0c3e3a2c:
          uVar16 = func_0x0c595c58(uVar16,pbVar7 + (int)param_4,puVar21);
        }
        *(byte *)(uVar16 + (int)puVar21) = 0;
        if (puVar17 < puStack_5c) {
          if (puVar17 == (uint *)0x0) {
            puVar17 = (uint *)0xc;
            uVar16 = uStack_34 & 1;
            iVar4 = 0xc - (int)puVar18;
            puVar20 = puVar18;
            goto LAB_0c3e39e2;
          }
          iVar4 = (int)(puVar17 + 3) - (int)puVar18;
          *puVar17 = uStack_34;
          puVar17[1] = (uint)puStack_30;
          puVar17[2] = uStack_2c;
          puVar17 = puVar17 + 3;
          goto LAB_0c3e3620;
        }
        iVar4 = (int)puVar17 - (int)puVar18;
        uVar16 = (iVar4 >> 2) * -0x55555555 + 1;
        if (uVar16 < 0x15555556) {
          uVar10 = (int)puStack_5c - (int)puVar18;
          iVar6 = (int)uVar10 >> 2;
          if (uVar10 < 0x7fffffed) {
            if ((uint)(iVar6 * 0x55555556) < uVar16) {
              iVar6 = iVar4 + 0xc;
              goto LAB_0c3e3a60;
            }
            if (iVar6 * 0x55555556 != 0) {
              iVar6 = iVar6 * 8;
              goto LAB_0c3e3a60;
            }
            iVar5 = 0;
            puStack_5c = (uint *)0x0;
          }
          else {
            iVar6 = -4;
LAB_0c3e3a60:
            iVar5 = FUN_0c9c1e5c(iVar6);
            puStack_5c = (uint *)(iVar5 + iVar6);
          }
          puVar21 = (uint *)(iVar5 + iVar4);
          if (puVar21 == (uint *)0x0) {
            uVar16 = uStack_34 & 1;
          }
          else {
            uVar16 = 0;
            *puVar21 = uStack_34;
            puVar21[1] = (uint)puStack_30;
            puVar21[2] = uStack_2c;
            uStack_34 = 0;
            puStack_30 = (uint *)0x0;
            uStack_2c = 0;
          }
          puVar20 = puVar17;
          puVar9 = puVar21;
          if (puVar18 != puVar17) goto LAB_0c3e396c;
          iVar4 = 0xc;
          puVar20 = puVar21;
          if (puVar18 == (uint *)0x0) goto LAB_0c3e39de;
          goto LAB_0c3e39d6;
        }
      }
      goto LAB_0c3e4032;
    }
    pbVar2 = pbVar7 + (int)param_4;
    puVar9 = puVar21;
    while( true ) {
      pbVar2 = (byte *)func_0x0c596668(pbVar2,0x2e,puVar9);
      if (pbVar2 == (byte *)0x0) goto LAB_0c3e332a;
      if (*pbVar2 == 0x2e) break;
      pbVar2 = pbVar2 + 1;
      puVar9 = (uint *)(pbVar7 + (int)puVar20 + -(int)pbVar2);
      if ((int)puVar9 < 1) goto LAB_0c3e332a;
    }
    if ((pbVar7 + (int)puVar20 == pbVar2) || (iVar4 = (int)pbVar2 - (int)pbVar7, iVar4 == -1))
    goto LAB_0c3e332a;
    puVar20 = (uint *)(iVar4 - (int)param_4);
    if (puVar21 <= (uint *)(iVar4 - (int)param_4)) {
      puVar20 = puVar21;
    }
    if ((uint *)0xffffffef < puVar20) goto LAB_0c3e4032;
    if (puVar20 < (uint *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)puVar20 << 1));
      uVar16 = (int)&uStack_40 + 1;
      if (puVar20 != (uint *)0x0) goto LAB_0c3e35ce;
    }
    else {
      uVar16 = FUN_0c9c1e5c((uint)(puVar20 + 4) & 0xfffffff0);
      uStack_40 = (uint)(puVar20 + 4) & 0xfffffff0 | 1;
      puStack_3c = puVar20;
      uStack_38 = uVar16;
LAB_0c3e35ce:
      uVar16 = func_0x0c595c58(uVar16,pbVar7 + (int)param_4,puVar20);
    }
    *(byte *)(uVar16 + (int)puVar20) = 0;
    if (puVar17 < puStack_5c) {
      if (puVar17 == (uint *)0x0) {
        pbStack_60 = (byte *)(uStack_40 & 1);
        puVar17 = (uint *)0xc;
        goto LAB_0c3e359c;
      }
      *puVar17 = uStack_40;
      puVar17[1] = (uint)puStack_3c;
      puVar17[2] = uStack_38;
      puVar17 = puVar17 + 3;
      goto LAB_0c3e34ac;
    }
    puVar20 = (uint *)((int)puVar17 - (int)puVar18);
    uVar16 = ((int)puVar20 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar16) goto LAB_0c3e4032;
    uVar10 = (int)puStack_5c - (int)puVar18;
    iVar6 = (int)uVar10 >> 2;
    if (uVar10 < 0x7fffffed) {
      if ((uint)(iVar6 * 0x55555556) < uVar16) {
        puStack_5c = puVar20 + 3;
        goto LAB_0c3e35e0;
      }
      if (iVar6 * 0x55555556 != 0) {
        puStack_5c = (uint *)(iVar6 * 8);
        goto LAB_0c3e35e0;
      }
      puStack_5c = (uint *)0x0;
      puVar21 = (uint *)0x0;
      if (puVar20 == (uint *)0x0) goto LAB_0c3e35f0;
LAB_0c3e34f8:
      puStack_5c = puVar21;
      uVar16 = uStack_40;
      uStack_40 = 0;
      *puVar20 = uVar16;
      puVar20[1] = (uint)puStack_3c;
      puVar20[2] = uStack_38;
      puStack_3c = (uint *)0x0;
      uStack_38 = 0;
      pbStack_60 = (byte *)0x0;
    }
    else {
      puStack_5c = (uint *)0xfffffffc;
LAB_0c3e35e0:
      iVar6 = FUN_0c9c1e5c(puStack_5c);
      puStack_5c = (uint *)(iVar6 + (int)puStack_5c);
      puVar20 = (uint *)(iVar6 + (int)puVar20);
      puVar21 = puStack_5c;
      if (puVar20 != (uint *)0x0) goto LAB_0c3e34f8;
LAB_0c3e35f0:
      pbStack_60 = (byte *)(uStack_40 & 1);
    }
    puVar21 = puVar20;
    puVar9 = puVar17;
    if (puVar18 == puVar17) {
      if (puVar18 != (uint *)0x0) goto LAB_0c3e3590;
    }
    else {
      do {
        puVar13 = puVar9 + -3;
        uVar16 = *puVar13;
        uVar19 = puVar9[-2];
        uVar22 = puVar9[-1];
        puVar9[-3] = 0;
        puVar21[-3] = uVar16;
        puVar21[-2] = uVar19;
        puVar21[-1] = uVar22;
        puVar9[-2] = 0;
        puVar9[-1] = 0;
        puVar21 = puVar21 + -3;
        puVar9 = puVar13;
      } while (puVar18 != puVar13);
      puVar17 = puVar17 + -3;
      uVar16 = (int)puVar17 - (int)puVar18;
      while( true ) {
        if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar17[2],*puVar17 & 0xfffffffe);
        }
        puVar21 = puVar20 + (((uVar16 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
        if (puVar17 == puVar18) break;
        puVar17 = puVar17 + -3;
      }
LAB_0c3e3590:
      FUN_0c9c1eac(puVar18,uVar10);
    }
    puVar17 = puVar20 + 3;
    puVar18 = puVar21;
LAB_0c3e359c:
    if (pbStack_60 != (byte *)0x0) {
      FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
    }
LAB_0c3e34ac:
    param_4 = (uint *)(iVar4 + 1);
  } while( true );
LAB_0c3e3bb4:
  piVar3 = (int *)0x0;
joined_r0x0c3e373a:
  if (puVar18 == (uint *)0x0) {
    return piVar3;
  }
  goto LAB_0c3e364e;
LAB_0c3e396c:
  do {
    puVar13 = puVar20 + -3;
    uVar19 = *puVar13;
    uVar22 = puVar20[-2];
    uVar15 = puVar20[-1];
    puVar20[-3] = 0;
    puVar9[-3] = uVar19;
    puVar9[-2] = uVar22;
    puVar9[-1] = uVar15;
    puVar20[-2] = 0;
    puVar20[-1] = 0;
    puVar20 = puVar13;
    puVar9 = puVar9 + -3;
  } while (puVar18 != puVar13);
  puVar17 = puVar17 + -3;
  iVar6 = (((uint)((int)puVar17 - (int)puVar18) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
  iVar4 = iVar6 * 0xc + 0xc;
  while( true ) {
    if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar17[2],*puVar17 & 0xfffffffe);
    }
    puVar20 = puVar21 + iVar6 * -3;
    if (puVar18 == puVar17) break;
    puVar17 = puVar17 + -3;
  }
LAB_0c3e39d6:
  FUN_0c9c1eac(puVar18,uVar10);
LAB_0c3e39de:
  puVar17 = puVar21 + 3;
LAB_0c3e39e2:
  puVar18 = puVar20;
  if (uVar16 != 0) {
    FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
  }
LAB_0c3e3620:
  if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
    uVar16 = puVar18[1];
    uVar10 = puVar18[2];
    if (uVar16 < 0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar16 << 1));
      pbVar7 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      if (0xffffffef < uVar16) {
LAB_0c3e4032:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar19 = uVar16 + 0x10 & 0xfffffff0;
      pbVar7 = (byte *)FUN_0c9c1e5c(uVar19);
      uStack_58 = uVar19 | 1;
      uStack_54 = uVar16;
      pbStack_50 = pbVar7;
    }
    func_0x0c595c58(pbVar7,uVar10,uVar16 + 1);
  }
  else {
    uStack_58 = *puVar18;
    uStack_54 = puVar18[1];
    pbStack_50 = (byte *)puVar18[2];
  }
  pbStack_60 = (byte *)(uStack_58 & 1);
  if (iVar4 == 0x24) {
    piVar3 = (int *)FUN_0c439b3c();
    if (pbStack_60 == (byte *)0x0) {
      uVar16 = uStack_58 >> 1 & 0x7f;
      pbStack_64 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      pbStack_64 = pbStack_50;
      uVar16 = uStack_54;
    }
    uVar10 = uVar16;
    uVar19 = uVar16;
    pbVar7 = pbStack_64;
    if (3 < uVar16) {
      do {
        pbVar2 = pbVar7 + 4;
        uVar19 = (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar19 * 0x5bd1e995;
        pbVar7 = pbVar2;
      } while (pbVar2 != pbStack_64 + (uVar16 - 4 & 0xfffffffc) + 4);
      uVar10 = uVar16 & 3;
      pbVar7 = pbStack_64 + (uVar16 - 4 & 0xfffffffc) + 4;
    }
    if (uVar10 == 2) {
LAB_0c3e3884:
      uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
LAB_0c3e388a:
      uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
    }
    else {
      if (uVar10 == 3) {
        uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10;
        goto LAB_0c3e3884;
      }
      if (uVar10 == 1) goto LAB_0c3e388a;
    }
    uVar22 = piVar3[1];
    if (uVar22 != 0) {
      uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
      uVar15 = uVar22 - 1;
      uVar19 = uVar19 ^ uVar19 >> 0xf;
      if ((uVar22 & uVar15) == 0) {
        uVar12 = uVar19 & uVar15;
      }
      else {
        uVar12 = uVar19;
        if (uVar22 <= uVar19) {
          uVar12 = uVar19 - uVar22 * (uVar19 / uVar22);
        }
      }
      piVar3 = *(int **)(*piVar3 + uVar12 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar14 = piVar3[1];
          if (uVar19 != uVar14) {
            if ((uVar22 & uVar15) == 0) {
              do {
                if (((uVar15 & uVar14) != uVar12) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)
                   ) goto LAB_0c3e3878;
                uVar14 = piVar3[1];
              } while (uVar19 != uVar14);
            }
            else {
              do {
                if (uVar22 <= uVar14) {
                  uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
                }
                if ((uVar12 != uVar14) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                goto LAB_0c3e3878;
                uVar14 = piVar3[1];
              } while (uVar19 != uVar14);
            }
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar3[3] != uVar16) || (iVar4 = FUN_0ca4ed90(piVar3[4],pbStack_64), iVar4 != 0))
            goto LAB_0c3e386e;
LAB_0c3e3aae:
            FUN_0c439b3c();
LAB_0c3e3aba:
            if ((int)((uint)(byte)puVar18[3] << 0x1f) < 0) {
              uVar19 = puVar18[4];
              uVar22 = puVar18[5];
              if (uVar19 < 0xb) {
                uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar19 << 1));
                uVar15 = (int)&uStack_4c + 1;
              }
              else {
                if (0xffffffef < uVar19) goto LAB_0c3e4032;
                uVar12 = uVar19 + 0x10 & 0xfffffff0;
                uVar15 = FUN_0c9c1e5c(uVar12);
                uStack_4c = uVar12 | 1;
                uStack_48 = uVar19;
                uStack_44 = uVar15;
              }
              func_0x0c595c58(uVar15,uVar22,uVar19 + 1);
            }
            else {
              uStack_4c = puVar18[3];
              uStack_48 = puVar18[4];
              uStack_44 = puVar18[5];
            }
            if ((int)((uint)(byte)puVar18[6] << 0x1f) < 0) {
              puVar20 = (uint *)puVar18[7];
              uVar19 = puVar18[8];
              if (puVar20 < (uint *)0xb) {
                uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)puVar20 << 1));
                uVar22 = (int)&uStack_40 + 1;
              }
              else {
                if ((uint *)0xffffffef < puVar20) goto LAB_0c3e4032;
                uVar22 = FUN_0c9c1e5c((uint)(puVar20 + 4) & 0xfffffff0);
                uStack_40 = (uint)(puVar20 + 4) & 0xfffffff0 | 1;
                puStack_3c = puVar20;
                uStack_38 = uVar22;
              }
              func_0x0c595c58(uVar22,uVar19,(byte *)((int)puVar20 + 1));
            }
            else {
              uStack_40 = puVar18[6];
              puStack_3c = (uint *)puVar18[7];
              uStack_38 = puVar18[8];
            }
            uVar19 = uStack_38;
            if (-1 < (int)(uStack_40 << 0x1f)) {
              uVar19 = (int)&uStack_40 + 1;
            }
            FUN_0c4ad420(&uStack_34,uVar19);
            if ((int)(uStack_40 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
            }
            uStack_40 = uStack_34;
            puStack_3c = puStack_30;
            uStack_38 = uStack_2c;
            uVar19 = uStack_48;
            if (-1 < (int)(uStack_4c << 0x1f)) {
              uVar19 = uStack_4c >> 1 & 0x7f;
            }
            if (uVar19 == 4) {
              iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cc9156c,4);
              if (iVar4 == 0) {
                uVar16 = uStack_38;
                puVar20 = puStack_3c;
                if (-1 < (int)(uStack_40 << 0x1f)) {
                  uVar16 = (int)&uStack_40 + 1;
                  puVar20 = (uint *)(uStack_40 >> 1 & 0x7f);
                }
                iVar4 = FUN_0c4ef9ac(uVar16,puVar20);
                if (0x71 < iVar4 - 0xb9U) goto LAB_0c3e3bae;
                iVar6 = FUN_0c439a80();
                if (iVar6 != 0) goto LAB_0c3e3d74;
                piVar3 = (int *)piVar3[6];
                goto joined_r0x0c3e3c18;
              }
              uVar19 = uStack_48;
              if (-1 < (int)(uStack_4c << 0x1f)) {
                uVar19 = uStack_4c >> 1 & 0x7f;
              }
            }
            if (uVar19 == 5) {
              iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cccf334,5);
              if (iVar4 == 0) {
                uVar16 = uStack_38;
                puVar20 = puStack_3c;
                if (-1 < (int)(uStack_40 << 0x1f)) {
                  uVar16 = (int)&uStack_40 + 1;
                  puVar20 = (uint *)(uStack_40 >> 1 & 0x7f);
                }
                iVar4 = FUN_0c4ef8a0(uVar16,puVar20);
                if (0xb5 < iVar4 - 1U) goto LAB_0c3e3bae;
                iVar6 = FUN_0c439a80();
                if (iVar6 != 0) goto LAB_0c3e3d74;
                piVar3 = (int *)piVar3[6];
                goto joined_r0x0c3e3f04;
              }
              uVar19 = uStack_48;
              if (-1 < (int)(uStack_4c << 0x1f)) {
                uVar19 = uStack_4c >> 1 & 0x7f;
              }
              if (uVar19 == 5) {
                iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cbc8e0c,5);
                if (iVar4 == 0) goto LAB_0c3e3d74;
                uVar19 = uStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  uVar19 = (uStack_4c & 0xff) >> 1;
                }
              }
            }
            if ((uVar19 != 6) ||
               (iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cbf74bc,6), iVar4 != 0))
            goto LAB_0c3e3b2e;
            uStack_34 = uStack_38;
            puStack_30 = puStack_3c;
            if (-1 < (int)(uStack_40 << 0x1f)) {
              uStack_34 = (int)&uStack_40 + 1;
              puStack_30 = (uint *)(uStack_40 >> 1 & 0x7f);
            }
            iVar4 = FUN_0c439aac(&uStack_34);
            if (iVar4 == 0) {
              piVar3 = (int *)FUN_0c439b50();
              uVar19 = uVar16;
              if (3 < uVar16) {
                pbVar2 = pbStack_64;
                do {
                  pbVar8 = pbVar2 + 4;
                  uVar19 = (*(int *)pbVar2 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                           uVar19 * 0x5bd1e995;
                  pbVar2 = pbVar8;
                } while (pbVar8 != pbStack_64 + (uVar16 - 4 & 0xfffffffc) + 4);
              }
              if (uVar10 == 2) {
LAB_0c3e3ff2:
                uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
LAB_0c3e3e52:
                uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
              }
              else {
                if (uVar10 == 3) {
                  uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10;
                  goto LAB_0c3e3ff2;
                }
                if (uVar10 == 1) goto LAB_0c3e3e52;
              }
              uVar10 = piVar3[1];
              if (uVar10 != 0) {
                uVar22 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
                uVar19 = uVar10 - 1;
                uVar22 = uVar22 ^ uVar22 >> 0xf;
                if ((uVar10 & uVar19) == 0) {
                  uVar15 = uVar22 & uVar19;
                }
                else {
                  uVar15 = uVar22;
                  if (uVar10 <= uVar22) {
                    uVar15 = uVar22 - uVar10 * (uVar22 / uVar10);
                  }
                }
                piVar3 = *(int **)(*piVar3 + uVar15 * 4);
                if (piVar3 == (int *)0x0) goto LAB_0c3e3eda;
                piVar3 = (int *)*piVar3;
                while( true ) {
                  if (piVar3 == (int *)0x0) goto LAB_0c3e3eda;
                  uVar12 = piVar3[1];
                  if (uVar22 != uVar12) {
                    if ((uVar10 & uVar19) == 0) {
                      do {
                        if ((uVar15 != (uVar12 & uVar19)) ||
                           (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c3e3eda;
                        uVar12 = piVar3[1];
                      } while (uVar22 != uVar12);
                    }
                    else {
                      do {
                        if (uVar10 <= uVar12) {
                          uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
                        }
                        if ((uVar15 != uVar12) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                        goto LAB_0c3e3eda;
                        uVar12 = piVar3[1];
                      } while (uVar12 != uVar22);
                    }
                  }
                  bVar1 = *(byte *)(piVar3 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar16 == bVar1 >> 1) {
                    if (uVar16 == 0) {
                      FUN_0c439b50();
                      goto LAB_0c3e3f54;
                    }
                    pbVar2 = pbStack_64 + -1;
                    pbVar7 = (byte *)(piVar3 + 2);
                    while( true ) {
                      pbVar7 = pbVar7 + 1;
                      pbVar2 = pbVar2 + 1;
                      if (*pbVar7 != *pbVar2) break;
                      if ((byte *)((int)(piVar3 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar7)) ==
                          (byte *)0x0) goto LAB_0c3e3f4e;
                    }
                  }
LAB_0c3e3ed4:
                  piVar3 = (int *)*piVar3;
                }
                if ((uVar16 != piVar3[3]) ||
                   (iVar4 = FUN_0ca4ed90(piVar3[4],pbStack_64,uVar16), iVar4 != 0))
                goto LAB_0c3e3ed4;
LAB_0c3e3f4e:
                FUN_0c439b50();
LAB_0c3e3f54:
                piVar3 = (int *)piVar3[6];
                uVar16 = uStack_40 & 0xff;
                pbStack_60 = (byte *)(uStack_58 & 1);
                uVar10 = uStack_40 & 1;
                if (piVar3 == (int *)0x0) goto LAB_0c3e3b3c;
                bVar23 = (uStack_40 & 1) == 0;
                uVar19 = uStack_38;
                if (bVar23) {
                  uVar19 = (int)&uStack_40 + 1;
                }
                puVar20 = puStack_3c;
                if (bVar23) {
                  puVar20 = (uint *)(uStack_40 >> 1 & 0x7f);
                }
                while( true ) {
                  if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
                    puVar21 = (uint *)piVar3[5];
                    iVar4 = piVar3[6];
                  }
                  else {
                    puVar21 = (uint *)(uint)(*(byte *)(piVar3 + 4) >> 1);
                    iVar4 = (int)piVar3 + 0x11;
                  }
                  puVar9 = puVar21;
                  if (puVar20 <= puVar21) {
                    puVar9 = puVar20;
                  }
                  iVar6 = FUN_0ca4ed90(uVar19,iVar4,puVar9);
                  if (iVar6 == 0) break;
                  if (-1 < iVar6) goto LAB_0c3e3fbc;
LAB_0c3e3fe8:
                  piVar3 = (int *)*piVar3;
LAB_0c3e3fda:
                  if (piVar3 == (int *)0x0) goto LAB_0c3e3b3c;
                }
                if (puVar20 < puVar21) goto LAB_0c3e3fe8;
LAB_0c3e3fbc:
                iVar4 = FUN_0ca4ed90(iVar4,uVar19,puVar9);
                if (iVar4 == 0) {
                  if (puVar20 <= puVar21) goto LAB_0c3e3cf6;
LAB_0c3e3fd8:
                  piVar3 = (int *)piVar3[1];
                  goto LAB_0c3e3fda;
                }
                if (iVar4 < 0) goto LAB_0c3e3fd8;
                goto LAB_0c3e3cf6;
              }
LAB_0c3e3eda:
              FUN_0c439b50();
LAB_0c3e3b2e:
              uVar16 = uStack_40 & 0xff;
              pbStack_60 = (byte *)(uStack_58 & 1);
              goto LAB_0c3e3b3c;
            }
            pbStack_60 = (byte *)(uStack_58 & 1);
            uVar10 = uStack_40 & 1;
            goto LAB_0c3e3cf6;
          }
          if (uVar16 == bVar1 >> 1) {
            if (uVar16 == 0) {
              FUN_0c439b3c();
              goto LAB_0c3e3aba;
            }
            pbVar8 = pbStack_64 + -1;
            pbVar2 = (byte *)(piVar3 + 2);
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar2 != *pbVar8) break;
              if ((byte *)((int)(piVar3 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar2)) == (byte *)0x0)
              goto LAB_0c3e3aae;
            }
          }
LAB_0c3e386e:
        }
      }
    }
LAB_0c3e3878:
    FUN_0c439b3c();
  }
  goto LAB_0c3e3646;
joined_r0x0c3e3c18:
  if (piVar3 != (int *)0x0) {
    if (iVar4 < *(int *)((int)piVar3 + 0x10)) {
      piVar3 = (int *)*piVar3;
    }
    else {
      if (iVar4 <= *(int *)((int)piVar3 + 0x10)) goto LAB_0c3e3d74;
      piVar3 = *(int **)((int)piVar3 + 4);
    }
    goto joined_r0x0c3e3c18;
  }
  goto LAB_0c3e3bae;
LAB_0c3e3d74:
  uVar10 = uStack_40 & 1;
LAB_0c3e3cf6:
  if (uVar10 != 0) {
    FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_44,uStack_4c & 0xfffffffe);
  }
  piVar3 = (int *)0x1;
  goto LAB_0c3e364a;
joined_r0x0c3e3f04:
  if (piVar3 != (int *)0x0) {
    if (iVar4 < *(int *)((int)piVar3 + 0x10)) {
      piVar3 = (int *)*piVar3;
    }
    else {
      if (iVar4 <= *(int *)((int)piVar3 + 0x10)) goto LAB_0c3e3d74;
      piVar3 = *(int **)((int)piVar3 + 4);
    }
    goto joined_r0x0c3e3f04;
  }
LAB_0c3e3bae:
  uVar16 = uStack_40 & 0xff;
LAB_0c3e3b3c:
  if ((uVar16 & 1) != 0) {
    FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_44,uStack_4c & 0xfffffffe);
  }
LAB_0c3e3646:
  piVar3 = (int *)0x0;
LAB_0c3e364a:
  if (pbStack_60 != (byte *)0x0) {
    FUN_0c9c1eac(pbStack_50,uStack_58 & 0xfffffffe);
  }
LAB_0c3e364e:
  while (puVar20 = puVar17, puVar17 != puVar18) {
    while (puVar17 = puVar20 + -3, (int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar20[-1],*puVar17 & 0xfffffffe);
      puVar20 = puVar17;
      if (puVar17 == puVar18) goto LAB_0c3e366e;
    }
  }
LAB_0c3e366e:
  FUN_0c9c1eac(puVar18,(int)puStack_5c - (int)puVar18);
  return piVar3;
}


