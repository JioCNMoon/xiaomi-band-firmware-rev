// FUN_0c87b1a0 @ 0xc87b1a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c87b1a0(uint *param_1,uint *param_2,uint *param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *unaff_r6;
  uint *puVar9;
  byte *pbVar10;
  uint *puVar11;
  short sVar12;
  char cVar13;
  float fVar14;
  undefined8 uVar15;
  uint *puStack_50;
  uint *puStack_4c;
  int iStack_48;
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  puVar11 = (uint *)0x2cca6734;
  pcVar1 = (char *)0x2cca6734;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c87b342;
  puVar8 = (uint *)param_2[2];
  unaff_r6 = puVar8 + *param_2 * 8;
  sVar12 = 3;
  if (puVar8 == unaff_r6) goto LAB_0c87b1f2;
  pcVar5 = pcVar5 + -0x2cca6733;
  do {
    if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
    puVar7 = puVar8;
    if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
      if (pcVar5 == (char *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) goto LAB_0c87b28a;
    }
    else if (pcVar5 == (char *)*puVar8) goto LAB_0c87b33e;
LAB_0c87b1ec:
    puVar8 = puVar8 + 8;
  } while (puVar8 != unaff_r6);
LAB_0c87b1f2:
  puVar11 = (uint *)0x2cc9d598;
  pcVar1 = (char *)0x2cc9d598;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  if (sVar12 == 3) {
    puVar8 = (uint *)param_2[2];
    unaff_r6 = puVar8 + *param_2 * 8;
    if (puVar8 != unaff_r6) {
      pcVar5 = pcVar5 + -0x2cc9d597;
      do {
        if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
        if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
          puVar7 = puVar8;
          if (pcVar5 == (char *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) {
LAB_0c87b3d2:
            if ((puVar7 == (uint *)0x2cc9d598) ||
               (iVar3 = FUN_0c130b48(0x2cc9d598,puVar7,pcVar5), iVar3 == 0)) {
              if (puVar8 != unaff_r6) {
                *param_3 = *param_3 | 1;
                if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0x1e) << 0x15)) goto LAB_0c87b4a0;
                if ((int)((uint)*(ushort *)((int)puVar8 + 0x1e) << 0x13) < 0) {
                  puVar8 = puVar8 + 4;
                }
                else {
                  puVar8 = (uint *)puVar8[6];
                }
                unaff_r6 = (uint *)func_0x0c4c85b0(puVar8);
                if (unaff_r6 < (uint *)0xb) {
                  uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)unaff_r6 << 1));
                  puVar11 = (uint *)((int)&uStack_34 + 1);
                  if (unaff_r6 != (uint *)0x0) goto LAB_0c87b626;
                }
                else {
                  puVar11 = (uint *)FUN_0c689664((uint)(unaff_r6 + 4) & 0xfffffff0);
                  uStack_34 = (uint)(unaff_r6 + 4) & 0xfffffff0 | 1;
                  puStack_30 = unaff_r6;
                  puStack_2c = puVar11;
LAB_0c87b626:
                  puVar11 = (uint *)func_0x0c4c7d80(puVar11,puVar8,unaff_r6);
                }
                *(byte *)((int)puVar11 + (int)unaff_r6) = 0;
                puVar11 = puStack_2c;
                if (-1 < (int)(uStack_34 << 0x1f)) {
                  puVar11 = (uint *)((int)&uStack_34 + 1);
                }
                uVar6 = FUN_0c96fbec(puVar11);
                param_3[2] = uVar6;
                uVar15 = FUN_0c15d314(&uStack_34,0x25,0);
                if ((int)uVar15 == -1) {
                  unaff_r6 = (uint *)(uStack_34 << 0x1f);
                  puVar11 = (uint *)((ulonglong)uVar15 >> 0x20);
                  if ((int)unaff_r6 < 0) {
                    puVar11 = puStack_2c;
                  }
                  *(undefined1 *)(param_3 + 1) = 0;
                  if ((int)unaff_r6 >= 0) {
                    puVar11 = (uint *)((int)&uStack_34 + 1);
                  }
                  uVar6 = FUN_0c87b0a8(param_1,puVar11);
                  param_3[2] = uVar6;
                }
                else {
                  *(undefined1 *)(param_3 + 1) = 1;
                }
                if ((int)(uStack_34 << 0x1f) < 0) {
                  FUN_0c688864(puStack_2c,uStack_34 & 0xfffffffe);
                }
                sVar12 = *(short *)((int)param_2 + 0xe);
              }
              break;
            }
          }
        }
        else if (pcVar5 == (char *)*puVar8) {
          puVar7 = (uint *)puVar8[2];
          goto LAB_0c87b3d2;
        }
        puVar8 = puVar8 + 8;
      } while (puVar8 != unaff_r6);
    }
    puVar11 = (uint *)0x2cc9d5a4;
    pcVar1 = (char *)0x2cc9d5a4;
    do {
      pcVar5 = pcVar1;
      pcVar1 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    if (sVar12 == 3) {
      puVar8 = (uint *)param_2[2];
      unaff_r6 = puVar8 + *param_2 * 8;
      if (puVar8 != unaff_r6) {
        pcVar5 = pcVar5 + -0x2cc9d5a3;
        do {
          if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
          if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
            puVar7 = puVar8;
            if (pcVar5 == (char *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) {
LAB_0c87b506:
              if ((puVar7 == (uint *)0x2cc9d5a4) ||
                 (iVar3 = FUN_0c130b48(0x2cc9d5a4,puVar7,pcVar5), iVar3 == 0)) {
                if (unaff_r6 != puVar8) {
                  *param_3 = *param_3 | 2;
                  if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0x1e) << 0x15)) goto LAB_0c87b4a0;
                  if ((int)((uint)*(ushort *)((int)puVar8 + 0x1e) << 0x13) < 0) {
                    puVar8 = puVar8 + 4;
                  }
                  else {
                    puVar8 = (uint *)puVar8[6];
                  }
                  puVar11 = (uint *)func_0x0c4c85b0(puVar8);
                  if (puVar11 < (uint *)0xb) {
                    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar11 << 1));
                    puVar7 = (uint *)((int)&uStack_34 + 1);
                    if (puVar11 != (uint *)0x0) goto LAB_0c87b67e;
                  }
                  else {
                    puVar7 = (uint *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
                    uStack_34 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
                    puStack_30 = puVar11;
                    puStack_2c = puVar7;
LAB_0c87b67e:
                    puVar7 = (uint *)func_0x0c4c7d80(puVar7,puVar8,puVar11);
                  }
                  *(byte *)((int)puVar7 + (int)puVar11) = 0;
                  puVar11 = puStack_2c;
                  if (-1 < (int)(uStack_34 << 0x1f)) {
                    puVar11 = (uint *)((int)&uStack_34 + 1);
                  }
                  uVar6 = FUN_0c96fbec(puVar11);
                  param_3[4] = uVar6;
                  iVar3 = FUN_0c15d314(&uStack_34,0x25,0);
                  if (iVar3 == -1) {
                    *(undefined1 *)(param_3 + 3) = 0;
                    puVar11 = puStack_2c;
                    if (-1 < (int)(uStack_34 << 0x1f)) {
                      puVar11 = (uint *)((int)&uStack_34 + 1);
                    }
                    uVar6 = FUN_0c87b0a8(param_1,puVar11);
                    param_3[4] = uVar6;
                  }
                  else {
                    *(undefined1 *)(param_3 + 3) = 1;
                  }
                  if ((int)(uStack_34 << 0x1f) < 0) {
                    FUN_0c688864(puStack_2c,uStack_34 & 0xfffffffe);
                  }
                  sVar12 = *(short *)((int)param_2 + 0xe);
                }
                break;
              }
            }
          }
          else if (pcVar5 == (char *)*puVar8) {
            puVar7 = (uint *)puVar8[2];
            goto LAB_0c87b506;
          }
          puVar8 = puVar8 + 8;
        } while (puVar8 != unaff_r6);
      }
      puVar11 = (uint *)0x2cb3a244;
      unaff_r6 = (uint *)0x2cb3a244;
      do {
        puVar7 = unaff_r6;
        unaff_r6 = (uint *)((int)puVar7 + 1);
      } while (*(byte *)unaff_r6 != 0);
      if (sVar12 == 3) {
        puVar8 = (uint *)param_2[2];
        unaff_r6 = (uint *)((int)puVar7 + -0x2cb3a243);
        param_1 = puVar8 + *param_2 * 8;
        for (; param_1 != puVar8; puVar8 = puVar8 + 8) {
          if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
          if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
            puVar7 = puVar8;
            if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) {
LAB_0c87b6e2:
              if ((puVar7 == (uint *)0x2cb3a244) ||
                 (iVar3 = FUN_0c130b48(0x2cb3a244,puVar7,unaff_r6), iVar3 == 0)) {
                puVar7 = (uint *)(uint)*(ushort *)((int)puVar8 + 0x1e);
                uVar6 = (uint)puVar7 & 0x10;
                if ((*(ushort *)((int)puVar8 + 0x1e) & 0x10) == 0) goto LAB_0c87b84c;
                *param_3 = *param_3 | 4;
                puVar7 = (uint *)(uint)*(ushort *)((int)puVar8 + 0x1e);
                if (-1 < (int)puVar7 << 0x1b) goto LAB_0c87b840;
                if ((int)puVar7 << 0x16 < 0) {
                  uVar15 = *(undefined8 *)(puVar8 + 4);
                }
                else if ((int)puVar7 << 0x1a < 0) {
                  uVar15 = FUN_0c67ddd8(puVar8[4]);
                }
                else if ((int)puVar7 << 0x19 < 0) {
                  uVar15 = FUN_0c67ddb8(puVar8[4]);
                }
                else {
                  puVar9 = (uint *)((int)puVar7 << 0x18);
                  if ((int)puVar9 < 0) {
                    uVar15 = FUN_0c67de50(puVar8[4],puVar8[5]);
                  }
                  else {
                    if (-1 < (int)puVar7 << 0x17) goto LAB_0c87b74c;
                    uVar15 = FUN_0c67de40(puVar8[4],puVar8[5]);
                  }
                }
                uVar6 = FUN_0c67e49c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                param_3[5] = uVar6;
                sVar12 = *(short *)((int)param_2 + 0xe);
                break;
              }
            }
          }
          else if (unaff_r6 == (uint *)*puVar8) {
            puVar7 = (uint *)puVar8[2];
            goto LAB_0c87b6e2;
          }
        }
