// FUN_0c8ca8fc @ 0xc8ca8fc  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c8ca8fc(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined3 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 uVar14;
  uint *puVar15;
  byte bVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined4 *puVar26;
  uint *puVar27;
  undefined4 uVar28;
  undefined8 unaff_d8;
  undefined8 uVar29;
  int iStack_18c;
  undefined8 uStack_188;
  int iStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_15c;
  undefined8 uStack_154;
  int iStack_14c;
  uint uStack_148;
  undefined4 *puStack_144;
  int *piStack_140;
  byte *pbStack_13c;
  uint uStack_138;
  undefined4 *puStack_134;
  uint *puStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined8 uStack_108;
  int iStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint *puStack_ec;
  uint *puStack_e8;
  int *piStack_e4;
  undefined1 *puStack_e0;
  byte *pbStack_dc;
  byte *pbStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  uint uStack_cc;
  int iStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  uint *puStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  uint *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  int iStack_40;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar3 = func_0x0ca00c88(param_2);
  if (uVar3 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar3 << 1));
    uVar19 = (int)&uStack_2c + 1;
    if (uVar3 != 0) goto LAB_0c8caa4c;
  }
  else {
    uVar25 = uVar3 + 0x10 & 0xfffffff0;
    uVar19 = FUN_0c689664(uVar25);
    uStack_2c = uVar25 | 1;
    uStack_28 = uVar3;
    uStack_24 = uVar19;
LAB_0c8caa4c:
    uVar19 = func_0x0ca01220(uVar19,param_2,uVar3);
  }
  *(undefined1 *)(uVar19 + uVar3) = 0;
  FUN_0c966424(auStack_38,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
  }
  puStack_48 = (uint *)0x0;
  puStack_44 = (uint *)0x0;
  iStack_40 = 0;
  FUN_0c965e3c(auStack_38,&puStack_48);
  if (((int)puStack_44 - (int)puStack_48) - 0x19U < 0x24) {
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    iStack_5c = 2;
    uVar3 = (uint)(byte)*puStack_48;
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar19 = puStack_48[1];
      uVar25 = puStack_48[2];
      if (uVar19 < 0xb) {
        uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar19 << 1));
        uVar3 = (int)&uStack_2c + 1;
      }
      else {
        if (0xffffffef < uVar19) goto LAB_0c8cad24;
        uVar23 = uVar19 + 0x10 & 0xfffffff0;
        uVar3 = FUN_0c689664(uVar23);
        uStack_2c = uVar23 | 1;
        uStack_28 = uVar19;
        uStack_24 = uVar3;
      }
      func_0x0ca00680(uVar3,uVar25,uVar19 + 1);
    }
    else {
      uStack_2c = *puStack_48;
      uStack_28 = puStack_48[1];
      uStack_24 = puStack_48[2];
    }
    puVar4 = (uint *)FUN_0c96fbf8(&uStack_2c,&uStack_58);
    puVar5 = puVar4;
    if ((int)(uStack_2c << 0x1f) < 0) {
      puVar5 = (uint *)FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
    }
    if (puVar4 != (uint *)0x0) {
      uStack_58 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),uStack_58);
      uVar3 = (uint)(byte)puStack_48[3] << 0x1f;
      if ((int)uVar3 < 0) {
        uVar19 = puStack_48[4];
        uVar25 = puStack_48[5];
        if (uVar19 < 0xb) {
          uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar19 << 1));
          uVar3 = (int)&uStack_2c + 1;
        }
        else {
          if (0xffffffef < uVar19) goto LAB_0c8cad24;
          uVar23 = uVar19 + 0x10 & 0xfffffff0;
          uVar3 = FUN_0c689664(uVar23);
          uStack_2c = uVar23 | 1;
          uStack_28 = uVar19;
          uStack_24 = uVar3;
        }
        func_0x0ca00680(uVar3,uVar25,uVar19 + 1);
      }
      else {
        uStack_2c = puStack_48[3];
        uStack_28 = puStack_48[4];
        uStack_24 = puStack_48[5];
      }
      puVar4 = (uint *)FUN_0c96fbf8(&uStack_2c,&uStack_54);
      puVar5 = puVar4;
      if ((int)(uStack_2c << 0x1f) < 0) {
        puVar5 = (uint *)FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
      }
      if (puVar4 != (uint *)0x0) {
        uStack_54 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),uStack_54);
        iVar11 = (int)puStack_44 - (int)puStack_48;
        if (iVar11 == 0x24) {
          iVar12 = 0x18;
          iVar11 = -1;
          iVar7 = 0;
LAB_0c8cabc4:
          uStack_4c = 0;
          if ((int)((uint)*(byte *)((int)puStack_48 + iVar12) << 0x1f) < 0) {
            pbVar6 = *(byte **)((int)puStack_48 + iVar12 + 8);
          }
          else {
            pbVar6 = (byte *)((int)puStack_48 + iVar12 + 1);
          }
          puVar5 = (uint *)FUN_0c970968(pbVar6,&uStack_4c);
          if (puVar5 == (uint *)0x0) goto LAB_0c8ca99a;
          if (0 < iVar11) {
            uVar3 = (uint)(byte)puStack_48[6] << 0x1f;
            if ((int)uVar3 < 0) {
              uVar19 = puStack_48[7];
              uVar25 = puStack_48[8];
              if (uVar19 < 0xb) {
                uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar19 << 1));
                uVar3 = (int)&uStack_2c + 1;
              }
              else {
                if (0xffffffef < uVar19) {
LAB_0c8cad24:
                  uVar29 = heapcheck();
                  piVar10 = (int *)((ulonglong)uVar29 >> 0x20);
                  puVar4 = (uint *)uVar29;
                  bVar1 = (byte)*puVar4;
                  puVar5 = (uint *)(bVar1 & 1);
                  puVar26 = (undefined4 *)(bVar1 & 1);
                  if ((bVar1 & 1) == 0) {
                    puVar27 = (uint *)(uint)(bVar1 >> 1);
                    pbVar6 = (byte *)((int)puVar4 + 1);
                  }
                  else {
                    puVar27 = (uint *)puVar4[1];
                    pbVar6 = (byte *)puVar4[2];
                  }
                  uStack_cc = uVar3;
                  if (0 < (int)puVar27) {
                    pbVar20 = pbVar6 + (int)puVar27;
                    pbVar8 = pbVar6;
                    puVar15 = puVar27;
                    while (pbVar8 = (byte *)func_0x0ca011a0(pbVar8,0x25,puVar15),
                          pbVar8 != (byte *)0x0) {
                      if (*pbVar8 == 0x25) {
                        if ((pbVar20 != pbVar8) && ((int)pbVar8 - (int)pbVar6 != -1)) {
                          pbVar8 = (byte *)func_0x0ca011a0(pbVar6,0x25,puVar27);
                          if ((pbVar8 == (byte *)0x0) || (pbVar20 == pbVar8)) goto LAB_0c8caea8;
                          if (pbVar20 != pbVar8 + 1) goto code_r0x0c8cae8c;
                          if ((bVar1 & 1) != 0) goto LAB_0c8caef4;
                          goto LAB_0c8caeaa;
                        }
                        break;
                      }
                      pbVar8 = pbVar8 + 1;
                      puVar15 = (uint *)(pbVar20 + -(int)pbVar8);
                      if ((int)puVar15 < 1) break;
                    }
                  }
                  pbVar21 = (byte *)0x0;
                  unaff_d8 = 0;
                  pbVar20 = (byte *)0x2;
                  uStack_9c = (uint)CONCAT21(uRam2cca7290,4);
                  uStack_a8 = (uint)CONCAT21(uRam2cca72fc,4);
                  pbVar8 = pbVar21;
                  pbVar6 = pbVar20;
                  if ((bVar1 & 1) != 0) goto LAB_0c8cae32;
LAB_0c8cadb8:
                  uStack_c0 = 0;
                  iStack_b8 = 0;
                  uStack_b4 = *puVar4;
                  puStack_b0 = (uint *)puVar4[1];
                  uStack_ac = puVar4[2];
                  pbVar8 = pbVar21;
                  pbVar6 = pbVar20;
                  do {
                    puVar26 = &uStack_b4;
                    iVar11 = FUN_0c965e4c(puVar26,&uStack_c0,(int)&uStack_a8 + (-(int)pbVar8 & 0xcU)
                                         );
                    if ((int)(uStack_b4 << 0x1f) < 0) {
                      FUN_0c688864(uStack_ac,uStack_b4 & 0xfffffffe);
                    }
                    puVar27 = (uint *)uStack_c0;
                    if (iVar11 != 0) {
                      if ((int)uStack_c0._4_4_ - (int)(uint *)uStack_c0 == 0xc) {
                        iStack_c4 = 0;
                        puVar5 = (uint *)((uint)(byte)*(uint *)uStack_c0 << 0x1f);
                        if ((int)puVar5 < 0) {
                          puVar15 = (uint *)((uint *)uStack_c0)[1];
                          pbVar6 = (byte *)((uint *)uStack_c0)[2];
                          if (puVar15 < (uint *)0xb) {
                            uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)((int)puVar15 << 1));
                            uVar3 = (int)&uStack_b4 + 1;
                          }
                          else {
                            puVar27 = (uint *)uStack_c0;
                            if ((uint *)0xffffffef < puVar15) goto LAB_0c8cb0b0;
                            uVar3 = FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
                            uStack_b4 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
                            puStack_b0 = puVar15;
                            uStack_ac = uVar3;
                          }
                          func_0x0ca00680(uVar3,pbVar6,(byte *)((int)puVar15 + 1));
                        }
                        else {
                          uStack_b4 = *(uint *)uStack_c0;
                          puStack_b0 = (uint *)((uint *)uStack_c0)[1];
                          uStack_ac = ((uint *)uStack_c0)[2];
                        }
                        puVar5 = (uint *)FUN_0c96fc58(puVar26,&iStack_c4);
                        if ((int)(uStack_b4 << 0x1f) < 0) {
                          FUN_0c688864(uStack_ac,uStack_b4 & 0xfffffffe);
                        }
                        if (puVar5 != (uint *)0x0) {
                          if (pbVar8 == (byte *)0x0) {
                            iVar11 = FUN_0c8ac8c8();
                          }
                          else {
                            iVar11 = (int)((float)(longlong)iStack_c4 *
                                          *(float *)(*(int *)(uStack_cc + 4) + 0x280));
                          }
                          *piVar10 = iVar11;
                        }
                        puVar27 = (uint *)uStack_c0;
                      }
                      else {
                        puVar5 = (uint *)0x0;
                      }
LAB_0c8caf12:
                      if (puVar27 != (uint *)0x0) {
                        puVar4 = puVar27;
                        puVar15 = uStack_c0._4_4_;
                        if (uStack_c0._4_4_ != puVar27) {
                          do {
                            puVar4 = puVar15 + -3;
                            if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
                              FUN_0c688864(puVar15[-1],*puVar4 & 0xfffffffe);
                            }
                            puVar15 = puVar4;
                          } while (puVar4 != puVar27);
                          puVar4 = (uint *)uStack_c0;
                        }
                        uStack_c0 = CONCAT44(puVar27,(uint *)uStack_c0);
                        FUN_0c688864(puVar4,iStack_b8 - (int)puVar4);
                      }
                      if ((int)(uStack_9c << 0x1f) < 0) {
                        FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
                      }
                      goto joined_r0x0c8caee4;
                    }
                    if (pbVar6 == (byte *)0x1) {
                      puVar5 = (uint *)0x0;
                      goto LAB_0c8caf12;
                    }
                    puVar5 = (uint *)0x0;
                    if ((uint *)uStack_c0 != (uint *)0x0) {
                      puVar15 = (uint *)uStack_c0;
                      puVar17 = uStack_c0._4_4_;
                      puVar5 = uStack_c0._4_4_;
                      if (uStack_c0._4_4_ != (uint *)uStack_c0) {
                        do {
                          while (puVar5 = puVar17 + -3, -1 < (int)((uint)(byte)*puVar5 << 0x1f)) {
                            puVar17 = puVar5;
                            if (puVar5 == puVar27) goto LAB_0c8cae0c;
                          }
                          FUN_0c688864(puVar17[-1],*puVar5 & 0xfffffffe);
                          puVar17 = puVar5;
                        } while (puVar5 != puVar27);
LAB_0c8cae0c:
                        puVar15 = (uint *)uStack_c0;
                      }
                      uStack_c0 = CONCAT44(puVar27,(uint *)uStack_c0);
                      FUN_0c688864(puVar15,iStack_b8 - (int)puVar15);
                    }
                    pbVar20 = (byte *)0x1;
                    pbVar21 = (byte *)0x1;
                    pbVar8 = (byte *)0x1;
                    pbVar6 = pbVar21;
                    if ((*puVar4 & 1) == 0) goto LAB_0c8cadb8;
LAB_0c8cae32:
                    iStack_b8 = 0;
                    uStack_c0 = 0;
                    puVar15 = (uint *)puVar4[1];
                    puVar26 = (undefined4 *)puVar4[2];
                    if (puVar15 < (uint *)0xb) {
                      uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)((int)puVar15 << 1));
                      uVar3 = (int)&uStack_b4 + 1;
                    }
                    else {
                      puVar27 = puVar4;
                      if ((uint *)0xffffffef < puVar15) goto LAB_0c8cb0b0;
                      uVar3 = FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
                      uStack_b4 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
                      puStack_b0 = puVar15;
                      uStack_ac = uVar3;
                    }
                    func_0x0ca00680(uVar3,puVar26,(byte *)((int)puVar15 + 1));
                  } while( true );
                }
                uVar23 = uVar19 + 0x10 & 0xfffffff0;
                uVar3 = FUN_0c689664(uVar23);
                uStack_2c = uVar23 | 1;
                uStack_28 = uVar19;
                uStack_24 = uVar3;
              }
              func_0x0ca00680(uVar3,uVar25,uVar19 + 1);
            }
            else {
              uStack_2c = puStack_48[6];
              uStack_28 = puStack_48[7];
              uStack_24 = puStack_48[8];
            }
            iVar11 = FUN_0c96fbf8(&uStack_2c,&iStack_5c);
            puVar5 = (uint *)(uStack_2c << 0x1f);
            if ((int)puVar5 < 0) {
              puVar5 = (uint *)FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
            }
            if (iVar11 == 0) goto LAB_0c8ca99a;
            iVar11 = iStack_5c;
            if (iStack_5c < 1) {
              iVar11 = 2;
            }
            iStack_5c = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),iVar11);
          }
          if (iVar7 != 0) {
            func_0x0ca01008(*(undefined4 *)(param_1 + 0x14),uStack_50,0);
          }
        }
        else {
          if (iVar11 == 0x30) {
            iVar12 = 0x24;
            iVar11 = 2;
            iVar7 = 0;
            goto LAB_0c8cabc4;
          }
          if (iVar11 == 0x3c) {
            uVar3 = (uint)(byte)puStack_48[9];
            if ((int)(uVar3 << 0x1f) < 0) {
              uVar19 = puStack_48[10];
              uVar25 = puStack_48[0xb];
              if (uVar19 < 0xb) {
                uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar19 << 1));
                uVar3 = (int)&uStack_2c + 1;
              }
              else {
                if (0xffffffef < uVar19) goto LAB_0c8cad24;
                uVar23 = uVar19 + 0x10 & 0xfffffff0;
                uVar3 = FUN_0c689664(uVar23);
                uStack_2c = uVar23 | 1;
                uStack_28 = uVar19;
                uStack_24 = uVar3;
              }
              func_0x0ca00680(uVar3,uVar25,uVar19 + 1);
            }
            else {
              uStack_2c = puStack_48[9];
              uStack_28 = puStack_48[10];
              uStack_24 = puStack_48[0xb];
            }
            iVar7 = FUN_0c96fbf8(&uStack_2c,&uStack_50);
            puVar5 = (uint *)(uStack_2c << 0x1f);
            if ((int)puVar5 < 0) {
              puVar5 = (uint *)FUN_0c8c76fc(&uStack_2c);
            }
            if (iVar7 == 0) goto LAB_0c8ca99a;
            uStack_50 = FUN_0c8ac8c8(*(undefined4 *)(param_1 + 4),uStack_50);
            iVar12 = 0x30;
            iVar11 = 2;
            goto LAB_0c8cabc4;
          }
          uStack_4c = 0;
        }
        func_0x0ca003b8(*(undefined4 *)(param_1 + 0x14),uStack_58,0);
        func_0x0ca00630(*(undefined4 *)(param_1 + 0x14),uStack_54,0);
        func_0x0ca00128(*(undefined4 *)(param_1 + 0x14),iStack_5c,0);
        uVar14 = *(undefined4 *)(param_1 + 0x14);
        uVar2 = FUN_0c971878(uStack_4c);
        uStack_2c = CONCAT13(uStack_2c._3_1_,uVar2);
        func_0x0ca00c70(uVar14,uStack_2c,0);
        puVar5 = (uint *)func_0x0ca00848(*(undefined4 *)(param_1 + 0x14),uStack_4c._3_1_,0);
        goto LAB_0c8ca9e0;
      }
    }
