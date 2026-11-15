// on_pause @ 0xc165954  (thumb)

/* WARNING: Instruction at (ram,0x0c1e60bc) overlaps instruction at (ram,0x0c1e60ba)
    */

undefined4 * on_pause(code *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  int iVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int *piVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  int unaff_r4;
  int *unaff_r5;
  int iVar19;
  int unaff_r6;
  int iVar20;
  int *unaff_r7;
  int *unaff_r8;
  int iVar21;
  int *piVar22;
  code *pcVar23;
  int unaff_r10;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar24;
  int iVar25;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 *puVar26;
  
  unaff_r7[3] = (uint)(param_2 == 0);
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_r8[0x33] + param_4 * 8 + 4);
  while (-1 < (int)UNRECOVERED_JUMPTABLE) {
    piVar14 = *(int **)(unaff_r8[0x1d] + (int)UNRECOVERED_JUMPTABLE * 0x10);
    iVar19 = unaff_r8[0x1d] + (int)UNRECOVERED_JUMPTABLE * 0x10;
    if (piVar14 == unaff_r5) {
      if ((unaff_r10 != 0xb7) && (unaff_r10 != 0xb9)) goto LAB_0c166202;
      pcVar23 = UNRECOVERED_JUMPTABLE;
      if ((int)((uint)*(byte *)(iVar19 + 0xc) << 0x1f) < 0) goto LAB_0c165a62;
      goto LAB_0c165ac8;
    }
    if ((piVar14 == (int *)0x56) && (unaff_r7[3] == 0)) {
      func_0x0c180da0();
      FUN_0c14abd6();
      param_1 = (code *)handle_sport_request();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar19 + 8);
  }
  if (((((UNRECOVERED_JUMPTABLE == (code *)0xfffffffe) ||
        (param_1 = (code *)update_row_from_list(), pcVar23 = param_1, (int)param_1 < 0)) &&
       ((unaff_r7[3] == 0 ||
        (param_1 = (code *)update_warmup_progress_cb(), pcVar23 = param_1, (int)param_1 < 0)))) &&
      (((unaff_r5 != (int *)0x4f || (unaff_r8[0x12] == 0)) ||
       (param_1 = (code *)on_destroy(), pcVar23 = param_1, (int)param_1 < 0)))) &&
     (((unaff_r8[0xb] == 0 || ((int *)unaff_r8[0x1c] != unaff_r5)) ||
      (param_1 = (code *)heartrate_measure_disable(), pcVar23 = param_1, (int)param_1 < 0)))) {
    if (((UNRECOVERED_JUMPTABLE != (code *)0xfffffffe) && (-1 < unaff_r8[0x24])) &&
       (unaff_r7[3] == 0)) {
      func_0x0c180da0();
      FUN_0c14abd6();
      handle_sport_request();
    }
    piVar14 = unaff_r8;
    if ((-1 < unaff_r8[0x25]) && (unaff_r7[3] == 0)) {
      func_0x0c180da0();
      FUN_0c14abd6();
      handle_sport_request();
    }
    do {
      piVar22 = (int *)piVar14[1];
      if (piVar22 == (int *)0x0) {
LAB_0c165cde:
        piVar22 = piVar14;
        if (piVar14[8] == 0) goto LAB_0c165ce8;
        break;
      }
      uVar24 = *(uint *)(piVar22[0x33] + piVar14[3] * 8 + 4);
      while (-1 < (int)uVar24) {
        piVar14 = *(int **)(piVar22[0x1d] + uVar24 * 0x10);
        iVar19 = piVar22[0x1d] + uVar24 * 0x10;
        if (piVar14 == unaff_r5) {
          if (((unaff_r10 != 0xb7) && (unaff_r10 != 0xb9)) ||
             (-1 < (int)((uint)*(byte *)(iVar19 + 0xc) << 0x1f))) goto LAB_0c165d2a;
          goto LAB_0c165a62;
        }
        if ((piVar14 == (int *)0x56) && (unaff_r7[3] == 0)) {
          *(byte *)(iVar19 + 0xc) = *(byte *)(iVar19 + 0xc) | 4;
          iVar4 = screen_on_timer_timeout_handler();
          unaff_r7[2] = iVar4;
          if (-1 < iVar4) {
            func_0x0c180da0();
            FUN_0c14abd6();
            handle_sport_request();
          }
        }
        uVar24 = *(uint *)(iVar19 + 8);
      }
      uVar5 = uVar24;
      if (uVar24 != 0xfffffffe) {
        unaff_r7[2] = uVar24;
        uVar24 = update_row_from_list();
        uVar5 = unaff_r7[2];
        if ((int)uVar24 < 0) goto LAB_0c165cb8;
LAB_0c165d2a:
        if ((uVar24 & 0x20000000) == 0) {
          iVar19 = piVar22[0x1d] + uVar24 * 0x10;
          *(byte *)(iVar19 + 0xc) = *(byte *)(iVar19 + 0xc) | 4;
        }
        else {
          iVar19 = piVar22[0x20] + uVar24 * 0x10;
          *(byte *)(iVar19 + 0xc) = *(byte *)(iVar19 + 0xc) | 4;
        }
        uVar5 = screen_on_timer_timeout_handler();
        uVar24 = uVar5;
        if (-1 < (int)uVar5) goto LAB_0c165fb6;
        goto LAB_0c165ce8;
      }
LAB_0c165cb8:
      if (unaff_r7[3] != 0) {
        unaff_r7[2] = uVar5;
        uVar24 = update_warmup_progress_cb();
        uVar5 = unaff_r7[2];
        if (-1 < (int)uVar24) goto LAB_0c165d2a;
      }
      piVar14 = piVar22;
      if ((unaff_r5 == (int *)0x4f) && (piVar22[0x12] != 0)) {
        uVar24 = on_destroy();
LAB_0c165cd8:
        if ((int)uVar24 < 0) goto LAB_0c165cde;
        goto LAB_0c165d2a;
      }
      if ((piVar22[0xb] != 0) && ((int *)piVar22[0x1c] == unaff_r5)) {
        uVar24 = heartrate_measure_disable();
        goto LAB_0c165cd8;
      }
      if (((uVar5 != 0xfffffffe) && (-1 < piVar22[0x24])) && (unaff_r7[3] == 0)) {
        iVar19 = piVar22[0x1d] + piVar22[0x24] * 0x10;
        *(byte *)(iVar19 + 0xc) = *(byte *)(iVar19 + 0xc) | 4;
        screen_on_timer_timeout_handler();
        func_0x0c180da0();
        FUN_0c14abd6();
        handle_sport_request();
      }
      if ((-1 < piVar22[0x25]) && (unaff_r7[3] == 0)) {
        iVar19 = piVar22[0x1d] + piVar22[0x25] * 0x10;
        *(byte *)(iVar19 + 0xc) = *(byte *)(iVar19 + 0xc) | 4;
        screen_on_timer_timeout_handler();
        func_0x0c180da0();
        FUN_0c14abd6();
        handle_sport_request();
      }
    } while (piVar22[8] == 0);
    uVar24 = 0;
LAB_0c165f64:
    if ((int)uVar24 < piVar22[0x50]) {
      uVar5 = uVar24 * 8;
      piVar14 = *(int **)(piVar22[0x52] + uVar24 * 8 + 4);
      if (piVar14 != unaff_r5) goto LAB_0c165ef2;
      if (unaff_r8 != piVar22) {
        uVar5 = screen_on_timer_timeout_handler();
        uVar24 = uVar5;
      }
LAB_0c165fb6:
      if ((unaff_r10 != 0xb7) && (unaff_r10 != 0xb9)) {
        piVar14 = (int *)(unaff_r10 + -0xb5);
        puVar15 = &UNK_0c166240;
        switch(piVar14) {
        case (int *)0x0:
        case (int *)0x1:
        case (int *)0x2:
        case (int *)0x6:
          *(char *)(uVar5 + unaff_r4) = (char)unaff_r4;
code_r0x0c1e60b6:
          while( true ) {
            iVar4 = (int)puVar15 * unaff_r4 + *piVar14;
            unaff_r7[1] = (int)piVar14;
            iVar19 = func_0x0c434c78(unaff_r6,iVar4);
            piVar14 = (int *)unaff_r7[1];
            if (((iVar19 == 0) && (*(ushort *)(iVar4 + 300) <= uVar24)) &&
               (uVar24 <= *(ushort *)(iVar4 + 0x12e))) break;
            unaff_r4 = unaff_r4 + 1;
code_r0x0c1e60ac:
            puVar15 = (undefined *)0x138;
            if (piVar14[1] <= unaff_r4) {
              return (undefined4 *)0x0;
            }
          }
          puVar8 = (undefined4 *)func_0x0c071170(100);
          if (puVar8 == (undefined4 *)0x0) {
            uVar16 = 0x61;
            uVar6 = 3;
            uVar17 = 0x2c684db7;
            uVar12 = 0x2c684112;
            goto code_r0x0c1e6060;
          }
          func_0x0c066740(puVar8,100);
          piVar18 = puVar8 + 0x12;
          puVar8[1] = &UNK_0c26016d;
          *puVar8 = piVar18;
          puVar8[0x12] = &UNK_0c25017d;
          puVar8[0x16] = puVar8;
          puVar8[0x13] = &UNK_0c24fa3b;
          *(short *)(puVar8 + 0x14) = (short)uVar24;
          *(undefined2 *)((int)puVar8 + 0x52) = 0;
          *(ushort *)(puVar8 + 0x15) = *(ushort *)(puVar8 + 0x15) & 0xfc;
          *(undefined1 *)((int)puVar8 + 0x56) = 0;
          puVar8[0x18] = iVar4;
          break;
        case (int *)0x3:
          goto code_r0x0c1e5b70;
        case (int *)0x4:
code_r0x0c1e6038:
          if (uVar5 != 0) {
            for (unaff_r5 = *(int **)(uVar5 + 4); unaff_r5 != (int *)0x0;
                unaff_r5 = *(int **)((int)unaff_r5 + *piVar22 + 4)) {
              if ((unaff_r8[1] == unaff_r5[2]) &&
                 (iVar19 = func_0x0c434c78(*unaff_r8,unaff_r5[1]), iVar19 == 0)) {
                piVar14 = (int *)(unaff_r5[0xb] + 1);
                goto code_r0x0c1e609e;
              }
            }
          }
          unaff_r6 = *unaff_r8;
          iVar19 = func_0x0c06683a(unaff_r6,0x2c684b21);
          if (unaff_r6 == iVar19) {
            if ((int *)piVar22[0x8a] != (int *)0x0) {
              piVar14 = *(int **)piVar22[0x8a];
              unaff_r4 = 0;
              uVar24 = (uint)*(ushort *)(unaff_r8 + 1);
              goto code_r0x0c1e60ac;
            }
            uVar16 = 0x201;
            uVar6 = 2;
            uVar12 = 0x2c68409c;
            uVar17 = 0x2c684f36;
code_r0x0c1e6060:
            func_0x0c1d97ec(uVar6,uVar12,uVar16,uVar17);
            return (undefined4 *)0x0;
          }
          piVar14 = (int *)piVar22[0x8b];
          if (piVar14 == (int *)0x0) {
code_r0x0c1e6198:
            uVar6 = func_0x0c1df408(piVar22,*unaff_r8);
            iVar19 = func_0x0c06e7a6(uVar6,0);
            if (iVar19 != 0) {
              func_0x0c1d97ec(2,0x2c68409c,0x1a5,0x2c684ece);
              return (undefined4 *)0x0;
            }
            piVar14 = (int *)func_0x0c1df408(piVar22,*unaff_r8);
            uVar3 = *(ushort *)(unaff_r8 + 1);
            unaff_r7[1] = (uint)*(ushort *)((int)unaff_r8 + 6);
            if (uVar3 != 0) goto code_r0x0c1e6236;
            func_0x0c1d97ec(3,0x2c67cd4f,0x6a,0x2c684f1e);
            uVar6 = 0x6a;
code_r0x0c1e6230:
            do {
              uVar12 = 0x2c67cd4f;
              while( true ) {
                func_0x0c064b8a(uVar12,uVar6,0);
code_r0x0c1e6236:
                iVar19 = func_0x0c434888();
                if (iVar19 == 0) {
                  func_0x0c1d97ec(3,0x2c67cd4f,0x6f,0x2c684f1e);
                  uVar6 = 0x6f;
                  goto code_r0x0c1e6230;
                }
                piVar9 = (int *)func_0x0c071170(0x34);
                func_0x0c066740(piVar9,0x34);
                iVar19 = func_0x0c434888(piVar14);
                puVar8 = puRam200bf374;
                if (iVar19 == 0) break;
                while (puVar8 != (undefined4 *)0x0) {
                  uVar6 = *puVar8;
                  *unaff_r7 = (int)puVar8;
                  iVar4 = func_0x0c434c78(uVar6,piVar14);
                  piVar18 = (int *)*unaff_r7;
                  if (iVar4 == 0) {
                    iVar19 = piVar18[1] + 1;
                    goto code_r0x0c1e631c;
                  }
                  puVar8 = *(undefined4 **)((int)piVar18 + iRam200bf370 + 4);
                }
                iVar4 = func_0x0c1d7e94(0x200bf370);
                *unaff_r7 = iVar4;
                uVar6 = func_0x0c1d78e8(iVar19 + 1);
                *(undefined4 *)*unaff_r7 = uVar6;
                func_0x0c0669b4(uVar6,piVar14);
                iVar19 = 1;
                piVar18 = (int *)*unaff_r7;
code_r0x0c1e631c:
                piVar18[1] = iVar19;
                piVar9[0xc] = *piVar18;
                iVar19 = unaff_r7[1];
                piVar9[10] = 0x200bf360;
                piVar9[8] = (uint)uVar3;
                *(short *)(piVar9 + 9) = (short)iVar19;
                *piVar9 = 0x5f5f4654;
                piVar14 = (int *)func_0x0c1c976c(piVar9);
                if (piVar14 == (int *)0x0) {
                  func_0x0c1cb0b8(0x200bf360,piVar9[0xc]);
                  func_0x0c1d8498(piVar9);
                  func_0x0c1d97ec(3,0x2c68409c,0x223,0x2c684f36);
                  return (undefined4 *)0x0;
                }
                if (*piVar9 == 0x5f5f4654) {
                  puVar26 = (undefined4 *)piVar9[10];
                  piVar18 = (int *)puVar26[3];
                  unaff_r7[1] = (uint)*(ushort *)(piVar9 + 9);
                  iVar19 = piVar9[0xc];
                  puVar8 = (undefined4 *)piVar18[2];
                  goto code_r0x0c1e639c;
                }
                func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c);
                func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c);
                uVar6 = 0x8d;
                uVar12 = 0x2c6818aa;
              }
              func_0x0c1d97ec(3,0x2c67cd4f,0xfb,0x2c684eb6);
              uVar6 = 0xfb;
            } while( true );
          }
          puVar8 = (undefined4 *)piVar14[1];
          while( true ) {
            if (puVar8 == (undefined4 *)0x0) goto code_r0x0c1e6198;
            if ((unaff_r8[1] == puVar8[1]) &&
               (iVar19 = func_0x0c434c78(*unaff_r8,*puVar8), iVar19 == 0)) break;
            puVar8 = *(undefined4 **)((int)puVar8 + *piVar14 + 4);
          }
          piVar18 = (int *)puVar8[10];
          func_0x0c1d7ece(piVar14,puVar8);
          func_0x0c1d8498(puVar8);
          if (piVar18 == (int *)0x0) goto code_r0x0c1e6198;
          break;
        case (int *)0x5:
code_r0x0c1e609e:
          goto code_r0x0c1e6164;
        default:
          goto LAB_0c165c62;
        }
        goto code_r0x0c1e612e;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r8[0x52] + uVar24 * 8) << 0x1d)) {
        piVar14 = (int *)(unaff_r10 + -0xb5);
        puVar15 = &UNK_0c165fe4;
        switch(piVar14) {
        case (int *)0x0:
        case (int *)0x1:
        case (int *)0x2:
        case (int *)0x6:
          goto code_r0x0c1e60b6;
        case (int *)0x3:
          goto code_r0x0c1e5b70;
        case (int *)0x4:
          goto code_r0x0c1e6038;
        case (int *)0x5:
          goto code_r0x0c1e609e;
        default:
          goto LAB_0c165c62;
        }
      }
      goto LAB_0c165a62;
    }
    goto LAB_0c165ce8;
  }
