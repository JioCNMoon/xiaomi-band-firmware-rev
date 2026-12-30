// FUN_0c81421c @ 0xc81421c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c81421c(uint *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  char cVar20;
  short sVar21;
  uint *puVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  uint *unaff_r5;
  char *pcVar28;
  uint *puVar29;
  uint *unaff_r6;
  uint *puVar30;
  int *piVar31;
  uint *unaff_r8;
  int *piVar32;
  uint *puVar33;
  uint *puVar34;
  int *piVar35;
  uint *unaff_r10;
  uint *puVar36;
  int *piVar37;
  uint *unaff_r11;
  uint *puVar38;
  int *piVar39;
  undefined4 uVar40;
  bool bVar41;
  undefined8 uVar42;
  int *piStack_d8;
  int *piStack_d0;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  int *piStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_ab;
  undefined2 uStack_a7;
  undefined1 uStack_a5;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined1 auStack_8b [7];
  uint *puStack_84;
  uint *puStack_80;
  uint uStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  undefined4 uStack_68;
  uint *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  uint uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint *puStack_34;
  uint *puStack_30;
  byte bStack_2c;
  
  puVar33 = (uint *)0x2cc9bc88;
  piVar13 = (int *)param_1[1];
  puStack_6c = param_1;
  pcVar28 = (char *)0x2cc9bc88;
  do {
    pcVar14 = pcVar28;
    pcVar28 = pcVar14 + 1;
  } while (*pcVar28 != '\0');
  puVar7 = puVar33;
  puVar36 = unaff_r11;
  if (*(short *)((int)piVar13 + 0xe) != 3) goto LAB_0c8142d8;
  puVar36 = (uint *)piVar13[2];
  unaff_r8 = puVar36 + *piVar13 * 8;
  if (puVar36 != unaff_r8) {
    unaff_r5 = (uint *)(pcVar14 + -0x2cc9bc87);
    unaff_r10 = puVar36;
    do {
      unaff_r6 = puVar36;
      if (-1 < (int)((uint)*(ushort *)((int)puVar36 + 0xe) << 0x15)) goto LAB_0c8142c8;
      if ((int)((uint)*(ushort *)((int)puVar36 + 0xe) << 0x13) < 0) {
        if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)puVar36 + 0xd))) goto LAB_0c81427a;
      }
      else if (unaff_r5 == (uint *)*puVar36) {
        while( true ) {
          puVar36 = (uint *)unaff_r6[2];
LAB_0c81427a:
          if ((puVar36 != puVar33) &&
             (param_1 = (uint *)FUN_0c130b48(0x2cc9bc88,puVar36,unaff_r5), puVar36 = unaff_r6,
             param_1 != (uint *)0x0)) break;
          if (unaff_r8 == unaff_r6) {
            return param_1;
          }
          pcVar28 = (char *)0x2cc9bc88;
          do {
            pcVar28 = pcVar28 + 1;
          } while (*pcVar28 != '\0');
          unaff_r5 = (uint *)(pcVar28 + -(int)puVar33);
          puVar7 = puVar33;
          puVar22 = unaff_r10;
          puVar36 = unaff_r11;
          do {
            unaff_r6 = (uint *)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x15);
            puVar33 = puVar7;
            unaff_r10 = puVar22;
            unaff_r11 = puVar36;
            if (-1 < (int)unaff_r6) goto LAB_0c8142c8;
            if (-1 < (int)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x13)) goto LAB_0c8142e4;
            puVar34 = puVar7;
            puVar38 = puVar36;
            if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)puVar22 + 0xd))) {
              while ((puVar22 == puVar34 ||
                     (iVar6 = FUN_0c130b48(0x2cc9bc88,puVar22,unaff_r5), iVar6 == 0))) {
                if (unaff_r8 == unaff_r10) goto LAB_0c8142bc;
                puVar34 = (uint *)0x2cb63990;
                pcVar28 = (char *)0x2cb63990;
                do {
                  pcVar14 = pcVar28;
                  pcVar28 = pcVar14 + 1;
                } while (*pcVar28 != '\0');
                puVar7 = puVar34;
                puVar36 = puVar38;
                if (*(short *)((int)unaff_r10 + 0x1e) == 3) {
                  unaff_r5 = (uint *)unaff_r10[6];
                  unaff_r8 = unaff_r5 + unaff_r10[4] * 8;
                  puVar22 = (uint *)0x3;
                  if (unaff_r5 == unaff_r8) goto LAB_0c81434e;
                  puVar38 = (uint *)(pcVar14 + -0x2cb6398f);
                  puVar36 = unaff_r5;
                  while (unaff_r6 = puVar36, puVar33 = puVar34, unaff_r11 = puVar38,
                        (int)((uint)*(ushort *)((int)puVar36 + 0xe) << 0x15) < 0) {
                    if ((int)((uint)*(ushort *)((int)puVar36 + 0xe) << 0x13) < 0) {
                      if (puVar38 == (uint *)(0xd - (uint)*(byte *)((int)puVar36 + 0xd)))
                      goto LAB_0c81439c;
                    }
                    else if (puVar38 == (uint *)*puVar36) {
                      unaff_r6 = (uint *)puVar36[2];
                      goto LAB_0c81439c;
                    }
LAB_0c814346:
                    unaff_r6 = puVar36 + 8;
                    puVar36 = unaff_r6;
                    if (unaff_r6 == unaff_r8) {
LAB_0c81434e:
                      unaff_r8 = (uint *)0x2cc953d4;
                      unaff_r5 = (uint *)0x2cc953d4;
                      do {
                        puVar33 = unaff_r5;
                        unaff_r5 = (uint *)((int)puVar33 + 1);
                      } while (*(byte *)unaff_r5 != 0);
                      puVar7 = puVar34;
                      puVar36 = puVar38;
                      if (puVar22 == (uint *)0x3) {
                        puVar22 = (uint *)unaff_r10[6];
                        unaff_r5 = (uint *)((int)puVar33 + -0x2cc953d3);
                        unaff_r6 = puVar22 + unaff_r10[4] * 8;
                        do {
                          if (unaff_r6 == puVar22) goto LAB_0c8142bc;
                          puVar33 = puVar34;
                          unaff_r11 = puVar38;
                          if (-1 < (int)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x15))
                          goto LAB_0c8142c8;
                          puVar33 = (uint *)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x13);
                          if ((int)puVar33 < 0) {
                            puVar7 = puVar22;
                            if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)puVar22 + 0xd))) {
LAB_0c814430:
                              if ((puVar7 == (uint *)0x2cc953d4) ||
                                 (puVar33 = (uint *)FUN_0c130b48(0x2cc953d4,puVar7,unaff_r5),
                                 puVar33 == (uint *)0x0)) goto LAB_0c814440;
                            }
                          }
                          else if (unaff_r5 == (uint *)*puVar22) {
                            puVar7 = (uint *)puVar22[2];
                            goto LAB_0c814430;
                          }
                          puVar22 = puVar22 + 8;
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
                puVar34 = puVar7;
                puVar38 = puVar36;
                if (unaff_r5 != (uint *)*unaff_r10) break;
                puVar22 = (uint *)unaff_r10[2];
              }
            }
            unaff_r10 = unaff_r10 + 8;
            puVar7 = puVar34;
            puVar22 = unaff_r10;
            puVar36 = puVar38;
          } while (unaff_r10 != unaff_r8);
LAB_0c8142bc:
          FUN_0c124180(0x2cc8eadc,0x41e,0);
          puVar33 = puVar34;
          unaff_r11 = puVar38;
LAB_0c8142c8:
          param_1 = (uint *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
        }
      }
      puVar36 = puVar36 + 8;
    } while (puVar36 != unaff_r8);
  }
  return param_1;
LAB_0c814440:
  puVar29 = unaff_r5;
  puVar7 = unaff_r6;
  puVar30 = puVar34;
  puStack_70 = puVar22;
  if (*(short *)((int)puVar22 + 0x1e) != 3) {
LAB_0c81456e:
    puVar17 = (uint *)0x0;
    FUN_0c124180(0x2cc8eadc,0x43a);
    goto LAB_0c81457a;
  }
  unaff_r10 = (uint *)puVar22[6];
  sVar21 = 3;
  unaff_r6 = puStack_6c;