LAB_0c8ca99a:
    puVar15 = puStack_48;
    puVar4 = puStack_44;
    puVar27 = puStack_44;
    if (puStack_48 == (uint *)0x0) goto LAB_0c8ca9be;
    while (puVar5 = puVar4, puVar15 != puVar4) {
      while (puVar4 = puVar5 + -3, puVar27 = puStack_48, (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
        FUN_0c688864(puVar5[-1],*puVar4 & 0xfffffffe);
        puVar5 = puVar4;
        puVar27 = puStack_48;
        if (puVar15 == puVar4) goto LAB_0c8ca9b2;
      }
    }
  }
  else {
    puVar5 = (uint *)FUN_0c9089b4(2,0x2cca727c,0x2cca7260,
                                  ((int)puStack_44 - (int)puStack_48 >> 2) * -0x55555555);
LAB_0c8ca9e0:
    puVar15 = puStack_48;
    puVar27 = puStack_44;
    puVar4 = puStack_44;
    if (puStack_48 == (uint *)0x0) goto LAB_0c8ca9be;
    while (puVar15 != puVar4) {
      puVar4 = puVar4 + -3;
      bVar1 = (byte)*puVar4;
      while (-1 < (int)((uint)bVar1 << 0x1f)) {
        puVar27 = puStack_48;
        if (puVar15 == puVar4) goto LAB_0c8ca9b2;
        puVar4 = puVar4 + -3;
        bVar1 = (byte)*puVar4;
      }
      FUN_0c688864(puVar4[2],*puVar4 & 0xfffffffe);
      puVar27 = puStack_48;
    }
  }
