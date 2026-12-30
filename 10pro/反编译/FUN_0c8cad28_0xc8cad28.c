// FUN_0c8cad28 @ 0xc8cad28  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c8cad28(uint *param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  byte bVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  uint *puVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 unaff_d8;
  undefined8 uVar26;
  int iStack_12c;
  undefined8 uStack_128;
  int iStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f4;
  int iStack_ec;
  uint uStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
  byte *pbStack_dc;
  uint uStack_d8;
  undefined4 *puStack_d4;
  uint *puStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint *puStack_8c;
  uint *puStack_88;
  int *piStack_84;
  undefined1 *puStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  
  bVar1 = (byte)*param_1;
  puVar11 = (uint *)(bVar1 & 1);
  puVar22 = (undefined4 *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    puVar23 = (uint *)(uint)(bVar1 >> 1);
    pbVar19 = (byte *)((int)param_1 + 1);
  }
  else {
    puVar23 = (uint *)param_1[1];
    pbVar19 = (byte *)param_1[2];
  }
  iStack_6c = param_3;
  if (0 < (int)puVar23) {
    pbVar14 = pbVar19 + (int)puVar23;
    pbVar2 = pbVar19;
    puVar8 = puVar23;
    while (pbVar2 = (byte *)func_0x0ca011a0(pbVar2,0x25,puVar8), pbVar2 != (byte *)0x0) {
      if (*pbVar2 == 0x25) {
        if ((pbVar14 != pbVar2) && ((int)pbVar2 - (int)pbVar19 != -1)) {
          pbVar2 = (byte *)func_0x0ca011a0(pbVar19,0x25,puVar23);
          if ((pbVar2 == (byte *)0x0) || (pbVar14 == pbVar2)) goto LAB_0c8caea8;
          if (pbVar14 != pbVar2 + 1) goto code_r0x0c8cae8c;
          if ((bVar1 & 1) != 0) goto LAB_0c8caef4;
          goto LAB_0c8caeaa;
        }
        break;
      }
      pbVar2 = pbVar2 + 1;
      puVar8 = (uint *)(pbVar14 + -(int)pbVar2);
      if ((int)puVar8 < 1) break;
    }
  }
  pbVar15 = (byte *)0x0;
  unaff_d8 = 0;
  pbVar14 = (byte *)0x2;
  uStack_3c = (uint)CONCAT21(uRam2cca7290,4);
  uStack_48 = (uint)CONCAT21(uRam2cca72fc,4);
  pbVar2 = pbVar15;
  pbVar19 = pbVar14;
  if ((bVar1 & 1) != 0) goto LAB_0c8cae32;
