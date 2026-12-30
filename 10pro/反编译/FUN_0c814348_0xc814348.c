// FUN_0c814348 @ 0xc814348  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c814348(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  int *piVar17;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  int iVar21;
  char cVar22;
  short sVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  uint *unaff_r4;
  uint uVar29;
  int *piVar30;
  int *piVar31;
  uint *unaff_r5;
  uint *unaff_r6;
  int *piVar32;
  uint *unaff_r7;
  uint *unaff_r8;
  uint uVar33;
  int *piVar34;
  uint *unaff_r9;
  int *piVar35;
  int *piVar36;
  uint *unaff_r10;
  int *piVar37;
  uint *unaff_r11;
  uint *puVar38;
  uint *puVar39;
  int *piVar40;
  bool bVar41;
  undefined8 uVar42;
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
  
code_r0x0c814348:
  puVar15 = unaff_r9;
  puVar14 = unaff_r10;
  puVar39 = unaff_r11;
  if (unaff_r6 != unaff_r8) goto LAB_0c814332;
LAB_0c81434e:
  unaff_r8 = (uint *)0x2cc953d4;
  unaff_r5 = (uint *)0x2cc953d4;
  do {
    puVar15 = unaff_r5;
    unaff_r5 = (uint *)((int)puVar15 + 1);
  } while (*(byte *)unaff_r5 != 0);
  puVar7 = unaff_r9;
  unaff_r11 = puVar39;
  if (unaff_r4 != (uint *)0x3) goto LAB_0c8142d8;
  unaff_r4 = (uint *)unaff_r10[6];
  unaff_r5 = (uint *)((int)puVar15 + -0x2cc953d3);
  unaff_r6 = unaff_r4 + unaff_r10[4] * 8;
  do {
    puVar14 = unaff_r10;
    if (unaff_r6 == unaff_r4) goto LAB_0c8142bc;
    puVar15 = unaff_r9;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
    puVar6 = (undefined4 *)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13);
    if ((int)puVar6 < 0) {
      puVar15 = unaff_r4;
      if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) {
LAB_0c814430:
        if ((puVar15 == (uint *)0x2cc953d4) ||
           (puVar6 = (undefined4 *)FUN_0c130b48(0x2cc953d4,puVar15,unaff_r5),
           puVar6 == (undefined4 *)0x0)) break;
      }
    }
    else if (unaff_r5 == (uint *)*unaff_r4) {
      puVar15 = (uint *)unaff_r4[2];
      goto LAB_0c814430;
    }
    unaff_r4 = unaff_r4 + 8;
  } while( true );
  sVar23 = *(short *)((int)unaff_r4 + 0x1e);
  unaff_r7[2] = (uint)unaff_r4;
  puVar7 = unaff_r6;
  puVar15 = unaff_r9;
  puVar38 = puVar39;
  if (sVar23 != 3) {
LAB_0c81456e:
    pcVar18 = (char *)0x0;
    FUN_0c124180(0x2cc8eadc,0x43a);
    goto LAB_0c81457a;
  }
  unaff_r6 = (uint *)unaff_r7[3];
  unaff_r10 = *(uint **)(unaff_r7[2] + 0x18);
  sVar23 = 3;
LAB_0c814452:
  if (sVar23 != 3) {
    FUN_0c124180(0x2cc8eadc,0x43d,0);
    puVar7 = unaff_r6;
    puVar15 = unaff_r9;
    puVar38 = puVar39;
    goto LAB_0c81456e;
  }
  if (unaff_r10 == (uint *)(*(int *)(unaff_r7[2] + 0x18) + *(int *)(unaff_r7[2] + 0x10) * 0x20)) {
    return puVar6;
  }
  if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15) < 0) {
    puVar15 = unaff_r10;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13)) {
      puVar15 = (uint *)unaff_r10[2];
    }
    puVar7 = (uint *)func_0x0c4c85b0(puVar15);
    if (puVar7 < (uint *)0xb) {
      *(char *)(unaff_r7 + 4) = (char)((int)puVar7 << 1);
      uVar29 = (int)unaff_r7 + 0x11;
      if (puVar7 != (uint *)0x0) goto LAB_0c814556;
    }
    else {
      uVar29 = FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
      unaff_r7[5] = (uint)puVar7;
      unaff_r7[6] = uVar29;
      unaff_r7[4] = (uint)(puVar7 + 4) & 0xfffffff0 | 1;
LAB_0c814556:
      func_0x0c4c7d80(uVar29,puVar15,puVar7);
    }
    unaff_r8 = unaff_r7 + 10;
    *(byte *)(uVar29 + (int)puVar7) = 0;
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
    puVar38 = (uint *)0x2cc99500;
    pcVar19 = (char *)0x2cc99500;
    do {
      pcVar18 = pcVar19;
      pcVar19 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    unaff_r11 = (uint *)0x2cc99500;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    unaff_r4 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)unaff_r6;
    puVar7 = (uint *)0x2cc99500;
    pcVar18 = pcVar18 + -0x2cc99500;
    unaff_r7[1] = (uint)(unaff_r4 + unaff_r10[4] * 8);
    unaff_r9 = unaff_r4;
    while( true ) {
      if (unaff_r9 == (uint *)unaff_r7[1]) goto LAB_0c8145ce;
      unaff_r6 = puVar7;
      puVar15 = unaff_r9;
      puVar14 = unaff_r10;
      unaff_r11 = puVar38;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13)) break;
      puVar39 = puVar38;
      if (pcVar18 == (char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd))) goto LAB_0c814586;
LAB_0c814514:
      unaff_r9 = puVar15 + 8;
    }
LAB_0c81457a:
    if (pcVar18 != (char *)*puVar15) goto LAB_0c814514;
    unaff_r9 = (uint *)puVar15[2];
    puVar39 = puVar38;
LAB_0c814586:
    if (unaff_r9 != puVar39) {
      *unaff_r7 = (uint)pcVar18;
      iVar8 = FUN_0c130b48(0x2cc99500);
      pcVar18 = (char *)*unaff_r7;
      puVar38 = puVar39;
      if (iVar8 != 0) goto LAB_0c814514;
    }
    unaff_r6 = (uint *)unaff_r7[3];
    do {
      puVar15 = puVar7;
      puVar7 = (uint *)((int)puVar15 + 1);
    } while ((byte)*puVar15 != 0);
    unaff_r9 = (uint *)((int)puVar15 - (int)puVar39);
    while( true ) {
      puVar14 = unaff_r10;
      if ((uint *)unaff_r7[1] == unaff_r4) goto LAB_0c8142bc;
      puVar15 = unaff_r9;
      unaff_r11 = puVar39;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13)) break;
      puVar15 = unaff_r4;
      if (unaff_r9 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) goto LAB_0c81463e;
LAB_0c8145ca:
      unaff_r4 = unaff_r4 + 8;
    }
    if (unaff_r9 != (uint *)*unaff_r4) goto LAB_0c8145ca;
    puVar15 = (uint *)unaff_r4[2];
