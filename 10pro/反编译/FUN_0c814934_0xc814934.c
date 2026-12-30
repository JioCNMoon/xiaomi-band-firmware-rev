// FUN_0c814934 @ 0xc814934  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c814934(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  int *piVar17;
  char *pcVar18;
  uint *puVar19;
  int iVar20;
  char cVar21;
  short sVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  uint *unaff_r4;
  int *piVar28;
  int *piVar29;
  uint *puVar30;
  uint *unaff_r6;
  int *piVar31;
  uint *unaff_r7;
  uint *puVar32;
  int *piVar33;
  uint *puVar34;
  uint *puVar35;
  int *piVar36;
  int *piVar37;
  uint *unaff_r10;
  int *piVar38;
  uint *puVar39;
  uint *puVar40;
  uint unaff_r11;
  uint *puVar41;
  int *piVar42;
  uint uVar43;
  bool bVar44;
  undefined8 uVar45;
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
  
code_r0x0c814934:
  puVar35 = (uint *)unaff_r6[6];
  puVar19 = (uint *)unaff_r6[5];
  *unaff_r7 = (uint)(unaff_r4 + 10);
  unaff_r7[1] = unaff_r11;
  unaff_r7[3] = (uint)unaff_r4;
  puVar30 = puVar35;
  while (puVar19 != puVar30) {
    puVar41 = puVar30 + -10;
    uVar43 = puVar30[-9];
    uVar24 = puVar30[-8];
    unaff_r4[-10] = *puVar41;
    unaff_r4[-9] = uVar43;
    unaff_r4[-8] = uVar24;
    *puVar41 = 0;
    puVar30[-9] = 0;
    puVar30[-8] = 0;
    uVar43 = puVar30[-6];
    uVar24 = puVar30[-5];
    unaff_r4[-7] = puVar30[-7];
    unaff_r4[-6] = uVar43;
    unaff_r4[-5] = uVar24;
    puVar30[-7] = 0;
    puVar30[-6] = 0;
    puVar30[-5] = 0;
    uVar43 = puVar30[-3];
    uVar24 = puVar30[-2];
    unaff_r4[-4] = puVar30[-4];
    unaff_r4[-3] = uVar43;
    unaff_r4[-2] = uVar24;
    puVar30[-4] = 0;
    puVar30[-3] = 0;
    puVar30[-2] = 0;
    *(byte *)(unaff_r4 + -1) = (byte)puVar30[-1];
    puVar30 = puVar41;
    unaff_r4 = unaff_r4 + -10;
  }
  uVar43 = *unaff_r7;
  puVar41 = (uint *)unaff_r7[1];
  puVar30 = (uint *)unaff_r6[5];
  puVar32 = (uint *)unaff_r6[7];
  unaff_r6[5] = (((uint)((int)puVar35 - (int)puVar19) >> 3) * 0xccccccd & 0x1fffffff) * -0x28 +
                unaff_r7[3];
  unaff_r6[7] = (uint)puVar41;
  puVar19 = (uint *)unaff_r6[6];
  unaff_r6[6] = uVar43;
  while (puVar40 = puVar19, puVar30 != puVar40) {
    puVar19 = puVar40 + -10;
    if ((int)((uint)(byte)puVar40[-4] << 0x1f) < 0) {
      FUN_0c688864(puVar40[-2],puVar40[-4] & 0xfffffffe);
    }
    if ((int)((uint)(byte)puVar40[-7] << 0x1f) < 0) {
      FUN_0c688864(puVar40[-5],puVar40[-7] & 0xfffffffe);
    }
    if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
      FUN_0c688864(puVar40[-8],*puVar19 & 0xfffffffe);
    }
  }
  if (puVar30 != (uint *)0x0) {
    FUN_0c688864(puVar30,(int)puVar32 - (int)puVar30);
  }
LAB_0c8145de:
  do {
    puVar19 = (uint *)((uint)(byte)unaff_r7[0x10] << 0x1f);
    if ((int)puVar19 < 0) {
      FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
    }
    puVar8 = (undefined4 *)((uint)(byte)unaff_r7[0xd] << 0x1f);
    if ((int)puVar8 < 0) {
      puVar8 = (undefined4 *)FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
    }
    if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
      puVar8 = (undefined4 *)FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    }
    if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
      puVar8 = (undefined4 *)FUN_0c688864(unaff_r7[6],unaff_r7[4] & 0xfffffffe);
    }
    unaff_r10 = unaff_r10 + 8;
    sVar22 = *(short *)(unaff_r7[2] + 0x1e);
    puVar40 = puVar41;
LAB_0c814452:
    if (sVar22 != 3) {
      FUN_0c124180(0x2cc8eadc,0x43d,0);
      puVar41 = puVar40;
      goto LAB_0c81456e;
    }
    if (unaff_r10 == (uint *)(*(int *)(unaff_r7[2] + 0x18) + *(int *)(unaff_r7[2] + 0x10) * 0x20)) {
      return puVar8;
    }
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c81441e;
    puVar30 = unaff_r10;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13)) {
      puVar30 = (uint *)unaff_r10[2];
    }
    puVar6 = (uint *)func_0x0c4c85b0(puVar30);
    if (puVar6 < (uint *)0xb) {
      *(char *)(unaff_r7 + 4) = (char)((int)puVar6 << 1);
      uVar43 = (int)unaff_r7 + 0x11;
      if (puVar6 != (uint *)0x0) goto LAB_0c814556;
    }
    else {
      uVar43 = FUN_0c689664((uint)(puVar6 + 4) & 0xfffffff0);
      unaff_r7[5] = (uint)puVar6;
      unaff_r7[6] = uVar43;
      unaff_r7[4] = (uint)(puVar6 + 4) & 0xfffffff0 | 1;
LAB_0c814556:
      func_0x0c4c7d80(uVar43,puVar30,puVar6);
    }
    puVar32 = unaff_r7 + 10;
    *(byte *)(uVar43 + (int)puVar6) = 0;
    puVar30 = unaff_r7 + 0x10;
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
    FUN_0c15daf8(puVar32,unaff_r7 + 4);
    puVar41 = (uint *)0x2cc99500;
    pcVar13 = (char *)0x2cc99500;
    do {
      pcVar18 = pcVar13;
      pcVar13 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    puVar39 = (uint *)0x2cc99500;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    puVar19 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)unaff_r6;
    unaff_r6 = (uint *)0x2cc99500;
    pcVar18 = pcVar18 + -0x2cc99500;
    unaff_r7[1] = (uint)(puVar19 + unaff_r10[4] * 8);
    puVar35 = puVar19;
    while (puVar35 != (uint *)unaff_r7[1]) {
      puVar34 = puVar35;
      puVar15 = unaff_r10;
      puVar39 = puVar41;
      if (-1 < (int)((uint)*(ushort *)((int)puVar35 + 0xe) << 0x15)) goto LAB_0c8142c8;
      puVar6 = puVar35;
      if (-1 < (int)((uint)*(ushort *)((int)puVar35 + 0xe) << 0x13)) goto LAB_0c81457a;
      puVar39 = unaff_r6;
      puVar40 = puVar41;
      if (pcVar18 == (char *)(0xd - (uint)*(byte *)((int)puVar35 + 0xd))) {
LAB_0c814586:
        if (puVar35 != puVar40) {
          *unaff_r7 = (uint)pcVar18;
          iVar7 = FUN_0c130b48(0x2cc99500);
          pcVar18 = (char *)*unaff_r7;
          unaff_r6 = puVar39;
          puVar41 = puVar40;
          if (iVar7 != 0) goto LAB_0c814514;
        }
        unaff_r6 = (uint *)unaff_r7[3];
        do {
          puVar35 = puVar39;
          puVar39 = (uint *)((int)puVar35 + 1);
        } while ((byte)*puVar35 != 0);
        puVar35 = (uint *)((int)puVar35 - (int)puVar40);
        do {
          if ((uint *)unaff_r7[1] == puVar19) goto LAB_0c8142bc;
          puVar34 = puVar35;
          puVar15 = unaff_r10;
          puVar39 = puVar40;
          if (-1 < (int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x15)) goto LAB_0c8142c8;
          if ((int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x13) < 0) {
            puVar41 = puVar19;
            if (puVar35 == (uint *)(0xd - (uint)*(byte *)((int)puVar19 + 0xd))) {
LAB_0c81463e:
              if ((puVar41 == puVar40) ||
                 (iVar7 = FUN_0c130b48(0x2cc99500,puVar41,puVar35), iVar7 == 0)) goto LAB_0c81464e;
            }
          }
          else if (puVar35 == (uint *)*puVar19) {
            puVar41 = (uint *)puVar19[2];
            goto LAB_0c81463e;
          }
          puVar19 = puVar19 + 8;
        } while( true );
      }
LAB_0c814514:
      puVar35 = puVar6 + 8;
    }
    unaff_r6 = (uint *)unaff_r7[3];
    FUN_0c85475c(3,0x2cc9bcf8,0x2cc9bcb4,0x105);
  } while( true );