LAB_0c87b69c:
        puVar11 = (uint *)0x2cc9d458;
        puVar7 = (uint *)0x2cc9d458;
        puVar9 = puVar7;
LAB_0c87b6a4:
        do {
          unaff_r6 = puVar9;
          puVar7 = (uint *)((int)puVar7 + 1);
          puVar9 = puVar7;
        } while ((byte)*unaff_r6 != 0);
        if (sVar12 == 3) {
          puVar8 = (uint *)param_2[2];
          unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar11);
          param_1 = puVar8 + *param_2 * 8;
          for (; param_1 != puVar8; puVar8 = puVar8 + 8) {
            if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
            if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
              puVar7 = puVar8;
              if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) {
LAB_0c87b76a:
                if ((puVar7 == puVar11) ||
                   (iVar3 = FUN_0c130b48(0x2cc9d458,puVar7,unaff_r6), iVar3 == 0)) {
                  *param_3 = *param_3 | 8;
                  puVar7 = (uint *)(uint)*(ushort *)((int)puVar8 + 0x1e);
                  if (-1 < (int)puVar7 << 0x1b) goto LAB_0c87b840;
                  if ((int)puVar7 << 0x16 < 0) {
                    uVar15 = *(undefined8 *)(puVar8 + 4);
                  }
                  else if ((int)puVar7 << 0x1a < 0) {
                    uVar15 = FUN_0c67ddd8(puVar8[4]);
                  }
                  else {
                    puVar9 = (uint *)((int)puVar7 << 0x19);
                    if ((int)puVar9 < 0) {
                      uVar15 = FUN_0c67ddb8(puVar8[4]);
                    }
                    else if ((int)puVar7 << 0x18 < 0) {
                      uVar15 = FUN_0c67de50(puVar8[4],puVar8[5]);
                    }
                    else {
                      if (-1 < (int)puVar7 << 0x17) goto LAB_0c87b74c;
                      uVar15 = FUN_0c67de40(puVar8[4],puVar8[5]);
                    }
                  }
                  uVar6 = FUN_0c67e49c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                  param_3[6] = uVar6;
                  sVar12 = *(short *)((int)param_2 + 0xe);
                  break;
                }
              }
            }
            else if (unaff_r6 == (uint *)*puVar8) {
              puVar7 = (uint *)puVar8[2];
              goto LAB_0c87b76a;
            }
          }
          puVar11 = (uint *)0x2cc9d460;
          puVar8 = (uint *)0x2cc9d460;
          do {
            unaff_r6 = puVar8;
            puVar8 = (uint *)((int)unaff_r6 + 1);
          } while ((byte)*unaff_r6 != 0);
          if (sVar12 == 3) {
            puVar8 = (uint *)param_2[2];
            unaff_r6 = unaff_r6 + -0xb327518;
            param_1 = puVar8 + *param_2 * 8;
            for (; param_1 != puVar8; puVar8 = puVar8 + 8) {
              if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
              if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
                puVar7 = puVar8;
                if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) {
LAB_0c87b8de:
                  if ((puVar7 == (uint *)0x2cc9d460) ||
                     (iVar3 = FUN_0c130b48(0x2cc9d460,puVar7,unaff_r6), iVar3 == 0)) {
                    *param_3 = *param_3 | 0x10;
                    puVar7 = (uint *)(uint)*(ushort *)((int)puVar8 + 0x1e);
                    if (-1 < (int)puVar7 << 0x1b) goto LAB_0c87b840;
                    if ((int)puVar7 << 0x16 < 0) {
                      uVar15 = *(undefined8 *)(puVar8 + 4);
                    }
                    else if ((int)puVar7 << 0x1a < 0) {
                      uVar15 = FUN_0c67ddd8(puVar8[4]);
                    }
                    else {
                      puVar9 = (uint *)((int)puVar7 << 0x19);
                      if ((int)puVar9 < 0) {
                        uVar15 = FUN_0c67ddb8(puVar8[4]);
                      }
                      else if ((int)puVar7 << 0x18 < 0) {
                        uVar15 = FUN_0c67de50(puVar8[4],puVar8[5]);
                      }
                      else {
                        if (-1 < (int)puVar7 << 0x17) goto LAB_0c87b74c;
                        uVar15 = FUN_0c67de40(puVar8[4],puVar8[5]);
                      }
                    }
                    uVar6 = FUN_0c67e49c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                    param_3[7] = uVar6;
                    sVar12 = *(short *)((int)param_2 + 0xe);
                    break;
                  }
                }
              }
              else if (unaff_r6 == (uint *)*puVar8) {
                puVar7 = (uint *)puVar8[2];
                goto LAB_0c87b8de;
              }
            }
            puVar11 = (uint *)0x2cc86e64;
            puVar8 = (uint *)0x2cc86e64;
            do {
              unaff_r6 = puVar8;
              puVar8 = (uint *)((int)unaff_r6 + 1);
            } while ((byte)*unaff_r6 != 0);
            if (sVar12 == 3) {
              puVar8 = (uint *)param_2[2];
              unaff_r6 = unaff_r6 + -0xb321b99;
              param_1 = puVar8 + *param_2 * 8;
              for (; puVar8 != param_1; puVar8 = puVar8 + 8) {
                if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
                if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
                  puVar7 = puVar8;
                  if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) {
LAB_0c87ba02:
                    if ((puVar7 == (uint *)0x2cc86e64) ||
                       (iVar3 = FUN_0c130b48(0x2cc86e64,puVar7,unaff_r6), iVar3 == 0)) {
                      *param_3 = *param_3 | 0x20;
                      puVar7 = (uint *)(uint)*(ushort *)((int)puVar8 + 0x1e);
                      if ((int)puVar7 << 0x15 < 0) {
                        if ((int)puVar7 << 0x13 < 0) {
                          puVar8 = puVar8 + 4;
                        }
                        else {
                          puVar8 = (uint *)puVar8[6];
                        }
                        puVar11 = (uint *)func_0x0c4c85b0(puVar8);
                        if (puVar11 < (uint *)0xb) {
                          uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar11 << 1));
                          puVar7 = (uint *)((int)&uStack_34 + 1);
                          if (puVar11 != (uint *)0x0) goto LAB_0c87bf48;
                        }
                        else {
                          puVar7 = (uint *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
                          uStack_34 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
                          puStack_30 = puVar11;
                          puStack_2c = puVar7;
LAB_0c87bf48:
                          puVar7 = (uint *)func_0x0c4c7d80(puVar7,puVar8,puVar11);
                        }
                        *(byte *)((int)puVar7 + (int)puVar11) = 0;
                        uVar6 = uStack_34 & 1;
                        param_1 = (uint *)(uStack_34 & 1);
                        if ((uStack_34 & 1) == 0) {
                          puVar11 = (uint *)((int)&uStack_34 + 1);
                          pbVar10 = (byte *)((int)puVar11 + (uStack_34 >> 1 & 0x7f));
                          puVar8 = puVar11;
                          if ((uStack_34 & 0xff) < 6) goto LAB_0c87beb8;
                          goto LAB_0c87bea8;
                        }
                        pbVar10 = (byte *)((int)puStack_2c + (int)puStack_30);
                        puVar11 = puStack_2c;
                        puVar8 = puStack_2c;
                        if ((int)puStack_30 < 3) goto LAB_0c87beb8;
                        goto LAB_0c87bea8;
                      }
                      if (-1 < (int)puVar7 << 0x1b) goto LAB_0c87ba2a;
                      if ((int)puVar7 << 0x16 < 0) {
                        uVar15 = *(undefined8 *)(puVar8 + 4);
                      }
                      else if ((int)puVar7 << 0x1a < 0) {
                        uVar15 = FUN_0c67ddd8(puVar8[4]);
                      }
                      else {
                        puVar9 = (uint *)((int)puVar7 << 0x19);
                        if ((int)puVar9 < 0) {
                          uVar15 = FUN_0c67ddb8(puVar8[4]);
                        }
                        else if ((int)puVar7 << 0x18 < 0) {
                          uVar15 = FUN_0c67de50(puVar8[4],puVar8[5]);
                        }
                        else {
                          if (-1 < (int)puVar7 << 0x17) goto LAB_0c87b74c;
                          uVar15 = FUN_0c67de40(puVar8[4],puVar8[5]);
                        }
                      }
                      uVar6 = FUN_0c67e49c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                      param_3[8] = uVar6;
                      goto LAB_0c87ba2a;
                    }
                  }
                }
                else if (unaff_r6 == (uint *)*puVar8) {
                  puVar7 = (uint *)puVar8[2];
                  goto LAB_0c87ba02;
                }
              }
              goto LAB_0c87ba2e;
            }
          }
        }
      }
    }
  }