LAB_0c81463e:
    if ((puVar15 != puVar39) && (iVar8 = FUN_0c130b48(0x2cc99500,puVar15,unaff_r9), iVar8 != 0))
    goto LAB_0c8145ca;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
    if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
      puVar15 = unaff_r4 + 4;
    }
    else {
      puVar15 = (uint *)unaff_r4[6];
    }
    FUN_0c15d974(unaff_r7 + 0xd,puVar15);
    unaff_r9 = (uint *)0x2cc87dd4;
    puVar7 = (uint *)0x2cc87dd4;
    pcVar18 = (char *)0x2cc87dd4;
    do {
      pcVar19 = pcVar18;
      pcVar18 = pcVar19 + 1;
    } while (*pcVar19 != '\0');
    pcVar19 = pcVar19 + -0x2cc87dd4;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    unaff_r4 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)unaff_r6;
    unaff_r7[1] = (uint)(unaff_r4 + unaff_r10[4] * 8);
    for (unaff_r11 = unaff_r4; unaff_r11 != (uint *)unaff_r7[1]; unaff_r11 = unaff_r11 + 8) {
      unaff_r6 = unaff_r9;
      puVar15 = unaff_r9;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if ((int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x13) < 0) {
        puVar15 = unaff_r11;
        if (pcVar19 == (char *)(0xd - (uint)*(byte *)((int)unaff_r11 + 0xd))) {
LAB_0c81475a:
          if (puVar15 != (uint *)0x2cc87dd4) {
            *unaff_r7 = (uint)pcVar19;
            iVar8 = FUN_0c130b48(0x2cc87dd4);
            pcVar19 = (char *)*unaff_r7;
            if (iVar8 != 0) goto LAB_0c8146bc;
          }
          unaff_r6 = (uint *)unaff_r7[3];
          pcVar18 = (char *)0x2cc87dd4;
          do {
            pcVar19 = pcVar18;
            pcVar18 = pcVar19 + 1;
          } while (*pcVar19 != '\0');
          puVar39 = (uint *)0x2cc87dd4;
          pcVar19 = pcVar19 + -0x2cc87dd4;
          do {
            if (unaff_r4 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
            puVar15 = puVar7;
            unaff_r11 = puVar39;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
            if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
              puVar15 = unaff_r4;
              if (pcVar19 == (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) {
LAB_0c81481e:
                if (puVar15 != (uint *)0x2cc87dd4) {
                  unaff_r7[3] = (uint)pcVar19;
                  iVar8 = FUN_0c130b48(0x2cc87dd4);
                  pcVar19 = (char *)unaff_r7[3];
                  if (iVar8 != 0) goto LAB_0c8147a2;
                }
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
                if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
                  puVar15 = unaff_r4 + 4;
                }
                else {
                  puVar15 = (uint *)unaff_r4[6];
                }
                FUN_0c15d974(unaff_r5,puVar15);
                goto LAB_0c8146f2;
              }
            }
            else if (pcVar19 == (char *)*unaff_r4) {
              puVar15 = (uint *)unaff_r4[2];
              goto LAB_0c81481e;
            }
LAB_0c8147a2:
            unaff_r4 = unaff_r4 + 8;
          } while( true );
        }
      }
      else if (pcVar19 == (char *)*unaff_r11) {
        puVar15 = (uint *)unaff_r11[2];
        goto LAB_0c81475a;
      }
LAB_0c8146bc:
    }
    unaff_r6 = (uint *)unaff_r7[3];
    FUN_0c15dee8(unaff_r7 + 7,0x2cb47aa8,unaff_r8);
    if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
    }
    uVar29 = unaff_r7[8];
    uVar25 = unaff_r7[9];
    *unaff_r5 = unaff_r7[7];
    unaff_r5[1] = uVar29;
    unaff_r5[2] = uVar25;