LAB_0c81464e:
  if ((int)((uint)*(ushort *)((int)puVar19 + 0x1e) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)((int)puVar19 + 0x1e) << 0x13) < 0) {
      puVar19 = puVar19 + 4;
    }
    else {
      puVar19 = (uint *)puVar19[6];
    }
    FUN_0c15d974(unaff_r7 + 0xd,puVar19);
    puVar35 = (uint *)0x2cc87dd4;
    puVar6 = (uint *)0x2cc87dd4;
    pcVar13 = (char *)0x2cc87dd4;
    do {
      pcVar18 = pcVar13;
      pcVar13 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    pcVar18 = pcVar18 + -0x2cc87dd4;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    puVar19 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)unaff_r6;
    unaff_r7[1] = (uint)(puVar19 + unaff_r10[4] * 8);
    for (puVar39 = puVar19; puVar39 != (uint *)unaff_r7[1]; puVar39 = puVar39 + 8) {
      unaff_r6 = puVar35;
      puVar34 = puVar35;
      if (-1 < (int)((uint)*(ushort *)((int)puVar39 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if (-1 < (int)((uint)*(ushort *)((int)puVar39 + 0xe) << 0x13)) {
        if (pcVar18 != (char *)*puVar39) goto LAB_0c8146bc;
        puVar41 = (uint *)puVar39[2];
LAB_0c81475a:
        if (puVar41 != (uint *)0x2cc87dd4) {
          *unaff_r7 = (uint)pcVar18;
          iVar7 = FUN_0c130b48(0x2cc87dd4);
          pcVar18 = (char *)*unaff_r7;
          if (iVar7 != 0) goto LAB_0c8146bc;
        }
        unaff_r6 = (uint *)unaff_r7[3];
        pcVar13 = (char *)0x2cc87dd4;
        do {
          pcVar18 = pcVar13;
          pcVar13 = pcVar18 + 1;
        } while (*pcVar18 != '\0');
        puVar40 = (uint *)0x2cc87dd4;
        pcVar18 = pcVar18 + -0x2cc87dd4;
        while( true ) {
          if (puVar19 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
          puVar34 = puVar6;
          puVar39 = puVar40;
          if (-1 < (int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x15)) goto LAB_0c8142c8;
          if (-1 < (int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x13)) break;
          puVar41 = puVar19;
          if (pcVar18 == (char *)(0xd - (uint)*(byte *)((int)puVar19 + 0xd))) goto LAB_0c81481e;
LAB_0c8147a2:
          puVar19 = puVar19 + 8;
        }
        if (pcVar18 != (char *)*puVar19) goto LAB_0c8147a2;
        puVar41 = (uint *)puVar19[2];
LAB_0c81481e:
        if (puVar41 != (uint *)0x2cc87dd4) {
          unaff_r7[3] = (uint)pcVar18;
          iVar7 = FUN_0c130b48(0x2cc87dd4);
          pcVar18 = (char *)unaff_r7[3];
          if (iVar7 != 0) goto LAB_0c8147a2;
        }
        if (-1 < (int)((uint)*(ushort *)((int)puVar19 + 0x1e) << 0x15)) goto LAB_0c81441e;
        if ((int)((uint)*(ushort *)((int)puVar19 + 0x1e) << 0x13) < 0) {
          puVar19 = puVar19 + 4;
        }
        else {
          puVar19 = (uint *)puVar19[6];
        }
        FUN_0c15d974(puVar30,puVar19);
        goto LAB_0c8146f2;
      }
      puVar41 = puVar39;
      if (pcVar18 == (char *)(0xd - (uint)*(byte *)((int)puVar39 + 0xd))) goto LAB_0c81475a;
LAB_0c8146bc:
    }
    unaff_r6 = (uint *)unaff_r7[3];
    FUN_0c15dee8(unaff_r7 + 7,0x2cb47aa8,puVar32);
    if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
    }
    uVar43 = unaff_r7[8];
    uVar24 = unaff_r7[9];
    *puVar30 = unaff_r7[7];
    puVar30[1] = uVar43;
    puVar30[2] = uVar24;
LAB_0c8146f2:
    puVar40 = (uint *)0x2cc9bc90;
    puVar41 = (uint *)0x2cc9bc90;
    pcVar13 = (char *)0x2cc9bc90;
    do {
      pcVar18 = pcVar13;
      pcVar13 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    pcVar18 = pcVar18 + -0x2cc9bc90;
    puVar39 = puVar41;
    if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
    puVar19 = (uint *)unaff_r10[6];
    unaff_r7[3] = (uint)unaff_r6;
    unaff_r6 = (uint *)0x2cc9bc90;
    unaff_r7[1] = (uint)(puVar19 + unaff_r10[4] * 8);
    puVar34 = puVar19;
    do {
      if ((uint *)unaff_r7[1] == puVar34) {
        unaff_r6 = (uint *)unaff_r7[3];
        goto LAB_0c81484c;
      }
      puVar39 = puVar40;
      if (-1 < (int)((uint)*(ushort *)((int)puVar34 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if ((int)((uint)*(ushort *)((int)puVar34 + 0xe) << 0x13) < 0) {
        puVar35 = puVar34;
        if (pcVar18 == (char *)(0xd - (uint)*(byte *)((int)puVar34 + 0xd))) {
LAB_0c8147b2:
          if (puVar35 == (uint *)0x2cc9bc90) goto LAB_0c8147c4;
          *unaff_r7 = (uint)pcVar18;
          iVar7 = FUN_0c130b48(0x2cc9bc90);
          pcVar18 = (char *)*unaff_r7;
          if (iVar7 == 0) goto LAB_0c8147c4;
        }
      }
      else if (pcVar18 == (char *)*puVar34) {
        puVar35 = (uint *)puVar34[2];
        goto LAB_0c8147b2;
      }
      puVar34 = puVar34 + 8;
    } while( true );
  }
  goto LAB_0c81441e;
LAB_0c8147c4:
  unaff_r6 = (uint *)unaff_r7[3];
  pcVar13 = (char *)0x2cc9bc90;
  do {
    pcVar18 = pcVar13;
    pcVar13 = pcVar18 + 1;
  } while (*pcVar18 != '\0');
  puVar35 = (uint *)0x2cc9bc90;
  pcVar18 = pcVar18 + -0x2cc9bc90;
  do {
    if (puVar19 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
    puVar34 = puVar35;
    puVar39 = puVar41;
    if (-1 < (int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x13) < 0) {
      puVar6 = puVar19;
      if (pcVar18 == (char *)(0xd - (uint)*(byte *)((int)puVar19 + 0xd))) {
LAB_0c814aa2:
        if (puVar6 == (uint *)0x2cc9bc90) break;
        unaff_r7[3] = (uint)pcVar18;
        iVar7 = FUN_0c130b48(0x2cc9bc90);
        pcVar18 = (char *)unaff_r7[3];
        if (iVar7 == 0) break;
      }
    }
    else if (pcVar18 == (char *)*puVar19) {
      puVar6 = (uint *)puVar19[2];
      goto LAB_0c814aa2;
    }
    puVar19 = puVar19 + 8;
  } while( true );
  if ((int)((uint)*(ushort *)((int)puVar19 + 0x1e) << 0x15) < 0) goto code_r0x0c814abe;
LAB_0c81441e:
  FUN_0c124180(0x2cc8eadc,0x692,0);
  puVar41 = unaff_r6;
LAB_0c81439c:
  puVar39 = puVar40;
  if ((puVar41 != puVar35) && (iVar7 = FUN_0c130b48(0x2cb63990,puVar41,puVar40), iVar7 != 0))
  goto LAB_0c814346;
  if (puVar32 != unaff_r6) {
    pcVar13 = (char *)0x2cb63990;
    do {
      pcVar18 = pcVar13;
      pcVar13 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    unaff_r6 = (uint *)(pcVar18 + -(int)puVar35);
    do {
      if (puVar30 == puVar32) goto LAB_0c8142bc;
      puVar34 = puVar35;
      puVar15 = unaff_r10;
      if (-1 < (int)((uint)*(ushort *)((int)puVar30 + 0xe) << 0x15)) goto LAB_0c8142c8;
      puVar19 = (uint *)((uint)*(ushort *)((int)puVar30 + 0xe) << 0x13);
      if ((int)puVar19 < 0) {
        puVar41 = puVar30;
        if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)puVar30 + 0xd))) {
LAB_0c8143e4:
          if ((puVar41 == puVar35) ||
             (iVar7 = FUN_0c130b48(0x2cb63990,puVar41,unaff_r6), iVar7 == 0)) goto LAB_0c8143f4;
        }
      }
      else if (unaff_r6 == (uint *)*puVar30) {
        puVar41 = (uint *)puVar30[2];
        goto LAB_0c8143e4;
      }
      puVar30 = puVar30 + 8;
    } while( true );
  }
  goto LAB_0c81434e;
code_r0x0c814abe:
  if ((int)((uint)*(ushort *)((int)puVar19 + 0x1e) << 0x13) < 0) {
    puVar19 = puVar19 + 4;
  }
  else {
    puVar19 = (uint *)puVar19[6];
  }
  uVar43 = func_0x0c4c85b0(puVar19);
  if (uVar43 < 0xb) {
    *(char *)(unaff_r7 + 7) = (char)(uVar43 << 1);
    uVar24 = (int)unaff_r7 + 0x1d;
    if (uVar43 != 0) goto LAB_0c814c7a;
  }
  else {
    puVar41 = (uint *)(uVar43 + 0x10 & 0xfffffff0);
    uVar24 = FUN_0c689664(puVar41);
    unaff_r7[8] = uVar43;
    unaff_r7[9] = uVar24;
    unaff_r7[7] = (uint)puVar41 | 1;
LAB_0c814c7a:
    uVar24 = func_0x0c4c7d80(uVar24,puVar19,uVar43);
  }
  *(undefined1 *)(uVar24 + uVar43) = 0;
  if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
    uVar43 = unaff_r7[8];
    if (uVar43 != 10) {
LAB_0c814afa:
      if (uVar43 == 8) goto LAB_0c814ca8;
LAB_0c814b00:
      in_stack_00000000 = unaff_r7[9];
      goto LAB_0c814b02;
    }
LAB_0c814c24:
    in_stack_00000000 = 10;
    iVar7 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,0x2cc9bc9c);
    if (iVar7 != 0) {
      if (-1 < (int)((uint)(byte)unaff_r7[7] << 0x1f)) goto LAB_0c814c48;
      uVar43 = unaff_r7[8];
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
      iVar7 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,_FUN_0c814d1c);
      if (iVar7 == 0) {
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
LAB_0c81484c:
  puVar35 = (uint *)unaff_r6[6];
  if ((uint *)unaff_r6[7] != puVar35) {
    if (puVar35 != (uint *)0x0) {
      if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
        puVar32 = (uint *)unaff_r7[0xb];
        puVar41 = (uint *)unaff_r7[0xc];
        if (puVar32 < (uint *)0xb) {
          pbVar9 = (byte *)((int)puVar35 + 1);
          *(byte *)puVar35 = (byte)((int)puVar32 << 1);
        }
        else {
          if ((uint *)0xffffffef < puVar32) goto LAB_0c814d12;
          unaff_r7[3] = (uint)(puVar32 + 4) & 0xfffffff0;
          pbVar9 = (byte *)FUN_0c689664((uint)(puVar32 + 4) & 0xfffffff0);
          uVar43 = unaff_r7[3];
          puVar35[2] = (uint)pbVar9;
          *puVar35 = uVar43 | 1;
          puVar35[1] = (uint)puVar32;
        }
        func_0x0c4c7d80(pbVar9,puVar41,(byte *)((int)puVar32 + 1));
      }
      else {
        uVar43 = puVar32[1];
        uVar24 = puVar32[2];
        *puVar35 = *puVar32;
        puVar35[1] = uVar43;
        puVar35[2] = uVar24;
      }
      if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
        puVar32 = (uint *)unaff_r7[0xe];
        puVar41 = (uint *)unaff_r7[0xf];
        if (puVar32 < (uint *)0xb) {
          *(byte *)(puVar35 + 3) = (byte)((int)puVar32 << 1);
          pbVar9 = (byte *)((int)puVar35 + 0xd);
        }
        else {
          if ((uint *)0xffffffef < puVar32) goto LAB_0c814d12;
          unaff_r7[3] = (uint)(puVar32 + 4) & 0xfffffff0;
          pbVar9 = (byte *)FUN_0c689664((uint)(puVar32 + 4) & 0xfffffff0);
          uVar43 = unaff_r7[3];
          puVar35[5] = (uint)pbVar9;
          puVar35[3] = uVar43 | 1;
          puVar35[4] = (uint)puVar32;
        }
        func_0x0c4c7d80(pbVar9,puVar41,(byte *)((int)puVar32 + 1));
      }
      else {
        uVar43 = unaff_r7[0xe];
        uVar24 = unaff_r7[0xf];
        puVar35[3] = unaff_r7[0xd];
        puVar35[4] = uVar43;
        puVar35[5] = uVar24;
      }
      if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
        puVar30 = (uint *)unaff_r7[0x11];
        puVar41 = (uint *)unaff_r7[0x12];
        if (puVar30 < (uint *)0xb) {
          *(byte *)(puVar35 + 6) = (byte)((int)puVar30 << 1);
          pbVar9 = (byte *)((int)puVar35 + 0x19);
        }
        else {
          if ((uint *)0xffffffef < puVar30) goto LAB_0c814d12;
          puVar32 = (uint *)((uint)(puVar30 + 4) & 0xfffffff0);
          pbVar9 = (byte *)FUN_0c689664(puVar32);
          puVar35[6] = (uint)puVar32 | 1;
          puVar35[7] = (uint)puVar30;
          puVar35[8] = (uint)pbVar9;
        }
        func_0x0c4c7d80(pbVar9,puVar41,(byte *)((int)puVar30 + 1));
      }
      else {
        uVar43 = puVar30[1];
        uVar24 = puVar30[2];
        puVar35[6] = *puVar30;
        puVar35[7] = uVar43;
        puVar35[8] = uVar24;
      }
      *(byte *)(puVar35 + 9) = (byte)unaff_r7[0x13];
    }
    unaff_r6[6] = (uint)(puVar35 + 10);
    goto LAB_0c8145de;
  }
  uVar24 = (int)unaff_r6[7] - unaff_r6[5];
  iVar7 = (int)uVar24 >> 3;
  uVar43 = iVar7 * -0x33333333 + 1;
  if (0x6666666 < uVar43) goto LAB_0c814d12;
  if (uVar24 < 0x7fffffd1) {
    uVar23 = iVar7 * -0x66666666;
    if ((uVar43 <= (uint)(iVar7 * -0x66666666)) && (uVar43 = uVar23, uVar23 == 0))
    goto LAB_0c8148e0;
  }
  else {
    uVar43 = 0x6666666;
  }
  uVar23 = uVar43;
  uVar43 = FUN_0c689664(uVar23 * 0x28);
LAB_0c8148e0:
  unaff_r11 = uVar23 * 0x28 + uVar43;
  unaff_r4 = (uint *)(uVar43 + uVar24);
  if (unaff_r4 == (uint *)0x0) goto code_r0x0c814934;
  if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
    uVar43 = unaff_r7[0xb];
    uVar24 = unaff_r7[0xc];
    if (uVar43 < 0xb) {
      puVar10 = (undefined1 *)((int)unaff_r4 + 1);
      *(char *)unaff_r4 = (char)(uVar43 << 1);
    }
    else {
      if (0xffffffef < uVar43) {
LAB_0c814d12:
        uVar45 = heapcheck();
        piStack_58 = (int *)uVar45;
        uStack_4 = in_stack_00000014;
        auStack_b._3_4_ = in_stack_00000008;
        piVar11 = (int *)FUN_0c689664(0x10,(int)((ulonglong)uVar45 >> 0x20),in_stack_00000000,
                                      in_stack_00000010);
        piVar38 = (int *)0x14;
        *(char *)((int)piVar11 + 0xd) = '\0';
        cVar21 = cRam2cc95030;
        iVar20 = iRam2cc9502c;
        iVar7 = iRam2cc95028;
        auStack_3c = (undefined1  [4])0x11;
        uStack_38 = 0xd;
        *piVar11 = iRam2cc95024;
        piVar11[1] = iVar7;
        *(char *)(piVar11 + 3) = cVar21;
        uStack_27 = uRam2cc95064;
        uStack_2b = uRam2cc95060;
        uVar16 = uRam2cc9505c;
        piVar11[2] = iVar20;
        uStack_30 = CONCAT31((int3)uVar16,0x14);
        uStack_2c = (undefined1)((uint)uVar16 >> 0x18);
        uStack_25 = 0;
        piStack_34 = piVar11;
        piVar12 = (int *)FUN_0c689664(0x20);
        *(char *)(piVar12 + 6) = '\0';
        iVar5 = iRam2cc9bd38;
        iVar20 = iRam2cc9bd34;
        iVar7 = iRam2cc9bd30;
        uStack_20 = 0x18;
        *piVar12 = iRam2cc9bd2c;
        piVar12[1] = iVar7;
        piVar12[2] = iVar20;
        iVar20 = iRam2cc9bd40;
        iVar7 = iRam2cc9bd3c;
        piVar12[3] = iVar5;
        piVar12[4] = iVar7;
        piVar12[5] = iVar20;
        uStack_24 = 0x21;
        piStack_1c = piVar12;
        puVar8 = (undefined4 *)FUN_0c689664(0x20);
        uStack_18 = 0x21;
        piVar25 = piStack_58 + 9;
        *(undefined1 *)(puVar8 + 5) = 0;
        uVar3 = uRam2cc9514c;
        uVar2 = uRam2cc95148;
        uVar16 = uRam2cc95144;
        *puVar8 = uRam2cc95140;
        uVar4 = uRam2cc95150;
        piVar36 = (int *)(auStack_3c + 1);
        uStack_14 = 0x14;
        puVar8[1] = uVar16;
        puVar8[2] = uVar2;
        puVar8[3] = uVar3;
        puVar8[4] = uVar4;
        piStack_50 = piVar36;
        puStack_10 = puVar8;
        goto LAB_0c814de4;
      }
      uVar23 = uVar43 + 0x10 & 0xfffffff0;
      unaff_r7[3] = uVar23;
      puVar10 = (undefined1 *)FUN_0c689664(uVar23);
      uVar23 = unaff_r7[3];
      unaff_r4[2] = (uint)puVar10;
      *unaff_r4 = uVar23 | 1;
      unaff_r4[1] = uVar43;
    }
    func_0x0c4c7d80(puVar10,uVar24,uVar43 + 1);
  }
  else {
    uVar43 = puVar32[1];
    uVar24 = puVar32[2];
    *unaff_r4 = *puVar32;
    unaff_r4[1] = uVar43;
    unaff_r4[2] = uVar24;
  }
  if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
    uVar43 = unaff_r7[0xe];
    uVar24 = unaff_r7[0xf];
    if (uVar43 < 0xb) {
      *(char *)(unaff_r4 + 3) = (char)(uVar43 << 1);
      puVar10 = (undefined1 *)((int)unaff_r4 + 0xd);
    }
    else {
      if (0xffffffef < uVar43) goto LAB_0c814d12;
      uVar23 = uVar43 + 0x10 & 0xfffffff0;
      unaff_r7[3] = uVar23;
      puVar10 = (undefined1 *)FUN_0c689664(uVar23);
      uVar23 = unaff_r7[3];
      unaff_r4[5] = (uint)puVar10;
      unaff_r4[3] = uVar23 | 1;
      unaff_r4[4] = uVar43;
    }
    func_0x0c4c7d80(puVar10,uVar24,uVar43 + 1);
  }
  else {
    uVar43 = unaff_r7[0xe];
    uVar24 = unaff_r7[0xf];
    unaff_r4[3] = unaff_r7[0xd];
    unaff_r4[4] = uVar43;
    unaff_r4[5] = uVar24;
  }
  if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
    uVar43 = unaff_r7[0x11];
    uVar24 = unaff_r7[0x12];
    if (uVar43 < 0xb) {
      *(char *)(unaff_r4 + 6) = (char)(uVar43 << 1);
      puVar10 = (undefined1 *)((int)unaff_r4 + 0x19);
    }
    else {
      if (0xffffffef < uVar43) goto LAB_0c814d12;
      uVar23 = uVar43 + 0x10 & 0xfffffff0;
      puVar10 = (undefined1 *)FUN_0c689664(uVar23);
      unaff_r4[6] = uVar23 | 1;
      unaff_r4[7] = uVar43;
      unaff_r4[8] = (uint)puVar10;
    }
    func_0x0c4c7d80(puVar10,uVar24,uVar43 + 1);
  }
  else {
    uVar43 = puVar30[1];
    uVar24 = puVar30[2];
    unaff_r4[6] = *puVar30;
    unaff_r4[7] = uVar43;
    unaff_r4[8] = uVar24;
  }
  *(char *)(unaff_r4 + 9) = (char)unaff_r7[0x13];
  goto code_r0x0c814934;