LAB_0c814452:
  if (sVar21 != 3) {
    FUN_0c124180(0x2cc8eadc,0x43d,0);
    puVar29 = unaff_r5;
    puVar7 = unaff_r6;
    puVar30 = puVar34;
    puVar36 = puVar38;
    goto LAB_0c81456e;
  }
  if (unaff_r10 == (uint *)(puStack_70[6] + puStack_70[4] * 0x20)) {
    return puVar33;
  }
  if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15) < 0) {
    puVar33 = unaff_r10;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13)) {
      puVar33 = (uint *)unaff_r10[2];
    }
    puVar7 = (uint *)func_0x0c4c85b0(puVar33);
    if (puVar7 < (uint *)0xb) {
      uStack_68 = CONCAT31(uStack_68._1_3_,(char)((int)puVar7 << 1));
      iVar6 = (int)&uStack_68 + 1;
      if (puVar7 != (uint *)0x0) goto LAB_0c814556;
    }
    else {
      iVar6 = FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
      uStack_68 = (uint)(puVar7 + 4) & 0xfffffff0 | 1;
      puStack_64 = puVar7;
      iStack_60 = iVar6;
LAB_0c814556:
      func_0x0c4c7d80(iVar6,puVar33,puVar7);
    }
    unaff_r8 = &uStack_50;
    *(byte *)(iVar6 + (int)puVar7) = 0;
    unaff_r5 = &uStack_38;
    uStack_50 = 0;
    uStack_44 = 0;
    uStack_38 = 0;
    puStack_4c = (uint *)0x0;
    puStack_48 = (uint *)0x0;
    bStack_2c = 0;
    puStack_40 = (uint *)0x0;
    puStack_3c = (uint *)0x0;
    puStack_34 = (uint *)0x0;
    puStack_30 = (uint *)0x0;
    FUN_0c15daf8(unaff_r8,&uStack_68);
    pcVar28 = (char *)0x2cc99500;
    do {
      pcVar14 = pcVar28;
      pcVar28 = pcVar14 + 1;
    } while (*pcVar14 != '\0');
    puVar36 = (uint *)0x2cc99500;
    if (*(short *)((int)unaff_r10 + 0x1e) == 3) {
      puVar22 = (uint *)unaff_r10[6];
      puVar7 = (uint *)0x2cc99500;
      puVar17 = (uint *)(pcVar14 + -0x2cc99500);
      puStack_74 = puVar22 + unaff_r10[4] * 8;
      puVar29 = unaff_r5;
      puVar34 = puVar22;
      puVar36 = (uint *)0x2cc99500;
      puStack_6c = unaff_r6;
      while (puVar30 = puStack_6c, puVar34 != puStack_74) {
        unaff_r5 = puVar29;
        unaff_r6 = puVar7;
        puVar33 = puVar34;
        unaff_r11 = puVar36;
        if (-1 < (int)((uint)*(ushort *)((int)puVar34 + 0xe) << 0x15)) goto LAB_0c8142c8;
        puVar30 = puVar34;
        if ((int)((uint)*(ushort *)((int)puVar34 + 0xe) << 0x13) < 0) {
          puVar38 = puVar36;
          if (puVar17 == (uint *)(0xd - (uint)*(byte *)((int)puVar34 + 0xd))) {
LAB_0c814586:
            puVar29 = unaff_r5;
            puVar36 = puVar38;
            if ((puVar34 == puVar38) ||
               (puStack_78 = puVar17, iVar6 = FUN_0c130b48(0x2cc99500), puVar17 = puStack_78,
               iVar6 == 0)) goto LAB_0c81459c;
          }
        }
        else {
LAB_0c81457a:
          if (puVar17 == (uint *)*puVar30) {
            puVar34 = (uint *)puVar30[2];
            unaff_r5 = puVar29;
            puVar38 = puVar36;
            goto LAB_0c814586;
          }
        }
        puVar34 = puVar30 + 8;
      }
      FUN_0c85475c(3,0x2cc9bcf8,0x2cc9bcb4,0x105);
      goto LAB_0c8145de;
    }
    goto LAB_0c8142d8;
  }
  goto LAB_0c81441e;
LAB_0c81459c:
  do {
    puVar34 = puVar7;
    unaff_r6 = puStack_6c;
    puVar7 = (uint *)((int)puVar34 + 1);
  } while ((byte)*puVar34 != 0);
  puVar34 = (uint *)((int)puVar34 - (int)puVar38);
  do {
    if (puStack_74 == puVar22) goto LAB_0c8142bc;
    puVar33 = puVar34;
    unaff_r11 = puVar38;
    if (-1 < (int)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x13) < 0) {
      puVar33 = puVar22;
      if (puVar34 == (uint *)(0xd - (uint)*(byte *)((int)puVar22 + 0xd))) {
LAB_0c81463e:
        if ((puVar33 == puVar38) || (iVar6 = FUN_0c130b48(0x2cc99500,puVar33,puVar34), iVar6 == 0))
        break;
      }
    }
    else if (puVar34 == (uint *)*puVar22) {
      puVar33 = (uint *)puVar22[2];
      goto LAB_0c81463e;
    }
    puVar22 = puVar22 + 8;
  } while( true );
  if (-1 < (int)((uint)*(ushort *)((int)puVar22 + 0x1e) << 0x15)) goto LAB_0c81441e;
  if ((int)((uint)*(ushort *)((int)puVar22 + 0x1e) << 0x13) < 0) {
    puVar22 = puVar22 + 4;
  }
  else {
    puVar22 = (uint *)puVar22[6];
  }
  FUN_0c15d974(&uStack_44,puVar22);
  puVar34 = (uint *)0x2cc87dd4;
  puVar7 = (uint *)0x2cc87dd4;
  pcVar28 = (char *)0x2cc87dd4;
  do {
    pcVar14 = pcVar28;
    pcVar28 = pcVar14 + 1;
  } while (*pcVar14 != '\0');
  puVar38 = (uint *)(pcVar14 + -0x2cc87dd4);
  if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
  puVar22 = (uint *)unaff_r10[6];
  puStack_74 = puVar22 + unaff_r10[4] * 8;
  puStack_6c = unaff_r6;
  for (unaff_r11 = puVar22; unaff_r6 = puStack_6c, unaff_r11 != puStack_74;
      unaff_r11 = unaff_r11 + 8) {
    unaff_r6 = puVar34;
    puVar33 = puVar34;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x13) < 0) {
      puVar33 = unaff_r11;
      if (puVar38 != (uint *)(0xd - (uint)*(byte *)((int)unaff_r11 + 0xd))) goto LAB_0c8146bc;
LAB_0c81475a:
      if ((puVar33 != (uint *)0x2cc87dd4) &&
         (puStack_78 = puVar38, iVar6 = FUN_0c130b48(0x2cc87dd4), puVar38 = puStack_78, iVar6 != 0))
      goto LAB_0c8146bc;
      unaff_r6 = puStack_6c;
      pcVar28 = (char *)0x2cc87dd4;
      do {
        pcVar14 = pcVar28;
        pcVar28 = pcVar14 + 1;
      } while (*pcVar14 != '\0');
      puVar38 = (uint *)0x2cc87dd4;
      puVar36 = (uint *)(pcVar14 + -0x2cc87dd4);
      while( true ) {
        if (puVar22 == puStack_74) goto LAB_0c8142bc;
        puVar33 = puVar7;
        unaff_r11 = puVar38;
        if (-1 < (int)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x15)) break;
        if ((int)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x13) < 0) {
          puVar33 = puVar22;
          if (puVar36 != (uint *)(0xd - (uint)*(byte *)((int)puVar22 + 0xd))) goto LAB_0c8147a2;
LAB_0c81481e:
          if ((puVar33 != (uint *)0x2cc87dd4) &&
             (puStack_6c = puVar36, iVar6 = FUN_0c130b48(0x2cc87dd4), puVar36 = puStack_6c,
             iVar6 != 0)) goto LAB_0c8147a2;
          if ((int)((uint)*(ushort *)((int)puVar22 + 0x1e) << 0x15) < 0) {
            if ((int)((uint)*(ushort *)((int)puVar22 + 0x1e) << 0x13) < 0) {
              puVar22 = puVar22 + 4;
            }
            else {
              puVar22 = (uint *)puVar22[6];
            }
            FUN_0c15d974(unaff_r5,puVar22);
            goto LAB_0c8146f2;
          }
          goto LAB_0c81441e;
        }
        if (puVar36 == (uint *)*puVar22) {
          puVar33 = (uint *)puVar22[2];
          goto LAB_0c81481e;
        }