LAB_0c8146f2:
    puVar39 = (uint *)0x2cc9bc90;
    puVar38 = (uint *)0x2cc9bc90;
    pcVar18 = (char *)0x2cc9bc90;
    do {
      pcVar19 = pcVar18;
      pcVar18 = pcVar19 + 1;
    } while (*pcVar19 != '\0');
    pcVar19 = pcVar19 + -0x2cc9bc90;
    unaff_r11 = puVar38;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    unaff_r4 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)unaff_r6;
    unaff_r6 = (uint *)0x2cc9bc90;
    unaff_r7[1] = (uint)(unaff_r4 + unaff_r10[4] * 8);
    for (puVar15 = unaff_r4; (uint *)unaff_r7[1] != puVar15; puVar15 = puVar15 + 8) {
      unaff_r11 = puVar39;
      if (-1 < (int)((uint)*(ushort *)((int)puVar15 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if ((int)((uint)*(ushort *)((int)puVar15 + 0xe) << 0x13) < 0) {
        puVar7 = puVar15;
        if (pcVar19 == (char *)(0xd - (uint)*(byte *)((int)puVar15 + 0xd))) {
LAB_0c8147b2:
          if (puVar7 != (uint *)0x2cc9bc90) {
            *unaff_r7 = (uint)pcVar19;
            iVar8 = FUN_0c130b48(0x2cc9bc90);
            pcVar19 = (char *)*unaff_r7;
            if (iVar8 != 0) goto LAB_0c814748;
          }
          unaff_r6 = (uint *)unaff_r7[3];
          pcVar18 = (char *)0x2cc9bc90;
          do {
            pcVar19 = pcVar18;
            pcVar18 = pcVar19 + 1;
          } while (*pcVar19 != '\0');
          unaff_r9 = (uint *)0x2cc9bc90;
          pcVar19 = pcVar19 + -0x2cc9bc90;
          do {
            if (unaff_r4 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
            puVar15 = unaff_r9;
            unaff_r11 = puVar38;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
            if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
              puVar15 = unaff_r4;
              if (pcVar19 == (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) {
LAB_0c814aa2:
                if (puVar15 != (uint *)0x2cc9bc90) {
                  unaff_r7[3] = (uint)pcVar19;
                  iVar8 = FUN_0c130b48(0x2cc9bc90);
                  pcVar19 = (char *)unaff_r7[3];
                  if (iVar8 != 0) goto LAB_0c8147fc;
                }
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
                if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
                  puVar15 = unaff_r4 + 4;
                }
                else {
                  puVar15 = (uint *)unaff_r4[6];
                }
                uVar29 = func_0x0c4c85b0(puVar15);
                if (uVar29 < 0xb) {
                  *(char *)(unaff_r7 + 7) = (char)(uVar29 << 1);
                  uVar25 = (int)unaff_r7 + 0x1d;
                  if (uVar29 != 0) goto LAB_0c814c7a;
                }
                else {
                  puVar38 = (uint *)(uVar29 + 0x10 & 0xfffffff0);
                  uVar25 = FUN_0c689664(puVar38);
                  unaff_r7[8] = uVar29;
                  unaff_r7[9] = uVar25;
                  unaff_r7[7] = (uint)puVar38 | 1;
LAB_0c814c7a:
                  uVar25 = func_0x0c4c7d80(uVar25,puVar15,uVar29);
                }
                *(undefined1 *)(uVar25 + uVar29) = 0;
                if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
                  uVar29 = unaff_r7[8];
                  if (uVar29 != 10) {
LAB_0c814afa:
                    if (uVar29 == 8) goto LAB_0c814ca8;
LAB_0c814b00:
                    in_stack_00000000 = unaff_r7[9];
                    goto LAB_0c814b02;
                  }
LAB_0c814c24:
                  in_stack_00000000 = 10;
                  iVar8 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,0x2cc9bc9c);
                  if (iVar8 != 0) {
                    if (-1 < (int)((uint)(byte)unaff_r7[7] << 0x1f)) goto LAB_0c814c48;
                    uVar29 = unaff_r7[8];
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
                    iVar8 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,_FUN_0c814d1c);
                    if (iVar8 == 0) {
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
            else if (pcVar19 == (char *)*unaff_r4) {
              puVar15 = (uint *)unaff_r4[2];
              goto LAB_0c814aa2;
            }
LAB_0c8147fc:
            unaff_r4 = unaff_r4 + 8;
          } while( true );
        }
      }
      else if (pcVar19 == (char *)*puVar15) {
        puVar7 = (uint *)puVar15[2];
        goto LAB_0c8147b2;
      }
LAB_0c814748:
    }
    unaff_r6 = (uint *)unaff_r7[3];
LAB_0c81484c:
    unaff_r9 = (uint *)unaff_r6[6];
    if ((uint *)unaff_r6[7] == unaff_r9) {
      uVar25 = (int)unaff_r6[7] - unaff_r6[5];
      iVar8 = (int)uVar25 >> 3;
      uVar29 = iVar8 * -0x33333333 + 1;
      if (uVar29 < 0x6666667) {
        if (uVar25 < 0x7fffffd1) {
          uVar24 = iVar8 * -0x66666666;
          if (((uint)(iVar8 * -0x66666666) < uVar29) || (uVar29 = uVar24, uVar24 != 0))
          goto LAB_0c814a12;
        }
        else {
          uVar29 = 0x6666666;
LAB_0c814a12:
          uVar24 = uVar29;
          uVar29 = FUN_0c689664(uVar24 * 0x28);
        }
        puVar15 = (uint *)(uVar29 + uVar25);
        if (puVar15 != (uint *)0x0) {
          if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
            uVar25 = unaff_r7[0xb];
            uVar20 = unaff_r7[0xc];
            if (uVar25 < 0xb) {
              puVar10 = (undefined1 *)((int)puVar15 + 1);
              *(char *)puVar15 = (char)(uVar25 << 1);
            }
            else {
              if (0xffffffef < uVar25) goto LAB_0c814d12;
              uVar33 = uVar25 + 0x10 & 0xfffffff0;
              unaff_r7[3] = uVar33;
              puVar10 = (undefined1 *)FUN_0c689664(uVar33);
              uVar33 = unaff_r7[3];
              puVar15[2] = (uint)puVar10;
              *puVar15 = uVar33 | 1;
              puVar15[1] = uVar25;
            }
            func_0x0c4c7d80(puVar10,uVar20,uVar25 + 1);
          }
          else {
            uVar25 = unaff_r8[1];
            uVar20 = unaff_r8[2];
            *puVar15 = *unaff_r8;
            puVar15[1] = uVar25;
            puVar15[2] = uVar20;
          }
          if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
            uVar25 = unaff_r7[0xe];
            uVar20 = unaff_r7[0xf];
            if (uVar25 < 0xb) {
              *(char *)(puVar15 + 3) = (char)(uVar25 << 1);
              puVar10 = (undefined1 *)((int)puVar15 + 0xd);
            }
            else {
              if (0xffffffef < uVar25) goto LAB_0c814d12;
              uVar33 = uVar25 + 0x10 & 0xfffffff0;
              unaff_r7[3] = uVar33;
              puVar10 = (undefined1 *)FUN_0c689664(uVar33);
              uVar33 = unaff_r7[3];
              puVar15[5] = (uint)puVar10;
              puVar15[3] = uVar33 | 1;
              puVar15[4] = uVar25;
            }
            func_0x0c4c7d80(puVar10,uVar20,uVar25 + 1);
          }
          else {
            uVar25 = unaff_r7[0xe];
            uVar20 = unaff_r7[0xf];
            puVar15[3] = unaff_r7[0xd];
            puVar15[4] = uVar25;
            puVar15[5] = uVar20;
          }
          if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
            uVar25 = unaff_r7[0x11];
            uVar20 = unaff_r7[0x12];
            if (uVar25 < 0xb) {
              *(char *)(puVar15 + 6) = (char)(uVar25 << 1);
              puVar10 = (undefined1 *)((int)puVar15 + 0x19);
            }
            else {
              if (0xffffffef < uVar25) goto LAB_0c814d12;
              uVar33 = uVar25 + 0x10 & 0xfffffff0;
              puVar10 = (undefined1 *)FUN_0c689664(uVar33);
              puVar15[6] = uVar33 | 1;
              puVar15[7] = uVar25;
              puVar15[8] = (uint)puVar10;
            }
            func_0x0c4c7d80(puVar10,uVar20,uVar25 + 1);
          }
          else {
            uVar25 = unaff_r5[1];
            uVar20 = unaff_r5[2];
            puVar15[6] = *unaff_r5;
            puVar15[7] = uVar25;
            puVar15[8] = uVar20;
          }
          *(char *)(puVar15 + 9) = (char)unaff_r7[0x13];
        }
        unaff_r9 = (uint *)unaff_r6[6];
        puVar39 = (uint *)unaff_r6[5];
        *unaff_r7 = (uint)(puVar15 + 10);
        unaff_r7[1] = uVar24 * 0x28 + uVar29;
        unaff_r7[3] = (uint)puVar15;
        puVar14 = unaff_r9;
        while (puVar39 != puVar14) {
          puVar7 = puVar14 + -10;
          uVar29 = puVar14[-9];
          uVar25 = puVar14[-8];
          puVar15[-10] = *puVar7;
          puVar15[-9] = uVar29;
          puVar15[-8] = uVar25;
          *puVar7 = 0;
          puVar14[-9] = 0;
          puVar14[-8] = 0;
          uVar29 = puVar14[-6];
          uVar25 = puVar14[-5];
          puVar15[-7] = puVar14[-7];
          puVar15[-6] = uVar29;
          puVar15[-5] = uVar25;
          puVar14[-7] = 0;
          puVar14[-6] = 0;
          puVar14[-5] = 0;
          uVar29 = puVar14[-3];
          uVar25 = puVar14[-2];
          puVar15[-4] = puVar14[-4];
          puVar15[-3] = uVar29;
          puVar15[-2] = uVar25;
          puVar14[-4] = 0;
          puVar14[-3] = 0;
          puVar14[-2] = 0;
          *(byte *)(puVar15 + -1) = (byte)puVar14[-1];
          puVar14 = puVar7;
          puVar15 = puVar15 + -10;
        }
        uVar29 = *unaff_r7;
        puVar38 = (uint *)unaff_r7[1];
        unaff_r5 = (uint *)unaff_r6[5];
        unaff_r8 = (uint *)unaff_r6[7];
        unaff_r6[5] = (((uint)((int)unaff_r9 - (int)puVar39) >> 3) * 0xccccccd & 0x1fffffff) * -0x28
                      + unaff_r7[3];
        unaff_r6[7] = (uint)puVar38;
        puVar15 = (uint *)unaff_r6[6];
        unaff_r6[6] = uVar29;
        while (puVar14 = puVar15, unaff_r5 != puVar14) {
          puVar15 = puVar14 + -10;
          if ((int)((uint)(byte)puVar14[-4] << 0x1f) < 0) {
            FUN_0c688864(puVar14[-2],puVar14[-4] & 0xfffffffe);
          }
          if ((int)((uint)(byte)puVar14[-7] << 0x1f) < 0) {
            FUN_0c688864(puVar14[-5],puVar14[-7] & 0xfffffffe);
          }
          if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
            FUN_0c688864(puVar14[-8],*puVar15 & 0xfffffffe);
          }
        }
        if (unaff_r5 != (uint *)0x0) {
          FUN_0c688864(unaff_r5,(int)unaff_r8 - (int)unaff_r5);
        }
        goto LAB_0c8145de;
      }
LAB_0c814d12:
      uVar42 = heapcheck();
      piStack_58 = (int *)uVar42;
      uStack_4 = in_stack_00000014;
      auStack_b._3_4_ = in_stack_00000008;
      piVar11 = (int *)FUN_0c689664(0x10,(int)((ulonglong)uVar42 >> 0x20),in_stack_00000000,
                                    in_stack_00000010);
      piVar37 = (int *)0x14;
      *(char *)((int)piVar11 + 0xd) = '\0';
      cVar22 = cRam2cc95030;
      iVar21 = iRam2cc9502c;
      iVar8 = iRam2cc95028;
      auStack_3c = (undefined1  [4])0x11;
      uStack_38 = 0xd;
      *piVar11 = iRam2cc95024;
      piVar11[1] = iVar8;
      *(char *)(piVar11 + 3) = cVar22;
      uStack_27 = uRam2cc95064;
      uStack_2b = uRam2cc95060;
      uVar16 = uRam2cc9505c;
      piVar11[2] = iVar21;
      uStack_30 = CONCAT31((int3)uVar16,0x14);
      uStack_2c = (undefined1)((uint)uVar16 >> 0x18);
      uStack_25 = 0;
      piStack_34 = piVar11;
      piVar12 = (int *)FUN_0c689664(0x20);
      *(char *)(piVar12 + 6) = '\0';
      iVar5 = iRam2cc9bd38;
      iVar21 = iRam2cc9bd34;
      iVar8 = iRam2cc9bd30;
      uStack_20 = 0x18;
      *piVar12 = iRam2cc9bd2c;
      piVar12[1] = iVar8;
      piVar12[2] = iVar21;
      iVar21 = iRam2cc9bd40;
      iVar8 = iRam2cc9bd3c;
      piVar12[3] = iVar5;
      piVar12[4] = iVar8;
      piVar12[5] = iVar21;
      uStack_24 = 0x21;
      piStack_1c = piVar12;
      puVar6 = (undefined4 *)FUN_0c689664(0x20);
      uStack_18 = 0x21;
      piVar26 = piStack_58 + 9;
      *(undefined1 *)(puVar6 + 5) = 0;
      uVar3 = uRam2cc9514c;
      uVar2 = uRam2cc95148;
      uVar16 = uRam2cc95144;
      *puVar6 = uRam2cc95140;
      uVar4 = uRam2cc95150;
      piVar35 = (int *)(auStack_3c + 1);
      uStack_14 = 0x14;
      puVar6[1] = uVar16;
      puVar6[2] = uVar2;
      puVar6[3] = uVar3;
      puVar6[4] = uVar4;
      piStack_50 = piVar35;
      puStack_10 = puVar6;
LAB_0c814de4:
      piVar30 = (int *)piStack_58[9];
      piVar31 = piVar26;
      piVar40 = piVar26;
      piVar36 = piVar26;
      if ((int *)piStack_58[8] == piVar26) {
LAB_0c815002:
        if (piVar30 == (int *)0x0) goto LAB_0c814f34;
        iVar8 = piVar31[1];
        piVar36 = piVar31 + 1;
        goto LAB_0c814e90;
      }
      piVar32 = piVar30;
      piVar34 = piVar26;
      if (piVar30 == (int *)0x0) {
        do {
          piVar31 = (int *)piVar34[2];
          bVar41 = (int *)*piVar31 == piVar34;
          piVar34 = piVar31;
        } while (bVar41);
      }
      else {
        do {
          piVar31 = piVar32;
          piVar32 = (int *)piVar31[1];
        } while ((int *)piVar31[1] != (int *)0x0);
      }
      piVar32 = (int *)(uint)*(byte *)((int)piStack_50 + -1);
      bVar41 = -1 < (int)piVar32 << 0x1f;
      piVar34 = piStack_50;
      if (!bVar41) {
        piVar32 = *(int **)((int)piStack_50 + 3);
        piVar34 = *(int **)((int)piStack_50 + 7);
      }
      if (bVar41) {
        piVar32 = (int *)((uint)piVar32 >> 1);
      }
      if ((int)((uint)*(byte *)(piVar31 + 4) << 0x1f) < 0) {
        piVar27 = (int *)piVar31[5];
        pcVar18 = (char *)piVar31[6];
      }
      else {
        piVar27 = (int *)(uint)(*(byte *)(piVar31 + 4) >> 1);
        pcVar18 = (char *)((int)piVar31 + 0x11);
      }
      piVar28 = piVar32;
      if (piVar27 <= piVar32) {
        piVar28 = piVar27;
      }
      iVar8 = FUN_0c130b48(pcVar18,piVar34,piVar28);
      if (iVar8 == 0) {
        if (piVar27 < piVar32) goto LAB_0c815002;
      }
      else if (iVar8 < 0) goto LAB_0c815002;
      while (piVar30 != (int *)0x0) {
        while( true ) {
          piVar31 = piVar30;
          if ((int)((uint)*(byte *)(piVar31 + 4) << 0x1f) < 0) {
            piVar40 = (int *)piVar31[5];
            piVar35 = (int *)piVar31[6];
          }
          else {
            piVar40 = (int *)(uint)(*(byte *)(piVar31 + 4) >> 1);
            piVar35 = (int *)((int)piVar31 + 0x11);
          }
          piVar37 = piVar32;
          if (piVar40 <= piVar32) {
            piVar37 = piVar40;
          }
          iVar8 = FUN_0c130b48(piVar34,piVar35,piVar37);
          if (iVar8 == 0) break;
          if (-1 < iVar8) goto LAB_0c8151b4;
LAB_0c814f26:
          piVar30 = (int *)*piVar31;
          piVar40 = piVar31;
          piVar36 = piVar31;
          if ((int *)*piVar31 == (int *)0x0) goto LAB_0c814f34;
        }
        if (piVar32 < piVar40) goto LAB_0c814f26;
        if (piVar32 <= piVar40) {
          iVar8 = FUN_0c130b48(piVar35,piVar34,piVar37);
          if (iVar8 != 0) goto LAB_0c814fee;
          goto LAB_0c814e8e;
        }
        iVar8 = FUN_0c130b48(piVar35,piVar34,piVar37);
        if (iVar8 != 0) goto LAB_0c814fee;
LAB_0c814ff4:
        piVar36 = piVar31 + 1;
        piVar40 = piVar31;
        piVar30 = (int *)piVar31[1];
      }
LAB_0c814f34:
      piVar32 = (int *)FUN_0c689664(0x1c);
      if ((int)((uint)*(byte *)((int)piStack_50 + -1) << 0x1f) < 0) {
        uVar29 = *(uint *)((int)piStack_50 + 3);
        uVar16 = *(undefined4 *)((int)piStack_50 + 7);
        if (uVar29 < 0xb) {
          *(char *)(piVar32 + 4) = (char)(uVar29 << 1);
          pcVar18 = (char *)((int)piVar32 + 0x11);
        }
        else {
          if (0xffffffef < uVar29) {
LAB_0c815598:
            puVar6 = (undefined4 *)heapcheck();
            puVar13 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar13 != (undefined4 *)0x0) {
              func_0x0c4c8980(puVar13,0,0x38);
              *puVar13 = 0;
              puVar13[1] = 0;
              puVar13[2] = 0;
              puVar13[3] = 0;
              puVar13[4] = 0;
              puVar13[5] = 0;
              puVar13[6] = 0;
              puVar13[7] = 0;
              puVar13[9] = 0;
              puVar13[10] = 0;
              puVar13[0xb] = 0;
              puVar13[0xc] = 0;
              puVar13[8] = puVar13 + 9;
              puVar13[0xd] = 0;
            }
            *puVar6 = puVar13;
            return puVar6;
          }
          uVar25 = uVar29 + 0x10 & 0xfffffff0;
          pcVar18 = (char *)FUN_0c689664(uVar25);
          piVar32[4] = uVar25 | 1;
          piVar32[5] = uVar29;
          piVar32[6] = (int)pcVar18;
        }
        func_0x0c4c8db0(pcVar18,uVar16,uVar29 + 1);
      }
      else {
        iVar8 = *(int *)((int)piStack_50 + 3);
        iVar21 = *(int *)((int)piStack_50 + 7);
        piVar32[4] = *(int *)((int)piStack_50 + -1);
        piVar32[5] = iVar8;
        piVar32[6] = iVar21;
      }
      *piVar32 = 0;
      piVar32[1] = 0;
      piVar32[2] = (int)piVar40;
      *piVar36 = (int)piVar32;
      if (*(int *)piStack_58[8] != 0) {
        piStack_58[8] = *(int *)piStack_58[8];
        piVar32 = (int *)*piVar36;
      }
      piVar30 = (int *)piStack_58[9];
      bVar41 = piVar30 == piVar32;
      piVar40 = piStack_58;
      if (bVar41) {
        piVar40 = (int *)0x1;
      }
      cVar22 = (char)piVar40;
      if (!bVar41) {
        cVar22 = '\0';
      }
      *(char *)(piVar32 + 3) = cVar22;
      if (bVar41) {
LAB_0c814fd8:
        piStack_58[10] = piStack_58[10] + 1;
      }
      else {
        while( true ) {
          piVar40 = (int *)piVar32[2];
          if ((char)piVar40[3] != '\0') goto LAB_0c814fd8;
          piVar27 = (int *)piVar40[2];
          piVar31 = (int *)*piVar27;
          if (piVar40 == piVar31) break;
          if (piVar31 == (int *)0x0) goto LAB_0c8150a4;
          if ((char)piVar31[3] != '\0') goto LAB_0c8150a4;
          piVar36 = (int *)0x1;
          *(char *)(piVar40 + 3) = '\x01';
          *(bool *)(piVar27 + 3) = piVar30 == piVar27;
          *(char *)(piVar31 + 3) = '\x01';
joined_r0x0c814fd6:
          piVar32 = piVar27;
          if (piVar30 == piVar27) goto LAB_0c814fd8;
        }
        iVar8 = piVar27[1];
        if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
          *(char *)(piVar40 + 3) = '\x01';
          *(bool *)(piVar27 + 3) = piVar30 == piVar27;
          *(undefined1 *)(iVar8 + 0xc) = 1;
          goto joined_r0x0c814fd6;
        }
        if ((int *)*piVar40 != piVar32) {
          piVar30 = (int *)piVar40[1];
          iVar8 = *piVar30;
          piVar40[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar40;
            piVar27 = (int *)piVar40[2];
          }
          piVar30[2] = (int)piVar27;
          piVar31 = (int *)*piVar27;
          if (piVar40 == piVar31) {
            *piVar27 = (int)piVar30;
          }
          if (piVar40 != piVar31) {
            piVar27[1] = (int)piVar30;
          }
          *piVar30 = (int)piVar40;
          piVar40[2] = (int)piVar30;
          piVar27 = (int *)piVar30[2];
          piVar40 = piVar30;
        }
        *(char *)(piVar40 + 3) = '\x01';
        *(char *)(piVar27 + 3) = '\0';
        iVar21 = *piVar27;
        iVar8 = *(int *)(iVar21 + 4);
        *piVar27 = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar27;
        }
        piVar30 = (int *)piVar27[2];
        *(int **)(iVar21 + 8) = piVar30;
        piVar40 = (int *)*piVar30;
        if (piVar40 == piVar27) {
          *piVar30 = iVar21;
        }
        if (piVar40 != piVar27) {
          piVar30[1] = iVar21;
        }
        *(int **)(iVar21 + 4) = piVar27;
        piVar27[2] = iVar21;
        piStack_58[10] = piStack_58[10] + 1;
      }