LAB_0c814de4:
  piVar28 = (int *)piStack_58[9];
  piVar29 = piVar25;
  piVar42 = piVar25;
  piVar37 = piVar25;
  if ((int *)piStack_58[8] != piVar25) {
    piVar31 = piVar28;
    piVar33 = piVar25;
    if (piVar28 == (int *)0x0) {
      do {
        piVar29 = (int *)piVar33[2];
        bVar44 = (int *)*piVar29 == piVar33;
        piVar33 = piVar29;
      } while (bVar44);
    }
    else {
      do {
        piVar29 = piVar31;
        piVar31 = (int *)piVar29[1];
      } while ((int *)piVar29[1] != (int *)0x0);
    }
    piVar31 = (int *)(uint)*(byte *)((int)piStack_50 + -1);
    bVar44 = -1 < (int)piVar31 << 0x1f;
    piVar33 = piStack_50;
    if (!bVar44) {
      piVar31 = *(int **)((int)piStack_50 + 3);
      piVar33 = *(int **)((int)piStack_50 + 7);
    }
    if (bVar44) {
      piVar31 = (int *)((uint)piVar31 >> 1);
    }
    if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
      piVar26 = (int *)piVar29[5];
      pcVar13 = (char *)piVar29[6];
    }
    else {
      piVar26 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
      pcVar13 = (char *)((int)piVar29 + 0x11);
    }
    piVar27 = piVar31;
    if (piVar26 <= piVar31) {
      piVar27 = piVar26;
    }
    iVar7 = FUN_0c130b48(pcVar13,piVar33,piVar27);
    if (iVar7 == 0) {
      if (piVar31 <= piVar26) goto joined_r0x0c814e4c;
    }
    else if (-1 < iVar7) goto joined_r0x0c814e4c;
  }
  if (piVar28 != (int *)0x0) {
    iVar7 = piVar29[1];
    piVar37 = piVar29 + 1;
    goto LAB_0c814e90;
  }
