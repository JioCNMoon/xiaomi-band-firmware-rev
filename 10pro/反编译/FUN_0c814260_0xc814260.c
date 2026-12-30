// FUN_0c814260 @ 0xc814260  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c814260(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  int *piVar15;
  char *pcVar16;
  uint uVar17;
  int iVar18;
  char cVar19;
  short sVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  int *piVar28;
  int *piVar29;
  uint *unaff_r5;
  char *pcVar30;
  uint *puVar31;
  uint *unaff_r6;
  uint *puVar32;
  int *piVar33;
  uint *unaff_r7;
  uint *unaff_r8;
  uint uVar34;
  int *piVar35;
  uint *unaff_r9;
  uint *puVar36;
  int *piVar37;
  int *piVar38;
  uint *unaff_r10;
  int *piVar39;
  uint *unaff_r11;
  uint *puVar40;
  uint *puVar41;
  int *piVar42;
  bool bVar43;
  undefined8 uVar44;
  uint in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int *piStack_58;
  int *piStack_50;
  undefined1 auStack_48 [4];
  int *piStack_44;
  int *piStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined1 auStack_b [7];
  undefined4 uStack_4;
  
  do {
    do {
      while( true ) {
        puVar13 = unaff_r6 + 8;
        if (puVar13 == unaff_r8) {
          return param_1;
        }
        puVar32 = puVar13;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x2e) << 0x15)) goto LAB_0c8142c8;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0x2e) << 0x13)) break;
        pbVar8 = (byte *)((int)unaff_r6 + 0x2d);
        unaff_r6 = puVar13;
        if (unaff_r5 == (uint *)(0xd - (uint)*pbVar8)) goto LAB_0c81427a;
      }
      unaff_r6 = puVar13;
    } while (unaff_r5 != (uint *)*puVar13);
    while( true ) {
      puVar13 = (uint *)puVar32[2];
LAB_0c81427a:
      if ((puVar13 != unaff_r9) &&
         (param_1 = (undefined4 *)FUN_0c130b48(0x2cc9bc88,puVar13,unaff_r5), unaff_r6 = puVar32,
         param_1 != (undefined4 *)0x0)) break;
      if (unaff_r8 == puVar32) {
        return param_1;
      }
      pcVar30 = (char *)0x2cc9bc88;
      do {
        pcVar30 = pcVar30 + 1;
      } while (*pcVar30 != '\0');
      unaff_r5 = (uint *)(pcVar30 + -(int)unaff_r9);
      puVar13 = unaff_r9;
      puVar21 = unaff_r10;
      puVar41 = unaff_r11;
      do {
        puVar32 = (uint *)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15);
        unaff_r9 = puVar13;
        unaff_r10 = puVar21;
        unaff_r11 = puVar41;
        if (-1 < (int)puVar32) goto LAB_0c8142c8;
        if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13)) goto LAB_0c8142e4;
        puVar36 = puVar13;
        puVar40 = puVar41;
        if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) {
          while ((puVar21 == puVar36 ||
                 (iVar6 = FUN_0c130b48(0x2cc9bc88,puVar21,unaff_r5), iVar6 == 0))) {
            if (unaff_r8 == unaff_r10) goto LAB_0c8142bc;
            puVar36 = (uint *)0x2cb63990;
            pcVar30 = (char *)0x2cb63990;
            do {
              pcVar16 = pcVar30;
              pcVar30 = pcVar16 + 1;
            } while (*pcVar30 != '\0');
            puVar13 = puVar36;
            puVar41 = puVar40;
            if (*(short *)((int)unaff_r10 + 0x1e) == 3) {
              unaff_r5 = (uint *)unaff_r10[6];
              unaff_r8 = unaff_r5 + unaff_r10[4] * 8;
              puVar21 = (uint *)0x3;
              if (unaff_r5 == unaff_r8) goto LAB_0c81434e;
              puVar40 = (uint *)(pcVar16 + -0x2cb6398f);
              puVar13 = unaff_r5;
              while (puVar32 = puVar13, unaff_r9 = puVar36, unaff_r11 = puVar40,
                    (int)((uint)*(ushort *)((int)puVar13 + 0xe) << 0x15) < 0) {
                if ((int)((uint)*(ushort *)((int)puVar13 + 0xe) << 0x13) < 0) {
                  if (puVar40 == (uint *)(0xd - (uint)*(byte *)((int)puVar13 + 0xd)))
                  goto LAB_0c81439c;
                }
                else if (puVar40 == (uint *)*puVar13) {
                  puVar32 = (uint *)puVar13[2];
                  goto LAB_0c81439c;
                }
LAB_0c814346:
                puVar32 = puVar13 + 8;
                puVar13 = puVar32;
                if (puVar32 == unaff_r8) {
LAB_0c81434e:
                  unaff_r8 = (uint *)0x2cc953d4;
                  unaff_r5 = (uint *)0x2cc953d4;
                  do {
                    puVar31 = unaff_r5;
                    unaff_r5 = (uint *)((int)puVar31 + 1);
                  } while (*(byte *)unaff_r5 != 0);
                  puVar13 = puVar36;
                  puVar41 = puVar40;
                  if (puVar21 == (uint *)0x3) {
                    puVar21 = (uint *)unaff_r10[6];
                    unaff_r5 = (uint *)((int)puVar31 + -0x2cc953d3);
                    puVar32 = puVar21 + unaff_r10[4] * 8;
                    do {
                      if (puVar32 == puVar21) goto LAB_0c8142bc;
                      unaff_r9 = puVar36;
                      unaff_r11 = puVar40;
                      if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15))
                      goto LAB_0c8142c8;
                      puVar7 = (undefined4 *)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13);
                      if ((int)puVar7 < 0) {
                        puVar13 = puVar21;
                        if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) {
LAB_0c814430:
                          if ((puVar13 == (uint *)0x2cc953d4) ||
                             (puVar7 = (undefined4 *)FUN_0c130b48(0x2cc953d4,puVar13,unaff_r5),
                             puVar7 == (undefined4 *)0x0)) goto LAB_0c814440;
                        }
                      }
                      else if (unaff_r5 == (uint *)*puVar21) {
                        puVar13 = (uint *)puVar21[2];
                        goto LAB_0c814430;
                      }
                      puVar21 = puVar21 + 8;
                    } while( true );
                  }
                  goto LAB_0c8142d8;
                }
              }
              goto LAB_0c8142c8;
            }
LAB_0c8142d8:
            FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8142e4:
            puVar36 = puVar13;
            puVar40 = puVar41;
            if (unaff_r5 != (uint *)*unaff_r10) break;
            puVar21 = (uint *)unaff_r10[2];
          }
        }
        unaff_r10 = unaff_r10 + 8;
        puVar13 = puVar36;
        puVar21 = unaff_r10;
        puVar41 = puVar40;
      } while (unaff_r10 != unaff_r8);
LAB_0c8142bc:
      FUN_0c124180(0x2cc8eadc,0x41e,0);
      unaff_r9 = puVar36;
      unaff_r11 = puVar40;
LAB_0c8142c8:
      param_1 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
    }
  } while( true );
LAB_0c814440:
  sVar20 = *(short *)((int)puVar21 + 0x1e);
  unaff_r7[2] = (uint)puVar21;
  puVar13 = puVar32;
  puVar32 = puVar36;
  if (sVar20 != 3) {
LAB_0c81456e:
    pcVar30 = (char *)0x0;
    FUN_0c124180(0x2cc8eadc,0x43a);
    goto LAB_0c81457a;
  }
  puVar32 = (uint *)unaff_r7[3];
  unaff_r10 = *(uint **)(unaff_r7[2] + 0x18);
  sVar20 = 3;