LAB_0c8147a2:
        puVar22 = puVar22 + 8;
      }
      goto LAB_0c8142c8;
    }
    if (puVar38 == (uint *)*unaff_r11) {
      puVar33 = (uint *)unaff_r11[2];
      goto LAB_0c81475a;
    }
LAB_0c8146bc:
  }
  FUN_0c15dee8(&uStack_5c,0x2cb47aa8,unaff_r8);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(puStack_30,uStack_38 & 0xfffffffe);
  }
  *unaff_r5 = uStack_5c;
  unaff_r5[1] = uStack_58;
  unaff_r5[2] = uStack_54;
LAB_0c8146f2:
  puVar38 = (uint *)0x2cc9bc90;
  puVar36 = (uint *)0x2cc9bc90;
  pcVar28 = (char *)0x2cc9bc90;
  do {
    pcVar14 = pcVar28;
    pcVar28 = pcVar14 + 1;
  } while (*pcVar14 != '\0');
  puVar34 = (uint *)(pcVar14 + -0x2cc9bc90);
  if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
  puVar22 = (uint *)unaff_r10[6];
  puStack_6c = unaff_r6;
  unaff_r6 = (uint *)0x2cc9bc90;
  puStack_74 = puVar22 + unaff_r10[4] * 8;
  puVar33 = puVar22;
  while( true ) {
    puVar30 = puStack_6c;
    if (puStack_74 == puVar33) goto LAB_0c81484c;
    unaff_r11 = puVar38;
    if (-1 < (int)((uint)*(ushort *)((int)puVar33 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)puVar33 + 0xe) << 0x13) < 0) break;
    if (puVar34 == (uint *)*puVar33) {
      puVar7 = (uint *)puVar33[2];
      goto LAB_0c8147b2;
    }
LAB_0c814748:
    puVar33 = puVar33 + 8;
  }
  puVar7 = puVar33;
  if (puVar34 != (uint *)(0xd - (uint)*(byte *)((int)puVar33 + 0xd))) goto LAB_0c814748;
LAB_0c8147b2:
  if ((puVar7 != (uint *)0x2cc9bc90) &&
     (puStack_78 = puVar34, iVar6 = FUN_0c130b48(0x2cc9bc90), puVar34 = puStack_78, iVar6 != 0))
  goto LAB_0c814748;
  unaff_r6 = puStack_6c;
  pcVar28 = (char *)0x2cc9bc90;
  do {
    pcVar14 = pcVar28;
    pcVar28 = pcVar14 + 1;
  } while (*pcVar14 != '\0');
  puVar34 = (uint *)0x2cc9bc90;
  puVar7 = (uint *)(pcVar14 + -0x2cc9bc90);
  while( true ) {
    if (puVar22 == puStack_74) goto LAB_0c8142bc;
    puVar33 = puVar34;
    unaff_r11 = puVar36;
    if (-1 < (int)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)puVar22 + 0xe) << 0x13) < 0) break;
    if (puVar7 == (uint *)*puVar22) {
      puVar33 = (uint *)puVar22[2];
      goto LAB_0c814aa2;
    }
LAB_0c8147fc:
    puVar22 = puVar22 + 8;
  }
  puVar33 = puVar22;
  if (puVar7 != (uint *)(0xd - (uint)*(byte *)((int)puVar22 + 0xd))) goto LAB_0c8147fc;
LAB_0c814aa2:
  if ((puVar33 != (uint *)0x2cc9bc90) &&
     (puStack_6c = puVar7, iVar6 = FUN_0c130b48(0x2cc9bc90), puVar7 = puStack_6c, iVar6 != 0))
  goto LAB_0c8147fc;
  if (-1 < (int)((uint)*(ushort *)((int)puVar22 + 0x1e) << 0x15)) goto LAB_0c81441e;
  if ((int)((uint)*(ushort *)((int)puVar22 + 0x1e) << 0x13) < 0) {
    puVar22 = puVar22 + 4;
  }
  else {
    puVar22 = (uint *)puVar22[6];
  }
  uVar9 = func_0x0c4c85b0(puVar22);
  if (uVar9 < 0xb) {
    uStack_5c = CONCAT31(uStack_5c._1_3_,(char)(uVar9 << 1));
    uVar18 = (int)&uStack_5c + 1;
    if (uVar9 != 0) goto LAB_0c814c7a;
  }
  else {
    puVar36 = (uint *)(uVar9 + 0x10 & 0xfffffff0);
    uVar18 = FUN_0c689664(puVar36);
    uStack_5c = (uint)puVar36 | 1;
    uStack_58 = uVar9;
    uStack_54 = uVar18;
LAB_0c814c7a:
    uVar18 = func_0x0c4c7d80(uVar18,puVar22,uVar9);
  }
  *(undefined1 *)(uVar18 + uVar9) = 0;
  if ((int)(uStack_5c << 0x1f) < 0) {
    if (uStack_58 != 10) {
LAB_0c814afa:
      puStack_80 = (uint *)uStack_54;
      if (uStack_58 == 8) goto LAB_0c814ca8;
      goto LAB_0c814b02;
    }
LAB_0c814c24:
    puStack_80 = (uint *)0xa;
    iVar6 = FUN_0c15da8c(&uStack_5c,0,0xffffffff,0x2cc9bc9c);
    if (iVar6 != 0) {
      if (-1 < (int)(uStack_5c << 0x1f)) goto LAB_0c814c48;
      goto LAB_0c814afa;
    }
    bStack_2c = 1;
  }
  else {
    if ((byte)uStack_5c >> 1 == 10) goto LAB_0c814c24;
LAB_0c814c48:
    if ((byte)uStack_5c >> 1 == 8) {
LAB_0c814ca8:
      puStack_80 = (uint *)0x8;
      iVar6 = FUN_0c15da8c(&uStack_5c,0,0xffffffff,_FUN_0c814d1c);
      if (iVar6 == 0) {
        bStack_2c = 0;
        goto LAB_0c814b12;
      }
      puStack_80 = (uint *)uStack_54;
      if ((int)(uStack_5c << 0x1f) < 0) goto LAB_0c814b02;
    }
    puStack_80 = (uint *)((int)&uStack_5c + 1);
LAB_0c814b02:
    FUN_0c85475c(3,0x2cc9bcc0,0x2cc9bcb4,0x118);
  }
LAB_0c814b12:
  puVar30 = unaff_r6;
  if ((int)(uStack_5c << 0x1f) < 0) {
    FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
  }
