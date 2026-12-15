// FUN_0c3e32b8 @ 0xc3e32b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c3e32b8(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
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
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar15 = 0;
  puVar16 = (uint *)0x0;
  puVar17 = (uint *)0x0;
  puStack_5c = (uint *)0x0;
  do {
    if ((*param_1 & 1) == 0) {
      uVar19 = (uint)(*param_1 >> 1);
      pbVar7 = param_1 + 1;
    }
    else {
      uVar19 = *(uint *)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
    }
    if (uVar19 < uVar15) {
LAB_0c3e361c:
      iVar4 = (int)puVar16 - (int)puVar17;
      goto LAB_0c3e3620;
    }
    uVar20 = uVar19 - uVar15;
    if ((int)uVar20 < 1) {
LAB_0c3e332a:
      if (uVar15 == 0) {
        piVar3 = (int *)FUN_0c439b3c();
        if ((int)((uint)*param_1 << 0x1f) < 0) {
          pbStack_60 = *(byte **)(param_1 + 8);
          uVar15 = *(uint *)(param_1 + 4);
        }
        else {
          pbStack_60 = param_1 + 1;
          uVar15 = (uint)(*param_1 >> 1);
        }
        uVar19 = uVar15;
        uVar20 = uVar15;
        pbVar7 = pbStack_60;
        if (3 < uVar15) {
          do {
            pbVar2 = pbVar7 + 4;
            uVar19 = uVar19 * 0x5bd1e995 ^
                     (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995;
            pbVar7 = pbVar2;
          } while (pbVar2 != pbStack_60 + (uVar15 - 4 & 0xfffffffc) + 4);
          uVar20 = uVar15 & 3;
          pbVar7 = pbStack_60 + (uVar15 - 4 & 0xfffffffc) + 4;
        }
        if (uVar20 == 2) {
LAB_0c3e3752:
          uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
LAB_0c3e338a:
          uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
        }
        else {
          if (uVar20 == 3) {
            uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10;
            goto LAB_0c3e3752;
          }
          if (uVar20 == 1) goto LAB_0c3e338a;
        }
        uVar20 = piVar3[1];
        if (uVar20 == 0) {
          if (puVar17 == (uint *)0x0) {
            return (int *)0x0;
          }
          piVar3 = (int *)0x0;
          goto LAB_0c3e364e;
        }
        uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
        uVar21 = uVar20 - 1;
        uVar19 = uVar19 ^ uVar19 >> 0xf;
        if ((uVar20 & uVar21) == 0) {
          uVar13 = uVar19 & uVar21;
        }
        else {
          uVar13 = uVar19;
          if (uVar20 <= uVar19) {
            uVar13 = uVar19 - uVar20 * (uVar19 / uVar20);
          }
        }
        piVar9 = *(int **)(*piVar3 + uVar13 * 4);
        if (piVar9 == (int *)0x0) {
          if (puVar17 == (uint *)0x0) {
            return (int *)0x0;
          }
          piVar3 = (int *)0x0;
          goto LAB_0c3e364e;
        }
        for (piVar9 = (int *)*piVar9; piVar3 = piVar9, piVar9 != (int *)0x0; piVar9 = (int *)*piVar9
            ) {
          uVar10 = piVar9[1];
          if (uVar19 == uVar10) {
LAB_0c3e3402:
            uVar10 = (uint)*(byte *)(piVar9 + 2);
            pbVar7 = (byte *)(piVar9 + 2);
            if ((*(byte *)(piVar9 + 2) & 1) == 0) goto LAB_0c3e3702;
LAB_0c3e3410:
            piVar3 = (int *)(uVar10 & 1);
            if ((*(uint *)(pbVar7 + 4) == uVar15) &&
               (iVar4 = FUN_0ca4ed90(*(undefined4 *)(pbVar7 + 8),pbStack_60,uVar15), iVar4 == 0))
            break;
          }
          else {
            if ((uVar20 & uVar21) != 0) {
              do {
                if (uVar20 <= uVar10) {
                  uVar10 = uVar10 - uVar20 * (uVar10 / uVar20);
                }
                if (uVar13 != uVar10) goto LAB_0c3e3bb4;
                piVar9 = (int *)*piVar9;
                piVar3 = piVar9;
                if (piVar9 == (int *)0x0) goto joined_r0x0c3e373a;
                uVar10 = piVar9[1];
              } while (uVar19 != uVar10);
              goto LAB_0c3e3402;
            }
            do {
              if (uVar13 != (uVar21 & uVar10)) goto LAB_0c3e3bb4;
              piVar9 = (int *)*piVar9;
              piVar3 = piVar9;
              if (piVar9 == (int *)0x0) goto joined_r0x0c3e373a;
              uVar10 = piVar9[1];
            } while (uVar19 != uVar10);
            uVar10 = (uint)*(byte *)(piVar9 + 2);
            pbVar7 = (byte *)(piVar9 + 2);
            if ((*(byte *)(piVar9 + 2) & 1) != 0) goto LAB_0c3e3410;
LAB_0c3e3702:
            if (uVar15 == uVar10 >> 1) {
              if (uVar15 == 0) {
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
                if (pbVar7 + ((uVar10 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c3e372e;
              }
            }
          }
        }
        goto joined_r0x0c3e373a;
      }
      if (uVar19 <= uVar15) goto LAB_0c3e361c;
      if (uVar19 <= uVar20) {
        uVar20 = uVar19;
      }
      if (uVar20 < 0xfffffff0) {
        if (uVar20 < 0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar20 << 1));
          uVar19 = (int)&uStack_34 + 1;
          if (uVar20 != 0) goto LAB_0c3e3a2c;
        }
        else {
          uVar21 = uVar20 + 0x10 & 0xfffffff0;
          uVar19 = FUN_0c9c1e5c(uVar21);
          uStack_34 = uVar21 | 1;
          uStack_30 = uVar20;
          uStack_2c = uVar19;
LAB_0c3e3a2c:
          uVar19 = func_0x0c595c58(uVar19,pbVar7 + uVar15,uVar20);
        }
        *(undefined1 *)(uVar19 + uVar20) = 0;
        if (puVar16 < puStack_5c) {
          if (puVar16 == (uint *)0x0) {
            puVar16 = (uint *)0xc;
            uVar15 = uStack_34 & 1;
            iVar4 = 0xc - (int)puVar17;
            puVar18 = puVar17;
            goto LAB_0c3e39e2;
          }
          iVar4 = (int)(puVar16 + 3) - (int)puVar17;
          *puVar16 = uStack_34;
          puVar16[1] = uStack_30;
          puVar16[2] = uStack_2c;
          puVar16 = puVar16 + 3;
          goto LAB_0c3e3620;
        }
        iVar4 = (int)puVar16 - (int)puVar17;
        uVar15 = (iVar4 >> 2) * -0x55555555 + 1;
        if (uVar15 < 0x15555556) {
          uVar19 = (int)puStack_5c - (int)puVar17;
          iVar6 = (int)uVar19 >> 2;
          if (uVar19 < 0x7fffffed) {
            if ((uint)(iVar6 * 0x55555556) < uVar15) {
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
          puVar14 = (uint *)(iVar5 + iVar4);
          if (puVar14 == (uint *)0x0) {
            uVar15 = uStack_34 & 1;
          }
          else {
            uVar15 = 0;
            *puVar14 = uStack_34;
            puVar14[1] = uStack_30;
            puVar14[2] = uStack_2c;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
          }
          puVar18 = puVar16;
          puVar22 = puVar14;
          if (puVar17 != puVar16) goto LAB_0c3e396c;
          iVar4 = 0xc;
          puVar18 = puVar14;
          if (puVar17 == (uint *)0x0) goto LAB_0c3e39de;
          goto LAB_0c3e39d6;
        }
      }
      goto LAB_0c3e4032;
    }
    pbVar2 = pbVar7 + uVar15;
    uVar21 = uVar20;
    while( true ) {
      pbVar2 = (byte *)func_0x0c596668(pbVar2,0x2e,uVar21);
      if (pbVar2 == (byte *)0x0) goto LAB_0c3e332a;
      if (*pbVar2 == 0x2e) break;
      pbVar2 = pbVar2 + 1;
      uVar21 = (int)(pbVar7 + uVar19) - (int)pbVar2;
      if ((int)uVar21 < 1) goto LAB_0c3e332a;
    }
    if ((pbVar7 + uVar19 == pbVar2) || (iVar4 = (int)pbVar2 - (int)pbVar7, iVar4 == -1))
    goto LAB_0c3e332a;
    uVar19 = iVar4 - uVar15;
    if (uVar20 <= iVar4 - uVar15) {
      uVar19 = uVar20;
    }
    if (0xffffffef < uVar19) goto LAB_0c3e4032;
    if (uVar19 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar19 << 1));
      uVar20 = (int)&uStack_40 + 1;
      if (uVar19 != 0) goto LAB_0c3e35ce;
    }
    else {
      uVar21 = uVar19 + 0x10 & 0xfffffff0;
      uVar20 = FUN_0c9c1e5c(uVar21);
      uStack_40 = uVar21 | 1;
      uStack_3c = uVar19;
      uStack_38 = uVar20;
LAB_0c3e35ce:
      uVar20 = func_0x0c595c58(uVar20,pbVar7 + uVar15,uVar19);
    }
    *(undefined1 *)(uVar20 + uVar19) = 0;
    if (puVar16 < puStack_5c) {
      if (puVar16 == (uint *)0x0) {
        pbStack_60 = (byte *)(uStack_40 & 1);
        puVar16 = (uint *)0xc;
        goto LAB_0c3e359c;
      }
      *puVar16 = uStack_40;
      puVar16[1] = uStack_3c;
      puVar16[2] = uStack_38;
      puVar16 = puVar16 + 3;
      goto LAB_0c3e34ac;
    }
    puVar18 = (uint *)((int)puVar16 - (int)puVar17);
    uVar15 = ((int)puVar18 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar15) goto LAB_0c3e4032;
    uVar19 = (int)puStack_5c - (int)puVar17;
    iVar6 = (int)uVar19 >> 2;
    if (uVar19 < 0x7fffffed) {
      if ((uint)(iVar6 * 0x55555556) < uVar15) {
        puStack_5c = puVar18 + 3;
        goto LAB_0c3e35e0;
      }
      if (iVar6 * 0x55555556 != 0) {
        puStack_5c = (uint *)(iVar6 * 8);
        goto LAB_0c3e35e0;
      }
      puStack_5c = (uint *)0x0;
      puVar14 = (uint *)0x0;
      if (puVar18 == (uint *)0x0) goto LAB_0c3e35f0;
LAB_0c3e34f8:
      puStack_5c = puVar14;
      uVar15 = uStack_40;
      uStack_40 = 0;
      *puVar18 = uVar15;
      puVar18[1] = uStack_3c;
      puVar18[2] = uStack_38;
      uStack_3c = 0;
      uStack_38 = 0;
      pbStack_60 = (byte *)0x0;
    }
    else {
      puStack_5c = (uint *)0xfffffffc;
LAB_0c3e35e0:
      iVar6 = FUN_0c9c1e5c(puStack_5c);
      puStack_5c = (uint *)(iVar6 + (int)puStack_5c);
      puVar18 = (uint *)(iVar6 + (int)puVar18);
      puVar14 = puStack_5c;
      if (puVar18 != (uint *)0x0) goto LAB_0c3e34f8;
LAB_0c3e35f0:
      pbStack_60 = (byte *)(uStack_40 & 1);
    }
    puVar14 = puVar18;
    puVar22 = puVar16;
    if (puVar17 == puVar16) {
      if (puVar17 != (uint *)0x0) goto LAB_0c3e3590;
    }
    else {
      do {
        puVar11 = puVar22 + -3;
        uVar15 = *puVar11;
        uVar20 = puVar22[-2];
        uVar21 = puVar22[-1];
        puVar22[-3] = 0;
        puVar14[-3] = uVar15;
        puVar14[-2] = uVar20;
        puVar14[-1] = uVar21;
        puVar22[-2] = 0;
        puVar22[-1] = 0;
        puVar14 = puVar14 + -3;
        puVar22 = puVar11;
      } while (puVar17 != puVar11);
      puVar16 = puVar16 + -3;
      uVar15 = (int)puVar16 - (int)puVar17;
      while( true ) {
        if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar16[2],*puVar16 & 0xfffffffe);
        }
        puVar14 = puVar18 + (((uVar15 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
        if (puVar16 == puVar17) break;
        puVar16 = puVar16 + -3;
      }
LAB_0c3e3590:
      FUN_0c9c1eac(puVar17,uVar19);
    }
    puVar16 = puVar18 + 3;
    puVar17 = puVar14;
LAB_0c3e359c:
    if (pbStack_60 != (byte *)0x0) {
      FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
    }
LAB_0c3e34ac:
    uVar15 = iVar4 + 1;
  } while( true );
LAB_0c3e3bb4:
  piVar3 = (int *)0x0;
joined_r0x0c3e373a:
  if (puVar17 == (uint *)0x0) {
    return piVar3;
  }
  goto LAB_0c3e364e;
LAB_0c3e396c:
  do {
    puVar11 = puVar18 + -3;
    uVar20 = *puVar11;
    uVar21 = puVar18[-2];
    uVar13 = puVar18[-1];
    puVar18[-3] = 0;
    puVar22[-3] = uVar20;
    puVar22[-2] = uVar21;
    puVar22[-1] = uVar13;
    puVar18[-2] = 0;
    puVar18[-1] = 0;
    puVar18 = puVar11;
    puVar22 = puVar22 + -3;
  } while (puVar17 != puVar11);
  puVar16 = puVar16 + -3;
  iVar6 = (((uint)((int)puVar16 - (int)puVar17) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
  iVar4 = iVar6 * 0xc + 0xc;
  while( true ) {
    if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar16[2],*puVar16 & 0xfffffffe);
    }
    puVar18 = puVar14 + iVar6 * -3;
    if (puVar17 == puVar16) break;
    puVar16 = puVar16 + -3;
  }
LAB_0c3e39d6:
  FUN_0c9c1eac(puVar17,uVar19);
LAB_0c3e39de:
  puVar16 = puVar14 + 3;
LAB_0c3e39e2:
  puVar17 = puVar18;
  if (uVar15 != 0) {
    FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
  }
LAB_0c3e3620:
  if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
    uVar15 = puVar17[1];
    uVar19 = puVar17[2];
    if (uVar15 < 0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar15 << 1));
      pbVar7 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      if (0xffffffef < uVar15) {
LAB_0c3e4032:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar20 = uVar15 + 0x10 & 0xfffffff0;
      pbVar7 = (byte *)FUN_0c9c1e5c(uVar20);
      uStack_58 = uVar20 | 1;
      uStack_54 = uVar15;
      pbStack_50 = pbVar7;
    }
    func_0x0c595c58(pbVar7,uVar19,uVar15 + 1);
  }
  else {
    uStack_58 = *puVar17;
    uStack_54 = puVar17[1];
    pbStack_50 = (byte *)puVar17[2];
  }
  pbStack_60 = (byte *)(uStack_58 & 1);
  if (iVar4 == 0x24) {
    piVar3 = (int *)FUN_0c439b3c();
    if (pbStack_60 == (byte *)0x0) {
      uVar15 = uStack_58 >> 1 & 0x7f;
      pbStack_64 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      pbStack_64 = pbStack_50;
      uVar15 = uStack_54;
    }
    uVar19 = uVar15;
    uVar20 = uVar15;
    pbVar7 = pbStack_64;
    if (3 < uVar15) {
      do {
        pbVar2 = pbVar7 + 4;
        uVar20 = (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar20 * 0x5bd1e995;
        pbVar7 = pbVar2;
      } while (pbVar2 != pbStack_64 + (uVar15 - 4 & 0xfffffffc) + 4);
      uVar19 = uVar15 & 3;
      pbVar7 = pbStack_64 + (uVar15 - 4 & 0xfffffffc) + 4;
    }
    if (uVar19 == 2) {
LAB_0c3e3884:
      uVar20 = uVar20 ^ (uint)pbVar7[1] << 8;
LAB_0c3e388a:
      uVar20 = (*pbVar7 ^ uVar20) * 0x5bd1e995;
    }
    else {
      if (uVar19 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar7[2] << 0x10;
        goto LAB_0c3e3884;
      }
      if (uVar19 == 1) goto LAB_0c3e388a;
    }
    uVar21 = piVar3[1];
    if (uVar21 != 0) {
      uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
      uVar13 = uVar21 - 1;
      uVar20 = uVar20 ^ uVar20 >> 0xf;
      if ((uVar21 & uVar13) == 0) {
        uVar10 = uVar20 & uVar13;
      }
      else {
        uVar10 = uVar20;
        if (uVar21 <= uVar20) {
          uVar10 = uVar20 - uVar21 * (uVar20 / uVar21);
        }
      }
      piVar3 = *(int **)(*piVar3 + uVar10 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar20 != uVar12) {
            if ((uVar21 & uVar13) == 0) {
              do {
                if (((uVar13 & uVar12) != uVar10) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)
                   ) goto LAB_0c3e3878;
                uVar12 = piVar3[1];
              } while (uVar20 != uVar12);
            }
            else {
              do {
                if (uVar21 <= uVar12) {
                  uVar12 = uVar12 - uVar21 * (uVar12 / uVar21);
                }
                if ((uVar10 != uVar12) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                goto LAB_0c3e3878;
                uVar12 = piVar3[1];
              } while (uVar20 != uVar12);
            }
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar3[3] != uVar15) || (iVar4 = FUN_0ca4ed90(piVar3[4],pbStack_64), iVar4 != 0))
            goto LAB_0c3e386e;
LAB_0c3e3aae:
            FUN_0c439b3c();
LAB_0c3e3aba:
            if ((int)((uint)(byte)puVar17[3] << 0x1f) < 0) {
              uVar20 = puVar17[4];
              uVar21 = puVar17[5];
              if (uVar20 < 0xb) {
                uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar20 << 1));
                uVar13 = (int)&uStack_4c + 1;
              }
              else {
                if (0xffffffef < uVar20) goto LAB_0c3e4032;
                uVar10 = uVar20 + 0x10 & 0xfffffff0;
                uVar13 = FUN_0c9c1e5c(uVar10);
                uStack_4c = uVar10 | 1;
                uStack_48 = uVar20;
                uStack_44 = uVar13;
              }
              func_0x0c595c58(uVar13,uVar21,uVar20 + 1);
            }
            else {
              uStack_4c = puVar17[3];
              uStack_48 = puVar17[4];
              uStack_44 = puVar17[5];
            }
            if ((int)((uint)(byte)puVar17[6] << 0x1f) < 0) {
              uVar20 = puVar17[7];
              uVar21 = puVar17[8];
              if (uVar20 < 0xb) {
                uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar20 << 1));
                uVar13 = (int)&uStack_40 + 1;
              }
              else {
                if (0xffffffef < uVar20) goto LAB_0c3e4032;
                uVar10 = uVar20 + 0x10 & 0xfffffff0;
                uVar13 = FUN_0c9c1e5c(uVar10);
                uStack_40 = uVar10 | 1;
                uStack_3c = uVar20;
                uStack_38 = uVar13;
              }
              func_0x0c595c58(uVar13,uVar21,uVar20 + 1);
            }
            else {
              uStack_40 = puVar17[6];
              uStack_3c = puVar17[7];
              uStack_38 = puVar17[8];
            }
            uVar20 = uStack_38;
            if (-1 < (int)(uStack_40 << 0x1f)) {
              uVar20 = (int)&uStack_40 + 1;
            }
            FUN_0c4ad420(&uStack_34,uVar20);
            if ((int)(uStack_40 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
            }
            uStack_40 = uStack_34;
            uStack_3c = uStack_30;
            uStack_38 = uStack_2c;
            uVar20 = uStack_48;
            if (-1 < (int)(uStack_4c << 0x1f)) {
              uVar20 = uStack_4c >> 1 & 0x7f;
            }
            if (uVar20 == 4) {
              iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cc9156c,4);
              if (iVar4 == 0) {
                uVar15 = uStack_38;
                uVar19 = uStack_3c;
                if (-1 < (int)(uStack_40 << 0x1f)) {
                  uVar15 = (int)&uStack_40 + 1;
                  uVar19 = uStack_40 >> 1 & 0x7f;
                }
                iVar4 = FUN_0c4ef9ac(uVar15,uVar19);
                if (0x71 < iVar4 - 0xb9U) goto LAB_0c3e3bae;
                iVar6 = FUN_0c439a80();
                if (iVar6 != 0) goto LAB_0c3e3d74;
                piVar3 = (int *)piVar3[6];
                goto joined_r0x0c3e3c18;
              }
              uVar20 = uStack_48;
              if (-1 < (int)(uStack_4c << 0x1f)) {
                uVar20 = uStack_4c >> 1 & 0x7f;
              }
            }
            if (uVar20 == 5) {
              iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cccf334,5);
              if (iVar4 == 0) {
                uVar15 = uStack_38;
                uVar19 = uStack_3c;
                if (-1 < (int)(uStack_40 << 0x1f)) {
                  uVar15 = (int)&uStack_40 + 1;
                  uVar19 = uStack_40 >> 1 & 0x7f;
                }
                iVar4 = FUN_0c4ef8a0(uVar15,uVar19);
                if (0xb5 < iVar4 - 1U) goto LAB_0c3e3bae;
                iVar6 = FUN_0c439a80();
                if (iVar6 != 0) goto LAB_0c3e3d74;
                piVar3 = (int *)piVar3[6];
                goto joined_r0x0c3e3f04;
              }
              uVar20 = uStack_48;
              if (-1 < (int)(uStack_4c << 0x1f)) {
                uVar20 = uStack_4c >> 1 & 0x7f;
              }
              if (uVar20 == 5) {
                iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cbc8e0c,5);
                if (iVar4 == 0) goto LAB_0c3e3d74;
                uVar20 = uStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  uVar20 = (uStack_4c & 0xff) >> 1;
                }
              }
            }
            if ((uVar20 != 6) ||
               (iVar4 = FUN_0c9c2e88(&uStack_4c,0,0xffffffff,0x2cbf74bc,6), iVar4 != 0))
            goto LAB_0c3e3b2e;
            uStack_34 = uStack_38;
            uStack_30 = uStack_3c;
            if (-1 < (int)(uStack_40 << 0x1f)) {
              uStack_34 = (int)&uStack_40 + 1;
              uStack_30 = uStack_40 >> 1 & 0x7f;
            }
            iVar4 = FUN_0c439aac(&uStack_34);
            if (iVar4 == 0) {
              piVar3 = (int *)FUN_0c439b50();
              uVar20 = uVar15;
              if (3 < uVar15) {
                pbVar2 = pbStack_64;
                do {
                  pbVar8 = pbVar2 + 4;
                  uVar20 = (*(int *)pbVar2 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                           uVar20 * 0x5bd1e995;
                  pbVar2 = pbVar8;
                } while (pbVar8 != pbStack_64 + (uVar15 - 4 & 0xfffffffc) + 4);
              }
              if (uVar19 == 2) {
LAB_0c3e3ff2:
                uVar20 = uVar20 ^ (uint)pbVar7[1] << 8;
LAB_0c3e3e52:
                uVar20 = (*pbVar7 ^ uVar20) * 0x5bd1e995;
              }
              else {
                if (uVar19 == 3) {
                  uVar20 = uVar20 ^ (uint)pbVar7[2] << 0x10;
                  goto LAB_0c3e3ff2;
                }
                if (uVar19 == 1) goto LAB_0c3e3e52;
              }
              uVar19 = piVar3[1];
              if (uVar19 != 0) {
                uVar21 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
                uVar20 = uVar19 - 1;
                uVar21 = uVar21 ^ uVar21 >> 0xf;
                if ((uVar19 & uVar20) == 0) {
                  uVar13 = uVar21 & uVar20;
                }
                else {
                  uVar13 = uVar21;
                  if (uVar19 <= uVar21) {
                    uVar13 = uVar21 - uVar19 * (uVar21 / uVar19);
                  }
                }
                piVar3 = *(int **)(*piVar3 + uVar13 * 4);
                if (piVar3 == (int *)0x0) goto LAB_0c3e3eda;
                piVar3 = (int *)*piVar3;
                while( true ) {
                  if (piVar3 == (int *)0x0) goto LAB_0c3e3eda;
                  uVar10 = piVar3[1];
                  if (uVar21 != uVar10) {
                    if ((uVar19 & uVar20) == 0) {
                      do {
                        if ((uVar13 != (uVar10 & uVar20)) ||
                           (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c3e3eda;
                        uVar10 = piVar3[1];
                      } while (uVar21 != uVar10);
                    }
                    else {
                      do {
                        if (uVar19 <= uVar10) {
                          uVar10 = uVar10 - uVar19 * (uVar10 / uVar19);
                        }
                        if ((uVar13 != uVar10) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                        goto LAB_0c3e3eda;
                        uVar10 = piVar3[1];
                      } while (uVar10 != uVar21);
                    }
                  }
                  bVar1 = *(byte *)(piVar3 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar15 == bVar1 >> 1) {
                    if (uVar15 == 0) {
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
                if ((uVar15 != piVar3[3]) ||
                   (iVar4 = FUN_0ca4ed90(piVar3[4],pbStack_64,uVar15), iVar4 != 0))
                goto LAB_0c3e3ed4;
LAB_0c3e3f4e:
                FUN_0c439b50();
LAB_0c3e3f54:
                piVar3 = (int *)piVar3[6];
                uVar15 = uStack_40 & 0xff;
                pbStack_60 = (byte *)(uStack_58 & 1);
                uVar19 = uStack_40 & 1;
                if (piVar3 == (int *)0x0) goto LAB_0c3e3b3c;
                bVar23 = (uStack_40 & 1) == 0;
                uVar20 = uStack_38;
                if (bVar23) {
                  uVar20 = (int)&uStack_40 + 1;
                }
                uVar21 = uStack_3c;
                if (bVar23) {
                  uVar21 = uStack_40 >> 1 & 0x7f;
                }
                while( true ) {
                  if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
                    uVar13 = piVar3[5];
                    iVar4 = piVar3[6];
                  }
                  else {
                    uVar13 = (uint)(*(byte *)(piVar3 + 4) >> 1);
                    iVar4 = (int)piVar3 + 0x11;
                  }
                  uVar10 = uVar13;
                  if (uVar21 <= uVar13) {
                    uVar10 = uVar21;
                  }
                  iVar6 = FUN_0ca4ed90(uVar20,iVar4,uVar10);
                  if (iVar6 == 0) break;
                  if (-1 < iVar6) goto LAB_0c3e3fbc;
LAB_0c3e3fe8:
                  piVar3 = (int *)*piVar3;
LAB_0c3e3fda:
                  if (piVar3 == (int *)0x0) goto LAB_0c3e3b3c;
                }
                if (uVar21 < uVar13) goto LAB_0c3e3fe8;
LAB_0c3e3fbc:
                iVar4 = FUN_0ca4ed90(iVar4,uVar20,uVar10);
                if (iVar4 == 0) {
                  if (uVar21 <= uVar13) goto LAB_0c3e3cf6;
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
              uVar15 = uStack_40 & 0xff;
              pbStack_60 = (byte *)(uStack_58 & 1);
              goto LAB_0c3e3b3c;
            }
            pbStack_60 = (byte *)(uStack_58 & 1);
            uVar19 = uStack_40 & 1;
            goto LAB_0c3e3cf6;
          }
          if (uVar15 == bVar1 >> 1) {
            if (uVar15 == 0) {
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
  uVar19 = uStack_40 & 1;
LAB_0c3e3cf6:
  if (uVar19 != 0) {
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
  uVar15 = uStack_40 & 0xff;
LAB_0c3e3b3c:
  if ((uVar15 & 1) != 0) {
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
  while (puVar18 = puVar16, puVar16 != puVar17) {
    while (puVar16 = puVar18 + -3, (int)((uint)(byte)*puVar16 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar18[-1],*puVar16 & 0xfffffffe);
      puVar18 = puVar16;
      if (puVar16 == puVar17) goto LAB_0c3e366e;
    }
  }
LAB_0c3e366e:
  FUN_0c9c1eac(puVar17,(int)puStack_5c - (int)puVar17);
  return piVar3;
}