LAB_0c814452:
  if (sVar20 != 3) {
    FUN_0c124180(0x2cc8eadc,0x43d,0);
    puVar13 = puVar32;
    puVar32 = puVar36;
    puVar41 = puVar40;
    goto LAB_0c81456e;
  }
  if (unaff_r10 == (uint *)(*(int *)(unaff_r7[2] + 0x18) + *(int *)(unaff_r7[2] + 0x10) * 0x20)) {
    return puVar7;
  }
  if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15) < 0) {
    puVar21 = unaff_r10;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13)) {
      puVar21 = (uint *)unaff_r10[2];
    }
    puVar13 = (uint *)func_0x0c4c85b0(puVar21);
    if (puVar13 < (uint *)0xb) {
      *(char *)(unaff_r7 + 4) = (char)((int)puVar13 << 1);
      uVar27 = (int)unaff_r7 + 0x11;
      if (puVar13 != (uint *)0x0) goto LAB_0c814556;
    }
    else {
      uVar27 = FUN_0c689664((uint)(puVar13 + 4) & 0xfffffff0);
      unaff_r7[5] = (uint)puVar13;
      unaff_r7[6] = uVar27;
      unaff_r7[4] = (uint)(puVar13 + 4) & 0xfffffff0 | 1;
LAB_0c814556:
      func_0x0c4c7d80(uVar27,puVar21,puVar13);
    }
    unaff_r8 = unaff_r7 + 10;
    *(byte *)(uVar27 + (int)puVar13) = 0;
    unaff_r5 = unaff_r7 + 0x10;
    unaff_r7[10] = 0;
    unaff_r7[0xd] = 0;
    unaff_r7[0x10] = 0;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    *(undefined1 *)(unaff_r7 + 0x13) = 0;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    FUN_0c15daf8(unaff_r8,unaff_r7 + 4);
    pcVar16 = (char *)0x2cc99500;
    do {
      pcVar30 = pcVar16;
      pcVar16 = pcVar30 + 1;
    } while (*pcVar30 != '\0');
    puVar41 = (uint *)0x2cc99500;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    puVar21 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)puVar32;
    puVar13 = (uint *)0x2cc99500;
    pcVar30 = pcVar30 + -0x2cc99500;
    unaff_r7[1] = (uint)(puVar21 + unaff_r10[4] * 8);
    puVar36 = puVar21;
    puVar41 = (uint *)0x2cc99500;
    while( true ) {
      if (puVar36 == (uint *)unaff_r7[1]) goto LAB_0c8145ce;
      puVar32 = puVar13;
      unaff_r9 = puVar36;
      unaff_r11 = puVar41;
      if (-1 < (int)((uint)*(ushort *)((int)puVar36 + 0xe) << 0x15)) goto LAB_0c8142c8;
      puVar32 = puVar36;
      if ((int)((uint)*(ushort *)((int)puVar36 + 0xe) << 0x13) < 0) break;
LAB_0c81457a:
      if (pcVar30 == (char *)*puVar32) {
        puVar36 = (uint *)puVar32[2];
        puVar40 = puVar41;
        goto LAB_0c814586;
      }
LAB_0c814514:
      puVar36 = puVar32 + 8;
    }
    puVar40 = puVar41;
    if (pcVar30 != (char *)(0xd - (uint)*(byte *)((int)puVar36 + 0xd))) goto LAB_0c814514;
LAB_0c814586:
    puVar41 = puVar40;
    if (puVar36 != puVar40) {
      *unaff_r7 = (uint)pcVar30;
      iVar6 = FUN_0c130b48(0x2cc99500);
      pcVar30 = (char *)*unaff_r7;
      if (iVar6 != 0) goto LAB_0c814514;
    }
    puVar32 = (uint *)unaff_r7[3];
    do {
      puVar36 = puVar13;
      puVar13 = (uint *)((int)puVar36 + 1);
    } while ((byte)*puVar36 != 0);
    puVar36 = (uint *)((int)puVar36 - (int)puVar40);
    while( true ) {
      if ((uint *)unaff_r7[1] == puVar21) goto LAB_0c8142bc;
      unaff_r9 = puVar36;
      unaff_r11 = puVar40;
      if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if ((int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13) < 0) break;
      if (puVar36 == (uint *)*puVar21) {
        puVar13 = (uint *)puVar21[2];
        goto LAB_0c81463e;
      }
LAB_0c8145ca:
      puVar21 = puVar21 + 8;
    }
    puVar13 = puVar21;
    if (puVar36 != (uint *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) goto LAB_0c8145ca;
LAB_0c81463e:
    if ((puVar13 != puVar40) && (iVar6 = FUN_0c130b48(0x2cc99500,puVar13,puVar36), iVar6 != 0))
    goto LAB_0c8145ca;
    if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x15)) goto LAB_0c81441e;
    if ((int)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x13) < 0) {
      puVar21 = puVar21 + 4;
    }
    else {
      puVar21 = (uint *)puVar21[6];
    }
    FUN_0c15d974(unaff_r7 + 0xd,puVar21);
    puVar36 = (uint *)0x2cc87dd4;
    puVar13 = (uint *)0x2cc87dd4;
    pcVar30 = (char *)0x2cc87dd4;
    do {
      pcVar16 = pcVar30;
      pcVar30 = pcVar16 + 1;
    } while (*pcVar16 != '\0');
    pcVar16 = pcVar16 + -0x2cc87dd4;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    puVar21 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)puVar32;
    unaff_r7[1] = (uint)(puVar21 + unaff_r10[4] * 8);
    for (unaff_r11 = puVar21; unaff_r11 != (uint *)unaff_r7[1]; unaff_r11 = unaff_r11 + 8) {
      puVar32 = puVar36;
      unaff_r9 = puVar36;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if ((int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x13) < 0) {
        puVar32 = unaff_r11;
        if (pcVar16 == (char *)(0xd - (uint)*(byte *)((int)unaff_r11 + 0xd))) {
LAB_0c81475a:
          if (puVar32 != (uint *)0x2cc87dd4) {
            *unaff_r7 = (uint)pcVar16;
            iVar6 = FUN_0c130b48(0x2cc87dd4);
            pcVar16 = (char *)*unaff_r7;
            if (iVar6 != 0) goto LAB_0c8146bc;
          }
          puVar32 = (uint *)unaff_r7[3];
          pcVar30 = (char *)0x2cc87dd4;
          do {
            pcVar16 = pcVar30;
            pcVar30 = pcVar16 + 1;
          } while (*pcVar16 != '\0');
          puVar40 = (uint *)0x2cc87dd4;
          pcVar16 = pcVar16 + -0x2cc87dd4;
          do {
            if (puVar21 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
            unaff_r9 = puVar13;
            unaff_r11 = puVar40;
            if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15)) goto LAB_0c8142c8;
            if ((int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13) < 0) {
              puVar41 = puVar21;
              if (pcVar16 == (char *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) {
LAB_0c81481e:
                if (puVar41 != (uint *)0x2cc87dd4) {
                  unaff_r7[3] = (uint)pcVar16;
                  iVar6 = FUN_0c130b48(0x2cc87dd4);
                  pcVar16 = (char *)unaff_r7[3];
                  if (iVar6 != 0) goto LAB_0c8147a2;
                }
                if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x15)) goto LAB_0c81441e;
                if ((int)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x13) < 0) {
                  puVar21 = puVar21 + 4;
                }
                else {
                  puVar21 = (uint *)puVar21[6];
                }
                FUN_0c15d974(unaff_r5,puVar21);
                goto LAB_0c8146f2;
              }
            }
            else if (pcVar16 == (char *)*puVar21) {
              puVar41 = (uint *)puVar21[2];
              goto LAB_0c81481e;
            }
LAB_0c8147a2:
            puVar21 = puVar21 + 8;
          } while( true );
        }
      }
      else if (pcVar16 == (char *)*unaff_r11) {
        puVar32 = (uint *)unaff_r11[2];
        goto LAB_0c81475a;
      }
LAB_0c8146bc:
    }
    puVar32 = (uint *)unaff_r7[3];
    FUN_0c15dee8(unaff_r7 + 7,0x2cb47aa8,unaff_r8);
    if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
    }
    uVar27 = unaff_r7[8];
    uVar23 = unaff_r7[9];
    *unaff_r5 = unaff_r7[7];
    unaff_r5[1] = uVar27;
    unaff_r5[2] = uVar23;
