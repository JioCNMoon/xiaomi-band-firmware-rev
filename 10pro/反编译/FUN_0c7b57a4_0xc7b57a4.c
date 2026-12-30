// FUN_0c7b57a4 @ 0xc7b57a4  (thumb)

undefined4 * FUN_0c7b57a4(undefined4 *param_1)

{
  int iVar1;
  undefined4 **ppuVar2;
  int iVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined1 auVar6 [4];
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  undefined4 **ppuVar10;
  undefined4 **unaff_r4;
  undefined4 **ppuVar11;
  undefined4 **ppuVar12;
  undefined4 *unaff_r8;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 **ppuVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 *in_stack_00000000;
  undefined4 **ppuStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 **ppuStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 **ppuStack_60;
  undefined4 **ppuStack_5c;
  undefined1 auStack_58 [4];
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined1 auStack_4c [4];
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [4];
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_34 [4];
  undefined4 **ppuStack_30;
  undefined4 *puStack_2c;
  
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c124180(0x2cc8d840,0x1b7,0);
LAB_0c7b5b7e:
    uVar16 = 0xca;
    uVar15 = 0x2cc8d894;
LAB_0c7b5860:
    if (unaff_r4[2] != (undefined4 *)0x0) {
      FUN_0c7a1eac(unaff_r4[2],0);
      unaff_r4[2] = (undefined4 *)0x0;
    }
    if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
      FUN_0c688864(unaff_r4[0x18],(uint)unaff_r4[0x16] & 0xfffffffe);
    }
    piVar13 = unaff_r4[0x11];
    if (piVar13 != (int *)0x0) {
      if (*piVar13 != 0) {
        FUN_0c7b4768();
      }
      if (piVar13[1] != 0) {
        FUN_0c7b4768();
      }
      FUN_0c688864(piVar13,0x14);
    }
    FUN_0c688864(unaff_r4,0x68);
  }
  else {
    ppuVar2 = (undefined4 **)gattc_mtu_change_callback(param_1);
    ppuStack_7c = &puStack_78;
    ppuStack_70 = &puStack_6c;
    puStack_78 = (undefined4 *)0x0;
    uStack_74 = 0;
    puStack_6c = (undefined4 *)0x0;
    uStack_68 = 0;
    unaff_r4 = (undefined4 **)FUN_0c689664(0x68);
    if (unaff_r4 != (undefined4 **)0x0) {
      puVar8 = (undefined4 *)in_stack_00000000[7];
      puVar5 = (undefined4 *)in_stack_00000000[8];
      puVar7 = (undefined4 *)in_stack_00000000[6];
      unaff_r4[0x16] = (undefined4 *)0x0;
      unaff_r4[0x11] = (undefined4 *)0x0;
      unaff_r4[0x12] = (undefined4 *)0x0;
      unaff_r4[4] = puVar7;
      unaff_r4[5] = puVar8;
      unaff_r4[0x17] = (undefined4 *)0x0;
      unaff_r4[0x18] = (undefined4 *)0x0;
      unaff_r4[1] = param_1;
      unaff_r4[2] = (undefined4 *)0x0;
      unaff_r4[0xe] = (undefined4 *)0x0;
      unaff_r4[0xf] = (undefined4 *)0x0;
      unaff_r4[10] = (undefined4 *)0x0;
      unaff_r4[0xb] = (undefined4 *)0x0;
      unaff_r4[0xc] = (undefined4 *)0x0;
      unaff_r4[0xd] = (undefined4 *)0x0;
      unaff_r4[0x10] = unaff_r4 + 0x11;
      unaff_r4[6] = puVar5;
      unaff_r4[8] = (undefined4 *)0x0;
      puVar5 = (undefined4 *)app_weather_get_local_icon(param_1);
      unaff_r4[0x15] = (undefined4 *)0x0;
      *unaff_r4 = puVar5;
      *(undefined1 *)(unaff_r4 + 3) = 0;
      unaff_r8 = (undefined4 *)charger_timer_stop(unaff_r4[1],0x200e7ee0);
      if (unaff_r8 == (undefined4 *)0x0) {
        uVar16 = 200;
        uVar15 = 0x2cc8d878;
      }
      else {
        unaff_r4[2] = unaff_r8;
        FUN_0c7a1eac(unaff_r8,unaff_r4);
        iVar3 = FUN_0c31112c(*in_stack_00000000);
        if (iVar3 == 0) {
          uVar16 = 0xca;
          uVar15 = 0x2cc8d060;
        }
        else {
          uVar21 = FUN_0c30ab7c(ppuVar2[1],in_stack_00000000[1],unaff_r4 + 0x16);
          uVar16 = (undefined4)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 == 0) {
            uVar16 = 0xca;
            uVar15 = 0x2cc8d8c4;
          }
          else {
            if (((char *)in_stack_00000000[2] == (char *)0x0) ||
               (*(char *)in_stack_00000000[2] == '\0')) goto LAB_0c7b5b7e;
            puVar5 = (undefined4 *)in_stack_00000000[3];
            if (puVar5 != (undefined4 *)0x0) {
              uVar21 = FUN_0c7a0f64(iVar1,uVar16,*puVar5,puVar5[1]);
              uVar16 = (undefined4)((ulonglong)uVar21 >> 0x20);
              if (-1 < (int)uVar21) {
                uVar21 = FUN_0c30a884(iVar1,in_stack_00000000[3],&ppuStack_7c);
                uVar16 = (undefined4)((ulonglong)uVar21 >> 0x20);
                if ((int)uVar21 == 0) {
                  uVar16 = 0xca;
                  uVar15 = 0x2cc8d080;
                  goto LAB_0c7b5860;
                }
              }
            }
            puVar5 = (undefined4 *)in_stack_00000000[4];
            if (((puVar5 == (undefined4 *)0x0) ||
                (iVar3 = FUN_0c7a0f64(iVar1,uVar16,*puVar5,puVar5[1]), iVar3 < 0)) ||
               (iVar1 = FUN_0c30a884(iVar1,in_stack_00000000[4],&ppuStack_70), iVar1 != 0)) {
              ppuVar4 = (undefined4 **)gattc_mtu_change_callback(unaff_r4[1]);
              iVar1 = FUN_0c226bc0(unaff_r4 + 0x15);
              if (iVar1 == 0) {
                FUN_0c226cc8(unaff_r4[0x15],*in_stack_00000000);
                if (ppuStack_7c == &puStack_78) goto LAB_0c7b5cc8;
                ppuVar10 = (undefined4 **)0x0;
                ppuVar12 = ppuStack_7c;
                ppuVar14 = unaff_r4;
                ppuVar17 = ppuVar2;
                do {
                  ppuVar11 = ppuVar12 + 4;
                  if ((int)((uint)*(byte *)(ppuVar12 + 4) << 0x1f) < 0) {
                    puVar5 = ppuVar12[5];
                    puVar7 = ppuVar12[6];
                    if (puVar5 < (undefined4 *)0xb) {
                      auStack_58[0] = (char)((int)puVar5 << 1);
                      puVar8 = (undefined4 *)(auStack_58 + 1);
                    }
                    else {
                      bVar20 = (undefined4 *)0xffffffee < puVar5;
                      bVar19 = puVar5 == (undefined4 *)0xffffffef;
                      if ((undefined4 *)0xffffffef < puVar5) goto LAB_0c7b5ff0;
                      ppuVar17 = (undefined4 **)((uint)(puVar5 + 4) & 0xfffffff0);
                      puVar8 = (undefined4 *)FUN_0c689664(ppuVar17);
                      auStack_58 = (undefined1  [4])((uint)ppuVar17 | 1);
                      puStack_54 = puVar5;
                      puStack_50 = puVar8;
                    }
                    func_0x0c4c7d80(puVar8,puVar7,(int)puVar5 + 1);
                  }
                  else {
                    auStack_58 = (undefined1  [4])*ppuVar11;
                    puStack_54 = ppuVar12[5];
                    puStack_50 = ppuVar12[6];
                  }
                  if ((int)((uint)*(byte *)(ppuVar12 + 7) << 0x1f) < 0) {
                    puVar5 = ppuVar12[8];
                    ppuVar11 = (undefined4 **)ppuVar12[9];
                    if (puVar5 < (undefined4 *)0xb) {
                      auStack_4c[0] = (char)((int)puVar5 << 1);
                      puVar7 = (undefined4 *)(auStack_4c + 1);
                      goto LAB_0c7b5e4a;
                    }
                    bVar20 = (undefined4 *)0xffffffee < puVar5;
                    bVar19 = puVar5 == (undefined4 *)0xffffffef;
                    if ((undefined4 *)0xffffffef < puVar5) goto LAB_0c7b5ff0;
                    ppuVar9 = (undefined4 **)((uint)(puVar5 + 4) & 0xfffffff0);
                    ppuVar17 = ppuVar9;
                    goto LAB_0c7b5fa8;
                  }
                  auStack_4c = (undefined1  [4])ppuVar12[7];
                  puStack_48 = ppuVar12[8];
                  puStack_44 = ppuVar12[9];
                  unaff_r4 = ppuVar14;
                  while (puVar5 = unaff_r4[0x15], ppuVar14 = unaff_r4, ((uint)auStack_58 & 1) != 0)
                  {
                    ppuVar11 = (undefined4 **)((int)puStack_54 + 1);
                    bVar20 = (undefined4 **)0xffffffee < ppuVar11;
                    bVar19 = ppuVar11 == (undefined4 **)0xffffffef;
                    puVar7 = puStack_54;
                    if (ppuVar11 < (undefined4 **)0xfffffff0) goto LAB_0c7b5bfa;
LAB_0c7b5ff0:
                    ppuVar9 = (undefined4 **)heapcheck();
                    if (!bVar20 || bVar19) {
                      puVar5 = (undefined4 *)aod_alarm_cb();
                      return puVar5;
                    }
LAB_0c7b5fa8:
                    puVar7 = (undefined4 *)FUN_0c689664(ppuVar9);
                    auStack_4c = (undefined1  [4])((uint)ppuVar17 | 1);
                    puStack_48 = puVar5;
                    puStack_44 = puVar7;
LAB_0c7b5e4a:
                    func_0x0c4c7d80(puVar7,ppuVar11,(int)puVar5 + 1);
                    unaff_r4 = ppuVar14;
                  }
                  puVar7 = (undefined4 *)((uint)auStack_58 >> 1 & 0x7f);
                  ppuVar11 = (undefined4 **)((int)puVar7 + 1);
LAB_0c7b5bfa:
                  if (ppuVar11 < (undefined4 **)0xb) {
                    ppuVar9 = (undefined4 **)0x0;
                    auStack_64._1_3_ = (undefined3)((uint)ppuVar10 >> 8);
                    auStack_64[0] = (byte)ppuVar10 & 1 | (byte)(((uint)ppuVar11 & 0x7f) << 1);
                    ppuStack_60 = ppuVar10;
                    ppuStack_5c = ppuVar10;
                    auVar6 = auStack_58;
                  }
                  else {
                    uVar18 = (int)puVar7 + 0x11U & 0xfffffff0;
                    ppuVar9 = (undefined4 **)FUN_0c689664(uVar18);
                    auStack_64 = (undefined1  [4])(uVar18 | 1);
                    auVar6 = (undefined1  [4])((uint)auStack_58 & 0xff);
                    ppuStack_60 = ppuVar11;
                    ppuStack_5c = ppuVar9;
                  }
                  ppuVar17 = (undefined4 **)auStack_64;
                  if (-1 < (int)auStack_64 << 0x1f) {
                    ppuVar9 = (undefined4 **)(auStack_64 + 1);
                  }
                  puVar8 = puStack_50;
                  if (((uint)auVar6 & 1) == 0) {
                    puVar8 = (undefined4 *)(auStack_58 + 1);
                  }
                  if (puVar7 != (undefined4 *)0x0) {
                    ppuVar9 = (undefined4 **)func_0x0c4c7d80(ppuVar9,puVar8,puVar7);
                  }
                  *(undefined1 *)((int)ppuVar9 + (int)puVar7) = 0x3a;
                  *(byte *)((int)ppuVar9 + (int)ppuVar11) = (byte)ppuVar10;
                  puVar7 = puStack_44;
                  puVar8 = puStack_48;
                  if (-1 < (int)auStack_4c << 0x1f) {
                    puVar7 = (undefined4 *)(auStack_4c + 1);
                    puVar8 = (undefined4 *)((uint)auStack_4c >> 1 & 0x7f);
                  }
                  piVar13 = (int *)FUN_0c15d1c0(ppuVar17,puVar7,puVar8);
                  auStack_40 = (undefined1  [4])*piVar13;
                  ppuStack_3c = (undefined4 **)piVar13[1];
                  puStack_38 = (undefined4 *)piVar13[2];
                  *piVar13 = (int)ppuVar10;
                  piVar13[1] = (int)ppuVar10;
                  piVar13[2] = (int)ppuVar10;
                  puVar7 = puStack_38;
                  if (-1 < (int)auStack_40 << 0x1f) {
                    puVar7 = (undefined4 *)(auStack_40 + 1);
                  }
                  FUN_0c227104(puVar5,puVar7);
                  if ((int)auStack_40 << 0x1f < 0) {
                    FUN_0c688864(puStack_38,(uint)auStack_40 & 0xfffffffe);
                  }
                  if ((int)auStack_64 << 0x1f < 0) {
                    FUN_0c688864(ppuStack_5c,(uint)auStack_64 & 0xfffffffe);
                  }
                  if ((int)auStack_4c << 0x1f < 0) {
                    FUN_0c688864(puStack_44,(uint)auStack_4c & 0xfffffffe);
                  }
                  if ((int)auStack_58 << 0x1f < 0) {
                    FUN_0c688864(puStack_50,(uint)auStack_58 & 0xfffffffe);
                  }
                  ppuVar11 = (undefined4 **)ppuVar12[1];
                  if ((undefined4 **)ppuVar12[1] == (undefined4 **)0x0) {
                    do {
                      ppuVar11 = (undefined4 **)ppuVar12[2];
                      bVar19 = ppuVar12 == (undefined4 **)*ppuVar11;
                      ppuVar12 = ppuVar11;
                      if (bVar19) break;
                      ppuVar12 = (undefined4 **)ppuVar11[2];
                    } while (ppuVar11 != (undefined4 **)*ppuVar12);
                  }
                  else {
                    do {
                      ppuVar12 = ppuVar11;
                      ppuVar11 = (undefined4 **)*ppuVar12;
                    } while (ppuVar11 != (undefined4 **)0x0);
                  }
                } while (ppuVar12 != &puStack_78);
LAB_0c7b5cc8:
                if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
                  puVar5 = unaff_r4[0x18];
                }
                else {
                  puVar5 = (undefined4 *)((int)unaff_r4 + 0x59);
                }
                uVar16 = FUN_0c1252e8(puVar5);
                if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
                  puVar5 = unaff_r4[0x18];
                }
                else {
                  puVar5 = (undefined4 *)((int)unaff_r4 + 0x59);
                }
                FUN_0c226d34(unaff_r4[0x15],in_stack_00000000[2],uVar16,puVar5);
                ppuVar12 = ppuStack_70;
                puVar5 = unaff_r8;
                ppuVar14 = ppuVar4;
                if (ppuStack_70 != &puStack_6c) {
                  do {
                    ppuVar17 = ppuVar12 + 4;
                    ppuVar10 = unaff_r4;
                    if ((int)((uint)*(byte *)(ppuVar12 + 4) << 0x1f) < 0) {
                      ppuVar11 = (undefined4 **)ppuVar12[5];
                      puVar5 = ppuVar12[6];
                      if (ppuVar11 < (undefined4 **)0xb) {
                        auStack_40[0] = (char)((int)ppuVar11 << 1);
                        puVar7 = (undefined4 *)(auStack_40 + 1);
                      }
                      else {
                        bVar20 = (undefined4 **)0xffffffee < ppuVar11;
                        bVar19 = ppuVar11 == (undefined4 **)0xffffffef;
                        if ((undefined4 **)0xffffffef < ppuVar11) goto LAB_0c7b5ff0;
                        ppuVar14 = (undefined4 **)((uint)(ppuVar11 + 4) & 0xfffffff0);
                        puVar7 = (undefined4 *)FUN_0c689664(ppuVar14);
                        auStack_40 = (undefined1  [4])((uint)ppuVar14 | 1);
                        ppuStack_3c = ppuVar11;
                        puStack_38 = puVar7;
                      }
                      func_0x0c4c7d80(puVar7,puVar5,(int)ppuVar11 + 1);
                    }
                    else {
                      auStack_40 = (undefined1  [4])*ppuVar17;
                      ppuStack_3c = (undefined4 **)ppuVar12[5];
                      puStack_38 = ppuVar12[6];
                    }
                    if ((int)((uint)*(byte *)(ppuVar12 + 7) << 0x1f) < 0) {
                      ppuVar11 = (undefined4 **)ppuVar12[8];
                      ppuVar17 = (undefined4 **)ppuVar12[9];
                      if (ppuVar11 < (undefined4 **)0xb) {
                        auStack_34[0] = (char)((int)ppuVar11 << 1);
                        puVar7 = (undefined4 *)(auStack_34 + 1);
                      }
                      else {
                        bVar20 = (undefined4 **)0xffffffee < ppuVar11;
                        bVar19 = ppuVar11 == (undefined4 **)0xffffffef;
                        if ((undefined4 **)0xffffffef < ppuVar11) goto LAB_0c7b5ff0;
                        puVar5 = (undefined4 *)((uint)(ppuVar11 + 4) & 0xfffffff0);
                        puVar7 = (undefined4 *)FUN_0c689664(puVar5);
                        auStack_34 = (undefined1  [4])((uint)puVar5 | 1);
                        ppuStack_30 = ppuVar11;
                        puStack_2c = puVar7;
                      }
                      func_0x0c4c7d80(puVar7,ppuVar17);
                    }
                    else {
                      auStack_34 = (undefined1  [4])ppuVar12[7];
                      ppuStack_30 = (undefined4 **)ppuVar12[8];
                      puStack_2c = ppuVar12[9];
                    }
                    puVar7 = puStack_38;
                    if (-1 < (int)auStack_40 << 0x1f) {
                      puVar7 = (undefined4 *)(auStack_40 + 1);
                    }
                    puVar8 = puStack_2c;
                    ppuVar10 = ppuStack_30;
                    if (-1 < (int)auStack_34 << 0x1f) {
                      puVar8 = (undefined4 *)(auStack_34 + 1);
                      ppuVar10 = (undefined4 **)((uint)auStack_34 >> 1 & 0x7f);
                    }
                    FUN_0c226d74(unaff_r4[0x15],puVar7,0x2cb31d9c,puVar8,ppuVar10);
                    if ((int)auStack_34 << 0x1f < 0) {
                      FUN_0c688864(puStack_2c,(uint)auStack_34 & 0xfffffffe);
                    }
                    if ((int)auStack_40 << 0x1f < 0) {
                      FUN_0c688864(puStack_38,(uint)auStack_40 & 0xfffffffe);
                    }
                    ppuVar10 = (undefined4 **)ppuVar12[1];
                    if ((undefined4 **)ppuVar12[1] == (undefined4 **)0x0) {
                      do {
                        ppuVar10 = (undefined4 **)ppuVar12[2];
                        bVar19 = ppuVar12 == (undefined4 **)*ppuVar10;
                        ppuVar12 = ppuVar10;
                        if (bVar19) break;
                        ppuVar12 = (undefined4 **)ppuVar10[2];
                      } while (ppuVar10 != (undefined4 **)*ppuVar12);
                    }
                    else {
                      do {
                        ppuVar12 = ppuVar10;
                        ppuVar10 = (undefined4 **)*ppuVar12;
                      } while (ppuVar10 != (undefined4 **)0x0);
                    }
                    if (ppuVar12 == &puStack_6c) break;
                  } while( true );
                }
                FUN_0c226de4(unaff_r4[0x15],in_stack_00000000[5]);
                if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
                  puVar5 = unaff_r4[0x18];
                }
                else {
                  puVar5 = (undefined4 *)((int)unaff_r4 + 0x59);
                }
                FUN_0c226dfc(unaff_r4[0x15],4,puVar5);
                FUN_0c227128(unaff_r4[0x15],unaff_r4);
                FUN_0c226dfc(unaff_r4[0x15],2,&UNK_0c87434d);
                FUN_0c226fc4(*ppuVar4,unaff_r4[0x15],&UNK_0c874475);
                ppuVar4 = unaff_r4 + 0x13;
                unaff_r4[0x13] = ppuVar4;
                unaff_r4[0x14] = ppuVar4;
                unaff_r4[0x13] = ppuVar2[2];
                unaff_r4[0x14] = ppuVar2 + 2;
                ppuVar2[2][1] = ppuVar4;
                ppuVar2[2] = ppuVar4;
                goto LAB_0c7b58c6;
              }
              uVar16 = 200;
              uVar15 = 0x2cc8d06c;
            }
            else {
              uVar16 = 0xca;
              uVar15 = 0x2cc8d8b0;
            }
          }
        }
      }
      goto LAB_0c7b5860;
    }
    uVar16 = 200;
    uVar15 = 0x2cc8d8d8;
    unaff_r8 = (undefined4 *)0x0;
  }
  iVar1 = FUN_0c7a20a0(param_1,in_stack_00000000[7],uVar15,uVar16);
  if (iVar1 == 0) {
    FUN_0c7b4328(3,0x2cc8d594,0x2cc8d8f4,0x1e6);
  }
  iVar1 = FUN_0c7a20a0(param_1,in_stack_00000000[8]);
  if (iVar1 == 0) {
    FUN_0c7b4328(3,0x2cc8d60c,0x2cc8d8f4,0x1e7);
  }
