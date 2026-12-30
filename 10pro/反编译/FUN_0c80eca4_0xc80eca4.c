// FUN_0c80eca4 @ 0xc80eca4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c80eca4(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  byte bVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  bool bVar20;
  uint *puStack_a4;
  uint *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  uint *puStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  char cStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 uStack_85;
  uint uStack_84;
  undefined4 uStack_80;
  uint *puStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint *puStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined2 uStack_6a;
  uint uStack_68;
  undefined4 *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  uint uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  uint *puStack_3c;
  int iStack_38;
  byte *pbStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar8 = (undefined4 *)(param_1 + 8);
  puVar18 = puVar8;
  if ((undefined4 *)*puVar8 != (undefined4 *)0x0) {
    pbStack_34 = (byte *)((int)param_2 + 1);
    uStack_2c = (byte)*param_2 & 1;
    uStack_30 = ((uint)(byte)*param_2 << 0x18) >> 0x19;
    puVar3 = (undefined4 *)*puVar8;
    puStack_3c = param_3;
    iStack_38 = param_1;
LAB_0c80ecd4:
    do {
      puVar8 = puVar3;
      if ((int)((uint)*(byte *)(puVar8 + 4) << 0x1f) < 0) {
        uVar16 = puVar8[5];
        iVar6 = puVar8[6];
      }
      else {
        iVar6 = (int)puVar8 + 0x11;
        uVar16 = (uint)(*(byte *)(puVar8 + 4) >> 1);
      }
      pbVar2 = pbStack_34;
      uVar10 = uStack_30;
      if (uStack_2c != 0) {
        pbVar2 = (byte *)param_2[2];
        uVar10 = param_2[1];
      }
      uVar12 = uVar16;
      if (uVar10 <= uVar16) {
        uVar12 = uVar10;
      }
      iVar6 = FUN_0c130b48(pbVar2,iVar6,uVar12);
      if (iVar6 == 0) {
        if (uVar16 <= uVar10) goto LAB_0c80ed06;
      }
      else if (-1 < iVar6) {
LAB_0c80ed06:
        if ((int)((uint)*(byte *)(puVar8 + 4) << 0x1f) < 0) {
          uVar16 = puVar8[5];
          iVar6 = puVar8[6];
        }
        else {
          uVar16 = (uint)(*(byte *)(puVar8 + 4) >> 1);
          iVar6 = (int)puVar8 + 0x11;
        }
        uVar12 = uVar10;
        if (uVar16 <= uVar10) {
          uVar12 = uVar16;
        }
        iVar6 = FUN_0c130b48(iVar6,pbVar2,uVar12);
        param_3 = puStack_3c;
        param_1 = iStack_38;
        if (iVar6 == 0) {
          if (uVar10 <= uVar16) {
LAB_0c80ed2e:
            puVar17 = (uint *)*puVar18;
            if (puVar17 != (uint *)0x0) goto LAB_0c80ed38;
            break;
          }
        }
        else if (-1 < iVar6) goto LAB_0c80ed2e;
        if ((undefined4 *)puVar8[1] == (undefined4 *)0x0) {
          puVar18 = puVar8 + 1;
          break;
        }
        puVar3 = (undefined4 *)puVar8[1];
        puVar18 = puVar8 + 1;
        goto LAB_0c80ecd4;
      }
      puVar3 = (undefined4 *)*puVar8;
      param_3 = puStack_3c;
      param_1 = iStack_38;
      puVar18 = puVar8;
    } while ((undefined4 *)*puVar8 != (undefined4 *)0x0);
  }
  puVar17 = (uint *)FUN_0c689664(0x28);
  puVar9 = puVar17 + 4;
  if (puVar9 == (uint *)0x0) goto LAB_0c80ed9a;
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar16 = param_2[1];
    uVar10 = param_2[2];
    if (uVar16 < 0xb) {
      *(byte *)puVar9 = (byte)(uVar16 << 1);
      pbVar2 = (byte *)((int)puVar17 + 0x11);
    }
    else {
      if (0xffffffef < uVar16) {
        uVar19 = 0xc80ef27;
        puVar3 = (undefined4 *)heapcheck();
        puVar15 = &uStack_8c;
        uStack_8c._1_3_ = (undefined3)*_FUN_0c80f228;
        uStack_8c = CONCAT31(uStack_8c._1_3_,8);
        cStack_88 = (char)((uint)*_FUN_0c80f228 >> 0x18);
        uStack_87 = 0;
        puStack_64 = puVar8;
        puStack_60 = param_3;
        puStack_5c = puVar17;
        puStack_58 = auStack_40;
        iStack_54 = param_1;
        puStack_50 = puVar18;
        uStack_4c = uVar10;
        puStack_48 = puVar9;
        uStack_44 = uVar19;
        FUN_0c81de10(&puStack_a4,*puVar3,puVar15);
        if ((int)(uStack_8c << 0x1f) < 0) {
          FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
        }
        puVar11 = puStack_a0;
        puVar7 = puStack_a4;
        puVar9 = puStack_a4;
        if (puStack_a0 != puStack_a4) {
LAB_0c80ef74:
          puVar17 = puVar9 + 3;
          if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
            uVar16 = puVar9[1];
            if (uVar16 < 6) goto LAB_0c80ef8c;
            pbVar2 = (byte *)puVar9[2];
LAB_0c80f18c:
            uStack_8c = CONCAT31(uStack_8c._1_3_,10);
            func_0x0c4c7d80((int)&uStack_8c + 1,pbVar2 + (uVar16 - 5),5);
            uStack_86 = 0;
            iVar6 = FUN_0c15da8c(puVar15,0,0xffffffff,0x2ccb7f5c,5);
            if (iVar6 != 0) {
              if ((int)((uStack_8c & 0xff) << 0x1f) < 0) {
                FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
              }
              goto LAB_0c80ef8c;
            }
            if ((int)((uStack_8c & 0xff) << 0x1f) < 0) {
              FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
            }
            goto LAB_0c80f152;
          }
          uVar16 = (uint)(byte)((byte)*puVar7 >> 1);
          if (0xb < (byte)*puVar7) {
            pbVar2 = (byte *)((int)puVar9 + 1);
            goto LAB_0c80f18c;
          }
LAB_0c80ef8c:
          param_3 = (uint *)((int)puVar11 + -0xb);
          puVar11 = puVar11 + -3;
          if (puVar11 != puVar7) {
            do {
              if ((int)((uint)*(byte *)((int)param_3 + -1) << 0x1f) < 0) {
                uVar16 = *(uint *)((int)param_3 + 3);
                if (5 < uVar16) {
                  puVar14 = *(uint **)((int)param_3 + 7);
LAB_0c80f100:
                  uStack_8c = CONCAT31(uStack_8c._1_3_,10);
                  func_0x0c4c7d80((int)&uStack_8c + 1,(byte *)((uVar16 - 5) + (int)puVar14),5);
                  uStack_86 = 0;
                  iVar6 = FUN_0c15da8c(puVar15,0,0xffffffff,0x2ccb7f5c,5);
                  if (iVar6 == 0) goto code_r0x0c80f132;
                  if ((int)((uStack_8c & 0xff) << 0x1f) < 0) {
                    FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
                  }
                }
              }
              else {
                uVar16 = (uint)(byte)((byte)*puVar11 >> 1);
                puVar14 = param_3;
                if (0xb < (byte)*puVar11) goto LAB_0c80f100;
              }
              puVar11 = puVar11 + -3;
              param_3 = param_3 + -3;
              if (puVar11 == puVar7) break;
            } while( true );
          }
          puVar11 = puVar7;
          if (puStack_a0 != puVar7) goto LAB_0c80efc2;
          goto LAB_0c80f16e;
        }
        iVar6 = 0;
        puVar11 = puStack_a4;
        goto LAB_0c80eff2;
      }
      uStack_2c = uVar16 + 0x10 & 0xfffffff0;
      uStack_30 = uVar16;
      pbVar2 = (byte *)FUN_0c689664(uStack_2c);
      puVar17[5] = uStack_30;
      puVar17[6] = (uint)pbVar2;
      *puVar9 = uStack_2c | 1;
      uVar16 = uStack_30;
    }
    func_0x0c4c7d80(pbVar2,uVar10,uVar16 + 1);
  }
  else {
    uVar16 = param_2[1];
    uVar10 = param_2[2];
    *puVar9 = *param_2;
    puVar17[5] = uVar16;
    puVar17[6] = uVar10;
  }
  puVar17[7] = 0;
  puVar17[8] = 0;
  puVar17[9] = 0;