LAB_0c8146f2:
    puVar40 = (uint *)0x2cc9bc90;
    puVar41 = (uint *)0x2cc9bc90;
    pcVar30 = (char *)0x2cc9bc90;
    do {
      pcVar16 = pcVar30;
      pcVar30 = pcVar16 + 1;
    } while (*pcVar16 != '\0');
    pcVar16 = pcVar16 + -0x2cc9bc90;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    puVar21 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)puVar32;
    puVar32 = (uint *)0x2cc9bc90;
    unaff_r7[1] = (uint)(puVar21 + unaff_r10[4] * 8);
    for (unaff_r9 = puVar21; (uint *)unaff_r7[1] != unaff_r9; unaff_r9 = unaff_r9 + 8) {
      unaff_r11 = puVar40;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
        puVar13 = unaff_r9;
        if (pcVar16 == (char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd))) {
LAB_0c8147b2:
          if (puVar13 != (uint *)0x2cc9bc90) {
            *unaff_r7 = (uint)pcVar16;
            iVar6 = FUN_0c130b48(0x2cc9bc90);
            pcVar16 = (char *)*unaff_r7;
            if (iVar6 != 0) goto LAB_0c814748;
          }
          puVar32 = (uint *)unaff_r7[3];
          pcVar30 = (char *)0x2cc9bc90;
          do {
            pcVar16 = pcVar30;
            pcVar30 = pcVar16 + 1;
          } while (*pcVar16 != '\0');
          puVar36 = (uint *)0x2cc9bc90;
          pcVar16 = pcVar16 + -0x2cc9bc90;
          do {
            if (puVar21 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
            unaff_r9 = puVar36;
            unaff_r11 = puVar41;
            if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x15)) goto LAB_0c8142c8;
            if ((int)((uint)*(ushort *)((int)puVar21 + 0xe) << 0x13) < 0) {
              puVar13 = puVar21;
              if (pcVar16 == (char *)(0xd - (uint)*(byte *)((int)puVar21 + 0xd))) {
LAB_0c814aa2:
                if (puVar13 != (uint *)0x2cc9bc90) {
                  unaff_r7[3] = (uint)pcVar16;
                  iVar6 = FUN_0c130b48(0x2cc9bc90);
                  pcVar16 = (char *)unaff_r7[3];
                  if (iVar6 != 0) goto LAB_0c8147fc;
                }
                if (-1 < (int)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x15)) goto LAB_0c81441e;
                if ((int)((uint)*(ushort *)((int)puVar21 + 0x1e) << 0x13) < 0) {
                  puVar21 = puVar21 + 4;
                }
                else {
                  puVar21 = (uint *)puVar21[6];
                }
                uVar27 = func_0x0c4c85b0(puVar21);
                if (uVar27 < 0xb) {
                  *(char *)(unaff_r7 + 7) = (char)(uVar27 << 1);
                  uVar23 = (int)unaff_r7 + 0x1d;
                  if (uVar27 != 0) goto LAB_0c814c7a;
                }
                else {
                  puVar41 = (uint *)(uVar27 + 0x10 & 0xfffffff0);
                  uVar23 = FUN_0c689664(puVar41);
                  unaff_r7[8] = uVar27;
                  unaff_r7[9] = uVar23;
                  unaff_r7[7] = (uint)puVar41 | 1;
LAB_0c814c7a:
                  uVar23 = func_0x0c4c7d80(uVar23,puVar21,uVar27);
                }
                *(undefined1 *)(uVar23 + uVar27) = 0;
                if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
                  uVar27 = unaff_r7[8];
                  if (uVar27 != 10) {
LAB_0c814afa:
                    if (uVar27 == 8) goto LAB_0c814ca8;
LAB_0c814b00:
                    in_stack_00000000 = unaff_r7[9];
                    goto LAB_0c814b02;
                  }
LAB_0c814c24:
                  in_stack_00000000 = 10;
                  iVar6 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,0x2cc9bc9c);
                  if (iVar6 != 0) {
                    if (-1 < (int)((uint)(byte)unaff_r7[7] << 0x1f)) goto LAB_0c814c48;
                    uVar27 = unaff_r7[8];
                    goto LAB_0c814afa;
                  }
                  *(undefined1 *)(unaff_r7 + 0x13) = 1;
                }
                else {
                  if ((byte)((byte)unaff_r7[7] >> 1) == 10) goto LAB_0c814c24;
LAB_0c814c48:
                  if ((byte)((byte)unaff_r7[7] >> 1) == 8) {
LAB_0c814ca8:
                    in_stack_00000000 = 8;
                    iVar6 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,_FUN_0c814d1c);
                    if (iVar6 == 0) {
                      *(undefined1 *)(unaff_r7 + 0x13) = 0;
                      goto LAB_0c814b12;
                    }
                    if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) goto LAB_0c814b00;
                  }
                  in_stack_00000000 = (int)unaff_r7 + 0x1d;
LAB_0c814b02:
                  FUN_0c85475c(3,0x2cc9bcc0,0x2cc9bcb4,0x118);
                }
LAB_0c814b12:
                if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
                  FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
                }
                goto LAB_0c81484c;
              }
            }
            else if (pcVar16 == (char *)*puVar21) {
              puVar13 = (uint *)puVar21[2];
              goto LAB_0c814aa2;
            }
LAB_0c8147fc:
            puVar21 = puVar21 + 8;
          } while( true );
        }
      }
      else if (pcVar16 == (char *)*unaff_r9) {
        puVar13 = (uint *)unaff_r9[2];
        goto LAB_0c8147b2;
      }
LAB_0c814748:
    }
    puVar32 = (uint *)unaff_r7[3];
