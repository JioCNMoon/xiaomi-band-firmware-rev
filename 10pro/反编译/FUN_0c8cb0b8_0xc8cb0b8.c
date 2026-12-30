// FUN_0c8cb0b8 @ 0xc8cb0b8  (thumb)

uint * FUN_0c8cb0b8(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  undefined4 uVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  int iStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (*(int *)(param_1 + 0x254) == 0) {
    puVar6 = (undefined4 *)FUN_0c689664(0x4c);
    if (puVar6 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      return (uint *)0x0;
    }
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    puVar6[0xe] = 0;
    puVar6[0xf] = 0;
    puVar6[0x11] = 0;
    puVar6[0x12] = 0;
    puVar6[2] = 0;
    *(undefined1 *)(puVar6 + 0xb) = 0;
    *(undefined1 *)(puVar6 + 0x10) = 0;
    *(undefined4 **)(param_1 + 0x254) = puVar6;
    puVar6[3] = 3;
    *(undefined1 *)(puVar6 + 4) = 5;
  }
  uStack_38 = 0;
  iStack_30 = 0;
  uVar3 = func_0x0ca00c88(param_2);
  if (uVar3 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar3 << 1));
    uVar12 = (int)&uStack_2c + 1;
    if (uVar3 != 0) goto LAB_0c8cb178;
  }
  else {
    uVar14 = uVar3 + 0x10 & 0xfffffff0;
    uVar12 = FUN_0c689664(uVar14);
    uStack_2c = uVar14 | 1;
    uStack_28 = uVar3;
    uStack_24 = uVar12;
LAB_0c8cb178:
    uVar12 = func_0x0ca01220(uVar12,param_2,uVar3);
  }
  *(undefined1 *)(uVar12 + uVar3) = 0;
  FUN_0c965e3c(&uStack_2c,&uStack_38);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
  }
  if ((int)uStack_38._4_4_ - (int)(uint *)uStack_38 == 0xc) {
    if ((int)((uint)(byte)*(uint *)uStack_38 << 0x1f) < 0) {
      uVar3 = ((uint *)uStack_38)[1];
    }
    else {
      uVar3 = (uint)(byte)((byte)*(uint *)uStack_38 >> 1);
    }
    if (uVar3 == 4) {
      iVar10 = FUN_0c15da8c((uint *)uStack_38,0,0xffffffff,0x2cb57fb0);
      if (iVar10 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x254) + 0x2c) = 0;
        puVar4 = (uint *)0x0;
        puVar5 = (uint *)uStack_38;
        goto LAB_0c8cb122;
      }
      if ((int)((uint)(byte)*(uint *)uStack_38 << 0x1f) < 0) {
        uVar3 = ((uint *)uStack_38)[1];
      }
      else {
        uVar3 = (uint)(byte)((byte)*(uint *)uStack_38 >> 1);
      }
    }
    puVar4 = (uint *)uStack_38;
    if (uVar3 == 5) {
      iVar10 = FUN_0c15da8c((uint *)uStack_38,0,0xffffffff,0x2cca6d34);
      if (iVar10 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x254) + 0x2c) = 1;
        puVar4 = (uint *)0x0;
        puVar5 = (uint *)uStack_38;
        goto LAB_0c8cb122;
      }
      puVar4 = (uint *)uStack_38;
      if ((int)((uint)(byte)*(uint *)uStack_38 << 0x1f) < 0) {
        uVar3 = ((uint *)uStack_38)[1];
      }
      else {
        uVar3 = (uint)(byte)((byte)*(uint *)uStack_38 >> 1);
      }
    }
    if (uVar3 == 7) {
      iVar10 = FUN_0c15da8c(puVar4,0,0xffffffff,0x2cca6d2c);
      puVar4 = (uint *)uStack_38;
      if (iVar10 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x254) + 0x2c) = 2;
        puVar4 = (uint *)0x0;
        puVar5 = (uint *)uStack_38;
        goto LAB_0c8cb122;
      }
    }
    uVar3 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
      uVar12 = puVar4[1];
      uVar14 = puVar4[2];
      if (uVar12 < 0xb) {
        uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar12 << 1));
        uVar3 = (int)&uStack_2c + 1;
      }
      else {
        if (0xffffffef < uVar12) goto LAB_0c8cb4f0;
        uVar9 = uVar12 + 0x10 & 0xfffffff0;
        uVar3 = FUN_0c689664(uVar9);
        uStack_2c = uVar9 | 1;
        uStack_28 = uVar12;
        uStack_24 = uVar3;
      }
      func_0x0ca00680(uVar3,uVar14,uVar12 + 1);
    }
    else {
      uStack_2c = *puVar4;
      uStack_28 = puVar4[1];
      uStack_24 = puVar4[2];
    }
    puVar5 = (uint *)FUN_0c8cad28(&uStack_2c,&iStack_50,param_1);
    puVar4 = puVar5;
    if ((int)(uStack_2c << 0x1f) < 0) {
      puVar4 = (uint *)FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
    }
    if (puVar5 == (uint *)0x0) {
      *(undefined1 *)(*(int *)(param_1 + 0x254) + 0x2c) = 0;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x254) + 0x2c) = 3;
      if (iStack_4c < 1) {
        if (iStack_50 < 1) {
          *(undefined1 *)(*(int *)(param_1 + 0x254) + 0x2c) = 0;
        }
        else {
          *(int *)(*(int *)(param_1 + 0x254) + 0x30) = iStack_50;
          *(int *)(*(int *)(param_1 + 0x254) + 0x38) = iStack_50;
        }
      }
      else {
        *(int *)(*(int *)(param_1 + 0x254) + 0x34) = iStack_4c;
        *(int *)(*(int *)(param_1 + 0x254) + 0x3c) = iStack_4c;
      }
    }
    goto LAB_0c8cb368;
  }
  puVar4 = (uint *)uStack_38;
  puVar5 = (uint *)uStack_38;
  if ((int)uStack_38._4_4_ - (int)(uint *)uStack_38 != 0x18) goto LAB_0c8cb122;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  uVar3 = (uint)(byte)*(uint *)uStack_38 << 0x1f;
  if ((int)uVar3 < 0) {
    uVar12 = ((uint *)uStack_38)[1];
    uVar14 = ((uint *)uStack_38)[2];
    if (uVar12 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar12 << 1));
      uVar3 = (int)&uStack_2c + 1;
    }
    else {
      if (0xffffffef < uVar12) goto LAB_0c8cb4f0;
      uVar9 = uVar12 + 0x10 & 0xfffffff0;
      uVar3 = FUN_0c689664(uVar9);
      uStack_2c = uVar9 | 1;
      uStack_28 = uVar12;
      uStack_24 = uVar3;
    }
    func_0x0ca00680(uVar3,uVar14,uVar12 + 1);
  }
  else {
    uStack_2c = *(uint *)uStack_38;
    uStack_28 = ((uint *)uStack_38)[1];
    uStack_24 = ((uint *)uStack_38)[2];
  }
  puVar5 = (uint *)FUN_0c8cad28(&uStack_2c,&iStack_48,param_1);
  puVar4 = puVar5;
  if ((int)(uStack_2c << 0x1f) < 0) {
    puVar4 = (uint *)FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
  }
  iVar10 = *(int *)(param_1 + 0x254);
  if (puVar5 != (uint *)0x0) {
    *(undefined1 *)(iVar10 + 0x2c) = 3;
    if (iStack_44 < 1) {
      iVar10 = *(int *)(param_1 + 0x254);
      if (0 < iStack_48) {
        *(int *)(iVar10 + 0x30) = iStack_48;
        goto LAB_0c8cb1d6;
      }
LAB_0c8cb4ba:
      *(undefined1 *)(iVar10 + 0x2c) = 0;
      goto LAB_0c8cb308;
    }
    *(int *)(*(int *)(param_1 + 0x254) + 0x34) = iStack_44;
LAB_0c8cb1d6:
    uVar3 = (uint)*(byte *)((int)(uint *)uStack_38 + 0xc);
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar12 = *(uint *)((int)(uint *)uStack_38 + 0x10);
      uVar19 = *(undefined4 *)((int)(uint *)uStack_38 + 0x14);
      if (uVar12 < 0xb) {
        uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar12 << 1));
        uVar3 = (int)&uStack_2c + 1;
      }
      else {
        if (0xffffffef < uVar12) {
LAB_0c8cb4f0:
          uVar23 = heapcheck();
          iVar10 = (int)((ulonglong)uVar23 >> 0x20);
          puVar4 = (uint *)uVar23;
          bVar1 = (byte)*puVar4;
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
            pbVar20 = (byte *)((int)puVar4 + 1);
          }
          else {
            uVar12 = puVar4[1];
            pbVar20 = (byte *)puVar4[2];
          }
          if (0 < (int)uVar12) {
            pbVar15 = pbVar20 + uVar12;
            pbVar7 = pbVar20;
            uVar14 = uVar12;
            while (pbVar7 = (byte *)func_0x0ca011a0(pbVar7,0x25,uVar14), pbVar7 != (byte *)0x0) {
              if (*pbVar7 == 0x25) {
                if ((pbVar15 != pbVar7) && ((int)pbVar7 - (int)pbVar20 != -1)) {
                  pbVar20 = (byte *)func_0x0ca011a0(pbVar20,0x25,uVar12);
                  pbVar7 = pbVar15;
                  bVar2 = bVar1 & 1;
                  if ((pbVar20 != (byte *)0x0) &&
                     ((pbVar15 != pbVar20 &&
                      (pbVar7 = pbVar20, bVar2 = bVar1 & 1, pbVar15 != pbVar20 + 1)))) {
                    pbVar18 = pbVar20;
                    do {
                      pbVar20 = pbVar20 + 1;
                      pbVar7 = pbVar18;
                      if (*pbVar20 != 0x25) {
                        pbVar7 = pbVar18 + 1;
                        *pbVar18 = *pbVar20;
                      }
                      pbVar18 = pbVar7;
                    } while (pbVar20 != pbVar15 + -1);
                    bVar2 = (byte)*puVar4 & 1;
                  }
                  if (bVar2 == 0) {
                    pbVar20 = (byte *)((int)puVar4 + 1);
                    pbVar15 = pbVar20 + (byte)((byte)*puVar4 >> 1);
                  }
                  else {
                    pbVar20 = (byte *)puVar4[2];
                    pbVar15 = pbVar20 + puVar4[1];
                  }
                  FUN_0c15d810(puVar4,(int)pbVar7 - (int)pbVar20,(int)pbVar15 - (int)pbVar7);
                  if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
                    uVar3 = puVar4[1];
                    uVar12 = puVar4[2];
                    if (uVar3 < 0xb) {
                      uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uVar3 << 1));
                      uVar14 = (int)&uStack_a0 + 1;
                    }
                    else {
                      if (0xffffffef < uVar3) {
LAB_0c8cb880:
                        heapcheck();
                        return (uint *)0x2013d3ac;
                      }
                      uVar9 = uVar3 + 0x10 & 0xfffffff0;
                      uVar14 = FUN_0c689664(uVar9);
                      uStack_a0 = uVar9 | 1;
                      uStack_9c = uVar3;
                      uStack_98 = uVar14;
                    }
                    func_0x0ca00680(uVar14,uVar12,uVar3 + 1);
                  }
                  else {
                    uStack_a0 = *puVar4;
                    uStack_9c = puVar4[1];
                    uStack_98 = puVar4[2];
                  }
                  puVar4 = (uint *)FUN_0c96fc58(&uStack_a0,iVar10 + 8);
joined_r0x0c8cb6b6:
                  if ((int)(uStack_a0 << 0x1f) < 0) {
                    FUN_0c688864(uStack_98,uStack_a0 & 0xfffffffe);
                    return puVar4;
                  }
                  return puVar4;
                }
                break;
              }
              pbVar7 = pbVar7 + 1;
              uVar14 = (int)pbVar15 - (int)pbVar7;
              if ((int)uVar14 < 1) break;
            }
          }
          iVar16 = 0;
          iVar21 = 2;
          uStack_94 = (uint)CONCAT21(uRam2cca7290,4);
          uStack_a0 = (uint)CONCAT21(uRam2cca72fc,4);
          iVar17 = iVar16;
          iVar22 = iVar21;
          if ((bVar1 & 1) != 0) goto LAB_0c8cb602;