LAB_0c814e94:
      while (piVar40 = piStack_58, piStack_50 = piStack_50 + 3, (int *)auStack_b == piStack_50) {
        piVar34 = (int *)0x2cc59880;
        FUN_0c688864(puVar6,0x20);
        FUN_0c688864(piVar12,0x20);
        FUN_0c688864(piVar11,0x10);
        piVar30 = (int *)piStack_58[1];
        pcVar18 = (char *)0x2cc59880;
        do {
          pcVar19 = pcVar18;
          pcVar18 = pcVar19 + 1;
        } while (*pcVar18 != '\0');
        piVar31 = piVar12;
        piVar32 = piVar11;
        if (*(short *)((int)piVar30 + 0xe) == 3) {
          piVar36 = (int *)piVar30[2];
          piVar32 = piVar36 + *piVar30 * 8;
          if (piVar36 != piVar32) {
            piVar31 = (int *)(pcVar19 + -0x2cc5987f);
            piVar35 = piVar36;
            do {
              puVar13 = (undefined4 *)((uint)*(ushort *)((int)piVar36 + 0xe) << 0x15);
              if (-1 < (int)puVar13) goto LAB_0c815198;
              piVar30 = piVar36;
              if ((int)((uint)*(ushort *)((int)piVar36 + 0xe) << 0x13) < 0) {
                if (piVar31 == (int *)(0xd - (uint)*(byte *)((int)piVar36 + 0xd)))
                goto LAB_0c81504c;
              }
              else if (piVar31 == (int *)*piVar36) {
                while( true ) {
                  piVar36 = (int *)piVar30[2];
LAB_0c81504c:
                  if ((piVar36 != piVar34) &&
                     (puVar13 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar36,piVar31),
                     piVar36 = piVar30, puVar13 != (undefined4 *)0x0)) break;
                  if (piVar32 == piVar30) goto LAB_0c814f0e;
                  pcVar18 = (char *)0x2cc59880;
                  do {
                    pcVar18 = pcVar18 + 1;
                  } while (*pcVar18 != '\0');
                  piVar31 = (int *)(pcVar18 + -(int)piVar34);
                  piVar36 = piVar30;
                  while ((int)((uint)*(ushort *)((int)piVar35 + 0xe) << 0x15) < 0) {
                    piVar36 = (int *)((uint)*(ushort *)((int)piVar35 + 0xe) << 0x13);
                    if ((int)piVar36 < 0) {
                      piVar27 = (int *)(0xd - (uint)*(byte *)((int)piVar35 + 0xd));
                      piVar30 = piVar35;
                      if (piVar31 != piVar27) goto LAB_0c815090;
LAB_0c8151da:
                      if ((piVar30 != piVar34) &&
                         (puVar13 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar30,piVar31),
                         puVar13 != (undefined4 *)0x0)) goto LAB_0c815090;
                      if (piVar32 == piVar35) goto LAB_0c815098;
                      if (*(short *)((int)piVar35 + 0x1e) == 4) {
                        piVar36 = (int *)piVar35[6];
                        piVar37 = piVar36 + piVar35[4] * 4;
                        while( true ) {
                          if (piVar36 == piVar37) {
                            return puVar13;
                          }
                          pcVar18 = (char *)0x2ccbbda8;
                          do {
                            pcVar19 = pcVar18;
                            pcVar18 = pcVar19 + 1;
                          } while (*pcVar18 != '\0');
                          if (*(short *)((int)piVar36 + 0xe) != 3) break;
                          piVar31 = (int *)piVar36[2];
                          piVar34 = piVar31 + *piVar36 * 8;
                          piVar30 = piVar35;
                          if (piVar34 != piVar31) {
                            piVar35 = (int *)(pcVar19 + -0x2ccbbda7);
                            piVar32 = piVar31;
                            while( true ) {
                              puVar13 = (undefined4 *)
                                        ((uint)*(ushort *)((int)piVar32 + 0xe) << 0x15);
                              if (-1 < (int)puVar13) goto LAB_0c815198;
                              piVar30 = piVar35;
                              if (-1 < (int)((uint)*(ushort *)((int)piVar32 + 0xe) << 0x13)) break;
                              piVar27 = piVar32;
                              if (piVar35 == (int *)(0xd - (uint)*(byte *)((int)piVar32 + 0xd)))
                              goto LAB_0c81525c;
LAB_0c815248:
                              piVar32 = piVar32 + 8;
                              if (piVar34 == piVar32) goto LAB_0c81524e;
                            }
                            if (piVar35 != (int *)*piVar32) goto LAB_0c815248;
                            piVar27 = (int *)piVar32[2];
LAB_0c81525c:
                            if ((piVar27 != (int *)0x2ccbbda8) &&
                               (puVar13 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar27,piVar35),
                               puVar13 != (undefined4 *)0x0)) goto LAB_0c815248;
                            if (piVar34 == piVar32) goto LAB_0c81524e;
                            pcVar18 = (char *)0x2ccbbda8;
                            do {
                              pcVar19 = pcVar18;
                              pcVar18 = pcVar19 + 1;
                            } while (*pcVar19 != '\0');
                            piVar27 = (int *)0x2ccbbda8;
                            piVar32 = (int *)(pcVar19 + -0x2ccbbda8);
                            while( true ) {
                              if (piVar34 == piVar31) goto LAB_0c815098;
                              if (-1 < (int)((uint)*(ushort *)((int)piVar31 + 0xe) << 0x15))
                              goto LAB_0c815198;
                              puVar13 = (undefined4 *)
                                        ((uint)*(ushort *)((int)piVar31 + 0xe) << 0x13);
                              if (-1 < (int)puVar13) break;
                              piVar27 = (int *)(0xd - (uint)*(byte *)((int)piVar31 + 0xd));
                              piVar28 = piVar31;
                              if (piVar32 == piVar27) goto LAB_0c8152c0;
LAB_0c81529e:
                              piVar31 = piVar31 + 8;
                            }
                            piVar27 = (int *)*piVar31;
                            if (piVar32 != piVar27) goto LAB_0c81529e;
                            piVar28 = (int *)piVar31[2];
LAB_0c8152c0:
                            piVar27 = (int *)0x2ccbbda8;
                            if ((piVar28 != (int *)0x2ccbbda8) &&
                               (puVar13 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar28,piVar32),
                               puVar13 != (undefined4 *)0x0)) goto LAB_0c81529e;
                            if (-1 < (int)((uint)*(ushort *)((int)piVar31 + 0x1e) << 0x15))
                            goto LAB_0c81524e;
                            if ((int)((uint)*(ushort *)((int)piVar31 + 0x1e) << 0x13) < 0) {
                              piVar31 = piVar31 + 4;
                            }
                            else {
                              piVar31 = (int *)piVar31[6];
                            }
                            piVar30 = (int *)func_0x0c4c85b0(piVar31);
                            if (piVar30 < (int *)0xb) {
                              auStack_48[0] = (char)((int)piVar30 << 1);
                              piVar32 = (int *)(auStack_48 + 1);
                              if (piVar30 != (int *)0x0) goto LAB_0c81558a;
                            }
                            else {
                              piVar34 = (int *)((uint)(piVar30 + 4) & 0xfffffff0);
                              piVar32 = (int *)FUN_0c689664(piVar34);
                              auStack_48 = (undefined1  [4])((uint)piVar34 | 1);
                              piStack_44 = piVar30;
                              piStack_40 = piVar32;
LAB_0c81558a:
                              piVar32 = (int *)func_0x0c4c7d80(piVar32,piVar31,piVar30);
                            }
                            piVar27 = (int *)piVar40[9];
                            *(char *)((int)piVar32 + (int)piVar30) = '\0';
                            piVar31 = piVar26;
                            piVar32 = piVar26;
                            if (piVar27 == (int *)0x0) goto LAB_0c81537e;
                            bVar41 = ((uint)auStack_48 & 1) == 0;
                            piVar30 = piVar35;
                            if (bVar41) {
                              piVar30 = (int *)((uint)auStack_48 >> 1 & 0x7f);
                            }
                            piVar35 = piStack_44;
                            piStack_50 = piStack_40;
                            if (bVar41) {
                              piVar35 = piVar30;
                              piStack_50 = (int *)(auStack_48 + 1);
                            }
                            do {
                              while( true ) {
                                piVar31 = piVar27;
                                bVar1 = *(byte *)(piVar31 + 4);
                                bVar41 = (bVar1 & 1) == 0;
                                if (bVar41) {
                                  bVar1 = bVar1 >> 1;
                                }
                                piVar34 = (int *)(uint)bVar1;
                                if (bVar41) {
                                  pcVar18 = (char *)((int)piVar31 + 0x11);
                                }
                                else {
                                  piVar34 = (int *)piVar31[5];
                                  pcVar18 = (char *)piVar31[6];
                                }
                                piStack_58 = piVar34;
                                if (piVar35 <= piVar34) {
                                  piStack_58 = piVar35;
                                }
                                iVar8 = FUN_0c130b48(piStack_50);
                                if (iVar8 == 0) break;
                                if (-1 < iVar8) goto LAB_0c81536a;
LAB_0c815550:
                                piVar27 = (int *)*piVar31;
                                piVar32 = piVar31;
                                if ((int *)*piVar31 == (int *)0x0) goto LAB_0c81537e;
                              }
                              if (piVar35 < piVar34) goto LAB_0c815550;
LAB_0c81536a:
                              iVar8 = FUN_0c130b48(pcVar18,piStack_50,piStack_58);
                              if (iVar8 == 0) {
                                if (piVar34 < piVar35) goto LAB_0c81553e;
                                break;
                              }
                              if (-1 < iVar8) break;
LAB_0c81553e:
                              piVar27 = (int *)piVar31[1];
                              piVar32 = piVar31 + 1;
                            } while ((int *)piVar31[1] != (int *)0x0);
LAB_0c81537e:
                            piVar30 = piVar35;
                            if (*piVar32 == 0) {
                              piVar34 = (int *)FUN_0c689664(0x1c);
                              piVar27 = piStack_40;
                              piVar30 = piStack_44;
                              if ((int)auStack_48 << 0x1f < 0) {
                                if (piStack_44 < (int *)0xb) {
                                  *(char *)(piVar34 + 4) = (char)((int)piStack_44 << 1);
                                  pcVar18 = (char *)((int)piVar34 + 0x11);
                                }
                                else {
                                  piStack_58 = piStack_40;
                                  if ((int *)0xffffffef < piStack_44) goto LAB_0c815598;
                                  piStack_50 = (int *)((uint)(piStack_44 + 4) & 0xfffffff0);
                                  pcVar18 = (char *)FUN_0c689664(piStack_50);
                                  piVar34[4] = (uint)piStack_50 | 1;
                                  piVar34[5] = (int)piVar30;
                                  piVar34[6] = (int)pcVar18;
                                }
                                func_0x0c4c7d80(pcVar18,piVar27,(char *)((int)piVar30 + 1));
                              }
                              else {
                                piVar34[4] = (int)auStack_48;
                                piVar34[5] = (int)piStack_44;
                                piVar34[6] = (int)piStack_40;
                                piVar30 = piVar35;
                              }
                              piVar34[2] = (int)piVar31;
                              *piVar34 = 0;
                              piVar34[1] = 0;
                              *piVar32 = (int)piVar34;
                              if (*(int *)piVar40[8] != 0) {
                                piVar40[8] = *(int *)piVar40[8];
                              }
                              piVar35 = (int *)*piVar32;
                              piVar27 = (int *)piVar40[9];
                              piVar31 = (int *)0x1;
                              *(bool *)(piVar35 + 3) = piVar27 == piVar35;
                              while ((piVar27 != piVar35 &&
                                     (piVar28 = (int *)piVar35[2], (char)piVar28[3] == '\0'))) {
                                piVar17 = (int *)piVar28[2];
                                piVar32 = (int *)*piVar17;
                                if (piVar28 == piVar32) {
                                  piVar32 = (int *)piVar17[1];
                                  if ((piVar32 == (int *)0x0) || ((char)piVar32[3] != '\0')) {
                                    if ((int *)*piVar28 != piVar35) {
                                      piVar35 = (int *)piVar28[1];
                                      iVar8 = *piVar35;
                                      piVar28[1] = iVar8;
                                      if (iVar8 != 0) {
                                        *(int **)(iVar8 + 8) = piVar28;
                                        piVar17 = (int *)piVar28[2];
                                      }
                                      piVar35[2] = (int)piVar17;
                                      piVar27 = (int *)*piVar17;
                                      if (piVar28 == piVar27) {
                                        *piVar17 = (int)piVar35;
                                      }
                                      if (piVar28 != piVar27) {
                                        piVar17[1] = (int)piVar35;
                                      }
                                      *piVar35 = (int)piVar28;
                                      piVar28[2] = (int)piVar35;
                                      piVar35 = piVar28;
                                    }
                                    iVar8 = piVar35[2];
                                    *(undefined1 *)(iVar8 + 0xc) = 1;
                                    piVar35 = *(int **)(iVar8 + 8);
                                    *(undefined1 *)(piVar35 + 3) = 0;
                                    iVar21 = *piVar35;
                                    iVar8 = *(int *)(iVar21 + 4);
                                    *piVar35 = iVar8;
                                    if (iVar8 != 0) {
                                      *(int **)(iVar8 + 8) = piVar35;
                                    }
                                    piVar28 = (int *)piVar35[2];
                                    *(int **)(iVar21 + 8) = piVar28;
                                    piVar27 = (int *)*piVar28;
                                    if (piVar35 == piVar27) {
                                      *piVar28 = iVar21;
                                    }
                                    if (piVar35 != piVar27) {
                                      piVar28[1] = iVar21;
                                    }
                                    *(int **)(iVar21 + 4) = piVar35;
                                    piVar35[2] = iVar21;
                                    break;
                                  }
                                }
                                else if ((piVar32 == (int *)0x0) || ((char)piVar32[3] != '\0')) {
                                  if ((int *)*piVar28 == piVar35) {
                                    iVar8 = piVar35[1];
                                    *piVar28 = iVar8;
                                    if (iVar8 != 0) {
                                      *(int **)(iVar8 + 8) = piVar28;
                                      piVar17 = (int *)piVar28[2];
                                    }
                                    piVar35[2] = (int)piVar17;
                                    piVar27 = (int *)*piVar17;
                                    if (piVar28 == piVar27) {
                                      *piVar17 = (int)piVar35;
                                    }
                                    if (piVar28 != piVar27) {
                                      piVar17[1] = (int)piVar35;
                                    }
                                    piVar35[1] = (int)piVar28;
                                    piVar28[2] = (int)piVar35;
                                    piVar35 = piVar28;
                                  }
                                  iVar8 = piVar35[2];
                                  *(undefined1 *)(iVar8 + 0xc) = 1;
                                  iVar21 = *(int *)(iVar8 + 8);
                                  *(undefined1 *)(iVar21 + 0xc) = 0;
                                  piVar35 = *(int **)(iVar21 + 4);
                                  iVar8 = *piVar35;
                                  *(int *)(iVar21 + 4) = iVar8;
                                  if (iVar8 != 0) {
                                    *(int *)(iVar8 + 8) = iVar21;
                                  }
                                  piVar27 = *(int **)(iVar21 + 8);
                                  piVar35[2] = (int)piVar27;
                                  iVar8 = *piVar27;
                                  if (iVar21 == iVar8) {
                                    *piVar27 = (int)piVar35;
                                  }
                                  if (iVar21 != iVar8) {
                                    piVar27[1] = (int)piVar35;
                                  }
                                  *piVar35 = iVar21;
                                  *(int **)(iVar21 + 8) = piVar35;
                                  break;
                                }
                                *(char *)(piVar28 + 3) = '\x01';
                                *(bool *)(piVar17 + 3) = piVar27 == piVar17;
                                *(char *)(piVar32 + 3) = '\x01';
                                piVar35 = piVar17;
                              }
                              piVar40[10] = piVar40[10] + 1;
                            }
                            piVar35 = piStack_40;
                            if (-1 < (int)auStack_48 << 0x1f) {
                              piVar35 = (int *)(auStack_48 + 1);
                            }
                            puVar13 = (undefined4 *)
                                      FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd,piVar35);
                            if ((int)auStack_48 << 0x1f < 0) {
                              puVar13 = (undefined4 *)
                                        FUN_0c688864(piStack_40,(uint)auStack_48 & 0xfffffffe);
                            }
                          }
LAB_0c81524e:
                          piVar36 = piVar36 + 4;
                          piVar35 = piVar30;
                        }
                        goto LAB_0c8151a8;
                      }
                      goto LAB_0c814f0e;
                    }
                    piVar27 = (int *)*piVar35;
                    if (piVar31 == piVar27) {
                      piVar30 = (int *)piVar35[2];
                      goto LAB_0c8151da;
                    }
LAB_0c815090:
                    piVar35 = piVar35 + 8;
                    if (piVar32 == piVar35) goto LAB_0c815098;
                  }
LAB_0c815198:
                  puVar13 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
                  piVar30 = piVar36;
                }
              }
              piVar36 = piVar36 + 8;
            } while (piVar36 != piVar32);
          }