LAB_0c87b342:
  FUN_0c124180(0x2cc8eadc,0x483,0);
  goto LAB_0c87b34e;
LAB_0c87b840:
  uVar6 = 0;
  FUN_0c124180(0x2cc8eadc,0x677);
LAB_0c87b84c:
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  uStack_38 = uVar6;
  if (-1 < (int)puVar7 << 0x15) goto LAB_0c87b4a0;
  if ((int)puVar7 << 0x13 < 0) {
    puVar8 = puVar8 + 4;
  }
  else {
    puVar8 = (uint *)puVar8[6];
  }
  puVar11 = (uint *)func_0x0c4c85b0(puVar8);
  if (puVar11 < (uint *)0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar11 << 1));
    param_1 = (uint *)((int)&uStack_34 + 1);
    if (puVar11 == (uint *)0x0) goto LAB_0c87b882;
  }
  else {
    param_1 = (uint *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
    uStack_34 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
    puStack_30 = puVar11;
    puStack_2c = param_1;
  }
  func_0x0c4c7d80(param_1,puVar8,puVar11);
LAB_0c87b882:
  *(byte *)((int)param_1 + (int)puVar11) = 0;
  FUN_0c96594c(&uStack_34,&puStack_40,0x2c,1);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(puStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((int)puStack_3c - (int)puStack_40 == 0x18) {
    *param_3 = *param_3 | 0x18;
    if ((int)((uint)(byte)*puStack_40 << 0x1f) < 0) {
      pbVar10 = (byte *)puStack_40[2];
    }
    else {
      pbVar10 = (byte *)((int)puStack_40 + 1);
    }
    uVar6 = FUN_0c96fbd4(pbVar10);
    param_3[6] = uVar6;
    if ((int)((uint)(byte)puStack_40[3] << 0x1f) < 0) {
      pbVar10 = (byte *)puStack_40[5];
    }
    else {
      pbVar10 = (byte *)((int)puStack_40 + 0xd);
    }
    uVar6 = FUN_0c96fbd4(pbVar10);
    param_3[7] = uVar6;
  }
  puVar8 = puStack_40;
  puVar11 = puStack_3c;
  if (puStack_40 != (uint *)0x0) {
    while (puVar7 = puVar11, puVar8 != puVar7) {
      puVar11 = puVar7 + -3;
      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
        FUN_0c688864(puVar7[-1],*puVar11 & 0xfffffffe);
      }
    }
    puStack_3c = puVar8;
    FUN_0c688864(puStack_40,uStack_38 - (int)puStack_40);
  }
  sVar12 = *(short *)((int)param_2 + 0xe);
  goto LAB_0c87b69c;
LAB_0c87bea8:
  if (((int)pbVar10 - (int)puVar11 < 3) ||
     (pbVar4 = (byte *)func_0x0c4c8538(puVar11,100,((int)pbVar10 - (int)puVar11) + -2),
     pbVar4 == (byte *)0x0)) goto LAB_0c87beb0;
  iVar3 = FUN_0c130b48(pbVar4,0x2cc05d34,3);
  if (iVar3 != 0) {
    puVar11 = (uint *)(pbVar4 + 1);
    goto LAB_0c87bea8;
  }
  if ((pbVar4 != pbVar10) && ((int)pbVar4 - (int)puVar8 != -1)) {
    iVar3 = FUN_0c96fbec(puVar8);
    fVar14 = (float)(longlong)iVar3;
    goto LAB_0c87bf00;
  }
LAB_0c87beb0:
  puVar11 = puStack_2c;
  if (uVar6 == 0) {
    puVar11 = (uint *)((int)&uStack_34 + 1);
  }
LAB_0c87beb8:
  iVar3 = FUN_0c96fbec(puVar11);
  uVar15 = FUN_0c67ddd8(iVar3 * 0xb4);
  _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x4d12d84a,0x400921fb);
  fVar14 = (float)FUN_0c67e49c();
