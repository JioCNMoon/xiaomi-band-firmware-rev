// FUN_0c522834 @ 0xc522834  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c522834(uint *param_1,int param_2,uint *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined1 auVar10 [4];
  uint *puVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint *unaff_r8;
  uint *unaff_r10;
  undefined4 *unaff_r11;
  uint uVar15;
  ulonglong uVar16;
  uint *puStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  uint *puStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  uint uStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  uint uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  undefined1 auStack_38 [4];
  undefined4 *puStack_34;
  uint *puStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  puVar11 = _FUN_0c522bb0;
  do {
    puVar11 = (uint *)((int)puVar11 + 1);
  } while (*(char *)puVar11 != '\0');
  uStack_5c = 0;
  uStack_68 = (int)puVar11 - (int)_FUN_0c522bb0;
  puStack_60 = _FUN_0c522bb0;
  uStack_5a = 0x405;
  uStack_64 = 0;
  puVar11 = _FUN_0c522bb0;
  if (*(short *)((int)param_1 + 0xe) != 3) goto LAB_0c52291e;
  puVar9 = (uint *)param_1[2];
  uVar15 = *param_1;
  unaff_r8 = puVar9;
LAB_0c522872:
  do {
    if (unaff_r8 == puVar9 + uVar15 * 8) goto LAB_0c522930;
    if (-1 < (int)((uint)uStack_5a << 0x15)) goto LAB_0c522906;
    uVar7 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
    if (-1 < (int)(uVar7 << 0x15)) goto LAB_0c522912;
    uVar12 = uStack_5a & 0x1000;
    if ((uStack_5a & 0x1000) == 0) {
      uVar2 = uStack_68;
      if ((int)(uVar7 << 0x13) < 0) goto LAB_0c522898;
      puVar4 = puStack_60;
      if (*unaff_r8 == uStack_68) goto LAB_0c5228b6;
    }
    else {
      uVar2 = 0xd - uStack_5c._1_1_;
      if ((int)(uVar7 << 0x13) < 0) {
LAB_0c522898:
        puVar8 = unaff_r8;
        if (uVar2 == 0xd - *(byte *)((int)unaff_r8 + 0xd)) {
          do {
            puVar4 = puStack_60;
            unaff_r8 = puVar8;
            if (uVar12 != 0) {
              puVar4 = &uStack_68;
            }
LAB_0c5228ba:
            if (puVar8 == puVar4) goto LAB_0c522930;
            iVar3 = FUN_0ca4ed90(puVar4,puVar8,uVar2);
            uVar12 = (uint)*(ushort *)((int)param_1 + 0xe);
            if (iVar3 == 0) {
              if (uVar12 == 3) goto LAB_0c52292a;
LAB_0c5229ec:
              puVar9 = (uint *)0x0;
              uVar7 = FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c5229f8:
              puVar4 = unaff_r8;
              puVar8 = &uStack_58;
LAB_0c522994:
              if (puVar8 == puVar4) goto LAB_0c522a10;
              iVar3 = FUN_0ca4ed90(puVar8,puVar4,uVar7);
              uVar12 = (uint)*(ushort *)((int)param_1 + 0xe);
              if (iVar3 == 0) {
                if (uVar12 == 3) {
                  puVar9 = (uint *)param_1[2];
                  uVar15 = *param_1;
                  goto LAB_0c522a10;
                }
              }
              else {
                unaff_r8 = unaff_r8 + 8;
                if (uVar12 == 3) {
                  puVar9 = (uint *)param_1[2];
                  uVar15 = *param_1;
LAB_0c52295e:
                  do {
                    if (unaff_r8 == puVar9 + uVar15 * 8) {
LAB_0c522a10:
                      if (unaff_r8 == puVar9 + uVar15 * 8) goto LAB_0c522c4c;
                      if (*(short *)((int)unaff_r8 + 0x1e) != 4) {
                        return (uint *)0xffffffff;
                      }
                      puVar9 = (uint *)unaff_r8[6];
                      puVar11 = puVar9 + unaff_r8[4] * 4;
                      if (puVar9 == puVar11) {
                        return (uint *)0xffffffff;
                      }
                      unaff_r8 = (uint *)0x2ccceadc;
                      do {
                        param_1 = puVar9 + 4;
                        pcVar13 = (char *)0x2ccceadc;
                        do {
                          pcVar13 = pcVar13 + 1;
                        } while (*pcVar13 != '\0');
                        uStack_48 = (int)pcVar13 - (int)unaff_r8;
                        uStack_3c = 0;
                        uStack_3a = 0x405;
                        uStack_44 = 0;
                        puStack_6c = param_1;
                        puStack_40 = unaff_r8;
                        if (*(short *)((int)puVar9 + 0xe) != 3) goto LAB_0c52291e;
                        unaff_r10 = (uint *)puVar9[2];
                        uVar12 = 3;
                        if (unaff_r10 != unaff_r10 + *puVar9 * 8) {
                          do {
                            if (-1 < (int)((uint)uStack_3a << 0x15)) goto LAB_0c522906;
                            uVar7 = (uint)*(ushort *)((int)unaff_r10 + 0xe);
                            if (-1 < (int)(uVar7 << 0x15)) goto LAB_0c522912;
                            puVar4 = puStack_40;
                            if ((uStack_3a & 0x1000) == 0) {
                              uVar2 = uStack_48;
                              if ((int)(uVar7 << 0x13) < 0) goto LAB_0c522ad8;
                              if (*unaff_r10 == uStack_48) goto LAB_0c522afe;
                            }
                            else {
                              uVar2 = 0xd - uStack_3c._1_1_;
                              if ((int)(uVar7 << 0x13) < 0) {
LAB_0c522ad8:
                                if (0xd - *(byte *)((int)unaff_r10 + 0xd) != uVar2)
                                goto LAB_0c522aa0;
                                puVar8 = unaff_r10;
                                if ((uStack_3a & 0x1000) != 0) {
                                  puVar4 = &uStack_48;
                                }
                              }
                              else {
                                if (*unaff_r10 != 0xd - uStack_3c._1_1_) goto LAB_0c522aa0;
                                puVar4 = &uStack_48;
LAB_0c522afe:
                                puVar8 = (uint *)unaff_r10[2];
                              }
                              if (puVar8 == puVar4) break;
                              iVar3 = FUN_0ca4ed90();
                              uVar12 = (uint)*(ushort *)((int)puVar9 + 0xe);
                              if (iVar3 == 0) {
                                if (uVar12 != 3) goto LAB_0c5229ec;
                                break;
                              }
                            }
LAB_0c522aa0:
                            unaff_r10 = unaff_r10 + 8;
                            if (uVar12 != 3) goto LAB_0c5228f0;
                          } while (unaff_r10 != (uint *)(puVar9[2] + *puVar9 * 0x20));
                        }
                        if (unaff_r10 != (uint *)(puVar9[2] + *puVar9 * 0x20)) {
                          pcVar13 = (char *)0x2ccceadc;
                          do {
                            pcVar13 = pcVar13 + 1;
                          } while (*pcVar13 != '\0');
                          auStack_38 = (undefined1  [4])((int)pcVar13 - (int)unaff_r8);
                          uStack_2c = 0;
                          uStack_2a = 0x405;
                          puStack_34 = (undefined4 *)0x0;
                          puStack_30 = unaff_r8;
                          if (*(short *)((int)puVar9 + 0xe) == 3) {
                            unaff_r10 = (uint *)puVar9[2];
                            uVar12 = 3;
                            while (uVar12 == 3) {
                              unaff_r11 = (undefined4 *)param_1[-4];
                              uVar7 = param_1[-2];
                              if (unaff_r10 == (uint *)(uVar7 + (int)unaff_r11 * 0x20))
                              goto LAB_0c522c84;
                              if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c522906;
                              uVar1 = *(ushort *)((int)unaff_r10 + 0xe);
                              if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c522912;
                              auVar10 = auStack_38;
                              if ((uStack_2a & 0x1000) != 0) {
                                auVar10 = (undefined1  [4])(0xd - uStack_2c._1_1_);
                              }
                              uVar16 = (ulonglong)CONCAT24(uVar1,(uint)uStack_2a) & 0x100000001000;
                              if ((uVar1 & 0x1000) == 0) {
                                uVar15 = *unaff_r10;
                              }
                              else {
                                uVar15 = 0xd - *(byte *)((int)unaff_r10 + 0xd);
                              }
                              if (auVar10 == (undefined1  [4])uVar15) {
                                do {
                                  puVar9 = puStack_30;
                                  if ((int)uVar16 != 0) {
                                    puVar9 = (uint *)auStack_38;
                                  }
                                  puVar4 = unaff_r10;
                                  if ((int)(uVar16 >> 0x20) == 0) {
                                    puVar4 = (uint *)unaff_r10[2];
                                  }
                                  if (puVar9 != puVar4) {
                                    iVar3 = FUN_0ca4ed90();
                                    uVar12 = (uint)*(ushort *)((int)param_1 + -2);
                                    if (iVar3 != 0) break;
                                    if (uVar12 != 3) goto LAB_0c5228f0;
                                    uVar7 = param_1[-2];
                                    unaff_r11 = (undefined4 *)param_1[-4];
                                  }
LAB_0c522c84:
                                  if (unaff_r10 != (uint *)(uVar7 + (int)unaff_r11 * 0x20)) {
                                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x15)
                                       ) goto LAB_0c522b28;
                                    if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0)
                                    {
                                      unaff_r10 = unaff_r10 + 4;
                                    }
                                    else {
                                      unaff_r10 = (uint *)unaff_r10[6];
                                    }
                                    unaff_r11 = (undefined4 *)func_0x0c5975d8(unaff_r10);
                                    if (unaff_r11 < (undefined4 *)0xb) {
                                      auStack_38[0] = (char)((int)unaff_r11 << 1);
                                      puVar9 = (uint *)(auStack_38 + 1);
                                      if (unaff_r11 != (undefined4 *)0x0) goto LAB_0c522cea;
                                    }
                                    else {
                                      puVar9 = (uint *)FUN_0c9c1e5c((uint)(unaff_r11 + 4) &
                                                                    0xfffffff0);
                                      auStack_38 = (undefined1  [4])
                                                   ((uint)(unaff_r11 + 4) & 0xfffffff0 | 1);
                                      puStack_34 = unaff_r11;
                                      puStack_30 = puVar9;
LAB_0c522cea:
                                      puVar9 = (uint *)func_0x0c595c58(puVar9,unaff_r10,unaff_r11);
                                    }
                                    *(char *)((int)puVar9 + (int)unaff_r11) = '\0';
                                    goto LAB_0c522b2e;
                                  }
LAB_0c522c4c:
                                  uVar7 = 0xc522c59;
                                  uVar16 = FUN_0ca3dfe4(0x2cc09220,0x41e,0);
                                } while( true );
                              }
                              unaff_r10 = unaff_r10 + 8;
                            }
                            goto LAB_0c5228f0;
                          }
                          goto LAB_0c52291e;
                        }
LAB_0c522b28:
                        auStack_38 = (undefined1  [4])((uint)auStack_38 & 0xffff0000);
LAB_0c522b2e:
                        uVar7 = (uint)auStack_38 & 0xff;
                        if (param_3 != (uint *)0x0) {
                          unaff_r10 = (uint *)0x0;
                          unaff_r11 = (undefined4 *)(param_2 - 4);
                          do {
                            unaff_r11 = unaff_r11 + 1;
                            uVar14 = *unaff_r11;
                            puVar5 = (undefined4 *)func_0x0c5975d8(uVar14);
                            puVar6 = puStack_34;
                            if ((uVar7 & 1) == 0) {
                              puVar6 = (undefined4 *)(((uint)auStack_38 & 0xff) >> 1);
                            }
                            if (puVar5 == puVar6) {
                              iVar3 = FUN_0c9c2e88(auStack_38,0,0xffffffff,uVar14,puVar5);
                              if (iVar3 == 0) {
                                if ((int)auStack_38 << 0x1f < 0) {
                                  FUN_0c9c1eac(puStack_30,(uint)auStack_38 & 0xfffffffe);
                                  return unaff_r10;
                                }
                                return unaff_r10;
                              }
                              uVar7 = (uint)auStack_38 & 0xff;
                            }
                            unaff_r10 = (uint *)((int)unaff_r10 + 1);
                          } while (param_3 != unaff_r10);
                        }
                        if ((int)(uVar7 << 0x1f) < 0) {
                          FUN_0c9c1eac(puStack_30,(uint)auStack_38 & 0xfffffffe);
                        }
                        puVar9 = param_1;
                        if (puStack_6c == puVar11) {
                          return (uint *)0xffffffff;
                        }
                      } while( true );
                    }
                    if (-1 < (int)((uint)uStack_4a << 0x15)) {
LAB_0c522906:
                      FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c522912:
                      FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c52291e:
                      FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c52292a:
                      puVar9 = (uint *)param_1[2];
                      uVar15 = *param_1;
LAB_0c522930:
                      puVar4 = _FUN_0c522bb0;
                      if (unaff_r8 == puVar9 + uVar15 * 8) {
                        return (uint *)0xffffffff;
                      }
                      do {
                        puVar4 = (uint *)((int)puVar4 + 1);
                      } while (*(char *)puVar4 != '\0');
                      uStack_58 = (int)puVar4 - (int)puVar11;
                      uStack_4c = 0;
                      uStack_4a = 0x405;
                      uStack_54 = 0;
                      unaff_r8 = puVar9;
                      puStack_50 = puVar11;
                      goto LAB_0c52295e;
                    }
                    uVar12 = (uint)*(ushort *)((int)unaff_r8 + 0xe);
                    if (-1 < (int)(uVar12 << 0x15)) goto LAB_0c522912;
                    puVar8 = puStack_50;
                    if ((uStack_4a & 0x1000) == 0) {
                      uVar7 = uStack_58;
                      if ((int)(uVar12 << 0x13) < 0) goto LAB_0c5229d4;
                      if (*unaff_r8 == uStack_58) goto LAB_0c522990;
                    }
                    else {
                      uVar7 = 0xd - uStack_4c._1_1_;
                      if ((int)(uVar12 << 0x13) < 0) {
LAB_0c5229d4:
                        if (0xd - *(byte *)((int)unaff_r8 + 0xd) == uVar7) {
                          puVar4 = unaff_r8;
                          if ((uStack_4a & 0x1000) == 0) goto LAB_0c522994;
                          goto LAB_0c5229f8;
                        }
                      }
                      else if (*unaff_r8 == uVar7) goto code_r0x0c52298c;
                    }
                    unaff_r8 = unaff_r8 + 8;
                  } while( true );
                }
              }
              goto LAB_0c5228f0;
            }
            unaff_r8 = unaff_r8 + 8;
            if (uVar12 == 3) goto code_r0x0c5228d6;
LAB_0c5228f0:
            puVar9 = (uint *)0x0;
            uVar2 = FUN_0ca3dfe4(0x2cc09220,0x43d);
            puVar8 = unaff_r8;
          } while( true );
        }
      }
      else if (uVar2 == *unaff_r8) {
        puVar4 = &uStack_68;
LAB_0c5228b6:
        puVar8 = (uint *)unaff_r8[2];
        goto LAB_0c5228ba;
      }
    }
    unaff_r8 = unaff_r8 + 8;
  } while( true );
code_r0x0c52298c:
  puVar8 = &uStack_58;
LAB_0c522990:
  puVar4 = (uint *)unaff_r8[2];
  goto LAB_0c522994;
code_r0x0c5228d6:
  puVar9 = (uint *)param_1[2];
  uVar15 = *param_1;
  goto LAB_0c522872;
}


