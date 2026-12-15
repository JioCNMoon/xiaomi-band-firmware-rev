// FUN_0c392a50 @ 0xc392a50  (thumb)

uint * FUN_0c392a50(uint *param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint extraout_r1;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  byte *pbVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puStack_78;
  uint uStack_6c;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint *puStack_30;
  int iStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar9 = param_2[3];
  puVar23 = param_3;
  puStack_78 = param_2;
  if (uVar9 == 0) goto LAB_0c392b74;
  bVar2 = (byte)*param_3;
  puVar13 = (uint *)(bVar2 & 1);
  if ((bVar2 & 1) != 0) goto LAB_0c39303a;
  uVar17 = (uint)(bVar2 >> 1);
  if (uVar17 == 0) goto LAB_0c39329a;
  uVar9 = uVar17 + 1;
LAB_0c392a80:
  if (uVar9 < 0xb) {
    uStack_60 = 0;
    iStack_5c = 0;
    uStack_64 = (uVar9 & 0x7f) << 1;
  }
  else {
    uVar14 = uVar17 + 0x11 & 0xfffffff0;
    iStack_5c = FUN_0c9c1e5c(uVar14);
    uStack_64 = uVar14 | 1;
    puVar13 = (uint *)((byte)*param_3 & 1);
    uStack_60 = uVar9;
  }
  iVar3 = iStack_5c;
  if (-1 < (int)(uStack_64 << 0x1f)) {
    iVar3 = (int)&uStack_64 + 1;
  }
  if (puVar13 == (uint *)0x0) {
    pbVar10 = (byte *)((int)param_3 + 1);
  }
  else {
    pbVar10 = (byte *)param_3[2];
  }
  iVar3 = func_0x0c595c58(iVar3,pbVar10,uVar17);
  *(undefined1 *)(iVar3 + uVar17) = 0x2f;
  *(undefined1 *)(iVar3 + uVar9) = 0;
  uVar9 = puStack_78[3];
LAB_0c392ac6:
  FUN_0c39b588(&puStack_58,uVar9,&uStack_64);
  puVar15 = puStack_54;
  puVar23 = puStack_58;
  iVar3 = (int)puStack_54 - (int)puStack_58;
  puVar20 = (uint *)param_1[1];
  puVar13 = (uint *)*param_1;
  if (0 < iVar3) {
    if ((int)(param_1[2] - (int)puVar20) < iVar3) {
      uVar9 = ((int)puVar20 - (int)puVar13 >> 2) * -0x55555555 + (iVar3 >> 2) * -0x55555555;
      if (0x15555555 < uVar9) goto LAB_0c393036;
      uVar17 = param_1[2] - (int)puVar13;
      iVar12 = (int)uVar17 >> 2;
      if (uVar17 < 0x7fffffed) {
        if ((uint)(iVar12 * 0x55555556) < uVar9) {
          iVar12 = uVar9 * 0xc;
          goto LAB_0c393334;
        }
        if (iVar12 * 0x55555556 != 0) {
          iVar12 = iVar12 << 3;
          goto LAB_0c393334;
        }
        iVar6 = 0;
        uStack_6c = 0;
      }
      else {
        iVar12 = -4;
LAB_0c393334:
        iVar6 = FUN_0c9c1e5c(iVar12);
        uStack_6c = iVar6 + iVar12;
      }
      puVar22 = (uint *)(iVar6 + ((int)puVar20 - (int)puVar13));
      puVar23 = puVar23 + 3;
      puVar15 = puVar22;
      if (puVar22 != (uint *)0x0) {
        puVar8 = (undefined1 *)((int)puVar22 + 1);
        goto LAB_0c393366;
      }
      puVar8 = (undefined1 *)0x1;
      while( true ) {
        puVar15 = puVar15 + 3;
        puVar8 = puVar8 + 0xc;
        puVar23 = puVar23 + 3;
        if ((uint *)(iVar3 + (int)puVar22) == puVar15) break;
LAB_0c393366:
        if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
          puVar13 = (uint *)puVar23[-2];
          uVar9 = puVar23[-1];
          if (puVar13 < (uint *)0xb) {
            *(char *)puVar15 = (char)((int)puVar13 << 1);
            puVar7 = puVar8;
          }
          else {
            if ((uint *)0xffffffef < puVar13) goto LAB_0c393036;
            puVar7 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar13 + 4) & 0xfffffff0);
            *(undefined1 **)(puVar8 + 7) = puVar7;
            *puVar15 = (uint)(puVar13 + 4) & 0xfffffff0 | 1;
            *(uint **)(puVar8 + 3) = puVar13;
          }
          func_0x0c595c58(puVar7,uVar9,(byte *)((int)puVar13 + 1));
        }
        else {
          uVar17 = puVar23[-1];
          uVar9 = puVar23[-2];
          *(uint *)(puVar8 + -1) = puVar23[-3];
          *(uint *)(puVar8 + 3) = uVar9;
          *(uint *)(puVar8 + 7) = uVar17;
        }
      }
      puVar21 = (uint *)*param_1;
      puVar23 = puVar22;
      puVar13 = puVar20;
      if (puVar21 != puVar20) {
        do {
          puVar16 = puVar13 + -3;
          uVar9 = *puVar16;
          uVar17 = puVar13[-2];
          uVar14 = puVar13[-1];
          puVar13[-3] = 0;
          puVar23[-3] = uVar9;
          puVar23[-2] = uVar17;
          puVar23[-1] = uVar14;
          puVar13[-2] = 0;
          puVar13[-1] = 0;
          puVar23 = puVar23 + -3;
          puVar13 = puVar16;
        } while (puVar21 != puVar16);
        puVar22 = puVar22 + ((((uint)((int)puVar20 + (-0xc - (int)puVar21)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * -3;
      }
      puVar21 = (uint *)param_1[1];
      puVar23 = puVar20;
      puVar13 = puVar15;
      if (puVar21 != puVar20) {
        do {
          uVar9 = *puVar23;
          uVar17 = puVar23[1];
          uVar14 = puVar23[2];
          puVar23[2] = 0;
          *puVar23 = 0;
          puVar23[1] = 0;
          puVar23 = puVar23 + 3;
          *puVar13 = uVar9;
          puVar13[1] = uVar17;
          puVar13[2] = uVar14;
          puVar13 = puVar13 + 3;
        } while (puVar21 != puVar23);
        puVar15 = puVar15 + ((((uint)((int)puVar21 + (-0xc - (int)puVar20)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * 3;
        puVar20 = (uint *)param_1[1];
      }
      param_1[1] = (uint)puVar15;
      puVar23 = (uint *)*param_1;
      uVar9 = param_1[2];
      *param_1 = (uint)puVar22;
      param_1[2] = uStack_6c;
      if (puVar23 == puVar20) {
        if (puVar20 == (uint *)0x0) goto LAB_0c392b3c;
      }
      else {
        do {
          while (puVar13 = puVar20 + -3, -1 < (int)((uint)(byte)*puVar13 << 0x1f)) {
            puVar20 = puVar13;
            if (puVar23 == puVar13) goto LAB_0c39344e;
          }
          FUN_0c9c1eac(puVar20[-1],*puVar13 & 0xfffffffe);
          puVar20 = puVar13;
        } while (puVar23 != puVar13);
      }
LAB_0c39344e:
      FUN_0c9c1eac(puVar23,uVar9 - (int)puVar23);
    }
    else {
      if (puStack_54 != puStack_58) {
        puVar23 = puStack_58 + 3;
        if (puVar20 != (uint *)0x0) {
          pbVar10 = (byte *)((int)puVar20 + 1);
          goto LAB_0c392b0e;
        }
        puVar20 = (uint *)0xc;
        pbVar10 = (byte *)0xd;
        puVar21 = puStack_58 + 6;
        puVar22 = puVar23;
        while (puVar23 = puVar21, puVar15 != puVar22) {
LAB_0c392b0e:
          if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
            uVar17 = puVar23[-2];
            uVar9 = puVar23[-1];
            if (uVar17 < 0xb) {
              *(byte *)puVar20 = (byte)(uVar17 << 1);
              pbVar18 = pbVar10;
            }
            else {
              if (0xffffffef < uVar17) goto LAB_0c393036;
              uVar14 = uVar17 + 0x10 & 0xfffffff0;
              pbVar18 = (byte *)FUN_0c9c1e5c(uVar14);
              *(byte **)(pbVar10 + 7) = pbVar18;
              *puVar20 = uVar14 | 1;
              *(uint *)(pbVar10 + 3) = uVar17;
            }
            puVar13 = (uint *)(uVar17 + 1);
            func_0x0c595c58(pbVar18,uVar9);
          }
          else {
            puVar13 = (uint *)puVar23[-1];
            uVar9 = puVar23[-2];
            *(uint *)(pbVar10 + -1) = puVar23[-3];
            *(uint *)(pbVar10 + 3) = uVar9;
            *(uint **)(pbVar10 + 7) = puVar13;
          }
          puVar20 = puVar20 + 3;
          pbVar10 = pbVar10 + 0xc;
          puVar21 = puVar23 + 3;
          puVar22 = puVar23;
        }
      }
      param_1[1] = (uint)puVar20;
    }
  }
LAB_0c392b3c:
  puVar13 = puStack_58;
  puVar23 = puStack_54;
  if (puStack_58 != (uint *)0x0) {
    while (puVar20 = puVar23, puVar23 != puVar13) {
      while (puVar23 = puVar20 + -3, (int)((uint)(byte)*puVar23 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar20[-1],*puVar23 & 0xfffffffe);
        puVar20 = puVar23;
        if (puVar23 == puVar13) goto LAB_0c392b56;
      }
    }
LAB_0c392b56:
    puStack_54 = puVar13;
    FUN_0c9c1eac(puStack_58,iStack_50 - (int)puStack_58);
  }
  puVar23 = param_3;
  if ((int)(uStack_64 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_5c,uStack_64 & 0xfffffffe);
  }
LAB_0c392b74:
  uVar9 = puStack_78[4];
  if (uVar9 != 0) {
    bVar2 = (byte)*puVar23;
    puVar13 = (uint *)(bVar2 & 1);
    if ((bVar2 & 1) == 0) {
      uVar17 = (uint)(bVar2 >> 1);
      if (uVar17 == 0) goto LAB_0c3932e4;
      uVar9 = uVar17 + 1;
LAB_0c392b92:
      if (uVar9 < 0xb) {
        uStack_40 = (uVar9 & 0x7f) << 1;
        uStack_3c = 0;
        iStack_38 = 0;
      }
      else {
        uVar14 = uVar17 + 0x11 & 0xfffffff0;
        iStack_38 = FUN_0c9c1e5c(uVar14);
        uStack_40 = uVar14 | 1;
        puVar13 = (uint *)((byte)*puVar23 & 1);
        uStack_3c = uVar9;
      }
      iVar3 = iStack_38;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        iVar3 = (int)&uStack_40 + 1;
      }
      if (puVar13 == (uint *)0x0) {
        pbVar10 = (byte *)((int)puVar23 + 1);
      }
      else {
        pbVar10 = (byte *)puVar23[2];
      }
      iVar3 = func_0x0c595c58(iVar3,pbVar10,uVar17);
      *(undefined1 *)(iVar3 + uVar17) = 0x2f;
      *(undefined1 *)(iVar3 + uVar9) = 0;
      uVar9 = puStack_78[4];
    }
    else {
      uVar17 = puVar23[1];
      if (uVar17 != 0) {
        uVar9 = uVar17 + 1;
        param_3 = puVar23;
        if (0xffffffef < uVar9) goto LAB_0c393036;
        goto LAB_0c392b92;
      }
LAB_0c3932e4:
      uStack_40 = 0;
    }
    FUN_0c39d9f0(&puStack_34,uVar9,&uStack_40);
    puVar20 = puStack_30;
    if (puStack_30 == puStack_34) {
      puVar15 = puStack_34;
      puVar13 = puStack_34;
      if (puStack_34 != (uint *)0x0) goto LAB_0c392cc0;
    }
    else {
      pbVar10 = (byte *)((int)puStack_34 + 1);
      puVar22 = puStack_34;
      do {
        puVar15 = (uint *)*param_1;
        puVar21 = (uint *)param_1[1];
        if (puVar21 == puVar15) {
          puVar16 = (uint *)param_1[2];
          puVar13 = puVar15;
          if (puVar16 == puVar15) {
            uVar9 = 1;
            iVar3 = 0;
            goto LAB_0c3930ce;
          }
LAB_0c39308c:
          if (puVar21 == (uint *)0x0) {
            puVar15 = (uint *)0xc;
          }
          else {
LAB_0c393092:
            puVar15 = puVar21 + 3;
            if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
              uVar9 = *(uint *)(pbVar10 + 3);
              param_3 = *(uint **)(pbVar10 + 7);
              if (uVar9 < 0xb) {
                pbVar18 = (byte *)((int)puVar21 + 1);
                *(byte *)puVar21 = (byte)(uVar9 << 1);
              }
              else {
                if (0xffffffef < uVar9) goto LAB_0c393036;
                uVar17 = uVar9 + 0x10 & 0xfffffff0;
                pbVar18 = (byte *)FUN_0c9c1e5c(uVar17);
                puVar21[2] = (uint)pbVar18;
                *puVar21 = uVar17 | 1;
                puVar21[1] = uVar9;
              }
              func_0x0c595c58(pbVar18,param_3,uVar9 + 1);
            }
            else {
              uVar9 = *(uint *)(pbVar10 + 3);
              uVar17 = *(uint *)(pbVar10 + 7);
              *puVar21 = *(uint *)(pbVar10 + -1);
              puVar21[1] = uVar9;
              puVar21[2] = uVar17;
            }
          }
          param_1[1] = (uint)puVar15;
        }
        else {
          pbVar18 = (byte *)((int)puVar15 + 1);
          bVar2 = pbVar10[-1];
          do {
            param_3 = (uint *)(pbVar18 + -1);
            if ((int)((uint)pbVar18[-1] << 0x1f) < 0) {
              puVar13 = *(uint **)(pbVar18 + 3);
              if ((bVar2 & 1) == 0) {
                if (puVar13 == (uint *)(uint)(byte)((byte)*puVar22 >> 1)) {
                  uVar5 = *(undefined4 *)(pbVar18 + 7);
                  pbVar11 = pbVar10;
LAB_0c392c3a:
                  iVar3 = FUN_0ca4ed90(uVar5,pbVar11);
                  if (iVar3 == 0) {
                    if (puVar21 != param_3) goto LAB_0c392c96;
                    break;
                  }
                }
              }
              else if (*(uint **)(pbVar10 + 3) == puVar13) {
                pbVar11 = *(byte **)(pbVar10 + 7);
                uVar5 = *(undefined4 *)(pbVar18 + 7);
                goto LAB_0c392c3a;
              }
            }
            else {
              uVar9 = (uint)(pbVar18[-1] >> 1);
              puVar13 = param_3;
              if ((bVar2 & 1) == 0) {
                pbVar11 = pbVar10;
                if (uVar9 == (byte)((byte)*puVar22 >> 1)) {
LAB_0c392c76:
                  if (uVar9 == 0) {
LAB_0c392c8e:
                    if (puVar21 != param_3) goto LAB_0c392c96;
                    puVar16 = (uint *)param_1[2];
                    if (puVar21 != puVar16) goto LAB_0c393092;
                    goto LAB_0c3930ba;
                  }
                  pbVar11 = pbVar11 + -1;
                  while( true ) {
                    puVar13 = (uint *)((int)puVar13 + 1);
                    pbVar11 = pbVar11 + 1;
                    if (*(byte *)puVar13 != *pbVar11) break;
                    if (pbVar18 + uVar9 + (-1 - (int)puVar13) == (byte *)0x0) goto LAB_0c392c8e;
                  }
                }
              }
              else if (*(uint *)(pbVar10 + 3) == uVar9) {
                pbVar11 = *(byte **)(pbVar10 + 7);
                goto LAB_0c392c76;
              }
            }
            puVar16 = (uint *)(pbVar18 + 0xb);
            pbVar18 = pbVar18 + 0xc;
          } while (puVar21 != puVar16);
          puVar16 = (uint *)param_1[2];
          if (puVar21 != puVar16) goto LAB_0c39308c;
LAB_0c3930ba:
          iVar3 = (int)puVar21 - (int)puVar15;
          puVar13 = (uint *)0x15555555;
          uVar9 = (iVar3 >> 2) * -0x55555555 + 1;
          if (0x15555555 < uVar9) goto LAB_0c393036;
LAB_0c3930ce:
          iVar12 = (int)puVar16 - (int)puVar15 >> 2;
          puVar13 = (uint *)(iVar12 * -0x55555555);
          if ((uint)((int)puVar16 - (int)puVar15) < 0x7fffffed) {
            if ((uint)(iVar12 * 0x55555556) < uVar9) {
              iVar12 = uVar9 * 0xc;
              goto LAB_0c393464;
            }
            if (iVar12 * 0x55555556 != 0) {
              iVar12 = iVar12 * 8;
              goto LAB_0c393464;
            }
            iVar6 = 0;
            uStack_6c = 0;
          }
          else {
            iVar12 = -4;
LAB_0c393464:
            iVar6 = FUN_0c9c1e5c(iVar12);
            uStack_6c = iVar6 + iVar12;
          }
          puVar15 = (uint *)(iVar6 + iVar3);
          if (puVar15 != (uint *)0x0) {
            if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
              uVar9 = *(uint *)(pbVar10 + 3);
              param_3 = *(uint **)(pbVar10 + 7);
              if (uVar9 < 0xb) {
                puVar8 = (undefined1 *)((int)puVar15 + 1);
                *(char *)puVar15 = (char)(uVar9 << 1);
              }
              else {
                if (0xffffffef < uVar9) goto LAB_0c393036;
                uVar17 = uVar9 + 0x10 & 0xfffffff0;
                puVar8 = (undefined1 *)FUN_0c9c1e5c(uVar17);
                *puVar15 = uVar17 | 1;
                puVar15[1] = uVar9;
                puVar15[2] = (uint)puVar8;
              }
              func_0x0c595c58(puVar8,param_3,uVar9 + 1);
            }
            else {
              uVar9 = *(uint *)(pbVar10 + 3);
              uVar17 = *(uint *)(pbVar10 + 7);
              *puVar15 = *(uint *)(pbVar10 + -1);
              puVar15[1] = uVar9;
              puVar15[2] = uVar17;
            }
          }
          puVar24 = (uint *)*param_1;
          puVar16 = (uint *)param_1[1];
          puVar13 = puVar16;
          puVar21 = puVar15;
          if (puVar16 == puVar24) {
            *param_1 = (uint)puVar15;
            param_1[1] = (uint)(puVar15 + 3);
            uVar9 = param_1[2];
            param_1[2] = uStack_6c;
LAB_0c393668:
            if (puVar24 != (uint *)0x0) {
LAB_0c393198:
              FUN_0c9c1eac(puVar24,uVar9 - (int)puVar24);
            }
          }
          else {
            do {
              puVar19 = puVar13 + -3;
              uVar9 = *puVar19;
              uVar17 = puVar13[-2];
              uVar14 = puVar13[-1];
              puVar13[-3] = 0;
              puVar21[-3] = uVar9;
              puVar21[-2] = uVar17;
              puVar21[-1] = uVar14;
              puVar13[-2] = 0;
              puVar13[-1] = 0;
              puVar13 = puVar19;
              puVar21 = puVar21 + -3;
            } while (puVar24 != puVar19);
            iVar3 = -0xc - (int)puVar24;
            puVar24 = (uint *)*param_1;
            puVar13 = (uint *)param_1[1];
            *param_1 = (uint)(puVar15 +
                             ((((uint)((int)puVar16 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                             -3);
            uVar9 = param_1[2];
            param_1[1] = (uint)(puVar15 + 3);
            param_1[2] = uStack_6c;
            if (puVar24 == puVar13) goto LAB_0c393668;
            do {
              while (puVar15 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
                puVar13 = puVar15;
                if (puVar15 == puVar24) goto LAB_0c393198;
              }
              FUN_0c9c1eac(puVar13[-1],*puVar15 & 0xfffffffe);
              puVar13 = puVar15;
            } while (puVar15 != puVar24);
            FUN_0c9c1eac(puVar24,uVar9 - (int)puVar24);
          }
        }
LAB_0c392c96:
        puVar15 = puStack_34;
        puVar22 = puVar22 + 3;
        pbVar10 = pbVar10 + 0xc;
      } while (puVar20 != puVar22);
      puVar20 = puStack_30;
      puVar13 = puStack_30;
      if (puStack_34 != (uint *)0x0) {
        while (puVar22 = puVar20, puVar15 != puVar20) {
          while (puVar20 = puVar22 + -3, puVar13 = puStack_34,
                (int)((uint)(byte)*puVar20 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar22[-1],*puVar20 & 0xfffffffe);
            puVar13 = puStack_34;
            puVar22 = puVar20;
            if (puVar15 == puVar20) goto LAB_0c392cc0;
          }
        }
LAB_0c392cc0:
        puStack_30 = puVar15;
        FUN_0c9c1eac(puVar13,iStack_2c - (int)puVar13);
      }
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
    }
  }
  bVar2 = (byte)*puStack_78;
  puVar13 = (uint *)(bVar2 & 1);
  if ((bVar2 & 1) == 0) {
    uVar9 = (uint)(bVar2 >> 1);
    uVar17 = uVar9 + 1;
    if (uVar17 < 0xb) goto LAB_0c392d02;
LAB_0c392ff8:
    uVar14 = uVar9 + 0x11 & 0xfffffff0;
    iStack_38 = FUN_0c9c1e5c(uVar14);
    uStack_40 = uVar14 | 1;
    puVar13 = (uint *)((byte)*puStack_78 & 1);
    uStack_3c = uVar17;
  }
  else {
    uVar9 = puStack_78[1];
    uVar17 = uVar9 + 1;
    param_3 = puVar23;
    if (0xffffffef < uVar17) {
LAB_0c393036:
      do {
        FUN_0ca47fd4();
        uVar9 = extraout_r1;
LAB_0c39303a:
        uVar17 = param_3[1];
        if (uVar17 == 0) goto LAB_0c39329a;
        uVar9 = uVar17 + 1;
        if (uVar9 < 0xfffffff0) goto LAB_0c392a80;
      } while( true );
    }
    if (10 < uVar17) goto LAB_0c392ff8;
LAB_0c392d02:
    uStack_40 = (uVar17 & 0x7f) << 1;
    uStack_3c = 0;
    iStack_38 = 0;
  }
  iVar3 = iStack_38;
  if (-1 < (int)(uStack_40 << 0x1f)) {
    iVar3 = (int)&uStack_40 + 1;
  }
  if (puVar13 == (uint *)0x0) {
    pbVar10 = (byte *)((int)puStack_78 + 1);
  }
  else {
    pbVar10 = (byte *)puStack_78[2];
  }
  if (uVar9 != 0) {
    iVar3 = func_0x0c595c58(iVar3,pbVar10,uVar9);
  }
  *(undefined1 *)(iVar3 + uVar9) = 0x2f;
  *(undefined1 *)(iVar3 + uVar17) = 0;
  if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
    uVar9 = puVar23[1];
    pbVar10 = (byte *)puVar23[2];
  }
  else {
    pbVar10 = (byte *)((int)puVar23 + 1);
    uVar9 = (uint)(byte)((byte)*puVar23 >> 1);
  }
  puVar4 = (undefined4 *)FUN_0c9c25bc(&uStack_40,pbVar10,uVar9);
  puStack_34 = (uint *)*puVar4;
  puStack_30 = (uint *)puVar4[1];
  iStack_2c = puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  FUN_0c393bec(&puStack_4c,&puStack_34);
  if ((int)puStack_34 << 0x1f < 0) {
    FUN_0c9c1eac(iStack_2c,(uint)puStack_34 & 0xfffffffe);
  }
  puVar13 = (uint *)(uStack_40 << 0x1f);
  if ((int)puVar13 < 0) {
    FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
    if (puStack_48 != puStack_4c) goto LAB_0c392d92;
  }
  else if (puStack_48 != puStack_4c) {
LAB_0c392d92:
    puVar23 = puStack_48;
    pbVar10 = (byte *)((int)puStack_4c + 1);
    puVar20 = puStack_4c;
    do {
      puVar15 = (uint *)*param_1;
      puVar22 = (uint *)param_1[1];
      if (puVar22 == puVar15) {
        puVar21 = (uint *)param_1[2];
        if (puVar15 == puVar21) {
          puVar13 = (uint *)0x1;
          iVar3 = 0;
          goto LAB_0c392ee8;
        }
LAB_0c392ea8:
        if (puVar22 == (uint *)0x0) {
          puVar15 = (uint *)0xc;
        }
        else {
LAB_0c392eae:
          puVar15 = puVar22 + 3;
          if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
            uVar9 = *(uint *)(pbVar10 + 3);
            param_3 = *(uint **)(pbVar10 + 7);
            if (uVar9 < 0xb) {
              pbVar18 = (byte *)((int)puVar22 + 1);
              *(byte *)puVar22 = (byte)(uVar9 << 1);
            }
            else {
              if (0xffffffef < uVar9) goto LAB_0c393036;
              uVar17 = uVar9 + 0x10 & 0xfffffff0;
              pbVar18 = (byte *)FUN_0c9c1e5c(uVar17);
              puVar22[2] = (uint)pbVar18;
              *puVar22 = uVar17 | 1;
              puVar22[1] = uVar9;
            }
            puVar13 = (uint *)(uVar9 + 1);
            func_0x0c595c58(pbVar18,param_3);
          }
          else {
            uVar9 = *(uint *)(pbVar10 + 3);
            puVar13 = *(uint **)(pbVar10 + 7);
            *puVar22 = *(uint *)(pbVar10 + -1);
            puVar22[1] = uVar9;
            puVar22[2] = (uint)puVar13;
          }
        }
        param_1[1] = (uint)puVar15;
      }
      else {
        bVar2 = pbVar10[-1];
        pbVar18 = (byte *)((int)puVar15 + 1);
        do {
          param_3 = (uint *)(pbVar18 + -1);
          if ((int)((uint)pbVar18[-1] << 0x1f) < 0) {
            puVar13 = *(uint **)(pbVar18 + 3);
            if ((bVar2 & 1) == 0) {
              if (puVar13 == (uint *)(uint)(byte)((byte)*puVar20 >> 1)) {
                uVar5 = *(undefined4 *)(pbVar18 + 7);
                pbVar11 = pbVar10;
LAB_0c392dd8:
                iVar3 = FUN_0ca4ed90(uVar5,pbVar11);
                if (iVar3 == 0) {
                  if (puVar22 != param_3) goto LAB_0c392e38;
                  break;
                }
              }
            }
            else if (*(uint **)(pbVar10 + 3) == puVar13) {
              pbVar11 = *(byte **)(pbVar10 + 7);
              uVar5 = *(undefined4 *)(pbVar18 + 7);
              goto LAB_0c392dd8;
            }
          }
          else {
            puVar21 = (uint *)(uint)(pbVar18[-1] >> 1);
            if ((bVar2 & 1) == 0) {
              puVar13 = (uint *)(uint)(byte)*puVar20;
              pbVar11 = pbVar10;
              if (puVar21 == (uint *)(uint)(byte)((byte)*puVar20 >> 1)) {
LAB_0c392e12:
                if (puVar21 == (uint *)0x0) {
LAB_0c392e2a:
                  if (puVar22 != param_3) goto LAB_0c392e38;
                  puVar21 = (uint *)param_1[2];
                  if (puVar22 != puVar21) goto LAB_0c392eae;
                  goto LAB_0c392ed4;
                }
                pbVar11 = pbVar11 + -1;
                puVar16 = param_3;
                while( true ) {
                  puVar16 = (uint *)((int)puVar16 + 1);
                  pbVar11 = pbVar11 + 1;
                  if (*(byte *)puVar16 != *pbVar11) break;
                  puVar13 = (uint *)(pbVar18 + (-1 - (int)puVar16));
                  if ((byte *)((int)puVar13 + (int)puVar21) == (byte *)0x0) goto LAB_0c392e2a;
                }
              }
            }
            else {
              puVar13 = *(uint **)(pbVar10 + 3);
              if (puVar13 == puVar21) {
                pbVar11 = *(byte **)(pbVar10 + 7);
                goto LAB_0c392e12;
              }
            }
          }
          puVar13 = (uint *)(pbVar18 + 0xb);
          pbVar18 = pbVar18 + 0xc;
        } while (puVar22 != puVar13);
        puVar21 = (uint *)param_1[2];
        if (puVar22 != puVar21) goto LAB_0c392ea8;
LAB_0c392ed4:
        iVar3 = (int)puVar22 - (int)puVar15;
        puVar13 = (uint *)((iVar3 >> 2) * -0x55555555 + 1);
        if ((uint *)0x15555555 < puVar13) goto LAB_0c393036;
LAB_0c392ee8:
        iVar12 = (int)puVar21 - (int)puVar15 >> 2;
        if ((uint)((int)puVar21 - (int)puVar15) < 0x7fffffed) {
          if ((uint *)(iVar12 * 0x55555556) < puVar13) {
            iVar12 = (int)puVar13 * 0xc;
            goto LAB_0c393052;
          }
          if (iVar12 * 0x55555556 != 0) {
            iVar12 = iVar12 * 8;
            goto LAB_0c393052;
          }
          iVar6 = 0;
          uStack_6c = 0;
        }
        else {
          iVar12 = -4;
LAB_0c393052:
          iVar6 = FUN_0c9c1e5c(iVar12);
          uStack_6c = iVar6 + iVar12;
        }
        puVar15 = (uint *)(iVar6 + iVar3);
        if (puVar15 != (uint *)0x0) {
          if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
            uVar9 = *(uint *)(pbVar10 + 3);
            param_3 = *(uint **)(pbVar10 + 7);
            if (uVar9 < 0xb) {
              pbVar18 = (byte *)((int)puVar15 + 1);
              *(byte *)puVar15 = (byte)(uVar9 << 1);
            }
            else {
              if (0xffffffef < uVar9) goto LAB_0c393036;
              uVar17 = uVar9 + 0x10 & 0xfffffff0;
              pbVar18 = (byte *)FUN_0c9c1e5c(uVar17);
              *puVar15 = uVar17 | 1;
              puVar15[1] = uVar9;
              puVar15[2] = (uint)pbVar18;
            }
            puVar13 = (uint *)(uVar9 + 1);
            func_0x0c595c58(pbVar18,param_3);
          }
          else {
            uVar9 = *(uint *)(pbVar10 + 3);
            puVar13 = *(uint **)(pbVar10 + 7);
            *puVar15 = *(uint *)(pbVar10 + -1);
            puVar15[1] = uVar9;
            puVar15[2] = (uint)puVar13;
          }
        }
        puVar24 = (uint *)*param_1;
        puVar16 = (uint *)param_1[1];
        puVar22 = puVar16;
        puVar21 = puVar15;
        if (puVar16 == puVar24) {
          *param_1 = (uint)puVar15;
          param_1[1] = (uint)(puVar15 + 3);
          uVar9 = param_1[2];
          param_1[2] = uStack_6c;
LAB_0c39361e:
          if (puVar24 != (uint *)0x0) {
LAB_0c392fb0:
            FUN_0c9c1eac(puVar24,uVar9 - (int)puVar24);
          }
        }
        else {
          do {
            puVar13 = puVar22 + -3;
            uVar9 = *puVar13;
            uVar17 = puVar22[-2];
            uVar14 = puVar22[-1];
            puVar22[-3] = 0;
            puVar21[-3] = uVar9;
            puVar21[-2] = uVar17;
            puVar21[-1] = uVar14;
            puVar22[-2] = 0;
            puVar22[-1] = 0;
            puVar22 = puVar13;
            puVar21 = puVar21 + -3;
          } while (puVar24 != puVar13);
          iVar3 = -0xc - (int)puVar24;
          puVar13 = (uint *)0x2aaaaaab;
          puVar24 = (uint *)*param_1;
          puVar22 = (uint *)param_1[1];
          *param_1 = (uint)(puVar15 +
                           ((((uint)((int)puVar16 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                           -3);
          uVar9 = param_1[2];
          param_1[1] = (uint)(puVar15 + 3);
          param_1[2] = uStack_6c;
          puStack_78 = puVar15;
          if (puVar24 == puVar22) goto LAB_0c39361e;
          do {
            while( true ) {
              puVar15 = puVar22 + -3;
              puVar13 = (uint *)((uint)(byte)*puVar15 << 0x1f);
              if ((int)puVar13 < 0) break;
              puVar22 = puVar15;
              if (puVar15 == puVar24) goto LAB_0c392fb0;
            }
            FUN_0c9c1eac(puVar22[-1],*puVar15 & 0xfffffffe);
            puVar22 = puVar15;
          } while (puVar15 != puVar24);
          FUN_0c9c1eac(puVar24,uVar9 - (int)puVar24);
        }
      }
LAB_0c392e38:
      puVar15 = puStack_4c;
      puVar20 = puVar20 + 3;
      pbVar10 = pbVar10 + 0xc;
      if (puVar23 == puVar20) {
        bVar1 = puStack_4c == (uint *)0x0;
        puVar23 = puStack_4c;
        puStack_4c = puStack_48;
        if (bVar1) {
          return param_1;
        }
        while (puVar13 = puStack_48, puVar15 != puVar13) {
          puStack_48 = puVar13 + -3;
          puStack_4c = puVar23;
          if ((int)((uint)(byte)*puStack_48 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar13[-1],*puStack_48 & 0xfffffffe);
            puVar23 = puStack_4c;
          }
        }
        goto LAB_0c392e60;
      }
    } while( true );
  }
  if (puStack_4c == (uint *)0x0) {
    return param_1;
  }
LAB_0c392e60:
  FUN_0c9c1eac(puStack_4c,iStack_44 - (int)puStack_4c);
  return param_1;
LAB_0c39329a:
  uStack_64 = 0;
  goto LAB_0c392ac6;
}