LAB_0c81484c:
  puVar7 = puStack_48;
  puVar33 = puStack_4c;
  puVar34 = (uint *)puVar30[6];
  if ((uint *)puVar30[7] == puVar34) {
    puVar34 = (uint *)((int)puVar30[7] - puVar30[5]);
    iVar6 = (int)puVar34 >> 3;
    uVar9 = iVar6 * -0x33333333 + 1;
    if (uVar9 < 0x6666667) {
      if (puVar34 < (uint *)0x7fffffd1) {
        uVar18 = iVar6 * -0x66666666;
        if (((uint)(iVar6 * -0x66666666) < uVar9) || (uVar9 = uVar18, uVar18 != 0))
        goto LAB_0c814a12;
      }
      else {
        uVar9 = 0x6666666;
LAB_0c814a12:
        uVar18 = uVar9;
        uVar9 = FUN_0c689664(uVar18 * 0x28);
      }
      puVar7 = puStack_48;
      puVar33 = puStack_4c;
      puVar36 = (uint *)(uVar18 * 0x28 + uVar9);
      puVar22 = (uint *)(uVar9 + (int)puVar34);
      if (puVar22 != (uint *)0x0) {
        if ((int)(uStack_50 << 0x1f) < 0) {
          if (puStack_4c < (uint *)0xb) {
            pbVar8 = (byte *)((int)puVar22 + 1);
            *(byte *)puVar22 = (byte)((int)puStack_4c << 1);
          }
          else {
            unaff_r8 = puStack_4c;
            puVar34 = puStack_48;
            if ((uint *)0xffffffef < puStack_4c) goto LAB_0c814d12;
            puStack_6c = (uint *)((uint)(puStack_4c + 4) & 0xfffffff0);
            pbVar8 = (byte *)FUN_0c689664(puStack_6c);
            puVar22[2] = (uint)pbVar8;
            *puVar22 = (uint)puStack_6c | 1;
            puVar22[1] = (uint)puVar33;
          }
          func_0x0c4c7d80(pbVar8,puVar7,(byte *)((int)puVar33 + 1));
        }
        else {
          uVar9 = unaff_r8[1];
          uVar18 = unaff_r8[2];
          *puVar22 = *unaff_r8;
          puVar22[1] = uVar9;
          puVar22[2] = uVar18;
          puVar33 = unaff_r8;
        }
        puVar7 = puStack_3c;
        unaff_r8 = puStack_40;
        if ((int)(uStack_44 << 0x1f) < 0) {
          if (puStack_40 < (uint *)0xb) {
            *(byte *)(puVar22 + 3) = (byte)((int)puStack_40 << 1);
            pbVar8 = (byte *)((int)puVar22 + 0xd);
          }
          else {
            puVar34 = puStack_3c;
            if ((uint *)0xffffffef < puStack_40) goto LAB_0c814d12;
            puStack_6c = (uint *)((uint)(puStack_40 + 4) & 0xfffffff0);
            pbVar8 = (byte *)FUN_0c689664(puStack_6c);
            puVar22[5] = (uint)pbVar8;
            puVar22[3] = (uint)puStack_6c | 1;
            puVar22[4] = (uint)unaff_r8;
          }
          func_0x0c4c7d80(pbVar8,puVar7,(byte *)((int)unaff_r8 + 1));
        }
        else {
          puVar22[3] = uStack_44;
          puVar22[4] = (uint)puStack_40;
          puVar22[5] = (uint)puStack_3c;
          unaff_r8 = puVar33;
        }
        puVar7 = puStack_30;
        puVar33 = puStack_34;
        if ((int)(uStack_38 << 0x1f) < 0) {
          if (puStack_34 < (uint *)0xb) {
            *(byte *)(puVar22 + 6) = (byte)((int)puStack_34 << 1);
            pbVar8 = (byte *)((int)puVar22 + 0x19);
          }
          else {
            puVar34 = puStack_30;
            if ((uint *)0xffffffef < puStack_34) goto LAB_0c814d12;
            puVar34 = puStack_34 + 4;
            pbVar8 = (byte *)FUN_0c689664((uint)puVar34 & 0xfffffff0);
            puVar22[6] = (uint)puVar34 & 0xfffffff0 | 1;
            puVar22[7] = (uint)puVar33;
            puVar22[8] = (uint)pbVar8;
          }
          func_0x0c4c7d80(pbVar8,puVar7,(byte *)((int)puVar33 + 1));
        }
        else {
          uVar9 = unaff_r5[1];
          uVar18 = unaff_r5[2];
          puVar22[6] = *unaff_r5;
          puVar22[7] = uVar9;
          puVar22[8] = uVar18;
        }
        *(byte *)(puVar22 + 9) = bStack_2c;
      }
      puVar34 = (uint *)puVar30[6];
      puVar38 = (uint *)puVar30[5];
      puStack_78 = puVar22 + 10;
      puVar33 = puVar34;
      puVar7 = puVar22;
      while (puVar38 != puVar33) {
        puVar29 = puVar33 + -10;
        uVar9 = puVar33[-9];
        uVar18 = puVar33[-8];
        puVar7[-10] = *puVar29;
        puVar7[-9] = uVar9;
        puVar7[-8] = uVar18;
        *puVar29 = 0;
        puVar33[-9] = 0;
        puVar33[-8] = 0;
        uVar9 = puVar33[-6];
        uVar18 = puVar33[-5];
        puVar7[-7] = puVar33[-7];
        puVar7[-6] = uVar9;
        puVar7[-5] = uVar18;
        puVar33[-7] = 0;
        puVar33[-6] = 0;
        puVar33[-5] = 0;
        uVar9 = puVar33[-3];
        uVar18 = puVar33[-2];
        puVar7[-4] = puVar33[-4];
        puVar7[-3] = uVar9;
        puVar7[-2] = uVar18;
        puVar33[-4] = 0;
        puVar33[-3] = 0;
        puVar33[-2] = 0;
        *(byte *)(puVar7 + -1) = (byte)puVar33[-1];
        puVar33 = puVar29;
        puVar7 = puVar7 + -10;
      }
      puVar29 = (uint *)puVar30[5];
      unaff_r8 = (uint *)puVar30[7];
      puVar30[5] = (uint)(puVar22 +
                         (((uint)((int)puVar34 - (int)puVar38) >> 3) * 0xccccccd & 0x1fffffff) * -10
                         );
      puVar30[7] = (uint)puVar36;
      puVar33 = (uint *)puVar30[6];
      puVar30[6] = (uint)puStack_78;
      puStack_74 = puVar36;
      puStack_6c = puVar22;
      while (puVar7 = puVar33, puVar29 != puVar7) {
        puVar33 = puVar7 + -10;
        if ((int)((uint)(byte)puVar7[-4] << 0x1f) < 0) {
          FUN_0c688864(puVar7[-2],puVar7[-4] & 0xfffffffe);
        }
        if ((int)((uint)(byte)puVar7[-7] << 0x1f) < 0) {
          FUN_0c688864(puVar7[-5],puVar7[-7] & 0xfffffffe);
        }
        if ((int)((uint)(byte)*puVar33 << 0x1f) < 0) {
          FUN_0c688864(puVar7[-8],*puVar33 & 0xfffffffe);
        }
      }
      if (puVar29 != (uint *)0x0) {
        FUN_0c688864(puVar29,(int)unaff_r8 - (int)puVar29);
      }
      goto LAB_0c8145de;
    }
LAB_0c814d12:
    uVar40 = 0xc814d17;
    uVar42 = heapcheck();
    puVar7 = puStack_70;
    puVar33 = puStack_80;
    piStack_d8 = (int *)uVar42;
    uStack_7c = uStack_68;
    puStack_84 = puStack_6c;
    auStack_8b._3_4_ = puStack_78;
    puStack_80 = puVar30;
    puStack_78 = unaff_r8;
    puStack_74 = puVar34;
    puStack_70 = unaff_r10;
    puStack_6c = puVar36;
    uStack_68 = uVar40;
    piVar10 = (int *)FUN_0c689664(0x10,(int)((ulonglong)uVar42 >> 0x20),puVar33,puVar7);
    piVar37 = (int *)0x14;
    *(char *)((int)piVar10 + 0xd) = '\0';
    cVar20 = cRam2cc95030;
    iVar19 = iRam2cc9502c;
    iVar6 = iRam2cc95028;
    auStack_bc = (undefined1  [4])0x11;
    uStack_b8 = 0xd;
    *piVar10 = iRam2cc95024;
    piVar10[1] = iVar6;
    *(char *)(piVar10 + 3) = cVar20;
    uStack_a7 = uRam2cc95064;
    uStack_ab = uRam2cc95060;
    uVar40 = uRam2cc9505c;
    piVar10[2] = iVar19;
    uStack_b0 = CONCAT31((int3)uVar40,0x14);
    uStack_ac = (undefined1)((uint)uVar40 >> 0x18);
    uStack_a5 = 0;
    piStack_b4 = piVar10;
    piVar11 = (int *)FUN_0c689664(0x20);
    *(char *)(piVar11 + 6) = '\0';
    iVar5 = iRam2cc9bd38;
    iVar19 = iRam2cc9bd34;
    iVar6 = iRam2cc9bd30;
    uStack_a0 = 0x18;
    *piVar11 = iRam2cc9bd2c;
    piVar11[1] = iVar6;
    piVar11[2] = iVar19;
    iVar19 = iRam2cc9bd40;
    iVar6 = iRam2cc9bd3c;
    piVar11[3] = iVar5;
    piVar11[4] = iVar6;
    piVar11[5] = iVar19;
    uStack_a4 = 0x21;
    piStack_9c = piVar11;
    puVar12 = (undefined4 *)FUN_0c689664(0x20);
    uStack_98 = 0x21;
    piVar23 = piStack_d8 + 9;
    *(undefined1 *)(puVar12 + 5) = 0;
    uVar3 = uRam2cc9514c;
    uVar2 = uRam2cc95148;
    uVar40 = uRam2cc95144;
    *puVar12 = uRam2cc95140;
    uVar4 = uRam2cc95150;
    piVar13 = (int *)(auStack_bc + 1);
    uStack_94 = 0x14;
    puVar12[1] = uVar40;
    puVar12[2] = uVar2;
    puVar12[3] = uVar3;
    puVar12[4] = uVar4;
    piStack_d0 = piVar13;
    puStack_90 = puVar12;
    goto LAB_0c814de4;
  }
  if (puVar34 != (uint *)0x0) {
    if ((int)(uStack_50 << 0x1f) < 0) {
      if (puStack_4c < (uint *)0xb) {
        pbVar8 = (byte *)((int)puVar34 + 1);
        *(byte *)puVar34 = (byte)((int)puStack_4c << 1);
      }
      else {
        unaff_r8 = puStack_4c;
        puVar36 = puStack_48;
        if ((uint *)0xffffffef < puStack_4c) goto LAB_0c814d12;
        puStack_6c = (uint *)((uint)(puStack_4c + 4) & 0xfffffff0);
        pbVar8 = (byte *)FUN_0c689664(puStack_6c);
        puVar34[2] = (uint)pbVar8;
        *puVar34 = (uint)puStack_6c | 1;
        puVar34[1] = (uint)puVar33;
      }
      func_0x0c4c7d80(pbVar8,puVar7,(byte *)((int)puVar33 + 1));
    }
    else {
      uVar9 = unaff_r8[1];
      uVar18 = unaff_r8[2];
      *puVar34 = *unaff_r8;
      puVar34[1] = uVar9;
      puVar34[2] = uVar18;
      puVar33 = unaff_r8;
      puVar7 = puVar36;
    }
    puVar22 = puStack_3c;
    unaff_r8 = puStack_40;
    if ((int)(uStack_44 << 0x1f) < 0) {
      if (puStack_40 < (uint *)0xb) {
        *(byte *)(puVar34 + 3) = (byte)((int)puStack_40 << 1);
        pbVar8 = (byte *)((int)puVar34 + 0xd);
      }
      else {
        puVar36 = puStack_3c;
        if ((uint *)0xffffffef < puStack_40) goto LAB_0c814d12;
        puStack_6c = (uint *)((uint)(puStack_40 + 4) & 0xfffffff0);
        pbVar8 = (byte *)FUN_0c689664(puStack_6c);
        puVar34[5] = (uint)pbVar8;
        puVar34[3] = (uint)puStack_6c | 1;
        puVar34[4] = (uint)unaff_r8;
      }
      func_0x0c4c7d80(pbVar8,puVar22,(byte *)((int)unaff_r8 + 1));
    }
    else {
      puVar34[3] = uStack_44;
      puVar34[4] = (uint)puStack_40;
      puVar34[5] = (uint)puStack_3c;
      unaff_r8 = puVar33;
      puVar22 = puVar7;
    }
    puVar36 = puStack_30;
    puVar29 = puStack_34;
    if ((int)(uStack_38 << 0x1f) < 0) {
      if (puStack_34 < (uint *)0xb) {
        *(byte *)(puVar34 + 6) = (byte)((int)puStack_34 << 1);
        pbVar8 = (byte *)((int)puVar34 + 0x19);
      }
      else {
        if ((uint *)0xffffffef < puStack_34) goto LAB_0c814d12;
        unaff_r8 = (uint *)((uint)(puStack_34 + 4) & 0xfffffff0);
        pbVar8 = (byte *)FUN_0c689664(unaff_r8);
        puVar34[6] = (uint)unaff_r8 | 1;
        puVar34[7] = (uint)puVar29;
        puVar34[8] = (uint)pbVar8;
      }
      func_0x0c4c7d80(pbVar8,puVar36,(byte *)((int)puVar29 + 1));
    }
    else {
      uVar9 = unaff_r5[1];
      uVar18 = unaff_r5[2];
      puVar34[6] = *unaff_r5;
      puVar34[7] = uVar9;
      puVar34[8] = uVar18;
      puVar29 = unaff_r5;
      puVar36 = puVar22;
    }
    *(byte *)(puVar34 + 9) = bStack_2c;
  }
  puVar30[6] = (uint)(puVar34 + 10);