LAB_0c8cadb8:
  uStack_60 = 0;
  iStack_58 = 0;
  uStack_54 = *param_1;
  puStack_50 = (uint *)param_1[1];
  uStack_4c = param_1[2];
  pbVar2 = pbVar15;
  pbVar19 = pbVar14;
  do {
    puVar22 = &uStack_54;
    iVar3 = FUN_0c965e4c(puVar22,&uStack_60,(int)&uStack_48 + (-(int)pbVar2 & 0xcU));
    if ((int)(uStack_54 << 0x1f) < 0) {
      FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
    }
    puVar23 = (uint *)uStack_60;
    if (iVar3 != 0) {
      if ((int)uStack_60._4_4_ - (int)(uint *)uStack_60 == 0xc) {
        iStack_64 = 0;
        puVar11 = (uint *)((uint)(byte)*(uint *)uStack_60 << 0x1f);
        if ((int)puVar11 < 0) {
          puVar8 = (uint *)((uint *)uStack_60)[1];
          pbVar19 = (byte *)((uint *)uStack_60)[2];
          if (puVar8 < (uint *)0xb) {
            uStack_54 = CONCAT31(uStack_54._1_3_,(char)((int)puVar8 << 1));
            uVar4 = (int)&uStack_54 + 1;
          }
          else {
            puVar23 = (uint *)uStack_60;
            if ((uint *)0xffffffef < puVar8) goto LAB_0c8cb0b0;
            uVar4 = FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
            uStack_54 = (uint)(puVar8 + 4) & 0xfffffff0 | 1;
            puStack_50 = puVar8;
            uStack_4c = uVar4;
          }
          func_0x0ca00680(uVar4,pbVar19,(byte *)((int)puVar8 + 1));
        }
        else {
          uStack_54 = *(uint *)uStack_60;
          puStack_50 = (uint *)((uint *)uStack_60)[1];
          uStack_4c = ((uint *)uStack_60)[2];
        }
        puVar11 = (uint *)FUN_0c96fc58(puVar22,&iStack_64);
        if ((int)(uStack_54 << 0x1f) < 0) {
          FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
        }
        if (puVar11 != (uint *)0x0) {
          if (pbVar2 == (byte *)0x0) {
            iVar3 = FUN_0c8ac8c8();
          }
          else {
            iVar3 = (int)((float)(longlong)iStack_64 * *(float *)(*(int *)(iStack_6c + 4) + 0x280));
          }
          *param_2 = iVar3;
        }
        puVar23 = (uint *)uStack_60;
      }
      else {
        puVar11 = (uint *)0x0;
      }
LAB_0c8caf12:
      if (puVar23 != (uint *)0x0) {
        puVar8 = puVar23;
        puVar9 = uStack_60._4_4_;
        if (uStack_60._4_4_ != puVar23) {
          do {
            puVar8 = puVar9 + -3;
            if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
              FUN_0c688864(puVar9[-1],*puVar8 & 0xfffffffe);
            }
            puVar9 = puVar8;
          } while (puVar8 != puVar23);
          puVar8 = (uint *)uStack_60;
        }
        uStack_60 = CONCAT44(puVar23,(uint *)uStack_60);
        FUN_0c688864(puVar8,iStack_58 - (int)puVar8);
      }
      if ((int)(uStack_3c << 0x1f) < 0) {
        FUN_0c688864(uStack_34,uStack_3c & 0xfffffffe);
      }
      goto joined_r0x0c8caee4;
    }
    if (pbVar19 == (byte *)0x1) {
      puVar11 = (uint *)0x0;
      goto LAB_0c8caf12;
    }
    puVar11 = (uint *)0x0;
    if ((uint *)uStack_60 != (uint *)0x0) {
      puVar8 = (uint *)uStack_60;
      puVar9 = uStack_60._4_4_;
      puVar11 = uStack_60._4_4_;
      if (uStack_60._4_4_ != (uint *)uStack_60) {
        do {
          while (puVar11 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
            puVar9 = puVar11;
            if (puVar11 == puVar23) goto LAB_0c8cae0c;
          }
          FUN_0c688864(puVar9[-1],*puVar11 & 0xfffffffe);
          puVar9 = puVar11;
        } while (puVar11 != puVar23);
LAB_0c8cae0c:
        puVar8 = (uint *)uStack_60;
      }
      uStack_60 = CONCAT44(puVar23,(uint *)uStack_60);
      FUN_0c688864(puVar8,iStack_58 - (int)puVar8);
    }
    pbVar14 = (byte *)0x1;
    pbVar15 = (byte *)0x1;
    pbVar2 = (byte *)0x1;
    pbVar19 = pbVar15;
    if ((*param_1 & 1) == 0) goto LAB_0c8cadb8;
LAB_0c8cae32:
    iStack_58 = 0;
    uStack_60 = 0;
    puVar8 = (uint *)param_1[1];
    puVar22 = (undefined4 *)param_1[2];
    if (puVar8 < (uint *)0xb) {
      uStack_54 = CONCAT31(uStack_54._1_3_,(char)((int)puVar8 << 1));
      uVar4 = (int)&uStack_54 + 1;
    }
    else {
      puVar23 = param_1;
      if ((uint *)0xffffffef < puVar8) goto LAB_0c8cb0b0;
      uVar4 = FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
      uStack_54 = (uint)(puVar8 + 4) & 0xfffffff0 | 1;
      puStack_50 = puVar8;
      uStack_4c = uVar4;
    }
    func_0x0ca00680(uVar4,puVar22,(byte *)((int)puVar8 + 1));
  } while( true );