LAB_0c814f34:
  piVar31 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)((int)piStack_50 + -1) << 0x1f) < 0) {
    uVar43 = *(uint *)((int)piStack_50 + 3);
    uVar16 = *(undefined4 *)((int)piStack_50 + 7);
    if (uVar43 < 0xb) {
      *(char *)(piVar31 + 4) = (char)(uVar43 << 1);
      pcVar13 = (char *)((int)piVar31 + 0x11);
    }
    else {
      if (0xffffffef < uVar43) {
LAB_0c815598:
        puVar8 = (undefined4 *)heapcheck();
        puVar14 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar14 != (undefined4 *)0x0) {
          func_0x0c4c8980(puVar14,0,0x38);
          *puVar14 = 0;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = 0;
          puVar14[4] = 0;
          puVar14[5] = 0;
          puVar14[6] = 0;
          puVar14[7] = 0;
          puVar14[9] = 0;
          puVar14[10] = 0;
          puVar14[0xb] = 0;
          puVar14[0xc] = 0;
          puVar14[8] = puVar14 + 9;
          puVar14[0xd] = 0;
        }
        *puVar8 = puVar14;
        return puVar8;
      }
      uVar24 = uVar43 + 0x10 & 0xfffffff0;
      pcVar13 = (char *)FUN_0c689664(uVar24);
      piVar31[4] = uVar24 | 1;
      piVar31[5] = uVar43;
      piVar31[6] = (int)pcVar13;
    }
    func_0x0c4c8db0(pcVar13,uVar16,uVar43 + 1);
  }
  else {
    iVar7 = *(int *)((int)piStack_50 + 3);
    iVar20 = *(int *)((int)piStack_50 + 7);
    piVar31[4] = *(int *)((int)piStack_50 + -1);
    piVar31[5] = iVar7;
    piVar31[6] = iVar20;
  }
  *piVar31 = 0;
  piVar31[1] = 0;
  piVar31[2] = (int)piVar42;
  *piVar37 = (int)piVar31;
  if (*(int *)piStack_58[8] != 0) {
    piStack_58[8] = *(int *)piStack_58[8];
    piVar31 = (int *)*piVar37;
  }
  piVar28 = (int *)piStack_58[9];
  bVar44 = piVar28 == piVar31;
  piVar42 = piStack_58;
  if (bVar44) {
    piVar42 = (int *)0x1;
  }
  cVar21 = (char)piVar42;
  if (!bVar44) {
    cVar21 = '\0';
  }
  *(char *)(piVar31 + 3) = cVar21;
  if (!bVar44) {
    do {
      piVar42 = (int *)piVar31[2];
      if ((char)piVar42[3] != '\0') break;
      piVar26 = (int *)piVar42[2];
      piVar29 = (int *)*piVar26;
      if (piVar42 == piVar29) {
        iVar7 = piVar26[1];
        if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
          if ((int *)*piVar42 != piVar31) {
            piVar28 = (int *)piVar42[1];
            iVar7 = *piVar28;
            piVar42[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar42;
              piVar26 = (int *)piVar42[2];
            }
            piVar28[2] = (int)piVar26;
            piVar29 = (int *)*piVar26;
            if (piVar42 == piVar29) {
              *piVar26 = (int)piVar28;
            }
            if (piVar42 != piVar29) {
              piVar26[1] = (int)piVar28;
            }
            *piVar28 = (int)piVar42;
            piVar42[2] = (int)piVar28;
            piVar26 = (int *)piVar28[2];
            piVar42 = piVar28;
          }
          *(char *)(piVar42 + 3) = '\x01';
          *(char *)(piVar26 + 3) = '\0';
          iVar20 = *piVar26;
          iVar7 = *(int *)(iVar20 + 4);
          *piVar26 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar26;
          }
          piVar28 = (int *)piVar26[2];
          *(int **)(iVar20 + 8) = piVar28;
          piVar42 = (int *)*piVar28;
          if (piVar42 == piVar26) {
            *piVar28 = iVar20;
          }
          if (piVar42 != piVar26) {
            piVar28[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar26;
          piVar26[2] = iVar20;
          piStack_58[10] = piStack_58[10] + 1;
          goto LAB_0c814e94;
        }
        *(char *)(piVar42 + 3) = '\x01';
        *(bool *)(piVar26 + 3) = piVar28 == piVar26;
        *(undefined1 *)(iVar7 + 0xc) = 1;
      }
      else {
        if (piVar29 == (int *)0x0) goto LAB_0c8150a4;
        if ((char)piVar29[3] != '\0') goto LAB_0c8150a4;
        piVar37 = (int *)0x1;
        *(char *)(piVar42 + 3) = '\x01';
        *(bool *)(piVar26 + 3) = piVar28 == piVar26;
        *(char *)(piVar29 + 3) = '\x01';
      }
      piVar31 = piVar26;
    } while (piVar28 != piVar26);
  }
  piStack_58[10] = piStack_58[10] + 1;