LAB_0c8145de:
  puVar22 = (uint *)(uStack_38 << 0x1f);
  if ((int)puVar22 < 0) {
    FUN_0c688864(puStack_30,uStack_38 & 0xfffffffe);
  }
  puVar33 = (uint *)(uStack_44 << 0x1f);
  if ((int)puVar33 < 0) {
    puVar33 = (uint *)FUN_0c688864(puStack_3c,uStack_44 & 0xfffffffe);
  }
  if ((int)(uStack_50 << 0x1f) < 0) {
    puVar33 = (uint *)FUN_0c688864(puStack_48,uStack_50 & 0xfffffffe);
  }
  if ((int)(uStack_68 << 0x1f) < 0) {
    puVar33 = (uint *)FUN_0c688864(iStack_60,uStack_68 & 0xfffffffe);
  }
  unaff_r10 = unaff_r10 + 8;
  sVar21 = *(short *)((int)puStack_70 + 0x1e);
  unaff_r5 = puVar29;
  unaff_r6 = puVar30;
  puVar38 = puVar36;
  goto LAB_0c814452;
LAB_0c814de4:
  piVar26 = (int *)piStack_d8[9];
  piVar27 = piVar23;
  piVar39 = piVar23;
  piVar35 = piVar23;
  if ((int *)piStack_d8[8] == piVar23) {
LAB_0c815002:
    if (piVar26 == (int *)0x0) goto LAB_0c814f34;
    iVar6 = piVar27[1];
    piVar35 = piVar27 + 1;
    goto LAB_0c814e90;
  }
  piVar31 = piVar26;
  piVar32 = piVar23;
  if (piVar26 == (int *)0x0) {
    do {
      piVar27 = (int *)piVar32[2];
      bVar41 = (int *)*piVar27 == piVar32;
      piVar32 = piVar27;
    } while (bVar41);
  }
  else {
    do {
      piVar27 = piVar31;
      piVar31 = (int *)piVar27[1];
    } while ((int *)piVar27[1] != (int *)0x0);
  }
  piVar31 = (int *)(uint)*(byte *)((int)piStack_d0 + -1);
  bVar41 = -1 < (int)piVar31 << 0x1f;
  piVar32 = piStack_d0;
  if (!bVar41) {
    piVar31 = *(int **)((int)piStack_d0 + 3);
    piVar32 = *(int **)((int)piStack_d0 + 7);
  }
  if (bVar41) {
    piVar31 = (int *)((uint)piVar31 >> 1);
  }
  if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
    piVar24 = (int *)piVar27[5];
    pcVar28 = (char *)piVar27[6];
  }
  else {
    piVar24 = (int *)(uint)(*(byte *)(piVar27 + 4) >> 1);
    pcVar28 = (char *)((int)piVar27 + 0x11);
  }
  piVar25 = piVar31;
  if (piVar24 <= piVar31) {
    piVar25 = piVar24;
  }
  iVar6 = FUN_0c130b48(pcVar28,piVar32,piVar25);
  if (iVar6 == 0) {
    if (piVar24 < piVar31) goto LAB_0c815002;
  }
  else if (iVar6 < 0) goto LAB_0c815002;
joined_r0x0c814e4c:
  if (piVar26 != (int *)0x0) {
    while( true ) {
      piVar27 = piVar26;
      if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
        piVar39 = (int *)piVar27[5];
        piVar13 = (int *)piVar27[6];
      }
      else {
        piVar39 = (int *)(uint)(*(byte *)(piVar27 + 4) >> 1);
        piVar13 = (int *)((int)piVar27 + 0x11);
      }
      piVar37 = piVar31;
      if (piVar39 <= piVar31) {
        piVar37 = piVar39;
      }
      iVar6 = FUN_0c130b48(piVar32,piVar13,piVar37);
      if (iVar6 == 0) break;
      if (-1 < iVar6) goto LAB_0c8151b4;
LAB_0c814f26:
      piVar26 = (int *)*piVar27;
      piVar39 = piVar27;
      piVar35 = piVar27;
      if ((int *)*piVar27 == (int *)0x0) goto LAB_0c814f34;
    }
    if (piVar31 < piVar39) goto LAB_0c814f26;
    if (piVar31 <= piVar39) {
      iVar6 = FUN_0c130b48(piVar13,piVar32,piVar37);
      if (iVar6 != 0) goto LAB_0c814fee;
      goto LAB_0c814e8e;
    }
    iVar6 = FUN_0c130b48(piVar13,piVar32,piVar37);
    if (iVar6 != 0) goto LAB_0c814fee;
    goto LAB_0c814ff4;
  }
