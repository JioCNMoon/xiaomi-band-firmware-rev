// draw_target_view @ 0xc1659b4  (thumb)

/* WARNING: Instruction at (ram,0x0c1e60bc) overlaps instruction at (ram,0x0c1e60ba)
    */

undefined4 * draw_target_view(void)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  int iVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  int *piVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  int unaff_r4;
  int *unaff_r5;
  int iVar18;
  int unaff_r6;
  int iVar19;
  int *unaff_r7;
  int *unaff_r8;
  int iVar20;
  int *piVar21;
  int iVar22;
  int unaff_r10;
  uint uVar23;
  int iVar24;
  undefined4 *puVar25;
  char in_ZR;
  
  if (((in_ZR == '\0') && (-1 < unaff_r8[0x24])) && (unaff_r7[3] == 0)) {
    func_0x0c180da0();
    FUN_0c14abd6();
    handle_sport_request();
  }
  piVar13 = unaff_r8;
  if ((-1 < unaff_r8[0x25]) && (unaff_r7[3] == 0)) {
    func_0x0c180da0();
    FUN_0c14abd6();
    handle_sport_request();
  }
  do {
    piVar21 = (int *)piVar13[1];
    if (piVar21 == (int *)0x0) {
LAB_0c165cde:
      piVar21 = piVar13;
      if (piVar13[8] == 0) goto LAB_0c165ce8;
      break;
    }
    uVar23 = *(uint *)(piVar21[0x33] + piVar13[3] * 8 + 4);
    while (-1 < (int)uVar23) {
      piVar13 = *(int **)(piVar21[0x1d] + uVar23 * 0x10);
      iVar18 = piVar21[0x1d] + uVar23 * 0x10;
      if (piVar13 == unaff_r5) {
        if (((unaff_r10 != 0xb7) && (unaff_r10 != 0xb9)) ||
           (-1 < (int)((uint)*(byte *)(iVar18 + 0xc) << 0x1f))) goto LAB_0c165d2a;
        goto LAB_0c165a62;
      }
      if ((piVar13 == (int *)0x56) && (unaff_r7[3] == 0)) {
        *(byte *)(iVar18 + 0xc) = *(byte *)(iVar18 + 0xc) | 4;
        iVar4 = screen_on_timer_timeout_handler();
        unaff_r7[2] = iVar4;
        if (-1 < iVar4) {
          func_0x0c180da0();
          FUN_0c14abd6();
          handle_sport_request();
        }
      }
      uVar23 = *(uint *)(iVar18 + 8);
    }
    uVar5 = uVar23;
    if (uVar23 != 0xfffffffe) {
      unaff_r7[2] = uVar23;
      uVar23 = update_row_from_list();
      uVar5 = unaff_r7[2];
      if ((int)uVar23 < 0) goto LAB_0c165cb8;
LAB_0c165d2a:
      if ((uVar23 & 0x20000000) == 0) {
        iVar18 = piVar21[0x1d] + uVar23 * 0x10;
        *(byte *)(iVar18 + 0xc) = *(byte *)(iVar18 + 0xc) | 4;
      }
      else {
        iVar18 = piVar21[0x20] + uVar23 * 0x10;
        *(byte *)(iVar18 + 0xc) = *(byte *)(iVar18 + 0xc) | 4;
      }
      uVar5 = screen_on_timer_timeout_handler();
      uVar23 = uVar5;
      if ((int)uVar5 < 0) goto LAB_0c165ce8;
      goto LAB_0c165fb6;
    }
LAB_0c165cb8:
    if (unaff_r7[3] != 0) {
      unaff_r7[2] = uVar5;
      uVar23 = update_warmup_progress_cb();
      uVar5 = unaff_r7[2];
      if (-1 < (int)uVar23) goto LAB_0c165d2a;
    }
    piVar13 = piVar21;
    if ((unaff_r5 == (int *)0x4f) && (piVar21[0x12] != 0)) {
      uVar23 = on_destroy();
LAB_0c165cd8:
      if ((int)uVar23 < 0) goto LAB_0c165cde;
      goto LAB_0c165d2a;
    }
    if ((piVar21[0xb] != 0) && ((int *)piVar21[0x1c] == unaff_r5)) {
      uVar23 = heartrate_measure_disable();
      goto LAB_0c165cd8;
    }
    if (((uVar5 != 0xfffffffe) && (-1 < piVar21[0x24])) && (unaff_r7[3] == 0)) {
      iVar18 = piVar21[0x1d] + piVar21[0x24] * 0x10;
      *(byte *)(iVar18 + 0xc) = *(byte *)(iVar18 + 0xc) | 4;
      screen_on_timer_timeout_handler();
      func_0x0c180da0();
      FUN_0c14abd6();
      handle_sport_request();
    }
    if ((-1 < piVar21[0x25]) && (unaff_r7[3] == 0)) {
      iVar18 = piVar21[0x1d] + piVar21[0x25] * 0x10;
      *(byte *)(iVar18 + 0xc) = *(byte *)(iVar18 + 0xc) | 4;
      screen_on_timer_timeout_handler();
      func_0x0c180da0();
      FUN_0c14abd6();
      handle_sport_request();
    }
  } while (piVar21[8] == 0);
  uVar23 = 0;