LAB_0c87bf00:
  param_3[8] = (uint)fVar14;
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(puStack_2c,uStack_34 & 0xfffffffe);
    sVar12 = *(short *)((int)param_2 + 0xe);
  }
  else {
LAB_0c87ba2a:
    sVar12 = *(short *)((int)param_2 + 0xe);
  }
LAB_0c87ba2e:
  puVar11 = (uint *)0x2cca6740;
  pcVar1 = (char *)0x2cca6740;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  unaff_r6 = (uint *)(pcVar5 + -0x2cca6740);
  if (sVar12 != 3) goto LAB_0c87b342;
  puVar8 = (uint *)param_2[2];
  param_1 = puVar8 + *param_2 * 8;
  for (; param_1 != puVar8; puVar8 = puVar8 + 8) {
    if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
    if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
      puVar7 = puVar8;
      if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) goto LAB_0c87baba;
    }
    else if (unaff_r6 == (uint *)*puVar8) {
      puVar7 = (uint *)puVar8[2];
LAB_0c87baba:
      if ((puVar7 == (uint *)0x2cca6740) ||
         (iVar3 = FUN_0c130b48(0x2cca6740,puVar7,unaff_r6), iVar3 == 0)) {
        *param_3 = *param_3 | 0x40;
        puVar7 = (uint *)(uint)*(ushort *)((int)puVar8 + 0x1e);
        if ((int)puVar7 << 0x15 < 0) {
          if ((int)puVar7 << 0x13 < 0) {
            puVar8 = puVar8 + 4;
          }
          else {
            puVar8 = (uint *)puVar8[6];
          }
          puVar11 = (uint *)func_0x0c4c85b0(puVar8);
          if (puVar11 < (uint *)0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar11 << 1));
            puVar7 = (uint *)((int)&uStack_34 + 1);
            if (puVar11 != (uint *)0x0) goto LAB_0c87be16;
          }
          else {
            puVar7 = (uint *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
            uStack_34 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
            puStack_30 = puVar11;
            puStack_2c = puVar7;
LAB_0c87be16:
            puVar7 = (uint *)func_0x0c4c7d80(puVar7,puVar8,puVar11);
          }
          *(byte *)((int)puVar7 + (int)puVar11) = 0;
          uVar6 = uStack_34 & 1;
          uVar2 = uStack_34 & 1;
          if ((uStack_34 & 1) == 0) {
            puVar11 = (uint *)((int)&uStack_34 + 1);
            pbVar10 = (byte *)((int)puVar11 + (uint)((byte)uStack_34 >> 1));
            puVar8 = puVar11;
            if ((byte)uStack_34 < 6) goto LAB_0c87bdd2;
            goto LAB_0c87bd6a;
          }
          pbVar10 = (byte *)((int)puStack_2c + (int)puStack_30);
          puVar11 = puStack_2c;
          puVar8 = puStack_2c;
          if ((int)puStack_30 < 3) goto LAB_0c87bdd2;
          goto LAB_0c87bd6a;
        }
        if (-1 < (int)puVar7 << 0x1b) goto LAB_0c87bae2;
        if ((int)puVar7 << 0x16 < 0) {
          uVar15 = *(undefined8 *)(puVar8 + 4);
        }
        else if ((int)puVar7 << 0x1a < 0) {
          uVar15 = FUN_0c67ddd8(puVar8[4]);
        }
        else {
          puVar9 = (uint *)((int)puVar7 << 0x19);
          if ((int)puVar9 < 0) {
            uVar15 = FUN_0c67ddb8(puVar8[4]);
          }
          else if ((int)puVar7 << 0x18 < 0) {
            uVar15 = FUN_0c67de50(puVar8[4],puVar8[5]);
          }
          else {
            if (-1 < (int)puVar7 << 0x17) goto LAB_0c87b74c;
            uVar15 = FUN_0c67de40(puVar8[4],puVar8[5]);
          }
        }
        uVar6 = FUN_0c67e49c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        param_3[9] = uVar6;
        goto LAB_0c87bae2;
      }
    }
  }