LAB_0c7b58c6:
  puVar5 = puStack_6c;
  if (puStack_6c != (undefined4 *)0x0) {
    piVar13 = (int *)*puStack_6c;
    if (piVar13 != (int *)0x0) {
      if (*piVar13 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar13[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar13 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar13[9],piVar13[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar13[6],piVar13[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar13,0x28);
    }
    piVar13 = (int *)puVar5[1];
    if (piVar13 != (int *)0x0) {
      if (*piVar13 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar13[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar13 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar13[9],piVar13[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar13[6],piVar13[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar13,0x28);
    }
    if ((int)((uint)*(byte *)(puVar5 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar5[9],puVar5[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar5,0x28);
  }
  puVar5 = puStack_78;
  if (puStack_78 != (undefined4 *)0x0) {
    piVar13 = (int *)*puStack_78;
    if (piVar13 != (int *)0x0) {
      if (*piVar13 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar13[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar13 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar13[9],piVar13[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar13[6],piVar13[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar13,0x28);
    }
    piVar13 = (int *)puVar5[1];
    if (piVar13 != (int *)0x0) {
      if (*piVar13 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar13[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar13 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar13[9],piVar13[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar13[6],piVar13[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar13,0x28);
    }
    if ((int)((uint)*(byte *)(puVar5 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar5[9],puVar5[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar5,0x28);
  }
  return unaff_r8;
}