LAB_0c165f64:
  if (piVar21[0x50] <= (int)uVar23) goto LAB_0c165ce8;
  uVar5 = uVar23 * 8;
  piVar13 = *(int **)(piVar21[0x52] + uVar23 * 8 + 4);
  if (piVar13 != unaff_r5) goto LAB_0c165ef2;
  if (unaff_r8 != piVar21) {
    uVar5 = screen_on_timer_timeout_handler();
    uVar23 = uVar5;
  }
LAB_0c165fb6:
  if ((unaff_r10 == 0xb7) || (unaff_r10 == 0xb9)) {
    if ((int)((uint)*(byte *)(unaff_r8[0x52] + uVar23 * 8) << 0x1d) < 0) {
LAB_0c165a62:
      func_0x0c180da0();
      FUN_0c14ae6c();
      FUN_0c14abec();
      func_0x0c180da0();
      goto LAB_0c165c62;
    }
    piVar13 = (int *)(unaff_r10 + -0xb5);
    puVar14 = &UNK_0c165fe4;
    switch(piVar13) {
    case (int *)0x0:
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x6:
      goto code_r0x0c1e60b6;
    case (int *)0x3:
      goto code_r0x0c1e5c5a;
    case (int *)0x4:
      goto code_r0x0c1e6038;
    case (int *)0x5:
      goto code_r0x0c1e609e;
    default:
      goto LAB_0c165c62;
    }
  }
  piVar13 = (int *)(unaff_r10 + -0xb5);
  puVar14 = &UNK_0c166240;
  switch(piVar13) {
  case (int *)0x0:
  case (int *)0x1:
  case (int *)0x2:
  case (int *)0x6:
    *(char *)(uVar5 + unaff_r4) = (char)unaff_r4;
code_r0x0c1e60b6:
    while( true ) {
      iVar4 = (int)puVar14 * unaff_r4 + *piVar13;
      unaff_r7[1] = (int)piVar13;
      iVar18 = func_0x0c434c78(unaff_r6,iVar4);
      piVar13 = (int *)unaff_r7[1];
      if (((iVar18 == 0) && (*(ushort *)(iVar4 + 300) <= uVar23)) &&
         (uVar23 <= *(ushort *)(iVar4 + 0x12e))) break;
      unaff_r4 = unaff_r4 + 1;
code_r0x0c1e60ac:
      puVar14 = (undefined *)0x138;
      if (piVar13[1] <= unaff_r4) {
        return (undefined4 *)0x0;
      }
    }
    puVar7 = (undefined4 *)func_0x0c071170(100);
    if (puVar7 == (undefined4 *)0x0) {
      uVar15 = 0x61;
      uVar6 = 3;
      uVar16 = 0x2c684db7;
      uVar11 = 0x2c684112;
code_r0x0c1e6060:
      func_0x0c1d97ec(uVar6,uVar11,uVar15,uVar16);
      return (undefined4 *)0x0;
    }
    func_0x0c066740(puVar7,100);
    piVar17 = puVar7 + 0x12;
    puVar7[1] = &UNK_0c26016d;
    *puVar7 = piVar17;
    puVar7[0x12] = &UNK_0c25017d;
    puVar7[0x16] = puVar7;
    puVar7[0x13] = &UNK_0c24fa3b;
    *(short *)(puVar7 + 0x14) = (short)uVar23;
    *(undefined2 *)((int)puVar7 + 0x52) = 0;
    *(ushort *)(puVar7 + 0x15) = *(ushort *)(puVar7 + 0x15) & 0xfc;
    *(undefined1 *)((int)puVar7 + 0x56) = 0;
    puVar7[0x18] = iVar4;
    break;
  case (int *)0x3:
code_r0x0c1e5c5a:
    func_0x0c1d97ec(3,0x2c684767,puVar14,0x2c684d96);
    func_0x0c1d97ec(2,0x2c684112,0x36,0x2c684e7e);
    *(undefined4 *)(unaff_r7[1] + 0x228) = 0;
    uVar6 = func_0x0c083584(*unaff_r5,0x2c684a28);
    iVar18 = func_0x0c0834f0();
    if (iVar18 == 0) {
      func_0x0c1d97ec(2,0x2c684767,0x108,0x2c684cfa);
    }
    else {
      piVar13 = (int *)func_0x0c071170(8);
      if (piVar13 == (int *)0x0) {
        func_0x0c1d97ec(3,0x2c684767,0x110,0x2c684cfa);
        goto code_r0x0c1e5e52;
      }
      func_0x0c066740(piVar13,8);
      *unaff_r7 = iVar18 * 0x28;
      iVar4 = func_0x0c1d78e8(iVar18 * 0x28);
      iVar24 = *unaff_r7;
      *piVar13 = iVar4;
      if (iVar4 == 0) {
        uVar11 = 0x119;
code_r0x0c1e5e9c:
        uVar6 = 3;
code_r0x0c1e5ef8:
        func_0x0c1d97ec(uVar6,0x2c684767,uVar11,0x2c684cfa);
      }
      else {
        iVar22 = 0;
        func_0x0c066740(iVar4,iVar24);
        piVar13[1] = iVar18;
        while( true ) {
          if (iVar18 <= iVar22) goto code_r0x0c1e5e52;
          iVar4 = func_0x0c083504(uVar6,iVar22);
          if (iVar4 == 0) break;
          iVar20 = iVar22 * 0x28 + *piVar13;
          iVar24 = func_0x0c083584(iVar4,0x2c6848b3);
          if (iVar24 == 0) {
            uVar11 = 0x128;
            uVar6 = 2;
            goto code_r0x0c1e5ef8;
          }
          iVar19 = 0;
          func_0x0c0675c0(iVar20,*(undefined4 *)(iVar24 + 0x10),0x20);
          *(undefined1 *)(iVar20 + 0x1f) = 0;
          uVar11 = func_0x0c083584(iVar4,0x2c684abd);
          iVar4 = func_0x0c0834f0();
          if (iVar4 == 0) {
            uVar11 = 0x12f;
            goto code_r0x0c1e5e9c;
          }
          *unaff_r7 = iVar4 << 5;
          iVar24 = func_0x0c1d78e8(iVar4 << 5);
          iVar10 = *unaff_r7;
          *(int *)(iVar20 + 0x20) = iVar24;
          if (iVar24 == 0) {
            uVar11 = 0x137;
            goto code_r0x0c1e5e9c;
          }
          func_0x0c066740(iVar24,iVar10);
          *(int *)(iVar20 + 0x24) = iVar4;
          for (; iVar19 < iVar4; iVar19 = iVar19 + 1) {
            iVar24 = func_0x0c083504(uVar11,iVar19);
            if (iVar24 == 0) {
              uVar6 = 0x141;
              goto code_r0x0c1e5ece;
            }
            iVar10 = *(int *)(iVar20 + 0x20) + iVar19 * 0x20;
            uVar15 = *(undefined4 *)(iVar24 + 0x10);
            *unaff_r7 = iVar10;
            func_0x0c0675c0(iVar10,uVar15,0x20);
            *(undefined1 *)(*unaff_r7 + 0x1f) = 0;
          }
          iVar22 = iVar22 + 1;
        }
        uVar6 = 0x123;
code_r0x0c1e5ece:
        func_0x0c1d97ec(3,0x2c684767,uVar6,0x2c684cfa);
      }
      func_0x0c1ded74(piVar13);
    }
    piVar13 = (int *)0x0;
code_r0x0c1e5e52:
    *(int **)(unaff_r7[1] + 0x224) = piVar13;
    if (*unaff_r5 != 0) {
      func_0x0c0834a4();
      *unaff_r5 = 0;
    }
    if (unaff_r5[1] != 0) {
      func_0x0c1d8498();
      unaff_r5[1] = 0;
    }
    puVar7 = (undefined4 *)func_0x0c1d8498();
    return puVar7;
  case (int *)0x4:
code_r0x0c1e6038:
    if (uVar5 != 0) {
      for (unaff_r5 = *(int **)(uVar5 + 4); unaff_r5 != (int *)0x0;
          unaff_r5 = *(int **)((int)unaff_r5 + *piVar21 + 4)) {
        if ((unaff_r8[1] == unaff_r5[2]) &&
           (iVar18 = func_0x0c434c78(*unaff_r8,unaff_r5[1]), iVar18 == 0)) {
          piVar13 = (int *)(unaff_r5[0xb] + 1);
          goto code_r0x0c1e609e;
        }
      }
    }
    unaff_r6 = *unaff_r8;
    iVar18 = func_0x0c06683a(unaff_r6,0x2c684b21);
    if (unaff_r6 == iVar18) {
      if ((int *)piVar21[0x8a] != (int *)0x0) {
        piVar13 = *(int **)piVar21[0x8a];
        unaff_r4 = 0;
        uVar23 = (uint)*(ushort *)(unaff_r8 + 1);
        goto code_r0x0c1e60ac;
      }
      uVar15 = 0x201;
      uVar6 = 2;
      uVar11 = 0x2c68409c;
      uVar16 = 0x2c684f36;
      goto code_r0x0c1e6060;
    }
    piVar13 = (int *)piVar21[0x8b];
    if (piVar13 == (int *)0x0) {
code_r0x0c1e6198:
      uVar6 = func_0x0c1df408(piVar21,*unaff_r8);
      iVar18 = func_0x0c06e7a6(uVar6,0);
      if (iVar18 != 0) {
        func_0x0c1d97ec(2,0x2c68409c,0x1a5,0x2c684ece);
        return (undefined4 *)0x0;
      }
      piVar13 = (int *)func_0x0c1df408(piVar21,*unaff_r8);
      uVar3 = *(ushort *)(unaff_r8 + 1);
      unaff_r7[1] = (uint)*(ushort *)((int)unaff_r8 + 6);
      if (uVar3 != 0) goto code_r0x0c1e6236;
      func_0x0c1d97ec(3,0x2c67cd4f,0x6a,0x2c684f1e);
      uVar6 = 0x6a;
code_r0x0c1e6230:
      do {
        uVar11 = 0x2c67cd4f;
        while( true ) {
          func_0x0c064b8a(uVar11,uVar6,0);
code_r0x0c1e6236:
          iVar18 = func_0x0c434888();
          if (iVar18 == 0) {
            func_0x0c1d97ec(3,0x2c67cd4f,0x6f,0x2c684f1e);
            uVar6 = 0x6f;
            goto code_r0x0c1e6230;
          }
          piVar8 = (int *)func_0x0c071170(0x34);
          func_0x0c066740(piVar8,0x34);
          iVar18 = func_0x0c434888(piVar13);
          puVar7 = puRam200bf374;
          if (iVar18 == 0) break;
          while (puVar7 != (undefined4 *)0x0) {
            uVar6 = *puVar7;
            *unaff_r7 = (int)puVar7;
            iVar4 = func_0x0c434c78(uVar6,piVar13);
            piVar17 = (int *)*unaff_r7;
            if (iVar4 == 0) {
              iVar18 = piVar17[1] + 1;
              goto code_r0x0c1e631c;
            }
            puVar7 = *(undefined4 **)((int)piVar17 + iRam200bf370 + 4);
          }
          iVar4 = func_0x0c1d7e94(0x200bf370);
          *unaff_r7 = iVar4;
          uVar6 = func_0x0c1d78e8(iVar18 + 1);
          *(undefined4 *)*unaff_r7 = uVar6;
          func_0x0c0669b4(uVar6,piVar13);
          iVar18 = 1;
          piVar17 = (int *)*unaff_r7;
code_r0x0c1e631c:
          piVar17[1] = iVar18;
          piVar8[0xc] = *piVar17;
          iVar18 = unaff_r7[1];
          piVar8[10] = 0x200bf360;
          piVar8[8] = (uint)uVar3;
          *(short *)(piVar8 + 9) = (short)iVar18;
          *piVar8 = 0x5f5f4654;
          piVar13 = (int *)func_0x0c1c976c(piVar8);
          if (piVar13 == (int *)0x0) {
            func_0x0c1cb0b8(0x200bf360,piVar8[0xc]);
            func_0x0c1d8498(piVar8);
            func_0x0c1d97ec(3,0x2c68409c,0x223,0x2c684f36);
            return (undefined4 *)0x0;
          }
          if (*piVar8 == 0x5f5f4654) {
            puVar25 = (undefined4 *)piVar8[10];
            piVar17 = (int *)puVar25[3];
            unaff_r7[1] = (uint)*(ushort *)(piVar8 + 9);
            iVar18 = piVar8[0xc];
            puVar7 = (undefined4 *)piVar17[2];
            goto code_r0x0c1e639c;
          }
          func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c);
          func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c);
          uVar6 = 0x8d;
          uVar11 = 0x2c6818aa;
        }
        func_0x0c1d97ec(3,0x2c67cd4f,0xfb,0x2c684eb6);
        uVar6 = 0xfb;
      } while( true );
    }
    puVar7 = (undefined4 *)piVar13[1];
    while( true ) {
      if (puVar7 == (undefined4 *)0x0) goto code_r0x0c1e6198;
      if ((unaff_r8[1] == puVar7[1]) && (iVar18 = func_0x0c434c78(*unaff_r8,*puVar7), iVar18 == 0))
      break;
      puVar7 = *(undefined4 **)((int)puVar7 + *piVar13 + 4);
    }
    piVar17 = (int *)puVar7[10];
    func_0x0c1d7ece(piVar13,puVar7);
    func_0x0c1d8498(puVar7);
    if (piVar17 == (int *)0x0) goto code_r0x0c1e6198;
    break;
  case (int *)0x5:
code_r0x0c1e609e:
    goto code_r0x0c1e6164;
  default:
    goto LAB_0c165c62;
  }
  goto code_r0x0c1e612e;
LAB_0c165ef2:
  if ((piVar13 + -0x15 < (int *)0x3) && (unaff_r7[3] == 0)) {
    unaff_r7[2] = (uint)(piVar13 == (int *)0x56);
    uVar5 = uVar23;
    if (unaff_r8 != piVar21) {
      uVar5 = screen_on_timer_timeout_handler();
    }
    unaff_r7[1] = uVar5;
    func_0x0c180da0();
    FUN_0c14abd6();
    handle_sport_request();
  }
  uVar23 = uVar23 + 1;
  goto LAB_0c165f64;
code_r0x0c1e639c:
  if (puVar7 == (undefined4 *)0x0) goto code_r0x0c1e639e;
  uVar6 = puVar7[2];
  *unaff_r7 = (int)puVar25;
  iVar4 = func_0x0c434c78(iVar18,uVar6);
  puVar25 = (undefined4 *)*unaff_r7;
  if ((iVar4 == 0) && ((uint)*(ushort *)(puVar7 + 3) == unaff_r7[1])) {
    func_0x0c1d7f98(piVar17 + 1,puVar7,piVar17[2]);
    puVar7[1] = puVar7[1] + 1;
    goto code_r0x0c1e63ee;
  }
  puVar7 = *(undefined4 **)((int)puVar7 + piVar17[1] + 4);
  goto code_r0x0c1e639c;