LAB_0c81484c:
    puVar36 = (uint *)puVar32[6];
    if ((uint *)puVar32[7] != puVar36) {
      if (puVar36 != (uint *)0x0) {
        if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
          unaff_r8 = (uint *)unaff_r7[0xb];
          puVar41 = (uint *)unaff_r7[0xc];
          if (unaff_r8 < (uint *)0xb) {
            pbVar8 = (byte *)((int)puVar36 + 1);
            *(byte *)puVar36 = (byte)((int)unaff_r8 << 1);
          }
          else {
            if ((uint *)0xffffffef < unaff_r8) goto LAB_0c814d12;
            unaff_r7[3] = (uint)(unaff_r8 + 4) & 0xfffffff0;
            pbVar8 = (byte *)FUN_0c689664((uint)(unaff_r8 + 4) & 0xfffffff0);
            uVar27 = unaff_r7[3];
            puVar36[2] = (uint)pbVar8;
            *puVar36 = uVar27 | 1;
            puVar36[1] = (uint)unaff_r8;
          }
          func_0x0c4c7d80(pbVar8,puVar41,(byte *)((int)unaff_r8 + 1));
        }
        else {
          uVar27 = unaff_r8[1];
          uVar23 = unaff_r8[2];
          *puVar36 = *unaff_r8;
          puVar36[1] = uVar27;
          puVar36[2] = uVar23;
        }
        if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
          unaff_r8 = (uint *)unaff_r7[0xe];
          puVar41 = (uint *)unaff_r7[0xf];
          if (unaff_r8 < (uint *)0xb) {
            *(byte *)(puVar36 + 3) = (byte)((int)unaff_r8 << 1);
            pbVar8 = (byte *)((int)puVar36 + 0xd);
          }
          else {
            if ((uint *)0xffffffef < unaff_r8) goto LAB_0c814d12;
            unaff_r7[3] = (uint)(unaff_r8 + 4) & 0xfffffff0;
            pbVar8 = (byte *)FUN_0c689664((uint)(unaff_r8 + 4) & 0xfffffff0);
            uVar27 = unaff_r7[3];
            puVar36[5] = (uint)pbVar8;
            puVar36[3] = uVar27 | 1;
            puVar36[4] = (uint)unaff_r8;
          }
          func_0x0c4c7d80(pbVar8,puVar41,(byte *)((int)unaff_r8 + 1));
        }
        else {
          uVar27 = unaff_r7[0xe];
          uVar23 = unaff_r7[0xf];
          puVar36[3] = unaff_r7[0xd];
          puVar36[4] = uVar27;
          puVar36[5] = uVar23;
        }
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          unaff_r5 = (uint *)unaff_r7[0x11];
          puVar41 = (uint *)unaff_r7[0x12];
          if (unaff_r5 < (uint *)0xb) {
            *(byte *)(puVar36 + 6) = (byte)((int)unaff_r5 << 1);
            pbVar8 = (byte *)((int)puVar36 + 0x19);
          }
          else {
            if ((uint *)0xffffffef < unaff_r5) goto LAB_0c814d12;
            unaff_r8 = (uint *)((uint)(unaff_r5 + 4) & 0xfffffff0);
            pbVar8 = (byte *)FUN_0c689664(unaff_r8);
            puVar36[6] = (uint)unaff_r8 | 1;
            puVar36[7] = (uint)unaff_r5;
            puVar36[8] = (uint)pbVar8;
          }
          func_0x0c4c7d80(pbVar8,puVar41,(byte *)((int)unaff_r5 + 1));
        }
        else {
          uVar27 = unaff_r5[1];
          uVar23 = unaff_r5[2];
          puVar36[6] = *unaff_r5;
          puVar36[7] = uVar27;
          puVar36[8] = uVar23;
        }
        *(byte *)(puVar36 + 9) = (byte)unaff_r7[0x13];
      }
      puVar32[6] = (uint)(puVar36 + 10);
      goto LAB_0c8145de;
    }
    uVar23 = (int)puVar32[7] - puVar32[5];
    iVar6 = (int)uVar23 >> 3;
    uVar27 = iVar6 * -0x33333333 + 1;
    if (uVar27 < 0x6666667) {
      if (uVar23 < 0x7fffffd1) {
        uVar22 = iVar6 * -0x66666666;
        if (((uint)(iVar6 * -0x66666666) < uVar27) || (uVar27 = uVar22, uVar22 != 0))
        goto LAB_0c814a12;
      }
      else {
        uVar27 = 0x6666666;
LAB_0c814a12:
        uVar22 = uVar27;
        uVar27 = FUN_0c689664(uVar22 * 0x28);
      }
      puVar13 = (uint *)(uVar27 + uVar23);
      if (puVar13 != (uint *)0x0) {
        if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
          uVar23 = unaff_r7[0xb];
          uVar17 = unaff_r7[0xc];
          if (uVar23 < 0xb) {
            puVar9 = (undefined1 *)((int)puVar13 + 1);
            *(char *)puVar13 = (char)(uVar23 << 1);
          }
          else {
            if (0xffffffef < uVar23) goto LAB_0c814d12;
            uVar34 = uVar23 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar34;
            puVar9 = (undefined1 *)FUN_0c689664(uVar34);
            uVar34 = unaff_r7[3];
            puVar13[2] = (uint)puVar9;
            *puVar13 = uVar34 | 1;
            puVar13[1] = uVar23;
          }
          func_0x0c4c7d80(puVar9,uVar17,uVar23 + 1);
        }
        else {
          uVar23 = unaff_r8[1];
          uVar17 = unaff_r8[2];
          *puVar13 = *unaff_r8;
          puVar13[1] = uVar23;
          puVar13[2] = uVar17;
        }
        if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
          uVar23 = unaff_r7[0xe];
          uVar17 = unaff_r7[0xf];
          if (uVar23 < 0xb) {
            *(char *)(puVar13 + 3) = (char)(uVar23 << 1);
            puVar9 = (undefined1 *)((int)puVar13 + 0xd);
          }
          else {
            if (0xffffffef < uVar23) goto LAB_0c814d12;
            uVar34 = uVar23 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar34;
            puVar9 = (undefined1 *)FUN_0c689664(uVar34);
            uVar34 = unaff_r7[3];
            puVar13[5] = (uint)puVar9;
            puVar13[3] = uVar34 | 1;
            puVar13[4] = uVar23;
          }
          func_0x0c4c7d80(puVar9,uVar17,uVar23 + 1);
        }
        else {
          uVar23 = unaff_r7[0xe];
          uVar17 = unaff_r7[0xf];
          puVar13[3] = unaff_r7[0xd];
          puVar13[4] = uVar23;
          puVar13[5] = uVar17;
        }
        if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
          uVar23 = unaff_r7[0x11];
          uVar17 = unaff_r7[0x12];
          if (uVar23 < 0xb) {
            *(char *)(puVar13 + 6) = (char)(uVar23 << 1);
            puVar9 = (undefined1 *)((int)puVar13 + 0x19);
          }
          else {
            if (0xffffffef < uVar23) goto LAB_0c814d12;
            uVar34 = uVar23 + 0x10 & 0xfffffff0;
            puVar9 = (undefined1 *)FUN_0c689664(uVar34);
            puVar13[6] = uVar34 | 1;
            puVar13[7] = uVar23;
            puVar13[8] = (uint)puVar9;
          }
          func_0x0c4c7d80(puVar9,uVar17,uVar23 + 1);
        }
        else {
          uVar23 = unaff_r5[1];
          uVar17 = unaff_r5[2];
          puVar13[6] = *unaff_r5;
          puVar13[7] = uVar23;
          puVar13[8] = uVar17;
        }
        *(char *)(puVar13 + 9) = (char)unaff_r7[0x13];
      }
      puVar36 = (uint *)puVar32[6];
      puVar40 = (uint *)puVar32[5];
      *unaff_r7 = (uint)(puVar13 + 10);
      unaff_r7[1] = uVar22 * 0x28 + uVar27;
      unaff_r7[3] = (uint)puVar13;
      puVar21 = puVar36;
      while (puVar40 != puVar21) {
        puVar41 = puVar21 + -10;
        uVar27 = puVar21[-9];
        uVar23 = puVar21[-8];
        puVar13[-10] = *puVar41;
        puVar13[-9] = uVar27;
        puVar13[-8] = uVar23;
        *puVar41 = 0;
        puVar21[-9] = 0;
        puVar21[-8] = 0;
        uVar27 = puVar21[-6];
        uVar23 = puVar21[-5];
        puVar13[-7] = puVar21[-7];
        puVar13[-6] = uVar27;
        puVar13[-5] = uVar23;
        puVar21[-7] = 0;
        puVar21[-6] = 0;
        puVar21[-5] = 0;
        uVar27 = puVar21[-3];
        uVar23 = puVar21[-2];
        puVar13[-4] = puVar21[-4];
        puVar13[-3] = uVar27;
        puVar13[-2] = uVar23;
        puVar21[-4] = 0;
        puVar21[-3] = 0;
        puVar21[-2] = 0;
        *(byte *)(puVar13 + -1) = (byte)puVar21[-1];
        puVar21 = puVar41;
        puVar13 = puVar13 + -10;
      }
      uVar27 = *unaff_r7;
      puVar41 = (uint *)unaff_r7[1];
      unaff_r5 = (uint *)puVar32[5];
      unaff_r8 = (uint *)puVar32[7];
      puVar32[5] = (((uint)((int)puVar36 - (int)puVar40) >> 3) * 0xccccccd & 0x1fffffff) * -0x28 +
                   unaff_r7[3];
      puVar32[7] = (uint)puVar41;
      puVar13 = (uint *)puVar32[6];
      puVar32[6] = uVar27;
      while (puVar21 = puVar13, unaff_r5 != puVar21) {
        puVar13 = puVar21 + -10;
        if ((int)((uint)(byte)puVar21[-4] << 0x1f) < 0) {
          FUN_0c688864(puVar21[-2],puVar21[-4] & 0xfffffffe);
        }
        if ((int)((uint)(byte)puVar21[-7] << 0x1f) < 0) {
          FUN_0c688864(puVar21[-5],puVar21[-7] & 0xfffffffe);
        }
        if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
          FUN_0c688864(puVar21[-8],*puVar13 & 0xfffffffe);
        }
      }
      if (unaff_r5 != (uint *)0x0) {
        FUN_0c688864(unaff_r5,(int)unaff_r8 - (int)unaff_r5);
      }
      goto LAB_0c8145de;
    }
