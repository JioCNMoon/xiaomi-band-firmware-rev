// sport_data_get @ 0xc165930  (thumb)

/* WARNING: Instruction at (ram,0x0c1e60bc) overlaps instruction at (ram,0x0c1e60ba)
    */

undefined4 *
sport_data_get(code *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
              int param_7,int param_8,undefined4 *param_9)

{
  ushort uVar1;
  undefined2 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  undefined4 uVar14;
  byte bVar15;
  undefined1 uVar16;
  int *piVar17;
  undefined *puVar18;
  undefined4 uVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  code *pcVar27;
  int *piVar28;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar29;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 *puVar30;
  bool bVar31;
  undefined4 uVar32;
  int *piStack_40;
  uint uStack_3c;
  uint auStack_34 [2];
  int aiStack_2c [2];
  
  aiStack_2c[0] = -1;
  if ((int)param_3 - 0x73U < 3) {
    auStack_34[0] = 1;
  }
  else {
    auStack_34[0] = (uint)(param_3 == (int *)0x8);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_2[0x33] + param_4 * 8 + 4);
  pcVar3 = param_1;
  while (-1 < (int)UNRECOVERED_JUMPTABLE) {
    piVar17 = *(int **)(param_2[0x1d] + (int)UNRECOVERED_JUMPTABLE * 0x10);
    iVar10 = param_2[0x1d] + (int)UNRECOVERED_JUMPTABLE * 0x10;
    if (piVar17 == param_3) {
      if ((param_5 != 0xb7) && (param_5 != 0xb9)) goto LAB_0c166202;
      pcVar27 = UNRECOVERED_JUMPTABLE;
      if (-1 < (int)((uint)*(byte *)(iVar10 + 0xc) << 0x1f)) goto LAB_0c165ac8;
      goto LAB_0c165a62;
    }
    if ((piVar17 == (int *)0x56) && (auStack_34[0] == 0)) {
      func_0x0c180da0(param_6,0x58);
      FUN_0c14abd6(param_6,(uint)UNRECOVERED_JUMPTABLE & 0xffff);
      pcVar3 = (code *)handle_sport_request(param_1,param_2,param_3,param_5,param_6,aiStack_2c,1);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar10 + 8);
  }
  if (((((UNRECOVERED_JUMPTABLE == (code *)0xfffffffe) ||
        (pcVar3 = (code *)update_row_from_list(param_1,param_2,param_3), pcVar27 = pcVar3,
        (int)pcVar3 < 0)) &&
       ((auStack_34[0] == 0 ||
        (pcVar3 = (code *)update_warmup_progress_cb(param_1,param_2,param_3), pcVar27 = pcVar3,
        (int)pcVar3 < 0)))) &&
      (((param_3 != (int *)0x4f || (param_2[0x12] == 0)) ||
       (pcVar3 = (code *)on_destroy(param_1,param_2), pcVar27 = pcVar3, (int)pcVar3 < 0)))) &&
     (((param_2[0xb] == 0 || ((int *)param_2[0x1c] != param_3)) ||
      (pcVar3 = (code *)heartrate_measure_disable(param_1,param_2,param_3), pcVar27 = pcVar3,
      (int)pcVar3 < 0)))) {
    if (((UNRECOVERED_JUMPTABLE != (code *)0xfffffffe) && (-1 < param_2[0x24])) &&
       (auStack_34[0] == 0)) {
      func_0x0c180da0(param_6,0x58);
      FUN_0c14abd6(param_6,(short)param_2[0x24]);
      handle_sport_request(param_1,param_2,param_3,param_5,param_6,aiStack_2c,auStack_34[0]);
    }
    piVar17 = param_2;
    if ((-1 < param_2[0x25]) && (auStack_34[0] == 0)) {
      func_0x0c180da0(param_6,0x58);
      FUN_0c14abd6(param_6,(short)param_2[0x25]);
      handle_sport_request(param_1,param_2,param_3,param_5,param_6,aiStack_2c,auStack_34[0]);
    }
    do {
      piVar26 = (int *)piVar17[1];
      if (piVar26 == (int *)0x0) {
LAB_0c165cde:
        piVar26 = piVar17;
        if (piVar17[8] == 0) goto LAB_0c165ce8;
        break;
      }
      uVar29 = *(uint *)(piVar26[0x33] + piVar17[3] * 8 + 4);
      while (-1 < (int)uVar29) {
        piVar17 = *(int **)(piVar26[0x1d] + uVar29 * 0x10);
        iVar10 = piVar26[0x1d] + uVar29 * 0x10;
        if (piVar17 == param_3) {
          uVar5 = uVar29;
          if (((param_5 != 0xb7) && (param_5 != 0xb9)) ||
             (-1 < (int)((uint)*(byte *)(iVar10 + 0xc) << 0x1f))) goto LAB_0c165d2a;
          goto LAB_0c165a62;
        }
        if ((piVar17 == (int *)0x56) && (auStack_34[0] == 0)) {
          *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) | 4;
          uVar29 = screen_on_timer_timeout_handler(param_1,param_2,piVar26,1,0,uVar29,0x56,0,0,0);
          if (-1 < (int)uVar29) {
            func_0x0c180da0(param_6,0x5e);
            FUN_0c14abd6(param_6,uVar29 & 0xffff);
            handle_sport_request(param_1,param_2,param_3,param_5,param_6,aiStack_2c,1);
          }
        }
        uVar29 = *(uint *)(iVar10 + 8);
      }
      if (((uVar29 != 0xfffffffe) &&
          (uVar5 = update_row_from_list(param_1,piVar26,param_3), -1 < (int)uVar5)) ||
         ((auStack_34[0] != 0 &&
          (uVar5 = update_warmup_progress_cb(param_1,piVar26,param_3), -1 < (int)uVar5)))) {
LAB_0c165d2a:
        bVar31 = (uVar5 & 0x20000000) != 0;
        iVar10 = uVar5 * 0x10;
        if (bVar31) {
          uVar5 = uVar5 + 0xe0000000;
          *(byte *)(piVar26[0x20] + iVar10 + 0xc) = *(byte *)(piVar26[0x20] + iVar10 + 0xc) | 4;
          uVar11 = 0;
          uVar29 = 0;
          bVar15 = 0;
        }
        else {
          *(byte *)(piVar26[0x1d] + iVar10 + 0xc) = *(byte *)(piVar26[0x1d] + iVar10 + 0xc) | 4;
          iVar10 = piVar26[0x1d] + iVar10;
          uVar29 = ((uint)*(byte *)(iVar10 + 0xc) << 0x19) >> 0x1c;
          uVar11 = ((uint)*(byte *)(iVar10 + 0xc) << 0x1e) >> 0x1f;
          bVar15 = *(byte *)(iVar10 + 0xc) & 1;
        }
        uVar5 = screen_on_timer_timeout_handler
                          (param_1,param_2,piVar26,1,bVar31,uVar5,param_3,bVar15,uVar11,uVar29);
        uVar29 = uVar5;
        if ((int)uVar5 < 0) goto LAB_0c165ce8;
        goto LAB_0c165fb6;
      }
      piVar17 = piVar26;
      if ((param_3 == (int *)0x4f) && (piVar26[0x12] != 0)) {
        uVar5 = on_destroy(param_1,piVar26);
LAB_0c165cd8:
        if ((int)uVar5 < 0) goto LAB_0c165cde;
        goto LAB_0c165d2a;
      }
      if ((piVar26[0xb] != 0) && ((int *)piVar26[0x1c] == param_3)) {
        uVar5 = heartrate_measure_disable(param_1,piVar26,param_3);
        goto LAB_0c165cd8;
      }
      if (((uVar29 != 0xfffffffe) && (iVar10 = piVar26[0x24], -1 < iVar10)) && (auStack_34[0] == 0))
      {
        iVar12 = piVar26[0x1d];
        iVar20 = iVar12 + iVar10 * 0x10;
        *(byte *)(iVar20 + 0xc) = *(byte *)(iVar20 + 0xc) | 4;
        uVar2 = screen_on_timer_timeout_handler
                          (param_1,param_2,piVar26,1,0,piVar26[0x24],
                           *(undefined4 *)(iVar12 + iVar10 * 0x10),0,0,0);
        func_0x0c180da0(param_6,0x5e);
        FUN_0c14abd6(param_6,uVar2);
        handle_sport_request(param_1,param_2,param_3,param_5,param_6,aiStack_2c,auStack_34[0]);
      }
      iVar10 = piVar26[0x25];
      if ((-1 < iVar10) && (auStack_34[0] == 0)) {
        iVar12 = piVar26[0x1d];
        iVar20 = iVar12 + iVar10 * 0x10;
        *(byte *)(iVar20 + 0xc) = *(byte *)(iVar20 + 0xc) | 4;
        uVar2 = screen_on_timer_timeout_handler
                          (param_1,param_2,piVar26,1,0,piVar26[0x25],
                           *(undefined4 *)(iVar12 + iVar10 * 0x10),0,0,0);
        func_0x0c180da0(param_6,0x5e);
        FUN_0c14abd6(param_6,uVar2);
        handle_sport_request(param_1,param_2,param_3,param_5,param_6,aiStack_2c,auStack_34[0]);
      }
    } while (piVar26[8] == 0);
    uVar29 = 0;
LAB_0c165f64:
    if ((int)uVar29 < piVar26[0x50]) {
      uVar5 = uVar29 * 8;
      pbVar21 = (byte *)(piVar26[0x52] + uVar29 * 8);
      piVar17 = *(int **)(pbVar21 + 4);
      if (piVar17 != param_3) goto LAB_0c165ef2;
      if (param_2 != piVar26) {
        uVar5 = screen_on_timer_timeout_handler
                          (param_1,param_2,piVar26,0,((uint)*pbVar21 << 0x1e) >> 0x1f,uVar29,param_3
                           ,((uint)*pbVar21 << 0x1d) >> 0x1f,((uint)*pbVar21 << 0x1c) >> 0x1f,
                           *pbVar21 >> 4);
        uVar29 = uVar5;
      }
LAB_0c165fb6:
      if ((param_5 != 0xb7) && (param_5 != 0xb9)) {
        piVar17 = (int *)(param_5 + -0xb5);
        puVar18 = &UNK_0c166240;
        switch(piVar17) {
        case (int *)0x0:
        case (int *)0x1:
        case (int *)0x2:
        case (int *)0x6:
          *(char *)(uVar5 + param_6) = (char)param_6;
code_r0x0c1e60b6:
          while( true ) {
            iVar12 = (int)puVar18 * param_6 + *piVar17;
            iVar10 = func_0x0c434c78(param_1,iVar12);
            if (((iVar10 == 0) && (*(ushort *)(iVar12 + 300) <= uVar29)) &&
               (uVar29 <= *(ushort *)(iVar12 + 0x12e))) break;
            param_6 = param_6 + 1;
code_r0x0c1e60ac:
            puVar18 = (undefined *)0x138;
            if (piVar17[1] <= param_6) {
              return (undefined4 *)0x0;
            }
          }
          puVar7 = (undefined4 *)func_0x0c071170(100);
          if (puVar7 == (undefined4 *)0x0) {
            uVar19 = 0x61;
            uVar32 = 0x2c684b3f;
            uVar4 = 3;
            uVar23 = 0x2c684db7;
            uVar14 = 0x2c684112;
            goto code_r0x0c1e6060;
          }
          func_0x0c066740(puVar7,100);
          piVar28 = puVar7 + 0x12;
          puVar7[1] = &UNK_0c26016d;
          *puVar7 = piVar28;
          puVar7[0x12] = &UNK_0c25017d;
          puVar7[0x16] = puVar7;
          puVar7[0x13] = &UNK_0c24fa3b;
          *(short *)(puVar7 + 0x14) = (short)uVar29;
          *(undefined2 *)((int)puVar7 + 0x52) = 0;
          *(ushort *)(puVar7 + 0x15) = *(ushort *)(puVar7 + 0x15) & 0xfc;
          *(undefined1 *)((int)puVar7 + 0x56) = 0;
          puVar7[0x18] = iVar12;
          break;
        case (int *)0x3:
          goto code_r0x0c1e5b70;
        case (int *)0x4:
code_r0x0c1e6038:
          if (uVar5 != 0) {
            for (param_3 = *(int **)(uVar5 + 4); param_3 != (int *)0x0;
                param_3 = *(int **)((int)param_3 + *piVar26 + 4)) {
              if ((param_2[1] == param_3[2]) &&
                 (iVar10 = func_0x0c434c78(*param_2,param_3[1]), iVar10 == 0)) {
                piVar17 = (int *)(param_3[0xb] + 1);
                goto code_r0x0c1e609e;
              }
            }
          }
          param_1 = (code *)*param_2;
          pcVar3 = (code *)func_0x0c06683a(param_1,0x2c684b21);
          if (param_1 == pcVar3) {
            if ((int *)piVar26[0x8a] != (int *)0x0) {
              piVar17 = *(int **)piVar26[0x8a];
              param_6 = 0;
              uVar29 = (uint)*(ushort *)(param_2 + 1);
              goto code_r0x0c1e60ac;
            }
            uVar19 = 0x201;
            uVar4 = 2;
            uVar14 = 0x2c68409c;
            uVar32 = 0x2c684b27;
            uVar23 = 0x2c684f36;
code_r0x0c1e6060:
            func_0x0c1d97ec(uVar4,uVar14,uVar19,uVar23,uVar32);
            return (undefined4 *)0x0;
          }
          piVar17 = (int *)piVar26[0x8b];
          if (piVar17 == (int *)0x0) {
code_r0x0c1e6198:
            uVar4 = func_0x0c1df408(piVar26,*param_2);
            iVar10 = func_0x0c06e7a6(uVar4,0);
            if (iVar10 != 0) {
              func_0x0c1d97ec(2,0x2c68409c,0x1a5,0x2c684ece,0x2c684b53,uVar4);
              return (undefined4 *)0x0;
            }
            piVar17 = (int *)func_0x0c1df408(piVar26,*param_2);
            uVar2 = *(undefined2 *)((int)param_2 + 6);
            uVar1 = *(ushort *)(param_2 + 1);
            if (uVar1 != 0) goto code_r0x0c1e6236;
            func_0x0c1d97ec(3,0x2c67cd4f,0x6a,0x2c684f1e,0x2c681931,0x2c683b22);
            uVar4 = 0x6a;
code_r0x0c1e6230:
            do {
              uVar14 = 0x2c67cd4f;
              while( true ) {
                func_0x0c064b8a(uVar14,uVar4,0);
code_r0x0c1e6236:
                iVar10 = func_0x0c434888();
                if (iVar10 == 0) {
                  func_0x0c1d97ec(3,0x2c67cd4f,0x6f,0x2c684f1e,0x2c681931,0x2c684b6e);
                  uVar4 = 0x6f;
                  goto code_r0x0c1e6230;
                }
                piVar8 = (int *)func_0x0c071170(0x34);
                func_0x0c066740(piVar8,0x34);
                iVar10 = func_0x0c434888(piVar17);
                piStack_40 = piRam200bf374;
                if (iVar10 == 0) break;
                for (; piStack_40 != (int *)0x0;
                    piStack_40 = *(int **)((int)piStack_40 + iRam200bf370 + 4)) {
                  iVar12 = func_0x0c434c78(*piStack_40,piVar17);
                  if (iVar12 == 0) {
                    iVar10 = piStack_40[1] + 1;
                    goto code_r0x0c1e631c;
                  }
                }
                piStack_40 = (int *)func_0x0c1d7e94(0x200bf370);
                iVar10 = func_0x0c1d78e8(iVar10 + 1);
                *piStack_40 = iVar10;
                func_0x0c0669b4(iVar10,piVar17);
                iVar10 = 1;
code_r0x0c1e631c:
                piStack_40[1] = iVar10;
                piVar8[0xc] = *piStack_40;
                piVar8[10] = 0x200bf360;
                piVar8[8] = (uint)uVar1;
                *(undefined2 *)(piVar8 + 9) = uVar2;
                *piVar8 = 0x5f5f4654;
                piVar17 = (int *)func_0x0c1c976c(piVar8);
                if (piVar17 == (int *)0x0) {
                  func_0x0c1cb0b8(0x200bf360,piVar8[0xc]);
                  func_0x0c1d8498(piVar8);
                  func_0x0c1d97ec(3,0x2c68409c,0x223,0x2c684f36,0x2c684b9c,*param_2,
                                  (short)param_2[1],*(undefined2 *)((int)param_2 + 6));
                  return (undefined4 *)0x0;
                }
                if (*piVar8 == 0x5f5f4654) {
                  puVar30 = (undefined4 *)piVar8[10];
                  uVar1 = *(ushort *)(piVar8 + 9);
                  piVar28 = (int *)puVar30[3];
                  iVar10 = piVar8[0xc];
                  puVar7 = (undefined4 *)piVar28[2];
                  goto code_r0x0c1e639c;
                }
                func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c,0x2c681973,*piVar8);
                func_0x0c1d97ec(3,0x2c6818aa,0x8d,0x2c684f9c,0x2c67dd5c,0x2c6af372,0x2c68198a);
                uVar4 = 0x8d;
                uVar14 = 0x2c6818aa;
              }
              func_0x0c1d97ec(3,0x2c67cd4f,0xfb,0x2c684eb6,0x2c681931,0x2c684b77);
              uVar4 = 0xfb;
            } while( true );
          }
          puVar7 = (undefined4 *)piVar17[1];
          while( true ) {
            if (puVar7 == (undefined4 *)0x0) goto code_r0x0c1e6198;
            if ((param_2[1] == puVar7[1]) &&
               (iVar10 = func_0x0c434c78(*param_2,*puVar7), iVar10 == 0)) break;
            puVar7 = *(undefined4 **)((int)puVar7 + *piVar17 + 4);
          }
          piVar28 = (int *)puVar7[10];
          func_0x0c1d7ece(piVar17,puVar7);
          func_0x0c1d8498(puVar7);
          if (piVar28 == (int *)0x0) goto code_r0x0c1e6198;
          break;
        case (int *)0x5:
code_r0x0c1e609e:
          goto code_r0x0c1e6164;
        default:
          goto LAB_0c165c62;
        }
        goto code_r0x0c1e612e;
      }
      if (-1 < (int)((uint)*(byte *)(param_2[0x52] + uVar29 * 8) << 0x1d)) {
        piVar17 = (int *)(param_5 + -0xb5);
        puVar18 = &UNK_0c165fe4;
        switch(piVar17) {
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
  if ((param_5 != 0xb7) && (UNRECOVERED_JUMPTABLE = pcVar27, param_5 != 0xb9)) {
LAB_0c166202:
    puVar18 = &UNK_0c166214;
    switch(param_5 + -0xb5) {
    case 0:
    case 1:
    case 2:
    case 6:
      (*pcVar3)();
                    /* WARNING: Could not recover jumptable at 0x0c1e5c08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar7 = (undefined4 *)(*UNRECOVERED_JUMPTABLE_00)();
      return puVar7;
    case 3:
      goto code_r0x0c1e5b70;
    case 4:
      func_0x0c1d97ec(3,0x2c684767,&UNK_0c166214,0x2c684e63,param_5 + -0xb5);
      func_0x0c4744c8(aiStack_2c);
      if (param_1 != (code *)0x0) {
        func_0x0c1d8498(param_1);
      }
      if (param_6 != 0) {
        func_0x0c0834a4(param_6);
      }
      puVar7 = (undefined4 *)func_0x0c1d97ec(3,0x2c68409c,0x105,0x2c684e45,0x2c684822);
      return puVar7;
    case 5:
                    /* WARNING: Could not recover jumptable at 0x0c1e5bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar7 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)();
      return puVar7;
    default:
      goto LAB_0c165c62;
    }
  }
  if ((((uint)pcVar27 & 0x20000000) == 0) &&
     ((int)((uint)*(byte *)(param_2[0x1d] + (int)pcVar27 * 0x10 + 0xc) << 0x1f) < 0)) {
LAB_0c165a62:
    func_0x0c180da0(param_6,0x30);
    uVar4 = FUN_0c14ae6c(param_1,param_3);
    FUN_0c14abec(param_6,uVar4);
    uVar4 = 0;
LAB_0c165c5c:
    func_0x0c180da0(param_6,uVar4);
    goto LAB_0c165c62;
  }
  switch(param_5) {
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xbb:
    if (param_5 != 0xb7) goto code_r0x0c165c00;
    bVar31 = true;
    break;
  case 0xb8:
    uVar4 = 9;
    goto LAB_0c165c5c;
  case 0xb9:
    uVar29 = (uint)pcVar27 & 0x20000000;
    if ((uVar29 == 0) && ((*(byte *)(param_2[0x1d] + (int)pcVar27 * 0x10 + 0xc) & 0x78) == 0x20)) {
      func_0x0c180da0(param_6,0xb);
      func_0x0c180da0(param_6,0x58);
      FUN_0c14abd6(param_6,(uint)pcVar27 & 0xffff);
      func_0x0c180da0(param_6,0x4c);
      uVar4 = FUN_0c14ae6c(param_1,param_3);
      FUN_0c14abec(param_6,uVar4);
      uVar29 = 4;
      goto code_r0x0c165b6e;
    }
    if ((aiStack_2c[0] == -1) &&
       (iVar10 = startup_timer_timeout_handler(param_7,*(undefined4 *)(param_8 + 4)), iVar10 != 0))
    {
      if (uVar29 == 0) {
        if ((*(byte *)(param_2[0x1d] + (int)pcVar27 * 0x10 + 0xc) & 2) == 0) {
          uVar4 = 0x58;
        }
        else {
          uVar4 = 0x62;
        }
      }
      else {
        uVar4 = 0x5b;
        pcVar27 = pcVar27 + -0x20000000;
      }
      param_9 = (undefined4 *)func_0x0c44cc5c(param_6,param_7,param_8,param_9,uVar4,pcVar27);
      goto LAB_0c165c62;
    }
    if (uVar29 == 0) {
      uVar4 = 0x78;
    }
    else {
      uVar4 = 0x79;
    }
    func_0x0c180da0(param_6,uVar4);
    uVar4 = FUN_0c14ae6c(param_1,param_3);
    FUN_0c14abec(param_6,uVar4);
    goto code_r0x0c165bec;
  case 0xba:
    func_0x0c180da0(param_6,6);
code_r0x0c165c00:
    bVar31 = param_5 == 0xbb;
    break;
  default:
    goto LAB_0c165c62;
  }
  if (((uint)pcVar27 & 0x20000000) == 0) {
    bVar15 = *(byte *)(param_2[0x1d] + (int)pcVar27 * 0x10 + 0xc);
    if (bVar31 == false) {
      if ((bVar15 & 2) == 0) {
        cVar9 = 'X';
      }
      else {
        cVar9 = 'b';
      }
    }
    else if ((bVar15 & 2) == 0) {
code_r0x0c165c48:
      cVar9 = 'Y';
    }
    else if (param_5 == 0xbb) {
      if (param_3 != (int *)0x8) goto code_r0x0c165c48;
      cVar9 = 'd';
    }
    else {
      cVar9 = 'c';
    }
  }
  else {
    cVar9 = bVar31 + '[';
  }
  func_0x0c180da0(param_6,cVar9);
code_r0x0c165bec:
  FUN_0c14abd6(param_6,(uint)pcVar27 & 0xffff);
LAB_0c165c62:
  iVar10 = aiStack_2c[0];
  if (-1 < aiStack_2c[0]) {
    func_0x0c180da0(param_6,0xb4);
    FUN_0c14abec(param_6,iVar10);
    *(undefined4 *)(iVar10 * 0x14 + param_2[0x49] + 8) = *(undefined4 *)(param_6 + 4);
  }
  return param_9;
LAB_0c165ef2:
  if ((piVar17 + -0x15 < (int *)0x3) && (auStack_34[0] == 0)) {
    uStack_3c = uVar29;
    if (param_2 != piVar26) {
      uStack_3c = screen_on_timer_timeout_handler
                            (param_1,param_2,piVar26,0,
                             ((uint)*(byte *)(piVar26[0x52] + uVar5) << 0x1e) >> 0x1f,uVar29,piVar17
                             ,0,0,0);
    }
    func_0x0c180da0(param_6,0x5e);
    FUN_0c14abd6(param_6,uStack_3c & 0xffff);
    handle_sport_request(param_1,param_2,param_3,param_5,param_6,aiStack_2c,piVar17 == (int *)0x56);
  }
  uVar29 = uVar29 + 1;
  goto LAB_0c165f64;
code_r0x0c1e639c:
  if (puVar7 == (undefined4 *)0x0) goto code_r0x0c1e639e;
  iVar12 = func_0x0c434c78(iVar10,puVar7[2]);
  if ((iVar12 == 0) && ((uint)*(ushort *)(puVar7 + 3) == (uint)uVar1)) {
    func_0x0c1d7f98(piVar28 + 1,puVar7,piVar28[2]);
    puVar7[1] = puVar7[1] + 1;
    goto code_r0x0c1e63ee;
  }
  puVar7 = *(undefined4 **)((int)puVar7 + piVar28[1] + 4);
  goto code_r0x0c1e639c;
LAB_0c165ce8:
  switch(param_5) {
  case 0xb5:
  case 0xb6:
  case 0xb7:
    uVar29 = param_5 - 0x7eU & 0xff;
    break;
  case 0xb8:
    uVar29 = 0x99;
    break;
  case 0xb9:
    if ((aiStack_2c[0] == -1) &&
       (iVar10 = startup_timer_timeout_handler(param_7,*(undefined4 *)(param_8 + 4)), iVar10 != 0))
    {
      bVar15 = *(byte *)((int)param_2 + 0x6e);
      if ((bVar15 & 1) != 0) {
        func_0x0c180da0(param_6,0x36);
        uVar4 = FUN_0c14ae6c(param_1,param_3);
        FUN_0c14abec(param_6,uVar4);
      }
      if (*(char *)(param_7 + (int)param_9) == '<') {
        func_0x0c180da0(param_6,0x38);
        uVar4 = FUN_0c14ae6c(param_1,param_3);
        FUN_0c14abec(param_6,uVar4);
        param_9 = (undefined4 *)((int)param_9 + 1);
      }
      iVar10 = *(int *)(param_8 + 4);
      iVar12 = iVar10 + -5;
      puVar13 = (undefined1 *)(param_7 + iVar12);
      if (*(char *)(param_7 + iVar12) != -0x4c) {
        func_0x0c064b8a(0x2c65dea0,0x756b,0);
        puVar13 = extraout_r1;
      }
      iVar20 = iVar10 + 2;
      cVar9 = *(char *)(param_7 + iVar10);
      if ((bVar15 & 1) == 0) {
        if (cVar9 == '\x16') {
          iVar12 = iVar10 + -4;
          *puVar13 = 0x11;
        }
        uVar16 = 0x39;
      }
      else {
        if (cVar9 != -0x4f) {
          if (cVar9 == '\x19') {
code_r0x0c16618e:
            uVar16 = 0x18;
          }
          else if (cVar9 == '\x1d') {
            uVar16 = 0x1b;
          }
          else {
            if (cVar9 != '\x16') {
              func_0x0c064b80();
              puVar13 = extraout_r1_00;
              goto code_r0x0c16618e;
            }
            uVar16 = 0x15;
          }
          iVar12 = iVar10 + -4;
          *puVar13 = uVar16;
        }
        uVar16 = 0x3b;
      }
      *(undefined1 *)(param_7 + iVar12) = uVar16;
      uVar4 = FUN_0c14ae6c(param_1,param_3);
      *(undefined4 *)(param_7 + iVar12 + 1) = uVar4;
      for (iVar12 = iVar12 + 5; iVar12 < iVar20; iVar12 = iVar12 + 1) {
        *(undefined1 *)(param_7 + iVar12) = 0xb1;
      }
      goto LAB_0c165c62;
    }
    uVar29 = 0x7b;
    break;
  case 0xba:
    func_0x0c180da0(param_6,6);
    uVar29 = 0x38;
    break;
  case 0xbb:
    uVar29 = 0x3a;
    break;
  default:
    goto LAB_0c165c62;
  }
code_r0x0c165b6e:
  func_0x0c180da0(param_6,uVar29);
  uVar4 = FUN_0c14ae6c(param_1,param_3);
  FUN_0c14abec(param_6,uVar4);
  goto LAB_0c165c62;
code_r0x0c1e5b70:
  func_0x0c1d97ec(3,0x2c684767,puVar18,0x2c684d96,param_5 + -0xb5);
  func_0x0c1d97ec(2,0x2c684112,0x36,0x2c684e7e,0x2c6849e7);
  *(undefined4 *)(uStack_3c + 0x228) = 0;
  uVar4 = func_0x0c083584(*param_3,0x2c684a28);
  iVar10 = func_0x0c0834f0();
  if (iVar10 == 0) {
    func_0x0c1d97ec(2,0x2c684767,0x108,0x2c684cfa,0x2c684a34);
  }
  else {
    piVar17 = (int *)func_0x0c071170(8);
    if (piVar17 == (int *)0x0) {
      func_0x0c1d97ec(3,0x2c684767,0x110,0x2c684cfa,0x2c684a49);
      goto code_r0x0c1e5e52;
    }
    func_0x0c066740(piVar17,8);
    iVar12 = func_0x0c1d78e8(iVar10 * 0x28);
    *piVar17 = iVar12;
    if (iVar12 != 0) {
      func_0x0c066740(iVar12,iVar10 * 0x28);
      piVar17[1] = iVar10;
      for (iVar12 = 0; iVar12 < iVar10; iVar12 = iVar12 + 1) {
        iVar20 = func_0x0c083504(uVar4,iVar12);
        if (iVar20 == 0) {
          uVar4 = 0x123;
          uVar14 = 0x2c684a9a;
          iVar24 = iVar12;
code_r0x0c1e5ece:
          func_0x0c1d97ec(3,0x2c684767,uVar4,0x2c684cfa,uVar14,iVar24);
          goto code_r0x0c1e5efc;
        }
        iVar25 = iVar12 * 0x28 + *piVar17;
        iVar6 = func_0x0c083584(iVar20,0x2c6848b3);
        if (iVar6 == 0) {
          uVar14 = 0x128;
          uVar4 = 2;
          uVar19 = 0x2c684897;
          goto code_r0x0c1e5ef8;
        }
        iVar24 = 0;
        func_0x0c0675c0(iVar25,*(undefined4 *)(iVar6 + 0x10),0x20);
        *(undefined1 *)(iVar25 + 0x1f) = 0;
        uVar14 = func_0x0c083584(iVar20,0x2c684abd);
        iVar20 = func_0x0c0834f0();
        if (iVar20 == 0) {
          uVar14 = 0x12f;
          uVar19 = 0x2c684ac6;
          goto code_r0x0c1e5e9c;
        }
        iVar6 = func_0x0c1d78e8(iVar20 << 5);
        *(int *)(iVar25 + 0x20) = iVar6;
        if (iVar6 == 0) {
          uVar14 = 0x137;
          uVar19 = 0x2c684ad8;
          goto code_r0x0c1e5e9c;
        }
        func_0x0c066740(iVar6,iVar20 << 5);
        *(int *)(iVar25 + 0x24) = iVar20;
        for (; iVar24 < iVar20; iVar24 = iVar24 + 1) {
          iVar6 = func_0x0c083504(uVar14,iVar24);
          if (iVar6 == 0) {
            uVar4 = 0x141;
            uVar14 = 0x2c684b04;
            goto code_r0x0c1e5ece;
          }
          iVar22 = *(int *)(iVar25 + 0x20) + iVar24 * 0x20;
          func_0x0c0675c0(iVar22,*(undefined4 *)(iVar6 + 0x10),0x20);
          *(undefined1 *)(iVar22 + 0x1f) = 0;
        }
      }
      goto code_r0x0c1e5e52;
    }
    uVar14 = 0x119;
    uVar19 = 0x2c684a70;
code_r0x0c1e5e9c:
    uVar4 = 3;
code_r0x0c1e5ef8:
    func_0x0c1d97ec(uVar4,0x2c684767,uVar14,0x2c684cfa,uVar19);
code_r0x0c1e5efc:
    func_0x0c1ded74(piVar17);
  }
  piVar17 = (int *)0x0;
code_r0x0c1e5e52:
  *(int **)(uStack_3c + 0x224) = piVar17;
  if (*param_3 != 0) {
    func_0x0c0834a4();
    *param_3 = 0;
  }
  if (param_3[1] != 0) {
    func_0x0c1d8498();
    param_3[1] = 0;
  }
  puVar7 = (undefined4 *)func_0x0c1d8498(param_3);
  return puVar7;
code_r0x0c1e639e:
  iVar12 = func_0x0c456550(*puVar30,iVar10,auStack_34);
  if (iVar12 == 0) {
    iVar12 = func_0x0c0b5a92(auStack_34[0],0,*piVar28 << 6,0,0);
    if (iVar12 == 0) {
      if (((int)((uint)uVar1 << 0x1f) < 0) && (auStack_34[0] != 0)) {
        puVar7 = *(undefined4 **)(auStack_34[0] + 0x80);
        *puVar7 = 0x10000;
        puVar7[1] = 0x5800;
        puVar7[2] = 0;
        puVar7[3] = 0x10000;
        puVar7[4] = 0;
        puVar7[5] = 0;
        puVar7[6] = 1;
      }
      puVar7 = (undefined4 *)func_0x0c1d7e00(piVar28 + 1);
      func_0x0c066740(puVar7,0x24);
      puVar7[4] = auStack_34[0];
      puVar7[2] = iVar10;
      *(ushort *)(puVar7 + 3) = uVar1;
      *puVar7 = piVar28;
      puVar7[1] = 1;
      puVar30 = (undefined4 *)func_0x0c071170(0x28);
      if (puVar30 != (undefined4 *)0x0) {
        func_0x0c066740(puVar30,0x28);
        func_0x0c066740(puVar30,0xc);
        puVar30[4] = 0;
        puVar30[5] = 0;
        *puVar30 = 0;
        puVar30[3] = 4;
        puVar30[6] = 0x200;
        puVar30[2] = 0x1c;
        puVar30[1] = &UNK_0c2473eb;
        puVar30[8] = &UNK_0c2497f5;
        puVar30[9] = &UNK_0c2473e5;
      }
      puVar7[7] = puVar30;
      puVar30 = (undefined4 *)func_0x0c071170(0x28);
      if (puVar30 != (undefined4 *)0x0) {
        func_0x0c066740(puVar30,0x28);
        func_0x0c066740(puVar30,0xc);
        puVar30[4] = 0;
        puVar30[5] = 0;
        *puVar30 = 0;
        puVar30[3] = 4;
        puVar30[6] = 0x100;
        puVar30[2] = 0x10;
        puVar30[1] = &UNK_0c24740f;
        puVar30[8] = &UNK_0c24f3b5;
        puVar30[9] = &UNK_0c248315;
      }
      puVar7[5] = puVar30;
      goto code_r0x0c1e63ee;
    }
    func_0x0c476e8c(auStack_34[0]);
    uVar4 = 0xf8;
    uVar14 = 0x2c684b7f;
  }
  else {
    uVar4 = 0xf0;
    uVar14 = 0x2c681810;
  }
  func_0x0c1d97ec(3,0x2c6818aa,uVar4,0x2c684f00,uVar14,iVar12);
code_r0x0c1e63ee:
  piVar8[0xb] = (int)puVar7;
  piVar8[1] = (int)&UNK_0c24af1d;
  piVar8[5] = (int)piVar8;
  piVar8[2] = (int)&UNK_0c24aff9;
  piVar28 = piVar8 + 1;
  *(byte *)(piVar8 + 4) = *(byte *)(piVar8 + 4) & 0xfc;
  *(short *)(piVar8 + 3) = (short)(*(int *)(*(int *)(*piVar17 + 0x58) + 0x20) >> 6);
  *(short *)((int)piVar8 + 0xe) = -(short)(*(int *)(*(int *)(*piVar17 + 0x58) + 0x1c) >> 6);
  iVar20 = *piVar17;
  uVar4 = *(undefined4 *)(*(int *)(iVar20 + 0x58) + 0x14);
  iVar10 = func_0x0c0b50c8(uVar4,(int)*(short *)(iVar20 + 0x52));
  iVar12 = (iVar10 << 0x12) >> 0x18;
  iVar10 = func_0x0c0b50c8(uVar4,(int)*(short *)(iVar20 + 0x50));
  if (iVar12 < 1) {
    iVar12 = 1;
  }
  *(char *)((int)piVar8 + 0x11) = (char)(iVar10 >> 6);
  *(char *)((int)piVar8 + 0x12) = (char)iVar12;
code_r0x0c1e612e:
  param_3 = (int *)func_0x0c1d7e00(piVar26);
  func_0x0c066740(param_3,0x30);
  func_0x0c0675c0(param_3 + 3,*param_2,0x20);
  *(undefined1 *)((int)param_3 + 0x2b) = 0;
  *param_3 = (int)piVar28;
  iVar10 = param_2[1];
  param_3[1] = *param_2;
  param_3[2] = iVar10;
  piVar17 = (int *)0x1;
  param_3[1] = (int)(param_3 + 3);
code_r0x0c1e6164:
  param_3[0xb] = (int)piVar17;
  puVar7 = (undefined4 *)func_0x0c1d7e00(piVar26 + 3);
  func_0x0c066740(puVar7,0x20);
  puVar30 = (undefined4 *)*param_3;
  uVar4 = puVar30[1];
  uVar14 = puVar30[2];
  uVar19 = puVar30[3];
  *puVar7 = *puVar30;
  puVar7[1] = uVar4;
  puVar7[2] = uVar14;
  puVar7[3] = uVar19;
  uVar4 = puVar30[5];
  uVar14 = puVar30[6];
  puVar7[4] = puVar30[4];
  puVar7[5] = uVar4;
  puVar7[6] = uVar14;
  puVar7[7] = param_3;
  return puVar7;
}