LAB_0c165ce8:
  switch(unaff_r10) {
  case 0xb5:
  case 0xb6:
  case 0xb7:
    break;
  case 0xb8:
    break;
  case 0xb9:
    if ((unaff_r7[5] == -1) &&
       (iVar18 = startup_timer_timeout_handler(unaff_r7[0x12],*(undefined4 *)(unaff_r7[0x13] + 4)),
       iVar18 != 0)) {
      bVar2 = *(byte *)((int)unaff_r8 + 0x6e);
      if ((bVar2 & 1) != 0) {
        func_0x0c180da0();
        FUN_0c14ae6c();
        FUN_0c14abec();
      }
      if (*(char *)(unaff_r7[0x12] + unaff_r7[0x14]) == '<') {
        func_0x0c180da0();
        FUN_0c14ae6c();
        FUN_0c14abec();
        unaff_r7[0x14] = unaff_r7[0x14] + 1;
      }
      iVar18 = *(int *)(unaff_r7[0x13] + 4);
      iVar4 = iVar18 + -5;
      puVar9 = (undefined1 *)(unaff_r7[0x12] + iVar4);
      if (*(char *)(unaff_r7[0x12] + iVar4) != -0x4c) {
        func_0x0c064b8a(0x2c65dea0,0x756b,0);
        puVar9 = extraout_r1;
      }
      iVar24 = iVar18 + 2;
      cVar1 = *(char *)(unaff_r7[0x12] + iVar18);
      if ((bVar2 & 1) == 0) {
        if (cVar1 == '\x16') {
          iVar4 = iVar18 + -4;
          *puVar9 = 0x11;
        }
        uVar12 = 0x39;
      }
      else {
        if (cVar1 != -0x4f) {
          if (cVar1 == '\x19') {
code_r0x0c16618e:
            uVar12 = 0x18;
          }
          else if (cVar1 == '\x1d') {
            uVar12 = 0x1b;
          }
          else {
            if (cVar1 != '\x16') {
              func_0x0c064b80();
              puVar9 = extraout_r1_00;
              goto code_r0x0c16618e;
            }
            uVar12 = 0x15;
          }
          iVar4 = iVar18 + -4;
          *puVar9 = uVar12;
        }
        uVar12 = 0x3b;
      }
      *(undefined1 *)(unaff_r7[0x12] + iVar4) = uVar12;
      uVar6 = FUN_0c14ae6c();
      *(undefined4 *)(unaff_r7[0x12] + iVar4 + 1) = uVar6;
      for (iVar4 = iVar4 + 5; iVar4 < iVar24; iVar4 = iVar4 + 1) {
        *(undefined1 *)(unaff_r7[0x12] + iVar4) = 0xb1;
      }
      goto LAB_0c165c62;
    }
    break;
  case 0xba:
    func_0x0c180da0();
    break;
  case 0xbb:
    break;
  default:
    goto LAB_0c165c62;
  }
  func_0x0c180da0();
  FUN_0c14ae6c();
  FUN_0c14abec();