LAB_0c814f0e:
          puVar6 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
          return puVar6;
        }
LAB_0c8151a8:
        FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
        iVar8 = FUN_0c130b48(piVar35,piVar34,piVar37);
        if (iVar8 == 0) {
          if (piVar40 < piVar32) goto LAB_0c814ff4;
        }
        else {
LAB_0c814fee:
          if (iVar8 < 0) goto LAB_0c814ff4;
        }
LAB_0c814e8e:
        iVar8 = *piVar36;
LAB_0c814e90:
        piVar40 = piVar31;
        if (iVar8 == 0) goto LAB_0c814f34;
      }
      goto LAB_0c814de4;
    }
    if (unaff_r9 != (uint *)0x0) {
      if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
        unaff_r8 = (uint *)unaff_r7[0xb];
        puVar38 = (uint *)unaff_r7[0xc];
        if (unaff_r8 < (uint *)0xb) {
          pbVar9 = (byte *)((int)unaff_r9 + 1);
          *(byte *)unaff_r9 = (byte)((int)unaff_r8 << 1);
        }
        else {
          if ((uint *)0xffffffef < unaff_r8) goto LAB_0c814d12;
          unaff_r7[3] = (uint)(unaff_r8 + 4) & 0xfffffff0;
          pbVar9 = (byte *)FUN_0c689664((uint)(unaff_r8 + 4) & 0xfffffff0);
          uVar29 = unaff_r7[3];
          unaff_r9[2] = (uint)pbVar9;
          *unaff_r9 = uVar29 | 1;
          unaff_r9[1] = (uint)unaff_r8;
        }
        func_0x0c4c7d80(pbVar9,puVar38,(byte *)((int)unaff_r8 + 1));
      }
      else {
        uVar29 = unaff_r8[1];
        uVar25 = unaff_r8[2];
        *unaff_r9 = *unaff_r8;
        unaff_r9[1] = uVar29;
        unaff_r9[2] = uVar25;
      }
      if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
        unaff_r8 = (uint *)unaff_r7[0xe];
        puVar38 = (uint *)unaff_r7[0xf];
        if (unaff_r8 < (uint *)0xb) {
          *(byte *)(unaff_r9 + 3) = (byte)((int)unaff_r8 << 1);
          pbVar9 = (byte *)((int)unaff_r9 + 0xd);
        }
        else {
          if ((uint *)0xffffffef < unaff_r8) goto LAB_0c814d12;
          unaff_r7[3] = (uint)(unaff_r8 + 4) & 0xfffffff0;
          pbVar9 = (byte *)FUN_0c689664((uint)(unaff_r8 + 4) & 0xfffffff0);
          uVar29 = unaff_r7[3];
          unaff_r9[5] = (uint)pbVar9;
          unaff_r9[3] = uVar29 | 1;
          unaff_r9[4] = (uint)unaff_r8;
        }
        func_0x0c4c7d80(pbVar9,puVar38,(byte *)((int)unaff_r8 + 1));
      }
      else {
        uVar29 = unaff_r7[0xe];
        uVar25 = unaff_r7[0xf];
        unaff_r9[3] = unaff_r7[0xd];
        unaff_r9[4] = uVar29;
        unaff_r9[5] = uVar25;
      }
      if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
        unaff_r5 = (uint *)unaff_r7[0x11];
        puVar38 = (uint *)unaff_r7[0x12];
        if (unaff_r5 < (uint *)0xb) {
          *(byte *)(unaff_r9 + 6) = (byte)((int)unaff_r5 << 1);
          pbVar9 = (byte *)((int)unaff_r9 + 0x19);
        }
        else {
          if ((uint *)0xffffffef < unaff_r5) goto LAB_0c814d12;
          unaff_r8 = (uint *)((uint)(unaff_r5 + 4) & 0xfffffff0);
          pbVar9 = (byte *)FUN_0c689664(unaff_r8);
          unaff_r9[6] = (uint)unaff_r8 | 1;
          unaff_r9[7] = (uint)unaff_r5;
          unaff_r9[8] = (uint)pbVar9;
        }
        func_0x0c4c7d80(pbVar9,puVar38,(byte *)((int)unaff_r5 + 1));
      }
      else {
        uVar29 = unaff_r5[1];
        uVar25 = unaff_r5[2];
        unaff_r9[6] = *unaff_r5;
        unaff_r9[7] = uVar29;
        unaff_r9[8] = uVar25;
      }
      *(byte *)(unaff_r9 + 9) = (byte)unaff_r7[0x13];
    }
    unaff_r6[6] = (uint)(unaff_r9 + 10);
    goto LAB_0c8145de;
  }
