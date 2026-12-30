// FUN_0c7b54a0 @ 0xc7b54a0  (thumb)

/* WARNING: Instruction at (ram,0x0c7b568c) overlaps instruction at (ram,0x0c7b568a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c7b54a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,
                 uint *param_12,uint param_13,uint param_14,uint *param_15,uint param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *unaff_r4;
  uint *unaff_r5;
  uint uVar11;
  uint *puVar12;
  undefined4 *unaff_r6;
  uint *puVar13;
  uint *unaff_r7;
  undefined4 *unaff_r8;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  undefined4 unaff_r10;
  uint *unaff_r11;
  uint *puVar17;
  uint uVar18;
  char cVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  int *piStack_34;
  undefined4 *puStack_30;
  int *in_stack_ffffffd4;
  uint *puStack_4;
  
  piVar1 = (int *)charger_abnormal_publish(param_2);
  if (piVar1 != (int *)0x0) {
    puVar7 = (uint *)piVar1[3];
    unaff_r11 = (uint *)(piVar1 + 2);
    uVar11 = puVar7[1];
    unaff_r4 = puVar7 + -0x13;
    if (unaff_r11 != puVar7) {
      unaff_r8 = (undefined4 *)0x0;
      unaff_r10 = 0x2cc8d4c4;
      in_stack_ffffffd4 = piVar1;
      goto LAB_0c7b54d6;
    }
FUN_0c7b575c:
    FUN_0c227154(*piVar1);
    FUN_0c7a1e68(piVar1,0);
    uVar11 = aod_alarm_cb(piVar1);
    return uVar11;
  }
  cVar19 = '\0';
  uVar22 = FUN_0c124180(0x2cc8d840);
  if (cVar19 != '\0') {
    puVar15 = (undefined4 *)0x0;
    if (-1 < (int)(unaff_r4 + -0x32)) {
      puVar8 = (undefined4 *)0x1;
      goto LAB_0c7b568e;
    }
    if (-1 < (int)(unaff_r4 + -0x32)) goto LAB_0c7b56bc;
    if (unaff_r4 < (uint *)0xc9) {
      puVar7 = unaff_r4;
      piVar1 = in_stack_ffffffd4;
      if (-1 < (int)(unaff_r4 + -0x32)) {
        return (uint)uVar22;
      }
      while( true ) {
        unaff_r4 = unaff_r5;
        FUN_0c688864(puVar7,0x68);
        uVar11 = unaff_r4[0x14];
        in_stack_ffffffd4 = piVar1;
        if (unaff_r11 == unaff_r4 + 0x13) break;
LAB_0c7b54d6:
        unaff_r5 = (uint *)(uVar11 - 0x4c);
        if (unaff_r4[0x15] != 0) {
          FUN_0c227128(unaff_r4[0x15],0);
          uVar11 = unaff_r4[1];
          FUN_0c7b4450(1,0x2cc8d54c,unaff_r10,0xa0);
          FUN_0c226c30(unaff_r4[0x15]);
          iVar2 = FUN_0c7a20a0(uVar11,unaff_r4[5],_FUN_0c7b5788,0xca);
          if (iVar2 == 0) {
            FUN_0c7b4328(3,0x2cc8d594,unaff_r10,0xa2);
          }
          unaff_r4[0x15] = (uint)unaff_r8;
          *(undefined1 *)(unaff_r4 + 3) = 1;
        }
        if (unaff_r4[2] != 0) {
          FUN_0c7a1eac(unaff_r4[2],0);
          unaff_r4[2] = (uint)unaff_r8;
        }
        uVar11 = unaff_r4[0x13];
        *(uint *)unaff_r4[0x14] = uVar11;
        *(uint *)(uVar11 + 4) = unaff_r4[0x14];
        unaff_r4[0x13] = (uint)unaff_r8;
        unaff_r4[0x14] = (uint)unaff_r8;
        if ((int)((uint)(byte)unaff_r4[0x16] << 0x1f) < 0) {
          FUN_0c688864(unaff_r4[0x18],unaff_r4[0x16] & 0xfffffffe);
        }
        unaff_r6 = (undefined4 *)unaff_r4[0x11];
        puVar7 = unaff_r4;
        piVar1 = in_stack_ffffffd4;
        if (unaff_r6 != (undefined4 *)0x0) {
          puVar15 = (undefined4 *)*unaff_r6;
          if (puVar15 != (undefined4 *)0x0) {
            puVar8 = (undefined4 *)*puVar15;
            if (puVar8 != (undefined4 *)0x0) {
              piVar1 = (int *)*puVar8;
              if (piVar1 != (int *)0x0) {
                if (*piVar1 != 0) {
                  FUN_0c7b4768();
                }
                if (piVar1[1] != 0) {
                  FUN_0c7b4768();
                }
                FUN_0c688864(piVar1,0x14);
              }
              piVar1 = (int *)puVar8[1];
              if (piVar1 != (int *)0x0) {
                if (*piVar1 != 0) {
                  FUN_0c7b4768();
                }
                if (piVar1[1] != 0) {
                  FUN_0c7b4768();
                }
                FUN_0c688864(piVar1,0x14);
              }
              FUN_0c688864(puVar8,0x14);
            }
            puVar8 = (undefined4 *)puVar15[1];
            if (puVar8 != (undefined4 *)0x0) {
              piVar1 = (int *)*puVar8;
              if (piVar1 != (int *)0x0) {
                if (*piVar1 != 0) {
                  FUN_0c7b4768();
                }
                if (piVar1[1] != 0) {
                  FUN_0c7b4768();
                }
                FUN_0c688864(piVar1,0x14);
              }
              piVar1 = (int *)puVar8[1];
              if (piVar1 != (int *)0x0) {
                if (*piVar1 != 0) {
                  FUN_0c7b4768();
                }
                if (piVar1[1] != 0) {
                  FUN_0c7b4768();
                }
                FUN_0c688864(piVar1,0x14);
              }
              FUN_0c688864(puVar8,0x14);
            }
            FUN_0c688864(puVar15,0x14);
          }
          puVar15 = (undefined4 *)unaff_r6[1];
          if (puVar15 != (undefined4 *)0x0) {
            puVar8 = (undefined4 *)*puVar15;
            if (puVar8 != (undefined4 *)0x0) {
              piVar1 = (int *)*puVar8;
              if (piVar1 != (int *)0x0) {
                if (*piVar1 != 0) {
                  FUN_0c7b4768();
                }
                if (piVar1[1] != 0) {
                  FUN_0c7b4768();
                }
                FUN_0c688864(piVar1,0x14);
              }
              piVar1 = (int *)puVar8[1];
              if (piVar1 != (int *)0x0) {
                if (*piVar1 != 0) {
                  FUN_0c7b4768();
                }
                if (piVar1[1] != 0) {
                  FUN_0c7b4768();
                }
LAB_0c7b568e:
                FUN_0c688864(piVar1,0x14);
              }
              FUN_0c688864(puVar8,0x14);
            }
            puStack_30 = (undefined4 *)puVar15[1];
            if (puStack_30 != (undefined4 *)0x0) {
              piStack_34 = (int *)*puStack_30;
              if (piStack_34 != (int *)0x0) {
                if (*piStack_34 != 0) {
                  FUN_0c7b4768();
                }
LAB_0c7b56bc:
                if (piStack_34[1] != 0) {
                  FUN_0c7b4768();
                }
                FUN_0c688864(piStack_34,0x14);
              }
              piVar1 = (int *)puStack_30[1];
              if (piVar1 != (int *)0x0) {
                if (*piVar1 != 0) {
                  FUN_0c7b4768();
                }
                if (piVar1[1] != 0) {
                  FUN_0c7b4768();
                }
                FUN_0c688864(piVar1,0x14);
              }
              FUN_0c688864(puStack_30,0x14);
            }
            FUN_0c688864(puVar15,0x14);
          }
          FUN_0c688864(unaff_r6,0x14);
          puVar7 = unaff_r4;
          piVar1 = in_stack_ffffffd4;
        }
      }
      goto FUN_0c7b575c;
    }
    unaff_r4[10] = (uint)piVar1;
    unaff_r4[0xb] = param_4;
    unaff_r4[0xc] = (uint)piVar1;
    unaff_r4[0xd] = param_4;
    unaff_r4[0x10] = (uint)uVar22;
    unaff_r4[6] = (uint)((ulonglong)uVar22 >> 0x20);
  }
  unaff_r4[8] = (uint)unaff_r8;
  uVar11 = app_weather_get_local_icon();
  unaff_r4[0x15] = (uint)unaff_r8;
  *unaff_r4 = uVar11;
  *(char *)(unaff_r4 + 3) = (char)unaff_r8;
  uVar11 = charger_timer_stop(unaff_r4[1],0x200e7ee0);
  if (uVar11 != 0) {
    unaff_r4[2] = uVar11;
    FUN_0c7a1eac();
    iVar2 = FUN_0c31112c(*unaff_r5);
    if (iVar2 != 0) {
      uVar22 = FUN_0c30ab7c(unaff_r11[1],unaff_r5[1]);
      uVar3 = (undefined4)((ulonglong)uVar22 >> 0x20);
      if ((((int)uVar22 != 0) && ((char *)unaff_r5[2] != (char *)0x0)) &&
         (*(char *)unaff_r5[2] != '\0')) {
        puVar15 = (undefined4 *)unaff_r5[3];
        if (puVar15 != (undefined4 *)0x0) {
          uVar22 = FUN_0c7a0f64(0,uVar3,*puVar15,puVar15[1]);
          uVar3 = (undefined4)((ulonglong)uVar22 >> 0x20);
          if (-1 < (int)uVar22) {
            uVar22 = FUN_0c30a884(0,unaff_r5[3],&stack0xffffffdc);
            uVar3 = (undefined4)((ulonglong)uVar22 >> 0x20);
            if ((int)uVar22 == 0) goto LAB_0c7b5860;
          }
        }
        puVar15 = (undefined4 *)unaff_r5[4];
        if (((puVar15 == (undefined4 *)0x0) ||
            (iVar2 = FUN_0c7a0f64(0,uVar3,*puVar15,puVar15[1]), iVar2 < 0)) ||
           (iVar2 = FUN_0c30a884(0,unaff_r5[4],&stack0xffffffe8), iVar2 != 0)) {
          puVar7 = (uint *)gattc_mtu_change_callback(unaff_r4[1]);
          iVar2 = FUN_0c226bc0(unaff_r4 + 0x15);
          if (iVar2 == 0) {
            FUN_0c226cc8(unaff_r4[0x15],*unaff_r5);
            if (unaff_r4 == (uint *)&stack0xffffffe0) goto LAB_0c7b5cc8;
            puVar10 = (uint *)0x0;
            puVar13 = unaff_r4;
            puVar16 = unaff_r4;
            puVar17 = unaff_r11;
            do {
              puVar12 = puVar13 + 4;
              if ((int)((uint)(byte)puVar13[4] << 0x1f) < 0) {
                uVar14 = puVar13[5];
                uVar4 = puVar13[6];
                if (uVar14 < 0xb) {
                  param_5 = CONCAT31(param_5._1_3_,(char)(uVar14 << 1));
                  uVar6 = (int)&param_5 + 1;
                }
                else {
                  bVar21 = 0xffffffee < uVar14;
                  bVar20 = uVar14 == 0xffffffef;
                  if (0xffffffef < uVar14) goto LAB_0c7b5ff0;
                  puVar17 = (uint *)(uVar14 + 0x10 & 0xfffffff0);
                  uVar6 = FUN_0c689664(puVar17);
                  param_5 = (uint)puVar17 | 1;
                  param_6 = uVar14;
                  param_7 = uVar6;
                }
                func_0x0c4c7d80(uVar6,uVar4,uVar14 + 1);
              }
              else {
                param_5 = *puVar12;
                param_6 = puVar13[5];
                param_7 = puVar13[6];
              }
              if ((int)((uint)(byte)puVar13[7] << 0x1f) < 0) {
                uVar14 = puVar13[8];
                puVar12 = (uint *)puVar13[9];
                if (uVar14 < 0xb) {
                  param_8 = CONCAT31(param_8._1_3_,(char)(uVar14 << 1));
                  uVar4 = (int)&param_8 + 1;
                  goto LAB_0c7b5e4a;
                }
                bVar21 = 0xffffffee < uVar14;
                bVar20 = uVar14 == 0xffffffef;
                if (0xffffffef < uVar14) goto LAB_0c7b5ff0;
                puVar9 = (uint *)(uVar14 + 0x10 & 0xfffffff0);
                puVar17 = puVar9;
                goto LAB_0c7b5fa8;
              }
              param_8 = puVar13[7];
              param_9 = puVar13[8];
              param_10 = puVar13[9];
              unaff_r4 = puVar16;
              while (uVar14 = unaff_r4[0x15], puVar16 = unaff_r4, (param_5 & 1) != 0) {
                puVar12 = (uint *)(param_6 + 1);
                bVar21 = (uint *)0xffffffee < puVar12;
                bVar20 = puVar12 == (uint *)0xffffffef;
                uVar4 = param_6;
                if (puVar12 < (uint *)0xfffffff0) goto LAB_0c7b5bfa;
LAB_0c7b5ff0:
                puVar9 = (uint *)heapcheck();
                if (!bVar21 || bVar20) {
                  uVar11 = aod_alarm_cb();
                  return uVar11;
                }
LAB_0c7b5fa8:
                uVar4 = FUN_0c689664(puVar9);
                param_8 = (uint)puVar17 | 1;
                param_9 = uVar14;
                param_10 = uVar4;
LAB_0c7b5e4a:
                func_0x0c4c7d80(uVar4,puVar12,uVar14 + 1);
                unaff_r4 = puVar16;
              }
              uVar4 = param_5 >> 1 & 0x7f;
              puVar12 = (uint *)(uVar4 + 1);
LAB_0c7b5bfa:
              if (puVar12 < (uint *)0xb) {
                puVar9 = (uint *)0x0;
                uVar18 = CONCAT31((int3)((uint)puVar10 >> 8),
                                  (byte)puVar10 & 1 | (byte)(((uint)puVar12 & 0x7f) << 1));
                puStack_4 = puVar10;
                uVar6 = param_5;
              }
              else {
                uVar18 = uVar4 + 0x11 & 0xfffffff0;
                puVar9 = (uint *)FUN_0c689664(uVar18);
                uVar18 = uVar18 | 1;
                uVar6 = param_5 & 0xff;
                puStack_4 = puVar9;
              }
              puVar17 = (uint *)&stack0xfffffff4;
              if (-1 < (int)(uVar18 << 0x1f)) {
                puVar9 = (uint *)&stack0xfffffff5;
              }
              uVar5 = param_7;
              if ((uVar6 & 1) == 0) {
                uVar5 = (int)&param_5 + 1;
              }
              if (uVar4 != 0) {
                puVar9 = (uint *)func_0x0c4c7d80(puVar9,uVar5,uVar4);
              }
              *(undefined1 *)((int)puVar9 + uVar4) = 0x3a;
              *(byte *)((int)puVar9 + (int)puVar12) = (byte)puVar10;
              uVar4 = param_10;
              uVar6 = param_9;
              if (-1 < (int)(param_8 << 0x1f)) {
                uVar4 = (int)&param_8 + 1;
                uVar6 = param_8 >> 1 & 0x7f;
              }
              puVar12 = (uint *)FUN_0c15d1c0(puVar17,uVar4,uVar6);
              param_11 = *puVar12;
              param_12 = (uint *)puVar12[1];
              param_13 = puVar12[2];
              *puVar12 = (uint)puVar10;
              puVar12[1] = (uint)puVar10;
              puVar12[2] = (uint)puVar10;
              uVar4 = param_13;
              if (-1 < (int)(param_11 << 0x1f)) {
                uVar4 = (int)&param_11 + 1;
              }
              FUN_0c227104(uVar14,uVar4);
              if ((int)(param_11 << 0x1f) < 0) {
                FUN_0c688864(param_13,param_11 & 0xfffffffe);
              }
              if ((int)(uVar18 << 0x1f) < 0) {
                FUN_0c688864(puStack_4,uVar18 & 0xfffffffe);
              }
              if ((int)(param_8 << 0x1f) < 0) {
                FUN_0c688864(param_10,param_8 & 0xfffffffe);
              }
              if ((int)(param_5 << 0x1f) < 0) {
                FUN_0c688864(param_7,param_5 & 0xfffffffe);
              }
              puVar12 = (uint *)puVar13[1];
              if ((uint *)puVar13[1] == (uint *)0x0) {
                do {
                  puVar12 = (uint *)puVar13[2];
                  bVar20 = puVar13 == (uint *)*puVar12;
                  puVar13 = puVar12;
                  if (bVar20) break;
                  puVar13 = (uint *)puVar12[2];
                } while (puVar12 != (uint *)*puVar13);
              }
              else {
                do {
                  puVar13 = puVar12;
                  puVar12 = (uint *)*puVar13;
                } while (puVar12 != (uint *)0x0);
              }
            } while (puVar13 != (uint *)&stack0xffffffe0);
LAB_0c7b5cc8:
            if ((int)((uint)(byte)unaff_r4[0x16] << 0x1f) < 0) {
              uVar14 = unaff_r4[0x18];
            }
            else {
              uVar14 = (int)unaff_r4 + 0x59;
            }
            uVar3 = FUN_0c1252e8(uVar14);
            if ((int)((uint)(byte)unaff_r4[0x16] << 0x1f) < 0) {
              uVar14 = unaff_r4[0x18];
            }
            else {
              uVar14 = (int)unaff_r4 + 0x59;
            }
            FUN_0c226d34(unaff_r4[0x15],unaff_r5[2],uVar3,uVar14);
            puVar13 = unaff_r7;
            uVar14 = uVar11;
            puVar16 = puVar7;
            if (unaff_r7 != (uint *)&stack0xffffffec) {
              do {
                puVar17 = puVar13 + 4;
                puVar10 = unaff_r4;
                if ((int)((uint)(byte)puVar13[4] << 0x1f) < 0) {
                  puVar12 = (uint *)puVar13[5];
                  uVar14 = puVar13[6];
                  if (puVar12 < (uint *)0xb) {
                    param_11 = CONCAT31(param_11._1_3_,(char)((int)puVar12 << 1));
                    uVar4 = (int)&param_11 + 1;
                  }
                  else {
                    bVar21 = (uint *)0xffffffee < puVar12;
                    bVar20 = puVar12 == (uint *)0xffffffef;
                    if ((uint *)0xffffffef < puVar12) goto LAB_0c7b5ff0;
                    puVar16 = (uint *)((uint)(puVar12 + 4) & 0xfffffff0);
                    uVar4 = FUN_0c689664(puVar16);
                    param_11 = (uint)puVar16 | 1;
                    param_12 = puVar12;
                    param_13 = uVar4;
                  }
                  func_0x0c4c7d80(uVar4,uVar14,(int)puVar12 + 1);
                }
                else {
                  param_11 = *puVar17;
                  param_12 = (uint *)puVar13[5];
                  param_13 = puVar13[6];
                }
                if ((int)((uint)(byte)puVar13[7] << 0x1f) < 0) {
                  puVar12 = (uint *)puVar13[8];
                  puVar17 = (uint *)puVar13[9];
                  if (puVar12 < (uint *)0xb) {
                    param_14 = CONCAT31(param_14._1_3_,(char)((int)puVar12 << 1));
                    uVar4 = (int)&param_14 + 1;
                  }
                  else {
                    bVar21 = (uint *)0xffffffee < puVar12;
                    bVar20 = puVar12 == (uint *)0xffffffef;
                    if ((uint *)0xffffffef < puVar12) goto LAB_0c7b5ff0;
                    uVar14 = (uint)(puVar12 + 4) & 0xfffffff0;
                    uVar4 = FUN_0c689664(uVar14);
                    param_14 = uVar14 | 1;
                    param_15 = puVar12;
                    param_16 = uVar4;
                  }
                  func_0x0c4c7d80(uVar4,puVar17);
                }
                else {
                  param_14 = puVar13[7];
                  param_15 = (uint *)puVar13[8];
                  param_16 = puVar13[9];
                }
                uVar4 = param_13;
                if (-1 < (int)(param_11 << 0x1f)) {
                  uVar4 = (int)&param_11 + 1;
                }
                uVar6 = param_16;
                if (-1 < (int)(param_14 << 0x1f)) {
                  uVar6 = (int)&param_14 + 1;
                }
                FUN_0c226d74(unaff_r4[0x15],uVar4,0x2cb31d9c,uVar6);
                if ((int)(param_14 << 0x1f) < 0) {
                  FUN_0c688864(param_16,param_14 & 0xfffffffe);
                }
                if ((int)(param_11 << 0x1f) < 0) {
                  FUN_0c688864(param_13,param_11 & 0xfffffffe);
                }
                puVar10 = (uint *)puVar13[1];
                if ((uint *)puVar13[1] == (uint *)0x0) {
                  do {
                    puVar10 = (uint *)puVar13[2];
                    bVar20 = puVar13 == (uint *)*puVar10;
                    puVar13 = puVar10;
                    if (bVar20) break;
                    puVar13 = (uint *)puVar10[2];
                  } while (puVar10 != (uint *)*puVar13);
                }
                else {
                  do {
                    puVar13 = puVar10;
                    puVar10 = (uint *)*puVar13;
                  } while (puVar10 != (uint *)0x0);
                }
                if (puVar13 == (uint *)&stack0xffffffec) break;
              } while( true );
            }
            FUN_0c226de4(unaff_r4[0x15],unaff_r5[5]);
            if ((int)((uint)(byte)unaff_r4[0x16] << 0x1f) < 0) {
              uVar14 = unaff_r4[0x18];
            }
            else {
              uVar14 = (int)unaff_r4 + 0x59;
            }
            FUN_0c226dfc(unaff_r4[0x15],4,uVar14);
            FUN_0c227128(unaff_r4[0x15],unaff_r4);
            FUN_0c226dfc(unaff_r4[0x15],2,&UNK_0c87434d);
            FUN_0c226fc4(*puVar7,unaff_r4[0x15],&UNK_0c874475);
            puVar7 = unaff_r4 + 0x13;
            unaff_r4[0x13] = (uint)puVar7;
            unaff_r4[0x14] = (uint)puVar7;
            unaff_r4[0x13] = unaff_r11[2];
            unaff_r4[0x14] = (uint)(unaff_r11 + 2);
            *(uint **)(unaff_r11[2] + 4) = puVar7;
            unaff_r11[2] = (uint)puVar7;
            goto LAB_0c7b58c6;
          }
        }
      }
    }
  }
LAB_0c7b5860:
  if (unaff_r4[2] != 0) {
    FUN_0c7a1eac(unaff_r4[2],0);
    unaff_r4[2] = 0;
  }
  if ((int)((uint)(byte)unaff_r4[0x16] << 0x1f) < 0) {
    FUN_0c688864(unaff_r4[0x18],unaff_r4[0x16] & 0xfffffffe);
  }
  piVar1 = (int *)unaff_r4[0x11];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c7b4768();
    }
    if (piVar1[1] != 0) {
      FUN_0c7b4768();
    }
    FUN_0c688864(piVar1,0x14);
  }
  FUN_0c688864();
  iVar2 = FUN_0c7a20a0();
  if (iVar2 == 0) {
    FUN_0c7b4328(3,0x2cc8d594,0x2cc8d8f4,0x1e6);
  }
  iVar2 = FUN_0c7a20a0();
  if (iVar2 == 0) {
    FUN_0c7b4328(3,0x2cc8d60c,0x2cc8d8f4,0x1e7);
  }
LAB_0c7b58c6:
  if (unaff_r8 != (undefined4 *)0x0) {
    piVar1 = (int *)*unaff_r8;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar1[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar1 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar1[9],piVar1[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar1[6],piVar1[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar1,0x28);
    }
    piVar1 = (int *)unaff_r8[1];
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar1[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar1 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar1[9],piVar1[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar1[6],piVar1[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar1,0x28);
    }
    if ((int)((uint)*(byte *)(unaff_r8 + 7) << 0x1f) < 0) {
      FUN_0c688864(unaff_r8[9],unaff_r8[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
      FUN_0c688864(unaff_r8[6],unaff_r8[4] & 0xfffffffe);
    }
    FUN_0c688864(unaff_r8,0x28);
  }
  if (unaff_r5 != (uint *)0x0) {
    piVar1 = (int *)*unaff_r5;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar1[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar1 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar1[9],piVar1[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar1[6],piVar1[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar1,0x28);
    }
    piVar1 = (int *)unaff_r5[1];
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar1[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar1 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar1[9],piVar1[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar1[6],piVar1[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar1,0x28);
    }
    if ((int)((uint)(byte)unaff_r5[7] << 0x1f) < 0) {
      FUN_0c688864(unaff_r5[9],unaff_r5[7] & 0xfffffffe);
    }
    if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
      FUN_0c688864(unaff_r5[6],unaff_r5[4] & 0xfffffffe);
    }
    FUN_0c688864(unaff_r5,0x28);
  }
  return uVar11;
}