LAB_0c87bae6:
  param_1 = (uint *)0x2cca6748;
  pcVar1 = (char *)0x2cca6748;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  unaff_r6 = (uint *)(pcVar5 + -0x2cca6748);
  if (sVar12 == 3) {
    puVar8 = (uint *)param_2[2];
    puVar11 = (uint *)0x2cca6748;
    param_2 = puVar8 + *param_2 * 8;
    do {
      if (param_2 == puVar8) {
        return;
      }
      if (-1 < (int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x15)) goto LAB_0c87b332;
      if ((int)((uint)*(ushort *)((int)puVar8 + 0xe) << 0x13) < 0) {
        puVar7 = puVar8;
        if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)puVar8 + 0xd))) {
LAB_0c87bb6e:
          if ((puVar7 == (uint *)0x2cca6748) ||
             (iVar3 = FUN_0c130b48(0x2cca6748,puVar7,unaff_r6), iVar3 == 0)) goto LAB_0c87bb7e;
        }
      }
      else if (unaff_r6 == (uint *)*puVar8) {
        puVar7 = (uint *)puVar8[2];
        goto LAB_0c87bb6e;
      }
      puVar8 = puVar8 + 8;
    } while( true );
  }
  goto LAB_0c87b342;
LAB_0c87bd6a:
  if (((int)pbVar10 - (int)puVar11 < 3) ||
     (pbVar4 = (byte *)func_0x0c4c8538(puVar11,100,((int)pbVar10 - (int)puVar11) + -2),
     pbVar4 == (byte *)0x0)) goto LAB_0c87bdca;
  iVar3 = FUN_0c130b48(pbVar4,0x2cc05d34,3);
  if (iVar3 != 0) {
    puVar11 = (uint *)(pbVar4 + 1);
    goto LAB_0c87bd6a;
  }
  if ((pbVar10 != pbVar4) && ((int)pbVar4 - (int)puVar8 != -1)) {
    puVar11 = puStack_2c;
    if (uVar6 == 0) {
      puVar11 = (uint *)((int)&uStack_34 + 1);
    }
    iVar3 = FUN_0c96fbec(puVar11);
    fVar14 = (float)(longlong)iVar3;
    goto LAB_0c87bdaa;
  }