LAB_0c81441e:
  FUN_0c124180(0x2cc8eadc,0x692,0);
  puVar7 = unaff_r6;
  while ((puVar15 = unaff_r9, puVar14 = unaff_r10, unaff_r11 = puVar39, puVar7 == unaff_r9 ||
         (iVar8 = FUN_0c130b48(0x2cb63990,puVar7,puVar39), iVar8 == 0))) {
    if (unaff_r8 == unaff_r6) goto LAB_0c81434e;
    pcVar18 = (char *)0x2cb63990;
    do {
      pcVar19 = pcVar18;
      pcVar18 = pcVar19 + 1;
    } while (*pcVar19 != '\0');
    unaff_r6 = (uint *)(pcVar19 + -(int)unaff_r9);
    while( true ) {
      if (unaff_r5 == unaff_r8) goto LAB_0c8142bc;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) break;
      unaff_r4 = (uint *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
      if ((int)unaff_r4 < 0) {
        puVar7 = unaff_r5;
        if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) {
LAB_0c8143e4:
          if ((puVar7 == unaff_r9) || (iVar8 = FUN_0c130b48(0x2cb63990,puVar7,unaff_r6), iVar8 == 0)
             ) {
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x15)) goto LAB_0c81441e;
            if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x13) < 0) {
              puVar15 = unaff_r5 + 4;
            }
            else {
              puVar15 = (uint *)unaff_r5[6];
            }
            FUN_0c15d974(unaff_r7[3] + 0x2c,puVar15);
            unaff_r4 = (uint *)(uint)*(ushort *)((int)unaff_r10 + 0x1e);
            goto LAB_0c81434e;
          }
        }
      }
      else if (unaff_r6 == (uint *)*unaff_r5) {
        puVar7 = (uint *)unaff_r5[2];
        goto LAB_0c8143e4;
      }
      unaff_r5 = unaff_r5 + 8;
    }