LAB_0c814d12:
    uVar44 = heapcheck();
    piStack_58 = (int *)uVar44;
    uStack_4 = in_stack_00000014;
    auStack_b._3_4_ = in_stack_00000008;
    piVar10 = (int *)FUN_0c689664(0x10,(int)((ulonglong)uVar44 >> 0x20),in_stack_00000000,
                                  in_stack_00000010);
    piVar39 = (int *)0x14;
    *(char *)((int)piVar10 + 0xd) = '\0';
    cVar19 = cRam2cc95030;
    iVar18 = iRam2cc9502c;
    iVar6 = iRam2cc95028;
    auStack_3c = (undefined1  [4])0x11;
    uStack_38 = 0xd;
    *piVar10 = iRam2cc95024;
    piVar10[1] = iVar6;
    *(char *)(piVar10 + 3) = cVar19;
    uStack_27 = uRam2cc95064;
    uStack_2b = uRam2cc95060;
    uVar14 = uRam2cc9505c;
    piVar10[2] = iVar18;
    uStack_30 = CONCAT31((int3)uVar14,0x14);
    uStack_2c = (undefined1)((uint)uVar14 >> 0x18);
    uStack_25 = 0;
    piStack_34 = piVar10;
    piVar11 = (int *)FUN_0c689664(0x20);
    *(char *)(piVar11 + 6) = '\0';
    iVar5 = iRam2cc9bd38;
    iVar18 = iRam2cc9bd34;
    iVar6 = iRam2cc9bd30;
    uStack_20 = 0x18;
    *piVar11 = iRam2cc9bd2c;
    piVar11[1] = iVar6;
    piVar11[2] = iVar18;
    iVar18 = iRam2cc9bd40;
    iVar6 = iRam2cc9bd3c;
    piVar11[3] = iVar5;
    piVar11[4] = iVar6;
    piVar11[5] = iVar18;
    uStack_24 = 0x21;
    piStack_1c = piVar11;
    puVar7 = (undefined4 *)FUN_0c689664(0x20);
    uStack_18 = 0x21;
    piVar24 = piStack_58 + 9;
    *(undefined1 *)(puVar7 + 5) = 0;
    uVar3 = uRam2cc9514c;
    uVar2 = uRam2cc95148;
    uVar14 = uRam2cc95144;
    *puVar7 = uRam2cc95140;
    uVar4 = uRam2cc95150;
    piVar37 = (int *)(auStack_3c + 1);
    uStack_14 = 0x14;
    puVar7[1] = uVar14;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
    puVar7[4] = uVar4;
    piStack_50 = piVar37;
    puStack_10 = puVar7;
    goto LAB_0c814de4;
  }
  goto LAB_0c81441e;
LAB_0c8145ce:
  puVar32 = (uint *)unaff_r7[3];
  FUN_0c85475c(3,0x2cc9bcf8,0x2cc9bcb4,0x105);
LAB_0c8145de:
  puVar21 = (uint *)((uint)(byte)unaff_r7[0x10] << 0x1f);
  if ((int)puVar21 < 0) {
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
  }
  puVar7 = (undefined4 *)((uint)(byte)unaff_r7[0xd] << 0x1f);
  if ((int)puVar7 < 0) {
    puVar7 = (undefined4 *)FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
    puVar7 = (undefined4 *)FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    puVar7 = (undefined4 *)FUN_0c688864(unaff_r7[6],unaff_r7[4] & 0xfffffffe);
  }
  unaff_r10 = unaff_r10 + 8;
  sVar20 = *(short *)(unaff_r7[2] + 0x1e);
  puVar40 = puVar41;
  goto LAB_0c814452;
LAB_0c814de4:
  piVar28 = (int *)piStack_58[9];
  piVar29 = piVar24;
  piVar42 = piVar24;
  piVar38 = piVar24;
  if ((int *)piStack_58[8] == piVar24) {
LAB_0c815002:
    if (piVar28 == (int *)0x0) goto LAB_0c814f34;
    iVar6 = piVar29[1];
    piVar38 = piVar29 + 1;
    goto LAB_0c814e90;
  }
  piVar33 = piVar28;
  piVar35 = piVar24;
  if (piVar28 == (int *)0x0) {
    do {
      piVar29 = (int *)piVar35[2];
      bVar43 = (int *)*piVar29 == piVar35;
      piVar35 = piVar29;
    } while (bVar43);
  }
  else {
    do {
      piVar29 = piVar33;
      piVar33 = (int *)piVar29[1];
    } while ((int *)piVar29[1] != (int *)0x0);
  }
  piVar33 = (int *)(uint)*(byte *)((int)piStack_50 + -1);
  bVar43 = -1 < (int)piVar33 << 0x1f;
  piVar35 = piStack_50;
  if (!bVar43) {
    piVar33 = *(int **)((int)piStack_50 + 3);
    piVar35 = *(int **)((int)piStack_50 + 7);
  }
  if (bVar43) {
    piVar33 = (int *)((uint)piVar33 >> 1);
  }
  if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
    piVar25 = (int *)piVar29[5];
    pcVar30 = (char *)piVar29[6];
  }
  else {
    piVar25 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
    pcVar30 = (char *)((int)piVar29 + 0x11);
  }
  piVar26 = piVar33;
  if (piVar25 <= piVar33) {
    piVar26 = piVar25;
  }
  iVar6 = FUN_0c130b48(pcVar30,piVar35,piVar26);
  if (iVar6 == 0) {
    if (piVar25 < piVar33) goto LAB_0c815002;
  }
  else if (iVar6 < 0) goto LAB_0c815002;
joined_r0x0c814e4c:
  if (piVar28 != (int *)0x0) {
    while( true ) {
      piVar29 = piVar28;
      if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
        piVar42 = (int *)piVar29[5];
        piVar37 = (int *)piVar29[6];
      }
      else {
        piVar42 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
        piVar37 = (int *)((int)piVar29 + 0x11);
      }
      piVar39 = piVar33;
      if (piVar42 <= piVar33) {
        piVar39 = piVar42;
      }
      iVar6 = FUN_0c130b48(piVar35,piVar37,piVar39);
      if (iVar6 == 0) break;
      if (-1 < iVar6) goto LAB_0c8151b4;
LAB_0c814f26:
      piVar28 = (int *)*piVar29;
      piVar42 = piVar29;
      piVar38 = piVar29;
      if ((int *)*piVar29 == (int *)0x0) goto LAB_0c814f34;
    }
    if (piVar33 < piVar42) goto LAB_0c814f26;
    if (piVar33 <= piVar42) {
      iVar6 = FUN_0c130b48(piVar37,piVar35,piVar39);
      if (iVar6 != 0) goto LAB_0c814fee;
      goto LAB_0c814e8e;
    }
    iVar6 = FUN_0c130b48(piVar37,piVar35,piVar39);
    if (iVar6 != 0) goto LAB_0c814fee;
    goto LAB_0c814ff4;
  }