code_r0x0c8cae8c:
  pbVar6 = pbVar14 + -1;
  pbVar15 = pbVar2;
  do {
    pbVar2 = pbVar2 + 1;
    pbVar14 = pbVar15;
    if (*pbVar2 != 0x25) {
      pbVar14 = pbVar15 + 1;
      *pbVar15 = *pbVar2;
    }
    pbVar15 = pbVar14;
  } while (pbVar2 != pbVar6);
  puVar11 = (uint *)((byte)*param_1 & 1);
LAB_0c8caea8:
  pbVar2 = pbVar14;
  if (puVar11 == (uint *)0x0) {
LAB_0c8caeaa:
    pbVar14 = (byte *)((int)param_1 + 1);
    pbVar15 = pbVar14 + (byte)((byte)*param_1 >> 1);
  }
  else {
LAB_0c8caef4:
    pbVar14 = (byte *)param_1[2];
    pbVar15 = pbVar14 + param_1[1];
  }
  FUN_0c15d810(param_1,(int)pbVar2 - (int)pbVar14,(int)pbVar15 - (int)pbVar2);
  if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
    uStack_48 = *param_1;
    puStack_44 = (uint *)param_1[1];
    uStack_40 = param_1[2];
    goto LAB_0c8caed4;
  }
  puVar11 = (uint *)param_1[1];
  pbVar2 = (byte *)param_1[2];
  if (puVar11 < (uint *)0xb) {
    uStack_48 = CONCAT31(uStack_48._1_3_,(char)((int)puVar11 << 1));
    uVar4 = (int)&uStack_48 + 1;
  }
  else {
    puVar8 = param_1;
    if ((uint *)0xffffffef < puVar11) {
LAB_0c8cb0b0:
      uVar24 = 0xc8cb0b5;
      uVar26 = heapcheck();
      uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar3 = (int)uVar26;
      puStack_8c = puVar8;
      puStack_88 = puVar11;
      piStack_84 = param_2;
      puStack_80 = auStack_70;
      pbStack_7c = pbVar2;
      pbStack_78 = pbVar19;
      uStack_74 = uVar24;
      if (*(int *)(iVar3 + 0x254) == 0) {
        puStack_80 = auStack_70;
        puVar5 = (undefined4 *)FUN_0c689664(0x4c);
        if (puVar5 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar3 + 0x254) = 0;
          return (uint *)0x0;
        }
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[10] = 0;
        puVar5[0xc] = 0;
        puVar5[0xd] = 0;
        puVar5[0xe] = 0;
        puVar5[0xf] = 0;
        puVar5[0x11] = 0;
        puVar5[0x12] = 0;
        puVar5[2] = 0;
        *(undefined1 *)(puVar5 + 0xb) = 0;
        *(undefined1 *)(puVar5 + 0x10) = 0;
        *(undefined4 **)(iVar3 + 0x254) = puVar5;
        puVar5[3] = 3;
        *(undefined1 *)(puVar5 + 4) = 5;
      }
      uStack_a8 = 0;
      iStack_a0 = 0;
      uVar4 = func_0x0ca00c88(uVar25);
      if (uVar4 < 0xb) {
        uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar4 << 1));
        uVar12 = (int)&uStack_9c + 1;
        if (uVar4 != 0) goto LAB_0c8cb178;
      }
      else {
        pbVar2 = (byte *)(uVar4 + 0x10 & 0xfffffff0);
        uVar12 = FUN_0c689664(pbVar2);
        uStack_9c = (uint)pbVar2 | 1;
        uStack_98 = uVar4;
        uStack_94 = uVar12;
LAB_0c8cb178:
        uVar12 = func_0x0ca01220(uVar12,uVar25,uVar4);
      }
      *(undefined1 *)(uVar12 + uVar4) = 0;
      FUN_0c965e3c(&uStack_9c,&uStack_a8);
      if ((int)(uStack_9c << 0x1f) < 0) {
        FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
      }
      if ((int)uStack_a8._4_4_ - (int)(uint *)uStack_a8 == 0xc) {
        if ((int)((uint)(byte)*(uint *)uStack_a8 << 0x1f) < 0) {
          uVar4 = ((uint *)uStack_a8)[1];
        }
        else {
          uVar4 = (uint)(byte)((byte)*(uint *)uStack_a8 >> 1);
        }
        if (uVar4 == 4) {
          uStack_c8 = 4;
          iVar7 = FUN_0c15da8c((uint *)uStack_a8,0,0xffffffff,0x2cb57fb0);
          if (iVar7 == 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x2c) = 0;
            puVar11 = (uint *)0x0;
            puVar8 = (uint *)uStack_a8;
            goto LAB_0c8cb122;
          }
          if ((int)((uint)(byte)*(uint *)uStack_a8 << 0x1f) < 0) {
            uVar4 = ((uint *)uStack_a8)[1];
          }
          else {
            uVar4 = (uint)(byte)((byte)*(uint *)uStack_a8 >> 1);
          }
        }
        puVar11 = (uint *)uStack_a8;
        if (uVar4 == 5) {
          uStack_c8 = 5;
          iVar7 = FUN_0c15da8c((uint *)uStack_a8,0,0xffffffff,0x2cca6d34);
          if (iVar7 == 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x2c) = 1;
            puVar11 = (uint *)0x0;
            puVar8 = (uint *)uStack_a8;
            goto LAB_0c8cb122;
          }
          puVar11 = (uint *)uStack_a8;
          if ((int)((uint)(byte)*(uint *)uStack_a8 << 0x1f) < 0) {
            uVar4 = ((uint *)uStack_a8)[1];
          }
          else {
            uVar4 = (uint)(byte)((byte)*(uint *)uStack_a8 >> 1);
          }
        }
        if (uVar4 == 7) {
          uStack_c8 = uVar4;
          iVar7 = FUN_0c15da8c(puVar11,0,0xffffffff,0x2cca6d2c);
          puVar11 = (uint *)uStack_a8;
          if (iVar7 == 0) {
            *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x2c) = 2;
            puVar11 = (uint *)0x0;
            puVar8 = (uint *)uStack_a8;
            goto LAB_0c8cb122;
          }
        }
        uVar4 = 0;
        iStack_c0 = 0;
        iStack_bc = 0;
        if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
          uVar12 = puVar11[1];
          uVar20 = puVar11[2];
          if (uVar12 < 0xb) {
            uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar12 << 1));
            uVar4 = (int)&uStack_9c + 1;
          }
          else {
            if (0xffffffef < uVar12) {
LAB_0c8cb4f0:
              uVar25 = 0xc8cb4f5;
              uVar26 = heapcheck();
              iVar7 = (int)((ulonglong)uVar26 >> 0x20);
              puVar11 = (uint *)uVar26;
              bVar1 = (byte)*puVar11;
              bVar10 = bVar1 & 1;
              if ((bVar1 & 1) == 0) {
                uVar16 = (uint)(bVar1 >> 1);
                pbVar19 = (byte *)((int)puVar11 + 1);
              }
              else {
                uVar16 = puVar11[1];
                pbVar19 = (byte *)puVar11[2];
              }
              uStack_f4 = unaff_d8;
              iStack_ec = iVar3;
              uStack_e8 = uVar12;
              puStack_e4 = &uStack_9c;
              piStack_e0 = &iStack_c0;
              pbStack_dc = pbVar2;
              uStack_d8 = uVar20;
              puStack_d4 = puVar22;
              puStack_d0 = puVar23;
              uStack_cc = uVar25;
              if (0 < (int)uVar16) {
                pbVar14 = pbVar19 + uVar16;
                pbVar2 = pbVar19;
                uVar12 = uVar16;
                while (pbVar2 = (byte *)func_0x0ca011a0(pbVar2,0x25,uVar12), pbVar2 != (byte *)0x0)
                {
                  if (*pbVar2 == 0x25) {
                    if ((pbVar14 != pbVar2) && ((int)pbVar2 - (int)pbVar19 != -1)) {
                      pbVar19 = (byte *)func_0x0ca011a0(pbVar19,0x25,uVar16);
                      pbVar2 = pbVar14;
                      if ((pbVar19 != (byte *)0x0) &&
                         ((pbVar14 != pbVar19 &&
                          (pbVar2 = pbVar19, bVar10 = bVar1 & 1, pbVar14 != pbVar19 + 1)))) {
                        pbVar15 = pbVar19;
                        do {
                          pbVar19 = pbVar19 + 1;
                          pbVar2 = pbVar15;
                          if (*pbVar19 != 0x25) {
                            pbVar2 = pbVar15 + 1;
                            *pbVar15 = *pbVar19;
                          }
                          pbVar15 = pbVar2;
                        } while (pbVar19 != pbVar14 + -1);
                        bVar10 = (byte)*puVar11 & 1;
                      }
                      if (bVar10 == 0) {
                        pbVar19 = (byte *)((int)puVar11 + 1);
                        pbVar14 = pbVar19 + (byte)((byte)*puVar11 >> 1);
                      }
                      else {
                        pbVar19 = (byte *)puVar11[2];
                        pbVar14 = pbVar19 + puVar11[1];
                      }
                      FUN_0c15d810(puVar11,(int)pbVar2 - (int)pbVar19,(int)pbVar14 - (int)pbVar2);
                      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
                        uVar4 = puVar11[1];
                        uVar12 = puVar11[2];
                        if (uVar4 < 0xb) {
                          uStack_110 = CONCAT31(uStack_110._1_3_,(char)(uVar4 << 1));
                          uVar20 = (int)&uStack_110 + 1;
                        }
                        else {
                          if (0xffffffef < uVar4) {
LAB_0c8cb880:
                            heapcheck();
                            return (uint *)0x2013d3ac;
                          }
                          uVar16 = uVar4 + 0x10 & 0xfffffff0;
                          uVar20 = FUN_0c689664(uVar16);
                          uStack_110 = uVar16 | 1;
                          uStack_10c = uVar4;
                          uStack_108 = uVar20;
                        }
                        func_0x0ca00680(uVar20,uVar12,uVar4 + 1);
                      }
                      else {
                        uStack_110 = *puVar11;
                        uStack_10c = puVar11[1];
                        uStack_108 = puVar11[2];
                      }
                      puVar11 = (uint *)FUN_0c96fc58(&uStack_110,iVar7 + 8);
joined_r0x0c8cb6b6:
                      if (-1 < (int)(uStack_110 << 0x1f)) {
                        return puVar11;
                      }
                      FUN_0c688864(uStack_108,uStack_110 & 0xfffffffe);
                      return puVar11;
                    }
                    break;
                  }
                  pbVar2 = pbVar2 + 1;
                  uVar12 = (int)pbVar14 - (int)pbVar2;
                  if ((int)uVar12 < 1) break;
                }
              }
              iVar17 = 0;
              iVar3 = 2;
              uStack_104 = (uint)CONCAT21(uRam2cca7290,4);
              uStack_110 = (uint)CONCAT21(uRam2cca72fc,4);
              iVar18 = iVar17;
              iVar21 = iVar3;
              if ((bVar1 & 1) != 0) goto LAB_0c8cb602;
LAB_0c8cb588:
              uStack_128 = 0;
              iStack_120 = 0;
              uStack_11c = *puVar11;
              uStack_118 = puVar11[1];
              uStack_114 = puVar11[2];
              iVar18 = iVar17;
              iVar21 = iVar3;
              do {
                iVar3 = FUN_0c965e4c(&uStack_11c,&uStack_128,(int)&uStack_110 + (-iVar18 & 0xcU));
                if ((int)(uStack_11c << 0x1f) < 0) {
                  FUN_0c688864(uStack_114,uStack_11c & 0xfffffffe);
                }
                puVar23 = (uint *)uStack_128;
                if (iVar3 != 0) {
                  if ((int)uStack_128._4_4_ - (int)(uint *)uStack_128 == 0xc) {
                    iStack_12c = 0;
                    if ((int)((uint)(byte)*(uint *)uStack_128 << 0x1f) < 0) {
                      uVar12 = ((uint *)uStack_128)[1];
                      uVar20 = ((uint *)uStack_128)[2];
                      if (uVar12 < 0xb) {
                        uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uVar12 << 1));
                        uVar16 = (int)&uStack_11c + 1;
                      }
                      else {
                        if (0xffffffef < uVar12) goto LAB_0c8cb880;
                        uVar13 = uVar12 + 0x10 & 0xfffffff0;
                        uVar16 = FUN_0c689664(uVar13);
                        uStack_11c = uVar13 | 1;
                        uStack_118 = uVar12;
                        uStack_114 = uVar16;
                      }
                      func_0x0ca00680(uVar16,uVar20,uVar12 + 1);
                    }
                    else {
                      uStack_11c = *(uint *)uStack_128;
                      uStack_118 = ((uint *)uStack_128)[1];
                      uStack_114 = ((uint *)uStack_128)[2];
                    }
                    puVar11 = (uint *)FUN_0c96fc58(&uStack_11c,&iStack_12c);
                    if ((int)(uStack_11c << 0x1f) < 0) {
                      FUN_0c688864(uStack_114,uStack_11c & 0xfffffffe);
                    }
                    if (puVar11 != (uint *)0x0) {
                      if (iVar18 == 0) {
                        iVar3 = FUN_0c8ac8c8();
                      }
                      else {
                        iVar3 = (int)((float)(longlong)iStack_12c *
                                     *(float *)(*(int *)(uVar4 + 4) + 0x280));
                      }
                      *(int *)(iVar7 + 4) = iVar3;
                    }
                    puVar23 = (uint *)uStack_128;
                  }
                  else {
                    puVar11 = (uint *)0x0;
                  }
LAB_0c8cb6e4:
                  if (puVar23 != (uint *)0x0) {
                    puVar8 = puVar23;
                    puVar9 = uStack_128._4_4_;
                    if (uStack_128._4_4_ != puVar23) {
                      do {
                        puVar8 = puVar9 + -3;
                        if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
                          FUN_0c688864(puVar9[-1],*puVar8 & 0xfffffffe);
                        }
                        puVar9 = puVar8;
                      } while (puVar8 != puVar23);
                      puVar8 = (uint *)uStack_128;
                    }
                    uStack_128 = CONCAT44(puVar23,(uint *)uStack_128);
                    FUN_0c688864(puVar8,iStack_120 - (int)puVar8);
                  }
                  if ((int)(uStack_104 << 0x1f) < 0) {
                    FUN_0c688864(uStack_fc,uStack_104 & 0xfffffffe);
                  }
                  goto joined_r0x0c8cb6b6;
                }
                if (iVar21 == 1) {
                  puVar11 = (uint *)0x0;
                  goto LAB_0c8cb6e4;
                }
                if ((uint *)uStack_128 != (uint *)0x0) {
                  puVar8 = (uint *)uStack_128;
                  puVar9 = uStack_128._4_4_;
                  if (uStack_128._4_4_ != (uint *)uStack_128) {
                    do {
                      while (puVar8 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
                        puVar9 = puVar8;
                        if (puVar8 == puVar23) goto LAB_0c8cb5dc;
                      }
                      FUN_0c688864(puVar9[-1],*puVar8 & 0xfffffffe);
                      puVar9 = puVar8;
                    } while (puVar8 != puVar23);
LAB_0c8cb5dc:
                    puVar8 = (uint *)uStack_128;
                  }
                  uStack_128 = CONCAT44(puVar23,(uint *)uStack_128);
                  FUN_0c688864(puVar8,iStack_120 - (int)puVar8);
                }
                iVar3 = 1;
                iVar17 = 1;
                iVar18 = 1;
                iVar21 = iVar17;
                if ((*puVar11 & 1) == 0) goto LAB_0c8cb588;