LAB_0c8142c8:
    do {
      puVar6 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
      puVar39 = unaff_r6;
LAB_0c8142d4:
      unaff_r6 = (uint *)puVar39[2];
      while ((unaff_r6 != puVar15 &&
             (puVar6 = (undefined4 *)FUN_0c130b48(0x2cc9bc88,unaff_r6,unaff_r5),
             puVar6 != (undefined4 *)0x0))) {
        do {
          while( true ) {
            unaff_r6 = puVar39 + 8;
            if (unaff_r6 == unaff_r8) {
              return puVar6;
            }
            if (-1 < (int)((uint)*(ushort *)((int)puVar39 + 0x2e) << 0x15)) goto LAB_0c8142c8;
            if ((int)((uint)*(ushort *)((int)puVar39 + 0x2e) << 0x13) < 0) break;
            puVar39 = unaff_r6;
            if (unaff_r5 == (uint *)*unaff_r6) goto LAB_0c8142d4;
          }
          pbVar9 = (byte *)((int)puVar39 + 0x2d);
          puVar39 = unaff_r6;
        } while (unaff_r5 != (uint *)(0xd - (uint)*pbVar9));
      }
      if (unaff_r8 == puVar39) {
        return puVar6;
      }
      pcVar18 = (char *)0x2cc9bc88;
      do {
        pcVar18 = pcVar18 + 1;
      } while (*pcVar18 != '\0');
      unaff_r5 = (uint *)(pcVar18 + -(int)puVar15);
      puVar7 = puVar15;
LAB_0c81429c:
      unaff_r6 = (uint *)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x15);
      puVar15 = puVar7;
      if (-1 < (int)unaff_r6) goto LAB_0c8142c8;
      unaff_r10 = puVar14;
      if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x13)) goto LAB_0c8142e4;
      unaff_r9 = puVar7;
      puVar39 = unaff_r11;
      if (unaff_r5 != (uint *)(0xd - (uint)*(byte *)((int)puVar14 + 0xd))) goto LAB_0c8142b4;