LAB_0c8ca9b2:
  puStack_44 = puVar15;
  puVar5 = (uint *)FUN_0c688864(puVar27,iStack_40 - (int)puVar27);
LAB_0c8ca9be:
  if ((int)(auStack_38[0] << 0x1f) < 0) {
    puVar5 = (uint *)FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
    return puVar5;
  }
  return puVar5;
code_r0x0c8cae8c:
  pbVar13 = pbVar20 + -1;
  pbVar21 = pbVar8;
  do {
    pbVar8 = pbVar8 + 1;
    pbVar20 = pbVar21;
    if (*pbVar8 != 0x25) {
      pbVar20 = pbVar21 + 1;
      *pbVar21 = *pbVar8;
    }
    pbVar21 = pbVar20;
  } while (pbVar8 != pbVar13);
  puVar5 = (uint *)((byte)*puVar4 & 1);
LAB_0c8caea8:
  pbVar8 = pbVar20;
  if (puVar5 == (uint *)0x0) {
LAB_0c8caeaa:
    pbVar20 = (byte *)((int)puVar4 + 1);
    pbVar21 = pbVar20 + (byte)((byte)*puVar4 >> 1);
  }
  else {
LAB_0c8caef4:
    pbVar20 = (byte *)puVar4[2];
    pbVar21 = pbVar20 + puVar4[1];
  }
  FUN_0c15d810(puVar4,(int)pbVar8 - (int)pbVar20,(int)pbVar21 - (int)pbVar8);
  if (-1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
    uStack_a8 = *puVar4;
    puStack_a4 = (uint *)puVar4[1];
    uStack_a0 = puVar4[2];
    goto LAB_0c8caed4;
  }
  puVar5 = (uint *)puVar4[1];
  pbVar8 = (byte *)puVar4[2];
  if (puVar5 < (uint *)0xb) {
    uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)((int)puVar5 << 1));
    uVar3 = (int)&uStack_a8 + 1;
  }
  else {
    puVar15 = puVar4;
    if ((uint *)0xffffffef < puVar5) {
LAB_0c8cb0b0:
      uVar28 = 0xc8cb0b5;
      uVar29 = heapcheck();
      uVar14 = (undefined4)((ulonglong)uVar29 >> 0x20);
      iVar11 = (int)uVar29;
      puStack_ec = puVar15;
      puStack_e8 = puVar5;
      piStack_e4 = piVar10;
      puStack_e0 = auStack_d0;
      pbStack_dc = pbVar8;
      pbStack_d8 = pbVar6;
      uStack_d4 = uVar28;
      if (*(int *)(iVar11 + 0x254) == 0) {
        puStack_e0 = auStack_d0;
        puVar9 = (undefined4 *)FUN_0c689664(0x4c);
        if (puVar9 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar11 + 0x254) = 0;
          return (uint *)0x0;
        }
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[5] = 0;
        puVar9[6] = 0;
        puVar9[7] = 0;
        puVar9[8] = 0;
        puVar9[9] = 0;
        puVar9[10] = 0;
        puVar9[0xc] = 0;
        puVar9[0xd] = 0;
        puVar9[0xe] = 0;
        puVar9[0xf] = 0;
        puVar9[0x11] = 0;
        puVar9[0x12] = 0;
        puVar9[2] = 0;
        *(undefined1 *)(puVar9 + 0xb) = 0;
        *(undefined1 *)(puVar9 + 0x10) = 0;
        *(undefined4 **)(iVar11 + 0x254) = puVar9;
        puVar9[3] = 3;
        *(undefined1 *)(puVar9 + 4) = 5;
      }
      uStack_108 = 0;
      iStack_100 = 0;
      uVar3 = func_0x0ca00c88(uVar14);
      if (uVar3 < 0xb) {
        uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar3 << 1));
        uVar19 = (int)&uStack_fc + 1;
        if (uVar3 != 0) goto LAB_0c8cb178;
      }
      else {
        pbVar8 = (byte *)(uVar3 + 0x10 & 0xfffffff0);
        uVar19 = FUN_0c689664(pbVar8);
        uStack_fc = (uint)pbVar8 | 1;
        uStack_f8 = uVar3;
        uStack_f4 = uVar19;
LAB_0c8cb178:
        uVar19 = func_0x0ca01220(uVar19,uVar14,uVar3);
      }
      *(undefined1 *)(uVar19 + uVar3) = 0;
      FUN_0c965e3c(&uStack_fc,&uStack_108);
      if ((int)(uStack_fc << 0x1f) < 0) {
        FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
      }
      if ((int)uStack_108._4_4_ - (int)(uint *)uStack_108 == 0xc) {
        if ((int)((uint)(byte)*(uint *)uStack_108 << 0x1f) < 0) {
          uVar3 = ((uint *)uStack_108)[1];
        }
        else {
          uVar3 = (uint)(byte)((byte)*(uint *)uStack_108 >> 1);
        }
        if (uVar3 == 4) {
          uStack_128 = 4;
          iVar7 = FUN_0c15da8c((uint *)uStack_108,0,0xffffffff,0x2cb57fb0);
          if (iVar7 == 0) {
            *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 0;
            puVar5 = (uint *)0x0;
            puVar4 = (uint *)uStack_108;
            goto LAB_0c8cb122;
          }
          if ((int)((uint)(byte)*(uint *)uStack_108 << 0x1f) < 0) {
            uVar3 = ((uint *)uStack_108)[1];
          }
          else {
            uVar3 = (uint)(byte)((byte)*(uint *)uStack_108 >> 1);
          }
        }
        puVar5 = (uint *)uStack_108;
        if (uVar3 == 5) {
          uStack_128 = 5;
          iVar7 = FUN_0c15da8c((uint *)uStack_108,0,0xffffffff,0x2cca6d34);
          if (iVar7 == 0) {
            *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 1;
            puVar5 = (uint *)0x0;
            puVar4 = (uint *)uStack_108;
            goto LAB_0c8cb122;
          }
          puVar5 = (uint *)uStack_108;
          if ((int)((uint)(byte)*(uint *)uStack_108 << 0x1f) < 0) {
            uVar3 = ((uint *)uStack_108)[1];
          }
          else {
            uVar3 = (uint)(byte)((byte)*(uint *)uStack_108 >> 1);
          }
        }
        if (uVar3 == 7) {
          uStack_128 = uVar3;
          iVar7 = FUN_0c15da8c(puVar5,0,0xffffffff,0x2cca6d2c);
          puVar5 = (uint *)uStack_108;
          if (iVar7 == 0) {
            *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 2;
            puVar5 = (uint *)0x0;
            puVar4 = (uint *)uStack_108;
            goto LAB_0c8cb122;
          }
        }
        uVar3 = 0;
        iStack_120 = 0;
        iStack_11c = 0;
        if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
          uVar19 = puVar5[1];
          uVar25 = puVar5[2];
          if (uVar19 < 0xb) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar19 << 1));
            uVar3 = (int)&uStack_fc + 1;
          }
          else {
            if (0xffffffef < uVar19) {
LAB_0c8cb4f0:
              uVar14 = 0xc8cb4f5;
              uVar29 = heapcheck();
              iVar7 = (int)((ulonglong)uVar29 >> 0x20);
              puVar5 = (uint *)uVar29;
              bVar1 = (byte)*puVar5;
              bVar16 = bVar1 & 1;
              if ((bVar1 & 1) == 0) {
                uVar23 = (uint)(bVar1 >> 1);
                pbVar6 = (byte *)((int)puVar5 + 1);
              }
              else {
                uVar23 = puVar5[1];
                pbVar6 = (byte *)puVar5[2];
              }
              uStack_154 = unaff_d8;
              iStack_14c = iVar11;
              uStack_148 = uVar19;
              puStack_144 = &uStack_fc;
              piStack_140 = &iStack_120;
              pbStack_13c = pbVar8;
              uStack_138 = uVar25;
              puStack_134 = puVar26;
              puStack_130 = puVar27;
              uStack_12c = uVar14;
              if (0 < (int)uVar23) {
                pbVar20 = pbVar6 + uVar23;
                pbVar8 = pbVar6;
                uVar19 = uVar23;
                while (pbVar8 = (byte *)func_0x0ca011a0(pbVar8,0x25,uVar19), pbVar8 != (byte *)0x0)
                {
                  if (*pbVar8 == 0x25) {
                    if ((pbVar20 != pbVar8) && ((int)pbVar8 - (int)pbVar6 != -1)) {
                      pbVar6 = (byte *)func_0x0ca011a0(pbVar6,0x25,uVar23);
                      pbVar8 = pbVar20;
                      if ((pbVar6 != (byte *)0x0) &&
                         ((pbVar20 != pbVar6 &&
                          (pbVar8 = pbVar6, bVar16 = bVar1 & 1, pbVar20 != pbVar6 + 1)))) {
                        pbVar21 = pbVar6;
                        do {
                          pbVar6 = pbVar6 + 1;
                          pbVar8 = pbVar21;
                          if (*pbVar6 != 0x25) {
                            pbVar8 = pbVar21 + 1;
                            *pbVar21 = *pbVar6;
                          }
                          pbVar21 = pbVar8;
                        } while (pbVar6 != pbVar20 + -1);
                        bVar16 = (byte)*puVar5 & 1;
                      }
                      if (bVar16 == 0) {
                        pbVar6 = (byte *)((int)puVar5 + 1);
                        pbVar20 = pbVar6 + (byte)((byte)*puVar5 >> 1);
                      }
                      else {
                        pbVar6 = (byte *)puVar5[2];
                        pbVar20 = pbVar6 + puVar5[1];
                      }
                      FUN_0c15d810(puVar5,(int)pbVar8 - (int)pbVar6,(int)pbVar20 - (int)pbVar8);
                      if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
                        uVar3 = puVar5[1];
                        uVar19 = puVar5[2];
                        if (uVar3 < 0xb) {
                          uStack_170 = CONCAT31(uStack_170._1_3_,(char)(uVar3 << 1));
                          uVar25 = (int)&uStack_170 + 1;
                        }
                        else {
                          if (0xffffffef < uVar3) {
LAB_0c8cb880:
                            heapcheck();
                            return (uint *)0x2013d3ac;
                          }
                          uVar23 = uVar3 + 0x10 & 0xfffffff0;
                          uVar25 = FUN_0c689664(uVar23);
                          uStack_170 = uVar23 | 1;
                          uStack_16c = uVar3;
                          uStack_168 = uVar25;
                        }
                        func_0x0ca00680(uVar25,uVar19,uVar3 + 1);
                      }
                      else {
                        uStack_170 = *puVar5;
                        uStack_16c = puVar5[1];
                        uStack_168 = puVar5[2];
                      }
                      puVar5 = (uint *)FUN_0c96fc58(&uStack_170,iVar7 + 8);
joined_r0x0c8cb6b6:
                      if (-1 < (int)(uStack_170 << 0x1f)) {
                        return puVar5;
                      }
                      FUN_0c688864(uStack_168,uStack_170 & 0xfffffffe);
                      return puVar5;
                    }
                    break;
                  }
                  pbVar8 = pbVar8 + 1;
                  uVar19 = (int)pbVar20 - (int)pbVar8;
                  if ((int)uVar19 < 1) break;
                }
              }
              iVar22 = 0;
              iVar11 = 2;
              uStack_164 = (uint)CONCAT21(uRam2cca7290,4);
              uStack_170 = (uint)CONCAT21(uRam2cca72fc,4);
              iVar12 = iVar22;
              iVar24 = iVar11;
              if ((bVar1 & 1) != 0) goto LAB_0c8cb602;
LAB_0c8cb588:
              uStack_188 = 0;
              iStack_180 = 0;
              uStack_17c = *puVar5;
              uStack_178 = puVar5[1];
              uStack_174 = puVar5[2];
              iVar12 = iVar22;
              iVar24 = iVar11;
              do {
                iVar11 = FUN_0c965e4c(&uStack_17c,&uStack_188,(int)&uStack_170 + (-iVar12 & 0xcU));
                if ((int)(uStack_17c << 0x1f) < 0) {
                  FUN_0c688864(uStack_174,uStack_17c & 0xfffffffe);
                }
                puVar4 = (uint *)uStack_188;
                if (iVar11 != 0) {
                  if ((int)uStack_188._4_4_ - (int)(uint *)uStack_188 == 0xc) {
                    iStack_18c = 0;
                    if ((int)((uint)(byte)*(uint *)uStack_188 << 0x1f) < 0) {
                      uVar19 = ((uint *)uStack_188)[1];
                      uVar25 = ((uint *)uStack_188)[2];
                      if (uVar19 < 0xb) {
                        uStack_17c = CONCAT31(uStack_17c._1_3_,(char)(uVar19 << 1));
                        uVar23 = (int)&uStack_17c + 1;
                      }
                      else {
                        if (0xffffffef < uVar19) goto LAB_0c8cb880;
                        uVar18 = uVar19 + 0x10 & 0xfffffff0;
                        uVar23 = FUN_0c689664(uVar18);
                        uStack_17c = uVar18 | 1;
                        uStack_178 = uVar19;
                        uStack_174 = uVar23;
                      }
                      func_0x0ca00680(uVar23,uVar25,uVar19 + 1);
                    }
                    else {
                      uStack_17c = *(uint *)uStack_188;
                      uStack_178 = ((uint *)uStack_188)[1];
                      uStack_174 = ((uint *)uStack_188)[2];
                    }
                    puVar5 = (uint *)FUN_0c96fc58(&uStack_17c,&iStack_18c);
                    if ((int)(uStack_17c << 0x1f) < 0) {
                      FUN_0c688864(uStack_174,uStack_17c & 0xfffffffe);
                    }
                    if (puVar5 != (uint *)0x0) {
                      if (iVar12 == 0) {
                        iVar11 = FUN_0c8ac8c8();
                      }
                      else {
                        iVar11 = (int)((float)(longlong)iStack_18c *
                                      *(float *)(*(int *)(uVar3 + 4) + 0x280));
                      }
                      *(int *)(iVar7 + 4) = iVar11;
                    }
                    puVar4 = (uint *)uStack_188;
                  }
                  else {
                    puVar5 = (uint *)0x0;
                  }
LAB_0c8cb6e4:
                  if (puVar4 != (uint *)0x0) {
                    puVar27 = puVar4;
                    puVar15 = uStack_188._4_4_;
                    if (uStack_188._4_4_ != puVar4) {
                      do {
                        puVar27 = puVar15 + -3;
                        if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
                          FUN_0c688864(puVar15[-1],*puVar27 & 0xfffffffe);
                        }
                        puVar15 = puVar27;
                      } while (puVar27 != puVar4);
                      puVar27 = (uint *)uStack_188;
                    }
                    uStack_188 = CONCAT44(puVar4,(uint *)uStack_188);
                    FUN_0c688864(puVar27,iStack_180 - (int)puVar27);
                  }
                  if ((int)(uStack_164 << 0x1f) < 0) {
                    FUN_0c688864(uStack_15c,uStack_164 & 0xfffffffe);
                  }
                  goto joined_r0x0c8cb6b6;
                }
                if (iVar24 == 1) {
                  puVar5 = (uint *)0x0;
                  goto LAB_0c8cb6e4;
                }
                if ((uint *)uStack_188 != (uint *)0x0) {
                  puVar27 = (uint *)uStack_188;
                  puVar15 = uStack_188._4_4_;
                  if (uStack_188._4_4_ != (uint *)uStack_188) {
                    do {
                      while (puVar27 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar27 << 0x1f)) {
                        puVar15 = puVar27;
                        if (puVar27 == puVar4) goto LAB_0c8cb5dc;
                      }
                      FUN_0c688864(puVar15[-1],*puVar27 & 0xfffffffe);
                      puVar15 = puVar27;
                    } while (puVar27 != puVar4);
LAB_0c8cb5dc:
                    puVar27 = (uint *)uStack_188;
                  }
                  uStack_188 = CONCAT44(puVar4,(uint *)uStack_188);
                  FUN_0c688864(puVar27,iStack_180 - (int)puVar27);
                }
                iVar11 = 1;
                iVar22 = 1;
                iVar12 = 1;
                iVar24 = iVar22;
                if ((*puVar5 & 1) == 0) goto LAB_0c8cb588;