LAB_0c87bdca:
  puVar11 = puStack_2c;
  if (uVar2 == 0) {
    puVar11 = (uint *)((int)&uStack_34 + 1);
  }
LAB_0c87bdd2:
  iVar3 = FUN_0c96fbec(puVar11);
  uVar15 = FUN_0c67ddd8(iVar3 * 0xb4);
  _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x4d12d84a,0x400921fb);
  fVar14 = (float)FUN_0c67e49c();
LAB_0c87bdaa:
  param_3[9] = (uint)fVar14;
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(puStack_2c,uStack_34 & 0xfffffffe);
    sVar12 = *(short *)((int)param_2 + 0xe);
  }
  else {
LAB_0c87bae2:
    sVar12 = *(short *)((int)param_2 + 0xe);
  }
  goto LAB_0c87bae6;
LAB_0c87b332:
  pcVar5 = (char *)0x0;
  FUN_0c124180(0x2cc8eadc,0x7ca);
  puVar7 = puVar8;
LAB_0c87b33e:
  puVar8 = (uint *)puVar7[2];
LAB_0c87b28a:
  if ((puVar8 != puVar11) && (iVar3 = FUN_0c130b48(0x2cca6734), puVar8 = puVar7, iVar3 != 0))
  goto LAB_0c87b1ec;
  if (unaff_r6 == puVar7) goto LAB_0c87b1f2;
  puStack_50 = (uint *)0x0;
  puStack_4c = (uint *)0x0;
  iStack_48 = 0;
  puVar8 = puVar7;
  if ((int)((uint)*(ushort *)((int)puVar7 + 0x1e) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)((int)puVar7 + 0x1e) << 0x13) < 0) {
      puVar7 = puVar7 + 4;
    }
    else {
      puVar7 = (uint *)puVar7[6];
    }
    puVar11 = (uint *)func_0x0c4c85b0(puVar7);
    if (puVar11 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar11 << 1));
      puVar8 = (uint *)((int)&uStack_34 + 1);
      if (puVar11 != (uint *)0x0) goto LAB_0c87b490;
    }
    else {
      puVar8 = (uint *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar11;
      puStack_2c = puVar8;
LAB_0c87b490:
      func_0x0c4c7d80(puVar8,puVar7,puVar11);
    }
    *(byte *)((int)puVar8 + (int)puVar11) = 0;
    FUN_0c96594c(&uStack_34,&puStack_50,0x2c,1);
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(puStack_2c,uStack_34 & 0xfffffffe);
    }
    unaff_r6 = puStack_50;
    if ((int)puStack_4c - (int)puStack_50 != 0x18) goto LAB_0c87b30a;