LAB_0c165c62:
  iVar18 = unaff_r7[5];
  if (-1 < iVar18) {
    func_0x0c180da0();
    FUN_0c14abec();
    *(undefined4 *)(iVar18 * 0x14 + unaff_r8[0x49] + 8) = *(undefined4 *)(unaff_r4 + 4);
  }
  return (undefined4 *)unaff_r7[0x14];
code_r0x0c1e639e:
  iVar4 = func_0x0c456550(*puVar25,iVar18,unaff_r7 + 3);
  if (iVar4 == 0) {
    iVar4 = func_0x0c0b5a92(unaff_r7[3],0,*piVar17 << 6,0);
    if (iVar4 != 0) {
      unaff_r7[1] = iVar4;
      func_0x0c476e8c(unaff_r7[3]);
      uVar6 = 0xf8;
      goto code_r0x0c1e63b8;
    }
    if ((unaff_r7[1] << 0x1f < 0) && (unaff_r7[3] != 0)) {
      puVar7 = *(undefined4 **)(unaff_r7[3] + 0x80);
      *puVar7 = 0x10000;
      puVar7[1] = 0x5800;
      puVar7[2] = 0;
      puVar7[3] = 0x10000;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[6] = 1;
    }
    puVar7 = (undefined4 *)func_0x0c1d7e00(piVar17 + 1);
    func_0x0c066740(puVar7,0x24);
    puVar7[4] = unaff_r7[3];
    iVar4 = unaff_r7[1];
    puVar7[2] = iVar18;
    *(short *)(puVar7 + 3) = (short)iVar4;
    *puVar7 = piVar17;
    puVar7[1] = 1;
    puVar25 = (undefined4 *)func_0x0c071170(0x28);
    if (puVar25 != (undefined4 *)0x0) {
      func_0x0c066740(puVar25,0x28);
      func_0x0c066740(puVar25,0xc);
      puVar25[4] = 0;
      puVar25[5] = 0;
      *puVar25 = 0;
      puVar25[3] = 4;
      puVar25[6] = 0x200;
      puVar25[2] = 0x1c;
      puVar25[1] = &UNK_0c2473eb;
      puVar25[8] = &UNK_0c2497f5;
      puVar25[9] = &UNK_0c2473e5;
    }
    puVar7[7] = puVar25;
    puVar25 = (undefined4 *)func_0x0c071170(0x28);
    if (puVar25 != (undefined4 *)0x0) {
      func_0x0c066740(puVar25,0x28);
      func_0x0c066740(puVar25,0xc);
      puVar25[4] = 0;
      puVar25[5] = 0;
      *puVar25 = 0;
      puVar25[3] = 4;
      puVar25[6] = 0x100;
      puVar25[2] = 0x10;
      puVar25[1] = &UNK_0c24740f;
      puVar25[8] = &UNK_0c24f3b5;
      puVar25[9] = &UNK_0c248315;
    }
    puVar7[5] = puVar25;
  }
  else {
    uVar6 = 0xf0;
code_r0x0c1e63b8:
    func_0x0c1d97ec(3,0x2c6818aa,uVar6,0x2c684f00);
  }