LAB_0c814e94:
  do {
    piVar42 = piStack_58;
    piStack_50 = piStack_50 + 3;
    if ((int *)auStack_b != piStack_50) goto LAB_0c814de4;
    piVar33 = (int *)0x2cc59880;
    FUN_0c688864(puVar8,0x20);
    FUN_0c688864(piVar12,0x20);
    FUN_0c688864(piVar11,0x10);
    piVar28 = (int *)piStack_58[1];
    pcVar13 = (char *)0x2cc59880;
    do {
      pcVar18 = pcVar13;
      pcVar13 = pcVar18 + 1;
    } while (*pcVar13 != '\0');
    piVar29 = piVar12;
    piVar31 = piVar11;
    if (*(short *)((int)piVar28 + 0xe) == 3) {
      piVar37 = (int *)piVar28[2];
      piVar31 = piVar37 + *piVar28 * 8;
      if (piVar37 != piVar31) {
        piVar29 = (int *)(pcVar18 + -0x2cc5987f);
        piVar36 = piVar37;
        do {
          puVar14 = (undefined4 *)((uint)*(ushort *)((int)piVar37 + 0xe) << 0x15);
          if (-1 < (int)puVar14) goto LAB_0c815198;
          piVar28 = piVar37;
          if ((int)((uint)*(ushort *)((int)piVar37 + 0xe) << 0x13) < 0) {
            if (piVar29 == (int *)(0xd - (uint)*(byte *)((int)piVar37 + 0xd))) goto LAB_0c81504c;
          }
          else if (piVar29 == (int *)*piVar37) {
            while( true ) {
              piVar37 = (int *)piVar28[2];
LAB_0c81504c:
              if ((piVar37 != piVar33) &&
                 (puVar14 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar37,piVar29),
                 piVar37 = piVar28, puVar14 != (undefined4 *)0x0)) break;
              if (piVar31 == piVar28) goto LAB_0c814f0e;
              pcVar13 = (char *)0x2cc59880;
              do {
                pcVar13 = pcVar13 + 1;
              } while (*pcVar13 != '\0');
              piVar29 = (int *)(pcVar13 + -(int)piVar33);
              piVar37 = piVar28;
              while ((int)((uint)*(ushort *)((int)piVar36 + 0xe) << 0x15) < 0) {
                piVar37 = (int *)((uint)*(ushort *)((int)piVar36 + 0xe) << 0x13);
                if ((int)piVar37 < 0) {
                  piVar26 = (int *)(0xd - (uint)*(byte *)((int)piVar36 + 0xd));
                  piVar28 = piVar36;
                  if (piVar29 != piVar26) goto LAB_0c815090;
LAB_0c8151da:
                  if ((piVar28 != piVar33) &&
                     (puVar14 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar28,piVar29),
                     puVar14 != (undefined4 *)0x0)) goto LAB_0c815090;
                  if (piVar31 == piVar36) goto LAB_0c815098;
                  if (*(short *)((int)piVar36 + 0x1e) == 4) {
                    piVar37 = (int *)piVar36[6];
                    piVar38 = piVar37 + piVar36[4] * 4;
                    while( true ) {
                      if (piVar37 == piVar38) {
                        return puVar14;
                      }
                      pcVar13 = (char *)0x2ccbbda8;
                      do {
                        pcVar18 = pcVar13;
                        pcVar13 = pcVar18 + 1;
                      } while (*pcVar13 != '\0');
                      if (*(short *)((int)piVar37 + 0xe) != 3) break;
                      piVar29 = (int *)piVar37[2];
                      piVar33 = piVar29 + *piVar37 * 8;
                      piVar28 = piVar36;
                      if (piVar33 != piVar29) {
                        piVar36 = (int *)(pcVar18 + -0x2ccbbda7);
                        piVar31 = piVar29;
                        while( true ) {
                          puVar14 = (undefined4 *)((uint)*(ushort *)((int)piVar31 + 0xe) << 0x15);
                          if (-1 < (int)puVar14) goto LAB_0c815198;
                          piVar28 = piVar36;
                          if (-1 < (int)((uint)*(ushort *)((int)piVar31 + 0xe) << 0x13)) break;
                          piVar26 = piVar31;
                          if (piVar36 == (int *)(0xd - (uint)*(byte *)((int)piVar31 + 0xd)))
                          goto LAB_0c81525c;
LAB_0c815248:
                          piVar31 = piVar31 + 8;
                          if (piVar33 == piVar31) goto LAB_0c81524e;
                        }
                        if (piVar36 != (int *)*piVar31) goto LAB_0c815248;
                        piVar26 = (int *)piVar31[2];
LAB_0c81525c:
                        if ((piVar26 != (int *)0x2ccbbda8) &&
                           (puVar14 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar26,piVar36),
                           puVar14 != (undefined4 *)0x0)) goto LAB_0c815248;
                        if (piVar33 == piVar31) goto LAB_0c81524e;
                        pcVar13 = (char *)0x2ccbbda8;
                        do {
                          pcVar18 = pcVar13;
                          pcVar13 = pcVar18 + 1;
                        } while (*pcVar18 != '\0');
                        piVar26 = (int *)0x2ccbbda8;
                        piVar31 = (int *)(pcVar18 + -0x2ccbbda8);
                        while( true ) {
                          if (piVar33 == piVar29) goto LAB_0c815098;
                          if (-1 < (int)((uint)*(ushort *)((int)piVar29 + 0xe) << 0x15))
                          goto LAB_0c815198;
                          puVar14 = (undefined4 *)((uint)*(ushort *)((int)piVar29 + 0xe) << 0x13);
                          if (-1 < (int)puVar14) break;
                          piVar26 = (int *)(0xd - (uint)*(byte *)((int)piVar29 + 0xd));
                          piVar27 = piVar29;
                          if (piVar31 == piVar26) goto LAB_0c8152c0;
LAB_0c81529e:
                          piVar29 = piVar29 + 8;
                        }
                        piVar26 = (int *)*piVar29;
                        if (piVar31 != piVar26) goto LAB_0c81529e;
                        piVar27 = (int *)piVar29[2];
LAB_0c8152c0:
                        piVar26 = (int *)0x2ccbbda8;
                        if ((piVar27 != (int *)0x2ccbbda8) &&
                           (puVar14 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar27,piVar31),
                           puVar14 != (undefined4 *)0x0)) goto LAB_0c81529e;
                        if (-1 < (int)((uint)*(ushort *)((int)piVar29 + 0x1e) << 0x15))
                        goto LAB_0c81524e;
                        if ((int)((uint)*(ushort *)((int)piVar29 + 0x1e) << 0x13) < 0) {
                          piVar29 = piVar29 + 4;
                        }
                        else {
                          piVar29 = (int *)piVar29[6];
                        }
                        piVar28 = (int *)func_0x0c4c85b0(piVar29);
                        if (piVar28 < (int *)0xb) {
                          auStack_48[0] = (char)((int)piVar28 << 1);
                          piVar31 = (int *)(auStack_48 + 1);
                          if (piVar28 != (int *)0x0) goto LAB_0c81558a;
                        }
                        else {
                          piVar33 = (int *)((uint)(piVar28 + 4) & 0xfffffff0);
                          piVar31 = (int *)FUN_0c689664(piVar33);
                          auStack_48 = (undefined1  [4])((uint)piVar33 | 1);
                          piStack_44 = piVar28;
                          piStack_40 = piVar31;
LAB_0c81558a:
                          piVar31 = (int *)func_0x0c4c7d80(piVar31,piVar29,piVar28);
                        }
                        piVar26 = (int *)piVar42[9];
                        *(char *)((int)piVar31 + (int)piVar28) = '\0';
                        piVar29 = piVar25;
                        piVar31 = piVar25;
                        if (piVar26 == (int *)0x0) goto LAB_0c81537e;
                        bVar44 = ((uint)auStack_48 & 1) == 0;
                        piVar28 = piVar36;
                        if (bVar44) {
                          piVar28 = (int *)((uint)auStack_48 >> 1 & 0x7f);
                        }
                        piVar36 = piStack_44;
                        piStack_50 = piStack_40;
                        if (bVar44) {
                          piVar36 = piVar28;
                          piStack_50 = (int *)(auStack_48 + 1);
                        }
                        do {
                          while( true ) {
                            piVar29 = piVar26;
                            bVar1 = *(byte *)(piVar29 + 4);
                            bVar44 = (bVar1 & 1) == 0;
                            if (bVar44) {
                              bVar1 = bVar1 >> 1;
                            }
                            piVar33 = (int *)(uint)bVar1;
                            if (bVar44) {
                              pcVar13 = (char *)((int)piVar29 + 0x11);
                            }
                            else {
                              piVar33 = (int *)piVar29[5];
                              pcVar13 = (char *)piVar29[6];
                            }
                            piStack_58 = piVar33;
                            if (piVar36 <= piVar33) {
                              piStack_58 = piVar36;
                            }
                            iVar7 = FUN_0c130b48(piStack_50);
                            if (iVar7 == 0) break;
                            if (-1 < iVar7) goto LAB_0c81536a;
LAB_0c815550:
                            piVar26 = (int *)*piVar29;
                            piVar31 = piVar29;
                            if ((int *)*piVar29 == (int *)0x0) goto LAB_0c81537e;
                          }
                          if (piVar36 < piVar33) goto LAB_0c815550;
LAB_0c81536a:
                          iVar7 = FUN_0c130b48(pcVar13,piStack_50,piStack_58);
                          if (iVar7 == 0) {
                            if (piVar33 < piVar36) goto LAB_0c81553e;
                            break;
                          }
                          if (-1 < iVar7) break;
LAB_0c81553e:
                          piVar26 = (int *)piVar29[1];
                          piVar31 = piVar29 + 1;
                        } while ((int *)piVar29[1] != (int *)0x0);
LAB_0c81537e:
                        piVar28 = piVar36;
                        if (*piVar31 == 0) {
                          piVar33 = (int *)FUN_0c689664(0x1c);
                          piVar26 = piStack_40;
                          piVar28 = piStack_44;
                          if ((int)auStack_48 << 0x1f < 0) {
                            if (piStack_44 < (int *)0xb) {
                              *(char *)(piVar33 + 4) = (char)((int)piStack_44 << 1);
                              pcVar13 = (char *)((int)piVar33 + 0x11);
                            }
                            else {
                              piStack_58 = piStack_40;
                              if ((int *)0xffffffef < piStack_44) goto LAB_0c815598;
                              piStack_50 = (int *)((uint)(piStack_44 + 4) & 0xfffffff0);
                              pcVar13 = (char *)FUN_0c689664(piStack_50);
                              piVar33[4] = (uint)piStack_50 | 1;
                              piVar33[5] = (int)piVar28;
                              piVar33[6] = (int)pcVar13;
                            }
                            func_0x0c4c7d80(pcVar13,piVar26,(char *)((int)piVar28 + 1));
                          }
                          else {
                            piVar33[4] = (int)auStack_48;
                            piVar33[5] = (int)piStack_44;
                            piVar33[6] = (int)piStack_40;
                            piVar28 = piVar36;
                          }
                          piVar33[2] = (int)piVar29;
                          *piVar33 = 0;
                          piVar33[1] = 0;
                          *piVar31 = (int)piVar33;
                          if (*(int *)piVar42[8] != 0) {
                            piVar42[8] = *(int *)piVar42[8];
                          }
                          piVar36 = (int *)*piVar31;
                          piVar26 = (int *)piVar42[9];
                          piVar29 = (int *)0x1;
                          *(bool *)(piVar36 + 3) = piVar26 == piVar36;
                          while ((piVar26 != piVar36 &&
                                 (piVar27 = (int *)piVar36[2], (char)piVar27[3] == '\0'))) {
                            piVar17 = (int *)piVar27[2];
                            piVar31 = (int *)*piVar17;
                            if (piVar27 == piVar31) {
                              piVar31 = (int *)piVar17[1];
                              if ((piVar31 == (int *)0x0) || ((char)piVar31[3] != '\0')) {
                                if ((int *)*piVar27 != piVar36) {
                                  piVar36 = (int *)piVar27[1];
                                  iVar7 = *piVar36;
                                  piVar27[1] = iVar7;
                                  if (iVar7 != 0) {
                                    *(int **)(iVar7 + 8) = piVar27;
                                    piVar17 = (int *)piVar27[2];
                                  }
                                  piVar36[2] = (int)piVar17;
                                  piVar26 = (int *)*piVar17;
                                  if (piVar27 == piVar26) {
                                    *piVar17 = (int)piVar36;
                                  }
                                  if (piVar27 != piVar26) {
                                    piVar17[1] = (int)piVar36;
                                  }
                                  *piVar36 = (int)piVar27;
                                  piVar27[2] = (int)piVar36;
                                  piVar36 = piVar27;
                                }
                                iVar7 = piVar36[2];
                                *(undefined1 *)(iVar7 + 0xc) = 1;
                                piVar36 = *(int **)(iVar7 + 8);
                                *(undefined1 *)(piVar36 + 3) = 0;
                                iVar20 = *piVar36;
                                iVar7 = *(int *)(iVar20 + 4);
                                *piVar36 = iVar7;
                                if (iVar7 != 0) {
                                  *(int **)(iVar7 + 8) = piVar36;
                                }
                                piVar27 = (int *)piVar36[2];
                                *(int **)(iVar20 + 8) = piVar27;
                                piVar26 = (int *)*piVar27;
                                if (piVar36 == piVar26) {
                                  *piVar27 = iVar20;
                                }
                                if (piVar36 != piVar26) {
                                  piVar27[1] = iVar20;
                                }
                                *(int **)(iVar20 + 4) = piVar36;
                                piVar36[2] = iVar20;
                                break;
                              }
                            }
                            else if ((piVar31 == (int *)0x0) || ((char)piVar31[3] != '\0')) {
                              if ((int *)*piVar27 == piVar36) {
                                iVar7 = piVar36[1];
                                *piVar27 = iVar7;
                                if (iVar7 != 0) {
                                  *(int **)(iVar7 + 8) = piVar27;
                                  piVar17 = (int *)piVar27[2];
                                }
                                piVar36[2] = (int)piVar17;
                                piVar26 = (int *)*piVar17;
                                if (piVar27 == piVar26) {
                                  *piVar17 = (int)piVar36;
                                }
                                if (piVar27 != piVar26) {
                                  piVar17[1] = (int)piVar36;
                                }
                                piVar36[1] = (int)piVar27;
                                piVar27[2] = (int)piVar36;
                                piVar36 = piVar27;
                              }
                              iVar7 = piVar36[2];
                              *(undefined1 *)(iVar7 + 0xc) = 1;
                              iVar20 = *(int *)(iVar7 + 8);
                              *(undefined1 *)(iVar20 + 0xc) = 0;
                              piVar36 = *(int **)(iVar20 + 4);
                              iVar7 = *piVar36;
                              *(int *)(iVar20 + 4) = iVar7;
                              if (iVar7 != 0) {
                                *(int *)(iVar7 + 8) = iVar20;
                              }
                              piVar26 = *(int **)(iVar20 + 8);
                              piVar36[2] = (int)piVar26;
                              iVar7 = *piVar26;
                              if (iVar20 == iVar7) {
                                *piVar26 = (int)piVar36;
                              }
                              if (iVar20 != iVar7) {
                                piVar26[1] = (int)piVar36;
                              }
                              *piVar36 = iVar20;
                              *(int **)(iVar20 + 8) = piVar36;
                              break;
                            }
                            *(char *)(piVar27 + 3) = '\x01';
                            *(bool *)(piVar17 + 3) = piVar26 == piVar17;
                            *(char *)(piVar31 + 3) = '\x01';
                            piVar36 = piVar17;
                          }
                          piVar42[10] = piVar42[10] + 1;
                        }
                        piVar36 = piStack_40;
                        if (-1 < (int)auStack_48 << 0x1f) {
                          piVar36 = (int *)(auStack_48 + 1);
                        }
                        puVar14 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd,piVar36);
                        if ((int)auStack_48 << 0x1f < 0) {
                          puVar14 = (undefined4 *)
                                    FUN_0c688864(piStack_40,(uint)auStack_48 & 0xfffffffe);
                        }
                      }
LAB_0c81524e:
                      piVar37 = piVar37 + 4;
                      piVar36 = piVar28;
                    }
                    goto LAB_0c8151a8;
                  }
                  goto LAB_0c814f0e;
                }
                piVar26 = (int *)*piVar36;
                if (piVar29 == piVar26) {
                  piVar28 = (int *)piVar36[2];
                  goto LAB_0c8151da;
                }
LAB_0c815090:
                piVar36 = piVar36 + 8;
                if (piVar31 == piVar36) goto LAB_0c815098;
              }
LAB_0c815198:
              puVar14 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
              piVar28 = piVar37;
            }
          }
          piVar37 = piVar37 + 8;
        } while (piVar37 != piVar31);
      }