LAB_0c814f34:
  do {
    piVar31 = (int *)FUN_0c689664(0x1c);
    if ((int)((uint)*(byte *)((int)piStack_d0 + -1) << 0x1f) < 0) {
      uVar9 = *(uint *)((int)piStack_d0 + 3);
      uVar40 = *(undefined4 *)((int)piStack_d0 + 7);
      if (uVar9 < 0xb) {
        *(char *)(piVar31 + 4) = (char)(uVar9 << 1);
        pcVar28 = (char *)((int)piVar31 + 0x11);
      }
      else {
        if (0xffffffef < uVar9) goto LAB_0c815598;
        uVar18 = uVar9 + 0x10 & 0xfffffff0;
        pcVar28 = (char *)FUN_0c689664(uVar18);
        piVar31[4] = uVar18 | 1;
        piVar31[5] = uVar9;
        piVar31[6] = (int)pcVar28;
      }
      func_0x0c4c8db0(pcVar28,uVar40,uVar9 + 1);
    }
    else {
      iVar6 = *(int *)((int)piStack_d0 + 3);
      iVar19 = *(int *)((int)piStack_d0 + 7);
      piVar31[4] = *(int *)((int)piStack_d0 + -1);
      piVar31[5] = iVar6;
      piVar31[6] = iVar19;
    }
    *piVar31 = 0;
    piVar31[1] = 0;
    piVar31[2] = (int)piVar39;
    *piVar35 = (int)piVar31;
    if (*(int *)piStack_d8[8] != 0) {
      piStack_d8[8] = *(int *)piStack_d8[8];
      piVar31 = (int *)*piVar35;
    }
    piVar26 = (int *)piStack_d8[9];
    bVar41 = piVar26 == piVar31;
    piVar39 = piStack_d8;
    if (bVar41) {
      piVar39 = (int *)0x1;
    }
    cVar20 = (char)piVar39;
    if (!bVar41) {
      cVar20 = '\0';
    }
    *(char *)(piVar31 + 3) = cVar20;
    if (bVar41) {
LAB_0c814fd8:
      piStack_d8[10] = piStack_d8[10] + 1;
    }
    else {
      while( true ) {
        piVar39 = (int *)piVar31[2];
        if ((char)piVar39[3] != '\0') goto LAB_0c814fd8;
        piVar24 = (int *)piVar39[2];
        piVar27 = (int *)*piVar24;
        if (piVar39 == piVar27) break;
        if (piVar27 == (int *)0x0) goto LAB_0c8150a4;
        if ((char)piVar27[3] != '\0') goto LAB_0c8150a4;
        piVar35 = (int *)0x1;
        *(char *)(piVar39 + 3) = '\x01';
        *(bool *)(piVar24 + 3) = piVar26 == piVar24;
        *(char *)(piVar27 + 3) = '\x01';
joined_r0x0c814fd6:
        piVar31 = piVar24;
        if (piVar26 == piVar24) goto LAB_0c814fd8;
      }
      iVar6 = piVar24[1];
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
        *(char *)(piVar39 + 3) = '\x01';
        *(bool *)(piVar24 + 3) = piVar26 == piVar24;
        *(undefined1 *)(iVar6 + 0xc) = 1;
        goto joined_r0x0c814fd6;
      }
      if ((int *)*piVar39 != piVar31) {
        piVar26 = (int *)piVar39[1];
        iVar6 = *piVar26;
        piVar39[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar39;
          piVar24 = (int *)piVar39[2];
        }
        piVar26[2] = (int)piVar24;
        piVar27 = (int *)*piVar24;
        if (piVar39 == piVar27) {
          *piVar24 = (int)piVar26;
        }
        if (piVar39 != piVar27) {
          piVar24[1] = (int)piVar26;
        }
        *piVar26 = (int)piVar39;
        piVar39[2] = (int)piVar26;
        piVar24 = (int *)piVar26[2];
        piVar39 = piVar26;
      }
      *(char *)(piVar39 + 3) = '\x01';
      *(char *)(piVar24 + 3) = '\0';
      iVar19 = *piVar24;
      iVar6 = *(int *)(iVar19 + 4);
      *piVar24 = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = piVar24;
      }
      piVar26 = (int *)piVar24[2];
      *(int **)(iVar19 + 8) = piVar26;
      piVar39 = (int *)*piVar26;
      if (piVar39 == piVar24) {
        *piVar26 = iVar19;
      }
      if (piVar39 != piVar24) {
        piVar26[1] = iVar19;
      }
      *(int **)(iVar19 + 4) = piVar24;
      piVar24[2] = iVar19;
      piStack_d8[10] = piStack_d8[10] + 1;
    }