LAB_0c80ed9a:
  puVar17[2] = (uint)puVar8;
  *puVar17 = 0;
  puVar17[1] = 0;
  *puVar18 = puVar17;
  iVar6 = **(int **)(param_1 + 4);
  puVar9 = puVar17;
  if (iVar6 != 0) {
    *(int *)(param_1 + 4) = iVar6;
    puVar9 = (uint *)*puVar18;
  }
  puVar15 = *(uint **)(param_1 + 8);
  bVar20 = puVar15 == puVar9;
  if (bVar20) {
    iVar6 = 1;
  }
  bVar13 = (byte)iVar6;
  if (!bVar20) {
    bVar13 = 0;
  }
  *(byte *)(puVar9 + 3) = bVar13;
  if (!bVar20) {
    do {
      puVar11 = (uint *)puVar9[2];
      if ((byte)puVar11[3] != 0) break;
      puVar14 = (uint *)puVar11[2];
      puVar7 = (uint *)*puVar14;
      if (puVar11 == puVar7) {
        uVar16 = puVar14[1];
        if ((uVar16 == 0) || (*(char *)(uVar16 + 0xc) != '\0')) {
          if ((uint *)*puVar11 != puVar9) {
            puVar9 = (uint *)puVar11[1];
            uVar16 = *puVar9;
            puVar11[1] = uVar16;
            if (uVar16 != 0) {
              *(uint **)(uVar16 + 8) = puVar11;
              puVar14 = (uint *)puVar11[2];
            }
            puVar9[2] = (uint)puVar14;
            puVar15 = (uint *)*puVar14;
            if (puVar11 == puVar15) {
              *puVar14 = (uint)puVar9;
            }
            if (puVar11 != puVar15) {
              puVar14[1] = (uint)puVar9;
            }
            *puVar9 = (uint)puVar11;
            puVar11[2] = (uint)puVar9;
            puVar14 = (uint *)puVar9[2];
            puVar11 = puVar9;
          }
          *(byte *)(puVar11 + 3) = 1;
          uVar10 = *puVar14;
          *(byte *)(puVar14 + 3) = 0;
          uVar16 = *(uint *)(uVar10 + 4);
          *puVar14 = uVar16;
          if (uVar16 != 0) {
            *(uint **)(uVar16 + 8) = puVar14;
          }
          puVar15 = (uint *)puVar14[2];
          *(uint **)(uVar10 + 8) = puVar15;
          puVar9 = (uint *)*puVar15;
          if (puVar14 == puVar9) {
            *puVar15 = uVar10;
          }
          if (puVar14 != puVar9) {
            puVar15[1] = uVar10;
          }
          *(uint **)(uVar10 + 4) = puVar14;
          puVar14[2] = uVar10;
          break;
        }
        *(byte *)(puVar11 + 3) = 1;
        *(bool *)(puVar14 + 3) = puVar15 == puVar14;
        *(undefined1 *)(uVar16 + 0xc) = 1;
      }
      else {
        if ((puVar7 == (uint *)0x0) || ((byte)puVar7[3] != 0)) {
          if ((uint *)*puVar11 == puVar9) {
            uVar16 = puVar9[1];
            *puVar11 = uVar16;
            if (uVar16 != 0) {
              *(uint **)(uVar16 + 8) = puVar11;
              puVar14 = (uint *)puVar11[2];
            }
            puVar9[2] = (uint)puVar14;
            puVar15 = (uint *)*puVar14;
            if (puVar11 == puVar15) {
              *puVar14 = (uint)puVar9;
            }
            if (puVar11 != puVar15) {
              puVar14[1] = (uint)puVar9;
            }
            puVar9[1] = (uint)puVar11;
            puVar11[2] = (uint)puVar9;
            puVar14 = (uint *)puVar9[2];
            puVar11 = puVar9;
          }
          *(byte *)(puVar11 + 3) = 1;
          puVar9 = (uint *)puVar14[1];
          *(byte *)(puVar14 + 3) = 0;
          uVar16 = *puVar9;
          puVar14[1] = uVar16;
          if (uVar16 != 0) {
            *(uint **)(uVar16 + 8) = puVar14;
          }
          puVar8 = (undefined4 *)puVar14[2];
          puVar9[2] = (uint)puVar8;
          puVar15 = (uint *)*puVar8;
          if (puVar14 == puVar15) {
            *puVar8 = puVar9;
          }
          if (puVar14 != puVar15) {
            puVar8[1] = puVar9;
          }
          *puVar9 = (uint)puVar14;
          puVar14[2] = (uint)puVar9;
          break;
        }
        *(byte *)(puVar11 + 3) = 1;
        *(bool *)(puVar14 + 3) = puVar15 == puVar14;
        *(byte *)(puVar7 + 3) = 1;
      }
      puVar9 = puVar14;
    } while (puVar15 != puVar14);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c80ed38:
  FUN_0c15daf8(puVar17 + 7,param_3);
  return;
code_r0x0c80f132:
  param_3 = (uint *)((uStack_8c & 0xff) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
  }
  uStack_8c = *puVar9;
  uVar16 = puVar9[1];
  uStack_84 = puVar9[2];
  cStack_88 = (char)uVar16;
  uStack_87 = (undefined1)(uVar16 >> 8);
  uStack_86 = (undefined1)(uVar16 >> 0x10);
  uStack_85 = (undefined1)(uVar16 >> 0x18);
  uVar10 = puVar11[1];
  uVar12 = puVar11[2];
  *puVar9 = *puVar11;
  puVar9[1] = uVar10;
  puVar9[2] = uVar12;
  *puVar11 = uStack_8c;
  puVar11[1] = uVar16;
  puVar11[2] = uStack_84;
LAB_0c80f152:
  puVar7 = puVar7 + 3;
  puVar9 = puVar17;
  if (puVar11 == puVar17) goto code_r0x0c80f160;
  goto LAB_0c80ef74;
code_r0x0c80f160:
  if (puStack_a0 == puVar11) {
LAB_0c80f16e:
    if (puVar11 == puStack_a4) goto LAB_0c80f176;
LAB_0c80efdc:
    iVar6 = (0x1f - LZCOUNT(((int)puVar11 - (int)puStack_a4 >> 2) * -0x55555555)) * 2;
    puVar17 = puVar7;
  }
  else {
LAB_0c80efc2:
    do {
      puVar17 = puStack_a0 + -3;
      if (-1 < (int)((uint)(byte)*puVar17 << 0x1f)) {
        puStack_a0 = puVar17;
        if (puVar17 == puVar11) break;
        goto LAB_0c80efc2;
      }
      FUN_0c688864(puStack_a0[-1],*puVar17 & 0xfffffffe);
      puStack_a0 = puVar17;
    } while (puVar17 != puVar11);
    puStack_a0 = puVar11;
    if (puVar11 != puStack_a4) goto LAB_0c80efdc;
LAB_0c80f176:
    iVar6 = 0;
    puVar17 = puVar7;
  }
LAB_0c80eff2:
  FUN_0c80c260(puStack_a4,puVar11,iVar6,1);
  if (-1 < (int)((uint)*(byte *)(puVar3 + 0xf) << 0x1f)) {
    uVar16 = (uint)(*(byte *)(puVar3 + 0xf) >> 1);
    if (uVar16 == 0) goto LAB_0c80f00e;
    puVar9 = (uint *)(uVar16 + 1);
LAB_0c80f328:
    if (puVar9 < (uint *)0xb) {
      uStack_98 = ((uint)puVar9 & 0x7f) << 1;
      puStack_94 = (uint *)0x0;
      puStack_90 = (undefined1 *)0x0;
    }
    else {
      uVar10 = uVar16 + 0x11 & 0xfffffff0;
      puStack_90 = (undefined1 *)FUN_0c689664(uVar10);
      uStack_98 = uVar10 | 1;
      puStack_94 = puVar9;
    }
    puVar4 = puStack_90;
    if (-1 < (int)(uStack_98 << 0x1f)) {
      puVar4 = (undefined1 *)((int)&uStack_98 + 1);
    }
    *puVar4 = 0x2d;
    if ((int)((uint)*(byte *)(puVar3 + 0xf) << 0x1f) < 0) {
      iVar6 = puVar3[0x11];
    }
    else {
      iVar6 = (int)puVar3 + 0x3d;
    }
    func_0x0c4c7d80(puVar4 + 1,iVar6,uVar16);
    puVar4[(int)puVar9] = 0;
LAB_0c80f01a:
    puVar17 = &uStack_98;
    puVar11 = (uint *)FUN_0c15cf50(puVar17,0);
    puVar9 = (uint *)0x0;
    uVar16 = puVar11[1];
    uStack_8c = *puVar11;
    cStack_88 = (char)uVar16;
    uStack_87 = (undefined1)(uVar16 >> 8);
    uStack_86 = (undefined1)(uVar16 >> 0x10);
    uStack_85 = (undefined1)(uVar16 >> 0x18);
    uStack_84 = puVar11[2];
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    if ((int)(uStack_98 << 0x1f) < 0) {
      FUN_0c688864(puStack_90,uStack_98 & 0xfffffffe);
    }
    if (-1 < (int)((uint)*(byte *)(puVar3 + 0xc) << 0x1f)) {
      uStack_80 = puVar3[0xc];
      puStack_7c = (uint *)puVar3[0xd];
      uStack_78 = puVar3[0xe];
      goto LAB_0c80f064;
    }
    param_3 = (uint *)puVar3[0xd];
    uVar19 = puVar3[0xe];
    if (param_3 < (uint *)0xb) {
      uStack_80 = CONCAT31(uStack_80._1_3_,(char)((int)param_3 << 1));
      uVar16 = (int)&uStack_80 + 1;
    }
    else {
      if ((uint *)0xffffffef < param_3) goto LAB_0c80f440;
      uVar16 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
      uStack_80 = (uint)(param_3 + 4) & 0xfffffff0 | 1;
      puStack_7c = param_3;
      uStack_78 = uVar16;
    }
    func_0x0c4c7d80(uVar16,uVar19,(byte *)((int)param_3 + 1));
LAB_0c80f064:
    puVar9 = (uint *)puVar3[4];
    uStack_6b = 0;
    uStack_6c = (undefined1)((uint)uRam2cb46ba4 >> 0x18);
    uVar16 = puVar3[6] - (int)puVar9;
    uStack_74 = CONCAT31((int3)uRam2cb46ba0,0x10);
    puStack_70._0_1_ = (undefined1)((uint)uRam2cb46ba0 >> 0x18);
    puStack_70 = (uint *)CONCAT31((int3)uRam2cb46ba4,puStack_70._0_1_);
    if (uVar16 < 0x24) {
      if (puVar9 != (uint *)0x0) {
        param_3 = (uint *)puVar3[5];
        if (puVar9 == param_3) goto LAB_0c80f25e;
        goto LAB_0c80f246;
      }
      uVar16 = ((int)uVar16 >> 2) * 0x55555556;
      if (uVar16 < 3) {
        uVar16 = 3;
      }
      iVar6 = uVar16 * 0xc;
      goto LAB_0c80f274;
    }
    param_3 = (uint *)puVar3[5];
    uVar16 = (int)param_3 - (int)puVar9;
    if (uVar16 < 0x24) {
      puVar7 = (uint *)((int)puVar15 + uVar16);
      puVar11 = puVar15;
      if (uVar16 != 0) {
        do {
          puVar15 = puVar11 + 3;
          FUN_0c15daf8(puVar9,puVar11);
          puVar9 = puVar9 + 3;
          puVar11 = puVar15;
        } while (puVar7 != puVar15);
        param_3 = (uint *)puVar3[5];
      }
      puVar9 = (uint *)((int)&uStack_80 + uVar16);
      if (param_3 != (uint *)0x0) {
        pbVar2 = (byte *)((int)param_3 + 1);
        goto LAB_0c80f0d8;
      }
      pbVar2 = (byte *)0x1;
      while( true ) {
        bVar20 = &uStack_68 == puVar9;
        param_3 = param_3 + 3;
        puVar9 = puVar9 + 3;
        pbVar2 = pbVar2 + 0xc;
        if (bVar20) break;
LAB_0c80f0d8:
        if ((int)((uint)(byte)puVar9[-3] << 0x1f) < 0) {
          uVar10 = puVar9[-2];
          uVar16 = puVar9[-1];
          if (uVar10 < 0xb) {
            *(byte *)param_3 = (byte)(uVar10 << 1);
            pbVar5 = pbVar2;
          }
          else {
            if (0xffffffef < uVar10) goto LAB_0c80f440;
            puVar15 = (uint *)(uVar10 + 0x10 & 0xfffffff0);
            pbVar5 = (byte *)FUN_0c689664(puVar15);
            *(byte **)(pbVar2 + 7) = pbVar5;
            *param_3 = (uint)puVar15 | 1;
            *(uint *)(pbVar2 + 3) = uVar10;
          }
          func_0x0c4c7d80(pbVar5,uVar16,uVar10 + 1);
        }
        else {
          uVar10 = puVar9[-1];
          uVar16 = puVar9[-2];
          *(uint *)(pbVar2 + -1) = puVar9[-3];
          *(uint *)(pbVar2 + 3) = uVar16;
          *(uint *)(pbVar2 + 7) = uVar10;
        }
      }
    }
    else {
      param_3 = puVar9 + 9;
      do {
        puVar11 = puVar9 + 3;
        FUN_0c15daf8(puVar9,puVar15);
        puVar15 = puVar15 + 3;
        puVar9 = puVar11;
      } while (puVar11 != param_3);
      puVar9 = (uint *)puVar3[5];
      while (puVar11 = puVar9, puVar9 != param_3) {
        while (puVar9 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
          puVar11 = puVar9;
          if (puVar9 == param_3) goto LAB_0c80f39e;
        }
        FUN_0c688864(puVar11[-1],*puVar9 & 0xfffffffe);
      }
    }
LAB_0c80f39e:
    puVar3[5] = param_3;
    if ((int)(uStack_74 << 0x1f) < 0) goto LAB_0c80f2da;
    goto LAB_0c80f3aa;
  }
  uVar16 = puVar3[0x10];
  if (uVar16 == 0) {
LAB_0c80f00e:
    uStack_98 = 0;
    puStack_94 = (uint *)0x0;
    puStack_90 = (undefined1 *)0x0;
    goto LAB_0c80f01a;
  }
  puVar9 = (uint *)(uVar16 + 1);
  if (puVar9 < (uint *)0xfffffff0) goto LAB_0c80f328;
LAB_0c80f440:
  do {
    heapcheck();
    while (FUN_0c688864(param_3[2],*param_3 & 0xfffffffe), puVar9 != param_3) {
LAB_0c80f246:
      while (param_3 = param_3 + -3, -1 < (int)((uint)(byte)*param_3 << 0x1f)) {
        if (puVar9 == param_3) goto LAB_0c80f254;
      }
    }
LAB_0c80f254:
    param_3 = (uint *)puVar3[4];
    uVar16 = puVar3[6] - (int)param_3;
LAB_0c80f25e:
    puVar3[5] = puVar9;
    FUN_0c688864(param_3,uVar16);
    iVar6 = 0x24;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
LAB_0c80f274:
    param_3 = (uint *)FUN_0c689664(iVar6);
    uVar16 = uStack_84;
    puVar3[4] = param_3;
    puVar3[5] = param_3;
    puVar3[6] = (byte *)(iVar6 + (int)param_3);
    if (param_3 == (uint *)0x0) {
      param_3 = (uint *)0xc;
LAB_0c80f60e:
      if (-1 < (int)(uStack_80 << 0x1f)) goto LAB_0c80f2ac;
LAB_0c80f618:
      uVar16 = uStack_78;
      puVar9 = puStack_7c;
      if (puStack_7c < (uint *)0xb) {
        pbVar2 = (byte *)((int)param_3 + 1);
        *(byte *)param_3 = (byte)((int)puStack_7c << 1);
      }
      else {
        if ((uint *)0xffffffef < puStack_7c) goto LAB_0c80f440;
        puVar11 = puStack_7c + 4;
        pbVar2 = (byte *)FUN_0c689664((uint)puVar11 & 0xfffffff0);
        *param_3 = (uint)puVar11 & 0xfffffff0 | 1;
        param_3[1] = (uint)puVar9;
        param_3[2] = (uint)pbVar2;
      }
      func_0x0c4c7d80(pbVar2,uVar16,(byte *)((int)puVar9 + 1));
      puVar11 = param_3;
    }
    else {
      if ((int)(uStack_8c << 0x1f) < 0) {
        puVar9 = (uint *)CONCAT13(uStack_85,CONCAT12(uStack_86,CONCAT11(uStack_87,cStack_88)));
        if (puVar9 < (uint *)0xb) {
          pbVar2 = (byte *)((int)param_3 + 1);
          *(char *)param_3 = cStack_88 << 1;
        }
        else {
          if ((uint *)0xffffffef < puVar9) goto LAB_0c80f440;
          pbVar2 = (byte *)FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
          *param_3 = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
          param_3[1] = (uint)puVar9;
          param_3[2] = (uint)pbVar2;
        }
        func_0x0c4c7d80(pbVar2,uVar16,(byte *)((int)puVar9 + 1));
        param_3 = param_3 + 3;
        goto LAB_0c80f60e;
      }
      uVar16 = puVar15[1];
      uVar10 = puVar15[2];
      *param_3 = *puVar15;
      param_3[1] = uVar16;
      param_3[2] = uVar10;
      param_3 = param_3 + 3;
      if ((int)(uStack_80 << 0x1f) < 0) goto LAB_0c80f618;
LAB_0c80f2ac:
      *param_3 = uStack_80;
      param_3[1] = (uint)puStack_7c;
      param_3[2] = uStack_78;
      puVar11 = param_3;
    }
    puVar9 = puStack_70;
    param_3 = puVar11 + 3;
    uVar16 = uStack_74 & 0xff;
    if ((int)(uVar16 << 0x1f) < 0) {
      uVar19 = CONCAT22(uStack_6a,CONCAT11(uStack_6b,uStack_6c));
      if (puStack_70 < (uint *)0xb) {
        pbVar2 = (byte *)((int)puVar11 + 0xd);
        *(byte *)param_3 = (byte)((int)puStack_70 << 1);
      }
      else {
        if ((uint *)0xffffffef < puStack_70) goto LAB_0c80f440;
        puVar7 = puStack_70 + 4;
        pbVar2 = (byte *)FUN_0c689664((uint)puVar7 & 0xfffffff0);
        *param_3 = (uint)puVar7 & 0xfffffff0 | 1;
        puVar11[4] = (uint)puVar9;
        puVar11[5] = (uint)pbVar2;
      }
      func_0x0c4c7d80(pbVar2,uVar19,(byte *)((int)puVar9 + 1));
      uVar16 = uStack_74 & 0xff;
    }
    else {
      *param_3 = uStack_74;
      puVar11[4] = (uint)puStack_70;
      puVar11[5] = CONCAT22(uStack_6a,CONCAT11(uStack_6b,uStack_6c));
    }
    puVar3[5] = puVar11 + 6;
    if ((int)(uVar16 << 0x1f) < 0) {
LAB_0c80f2da:
      FUN_0c688864(CONCAT22(uStack_6a,CONCAT11(uStack_6b,uStack_6c)),uStack_74 & 0xfffffffe);
      if ((int)(uStack_80 << 0x1f) < 0) goto LAB_0c80f2ee;
LAB_0c80f3b2:
      if (-1 < (int)(uStack_8c << 0x1f)) goto LAB_0c80f3ba;
LAB_0c80f302:
      FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
      if (puStack_a0 == puStack_a4) {
LAB_0c80f316:
        puVar17 = puStack_a4;
        if (puStack_a4 == (uint *)0x0) {
          return;
        }
        goto LAB_0c80f422;
      }
    }
    else {
LAB_0c80f3aa:
      if (-1 < (int)(uStack_80 << 0x1f)) goto LAB_0c80f3b2;
LAB_0c80f2ee:
      FUN_0c688864(uStack_78,uStack_80 & 0xfffffffe);
      if ((int)(uStack_8c << 0x1f) < 0) goto LAB_0c80f302;
LAB_0c80f3ba:
      if (puStack_a0 == puStack_a4) goto LAB_0c80f316;
    }
    uVar16 = uStack_98;
    if ((int)((uint)(byte)*puStack_a4 << 0x1f) < 0) {
      puVar7 = (uint *)puStack_a4[1];
      param_3 = (uint *)puStack_a4[2];
      puVar9 = (uint *)((int)puVar7 + -5);
      if (puVar7 < puVar9) {
        puVar11 = (uint *)((uint)puVar7 & 0x7f);
        goto LAB_0c80f3d8;
      }
      if ((uint *)0xffffffef < puVar9) goto LAB_0c80f440;
LAB_0c80f478:
      puVar7 = puVar9;
      if (puVar7 < (uint *)0xb) {
        puVar11 = (uint *)((uint)puVar7 & 0x7f);
        goto LAB_0c80f3d8;
      }
      puVar4 = (undefined1 *)FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
      uStack_98 = (uint)(puVar7 + 4) & 0xfffffff0 | 1;
      puStack_94 = puVar7;
      puStack_90 = puVar4;
LAB_0c80f498:
      iVar6 = func_0x0c4c7d80(puVar4,param_3,puVar7);
      puVar9 = (uint *)puVar3[5];
      puVar11 = (uint *)puVar3[6];
      *(byte *)(iVar6 + (int)puVar7) = 0;
      if (puVar9 < puVar11) {
LAB_0c80f3f2:
        if (puVar9 != (uint *)0x0) {
          uVar16 = puVar17[1];
          uVar10 = puVar17[2];
          *puVar9 = *puVar17;
          puVar9[1] = uVar16;
          puVar9[2] = uVar10;
          puVar3[5] = puVar9 + 3;
          goto LAB_0c80f408;
        }
        puVar3[5] = 0xc;
        goto LAB_0c80f596;
      }
    }
    else {
      puVar7 = (uint *)(uint)(byte)((byte)*puStack_a4 >> 1);
      param_3 = (uint *)((int)puStack_a4 + 1);
      puVar11 = puVar7;
      puVar9 = (uint *)((int)puVar7 + -5);
      if ((uint *)((int)puVar7 + -5) <= puVar7) goto LAB_0c80f478;
LAB_0c80f3d8:
      bVar13 = (byte)((int)puVar11 << 1);
      uStack_98 = CONCAT31(uStack_98._1_3_,bVar13);
      if (puVar7 != (uint *)0x0) {
        puVar4 = (undefined1 *)((int)&uStack_98 + 1);
        goto LAB_0c80f498;
      }
      puVar9 = (uint *)puVar3[5];
      puVar11 = (uint *)puVar3[6];
      uStack_98._2_2_ = SUB42(uVar16,2);
      uStack_98._0_2_ = (ushort)bVar13;
      if (puVar9 < puVar11) goto LAB_0c80f3f2;
    }
    puVar7 = (uint *)puVar3[4];
    param_3 = (uint *)((int)puVar9 - (int)puVar7);
    uVar16 = ((int)param_3 >> 2) * -0x55555555 + 1;
  } while (0x15555555 < uVar16);
  iVar6 = (int)puVar11 - (int)puVar7 >> 2;
  if ((uint)((int)puVar11 - (int)puVar7) < 0x7fffffed) {
    if ((uint)(iVar6 * 0x55555556) < uVar16) {
      puVar15 = param_3 + 3;
      goto LAB_0c80f668;
    }
    if (iVar6 * 0x55555556 != 0) {
      puVar15 = (uint *)(iVar6 << 3);
      goto LAB_0c80f668;
    }
    iVar6 = 0;
    pbVar2 = (byte *)0x0;
  }
  else {
    puVar15 = (uint *)0xfffffffc;
LAB_0c80f668:
    iVar6 = FUN_0c689664(puVar15);
    puVar7 = (uint *)puVar3[4];
    puVar9 = (uint *)puVar3[5];
    pbVar2 = (byte *)(iVar6 + (int)puVar15);
  }
  param_3 = (uint *)(iVar6 + (int)param_3);
  if (param_3 != (uint *)0x0) {
    uVar16 = puVar17[1];
    uVar10 = puVar17[2];
    *param_3 = *puVar17;
    param_3[1] = uVar16;
    param_3[2] = uVar10;
    uStack_98 = 0;
    puVar17[1] = 0;
    puVar17[2] = 0;
  }
  puVar17 = puVar9;
  puVar15 = param_3;
  if (puVar9 == puVar7) {
    puVar3[4] = param_3;
    puVar3[5] = param_3 + 3;
    iVar6 = puVar3[6];
    puVar3[6] = pbVar2;
LAB_0c80f7d6:
    if (puVar7 == (uint *)0x0) goto LAB_0c80f590;
  }
  else {
    do {
      puVar11 = puVar17 + -3;
      uVar16 = *puVar11;
      uVar10 = puVar17[-2];
      uVar12 = puVar17[-1];
      puVar17[-3] = 0;
      puVar15[-3] = uVar16;
      puVar15[-2] = uVar10;
      puVar15[-1] = uVar12;
      puVar17[-2] = 0;
      puVar17[-1] = 0;
      puVar17 = puVar11;
      puVar15 = puVar15 + -3;
    } while (puVar7 != puVar11);
    iVar1 = -0xc - (int)puVar7;
    puVar7 = (uint *)puVar3[4];
    puVar17 = (uint *)puVar3[5];
    iVar6 = puVar3[6];
    puVar3[4] = param_3 + ((((uint)((int)puVar9 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    puVar3[6] = pbVar2;
    puVar3[5] = param_3 + 3;
    if (puVar7 == puVar17) goto LAB_0c80f7d6;
    do {
      while (puVar9 = puVar17 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
        FUN_0c688864(puVar17[-1],*puVar9 & 0xfffffffe);
        puVar17 = puVar9;
        if (puVar9 == puVar7) goto LAB_0c80f586;
      }
      puVar17 = puVar9;
    } while (puVar9 != puVar7);
  }
LAB_0c80f586:
  FUN_0c688864(puVar7,iVar6 - (int)puVar7);
LAB_0c80f590:
LAB_0c80f596:
  if (((byte)uStack_98 & 1) != 0) {
    FUN_0c688864(puStack_90,uStack_98 & 0xfffffffe);
  }
LAB_0c80f408:
  puVar15 = puStack_a4;
  puVar9 = puStack_a0;
  puVar17 = puStack_a0;
  if (puStack_a4 != (uint *)0x0) {
    while (puVar15 != puVar9) {
      while (puVar11 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
        puVar17 = puStack_a4;
        puVar9 = puVar11;
        if (puVar15 == puVar11) goto LAB_0c80f422;
      }
      FUN_0c688864(puVar9[-1],*puVar11 & 0xfffffffe);
      puVar9 = puVar11;
      puVar17 = puStack_a4;
    }
LAB_0c80f422:
    FUN_0c688864(puVar17,iStack_9c - (int)puVar17);
  }
  return;
}