LAB_0c87b34e:
    *param_3 = *param_3 | 3;
    if ((int)((uint)(byte)*unaff_r6 << 0x1f) < 0) {
      pbVar10 = (byte *)unaff_r6[2];
    }
    else {
      pbVar10 = (byte *)((int)unaff_r6 + 1);
    }
    uVar6 = FUN_0c96fbec(pbVar10);
    param_3[2] = uVar6;
    iVar3 = FUN_0c15d314(unaff_r6,0x25,0);
    if (iVar3 == -1) {
      *(undefined1 *)(param_3 + 1) = 0;
      if ((int)((uint)(byte)*unaff_r6 << 0x1f) < 0) {
        pbVar10 = (byte *)unaff_r6[2];
      }
      else {
        pbVar10 = (byte *)((int)unaff_r6 + 1);
      }
      uVar6 = FUN_0c87b0a8(param_1,pbVar10);
      param_3[2] = uVar6;
    }
    else {
      *(undefined1 *)(param_3 + 1) = 1;
    }
    puVar8 = puStack_50;
    puVar11 = puStack_50 + 3;
    if ((int)((uint)(byte)puStack_50[3] << 0x1f) < 0) {
      pbVar10 = (byte *)puStack_50[5];
    }
    else {
      pbVar10 = (byte *)((int)puStack_50 + 0xd);
    }
    uVar6 = FUN_0c96fbec(pbVar10);
    param_3[4] = uVar6;
    iVar3 = FUN_0c15d314(puVar11,0x25,0);
    if (iVar3 != -1) {
      *(undefined1 *)(param_3 + 3) = 1;
      goto LAB_0c87b30a;
    }
  }
  else {
LAB_0c87b4a0:
    FUN_0c124180(0x2cc8eadc,0x692,0);
  }
  *(undefined1 *)(param_3 + 3) = 0;
  if ((int)((uint)(byte)puVar8[3] << 0x1f) < 0) {
    pbVar10 = (byte *)puVar8[5];
  }
  else {
    pbVar10 = (byte *)((int)puVar8 + 0xd);
  }
  uVar6 = FUN_0c87b0a8(param_1,pbVar10);
  param_3[4] = uVar6;