code_r0x0c1e63ee:
  piVar8[0xb] = (int)puVar7;
  piVar8[1] = (int)&UNK_0c24af1d;
  piVar8[5] = (int)piVar8;
  piVar8[2] = (int)&UNK_0c24aff9;
  piVar17 = piVar8 + 1;
  *(byte *)(piVar8 + 4) = *(byte *)(piVar8 + 4) & 0xfc;
  *(short *)(piVar8 + 3) = (short)(*(int *)(*(int *)(*piVar13 + 0x58) + 0x20) >> 6);
  *(short *)((int)piVar8 + 0xe) = -(short)(*(int *)(*(int *)(*piVar13 + 0x58) + 0x1c) >> 6);
  iVar24 = *piVar13;
  uVar6 = *(undefined4 *)(*(int *)(iVar24 + 0x58) + 0x14);
  iVar18 = func_0x0c0b50c8(uVar6,(int)*(short *)(iVar24 + 0x52));
  iVar4 = (iVar18 << 0x12) >> 0x18;
  iVar18 = func_0x0c0b50c8(uVar6,(int)*(short *)(iVar24 + 0x50));
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  *(char *)((int)piVar8 + 0x11) = (char)(iVar18 >> 6);
  *(char *)((int)piVar8 + 0x12) = (char)iVar4;