LAB_0c165ac8:
  if ((unaff_r10 != 0xb7) && (UNRECOVERED_JUMPTABLE = pcVar23, unaff_r10 != 0xb9)) {
LAB_0c166202:
    puVar15 = &UNK_0c166214;
    switch(unaff_r10) {
    case 0xb5:
    case 0xb6:
    case 0xb7:
    case 0xbb:
      (*param_1)();
                    /* WARNING: Could not recover jumptable at 0x0c1e5c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar8 = (undefined4 *)(*UNRECOVERED_JUMPTABLE_00)();
      return puVar8;
    case 0xb8:
      goto code_r0x0c1e5b70;
    case 0xb9:
      func_0x0c1d97ec(3,0x2c684767,&UNK_0c166214,0x2c684e63);
      func_0x0c4744c8(unaff_r7 + 5);
      if (unaff_r6 != 0) {
        func_0x0c1d8498();
      }
      if (unaff_r4 != 0) {
        func_0x0c0834a4();
      }
      puVar8 = (undefined4 *)func_0x0c1d97ec(3,0x2c68409c,0x105,0x2c684e45);
      return puVar8;
    case 0xba:
                    /* WARNING: Could not recover jumptable at 0x0c1e5bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar8 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)();
      return puVar8;
    default:
      goto LAB_0c165c62;
    }
  }
  if ((((uint)pcVar23 & 0x20000000) == 0) &&
     ((int)((uint)*(byte *)(unaff_r8[0x1d] + (int)pcVar23 * 0x10 + 0xc) << 0x1f) < 0)) {
LAB_0c165a62:
    func_0x0c180da0();
    FUN_0c14ae6c();
    FUN_0c14abec();
LAB_0c165c5c:
    func_0x0c180da0();
    goto LAB_0c165c62;
  }
  switch(unaff_r10) {
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xbb:
    break;
  case 0xb8:
    goto LAB_0c165c5c;
  case 0xb9:
    if ((((uint)pcVar23 & 0x20000000) == 0) &&
       ((*(byte *)(unaff_r8[0x1d] + (int)pcVar23 * 0x10 + 0xc) & 0x78) == 0x20)) {
      func_0x0c180da0();
      func_0x0c180da0();
      FUN_0c14abd6();
      func_0x0c180da0();
      FUN_0c14ae6c();
      FUN_0c14abec();
      goto code_r0x0c165b6e;
    }
    if ((unaff_r7[5] == -1) &&
       (iVar19 = startup_timer_timeout_handler(unaff_r7[0x12],*(undefined4 *)(unaff_r7[0x13] + 4)),
       iVar19 != 0)) {
      iVar19 = func_0x0c44cc5c();
      unaff_r7[0x14] = iVar19;
      goto LAB_0c165c62;
    }
    func_0x0c180da0();
    FUN_0c14ae6c();
    FUN_0c14abec();
    goto code_r0x0c165bec;
  case 0xba:
    func_0x0c180da0();
    break;
  default:
    goto LAB_0c165c62;
  }
  func_0x0c180da0();
code_r0x0c165bec:
  FUN_0c14abd6();
LAB_0c165c62:
  iVar19 = unaff_r7[5];
  if (-1 < iVar19) {
    func_0x0c180da0();
    FUN_0c14abec();
    *(undefined4 *)(iVar19 * 0x14 + unaff_r8[0x49] + 8) = *(undefined4 *)(unaff_r4 + 4);
  }
  return (undefined4 *)unaff_r7[0x14];
LAB_0c165ef2:
  if ((piVar14 + -0x15 < (int *)0x3) && (unaff_r7[3] == 0)) {
    unaff_r7[2] = (uint)(piVar14 == (int *)0x56);
    uVar5 = uVar24;
    if (unaff_r8 != piVar22) {
      uVar5 = screen_on_timer_timeout_handler();
    }
    unaff_r7[1] = uVar5;
    func_0x0c180da0();
    FUN_0c14abd6();
    handle_sport_request();
  }
  uVar24 = uVar24 + 1;
  goto LAB_0c165f64;
code_r0x0c1e639c:
  if (puVar8 == (undefined4 *)0x0) goto code_r0x0c1e639e;
  uVar6 = puVar8[2];
  *unaff_r7 = (int)puVar26;
  iVar4 = func_0x0c434c78(iVar19,uVar6);
  puVar26 = (undefined4 *)*unaff_r7;
  if ((iVar4 == 0) && ((uint)*(ushort *)(puVar8 + 3) == unaff_r7[1])) {
    func_0x0c1d7f98(piVar18 + 1,puVar8,piVar18[2]);
    puVar8[1] = puVar8[1] + 1;
    goto code_r0x0c1e63ee;
  }
  puVar8 = *(undefined4 **)((int)puVar8 + piVar18[1] + 4);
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
       (iVar19 = startup_timer_timeout_handler(unaff_r7[0x12],*(undefined4 *)(unaff_r7[0x13] + 4)),
       iVar19 != 0)) {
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
      iVar19 = *(int *)(unaff_r7[0x13] + 4);
      iVar4 = iVar19 + -5;
      puVar10 = (undefined1 *)(unaff_r7[0x12] + iVar4);
      if (*(char *)(unaff_r7[0x12] + iVar4) != -0x4c) {
        func_0x0c064b8a(0x2c65dea0,0x756b,0);
        puVar10 = extraout_r1;
      }
      iVar25 = iVar19 + 2;
      cVar1 = *(char *)(unaff_r7[0x12] + iVar19);
      if ((bVar2 & 1) == 0) {
        if (cVar1 == '\x16') {
          iVar4 = iVar19 + -4;
          *puVar10 = 0x11;
        }
        uVar13 = 0x39;
      }
      else {
        if (cVar1 != -0x4f) {
          if (cVar1 == '\x19') {
code_r0x0c16618e:
            uVar13 = 0x18;
          }
          else if (cVar1 == '\x1d') {
            uVar13 = 0x1b;
          }
          else {
            if (cVar1 != '\x16') {
              func_0x0c064b80();
              puVar10 = extraout_r1_00;
              goto code_r0x0c16618e;
            }
            uVar13 = 0x15;
          }
          iVar4 = iVar19 + -4;
          *puVar10 = uVar13;
        }
        uVar13 = 0x3b;
      }
      *(undefined1 *)(unaff_r7[0x12] + iVar4) = uVar13;
      uVar6 = FUN_0c14ae6c();
      *(undefined4 *)(unaff_r7[0x12] + iVar4 + 1) = uVar6;
      for (iVar4 = iVar4 + 5; iVar4 < iVar25; iVar4 = iVar4 + 1) {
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
code_r0x0c165b6e:
  func_0x0c180da0();
  FUN_0c14ae6c();
  FUN_0c14abec();
  goto LAB_0c165c62;
code_r0x0c1e5b70:
  func_0x0c1d97ec(3,0x2c684767,puVar15,0x2c684d96);
  func_0x0c1d97ec(2,0x2c684112,0x36,0x2c684e7e);
  *(undefined4 *)(unaff_r7[1] + 0x228) = 0;
  uVar6 = func_0x0c083584(*unaff_r5,0x2c684a28);
  iVar19 = func_0x0c0834f0();
  if (iVar19 == 0) {
    func_0x0c1d97ec(2,0x2c684767,0x108,0x2c684cfa);
  }
  else {
    piVar14 = (int *)func_0x0c071170(8);
    if (piVar14 == (int *)0x0) {
      func_0x0c1d97ec(3,0x2c684767,0x110,0x2c684cfa);
      goto code_r0x0c1e5e52;
    }
    func_0x0c066740(piVar14,8);
    *unaff_r7 = iVar19 * 0x28;
    iVar4 = func_0x0c1d78e8(iVar19 * 0x28);
    iVar25 = *unaff_r7;
    *piVar14 = iVar4;
    if (iVar4 != 0) {
      func_0x0c066740(iVar4,iVar25);
      piVar14[1] = iVar19;
      for (iVar4 = 0; iVar4 < iVar19; iVar4 = iVar4 + 1) {
        iVar25 = func_0x0c083504(uVar6,iVar4);
        if (iVar25 == 0) {
          uVar6 = 0x123;
code_r0x0c1e5ece:
          func_0x0c1d97ec(3,0x2c684767,uVar6,0x2c684cfa);
          goto code_r0x0c1e5efc;
        }
        iVar21 = iVar4 * 0x28 + *piVar14;
        iVar7 = func_0x0c083584(iVar25,0x2c6848b3);
        if (iVar7 == 0) {
          uVar12 = 0x128;
          uVar6 = 2;
          goto code_r0x0c1e5ef8;
        }
        iVar20 = 0;
        func_0x0c0675c0(iVar21,*(undefined4 *)(iVar7 + 0x10),0x20);
        *(undefined1 *)(iVar21 + 0x1f) = 0;
        uVar12 = func_0x0c083584(iVar25,0x2c684abd);
        iVar25 = func_0x0c0834f0();
        if (iVar25 == 0) {
          uVar12 = 0x12f;
          goto code_r0x0c1e5e9c;
        }
        *unaff_r7 = iVar25 << 5;
        iVar7 = func_0x0c1d78e8(iVar25 << 5);
        iVar11 = *unaff_r7;
        *(int *)(iVar21 + 0x20) = iVar7;
        if (iVar7 == 0) {
          uVar12 = 0x137;
          goto code_r0x0c1e5e9c;
        }
        func_0x0c066740(iVar7,iVar11);
        *(int *)(iVar21 + 0x24) = iVar25;
        for (; iVar20 < iVar25; iVar20 = iVar20 + 1) {
          iVar7 = func_0x0c083504(uVar12,iVar20);
          if (iVar7 == 0) {
            uVar6 = 0x141;
            goto code_r0x0c1e5ece;
          }
          iVar11 = *(int *)(iVar21 + 0x20) + iVar20 * 0x20;
          uVar16 = *(undefined4 *)(iVar7 + 0x10);
          *unaff_r7 = iVar11;
          func_0x0c0675c0(iVar11,uVar16,0x20);
          *(undefined1 *)(*unaff_r7 + 0x1f) = 0;
        }
      }
      goto code_r0x0c1e5e52;
    }
    uVar12 = 0x119;
code_r0x0c1e5e9c:
    uVar6 = 3;
code_r0x0c1e5ef8:
    func_0x0c1d97ec(uVar6,0x2c684767,uVar12,0x2c684cfa);
code_r0x0c1e5efc:
    func_0x0c1ded74(piVar14);
  }
  piVar14 = (int *)0x0;
code_r0x0c1e5e52:
  *(int **)(unaff_r7[1] + 0x224) = piVar14;
  if (*unaff_r5 != 0) {
    func_0x0c0834a4();
    *unaff_r5 = 0;
  }
  if (unaff_r5[1] != 0) {
    func_0x0c1d8498();
    unaff_r5[1] = 0;
  }
  puVar8 = (undefined4 *)func_0x0c1d8498();
  return puVar8;
code_r0x0c1e639e:
  iVar4 = func_0x0c456550(*puVar26,iVar19,unaff_r7 + 3);
  if (iVar4 == 0) {
    iVar4 = func_0x0c0b5a92(unaff_r7[3],0,*piVar18 << 6,0);
    if (iVar4 == 0) {
      if ((unaff_r7[1] << 0x1f < 0) && (unaff_r7[3] != 0)) {
        puVar8 = *(undefined4 **)(unaff_r7[3] + 0x80);
        *puVar8 = 0x10000;
        puVar8[1] = 0x5800;
        puVar8[2] = 0;
        puVar8[3] = 0x10000;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 1;
      }
      puVar8 = (undefined4 *)func_0x0c1d7e00(piVar18 + 1);
      func_0x0c066740(puVar8,0x24);
      puVar8[4] = unaff_r7[3];
      iVar4 = unaff_r7[1];
      puVar8[2] = iVar19;
      *(short *)(puVar8 + 3) = (short)iVar4;
      *puVar8 = piVar18;
      puVar8[1] = 1;
      puVar26 = (undefined4 *)func_0x0c071170(0x28);
      if (puVar26 != (undefined4 *)0x0) {
        func_0x0c066740(puVar26,0x28);
        func_0x0c066740(puVar26,0xc);
        puVar26[4] = 0;
        puVar26[5] = 0;
        *puVar26 = 0;
        puVar26[3] = 4;
        puVar26[6] = 0x200;
        puVar26[2] = 0x1c;
        puVar26[1] = &UNK_0c2473eb;
        puVar26[8] = &UNK_0c2497f5;
        puVar26[9] = &UNK_0c2473e5;
      }
      puVar8[7] = puVar26;
      puVar26 = (undefined4 *)func_0x0c071170(0x28);
      if (puVar26 != (undefined4 *)0x0) {
        func_0x0c066740(puVar26,0x28);
        func_0x0c066740(puVar26,0xc);
        puVar26[4] = 0;
        puVar26[5] = 0;
        *puVar26 = 0;
        puVar26[3] = 4;
        puVar26[6] = 0x100;
        puVar26[2] = 0x10;
        puVar26[1] = &UNK_0c24740f;
        puVar26[8] = &UNK_0c24f3b5;
        puVar26[9] = &UNK_0c248315;
      }
      puVar8[5] = puVar26;
      goto code_r0x0c1e63ee;
    }
    unaff_r7[1] = iVar4;
    func_0x0c476e8c(unaff_r7[3]);
    uVar6 = 0xf8;
  }
  else {
    uVar6 = 0xf0;
  }
  func_0x0c1d97ec(3,0x2c6818aa,uVar6,0x2c684f00);
code_r0x0c1e63ee:
  piVar9[0xb] = (int)puVar8;
  piVar9[1] = (int)&UNK_0c24af1d;
  piVar9[5] = (int)piVar9;
  piVar9[2] = (int)&UNK_0c24aff9;
  piVar18 = piVar9 + 1;
  *(byte *)(piVar9 + 4) = *(byte *)(piVar9 + 4) & 0xfc;
  *(short *)(piVar9 + 3) = (short)(*(int *)(*(int *)(*piVar14 + 0x58) + 0x20) >> 6);
  *(short *)((int)piVar9 + 0xe) = -(short)(*(int *)(*(int *)(*piVar14 + 0x58) + 0x1c) >> 6);
  iVar25 = *piVar14;
  uVar6 = *(undefined4 *)(*(int *)(iVar25 + 0x58) + 0x14);
  iVar19 = func_0x0c0b50c8(uVar6,(int)*(short *)(iVar25 + 0x52));
  iVar4 = (iVar19 << 0x12) >> 0x18;
  iVar19 = func_0x0c0b50c8(uVar6,(int)*(short *)(iVar25 + 0x50));
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  *(char *)((int)piVar9 + 0x11) = (char)(iVar19 >> 6);
  *(char *)((int)piVar9 + 0x12) = (char)iVar4;
code_r0x0c1e612e:
  unaff_r5 = (int *)func_0x0c1d7e00(piVar22);
  func_0x0c066740(unaff_r5,0x30);
  func_0x0c0675c0(unaff_r5 + 3,*unaff_r8,0x20);
  *(undefined1 *)((int)unaff_r5 + 0x2b) = 0;
  *unaff_r5 = (int)piVar18;
  iVar19 = unaff_r8[1];
  unaff_r5[1] = *unaff_r8;
  unaff_r5[2] = iVar19;
  piVar14 = (int *)0x1;
  unaff_r5[1] = (int)(unaff_r5 + 3);
code_r0x0c1e6164:
  unaff_r5[0xb] = (int)piVar14;
  puVar8 = (undefined4 *)func_0x0c1d7e00(piVar22 + 3);
  func_0x0c066740(puVar8,0x20);
  puVar26 = (undefined4 *)*unaff_r5;
  uVar6 = puVar26[1];
  uVar12 = puVar26[2];
  uVar16 = puVar26[3];
  *puVar8 = *puVar26;
  puVar8[1] = uVar6;
  puVar8[2] = uVar12;
  puVar8[3] = uVar16;
  uVar6 = puVar26[5];
  uVar12 = puVar26[6];
  puVar8[4] = puVar26[4];
  puVar8[5] = uVar6;
  puVar8[6] = uVar12;
  puVar8[7] = unaff_r5;
  return puVar8;
}