LAB_0c8cb588:
          uStack_b8 = 0;
          iStack_b0 = 0;
          uStack_ac = *puVar4;
          uStack_a8 = puVar4[1];
          uStack_a4 = puVar4[2];
          iVar17 = iVar16;
          iVar22 = iVar21;
          do {
            iVar21 = FUN_0c965e4c(&uStack_ac,&uStack_b8,(int)&uStack_a0 + (-iVar17 & 0xcU));
            if ((int)(uStack_ac << 0x1f) < 0) {
              FUN_0c688864(uStack_a4,uStack_ac & 0xfffffffe);
            }
            puVar5 = (uint *)uStack_b8;
            if (iVar21 != 0) {
              if ((int)uStack_b8._4_4_ - (int)(uint *)uStack_b8 == 0xc) {
                iStack_bc = 0;
                if ((int)((uint)(byte)*(uint *)uStack_b8 << 0x1f) < 0) {
                  uVar12 = ((uint *)uStack_b8)[1];
                  uVar14 = ((uint *)uStack_b8)[2];
                  if (uVar12 < 0xb) {
                    uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uVar12 << 1));
                    uVar9 = (int)&uStack_ac + 1;
                  }
                  else {
                    if (0xffffffef < uVar12) goto LAB_0c8cb880;
                    uVar13 = uVar12 + 0x10 & 0xfffffff0;
                    uVar9 = FUN_0c689664(uVar13);
                    uStack_ac = uVar13 | 1;
                    uStack_a8 = uVar12;
                    uStack_a4 = uVar9;
                  }
                  func_0x0ca00680(uVar9,uVar14,uVar12 + 1);
                }
                else {
                  uStack_ac = *(uint *)uStack_b8;
                  uStack_a8 = ((uint *)uStack_b8)[1];
                  uStack_a4 = ((uint *)uStack_b8)[2];
                }
                puVar4 = (uint *)FUN_0c96fc58(&uStack_ac,&iStack_bc);
                if ((int)(uStack_ac << 0x1f) < 0) {
                  FUN_0c688864(uStack_a4,uStack_ac & 0xfffffffe);
                }
                if (puVar4 != (uint *)0x0) {
                  if (iVar17 == 0) {
                    iVar21 = FUN_0c8ac8c8();
                  }
                  else {
                    iVar21 = (int)((float)(longlong)iStack_bc *
                                  *(float *)(*(int *)(uVar3 + 4) + 0x280));
                  }
                  *(int *)(iVar10 + 4) = iVar21;
                }
                puVar5 = (uint *)uStack_b8;
              }
              else {
                puVar4 = (uint *)0x0;
              }