LAB_0c814f0e:
      puVar8 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
      return puVar8;
    }
LAB_0c8151a8:
    FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
    iVar7 = FUN_0c130b48(piVar36,piVar33,piVar38);
    if (iVar7 != 0) goto LAB_0c814fee;
    if (piVar42 < piVar31) {
LAB_0c814ff4:
      piVar28 = (int *)piVar29[1];
      piVar37 = piVar29 + 1;
      piVar42 = piVar29;
joined_r0x0c814e4c:
      if (piVar28 != (int *)0x0) {
        do {
          piVar29 = piVar28;
          if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
            piVar42 = (int *)piVar29[5];
            piVar36 = (int *)piVar29[6];
          }
          else {
            piVar42 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
            piVar36 = (int *)((int)piVar29 + 0x11);
          }
          piVar38 = piVar31;
          if (piVar42 <= piVar31) {
            piVar38 = piVar42;
          }
          iVar7 = FUN_0c130b48(piVar33,piVar36,piVar38);
          if (iVar7 == 0) {
            if (piVar42 <= piVar31) goto code_r0x0c814e7a;
          }
          else if (-1 < iVar7) goto LAB_0c8151b4;
          piVar28 = (int *)*piVar29;
          piVar42 = piVar29;
          piVar37 = piVar29;
          if ((int *)*piVar29 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c814f34;
    }
LAB_0c814e8e:
    iVar7 = *piVar37;
LAB_0c814e90:
    piVar42 = piVar29;
    if (iVar7 == 0) goto LAB_0c814f34;
  } while( true );
LAB_0c815098:
  piVar42 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar42 == piVar31) {
    iVar7 = piVar31[1];
    *piVar42 = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = piVar42;
      piVar26 = (int *)piVar42[2];
    }
    piVar31[2] = (int)piVar26;
    piVar28 = (int *)*piVar26;
    if (piVar42 == piVar28) {
      *piVar26 = (int)piVar31;
    }
    if (piVar42 != piVar28) {
      piVar26[1] = (int)piVar31;
    }
    piVar31[1] = (int)piVar42;
    piVar42[2] = (int)piVar31;
    piVar26 = (int *)piVar31[2];
    piVar42 = piVar31;
  }
  *(char *)(piVar42 + 3) = '\x01';
  *(char *)(piVar26 + 3) = '\0';
  piVar42 = (int *)piVar26[1];
  iVar7 = *piVar42;
  piVar26[1] = iVar7;
  if (iVar7 != 0) {
    *(int **)(iVar7 + 8) = piVar26;
  }
  puVar14 = (undefined4 *)piVar26[2];
  piVar42[2] = (int)puVar14;
  piVar28 = (int *)*puVar14;
  if (piVar28 == piVar26) {
    *puVar14 = piVar42;
  }
  if (piVar28 != piVar26) {
    puVar14[1] = piVar42;
  }
  *piVar42 = (int)piVar26;
  piVar26[2] = (int)piVar42;
  piStack_58[10] = piStack_58[10] + 1;
  goto LAB_0c814e94;