LAB_0c814e94:
    do {
      piVar39 = piStack_d8;
      piStack_d0 = piStack_d0 + 3;
      if ((int *)auStack_8b != piStack_d0) goto LAB_0c814de4;
      piVar32 = (int *)0x2cc59880;
      FUN_0c688864(puVar12,0x20);
      FUN_0c688864(piVar11,0x20);
      FUN_0c688864(piVar10,0x10);
      piVar26 = (int *)piStack_d8[1];
      pcVar28 = (char *)0x2cc59880;
      do {
        pcVar14 = pcVar28;
        pcVar28 = pcVar14 + 1;
      } while (*pcVar28 != '\0');
      piVar27 = piVar11;
      piVar31 = piVar10;
      if (*(short *)((int)piVar26 + 0xe) == 3) {
        piVar35 = (int *)piVar26[2];
        piVar31 = piVar35 + *piVar26 * 8;
        if (piVar35 == piVar31) goto LAB_0c814f0e;
        piVar27 = (int *)(pcVar14 + -0x2cc5987f);
        piVar13 = piVar35;
        do {
          puVar33 = (uint *)((uint)*(ushort *)((int)piVar35 + 0xe) << 0x15);
          if (-1 < (int)puVar33) goto LAB_0c815198;
          piVar26 = piVar35;
          if ((int)((uint)*(ushort *)((int)piVar35 + 0xe) << 0x13) < 0) {
            if (piVar27 == (int *)(0xd - (uint)*(byte *)((int)piVar35 + 0xd))) goto LAB_0c81504c;
          }
          else if (piVar27 == (int *)*piVar35) {
            while( true ) {
              piVar35 = (int *)piVar26[2];
LAB_0c81504c:
              if ((piVar35 != piVar32) &&
                 (puVar33 = (uint *)FUN_0c130b48(0x2cc59880,piVar35,piVar27), piVar35 = piVar26,
                 puVar33 != (uint *)0x0)) break;
              if (piVar31 == piVar26) goto LAB_0c814f0e;
              pcVar28 = (char *)0x2cc59880;
              do {
                pcVar28 = pcVar28 + 1;
              } while (*pcVar28 != '\0');
              piVar27 = (int *)(pcVar28 + -(int)piVar32);
              piVar35 = piVar26;
              while ((int)((uint)*(ushort *)((int)piVar13 + 0xe) << 0x15) < 0) {
                piVar35 = (int *)((uint)*(ushort *)((int)piVar13 + 0xe) << 0x13);
                if ((int)piVar35 < 0) {
                  piVar24 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
                  piVar26 = piVar13;
                  if (piVar27 != piVar24) goto LAB_0c815090;
LAB_0c8151da:
                  if ((piVar26 != piVar32) &&
                     (puVar33 = (uint *)FUN_0c130b48(0x2cc59880,piVar26,piVar27),
                     puVar33 != (uint *)0x0)) goto LAB_0c815090;
                  if (piVar31 != piVar13) {
                    if (*(short *)((int)piVar13 + 0x1e) != 4) goto LAB_0c814f0e;
                    piVar35 = (int *)piVar13[6];
                    piVar37 = piVar35 + piVar13[4] * 4;
                    while( true ) {
                      if (piVar35 == piVar37) {
                        return puVar33;
                      }
                      pcVar28 = (char *)0x2ccbbda8;
                      do {
                        pcVar14 = pcVar28;
                        pcVar28 = pcVar14 + 1;
                      } while (*pcVar28 != '\0');
                      if (*(short *)((int)piVar35 + 0xe) != 3) goto LAB_0c8151a8;
                      piVar27 = (int *)piVar35[2];
                      piVar32 = piVar27 + *piVar35 * 8;
                      piVar26 = piVar13;
                      if (piVar32 != piVar27) break;
LAB_0c81524e:
                      piVar35 = piVar35 + 4;
                      piVar13 = piVar26;
                    }
                    piVar13 = (int *)(pcVar14 + -0x2ccbbda7);
                    piVar31 = piVar27;
LAB_0c815234:
                    puVar33 = (uint *)((uint)*(ushort *)((int)piVar31 + 0xe) << 0x15);
                    if (-1 < (int)puVar33) break;
                    piVar26 = piVar13;
                    if ((int)((uint)*(ushort *)((int)piVar31 + 0xe) << 0x13) < 0) {
                      piVar24 = piVar31;
                      if (piVar13 == (int *)(0xd - (uint)*(byte *)((int)piVar31 + 0xd))) {
LAB_0c81525c:
                        if ((piVar24 == (int *)0x2ccbbda8) ||
                           (puVar33 = (uint *)FUN_0c130b48(0x2ccbbda8,piVar24,piVar13),
                           puVar33 == (uint *)0x0)) {
                          if (piVar32 == piVar31) goto LAB_0c81524e;
                          pcVar28 = (char *)0x2ccbbda8;
                          do {
                            pcVar14 = pcVar28;
                            pcVar28 = pcVar14 + 1;
                          } while (*pcVar14 != '\0');
                          piVar24 = (int *)0x2ccbbda8;
                          piVar31 = (int *)(pcVar14 + -0x2ccbbda8);
                          do {
                            if (piVar32 == piVar27) goto LAB_0c815098;
                            if (-1 < (int)((uint)*(ushort *)((int)piVar27 + 0xe) << 0x15))
                            goto LAB_0c815198;
                            puVar33 = (uint *)((uint)*(ushort *)((int)piVar27 + 0xe) << 0x13);
                            if ((int)puVar33 < 0) {
                              piVar24 = (int *)(0xd - (uint)*(byte *)((int)piVar27 + 0xd));
                              piVar25 = piVar27;
                              if (piVar31 == piVar24) {
LAB_0c8152c0:
                                piVar24 = (int *)0x2ccbbda8;
                                if ((piVar25 == (int *)0x2ccbbda8) ||
                                   (puVar33 = (uint *)FUN_0c130b48(0x2ccbbda8,piVar25,piVar31),
                                   puVar33 == (uint *)0x0)) goto LAB_0c8152d2;
                              }
                            }
                            else {
                              piVar24 = (int *)*piVar27;
                              if (piVar31 == piVar24) {
                                piVar25 = (int *)piVar27[2];
                                goto LAB_0c8152c0;
                              }
                            }
                            piVar27 = piVar27 + 8;
                          } while( true );
                        }
                      }
                    }
                    else if (piVar13 == (int *)*piVar31) {
                      piVar24 = (int *)piVar31[2];
                      goto LAB_0c81525c;
                    }
                    piVar31 = piVar31 + 8;
                    if (piVar32 == piVar31) goto LAB_0c81524e;
                    goto LAB_0c815234;
                  }
                  goto LAB_0c815098;
                }
                piVar24 = (int *)*piVar13;
                if (piVar27 == piVar24) {
                  piVar26 = (int *)piVar13[2];
                  goto LAB_0c8151da;
                }
LAB_0c815090:
                piVar13 = piVar13 + 8;
                if (piVar31 == piVar13) goto LAB_0c815098;
              }
LAB_0c815198:
              puVar33 = (uint *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
              piVar26 = piVar35;
            }
          }
          piVar35 = piVar35 + 8;
          if (piVar35 == piVar31) {
LAB_0c814f0e:
            puVar33 = (uint *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
            return puVar33;
          }
        } while( true );
      }
LAB_0c8151a8:
      FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
      iVar6 = FUN_0c130b48(piVar13,piVar32,piVar37);
      if (iVar6 == 0) {
        if (piVar39 < piVar31) goto LAB_0c814ff4;
      }
      else {
LAB_0c814fee:
        if (iVar6 < 0) goto LAB_0c814ff4;
      }
LAB_0c814e8e:
      iVar6 = *piVar35;
LAB_0c814e90:
      piVar39 = piVar27;
    } while (iVar6 != 0);
  } while( true );
LAB_0c8152d2:
  if (-1 < (int)((uint)*(ushort *)((int)piVar27 + 0x1e) << 0x15)) goto LAB_0c81524e;
  if ((int)((uint)*(ushort *)((int)piVar27 + 0x1e) << 0x13) < 0) {
    piVar27 = piVar27 + 4;
  }
  else {
    piVar27 = (int *)piVar27[6];
  }
  piVar26 = (int *)func_0x0c4c85b0(piVar27);
  if (piVar26 < (int *)0xb) {
    auStack_c8[0] = (char)((int)piVar26 << 1);
    piVar31 = (int *)(auStack_c8 + 1);
    if (piVar26 != (int *)0x0) goto LAB_0c81558a;
  }
  else {
    piVar32 = (int *)((uint)(piVar26 + 4) & 0xfffffff0);
    piVar31 = (int *)FUN_0c689664(piVar32);
    auStack_c8 = (undefined1  [4])((uint)piVar32 | 1);
    piStack_c4 = piVar26;
    piStack_c0 = piVar31;
LAB_0c81558a:
    piVar31 = (int *)func_0x0c4c7d80(piVar31,piVar27,piVar26);
  }
  piVar24 = (int *)piVar39[9];
  *(char *)((int)piVar31 + (int)piVar26) = '\0';
  piVar27 = piVar23;
  piVar31 = piVar23;
  if (piVar24 == (int *)0x0) goto LAB_0c81537e;
  bVar41 = ((uint)auStack_c8 & 1) == 0;
  piVar26 = piVar13;
  if (bVar41) {
    piVar26 = (int *)((uint)auStack_c8 >> 1 & 0x7f);
  }
  piVar13 = piStack_c4;
  piStack_d0 = piStack_c0;
  if (bVar41) {
    piVar13 = piVar26;
    piStack_d0 = (int *)(auStack_c8 + 1);
  }
  do {
    while( true ) {
      piVar27 = piVar24;
      bVar1 = *(byte *)(piVar27 + 4);
      bVar41 = (bVar1 & 1) == 0;
      if (bVar41) {
        bVar1 = bVar1 >> 1;
      }
      piVar32 = (int *)(uint)bVar1;
      if (bVar41) {
        pcVar28 = (char *)((int)piVar27 + 0x11);
      }
      else {
        piVar32 = (int *)piVar27[5];
        pcVar28 = (char *)piVar27[6];
      }
      piStack_d8 = piVar32;
      if (piVar13 <= piVar32) {
        piStack_d8 = piVar13;
      }
      iVar6 = FUN_0c130b48(piStack_d0);
      if (iVar6 != 0) break;
      if (piVar32 <= piVar13) goto LAB_0c81536a;
LAB_0c815550:
      piVar24 = (int *)*piVar27;
      piVar31 = piVar27;
      if ((int *)*piVar27 == (int *)0x0) goto LAB_0c81537e;
    }
    if (iVar6 < 0) goto LAB_0c815550;
LAB_0c81536a:
    iVar6 = FUN_0c130b48(pcVar28,piStack_d0,piStack_d8);
    if (iVar6 == 0) {
      if (piVar32 < piVar13) goto LAB_0c81553e;
      break;
    }
    if (-1 < iVar6) break;
LAB_0c81553e:
    piVar24 = (int *)piVar27[1];
    piVar31 = piVar27 + 1;
  } while ((int *)piVar27[1] != (int *)0x0);
LAB_0c81537e:
  piVar26 = piVar13;
  if (*piVar31 == 0) {
    piVar32 = (int *)FUN_0c689664(0x1c);
    piVar24 = piStack_c0;
    piVar26 = piStack_c4;
    if ((int)auStack_c8 << 0x1f < 0) {
      if (piStack_c4 < (int *)0xb) {
        *(char *)(piVar32 + 4) = (char)((int)piStack_c4 << 1);
        pcVar28 = (char *)((int)piVar32 + 0x11);
      }
      else {
        piStack_d8 = piStack_c0;
        if ((int *)0xffffffef < piStack_c4) {
LAB_0c815598:
          puVar33 = (uint *)heapcheck();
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
          *puVar33 = (uint)puVar12;
          return puVar33;
        }
        piStack_d0 = (int *)((uint)(piStack_c4 + 4) & 0xfffffff0);
        pcVar28 = (char *)FUN_0c689664(piStack_d0);
        piVar32[4] = (uint)piStack_d0 | 1;
        piVar32[5] = (int)piVar26;
        piVar32[6] = (int)pcVar28;
      }
      func_0x0c4c7d80(pcVar28,piVar24,(char *)((int)piVar26 + 1));
    }
    else {
      piVar32[4] = (int)auStack_c8;
      piVar32[5] = (int)piStack_c4;
      piVar32[6] = (int)piStack_c0;
      piVar26 = piVar13;
    }
    piVar32[2] = (int)piVar27;
    *piVar32 = 0;
    piVar32[1] = 0;
    *piVar31 = (int)piVar32;
    if (*(int *)piVar39[8] != 0) {
      piVar39[8] = *(int *)piVar39[8];
    }
    piVar13 = (int *)*piVar31;
    piVar24 = (int *)piVar39[9];
    piVar27 = (int *)0x1;
    *(bool *)(piVar13 + 3) = piVar24 == piVar13;
    while( true ) {
      if ((piVar24 == piVar13) || (piVar25 = (int *)piVar13[2], (char)piVar25[3] != '\0'))
      goto LAB_0c8154e6;
      piVar16 = (int *)piVar25[2];
      piVar31 = (int *)*piVar16;
      if (piVar25 != piVar31) break;
      piVar31 = (int *)piVar16[1];
      if ((piVar31 == (int *)0x0) || ((char)piVar31[3] != '\0')) {
        if ((int *)*piVar25 != piVar13) {
          piVar13 = (int *)piVar25[1];
          iVar6 = *piVar13;
          piVar25[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar25;
            piVar16 = (int *)piVar25[2];
          }
          piVar13[2] = (int)piVar16;
          piVar24 = (int *)*piVar16;
          if (piVar25 == piVar24) {
            *piVar16 = (int)piVar13;
          }
          if (piVar25 != piVar24) {
            piVar16[1] = (int)piVar13;
          }
          *piVar13 = (int)piVar25;
          piVar25[2] = (int)piVar13;
          piVar13 = piVar25;
        }
        iVar6 = piVar13[2];
        *(undefined1 *)(iVar6 + 0xc) = 1;
        piVar13 = *(int **)(iVar6 + 8);
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar19 = *piVar13;
        iVar6 = *(int *)(iVar19 + 4);
        *piVar13 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        piVar25 = (int *)piVar13[2];
        *(int **)(iVar19 + 8) = piVar25;
        piVar24 = (int *)*piVar25;
        if (piVar13 == piVar24) {
          *piVar25 = iVar19;
        }
        if (piVar13 != piVar24) {
          piVar25[1] = iVar19;
        }
        *(int **)(iVar19 + 4) = piVar13;
        piVar13[2] = iVar19;
        goto LAB_0c8154e6;
      }
LAB_0c815418:
      *(char *)(piVar25 + 3) = '\x01';
      *(bool *)(piVar16 + 3) = piVar24 == piVar16;
      *(char *)(piVar31 + 3) = '\x01';
      piVar13 = piVar16;
    }
    if ((piVar31 != (int *)0x0) && ((char)piVar31[3] == '\0')) goto LAB_0c815418;
    if ((int *)*piVar25 == piVar13) {
      iVar6 = piVar13[1];
      *piVar25 = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = piVar25;
        piVar16 = (int *)piVar25[2];
      }
      piVar13[2] = (int)piVar16;
      piVar24 = (int *)*piVar16;
      if (piVar25 == piVar24) {
        *piVar16 = (int)piVar13;
      }
      if (piVar25 != piVar24) {
        piVar16[1] = (int)piVar13;
      }
      piVar13[1] = (int)piVar25;
      piVar25[2] = (int)piVar13;
      piVar13 = piVar25;
    }
    iVar6 = piVar13[2];
    *(undefined1 *)(iVar6 + 0xc) = 1;
    iVar19 = *(int *)(iVar6 + 8);
    *(undefined1 *)(iVar19 + 0xc) = 0;
    piVar13 = *(int **)(iVar19 + 4);
    iVar6 = *piVar13;
    *(int *)(iVar19 + 4) = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = iVar19;
    }
    piVar24 = *(int **)(iVar19 + 8);
    piVar13[2] = (int)piVar24;
    iVar6 = *piVar24;
    if (iVar19 == iVar6) {
      *piVar24 = (int)piVar13;
    }
    if (iVar19 != iVar6) {
      piVar24[1] = (int)piVar13;
    }
    *piVar13 = iVar19;
    *(int **)(iVar19 + 8) = piVar13;