LAB_0c8cb6e4:
              if (puVar5 != (uint *)0x0) {
                puVar8 = puVar5;
                puVar11 = uStack_b8._4_4_;
                if (uStack_b8._4_4_ != puVar5) {
                  do {
                    puVar8 = puVar11 + -3;
                    if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
                      FUN_0c688864(puVar11[-1],*puVar8 & 0xfffffffe);
                    }
                    puVar11 = puVar8;
                  } while (puVar8 != puVar5);
                  puVar8 = (uint *)uStack_b8;
                }
                uStack_b8 = CONCAT44(puVar5,(uint *)uStack_b8);
                FUN_0c688864(puVar8,iStack_b0 - (int)puVar8);
              }
              if ((int)(uStack_94 << 0x1f) < 0) {
                FUN_0c688864(uStack_8c,uStack_94 & 0xfffffffe);
              }
              goto joined_r0x0c8cb6b6;
            }
            if (iVar22 == 1) {
              puVar4 = (uint *)0x0;
              goto LAB_0c8cb6e4;
            }
            if ((uint *)uStack_b8 != (uint *)0x0) {
              puVar8 = (uint *)uStack_b8;
              puVar11 = uStack_b8._4_4_;
              if (uStack_b8._4_4_ != (uint *)uStack_b8) {
                do {
                  while (puVar8 = puVar11 + -3, (int)((uint)(byte)*puVar8 << 0x1f) < 0) {
                    FUN_0c688864(puVar11[-1],*puVar8 & 0xfffffffe);
                    puVar11 = puVar8;
                    if (puVar8 == puVar5) goto LAB_0c8cb5dc;
                  }
                  puVar11 = puVar8;
                } while (puVar8 != puVar5);
LAB_0c8cb5dc:
                puVar8 = (uint *)uStack_b8;
              }
              uStack_b8 = CONCAT44(puVar5,(uint *)uStack_b8);
              FUN_0c688864(puVar8,iStack_b0 - (int)puVar8);
            }
            iVar21 = 1;
            iVar16 = 1;
            iVar17 = 1;
            iVar22 = iVar16;
            if ((*puVar4 & 1) == 0) goto LAB_0c8cb588;