LAB_0c87b30a:
  unaff_r6 = puStack_50;
  puVar11 = puStack_4c;
  if (puStack_50 != (uint *)0x0) {
    while (puVar8 = puVar11, puVar11 != unaff_r6) {
      while (puVar11 = puVar8 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
        FUN_0c688864(puVar8[-1],*puVar11 & 0xfffffffe);
        puVar8 = puVar11;
        if (puVar11 == unaff_r6) goto LAB_0c87b322;
      }
    }
LAB_0c87b322:
    puStack_4c = unaff_r6;
    FUN_0c688864(puStack_50,iStack_48 - (int)puStack_50);
  }
  sVar12 = *(short *)((int)param_2 + 0xe);
  goto LAB_0c87b1f2;
LAB_0c87bb7e:
  *param_3 = *param_3 | 0x80;
  puVar7 = (uint *)(uint)*(ushort *)((int)puVar8 + 0x1e);
  if (-1 < (int)puVar7 << 0x15) {
    if (-1 < (int)puVar7 << 0x1b) {
      return;
    }
    if ((int)puVar7 << 0x16 < 0) {
      uVar15 = *(undefined8 *)(puVar8 + 4);
    }
    else {
      puVar9 = (uint *)((int)puVar7 << 0x1a);
      if ((int)puVar9 < 0) {
        uVar15 = FUN_0c67ddd8(puVar8[4]);
      }
      else {
        param_2 = (uint *)((int)puVar7 << 0x19);
        if ((int)param_2 < 0) {
          uVar15 = FUN_0c67ddb8(puVar8[4]);
        }
        else if ((int)puVar7 << 0x18 < 0) {
          uVar15 = FUN_0c67de50(puVar8[4],puVar8[5]);
        }
        else {
          if (-1 < (int)puVar7 << 0x17) {
LAB_0c87b74c:
            cVar13 = '\0';
            FUN_0c124180(0x2cc8eadc,0x67c);
            if (cVar13 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            goto LAB_0c87b6a4;
          }
          uVar15 = FUN_0c67de40(puVar8[4],puVar8[5]);
        }
      }
    }
    uVar6 = FUN_0c67e49c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    param_3[10] = uVar6;
    return;
  }
  if ((int)puVar7 << 0x13 < 0) {
    puVar8 = puVar8 + 4;
  }
  else {
    puVar8 = (uint *)puVar8[6];
  }
  puVar11 = (uint *)func_0x0c4c85b0(puVar8);
  if (puVar11 < (uint *)0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar11 << 1));
    puVar7 = (uint *)((int)&uStack_34 + 1);
    if (puVar11 == (uint *)0x0) goto LAB_0c87bbee;
  }
  else {
    puVar7 = (uint *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
    uStack_34 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
    puStack_30 = puVar11;
    puStack_2c = puVar7;
  }
  puVar7 = (uint *)func_0x0c4c7d80(puVar7,puVar8,puVar11);
LAB_0c87bbee:
  *(byte *)((int)puVar7 + (int)puVar11) = 0;
  uVar6 = uStack_34 & 1;
  if ((uStack_34 & 1) == 0) {
    puVar11 = (uint *)((int)&uStack_34 + 1);
    pbVar10 = (byte *)((int)puVar11 + (uint)((byte)uStack_34 >> 1));
    puVar8 = puVar11;
    if ((byte)uStack_34 < 6) goto LAB_0c87bc76;
    goto LAB_0c87bc10;
  }
  pbVar10 = (byte *)((int)puStack_2c + (int)puStack_30);
  puVar11 = puStack_2c;
  puVar8 = puStack_2c;
  if ((int)puStack_30 < 3) goto LAB_0c87bc76;
LAB_0c87bc10:
  if (((int)pbVar10 - (int)puVar11 < 3) ||
     (pbVar4 = (byte *)func_0x0c4c8538(puVar11,100,((int)pbVar10 - (int)puVar11) + -2),
     pbVar4 == (byte *)0x0)) goto LAB_0c87bc70;
  iVar3 = FUN_0c130b48(pbVar4,0x2cc05d34,3);
  if (iVar3 == 0) {
    if ((pbVar10 != pbVar4) && ((int)pbVar4 - (int)puVar8 != -1)) {
      iVar3 = FUN_0c96fbec(puVar8);
      fVar14 = (float)(longlong)iVar3;
      goto LAB_0c87bc56;
    }
LAB_0c87bc70:
    puVar11 = puStack_2c;
    if (uVar6 == 0) {
      puVar11 = (uint *)((int)&uStack_34 + 1);
    }
LAB_0c87bc76:
    iVar3 = FUN_0c96fbec(puVar11);
    uVar15 = FUN_0c67ddd8(iVar3 * 0xb4);
    _fusion_center_update_image((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x4d12d84a,0x400921fb);
    fVar14 = (float)FUN_0c67e49c();
LAB_0c87bc56:
    param_3[10] = (uint)fVar14;
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(puStack_2c,uStack_34 & 0xfffffffe);
    }
    return;
  }
  puVar11 = (uint *)(pbVar4 + 1);
  goto LAB_0c87bc10;
}