LAB_0c814f34:
  do {
    piVar33 = (int *)FUN_0c689664(0x1c);
    if ((int)((uint)*(byte *)((int)piStack_50 + -1) << 0x1f) < 0) {
      uVar27 = *(uint *)((int)piStack_50 + 3);
      uVar14 = *(undefined4 *)((int)piStack_50 + 7);
      if (uVar27 < 0xb) {
        *(char *)(piVar33 + 4) = (char)(uVar27 << 1);
        pcVar30 = (char *)((int)piVar33 + 0x11);
      }
      else {
        if (0xffffffef < uVar27) goto LAB_0c815598;
        uVar23 = uVar27 + 0x10 & 0xfffffff0;
        pcVar30 = (char *)FUN_0c689664(uVar23);
        piVar33[4] = uVar23 | 1;
        piVar33[5] = uVar27;
        piVar33[6] = (int)pcVar30;
      }
      func_0x0c4c8db0(pcVar30,uVar14,uVar27 + 1);
    }
    else {
      iVar6 = *(int *)((int)piStack_50 + 3);
      iVar18 = *(int *)((int)piStack_50 + 7);
      piVar33[4] = *(int *)((int)piStack_50 + -1);
      piVar33[5] = iVar6;
      piVar33[6] = iVar18;
    }
    *piVar33 = 0;
    piVar33[1] = 0;
    piVar33[2] = (int)piVar42;
    *piVar38 = (int)piVar33;
    if (*(int *)piStack_58[8] != 0) {
      piStack_58[8] = *(int *)piStack_58[8];
      piVar33 = (int *)*piVar38;
    }
    piVar28 = (int *)piStack_58[9];
    bVar43 = piVar28 == piVar33;
    piVar42 = piStack_58;
    if (bVar43) {
      piVar42 = (int *)0x1;
    }
    cVar19 = (char)piVar42;
    if (!bVar43) {
      cVar19 = '\0';
    }
    *(char *)(piVar33 + 3) = cVar19;
    if (bVar43) {
LAB_0c814fd8:
      piStack_58[10] = piStack_58[10] + 1;
    }
    else {
      while( true ) {
        piVar42 = (int *)piVar33[2];
        if ((char)piVar42[3] != '\0') goto LAB_0c814fd8;
        piVar25 = (int *)piVar42[2];
        piVar29 = (int *)*piVar25;
        if (piVar42 == piVar29) break;
        if (piVar29 == (int *)0x0) goto LAB_0c8150a4;
        if ((char)piVar29[3] != '\0') goto LAB_0c8150a4;
        piVar38 = (int *)0x1;
        *(char *)(piVar42 + 3) = '\x01';
        *(bool *)(piVar25 + 3) = piVar28 == piVar25;
        *(char *)(piVar29 + 3) = '\x01';
joined_r0x0c814fd6:
        piVar33 = piVar25;
        if (piVar28 == piVar25) goto LAB_0c814fd8;
      }
      iVar6 = piVar25[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
        *(char *)(piVar42 + 3) = '\x01';
        *(bool *)(piVar25 + 3) = piVar28 == piVar25;
        *(undefined1 *)(iVar6 + 0xc) = 1;
        goto joined_r0x0c814fd6;
      }
      if ((int *)*piVar42 != piVar33) {
        piVar28 = (int *)piVar42[1];
        iVar6 = *piVar28;
        piVar42[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar42;
          piVar25 = (int *)piVar42[2];
        }
        piVar28[2] = (int)piVar25;
        piVar29 = (int *)*piVar25;
        if (piVar42 == piVar29) {
          *piVar25 = (int)piVar28;
        }
        if (piVar42 != piVar29) {
          piVar25[1] = (int)piVar28;
        }
        *piVar28 = (int)piVar42;
        piVar42[2] = (int)piVar28;
        piVar25 = (int *)piVar28[2];
        piVar42 = piVar28;
      }
      *(char *)(piVar42 + 3) = '\x01';
      *(char *)(piVar25 + 3) = '\0';
      iVar18 = *piVar25;
      iVar6 = *(int *)(iVar18 + 4);
      *piVar25 = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = piVar25;
      }
      piVar28 = (int *)piVar25[2];
      *(int **)(iVar18 + 8) = piVar28;
      piVar42 = (int *)*piVar28;
      if (piVar42 == piVar25) {
        *piVar28 = iVar18;
      }
      if (piVar42 != piVar25) {
        piVar28[1] = iVar18;
      }
      *(int **)(iVar18 + 4) = piVar25;
      piVar25[2] = iVar18;
      piStack_58[10] = piStack_58[10] + 1;
    }
LAB_0c814e94:
    do {
      piVar42 = piStack_58;
      piStack_50 = piStack_50 + 3;
      if ((int *)auStack_b != piStack_50) goto LAB_0c814de4;
      piVar35 = (int *)0x2cc59880;
      FUN_0c688864(puVar7,0x20);
      FUN_0c688864(piVar11,0x20);
      FUN_0c688864(piVar10,0x10);
      piVar28 = (int *)piStack_58[1];
      pcVar30 = (char *)0x2cc59880;
      do {
        pcVar16 = pcVar30;
        pcVar30 = pcVar16 + 1;
      } while (*pcVar30 != '\0');
      piVar29 = piVar11;
      piVar33 = piVar10;
      if (*(short *)((int)piVar28 + 0xe) == 3) {
        piVar38 = (int *)piVar28[2];
        piVar33 = piVar38 + *piVar28 * 8;
        if (piVar38 == piVar33) goto LAB_0c814f0e;
        piVar29 = (int *)(pcVar16 + -0x2cc5987f);
        piVar37 = piVar38;
        do {
          puVar12 = (undefined4 *)((uint)*(ushort *)((int)piVar38 + 0xe) << 0x15);
          if (-1 < (int)puVar12) goto LAB_0c815198;
          piVar28 = piVar38;
          if ((int)((uint)*(ushort *)((int)piVar38 + 0xe) << 0x13) < 0) {
            if (piVar29 == (int *)(0xd - (uint)*(byte *)((int)piVar38 + 0xd))) goto LAB_0c81504c;
          }
          else if (piVar29 == (int *)*piVar38) {
            while( true ) {
              piVar38 = (int *)piVar28[2];
LAB_0c81504c:
              if ((piVar38 != piVar35) &&
                 (puVar12 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar38,piVar29),
                 piVar38 = piVar28, puVar12 != (undefined4 *)0x0)) break;
              if (piVar33 == piVar28) goto LAB_0c814f0e;
              pcVar30 = (char *)0x2cc59880;
              do {
                pcVar30 = pcVar30 + 1;
              } while (*pcVar30 != '\0');
              piVar29 = (int *)(pcVar30 + -(int)piVar35);
              piVar38 = piVar28;
              while ((int)((uint)*(ushort *)((int)piVar37 + 0xe) << 0x15) < 0) {
                piVar38 = (int *)((uint)*(ushort *)((int)piVar37 + 0xe) << 0x13);
                if ((int)piVar38 < 0) {
                  piVar25 = (int *)(0xd - (uint)*(byte *)((int)piVar37 + 0xd));
                  piVar28 = piVar37;
                  if (piVar29 != piVar25) goto LAB_0c815090;
LAB_0c8151da:
                  if ((piVar28 != piVar35) &&
                     (puVar12 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar28,piVar29),
                     puVar12 != (undefined4 *)0x0)) goto LAB_0c815090;
                  if (piVar33 != piVar37) {
                    if (*(short *)((int)piVar37 + 0x1e) != 4) goto LAB_0c814f0e;
                    piVar38 = (int *)piVar37[6];
                    piVar39 = piVar38 + piVar37[4] * 4;
                    while( true ) {
                      if (piVar38 == piVar39) {
                        return puVar12;
                      }
                      pcVar30 = (char *)0x2ccbbda8;
                      do {
                        pcVar16 = pcVar30;
                        pcVar30 = pcVar16 + 1;
                      } while (*pcVar30 != '\0');
                      if (*(short *)((int)piVar38 + 0xe) != 3) goto LAB_0c8151a8;
                      piVar29 = (int *)piVar38[2];
                      piVar35 = piVar29 + *piVar38 * 8;
                      piVar28 = piVar37;
                      if (piVar35 != piVar29) break;
LAB_0c81524e:
                      piVar38 = piVar38 + 4;
                      piVar37 = piVar28;
                    }
                    piVar37 = (int *)(pcVar16 + -0x2ccbbda7);
                    piVar33 = piVar29;
LAB_0c815234:
                    puVar12 = (undefined4 *)((uint)*(ushort *)((int)piVar33 + 0xe) << 0x15);
                    if (-1 < (int)puVar12) break;
                    piVar28 = piVar37;
                    if ((int)((uint)*(ushort *)((int)piVar33 + 0xe) << 0x13) < 0) {
                      piVar25 = piVar33;
                      if (piVar37 == (int *)(0xd - (uint)*(byte *)((int)piVar33 + 0xd))) {
LAB_0c81525c:
                        if ((piVar25 == (int *)0x2ccbbda8) ||
                           (puVar12 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar25,piVar37),
                           puVar12 == (undefined4 *)0x0)) {
                          if (piVar35 == piVar33) goto LAB_0c81524e;
                          pcVar30 = (char *)0x2ccbbda8;
                          do {
                            pcVar16 = pcVar30;
                            pcVar30 = pcVar16 + 1;
                          } while (*pcVar16 != '\0');
                          piVar25 = (int *)0x2ccbbda8;
                          piVar33 = (int *)(pcVar16 + -0x2ccbbda8);
                          do {
                            if (piVar35 == piVar29) goto LAB_0c815098;
                            if (-1 < (int)((uint)*(ushort *)((int)piVar29 + 0xe) << 0x15))
                            goto LAB_0c815198;
                            puVar12 = (undefined4 *)((uint)*(ushort *)((int)piVar29 + 0xe) << 0x13);
                            if ((int)puVar12 < 0) {
                              piVar25 = (int *)(0xd - (uint)*(byte *)((int)piVar29 + 0xd));
                              piVar26 = piVar29;
                              if (piVar33 == piVar25) {
LAB_0c8152c0:
                                piVar25 = (int *)0x2ccbbda8;
                                if ((piVar26 == (int *)0x2ccbbda8) ||
                                   (puVar12 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar26,piVar33)
                                   , puVar12 == (undefined4 *)0x0)) goto LAB_0c8152d2;
                              }
                            }
                            else {
                              piVar25 = (int *)*piVar29;
                              if (piVar33 == piVar25) {
                                piVar26 = (int *)piVar29[2];
                                goto LAB_0c8152c0;
                              }
                            }
                            piVar29 = piVar29 + 8;
                          } while( true );
                        }
                      }
                    }
                    else if (piVar37 == (int *)*piVar33) {
                      piVar25 = (int *)piVar33[2];
                      goto LAB_0c81525c;
                    }
                    piVar33 = piVar33 + 8;
                    if (piVar35 == piVar33) goto LAB_0c81524e;
                    goto LAB_0c815234;
                  }
                  goto LAB_0c815098;
                }
                piVar25 = (int *)*piVar37;
                if (piVar29 == piVar25) {
                  piVar28 = (int *)piVar37[2];
                  goto LAB_0c8151da;
                }
LAB_0c815090:
                piVar37 = piVar37 + 8;
                if (piVar33 == piVar37) goto LAB_0c815098;
              }
LAB_0c815198:
              puVar12 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
              piVar28 = piVar38;
            }
          }
          piVar38 = piVar38 + 8;
          if (piVar38 == piVar33) {
LAB_0c814f0e:
            puVar7 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
            return puVar7;
          }
        } while( true );
      }
