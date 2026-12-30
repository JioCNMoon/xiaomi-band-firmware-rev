// FUN_0c885a08 @ 0xc885a08  (thumb)

uint * FUN_0c885a08(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  puVar3 = (uint *)FUN_0c15d314(param_1,0x28,0);
  if (puVar3 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,param_1);
  }
  else {
    puVar15 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar18 = *(byte **)(param_1 + 8);
      puVar12 = *(uint **)(param_1 + 4);
      if (puVar3 <= *(uint **)(param_1 + 4)) {
        puVar12 = puVar3;
      }
      if ((uint *)0xffffffef < puVar12) goto LAB_0c885bd0;
    }
    else {
      puVar12 = (uint *)(uint)(*param_1 >> 1);
      if (puVar3 <= puVar12) {
        puVar12 = puVar3;
      }
      pbVar18 = param_1 + 1;
    }
    if (puVar12 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar12 << 1));
      pbVar6 = (byte *)((int)&uStack_34 + 1);
      if (puVar12 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar6 = (byte *)FUN_0c689664((uint)(puVar12 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar12 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar12;
      pbStack_2c = pbVar6;
LAB_0c885fc8:
      pbVar6 = (byte *)func_0x0c4c7d80(pbVar6,pbVar18,puVar12);
    }
    pbVar6[(int)puVar12] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar12 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar4 = FUN_0c15d314(param_1,0x29,puVar3);
    puVar16 = (uint *)((int)puVar3 + 1);
    if (iVar4 == -1) {
      bVar1 = *param_1;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar3 = *(uint **)(param_1 + 4);
        if (puVar3 < puVar16) goto LAB_0c885bd0;
        pbVar18 = *(byte **)(param_1 + 8);
      }
      else {
        puVar3 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar16) goto LAB_0c885bd0;
        pbVar18 = param_1 + 1;
      }
      puVar3 = (uint *)((int)puVar3 - (int)puVar16);
    }
    else {
      bVar1 = *param_1;
      puVar5 = (uint *)((iVar4 - (int)puVar3) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar3 = *(uint **)(param_1 + 4);
        if (puVar3 < puVar16) goto LAB_0c885bd0;
        pbVar18 = *(byte **)(param_1 + 8);
      }
      else {
        puVar3 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar16) goto LAB_0c885bd0;
        pbVar18 = param_1 + 1;
      }
      puVar3 = (uint *)((int)puVar3 - (int)puVar16);
      if (puVar5 <= puVar3) {
        puVar3 = puVar5;
      }
    }
    if ((uint *)0xffffffef < puVar3) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar3 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar3 << 1));
      pbVar6 = (byte *)((int)&uStack_34 + 1);
      if (puVar3 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar6 = (byte *)FUN_0c689664((uint)(puVar3 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar3 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar3;
      pbStack_2c = pbVar6;
LAB_0c885f70:
      iVar4 = func_0x0c4c7d80(pbVar6,pbVar18 + (int)puVar16,puVar3);
      *(byte *)(iVar4 + (int)puVar3) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar15,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar2 = uStack_4c;
  uVar17 = uRam2013d1a4;
  pbVar18 = pbStack_44;
  puVar3 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar18 = (byte *)((int)&uStack_4c + 1);
    puVar3 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar15 = puVar3;
  puVar12 = puVar3;
  pbVar6 = pbVar18;
  if ((uint *)0x3 < puVar3) {
    do {
      pbVar14 = pbVar6 + 4;
      puVar12 = (uint *)((int)puVar12 * 0x5bd1e995 ^
                        (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar6 = pbVar14;
    } while (pbVar14 != pbVar18 + ((uint)(puVar3 + -1) & 0xfffffffc) + 4);
    puVar15 = (uint *)((uint)puVar3 & 3);
    pbVar6 = pbVar18 + ((uint)(puVar3 + -1) & 0xfffffffc) + 4;
  }
  if (puVar15 == (uint *)0x2) {
LAB_0c885d6a:
    puVar12 = (uint *)((uint)puVar12 ^ (uint)pbVar6[1] << 8);
  }
  else {
    if (puVar15 == (uint *)0x3) {
      puVar12 = (uint *)((uint)puVar12 ^ (uint)pbVar6[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar15 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar12 = (uint *)(((uint)*pbVar6 ^ (uint)puVar12) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar13 = ((uint)puVar12 ^ (uint)puVar12 >> 0xd) * 0x5bd1e995;
    uVar20 = uRam2013d1a4 - 1;
    uVar9 = uRam2013d1a4 & uVar20;
    uVar13 = uVar13 ^ uVar13 >> 0xf;
    if (uVar9 == 0) {
      uVar19 = uVar13 & uVar20;
    }
    else {
      uVar19 = uVar13;
      if (uRam2013d1a4 <= uVar13) {
        uVar19 = uVar13 - uRam2013d1a4 * (uVar13 / uRam2013d1a4);
      }
    }
    piVar10 = *(int **)(iRam2013d1a0 + uVar19 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        if (uVar13 != uVar11) {
          if (uVar9 != 0) {
            do {
              if (uVar17 <= uVar11) {
                uVar11 = uVar11 - uVar17 * (uVar11 / uVar17);
              }
              if ((uVar19 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c885b82;
              uVar11 = piVar10[1];
            } while (uVar13 != uVar11);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar19 != (uVar11 & uVar20)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c885b82;
            uVar11 = piVar10[1];
          } while (uVar13 != uVar11);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          pbVar6 = (byte *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar6 + 4) != puVar3) ||
             (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar18), iVar4 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *param_2 = pbVar6[0xc];
          if ((puVar3 != (uint *)0xc) ||
             (iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar2 = uStack_4c,
             iVar4 != 0)) {
            if ((uVar2 & 1) == 0) {
              puVar3 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar3 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar3 == (uint *)0xa) {
                iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar4 == 0) {
                  param_2[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar3 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar3 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar3 == (uint *)0x8) &&
                 (iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar4 == 0)) {
                param_2[0x1c] = 5;
              }
            }
            else {
              puVar3 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar12 = puStack_54;
              puVar3 = puStack_58;
              uVar2 = uRam2013d104;
              if (iVar4 != 0) {
                puVar3 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar3 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                param_2[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar21 = (bVar1 & 1) == 0;
                if (bVar21) {
                  bVar1 = bVar1 >> 1;
                }
                uVar17 = (uint)bVar1;
                if (bVar21) {
                  pbVar18 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar17 = puStack_58[4];
                  pbVar18 = (byte *)puStack_58[5];
                }
                pbVar6 = pbVar18;
                uVar9 = uVar17;
                uVar13 = uVar17;
                if (3 < uVar17) {
                  do {
                    pbVar14 = pbVar6 + 4;
                    uVar13 = (*(int *)pbVar6 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar13 * 0x5bd1e995;
                    pbVar6 = pbVar14;
                  } while (pbVar14 != pbVar18 + (uVar17 - 4 & 0xfffffffc) + 4);
                  pbVar6 = pbVar18 + (uVar17 - 4 & 0xfffffffc) + 4;
                  uVar9 = uVar17 & 3;
                }
                if (uVar9 == 2) {
LAB_0c8860f2:
                  uVar13 = uVar13 ^ (uint)pbVar6[1] << 8;
LAB_0c885e6e:
                  uVar13 = (*pbVar6 ^ uVar13) * 0x5bd1e995;
                }
                else {
                  if (uVar9 == 3) {
                    uVar13 = uVar13 ^ (uint)pbVar6[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar9 == 1) goto LAB_0c885e6e;
                }
                if (uRam2013d104 == 0) {
LAB_0c885f1a:
                  puVar15 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar20 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
                uVar13 = uRam2013d104 - 1;
                uVar9 = uRam2013d104 & uVar13;
                uVar20 = uVar20 ^ uVar20 >> 0xf;
                if (uVar9 == 0) {
                  uVar19 = uVar20 & uVar13;
                }
                else {
                  uVar19 = uVar20;
                  if (uRam2013d104 <= uVar20) {
                    uVar19 = uVar20 - uRam2013d104 * (uVar20 / uRam2013d104);
                  }
                }
                piVar10 = *(int **)(iRam2013d100 + uVar19 * 4);
                if (piVar10 == (int *)0x0) goto LAB_0c885f1a;
                piVar10 = (int *)*piVar10;
                while( true ) {
                  if (piVar10 == (int *)0x0) goto LAB_0c885f1a;
                  uVar11 = piVar10[1];
                  if (uVar20 != uVar11) {
                    if (uVar9 == 0) {
                      do {
                        if ((uVar19 != (uVar11 & uVar13)) ||
                           (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c885f1a;
                        uVar11 = piVar10[1];
                      } while (uVar20 != uVar11);
                    }
                    else {
                      do {
                        if (uVar2 <= uVar11) {
                          uVar11 = uVar11 - uVar2 * (uVar11 / uVar2);
                        }
                        if ((uVar19 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)
                           ) goto LAB_0c885f1a;
                        uVar11 = piVar10[1];
                      } while (uVar20 != uVar11);
                    }
                  }
                  bVar1 = *(byte *)(piVar10 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar17 == bVar1 >> 1) {
                    if (uVar17 == 0) goto LAB_0c8860c0;
                    pbVar14 = pbVar18 + -1;
                    pbVar6 = (byte *)(piVar10 + 2);
                    while( true ) {
                      pbVar6 = pbVar6 + 1;
                      pbVar14 = pbVar14 + 1;
                      if (*pbVar6 != *pbVar14) break;
                      if ((byte *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar6)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar10 = (int *)*piVar10;
                }
                if ((piVar10[3] != uVar17) ||
                   (iVar4 = FUN_0c130b48(piVar10[4],pbVar18,uVar17), iVar4 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                param_2[0x1c] = *(byte *)(piVar10 + 5);
                bVar1 = (byte)*puVar3;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar18 = (byte *)puVar3[2];
              }
              else {
                pbVar18 = (byte *)((int)puVar3 + 1);
              }
              uVar7 = FUN_0c96fbec(pbVar18);
              *(undefined4 *)(param_2 + 0x18) = uVar7;
            }
LAB_0c885ce2:
            puVar15 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar18 = (byte *)puStack_58[2];
            }
            else {
              pbVar18 = (byte *)((int)puStack_58 + 1);
            }
            uVar7 = FUN_0c96fbd4(pbVar18);
            *(undefined4 *)(param_2 + 4) = uVar7;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar18 = (byte *)puStack_58[5];
            }
            else {
              pbVar18 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar7 = FUN_0c96fbd4(pbVar18);
            *(undefined4 *)(param_2 + 8) = uVar7;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar18 = (byte *)puStack_58[8];
            }
            else {
              pbVar18 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar7 = FUN_0c96fbd4(pbVar18);
            *(undefined4 *)(param_2 + 0xc) = uVar7;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar18 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar18 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar7 = FUN_0c96fbd4(pbVar18);
            *(undefined4 *)(param_2 + 0x10) = uVar7;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*param_1 << 0x1f) < 0) {
            param_1 = *(byte **)(param_1 + 8);
          }
          else {
            param_1 = param_1 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,param_1);
          break;
        }
LAB_0c885c4a:
        uVar11 = (uint)*(byte *)(piVar10 + 2);
        pbVar6 = (byte *)(piVar10 + 2);
        if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar3 == (uint *)(uVar11 >> 1)) {
          if (puVar3 != (uint *)0x0) {
            pbVar8 = pbVar18 + -1;
            pbVar14 = pbVar6;
            while( true ) {
              pbVar14 = pbVar14 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar14 != *pbVar8) break;
              if (pbVar6 + ((uVar11 >> 1) - (int)pbVar14) == (byte *)0x0) goto LAB_0c885cb8;
            }
            goto LAB_0c885c6c;
          }
          goto LAB_0c885cb8;
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar15 = (uint *)0x1;
LAB_0c885b84:
  puVar12 = puStack_54;
  puVar3 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar16 = puVar12;
    if (puVar3 != puVar12) {
      do {
        while (puVar12 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
          puVar16 = puStack_58;
          if (puVar12 == puVar3) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar12[2],*puVar12 & 0xfffffffe);
        puVar16 = puStack_58;
      } while (puVar12 != puVar3);
    }
LAB_0c885b9c:
    puStack_54 = puVar3;
    FUN_0c688864(puVar16,iStack_50 - (int)puVar16);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar15;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar15;
}