code_r0x0c814e7a:
  if (piVar42 < piVar31) {
    iVar7 = FUN_0c130b48(piVar36,piVar33,piVar38);
    if (iVar7 == 0) goto LAB_0c814ff4;
  }
  else {
    iVar7 = FUN_0c130b48(piVar36,piVar33,piVar38);
    if (iVar7 == 0) goto LAB_0c814e8e;
  }
LAB_0c814fee:
  if (-1 < iVar7) goto LAB_0c814e8e;
  goto LAB_0c814ff4;
LAB_0c8143f4:
  if ((int)((uint)*(ushort *)((int)puVar30 + 0x1e) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)((int)puVar30 + 0x1e) << 0x13) < 0) {
      puVar30 = puVar30 + 4;
    }
    else {
      puVar30 = (uint *)puVar30[6];
    }
    FUN_0c15d974(unaff_r7[3] + 0x2c,puVar30);
    puVar19 = (uint *)(uint)*(ushort *)((int)unaff_r10 + 0x1e);
LAB_0c81434e:
    puVar32 = (uint *)0x2cc953d4;
    puVar30 = (uint *)0x2cc953d4;
    do {
      puVar41 = puVar30;
      puVar30 = (uint *)((int)puVar41 + 1);
    } while (*(byte *)puVar30 != 0);
    puVar6 = puVar35;
    puVar39 = puVar40;
    if (puVar19 != (uint *)0x3) goto LAB_0c8142d8;
    puVar19 = (uint *)unaff_r10[6];
    puVar30 = (uint *)((int)puVar41 + -0x2cc953d3);
    unaff_r6 = puVar19 + unaff_r10[4] * 8;
    do {
      if (unaff_r6 == puVar19) goto LAB_0c8142bc;
      puVar34 = puVar35;
      puVar15 = unaff_r10;
      if (-1 < (int)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x15)) {
LAB_0c8142c8:
        do {
          puVar8 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar35 = unaff_r6;
LAB_0c8142d4:
          unaff_r6 = (uint *)puVar35[2];
          while ((unaff_r6 != puVar34 &&
                 (puVar8 = (undefined4 *)FUN_0c130b48(0x2cc9bc88,unaff_r6,puVar30),
                 puVar8 != (undefined4 *)0x0))) {
            do {
              while( true ) {
                unaff_r6 = puVar35 + 8;
                if (unaff_r6 == puVar32) {
                  return puVar8;
                }
                if (-1 < (int)((uint)*(ushort *)((int)puVar35 + 0x2e) << 0x15)) goto LAB_0c8142c8;
                if ((int)((uint)*(ushort *)((int)puVar35 + 0x2e) << 0x13) < 0) break;
                puVar35 = unaff_r6;
                if (puVar30 == (uint *)*unaff_r6) goto LAB_0c8142d4;
              }
              pbVar9 = (byte *)((int)puVar35 + 0x2d);
              puVar35 = unaff_r6;
            } while (puVar30 != (uint *)(0xd - (uint)*pbVar9));
          }
          if (puVar32 == puVar35) {
            return puVar8;
          }
          pcVar13 = (char *)0x2cc9bc88;
          do {
            pcVar13 = pcVar13 + 1;
          } while (*pcVar13 != '\0');
          puVar30 = (uint *)(pcVar13 + -(int)puVar34);
          puVar6 = puVar34;
          do {
            unaff_r6 = (uint *)((uint)*(ushort *)((int)puVar15 + 0xe) << 0x15);
            puVar34 = puVar6;
            if (-1 < (int)unaff_r6) goto LAB_0c8142c8;
            unaff_r10 = puVar15;
            if (-1 < (int)((uint)*(ushort *)((int)puVar15 + 0xe) << 0x13)) goto LAB_0c8142e4;
            puVar35 = puVar6;
            puVar40 = puVar39;
            if (puVar30 == (uint *)(0xd - (uint)*(byte *)((int)puVar15 + 0xd))) {
              while ((puVar15 == puVar35 ||
                     (iVar7 = FUN_0c130b48(0x2cc9bc88,puVar15,puVar30), iVar7 == 0))) {
                if (puVar32 == unaff_r10) goto LAB_0c8142bc;
                puVar6 = (uint *)0x2cb63990;
                pcVar13 = (char *)0x2cb63990;
                do {
                  pcVar18 = pcVar13;
                  pcVar13 = pcVar18 + 1;
                } while (*pcVar13 != '\0');
                puVar39 = puVar40;
                if (*(short *)((int)unaff_r10 + 0x1e) == 3) {
                  puVar30 = (uint *)unaff_r10[6];
                  puVar32 = puVar30 + unaff_r10[4] * 8;
                  puVar19 = (uint *)0x3;
                  puVar35 = puVar6;
                  if (puVar30 == puVar32) goto LAB_0c81434e;
                  puVar39 = (uint *)(pcVar18 + -0x2cb6398f);
                  unaff_r6 = puVar30;
                  puVar34 = puVar6;
                  puVar15 = unaff_r10;
                  goto LAB_0c814332;
                }
LAB_0c8142d8:
                FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8142e4:
                puVar35 = puVar6;
                puVar40 = puVar39;
                if (puVar30 != (uint *)*unaff_r10) break;
                puVar15 = (uint *)unaff_r10[2];
              }
            }
            puVar15 = unaff_r10 + 8;
            puVar6 = puVar35;
            unaff_r10 = puVar15;
            puVar39 = puVar40;
          } while (puVar15 != puVar32);
LAB_0c8142bc:
          FUN_0c124180(0x2cc8eadc,0x41e,0);
          puVar34 = puVar35;
          puVar15 = unaff_r10;
          puVar39 = puVar40;
        } while( true );
      }
      puVar8 = (undefined4 *)((uint)*(ushort *)((int)puVar19 + 0xe) << 0x13);
      if ((int)puVar8 < 0) {
        puVar41 = puVar19;
        if (puVar30 == (uint *)(0xd - (uint)*(byte *)((int)puVar19 + 0xd))) {
LAB_0c814430:
          if ((puVar41 == (uint *)0x2cc953d4) ||
             (puVar8 = (undefined4 *)FUN_0c130b48(0x2cc953d4,puVar41,puVar30),
             puVar8 == (undefined4 *)0x0)) {
            sVar22 = *(short *)((int)puVar19 + 0x1e);
            unaff_r7[2] = (uint)puVar19;
            puVar41 = puVar40;
            if (sVar22 != 3) goto LAB_0c81456e;
            unaff_r6 = (uint *)unaff_r7[3];
            unaff_r10 = *(uint **)(unaff_r7[2] + 0x18);
            sVar22 = 3;
            goto LAB_0c814452;
          }
        }
      }
      else if (puVar30 == (uint *)*puVar19) {
        puVar41 = (uint *)puVar19[2];
        goto LAB_0c814430;
      }
      puVar19 = puVar19 + 8;
    } while( true );
  }
  goto LAB_0c81441e;
LAB_0c814332:
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15)) goto LAB_0c8142c8;
  puVar35 = puVar34;
  unaff_r10 = puVar15;
  puVar40 = puVar39;
  if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
    puVar41 = unaff_r6;
    if (puVar39 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) goto LAB_0c81439c;
  }
  else if (puVar39 == (uint *)*unaff_r6) {
    puVar41 = (uint *)unaff_r6[2];
    goto LAB_0c81439c;
  }
LAB_0c814346:
  unaff_r6 = unaff_r6 + 8;
  puVar34 = puVar35;
  puVar15 = unaff_r10;
  puVar40 = puVar39;
  if (unaff_r6 == puVar32) goto LAB_0c81434e;
  goto LAB_0c814332;
LAB_0c81456e:
  pcVar18 = (char *)0x0;
  FUN_0c124180(0x2cc8eadc,0x43a);
  puVar6 = puVar35;
LAB_0c81457a:
  if (pcVar18 != (char *)*puVar6) goto LAB_0c814514;
  puVar35 = (uint *)puVar6[2];
  puVar39 = unaff_r6;
  puVar40 = puVar41;
  goto LAB_0c814586;
}