LAB_0c8151a8:
      FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
      iVar6 = FUN_0c130b48(piVar37,piVar35,piVar39);
      if (iVar6 == 0) {
        if (piVar42 < piVar33) goto LAB_0c814ff4;
      }
      else {
LAB_0c814fee:
        if (iVar6 < 0) goto LAB_0c814ff4;
      }
LAB_0c814e8e:
      iVar6 = *piVar38;
LAB_0c814e90:
      piVar42 = piVar29;
    } while (iVar6 != 0);
  } while( true );
LAB_0c8152d2:
  if (-1 < (int)((uint)*(ushort *)((int)piVar29 + 0x1e) << 0x15)) goto LAB_0c81524e;
  if ((int)((uint)*(ushort *)((int)piVar29 + 0x1e) << 0x13) < 0) {
    piVar29 = piVar29 + 4;
  }
  else {
    piVar29 = (int *)piVar29[6];
  }
  piVar28 = (int *)func_0x0c4c85b0(piVar29);
  if (piVar28 < (int *)0xb) {
    auStack_48[0] = (char)((int)piVar28 << 1);
    piVar33 = (int *)(auStack_48 + 1);
    if (piVar28 != (int *)0x0) goto LAB_0c81558a;
  }
  else {
    piVar35 = (int *)((uint)(piVar28 + 4) & 0xfffffff0);
    piVar33 = (int *)FUN_0c689664(piVar35);
    auStack_48 = (undefined1  [4])((uint)piVar35 | 1);
    piStack_44 = piVar28;
    piStack_40 = piVar33;
LAB_0c81558a:
    piVar33 = (int *)func_0x0c4c7d80(piVar33,piVar29,piVar28);
  }
  piVar25 = (int *)piVar42[9];
  *(char *)((int)piVar33 + (int)piVar28) = '\0';
  piVar29 = piVar24;
  piVar33 = piVar24;
  if (piVar25 == (int *)0x0) goto LAB_0c81537e;
  bVar43 = ((uint)auStack_48 & 1) == 0;
  piVar28 = piVar37;
  if (bVar43) {
    piVar28 = (int *)((uint)auStack_48 >> 1 & 0x7f);
  }
  piVar37 = piStack_44;
  piStack_50 = piStack_40;
  if (bVar43) {
    piVar37 = piVar28;
    piStack_50 = (int *)(auStack_48 + 1);
  }
  do {
    while( true ) {
      piVar29 = piVar25;
      bVar1 = *(byte *)(piVar29 + 4);
      bVar43 = (bVar1 & 1) == 0;
      if (bVar43) {
        bVar1 = bVar1 >> 1;
      }
      piVar35 = (int *)(uint)bVar1;
      if (bVar43) {
        pcVar30 = (char *)((int)piVar29 + 0x11);
      }
      else {
        piVar35 = (int *)piVar29[5];
        pcVar30 = (char *)piVar29[6];
      }
      piStack_58 = piVar35;
      if (piVar37 <= piVar35) {
        piStack_58 = piVar37;
      }
      iVar6 = FUN_0c130b48(piStack_50);
      if (iVar6 != 0) break;
      if (piVar35 <= piVar37) goto LAB_0c81536a;
LAB_0c815550:
      piVar25 = (int *)*piVar29;
      piVar33 = piVar29;
      if ((int *)*piVar29 == (int *)0x0) goto LAB_0c81537e;
    }
    if (iVar6 < 0) goto LAB_0c815550;
LAB_0c81536a:
    iVar6 = FUN_0c130b48(pcVar30,piStack_50,piStack_58);
    if (iVar6 == 0) {
      if (piVar35 < piVar37) goto LAB_0c81553e;
      break;
    }
    if (-1 < iVar6) break;
LAB_0c81553e:
    piVar25 = (int *)piVar29[1];
    piVar33 = piVar29 + 1;
  } while ((int *)piVar29[1] != (int *)0x0);