LAB_0c8cb602:
                iStack_180 = 0;
                uStack_188 = 0;
                uVar19 = puVar5[1];
                uVar25 = puVar5[2];
                if (uVar19 < 0xb) {
                  uStack_17c = CONCAT31(uStack_17c._1_3_,(char)(uVar19 << 1));
                  uVar23 = (int)&uStack_17c + 1;
                }
                else {
                  if (0xffffffef < uVar19) goto LAB_0c8cb880;
                  uVar18 = uVar19 + 0x10 & 0xfffffff0;
                  uVar23 = FUN_0c689664(uVar18);
                  uStack_17c = uVar18 | 1;
                  uStack_178 = uVar19;
                  uStack_174 = uVar23;
                }
                func_0x0ca00680(uVar23,uVar25,uVar19 + 1);
              } while( true );
            }
            uVar23 = uVar19 + 0x10 & 0xfffffff0;
            uVar3 = FUN_0c689664(uVar23);
            uStack_fc = uVar23 | 1;
            uStack_f8 = uVar19;
            uStack_f4 = uVar3;
          }
          func_0x0ca00680(uVar3,uVar25,uVar19 + 1);
        }
        else {
          uStack_fc = *puVar5;
          uStack_f8 = puVar5[1];
          uStack_f4 = puVar5[2];
        }
        puVar4 = (uint *)FUN_0c8cad28(&uStack_fc,&iStack_120,iVar11);
        puVar5 = puVar4;
        if ((int)(uStack_fc << 0x1f) < 0) {
          puVar5 = (uint *)FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
        }
        if (puVar4 == (uint *)0x0) {
          *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 0;
        }
        else {
          *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 3;
          if (iStack_11c < 1) {
            if (iStack_120 < 1) {
              *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 0;
            }
            else {
              *(int *)(*(int *)(iVar11 + 0x254) + 0x30) = iStack_120;
              *(int *)(*(int *)(iVar11 + 0x254) + 0x38) = iStack_120;
            }
          }
          else {
            *(int *)(*(int *)(iVar11 + 0x254) + 0x34) = iStack_11c;
            *(int *)(*(int *)(iVar11 + 0x254) + 0x3c) = iStack_11c;
          }
        }
        goto LAB_0c8cb368;
      }
      puVar5 = (uint *)uStack_108;
      puVar4 = (uint *)uStack_108;
      if ((int)uStack_108._4_4_ - (int)(uint *)uStack_108 == 0x18) {
        iStack_118 = 0;
        iStack_114 = 0;
        iStack_110 = 0;
        iStack_10c = 0;
        uVar3 = (uint)(byte)*(uint *)uStack_108 << 0x1f;
        if ((int)uVar3 < 0) {
          uVar19 = ((uint *)uStack_108)[1];
          uVar25 = ((uint *)uStack_108)[2];
          if (uVar19 < 0xb) {
            uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar19 << 1));
            uVar3 = (int)&uStack_fc + 1;
          }
          else {
            if (0xffffffef < uVar19) goto LAB_0c8cb4f0;
            pbVar8 = (byte *)(uVar19 + 0x10 & 0xfffffff0);
            uVar3 = FUN_0c689664(pbVar8);
            uStack_fc = (uint)pbVar8 | 1;
            uStack_f8 = uVar19;
            uStack_f4 = uVar3;
          }
          func_0x0ca00680(uVar3,uVar25,uVar19 + 1);
        }
        else {
          uStack_fc = *(uint *)uStack_108;
          uStack_f8 = ((uint *)uStack_108)[1];
          uStack_f4 = ((uint *)uStack_108)[2];
        }
        puVar4 = (uint *)FUN_0c8cad28(&uStack_fc,&iStack_118,iVar11);
        puVar5 = puVar4;
        if ((int)(uStack_fc << 0x1f) < 0) {
          puVar5 = (uint *)FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
        }
        iVar7 = *(int *)(iVar11 + 0x254);
        if (puVar4 == (uint *)0x0) {
LAB_0c8cb304:
          *(char *)(iVar7 + 0x2c) = (char)puVar4;
        }
        else {
          *(undefined1 *)(iVar7 + 0x2c) = 3;
          if (0 < iStack_114) {
            *(int *)(*(int *)(iVar11 + 0x254) + 0x34) = iStack_114;
LAB_0c8cb1d6:
            uVar3 = (uint)*(byte *)((int)(uint *)uStack_108 + 0xc);
            if ((int)(uVar3 << 0x1f) < 0) {
              uVar19 = *(uint *)((int)(uint *)uStack_108 + 0x10);
              uVar25 = *(uint *)((int)(uint *)uStack_108 + 0x14);
              if (uVar19 < 0xb) {
                uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar19 << 1));
                uVar3 = (int)&uStack_fc + 1;
              }
              else {
                if (0xffffffef < uVar19) goto LAB_0c8cb4f0;
                uVar23 = uVar19 + 0x10 & 0xfffffff0;
                uVar3 = FUN_0c689664(uVar23);
                uStack_fc = uVar23 | 1;
                uStack_f8 = uVar19;
                uStack_f4 = uVar3;
              }
              func_0x0ca00680(uVar3,uVar25,uVar19 + 1);
            }
            else {
              uStack_fc = *(uint *)((int)(uint *)uStack_108 + 0xc);
              uStack_f8 = *(uint *)((int)(uint *)uStack_108 + 0x10);
              uStack_f4 = *(uint *)((int)(uint *)uStack_108 + 0x14);
            }
            puVar4 = (uint *)FUN_0c8cad28(&uStack_fc,&iStack_110,iVar11);
            puVar5 = puVar4;
            if ((int)(uStack_fc << 0x1f) < 0) {
              puVar5 = (uint *)FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
            }
            iVar7 = *(int *)(iVar11 + 0x254);
            if (puVar4 != (uint *)0x0) {
              *(undefined1 *)(iVar7 + 0x2c) = 3;
              if (iStack_10c < 1) {
                iVar7 = *(int *)(iVar11 + 0x254);
                if (iStack_110 < 1) goto LAB_0c8cb4ba;
                *(int *)(iVar7 + 0x38) = iStack_110;
              }
              else {
                *(int *)(*(int *)(iVar11 + 0x254) + 0x3c) = iStack_10c;
              }
LAB_0c8cb368:
              puVar4 = (uint *)uStack_108;
              goto LAB_0c8cb122;
            }
            goto LAB_0c8cb304;
          }
          iVar7 = *(int *)(iVar11 + 0x254);
          if (0 < iStack_118) {
            *(int *)(iVar7 + 0x30) = iStack_118;
            goto LAB_0c8cb1d6;
          }