LAB_0c8cb602:
                iStack_120 = 0;
                uStack_128 = 0;
                uVar12 = puVar11[1];
                uVar20 = puVar11[2];
                if (uVar12 < 0xb) {
                  uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uVar12 << 1));
                  uVar16 = (int)&uStack_11c + 1;
                }
                else {
                  if (0xffffffef < uVar12) goto LAB_0c8cb880;
                  uVar13 = uVar12 + 0x10 & 0xfffffff0;
                  uVar16 = FUN_0c689664(uVar13);
                  uStack_11c = uVar13 | 1;
                  uStack_118 = uVar12;
                  uStack_114 = uVar16;
                }
                func_0x0ca00680(uVar16,uVar20,uVar12 + 1);
              } while( true );
            }
            uVar16 = uVar12 + 0x10 & 0xfffffff0;
            uVar4 = FUN_0c689664(uVar16);
            uStack_9c = uVar16 | 1;
            uStack_98 = uVar12;
            uStack_94 = uVar4;
          }
          func_0x0ca00680(uVar4,uVar20,uVar12 + 1);
        }
        else {
          uStack_9c = *puVar11;
          uStack_98 = puVar11[1];
          uStack_94 = puVar11[2];
        }
        puVar23 = (uint *)FUN_0c8cad28(&uStack_9c,&iStack_c0,iVar3);
        puVar11 = puVar23;
        if ((int)(uStack_9c << 0x1f) < 0) {
          puVar11 = (uint *)FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
        }
        if (puVar23 == (uint *)0x0) {
          *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x2c) = 0;
        }
        else {
          *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x2c) = 3;
          if (iStack_bc < 1) {
            if (iStack_c0 < 1) {
              *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x2c) = 0;
            }
            else {
              *(int *)(*(int *)(iVar3 + 0x254) + 0x30) = iStack_c0;
              *(int *)(*(int *)(iVar3 + 0x254) + 0x38) = iStack_c0;
            }
          }
          else {
            *(int *)(*(int *)(iVar3 + 0x254) + 0x34) = iStack_bc;
            *(int *)(*(int *)(iVar3 + 0x254) + 0x3c) = iStack_bc;
          }
        }
        goto LAB_0c8cb368;
      }
      puVar11 = (uint *)uStack_a8;
      puVar8 = (uint *)uStack_a8;
      if ((int)uStack_a8._4_4_ - (int)(uint *)uStack_a8 == 0x18) {
        iStack_b8 = 0;
        iStack_b4 = 0;
        iStack_b0 = 0;
        iStack_ac = 0;
        uVar4 = (uint)(byte)*(uint *)uStack_a8 << 0x1f;
        if ((int)uVar4 < 0) {
          uVar12 = ((uint *)uStack_a8)[1];
          uVar20 = ((uint *)uStack_a8)[2];
          if (uVar12 < 0xb) {
            uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar12 << 1));
            uVar4 = (int)&uStack_9c + 1;
          }
          else {
            if (0xffffffef < uVar12) goto LAB_0c8cb4f0;
            pbVar2 = (byte *)(uVar12 + 0x10 & 0xfffffff0);
            uVar4 = FUN_0c689664(pbVar2);
            uStack_9c = (uint)pbVar2 | 1;
            uStack_98 = uVar12;
            uStack_94 = uVar4;
          }
          func_0x0ca00680(uVar4,uVar20,uVar12 + 1);
        }
        else {
          uStack_9c = *(uint *)uStack_a8;
          uStack_98 = ((uint *)uStack_a8)[1];
          uStack_94 = ((uint *)uStack_a8)[2];
        }
        puVar8 = (uint *)FUN_0c8cad28(&uStack_9c,&iStack_b8,iVar3);
        puVar11 = puVar8;
        if ((int)(uStack_9c << 0x1f) < 0) {
          puVar11 = (uint *)FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
        }
        iVar7 = *(int *)(iVar3 + 0x254);
        if (puVar8 == (uint *)0x0) {
LAB_0c8cb304:
          *(char *)(iVar7 + 0x2c) = (char)puVar8;
        }
        else {
          *(undefined1 *)(iVar7 + 0x2c) = 3;
          if (0 < iStack_b4) {
            *(int *)(*(int *)(iVar3 + 0x254) + 0x34) = iStack_b4;
LAB_0c8cb1d6:
            uVar4 = (uint)*(byte *)((int)(uint *)uStack_a8 + 0xc);
            if ((int)(uVar4 << 0x1f) < 0) {
              uVar12 = *(uint *)((int)(uint *)uStack_a8 + 0x10);
              uVar20 = *(uint *)((int)(uint *)uStack_a8 + 0x14);
              if (uVar12 < 0xb) {
                uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar12 << 1));
                uVar4 = (int)&uStack_9c + 1;
              }
              else {
                if (0xffffffef < uVar12) goto LAB_0c8cb4f0;
                uVar16 = uVar12 + 0x10 & 0xfffffff0;
                uVar4 = FUN_0c689664(uVar16);
                uStack_9c = uVar16 | 1;
                uStack_98 = uVar12;
                uStack_94 = uVar4;
              }
              func_0x0ca00680(uVar4,uVar20,uVar12 + 1);
            }
            else {
              uStack_9c = *(uint *)((int)(uint *)uStack_a8 + 0xc);
              uStack_98 = *(uint *)((int)(uint *)uStack_a8 + 0x10);
              uStack_94 = *(uint *)((int)(uint *)uStack_a8 + 0x14);
            }
            puVar8 = (uint *)FUN_0c8cad28(&uStack_9c,&iStack_b0,iVar3);
            puVar11 = puVar8;
            if ((int)(uStack_9c << 0x1f) < 0) {
              puVar11 = (uint *)FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
            }
            iVar7 = *(int *)(iVar3 + 0x254);
            if (puVar8 != (uint *)0x0) {
              *(undefined1 *)(iVar7 + 0x2c) = 3;
              if (iStack_ac < 1) {
                iVar7 = *(int *)(iVar3 + 0x254);
                if (iStack_b0 < 1) goto LAB_0c8cb4ba;
                *(int *)(iVar7 + 0x38) = iStack_b0;
              }
              else {
                *(int *)(*(int *)(iVar3 + 0x254) + 0x3c) = iStack_ac;
              }
LAB_0c8cb368:
              puVar8 = (uint *)uStack_a8;
              goto LAB_0c8cb122;
            }
            goto LAB_0c8cb304;
          }
          iVar7 = *(int *)(iVar3 + 0x254);
          if (0 < iStack_b8) {
            *(int *)(iVar7 + 0x30) = iStack_b8;
            goto LAB_0c8cb1d6;
          }