LAB_0c8cb602:
            iStack_b0 = 0;
            uStack_b8 = 0;
            uVar12 = puVar4[1];
            uVar14 = puVar4[2];
            if (uVar12 < 0xb) {
              uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uVar12 << 1));
              uVar9 = (int)&uStack_ac + 1;
            }
            else {
              if (0xffffffef < uVar12) goto LAB_0c8cb880;
              uVar13 = uVar12 + 0x10 & 0xfffffff0;
              uVar9 = FUN_0c689664(uVar13);
              uStack_ac = uVar13 | 1;
              uStack_a8 = uVar12;
              uStack_a4 = uVar9;
            }
            func_0x0ca00680(uVar9,uVar14,uVar12 + 1);
          } while( true );
        }
        uVar14 = uVar12 + 0x10 & 0xfffffff0;
        uVar3 = FUN_0c689664(uVar14);
        uStack_2c = uVar14 | 1;
        uStack_28 = uVar12;
        uStack_24 = uVar3;
      }
      func_0x0ca00680(uVar3,uVar19,uVar12 + 1);
    }
    else {
      uStack_2c = *(uint *)((int)(uint *)uStack_38 + 0xc);
      uStack_28 = *(uint *)((int)(uint *)uStack_38 + 0x10);
      uStack_24 = *(uint *)((int)(uint *)uStack_38 + 0x14);
    }
    puVar5 = (uint *)FUN_0c8cad28(&uStack_2c,&iStack_40,param_1);
    puVar4 = puVar5;
    if ((int)(uStack_2c << 0x1f) < 0) {
      puVar4 = (uint *)FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
    }
    iVar10 = *(int *)(param_1 + 0x254);
    if (puVar5 != (uint *)0x0) {
      *(undefined1 *)(iVar10 + 0x2c) = 3;
      if (iStack_3c < 1) {
        iVar10 = *(int *)(param_1 + 0x254);
        if (iStack_40 < 1) goto LAB_0c8cb4ba;
        *(int *)(iVar10 + 0x38) = iStack_40;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x254) + 0x3c) = iStack_3c;
      }