LAB_0c8154e6:
    piVar39[10] = piVar39[10] + 1;
  }
  piVar13 = piStack_c0;
  if (-1 < (int)auStack_c8 << 0x1f) {
    piVar13 = (int *)(auStack_c8 + 1);
  }
  puVar33 = (uint *)FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd,piVar13);
  if ((int)auStack_c8 << 0x1f < 0) {
    puVar33 = (uint *)FUN_0c688864(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
  }
  goto LAB_0c81524e;
LAB_0c815098:
  piVar39 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar39 == piVar31) {
    iVar6 = piVar31[1];
    *piVar39 = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = piVar39;
      piVar24 = (int *)piVar39[2];
    }
    piVar31[2] = (int)piVar24;
    piVar26 = (int *)*piVar24;
    if (piVar39 == piVar26) {
      *piVar24 = (int)piVar31;
    }
    if (piVar39 != piVar26) {
      piVar24[1] = (int)piVar31;
    }
    piVar31[1] = (int)piVar39;
    piVar39[2] = (int)piVar31;
    piVar24 = (int *)piVar31[2];
    piVar39 = piVar31;
  }
  *(char *)(piVar39 + 3) = '\x01';
  *(char *)(piVar24 + 3) = '\0';
  piVar39 = (int *)piVar24[1];
  iVar6 = *piVar39;
  piVar24[1] = iVar6;
  if (iVar6 != 0) {
    *(int **)(iVar6 + 8) = piVar24;
  }
  puVar15 = (undefined4 *)piVar24[2];
  piVar39[2] = (int)puVar15;
  piVar26 = (int *)*puVar15;
  if (piVar26 == piVar24) {
    *puVar15 = piVar39;
  }
  if (piVar26 != piVar24) {
    puVar15[1] = piVar39;
  }
  *piVar39 = (int)piVar24;
  piVar24[2] = (int)piVar39;
  piStack_d8[10] = piStack_d8[10] + 1;
  goto LAB_0c814e94;
LAB_0c814ff4:
  piVar26 = (int *)piVar27[1];
  piVar35 = piVar27 + 1;
  piVar39 = piVar27;
  goto joined_r0x0c814e4c;
LAB_0c81441e:
  FUN_0c124180(0x2cc8eadc,0x692,0);
  puVar36 = unaff_r6;
LAB_0c81439c:
  if ((unaff_r6 == puVar34) || (iVar6 = FUN_0c130b48(0x2cb63990,unaff_r6,puVar38), iVar6 == 0)) {
    unaff_r6 = puVar36;
    if (unaff_r8 != puVar36) {
      pcVar28 = (char *)0x2cb63990;
      do {
        pcVar14 = pcVar28;
        pcVar28 = pcVar14 + 1;
      } while (*pcVar14 != '\0');
      unaff_r6 = (uint *)(pcVar14 + -(int)puVar34);
      do {
        if (unaff_r5 == unaff_r8) goto LAB_0c8142bc;
        puVar33 = puVar34;
        unaff_r11 = puVar38;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c8142c8;
        puVar22 = (uint *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
        if ((int)puVar22 < 0) {
          puVar33 = unaff_r5;
          if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) {
LAB_0c8143e4:
            if ((puVar33 == puVar34) ||
               (iVar6 = FUN_0c130b48(0x2cb63990,puVar33,unaff_r6), iVar6 == 0)) goto LAB_0c8143f4;
          }
        }
        else if (unaff_r6 == (uint *)*unaff_r5) {
          puVar33 = (uint *)unaff_r5[2];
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
    puVar33 = unaff_r5 + 4;
  }
  else {
    puVar33 = (uint *)unaff_r5[6];
  }
  FUN_0c15d974(puStack_6c + 0xb,puVar33);
  puVar22 = (uint *)(uint)*(ushort *)((int)unaff_r10 + 0x1e);
  goto LAB_0c81434e;
}