LAB_0c81537e:
  piVar28 = piVar37;
  if (*piVar33 == 0) {
    piVar35 = (int *)FUN_0c689664(0x1c);
    piVar25 = piStack_40;
    piVar28 = piStack_44;
    if ((int)auStack_48 << 0x1f < 0) {
      if (piStack_44 < (int *)0xb) {
        *(char *)(piVar35 + 4) = (char)((int)piStack_44 << 1);
        pcVar30 = (char *)((int)piVar35 + 0x11);
      }
      else {
        piStack_58 = piStack_40;
        if ((int *)0xffffffef < piStack_44) {
LAB_0c815598:
          puVar7 = (undefined4 *)heapcheck();
          puVar12 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar12 != (undefined4 *)0x0) {
            func_0x0c4c8980(puVar12,0,0x38);
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12[3] = 0;
            puVar12[4] = 0;
            puVar12[5] = 0;
            puVar12[6] = 0;
            puVar12[7] = 0;
            puVar12[9] = 0;
            puVar12[10] = 0;
            puVar12[0xb] = 0;
            puVar12[0xc] = 0;
            puVar12[8] = puVar12 + 9;
            puVar12[0xd] = 0;
          }
          *puVar7 = puVar12;
          return puVar7;
        }
        piStack_50 = (int *)((uint)(piStack_44 + 4) & 0xfffffff0);
        pcVar30 = (char *)FUN_0c689664(piStack_50);
        piVar35[4] = (uint)piStack_50 | 1;
        piVar35[5] = (int)piVar28;
        piVar35[6] = (int)pcVar30;
      }
      func_0x0c4c7d80(pcVar30,piVar25,(char *)((int)piVar28 + 1));
    }
    else {
      piVar35[4] = (int)auStack_48;
      piVar35[5] = (int)piStack_44;
      piVar35[6] = (int)piStack_40;
      piVar28 = piVar37;
    }
    piVar35[2] = (int)piVar29;
    *piVar35 = 0;
    piVar35[1] = 0;
    *piVar33 = (int)piVar35;
    if (*(int *)piVar42[8] != 0) {
      piVar42[8] = *(int *)piVar42[8];
    }
    piVar37 = (int *)*piVar33;
    piVar25 = (int *)piVar42[9];
    piVar29 = (int *)0x1;
    *(bool *)(piVar37 + 3) = piVar25 == piVar37;
    while( true ) {
      if ((piVar25 == piVar37) || (piVar26 = (int *)piVar37[2], (char)piVar26[3] != '\0'))
      goto LAB_0c8154e6;
      piVar15 = (int *)piVar26[2];
      piVar33 = (int *)*piVar15;
      if (piVar26 != piVar33) break;
      piVar33 = (int *)piVar15[1];
      if ((piVar33 == (int *)0x0) || ((char)piVar33[3] != '\0')) {
        if ((int *)*piVar26 != piVar37) {
          piVar37 = (int *)piVar26[1];
          iVar6 = *piVar37;
          piVar26[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar26;
            piVar15 = (int *)piVar26[2];
          }
          piVar37[2] = (int)piVar15;
          piVar25 = (int *)*piVar15;
          if (piVar26 == piVar25) {
            *piVar15 = (int)piVar37;
          }
          if (piVar26 != piVar25) {
            piVar15[1] = (int)piVar37;
          }
          *piVar37 = (int)piVar26;
          piVar26[2] = (int)piVar37;
          piVar37 = piVar26;
        }
        iVar6 = piVar37[2];
        *(undefined1 *)(iVar6 + 0xc) = 1;
        piVar37 = *(int **)(iVar6 + 8);
        *(undefined1 *)(piVar37 + 3) = 0;
        iVar18 = *piVar37;
        iVar6 = *(int *)(iVar18 + 4);
        *piVar37 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar37;
        }
        piVar26 = (int *)piVar37[2];
        *(int **)(iVar18 + 8) = piVar26;
        piVar25 = (int *)*piVar26;
        if (piVar37 == piVar25) {
          *piVar26 = iVar18;
        }
        if (piVar37 != piVar25) {
          piVar26[1] = iVar18;
        }
        *(int **)(iVar18 + 4) = piVar37;
        piVar37[2] = iVar18;
        goto LAB_0c8154e6;
      }
LAB_0c815418:
      *(char *)(piVar26 + 3) = '\x01';
      *(bool *)(piVar15 + 3) = piVar25 == piVar15;
      *(char *)(piVar33 + 3) = '\x01';
      piVar37 = piVar15;
    }
    if ((piVar33 != (int *)0x0) && ((char)piVar33[3] == '\0')) goto LAB_0c815418;
    if ((int *)*piVar26 == piVar37) {
      iVar6 = piVar37[1];
      *piVar26 = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = piVar26;
        piVar15 = (int *)piVar26[2];
      }
      piVar37[2] = (int)piVar15;
      piVar25 = (int *)*piVar15;
      if (piVar26 == piVar25) {
        *piVar15 = (int)piVar37;
      }
      if (piVar26 != piVar25) {
        piVar15[1] = (int)piVar37;
      }
      piVar37[1] = (int)piVar26;
      piVar26[2] = (int)piVar37;
      piVar37 = piVar26;
    }
    iVar6 = piVar37[2];
    *(undefined1 *)(iVar6 + 0xc) = 1;
    iVar18 = *(int *)(iVar6 + 8);
    *(undefined1 *)(iVar18 + 0xc) = 0;
    piVar37 = *(int **)(iVar18 + 4);
    iVar6 = *piVar37;
    *(int *)(iVar18 + 4) = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = iVar18;
    }
    piVar25 = *(int **)(iVar18 + 8);
    piVar37[2] = (int)piVar25;
    iVar6 = *piVar25;
    if (iVar18 == iVar6) {
      *piVar25 = (int)piVar37;
    }
    if (iVar18 != iVar6) {
      piVar25[1] = (int)piVar37;
    }
    *piVar37 = iVar18;
    *(int **)(iVar18 + 8) = piVar37;
LAB_0c8154e6:
    piVar42[10] = piVar42[10] + 1;
  }
  piVar37 = piStack_40;
  if (-1 < (int)auStack_48 << 0x1f) {
    piVar37 = (int *)(auStack_48 + 1);
  }
  puVar12 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd,piVar37);
  if ((int)auStack_48 << 0x1f < 0) {
    puVar12 = (undefined4 *)FUN_0c688864(piStack_40,(uint)auStack_48 & 0xfffffffe);
  }
  goto LAB_0c81524e;
LAB_0c815098:
  piVar42 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar42 == piVar33) {
    iVar6 = piVar33[1];
    *piVar42 = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = piVar42;
      piVar25 = (int *)piVar42[2];
    }
    piVar33[2] = (int)piVar25;
    piVar28 = (int *)*piVar25;
    if (piVar42 == piVar28) {
      *piVar25 = (int)piVar33;
    }
    if (piVar42 != piVar28) {
      piVar25[1] = (int)piVar33;
    }
    piVar33[1] = (int)piVar42;
    piVar42[2] = (int)piVar33;
    piVar25 = (int *)piVar33[2];
    piVar42 = piVar33;
  }
  *(char *)(piVar42 + 3) = '\x01';
  *(char *)(piVar25 + 3) = '\0';
  piVar42 = (int *)piVar25[1];
  iVar6 = *piVar42;
  piVar25[1] = iVar6;
  if (iVar6 != 0) {
    *(int **)(iVar6 + 8) = piVar25;
  }
  puVar12 = (undefined4 *)piVar25[2];
  piVar42[2] = (int)puVar12;
  piVar28 = (int *)*puVar12;
  if (piVar28 == piVar25) {
    *puVar12 = piVar42;
  }
  if (piVar28 != piVar25) {
    puVar12[1] = piVar42;
  }
  *piVar42 = (int)piVar25;
  piVar25[2] = (int)piVar42;
  piStack_58[10] = piStack_58[10] + 1;
  goto LAB_0c814e94;
LAB_0c814ff4:
  piVar28 = (int *)piVar29[1];
  piVar38 = piVar29 + 1;
  piVar42 = piVar29;
  goto joined_r0x0c814e4c;
LAB_0c81441e:
  FUN_0c124180(0x2cc8eadc,0x692,0);
  puVar13 = puVar32;
LAB_0c81439c:
  if ((puVar32 == puVar36) || (iVar6 = FUN_0c130b48(0x2cb63990,puVar32,puVar40), iVar6 == 0)) {
    puVar32 = puVar13;
    if (unaff_r8 != puVar13) {
      pcVar30 = (char *)0x2cb63990;
      do {
        pcVar16 = pcVar30;
        pcVar30 = pcVar16 + 1;
      } while (*pcVar16 != '\0');
      puVar32 = (uint *)(pcVar16 + -(int)puVar36);
      do {
        if (unaff_r5 == unaff_r8) goto LAB_0c8142bc;
        unaff_r9 = puVar36;
        unaff_r11 = puVar40;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c8142c8;
        puVar21 = (uint *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
        if ((int)puVar21 < 0) {
          puVar13 = unaff_r5;
          if (puVar32 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) {
LAB_0c8143e4:
            if ((puVar13 == puVar36) ||
               (iVar6 = FUN_0c130b48(0x2cb63990,puVar13,puVar32), iVar6 == 0)) goto LAB_0c8143f4;
          }
        }
        else if (puVar32 == (uint *)*unaff_r5) {
          puVar13 = (uint *)unaff_r5[2];
          goto LAB_0c8143e4;
        }
        unaff_r5 = unaff_r5 + 8;
      } while( true );
    }
    goto LAB_0c81434e;
  }
  goto LAB_0c814346;
LAB_0c8143f4:
  if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x15) < 0) goto code_r0x0c8143fa;
  goto LAB_0c81441e;
code_r0x0c8143fa:
  if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x13) < 0) {
    puVar13 = unaff_r5 + 4;
  }
  else {
    puVar13 = (uint *)unaff_r5[6];
  }
  FUN_0c15d974(unaff_r7[3] + 0x2c,puVar13);
  puVar21 = (uint *)(uint)*(ushort *)((int)unaff_r10 + 0x1e);
  goto LAB_0c81434e;
}


