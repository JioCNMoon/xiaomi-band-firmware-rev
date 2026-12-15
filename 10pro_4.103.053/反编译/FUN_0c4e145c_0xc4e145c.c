// FUN_0c4e145c @ 0xc4e145c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c4e145c(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  byte bVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  bool bVar22;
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
  uint uStack_28;
  
  puVar6 = (undefined4 *)(param_1 + 8);
  puVar19 = puVar6;
  if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
    pbStack_34 = (byte *)((int)param_2 + 1);
    uStack_2c = (byte)*param_2 & 1;
    uStack_30 = ((uint)(byte)*param_2 << 0x18) >> 0x19;
    puVar2 = (undefined4 *)*puVar6;
    puStack_3c = param_3;
    iStack_38 = param_1;
LAB_0c4e148c:
    do {
      puVar6 = puVar2;
      if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
        uVar14 = puVar6[5];
        iVar4 = puVar6[6];
      }
      else {
        iVar4 = (int)puVar6 + 0x11;
        uVar14 = (uint)(*(byte *)(puVar6 + 4) >> 1);
      }
      pbVar12 = pbStack_34;
      uVar9 = uStack_30;
      if (uStack_2c != 0) {
        pbVar12 = (byte *)param_2[2];
        uVar9 = param_2[1];
      }
      uVar20 = uVar14;
      if (uVar9 <= uVar14) {
        uVar20 = uVar9;
      }
      uVar17 = uStack_2c;
      iVar4 = FUN_0ca4ed90(pbVar12,iVar4,uVar20);
      if (iVar4 == 0) {
        if (uVar14 <= uVar9) goto LAB_0c4e14be;
      }
      else if (-1 < iVar4) {
LAB_0c4e14be:
        if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
          uVar14 = puVar6[5];
          iVar4 = puVar6[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(puVar6 + 4) >> 1);
          iVar4 = (int)puVar6 + 0x11;
        }
        uVar20 = uVar9;
        if (uVar14 <= uVar9) {
          uVar20 = uVar14;
        }
        iVar4 = FUN_0ca4ed90(iVar4,pbVar12,uVar20);
        param_3 = puStack_3c;
        param_1 = iStack_38;
        if (iVar4 == 0) {
          if (uVar9 <= uVar14) {
LAB_0c4e14e6:
            puVar15 = (uint *)*puVar19;
            if (puVar15 != (uint *)0x0) goto LAB_0c4e14f0;
            break;
          }
        }
        else if (-1 < iVar4) goto LAB_0c4e14e6;
        if ((undefined4 *)puVar6[1] == (undefined4 *)0x0) {
          puVar19 = puVar6 + 1;
          break;
        }
        puVar2 = (undefined4 *)puVar6[1];
        puVar19 = puVar6 + 1;
        goto LAB_0c4e148c;
      }
      puVar2 = (undefined4 *)*puVar6;
      param_3 = puStack_3c;
      param_1 = iStack_38;
      puVar19 = puVar6;
    } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
  }
  puVar15 = (uint *)FUN_0c9c1e5c(0x28);
  puVar7 = puVar15 + 4;
  if (puVar7 != (uint *)0x0) {
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      uVar14 = param_2[1];
      uVar9 = param_2[2];
      if (uVar14 < 0xb) {
        *(byte *)puVar7 = (byte)(uVar14 << 1);
        pbVar12 = (byte *)((int)puVar15 + 0x11);
      }
      else {
        if (0xffffffef < uVar14) {
          uVar21 = 0xc4e16df;
          puVar2 = (undefined4 *)FUN_0ca47fd4();
          puVar13 = &uStack_8c;
          uStack_8c._1_3_ = (undefined3)uRam2cc21a8c;
          uStack_8c = CONCAT31(uStack_8c._1_3_,8);
          cStack_88 = (char)((uint)uRam2cc21a8c >> 0x18);
          uStack_87 = 0;
          puStack_64 = puVar6;
          puStack_60 = param_3;
          puStack_5c = puVar15;
          puStack_58 = auStack_40;
          iStack_54 = param_1;
          puStack_50 = puVar19;
          uStack_4c = uVar9;
          puStack_48 = puVar7;
          uStack_44 = uVar21;
          FUN_0c392a50(&puStack_a4,*puVar2,puVar13);
          if ((int)(uStack_8c << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
          }
          puVar8 = puStack_a0;
          puVar5 = puStack_a4;
          puVar7 = puStack_a4;
          if (puStack_a0 != puStack_a4) {
LAB_0c4e172c:
            puVar15 = puVar7 + 3;
            if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
              uVar14 = puVar7[1];
              if (uVar14 < 6) goto LAB_0c4e1744;
              pbVar12 = (byte *)puVar7[2];
LAB_0c4e1944:
              uStack_8c = CONCAT31(uStack_8c._1_3_,10);
              func_0x0c595c58((int)&uStack_8c + 1,pbVar12 + (uVar14 - 5),5);
              uStack_86 = 0;
              iVar4 = FUN_0c9c2e88(puVar13,0,0xffffffff,0x2ccd2630,5);
              if (iVar4 != 0) {
                if ((int)((uStack_8c & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
                }
                goto LAB_0c4e1744;
              }
              if ((int)((uStack_8c & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
              }
              goto LAB_0c4e190a;
            }
            uVar14 = (uint)(byte)((byte)*puVar5 >> 1);
            if (0xb < (byte)*puVar5) {
              pbVar12 = (byte *)((int)puVar7 + 1);
              goto LAB_0c4e1944;
            }
LAB_0c4e1744:
            param_3 = (uint *)((int)puVar8 + -0xb);
            puVar8 = puVar8 + -3;
            if (puVar8 != puVar5) {
              do {
                if ((int)((uint)*(byte *)((int)param_3 + -1) << 0x1f) < 0) {
                  uVar14 = *(uint *)((int)param_3 + 3);
                  if (5 < uVar14) {
                    puVar11 = *(uint **)((int)param_3 + 7);
LAB_0c4e18b8:
                    uStack_8c = CONCAT31(uStack_8c._1_3_,10);
                    func_0x0c595c58((int)&uStack_8c + 1,(byte *)((uVar14 - 5) + (int)puVar11),5);
                    uStack_86 = 0;
                    iVar4 = FUN_0c9c2e88(puVar13,0,0xffffffff,0x2ccd2630,5);
                    if (iVar4 == 0) goto code_r0x0c4e18ea;
                    if ((int)((uStack_8c & 0xff) << 0x1f) < 0) {
                      FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
                    }
                  }
                }
                else {
                  uVar14 = (uint)(byte)((byte)*puVar8 >> 1);
                  puVar11 = param_3;
                  if (0xb < (byte)*puVar8) goto LAB_0c4e18b8;
                }
                puVar8 = puVar8 + -3;
                param_3 = param_3 + -3;
                if (puVar8 == puVar5) break;
              } while( true );
            }
            puVar8 = puVar5;
            if (puStack_a0 != puVar5) goto LAB_0c4e177a;
            goto LAB_0c4e1926;
          }
          iVar4 = 0;
          puVar8 = puStack_a4;
          goto LAB_0c4e17aa;
        }
        uStack_2c = uVar14 + 0x10 & 0xfffffff0;
        uStack_30 = uVar14;
        pbVar12 = (byte *)FUN_0c9c1e5c(uStack_2c);
        puVar15[5] = uStack_30;
        puVar15[6] = (uint)pbVar12;
        *puVar7 = uStack_2c | 1;
        uVar14 = uStack_30;
      }
      func_0x0c595c58(pbVar12,uVar9,uVar14 + 1);
    }
    else {
      uVar14 = param_2[1];
      uVar9 = param_2[2];
      *puVar7 = *param_2;
      puVar15[5] = uVar14;
      puVar15[6] = uVar9;
    }
    puVar15[7] = 0;
    puVar15[8] = 0;
    puVar15[9] = 0;
  }
  puVar15[2] = (uint)puVar6;
  *puVar15 = 0;
  puVar15[1] = 0;
  *puVar19 = puVar15;
  iVar4 = **(int **)(param_1 + 4);
  puVar7 = puVar15;
  if (iVar4 != 0) {
    *(int *)(param_1 + 4) = iVar4;
    puVar7 = (uint *)*puVar19;
  }
  puVar13 = *(uint **)(param_1 + 8);
  bVar22 = puVar13 == puVar7;
  if (bVar22) {
    iVar4 = 1;
  }
  bVar10 = (byte)iVar4;
  if (!bVar22) {
    bVar10 = 0;
  }
  *(byte *)(puVar7 + 3) = bVar10;
  if (!bVar22) {
    do {
      puVar8 = (uint *)puVar7[2];
      if ((byte)puVar8[3] != 0) break;
      puVar11 = (uint *)puVar8[2];
      puVar5 = (uint *)*puVar11;
      if (puVar8 == puVar5) {
        uVar14 = puVar11[1];
        if ((uVar14 == 0) || (*(char *)(uVar14 + 0xc) != '\0')) {
          if ((uint *)*puVar8 != puVar7) {
            puVar7 = (uint *)puVar8[1];
            uVar14 = *puVar7;
            puVar8[1] = uVar14;
            if (uVar14 != 0) {
              *(uint **)(uVar14 + 8) = puVar8;
              puVar11 = (uint *)puVar8[2];
            }
            puVar7[2] = (uint)puVar11;
            puVar13 = (uint *)*puVar11;
            if (puVar8 == puVar13) {
              *puVar11 = (uint)puVar7;
            }
            if (puVar8 != puVar13) {
              puVar11[1] = (uint)puVar7;
            }
            *puVar7 = (uint)puVar8;
            puVar8[2] = (uint)puVar7;
            puVar11 = (uint *)puVar7[2];
            puVar8 = puVar7;
          }
          *(byte *)(puVar8 + 3) = 1;
          uVar9 = *puVar11;
          *(byte *)(puVar11 + 3) = 0;
          uVar14 = *(uint *)(uVar9 + 4);
          *puVar11 = uVar14;
          if (uVar14 != 0) {
            *(uint **)(uVar14 + 8) = puVar11;
          }
          puVar13 = (uint *)puVar11[2];
          *(uint **)(uVar9 + 8) = puVar13;
          puVar7 = (uint *)*puVar13;
          if (puVar11 == puVar7) {
            *puVar13 = uVar9;
          }
          if (puVar11 != puVar7) {
            puVar13[1] = uVar9;
          }
          *(uint **)(uVar9 + 4) = puVar11;
          puVar11[2] = uVar9;
          break;
        }
        *(byte *)(puVar8 + 3) = 1;
        *(bool *)(puVar11 + 3) = puVar13 == puVar11;
        *(undefined1 *)(uVar14 + 0xc) = 1;
      }
      else {
        if ((puVar5 == (uint *)0x0) || ((byte)puVar5[3] != 0)) {
          if ((uint *)*puVar8 == puVar7) {
            uVar14 = puVar7[1];
            *puVar8 = uVar14;
            if (uVar14 != 0) {
              *(uint **)(uVar14 + 8) = puVar8;
              puVar11 = (uint *)puVar8[2];
            }
            puVar7[2] = (uint)puVar11;
            puVar13 = (uint *)*puVar11;
            if (puVar8 == puVar13) {
              *puVar11 = (uint)puVar7;
            }
            if (puVar8 != puVar13) {
              puVar11[1] = (uint)puVar7;
            }
            puVar7[1] = (uint)puVar8;
            puVar8[2] = (uint)puVar7;
            puVar11 = (uint *)puVar7[2];
            puVar8 = puVar7;
          }
          *(byte *)(puVar8 + 3) = 1;
          puVar7 = (uint *)puVar11[1];
          *(byte *)(puVar11 + 3) = 0;
          uVar14 = *puVar7;
          puVar11[1] = uVar14;
          if (uVar14 != 0) {
            *(uint **)(uVar14 + 8) = puVar11;
          }
          puVar6 = (undefined4 *)puVar11[2];
          puVar7[2] = (uint)puVar6;
          puVar13 = (uint *)*puVar6;
          if (puVar11 == puVar13) {
            *puVar6 = puVar7;
          }
          if (puVar11 != puVar13) {
            puVar6[1] = puVar7;
          }
          *puVar7 = (uint)puVar11;
          puVar11[2] = (uint)puVar7;
          break;
        }
        *(byte *)(puVar8 + 3) = 1;
        *(bool *)(puVar11 + 3) = puVar13 == puVar11;
        *(byte *)(puVar5 + 3) = 1;
      }
      puVar7 = puVar11;
    } while (puVar13 != puVar11);
  }
  uVar17 = *(int *)(param_1 + 0xc) + 1;
  *(uint *)(param_1 + 0xc) = uVar17;
LAB_0c4e14f0:
  puVar7 = puVar15 + 7;
  if (puVar7 == param_3) {
    return puVar7;
  }
  uVar14 = *puVar7;
  bVar10 = (byte)*param_3;
  uStack_28 = uVar17;
  if (((byte)uVar14 & 1) == 0) {
    if ((bVar10 & 1) == 0) {
      uVar14 = param_3[1];
      uVar9 = param_3[2];
      *puVar7 = *param_3;
      puVar15[8] = uVar14;
      puVar15[9] = uVar9;
      return puVar7;
    }
    uVar9 = param_3[1];
    uVar20 = param_3[2];
    if (10 < uVar9) {
      if (uVar9 - 10 < 0xffffffe4 || uVar9 == 0xffffffee) {
        uVar17 = uVar9;
        if (uVar9 < 0x14) {
          uVar17 = 0x14;
        }
        uVar18 = uVar17 + 0x10 & 0xfffffff0;
        uVar17 = FUN_0c9c1e5c(uVar18);
        func_0x0cbbb388(uVar17,uVar20,uVar9);
        *puVar7 = uVar18 | 1;
        puVar15[8] = uVar9;
        puVar15[9] = uVar17;
        *(byte *)(uVar17 + uVar9) = (byte)uVar14 & 1;
        return puVar7;
      }
      goto LAB_0c9c302e;
    }
    pbVar12 = (byte *)((int)puVar15 + 0x1d);
    *(byte *)puVar7 = (byte)(uVar9 << 1);
    if (uVar9 != 0) {
      pbVar12 = (byte *)func_0x0cbbb490(pbVar12,uVar20,uVar9);
    }
    goto LAB_0c9c2f34;
  }
  if ((bVar10 & 1) == 0) {
    uVar9 = (uint)(bVar10 >> 1);
    uVar14 = *puVar7 & 0xfffffffe;
    pbVar16 = (byte *)((int)param_3 + 1);
    if (uVar14 <= uVar9) {
LAB_0c9c2f4c:
      uVar17 = uVar14 - 1;
      uVar20 = (1 - uVar14) + uVar9;
      if (uVar20 <= -uVar17 - 0x12) {
        uVar18 = puVar15[9];
        if (uVar17 < 0x7fffffe7) {
          uVar20 = uVar20 + uVar17;
          if (uVar20 < uVar17 * 2) {
            uVar20 = uVar17 * 2;
          }
          if (uVar20 < 0xb) {
            uVar20 = 5;
            uVar17 = 0xb;
          }
          else {
            uVar17 = uVar20 + 0x10 & 0xfffffff0;
            uVar20 = uVar17 >> 1;
          }
        }
        else {
          uVar17 = 0xffffffef;
          uVar20 = 0x7ffffff7;
        }
        uVar17 = FUN_0c9c1e5c(uVar17);
        if (uVar9 != 0) {
          func_0x0cbbb388(uVar17,pbVar16,uVar9);
        }
        FUN_0c9c1eac(uVar18,uVar14);
        *puVar7 = uVar20 << 1 | 1;
        puVar15[8] = uVar9;
        puVar15[9] = uVar17;
        *(undefined1 *)(uVar17 + uVar9) = 0;
        return puVar7;
      }
LAB_0c9c302e:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar9 = param_3[1];
    pbVar16 = (byte *)param_3[2];
    uVar14 = *puVar7 & 0xfffffffe;
    if (uVar14 <= uVar9) goto LAB_0c9c2f4c;
  }
  pbVar12 = (byte *)puVar15[9];
  puVar15[8] = uVar9;
  if (uVar9 != 0) {
    pbVar12 = (byte *)func_0x0cbbb490(pbVar12,pbVar16,uVar9);
  }
LAB_0c9c2f34:
  pbVar12[uVar9] = 0;
  return puVar7;
code_r0x0c4e18ea:
  param_3 = (uint *)((uStack_8c & 0xff) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  uStack_8c = *puVar7;
  uVar14 = puVar7[1];
  uStack_84 = puVar7[2];
  cStack_88 = (char)uVar14;
  uStack_87 = (undefined1)(uVar14 >> 8);
  uStack_86 = (undefined1)(uVar14 >> 0x10);
  uStack_85 = (undefined1)(uVar14 >> 0x18);
  uVar9 = puVar8[1];
  uVar20 = puVar8[2];
  *puVar7 = *puVar8;
  puVar7[1] = uVar9;
  puVar7[2] = uVar20;
  *puVar8 = uStack_8c;
  puVar8[1] = uVar14;
  puVar8[2] = uStack_84;
LAB_0c4e190a:
  puVar5 = puVar5 + 3;
  puVar7 = puVar15;
  if (puVar8 == puVar15) goto code_r0x0c4e1918;
  goto LAB_0c4e172c;
code_r0x0c4e1918:
  if (puStack_a0 == puVar8) {
LAB_0c4e1926:
    if (puVar8 == puStack_a4) goto LAB_0c4e192e;
LAB_0c4e1794:
    iVar4 = (0x1f - LZCOUNT(((int)puVar8 - (int)puStack_a4 >> 2) * -0x55555555)) * 2;
    puVar15 = puVar5;
  }
  else {
LAB_0c4e177a:
    do {
      puVar15 = puStack_a0 + -3;
      if (-1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
        puStack_a0 = puVar15;
        if (puVar15 == puVar8) break;
        goto LAB_0c4e177a;
      }
      FUN_0c9c1eac(puStack_a0[-1],*puVar15 & 0xfffffffe);
      puStack_a0 = puVar15;
    } while (puVar15 != puVar8);
    puStack_a0 = puVar8;
    if (puVar8 != puStack_a4) goto LAB_0c4e1794;
LAB_0c4e192e:
    iVar4 = 0;
    puVar15 = puVar5;
  }
LAB_0c4e17aa:
  FUN_0c4ded5c(puStack_a4,puVar8,iVar4,1);
  if (-1 < (int)((uint)*(byte *)(puVar2 + 0xf) << 0x1f)) {
    uVar14 = (uint)(*(byte *)(puVar2 + 0xf) >> 1);
    if (uVar14 == 0) goto LAB_0c4e17c6;
    puVar7 = (uint *)(uVar14 + 1);
LAB_0c4e1ae0:
    if (puVar7 < (uint *)0xb) {
      uStack_98 = ((uint)puVar7 & 0x7f) << 1;
      puStack_94 = (uint *)0x0;
      puStack_90 = (undefined1 *)0x0;
    }
    else {
      uVar9 = uVar14 + 0x11 & 0xfffffff0;
      puStack_90 = (undefined1 *)FUN_0c9c1e5c(uVar9);
      uStack_98 = uVar9 | 1;
      puStack_94 = puVar7;
    }
    puVar3 = puStack_90;
    if (-1 < (int)(uStack_98 << 0x1f)) {
      puVar3 = (undefined1 *)((int)&uStack_98 + 1);
    }
    *puVar3 = 0x2d;
    if ((int)((uint)*(byte *)(puVar2 + 0xf) << 0x1f) < 0) {
      iVar4 = puVar2[0x11];
    }
    else {
      iVar4 = (int)puVar2 + 0x3d;
    }
    func_0x0c595c58(puVar3 + 1,iVar4,uVar14);
    puVar3[(int)puVar7] = 0;
LAB_0c4e17d2:
    puVar15 = &uStack_98;
    puVar8 = (uint *)FUN_0c9c2244(puVar15,0);
    puVar7 = (uint *)0x0;
    uVar14 = puVar8[1];
    uStack_8c = *puVar8;
    cStack_88 = (char)uVar14;
    uStack_87 = (undefined1)(uVar14 >> 8);
    uStack_86 = (undefined1)(uVar14 >> 0x10);
    uStack_85 = (undefined1)(uVar14 >> 0x18);
    uStack_84 = puVar8[2];
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    if ((int)(uStack_98 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_90,uStack_98 & 0xfffffffe);
    }
    if (-1 < (int)((uint)*(byte *)(puVar2 + 0xc) << 0x1f)) {
      uStack_80 = puVar2[0xc];
      puStack_7c = (uint *)puVar2[0xd];
      uStack_78 = puVar2[0xe];
      goto LAB_0c4e181c;
    }
    param_3 = (uint *)puVar2[0xd];
    uVar21 = puVar2[0xe];
    if (param_3 < (uint *)0xb) {
      uStack_80 = CONCAT31(uStack_80._1_3_,(char)((int)param_3 << 1));
      uVar14 = (int)&uStack_80 + 1;
    }
    else {
      if ((uint *)0xffffffef < param_3) goto LAB_0c4e1bf8;
      uVar14 = FUN_0c9c1e5c((uint)(param_3 + 4) & 0xfffffff0);
      uStack_80 = (uint)(param_3 + 4) & 0xfffffff0 | 1;
      puStack_7c = param_3;
      uStack_78 = uVar14;
    }
    func_0x0c595c58(uVar14,uVar21,(byte *)((int)param_3 + 1));
LAB_0c4e181c:
    puVar7 = (uint *)puVar2[4];
    uStack_6b = 0;
    uStack_6c = (undefined1)((uint)uRam2cbee264 >> 0x18);
    uVar14 = puVar2[6] - (int)puVar7;
    uStack_74 = CONCAT31((int3)uRam2cbee260,0x10);
    puStack_70._0_1_ = (undefined1)((uint)uRam2cbee260 >> 0x18);
    puStack_70 = (uint *)CONCAT31((int3)uRam2cbee264,puStack_70._0_1_);
    if (uVar14 < 0x24) {
      if (puVar7 != (uint *)0x0) {
        param_3 = (uint *)puVar2[5];
        if (puVar7 == param_3) goto LAB_0c4e1a16;
        goto LAB_0c4e19fe;
      }
      uVar14 = ((int)uVar14 >> 2) * 0x55555556;
      if (uVar14 < 3) {
        uVar14 = 3;
      }
      iVar4 = uVar14 * 0xc;
      goto LAB_0c4e1a2c;
    }
    param_3 = (uint *)puVar2[5];
    uVar14 = (int)param_3 - (int)puVar7;
    if (uVar14 < 0x24) {
      puVar5 = (uint *)((int)puVar13 + uVar14);
      puVar8 = puVar13;
      if (uVar14 != 0) {
        do {
          puVar13 = puVar8 + 3;
          FUN_0c9c2ef4(puVar7,puVar8);
          puVar7 = puVar7 + 3;
          puVar8 = puVar13;
        } while (puVar5 != puVar13);
        param_3 = (uint *)puVar2[5];
      }
      puVar7 = (uint *)((int)&uStack_80 + uVar14);
      if (param_3 != (uint *)0x0) {
        pbVar12 = (byte *)((int)param_3 + 1);
        goto LAB_0c4e1890;
      }
      pbVar12 = (byte *)0x1;
      while( true ) {
        bVar22 = &uStack_68 == puVar7;
        param_3 = param_3 + 3;
        puVar7 = puVar7 + 3;
        pbVar12 = pbVar12 + 0xc;
        if (bVar22) break;
LAB_0c4e1890:
        if ((int)((uint)(byte)puVar7[-3] << 0x1f) < 0) {
          uVar9 = puVar7[-2];
          uVar14 = puVar7[-1];
          if (uVar9 < 0xb) {
            *(byte *)param_3 = (byte)(uVar9 << 1);
            pbVar16 = pbVar12;
          }
          else {
            if (0xffffffef < uVar9) goto LAB_0c4e1bf8;
            puVar13 = (uint *)(uVar9 + 0x10 & 0xfffffff0);
            pbVar16 = (byte *)FUN_0c9c1e5c(puVar13);
            *(byte **)(pbVar12 + 7) = pbVar16;
            *param_3 = (uint)puVar13 | 1;
            *(uint *)(pbVar12 + 3) = uVar9;
          }
          func_0x0c595c58(pbVar16,uVar14,uVar9 + 1);
        }
        else {
          uVar9 = puVar7[-1];
          uVar14 = puVar7[-2];
          *(uint *)(pbVar12 + -1) = puVar7[-3];
          *(uint *)(pbVar12 + 3) = uVar14;
          *(uint *)(pbVar12 + 7) = uVar9;
        }
      }
    }
    else {
      param_3 = puVar7 + 9;
      do {
        puVar8 = puVar7 + 3;
        FUN_0c9c2ef4(puVar7,puVar13);
        puVar13 = puVar13 + 3;
        puVar7 = puVar8;
      } while (puVar8 != param_3);
      puVar7 = (uint *)puVar2[5];
      while (puVar8 = puVar7, puVar7 != param_3) {
        while (puVar7 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar7 << 0x1f)) {
          puVar8 = puVar7;
          if (puVar7 == param_3) goto LAB_0c4e1b56;
        }
        FUN_0c9c1eac(puVar8[-1],*puVar7 & 0xfffffffe);
      }
    }
LAB_0c4e1b56:
    puVar2[5] = param_3;
    if ((int)(uStack_74 << 0x1f) < 0) goto LAB_0c4e1a92;
    goto LAB_0c4e1b62;
  }
  uVar14 = puVar2[0x10];
  if (uVar14 == 0) {
LAB_0c4e17c6:
    uStack_98 = 0;
    puStack_94 = (uint *)0x0;
    puStack_90 = (undefined1 *)0x0;
    goto LAB_0c4e17d2;
  }
  puVar7 = (uint *)(uVar14 + 1);
  if (puVar7 < (uint *)0xfffffff0) goto LAB_0c4e1ae0;
LAB_0c4e1bf8:
  do {
    FUN_0ca47fd4();
    while (FUN_0c9c1eac(param_3[2],*param_3 & 0xfffffffe), puVar7 != param_3) {
LAB_0c4e19fe:
      while (param_3 = param_3 + -3, -1 < (int)((uint)(byte)*param_3 << 0x1f)) {
        if (puVar7 == param_3) goto LAB_0c4e1a0c;
      }
    }
LAB_0c4e1a0c:
    param_3 = (uint *)puVar2[4];
    uVar14 = puVar2[6] - (int)param_3;
LAB_0c4e1a16:
    puVar2[5] = puVar7;
    FUN_0c9c1eac(param_3,uVar14);
    iVar4 = 0x24;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
LAB_0c4e1a2c:
    param_3 = (uint *)FUN_0c9c1e5c(iVar4);
    uVar14 = uStack_84;
    puVar2[4] = param_3;
    puVar2[5] = param_3;
    puVar2[6] = (byte *)(iVar4 + (int)param_3);
    if (param_3 == (uint *)0x0) {
      param_3 = (uint *)0xc;
LAB_0c4e1dc6:
      if (-1 < (int)(uStack_80 << 0x1f)) goto LAB_0c4e1a64;
LAB_0c4e1dd0:
      uVar14 = uStack_78;
      puVar7 = puStack_7c;
      if (puStack_7c < (uint *)0xb) {
        pbVar12 = (byte *)((int)param_3 + 1);
        *(byte *)param_3 = (byte)((int)puStack_7c << 1);
      }
      else {
        if ((uint *)0xffffffef < puStack_7c) goto LAB_0c4e1bf8;
        puVar8 = puStack_7c + 4;
        pbVar12 = (byte *)FUN_0c9c1e5c((uint)puVar8 & 0xfffffff0);
        *param_3 = (uint)puVar8 & 0xfffffff0 | 1;
        param_3[1] = (uint)puVar7;
        param_3[2] = (uint)pbVar12;
      }
      func_0x0c595c58(pbVar12,uVar14,(byte *)((int)puVar7 + 1));
      puVar8 = param_3;
    }
    else {
      if ((int)(uStack_8c << 0x1f) < 0) {
        puVar7 = (uint *)CONCAT13(uStack_85,CONCAT12(uStack_86,CONCAT11(uStack_87,cStack_88)));
        if (puVar7 < (uint *)0xb) {
          pbVar12 = (byte *)((int)param_3 + 1);
          *(char *)param_3 = cStack_88 << 1;
        }
        else {
          if ((uint *)0xffffffef < puVar7) goto LAB_0c4e1bf8;
          pbVar12 = (byte *)FUN_0c9c1e5c((uint)(puVar7 + 4) & 0xfffffff0);
          *param_3 = (uint)(puVar7 + 4) & 0xfffffff0 | 1;
          param_3[1] = (uint)puVar7;
          param_3[2] = (uint)pbVar12;
        }
        func_0x0c595c58(pbVar12,uVar14,(byte *)((int)puVar7 + 1));
        param_3 = param_3 + 3;
        goto LAB_0c4e1dc6;
      }
      uVar14 = puVar13[1];
      uVar9 = puVar13[2];
      *param_3 = *puVar13;
      param_3[1] = uVar14;
      param_3[2] = uVar9;
      param_3 = param_3 + 3;
      if ((int)(uStack_80 << 0x1f) < 0) goto LAB_0c4e1dd0;
LAB_0c4e1a64:
      *param_3 = uStack_80;
      param_3[1] = (uint)puStack_7c;
      param_3[2] = uStack_78;
      puVar8 = param_3;
    }
    puVar7 = puStack_70;
    param_3 = puVar8 + 3;
    uVar14 = uStack_74 & 0xff;
    if ((int)(uVar14 << 0x1f) < 0) {
      uVar21 = CONCAT22(uStack_6a,CONCAT11(uStack_6b,uStack_6c));
      if (puStack_70 < (uint *)0xb) {
        pbVar12 = (byte *)((int)puVar8 + 0xd);
        *(byte *)param_3 = (byte)((int)puStack_70 << 1);
      }
      else {
        if ((uint *)0xffffffef < puStack_70) goto LAB_0c4e1bf8;
        puVar5 = puStack_70 + 4;
        pbVar12 = (byte *)FUN_0c9c1e5c((uint)puVar5 & 0xfffffff0);
        *param_3 = (uint)puVar5 & 0xfffffff0 | 1;
        puVar8[4] = (uint)puVar7;
        puVar8[5] = (uint)pbVar12;
      }
      func_0x0c595c58(pbVar12,uVar21,(byte *)((int)puVar7 + 1));
      uVar14 = uStack_74 & 0xff;
    }
    else {
      *param_3 = uStack_74;
      puVar8[4] = (uint)puStack_70;
      puVar8[5] = CONCAT22(uStack_6a,CONCAT11(uStack_6b,uStack_6c));
    }
    puVar2[5] = puVar8 + 6;
    if ((int)(uVar14 << 0x1f) < 0) {
LAB_0c4e1a92:
      FUN_0c9c1eac(CONCAT22(uStack_6a,CONCAT11(uStack_6b,uStack_6c)),uStack_74 & 0xfffffffe);
      puVar7 = (uint *)(uStack_80 << 0x1f);
      if ((int)puVar7 < 0) goto LAB_0c4e1aa6;
LAB_0c4e1b6a:
      if (-1 < (int)(uStack_8c << 0x1f)) goto LAB_0c4e1b72;
LAB_0c4e1aba:
      puVar7 = (uint *)FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
      if (puStack_a0 == puStack_a4) {
LAB_0c4e1ace:
        puVar15 = puStack_a4;
        if (puStack_a4 == (uint *)0x0) {
          return puVar7;
        }
        goto LAB_0c4e1bda;
      }
    }
    else {
LAB_0c4e1b62:
      puVar7 = (uint *)(uStack_80 << 0x1f);
      if (-1 < (int)puVar7) goto LAB_0c4e1b6a;
LAB_0c4e1aa6:
      puVar7 = (uint *)FUN_0c9c1eac(uStack_78,uStack_80 & 0xfffffffe);
      if ((int)(uStack_8c << 0x1f) < 0) goto LAB_0c4e1aba;
LAB_0c4e1b72:
      if (puStack_a0 == puStack_a4) goto LAB_0c4e1ace;
    }
    uVar14 = uStack_98;
    if ((int)((uint)(byte)*puStack_a4 << 0x1f) < 0) {
      puVar5 = (uint *)puStack_a4[1];
      param_3 = (uint *)puStack_a4[2];
      puVar7 = (uint *)((int)puVar5 + -5);
      if (puVar5 < puVar7) {
        puVar8 = (uint *)((uint)puVar5 & 0x7f);
        goto LAB_0c4e1b90;
      }
      if ((uint *)0xffffffef < puVar7) goto LAB_0c4e1bf8;
LAB_0c4e1c30:
      puVar5 = puVar7;
      if (puVar5 < (uint *)0xb) {
        puVar8 = (uint *)((uint)puVar5 & 0x7f);
        goto LAB_0c4e1b90;
      }
      puVar3 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar5 + 4) & 0xfffffff0);
      uStack_98 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
      puStack_94 = puVar5;
      puStack_90 = puVar3;
LAB_0c4e1c50:
      puVar8 = (uint *)func_0x0c595c58(puVar3,param_3,puVar5);
      puVar7 = (uint *)puVar2[5];
      puVar11 = (uint *)puVar2[6];
      *(byte *)((int)puVar8 + (int)puVar5) = 0;
      if (puVar7 < puVar11) {
LAB_0c4e1baa:
        if (puVar7 != (uint *)0x0) {
          puVar8 = (uint *)*puVar15;
          uVar14 = puVar15[1];
          uVar9 = puVar15[2];
          *puVar7 = (uint)puVar8;
          puVar7[1] = uVar14;
          puVar7[2] = uVar9;
          puVar2[5] = puVar7 + 3;
          goto LAB_0c4e1bc0;
        }
        puVar2[5] = 0xc;
        goto LAB_0c4e1d4e;
      }
    }
    else {
      puVar5 = (uint *)(uint)(byte)((byte)*puStack_a4 >> 1);
      param_3 = (uint *)((int)puStack_a4 + 1);
      puVar8 = puVar5;
      puVar7 = (uint *)((int)puVar5 + -5);
      if ((uint *)((int)puVar5 + -5) <= puVar5) goto LAB_0c4e1c30;
LAB_0c4e1b90:
      bVar10 = (byte)((int)puVar8 << 1);
      uStack_98 = CONCAT31(uStack_98._1_3_,bVar10);
      if (puVar5 != (uint *)0x0) {
        puVar3 = (undefined1 *)((int)&uStack_98 + 1);
        goto LAB_0c4e1c50;
      }
      puVar7 = (uint *)puVar2[5];
      puVar11 = (uint *)puVar2[6];
      uStack_98._2_2_ = SUB42(uVar14,2);
      uStack_98._0_2_ = (ushort)bVar10;
      puVar8 = (uint *)0x0;
      if (puVar7 < puVar11) goto LAB_0c4e1baa;
    }
    puVar5 = (uint *)puVar2[4];
    param_3 = (uint *)((int)puVar7 - (int)puVar5);
    uVar14 = ((int)param_3 >> 2) * -0x55555555 + 1;
  } while (0x15555555 < uVar14);
  iVar4 = (int)puVar11 - (int)puVar5 >> 2;
  if ((uint)((int)puVar11 - (int)puVar5) < 0x7fffffed) {
    if ((uint)(iVar4 * 0x55555556) < uVar14) {
      puVar13 = param_3 + 3;
      goto LAB_0c4e1e20;
    }
    if (iVar4 * 0x55555556 != 0) {
      puVar13 = (uint *)(iVar4 << 3);
      goto LAB_0c4e1e20;
    }
    puVar8 = (uint *)0x0;
    pbVar12 = (byte *)0x0;
  }
  else {
    puVar13 = (uint *)0xfffffffc;
LAB_0c4e1e20:
    puVar8 = (uint *)FUN_0c9c1e5c(puVar13);
    puVar5 = (uint *)puVar2[4];
    puVar7 = (uint *)puVar2[5];
    pbVar12 = (byte *)((int)puVar8 + (int)puVar13);
  }
  param_3 = (uint *)((int)puVar8 + (int)param_3);
  if (param_3 != (uint *)0x0) {
    puVar8 = (uint *)*puVar15;
    uVar14 = puVar15[1];
    uVar9 = puVar15[2];
    *param_3 = (uint)puVar8;
    param_3[1] = uVar14;
    param_3[2] = uVar9;
    uStack_98 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
  }
  puVar15 = puVar7;
  puVar13 = param_3;
  if (puVar7 == puVar5) {
    puVar2[4] = param_3;
    puVar2[5] = param_3 + 3;
    iVar4 = puVar2[6];
    puVar2[6] = pbVar12;
LAB_0c4e1f8e:
    if (puVar5 == (uint *)0x0) goto LAB_0c4e1d48;
  }
  else {
    do {
      puVar11 = puVar15 + -3;
      puVar8 = (uint *)*puVar11;
      uVar14 = puVar15[-2];
      uVar9 = puVar15[-1];
      puVar15[-3] = 0;
      puVar13[-3] = (uint)puVar8;
      puVar13[-2] = uVar14;
      puVar13[-1] = uVar9;
      puVar15[-2] = 0;
      puVar15[-1] = 0;
      puVar15 = puVar11;
      puVar13 = puVar13 + -3;
    } while (puVar5 != puVar11);
    iVar1 = -0xc - (int)puVar5;
    puVar5 = (uint *)puVar2[4];
    puVar15 = (uint *)puVar2[5];
    iVar4 = puVar2[6];
    puVar2[4] = param_3 + ((((uint)((int)puVar7 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    puVar2[6] = pbVar12;
    puVar2[5] = param_3 + 3;
    if (puVar5 == puVar15) goto LAB_0c4e1f8e;
    do {
      while (puVar7 = puVar15 + -3, (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar15[-1],*puVar7 & 0xfffffffe);
        puVar15 = puVar7;
        if (puVar7 == puVar5) goto LAB_0c4e1d3e;
      }
      puVar15 = puVar7;
    } while (puVar7 != puVar5);
  }
LAB_0c4e1d3e:
  puVar8 = (uint *)FUN_0c9c1eac(puVar5,iVar4 - (int)puVar5);
LAB_0c4e1d48:
LAB_0c4e1d4e:
  if (((byte)uStack_98 & 1) != 0) {
    puVar8 = (uint *)FUN_0c9c1eac(puStack_90,uStack_98 & 0xfffffffe);
  }
LAB_0c4e1bc0:
  puVar13 = puStack_a4;
  puVar7 = puStack_a0;
  puVar15 = puStack_a0;
  if (puStack_a4 != (uint *)0x0) {
    while (puVar13 != puVar7) {
      while (puVar8 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
        puVar15 = puStack_a4;
        puVar7 = puVar8;
        if (puVar13 == puVar8) goto LAB_0c4e1bda;
      }
      FUN_0c9c1eac(puVar7[-1],*puVar8 & 0xfffffffe);
      puVar7 = puVar8;
      puVar15 = puStack_a4;
    }
LAB_0c4e1bda:
    puVar8 = (uint *)FUN_0c9c1eac(puVar15,iStack_9c - (int)puVar15);
  }
  return puVar8;
}