LAB_0c8cb368:
      puVar5 = (uint *)uStack_38;
LAB_0c8cb122:
      if (puVar5 == (uint *)0x0) {
        return puVar4;
      }
      puVar4 = puVar5;
      puVar8 = uStack_38._4_4_;
      if (uStack_38._4_4_ != puVar5) {
        do {
          while (puVar4 = puVar8 + -3, (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
            FUN_0c688864(puVar8[-1],*puVar4 & 0xfffffffe);
            puVar8 = puVar4;
            if (puVar4 == puVar5) goto LAB_0c8cb138;
          }
          puVar8 = puVar4;
        } while (puVar4 != puVar5);
LAB_0c8cb138:
        puVar4 = (uint *)uStack_38;
      }
      uStack_38 = CONCAT44(puVar5,(uint *)uStack_38);
      puVar4 = (uint *)FUN_0c688864(puVar4,iStack_30 - (int)puVar4);
      return puVar4;
    }
  }
  *(char *)(iVar10 + 0x2c) = (char)puVar5;
LAB_0c8cb308:
  puVar5 = (uint *)uStack_38;
  if ((uint *)uStack_38 != (uint *)0x0) {
    puVar4 = uStack_38._4_4_;
    if ((uint *)uStack_38 != uStack_38._4_4_) {
      do {
        while (puVar8 = puVar4 + -3, (int)((uint)(byte)*puVar8 << 0x1f) < 0) {
          FUN_0c688864(puVar4[-1],*puVar8 & 0xfffffffe);
          puVar4 = puVar8;
          if (puVar5 == puVar8) goto LAB_0c8cb322;
        }
        puVar4 = puVar8;
      } while (puVar5 != puVar8);
LAB_0c8cb322:
      puVar4 = (uint *)uStack_38;
    }
    uStack_38 = CONCAT44(puVar5,(uint *)uStack_38);
    puVar4 = (uint *)FUN_0c688864(puVar4,iStack_30 - (int)puVar4);
  }
  return puVar4;
}