code_r0x0c1e612e:
  unaff_r5 = (int *)func_0x0c1d7e00(piVar21);
  func_0x0c066740(unaff_r5,0x30);
  func_0x0c0675c0(unaff_r5 + 3,*unaff_r8,0x20);
  *(undefined1 *)((int)unaff_r5 + 0x2b) = 0;
  *unaff_r5 = (int)piVar17;
  iVar18 = unaff_r8[1];
  unaff_r5[1] = *unaff_r8;
  unaff_r5[2] = iVar18;
  piVar13 = (int *)0x1;
  unaff_r5[1] = (int)(unaff_r5 + 3);
code_r0x0c1e6164:
  unaff_r5[0xb] = (int)piVar13;
  puVar7 = (undefined4 *)func_0x0c1d7e00(piVar21 + 3);
  func_0x0c066740(puVar7,0x20);
  puVar25 = (undefined4 *)*unaff_r5;
  uVar6 = puVar25[1];
  uVar11 = puVar25[2];
  uVar15 = puVar25[3];
  *puVar7 = *puVar25;
  puVar7[1] = uVar6;
  puVar7[2] = uVar11;
  puVar7[3] = uVar15;
  uVar6 = puVar25[5];
  uVar11 = puVar25[6];
  puVar7[4] = puVar25[4];
  puVar7[5] = uVar6;
  puVar7[6] = uVar11;
  puVar7[7] = unaff_r5;
  return puVar7;
}