LAB_0c8142f0:
      if ((puVar14 != unaff_r9) && (iVar8 = FUN_0c130b48(0x2cc9bc88,puVar14,unaff_r5), iVar8 != 0))
      goto LAB_0c8142b4;
      puVar14 = unaff_r10;
      if (unaff_r8 == unaff_r10) goto LAB_0c8142bc;
      puVar7 = (uint *)0x2cb63990;
      pcVar18 = (char *)0x2cb63990;
      do {
        pcVar19 = pcVar18;
        pcVar18 = pcVar19 + 1;
      } while (*pcVar18 != '\0');
      unaff_r11 = puVar39;
      if (*(short *)((int)unaff_r10 + 0x1e) != 3) {
LAB_0c8142d8:
        FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8142e4:
        unaff_r9 = puVar7;
        puVar39 = unaff_r11;
        if (unaff_r5 == (uint *)*unaff_r10) goto code_r0x0c8142ec;
        goto LAB_0c8142b4;
      }
      unaff_r5 = (uint *)unaff_r10[6];
      unaff_r8 = unaff_r5 + unaff_r10[4] * 8;
      unaff_r4 = (uint *)0x3;
      unaff_r9 = puVar7;
      if (unaff_r5 == unaff_r8) goto LAB_0c81434e;
      unaff_r11 = (uint *)(pcVar19 + -0x2cb6398f);
      unaff_r6 = unaff_r5;
      puVar15 = puVar7;
LAB_0c814332:
    } while (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15));
    unaff_r9 = puVar15;
    unaff_r10 = puVar14;
    puVar39 = unaff_r11;
    if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
      puVar7 = unaff_r6;
      if (unaff_r11 != (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) break;
    }
    else {
      if (unaff_r11 != (uint *)*unaff_r6) break;
      puVar7 = (uint *)unaff_r6[2];
    }
  }
  unaff_r6 = unaff_r6 + 8;
  unaff_r9 = puVar15;
  unaff_r10 = puVar14;
  goto code_r0x0c814348;
LAB_0c8145ce:
  unaff_r6 = (uint *)unaff_r7[3];
  FUN_0c85475c(3,0x2cc9bcf8,0x2cc9bcb4,0x105);
LAB_0c8145de:
  unaff_r4 = (uint *)((uint)(byte)unaff_r7[0x10] << 0x1f);
  if ((int)unaff_r4 < 0) {
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
  }
  puVar6 = (undefined4 *)((uint)(byte)unaff_r7[0xd] << 0x1f);
  if ((int)puVar6 < 0) {
    puVar6 = (undefined4 *)FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
    puVar6 = (undefined4 *)FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    puVar6 = (undefined4 *)FUN_0c688864(unaff_r7[6],unaff_r7[4] & 0xfffffffe);
  }
  unaff_r10 = unaff_r10 + 8;
  sVar23 = *(short *)(unaff_r7[2] + 0x1e);
  puVar39 = puVar38;
  goto LAB_0c814452;
LAB_0c815098:
  piVar40 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar40 == piVar32) {
    iVar8 = piVar32[1];
    *piVar40 = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = piVar40;
      piVar27 = (int *)piVar40[2];
    }
    piVar32[2] = (int)piVar27;
    piVar30 = (int *)*piVar27;
    if (piVar40 == piVar30) {
      *piVar27 = (int)piVar32;
    }
    if (piVar40 != piVar30) {
      piVar27[1] = (int)piVar32;
    }
    piVar32[1] = (int)piVar40;
    piVar40[2] = (int)piVar32;
    piVar27 = (int *)piVar32[2];
    piVar40 = piVar32;
  }
  *(char *)(piVar40 + 3) = '\x01';
  *(char *)(piVar27 + 3) = '\0';
  piVar40 = (int *)piVar27[1];
  iVar8 = *piVar40;
  piVar27[1] = iVar8;
  if (iVar8 != 0) {
    *(int **)(iVar8 + 8) = piVar27;
  }
  puVar13 = (undefined4 *)piVar27[2];
  piVar40[2] = (int)puVar13;
  piVar30 = (int *)*puVar13;
  if (piVar30 == piVar27) {
    *puVar13 = piVar40;
  }
  if (piVar30 != piVar27) {
    puVar13[1] = piVar40;
  }
  *piVar40 = (int)piVar27;
  piVar27[2] = (int)piVar40;
  piStack_58[10] = piStack_58[10] + 1;
  goto LAB_0c814e94;
code_r0x0c8142ec:
  puVar14 = (uint *)unaff_r10[2];
  goto LAB_0c8142f0;
LAB_0c8142b4:
  puVar14 = unaff_r10 + 8;
  puVar7 = unaff_r9;
  unaff_r11 = puVar39;
  if (puVar14 == unaff_r8) goto LAB_0c8142bc;
  goto LAB_0c81429c;
LAB_0c8142bc:
  FUN_0c124180(0x2cc8eadc,0x41e,0);
  puVar15 = unaff_r9;
  unaff_r11 = puVar39;
  goto LAB_0c8142c8;
}