LAB_0c8cb4ba:
          *(undefined1 *)(iVar7 + 0x2c) = 0;
        }
        puVar23 = (uint *)uStack_a8;
        if ((uint *)uStack_a8 != (uint *)0x0) {
          puVar11 = uStack_a8._4_4_;
          if ((uint *)uStack_a8 != uStack_a8._4_4_) {
            do {
              while (puVar8 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
                puVar11 = puVar8;
                if (puVar23 == puVar8) goto LAB_0c8cb322;
              }
              FUN_0c688864(puVar11[-1],*puVar8 & 0xfffffffe);
              puVar11 = puVar8;
            } while (puVar23 != puVar8);
LAB_0c8cb322:
            puVar11 = (uint *)uStack_a8;
          }
          uStack_a8 = CONCAT44(puVar23,(uint *)uStack_a8);
          puVar11 = (uint *)FUN_0c688864(puVar11,iStack_a0 - (int)puVar11);
        }
        return puVar11;
      }
LAB_0c8cb122:
      if (puVar8 == (uint *)0x0) {
        return puVar11;
      }
      puVar11 = puVar8;
      puVar23 = uStack_a8._4_4_;
      if (uStack_a8._4_4_ != puVar8) {
        do {
          while (puVar11 = puVar23 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
            puVar23 = puVar11;
            if (puVar11 == puVar8) goto LAB_0c8cb138;
          }
          FUN_0c688864(puVar23[-1],*puVar11 & 0xfffffffe);
          puVar23 = puVar11;
        } while (puVar11 != puVar8);
LAB_0c8cb138:
        puVar11 = (uint *)uStack_a8;
      }
      uStack_a8 = CONCAT44(puVar8,(uint *)uStack_a8);
      puVar11 = (uint *)FUN_0c688864(puVar11,iStack_a0 - (int)puVar11);
      return puVar11;
    }
    uVar4 = FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
    uStack_48 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
    puStack_44 = puVar11;
    uStack_40 = uVar4;
  }
  func_0x0ca00680(uVar4,pbVar2,(byte *)((int)puVar11 + 1));
LAB_0c8caed4:
  puVar11 = (uint *)FUN_0c96fc58(&uStack_48,param_2 + 1);
joined_r0x0c8caee4:
  if (-1 < (int)(uStack_48 << 0x1f)) {
    return puVar11;
  }
  FUN_0c688864(uStack_40,uStack_48 & 0xfffffffe);
  return puVar11;
}