LAB_0c8cb4ba:
          *(undefined1 *)(iVar7 + 0x2c) = 0;
        }
        puVar4 = (uint *)uStack_108;
        if ((uint *)uStack_108 != (uint *)0x0) {
          puVar5 = uStack_108._4_4_;
          if ((uint *)uStack_108 != uStack_108._4_4_) {
            do {
              while (puVar27 = puVar5 + -3, -1 < (int)((uint)(byte)*puVar27 << 0x1f)) {
                puVar5 = puVar27;
                if (puVar4 == puVar27) goto LAB_0c8cb322;
              }
              FUN_0c688864(puVar5[-1],*puVar27 & 0xfffffffe);
              puVar5 = puVar27;
            } while (puVar4 != puVar27);
LAB_0c8cb322:
            puVar5 = (uint *)uStack_108;
          }
          uStack_108 = CONCAT44(puVar4,(uint *)uStack_108);
          puVar5 = (uint *)FUN_0c688864(puVar5,iStack_100 - (int)puVar5);
        }
        return puVar5;
      }
LAB_0c8cb122:
      if (puVar4 == (uint *)0x0) {
        return puVar5;
      }
      puVar5 = puVar4;
      puVar27 = uStack_108._4_4_;
      if (uStack_108._4_4_ != puVar4) {
        do {
          while (puVar5 = puVar27 + -3, -1 < (int)((uint)(byte)*puVar5 << 0x1f)) {
            puVar27 = puVar5;
            if (puVar5 == puVar4) goto LAB_0c8cb138;
          }
          FUN_0c688864(puVar27[-1],*puVar5 & 0xfffffffe);
          puVar27 = puVar5;
        } while (puVar5 != puVar4);
LAB_0c8cb138:
        puVar5 = (uint *)uStack_108;
      }
      uStack_108 = CONCAT44(puVar4,(uint *)uStack_108);
      puVar5 = (uint *)FUN_0c688864(puVar5,iStack_100 - (int)puVar5);
      return puVar5;
    }
    uVar3 = FUN_0c689664((uint)(puVar5 + 4) & 0xfffffff0);
    uStack_a8 = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
    puStack_a4 = puVar5;
    uStack_a0 = uVar3;
  }
  func_0x0ca00680(uVar3,pbVar8,(byte *)((int)puVar5 + 1));
LAB_0c8caed4:
  puVar5 = (uint *)FUN_0c96fc58(&uStack_a8,piVar10 + 1);
joined_r0x0c8caee4:
  if (-1 < (int)(uStack_a8 << 0x1f)) {
    return puVar5;
  }
  FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
  return puVar5;
}


