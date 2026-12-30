// FUN_0c638170 @ 0xc638170  (thumb)

undefined4 FUN_0c638170(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 auStack_144 [4];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c31adb0(0x2cc0c75c,auStack_128,0x2cc0c73c);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cc0c778,0x2cd48f2c);
    return 0xffffffff;
  }
  iVar1 = aKz(auStack_128,0x2cc97100);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc0c7a8,0x2cd48f2c,auStack_128);
    return 0xffffffff;
  }
  FUN_0c130d20(6,0x2cc0c7d0,0x2cd48f2c,auStack_128);
  FUN_0c12b198(iVar1,0,2);
  iVar2 = location(iVar1);
  FUN_0c12b198(iVar1,0);
  iVar3 = report_screen_on_count_power_event(iVar2 + 1);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cc0c7fc,0x2cd48f2c);
    FUN_0c12aea0(iVar1);
    return 0xffffffff;
  }
  FUN_0c12afd0(iVar3,1,iVar2,iVar1);
  FUN_0c12aea0(iVar1);
  *(undefined1 *)(iVar3 + iVar2) = 0;
  iVar1 = FUN_0c175e18(iVar3);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc0c820,0x2cd48f2c);
    aod_alarm_cb(iVar3);
    return 0xffffffff;
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c858);
  if (iVar2 != 0) {
    FUN_0c130ab8(param_1,*(undefined4 *)(iVar2 + 0x10),0x20);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c868);
  if (iVar2 != 0) {
    FUN_0c130ab8(param_1 + 0x20,*(undefined4 *)(iVar2 + 0x10));
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cbc445c);
  if (iVar2 != 0) {
    uVar9 = *(undefined4 *)(iVar2 + 0x10);
    iVar2 = FUN_0c130bb0(uVar9,0x3b);
    if (iVar2 == 0) {
      FUN_0c130ab8(param_1 + 0x40,uVar9,0x20);
      *(undefined4 *)(param_1 + 0xc0) = 1;
    }
    else {
      auStack_144[0] = 0;
      iVar2 = FUN_0c13098c(uVar9,0x2cb4c260,auStack_144);
      if (iVar2 != 0) {
        iVar12 = param_1 + 0x40;
        iVar11 = -1;
        do {
          iVar4 = iVar11;
          FUN_0c130ab8(iVar12,iVar2,0x20);
          iVar2 = FUN_0c13098c(0,0x2cb4c260,auStack_144);
          iVar12 = iVar12 + 0x20;
          iVar11 = iVar4 + 1;
        } while (iVar2 != 0);
        iVar2 = iVar4 + 2;
      }
      *(int *)(param_1 + 0xc0) = iVar2;
    }
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c878);
  if (iVar2 != 0) {
    FUN_0c130ab8(param_1 + 0xc4,*(undefined4 *)(iVar2 + 0x10),0x20);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc02568);
  if (iVar2 != 0) {
    uVar9 = *(undefined4 *)(iVar2 + 0x10);
    iVar2 = FUN_0c130bb0(uVar9,0x3b);
    if (iVar2 == 0) {
      FUN_0c130ab8(param_1 + 0x80,uVar9,0x20);
    }
    else {
      auStack_144[0] = 0;
      iVar2 = FUN_0c13098c(uVar9,0x2cb4c260,auStack_144);
      if (iVar2 != 0) {
        iVar11 = param_1 + 0x80;
        do {
          FUN_0c130ab8(iVar11,iVar2,0x20);
          iVar2 = FUN_0c13098c(0,0x2cb4c260,auStack_144);
          iVar11 = iVar11 + 0x20;
        } while (iVar2 != 0);
      }
    }
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c884);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c898);
  if (iVar2 == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = *(undefined4 *)(iVar2 + 0x18);
  }
  *(undefined4 *)(param_1 + 0x300) = uVar9;
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c8a4);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c8b8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c8cc);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c8e0);
  if (((iVar2 != 0) && (iVar11 = FUN_0c176ad8(), iVar11 != 0)) &&
     (piVar10 = *(int **)(iVar2 + 8), piVar10 != (int *)0x0)) {
    *(int *)(param_1 + 0xf4) = piVar10[6];
    piVar10 = (int *)*piVar10;
    if (piVar10 != (int *)0x0) {
      *(int *)(param_1 + 0xf8) = piVar10[6];
      piVar10 = (int *)*piVar10;
      if (piVar10 != (int *)0x0) {
        *(int *)(param_1 + 0xfc) = piVar10[6];
        piVar10 = (int *)*piVar10;
        if (piVar10 != (int *)0x0) {
          *(int *)(param_1 + 0x100) = piVar10[6];
          if (*piVar10 != 0) {
            *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(*piVar10 + 0x18);
          }
        }
      }
    }
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c8f4);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c90c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c920);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c92c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c938);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c944);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c950);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c960);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c970);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c980);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c990);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c9a0);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c9b0);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c9c0);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c9d0);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c9e0);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0c9f0);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)) {
    iVar11 = FUN_0c1760c8(iVar2,0x2cc0ca08);
    iVar12 = FUN_0c1760c8(iVar2,0x2cc96544);
    iVar4 = FUN_0c1760c8(iVar2,0x2cbe36b8);
    iVar2 = FUN_0c1760c8(iVar2,0x2cc0ca14);
    if (((iVar11 == 0) || ((iVar12 == 0 || (iVar4 == 0)))) || (iVar2 == 0)) {
      FUN_0c130d20(3,0x2cc0ca18,0x2cd48f2c);
    }
    else {
      *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(iVar11 + 0x18);
      *(undefined4 *)(param_1 + 600) = *(undefined4 *)(iVar12 + 0x18);
      *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(iVar2 + 0x18);
    }
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0ca60);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)) {
    iVar11 = FUN_0c1760c8(iVar2,0x2cc0ca7c);
    iVar12 = FUN_0c1760c8(iVar2,0x2cc0ca8c);
    iVar4 = FUN_0c1760c8(iVar2,0x2cc0ca9c);
    iVar5 = FUN_0c1760c8(iVar2,0x2cc0caac);
    iVar6 = FUN_0c1760c8(iVar2,0x2cc0cabc);
    iVar7 = FUN_0c1760c8(iVar2,0x2cc0cacc);
    iVar2 = FUN_0c1760c8(iVar2,0x2cc0cadc);
    if (((iVar11 == 0) ||
        ((((iVar12 == 0 || (iVar4 == 0)) || (iVar5 == 0)) || ((iVar6 == 0 || (iVar7 == 0)))))) ||
       (iVar2 == 0)) {
      FUN_0c130d20(3,0x2cc0cae8,0x2cd48f2c);
      iVar2 = FUN_0c1760c8(iVar1,0x2cc0cb2c);
      goto joined_r0x0c638636;
    }
    *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(iVar11 + 0x18);
    *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(iVar12 + 0x18);
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(iVar7 + 0x18);
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0cb2c);
joined_r0x0c638636:
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cc0cc08,0x2cd48f2c);
  }
  else {
    *(undefined4 *)(param_1 + 0x234) = 0;
    for (piVar10 = *(int **)(iVar2 + 8); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
LAB_0c63864a:
      iVar2 = FUN_0c1760c8(piVar10,0x2ccbbda8);
      if (iVar2 == 0) goto LAB_0c63882e;
      uVar9 = *(undefined4 *)(iVar2 + 0x10);
      iVar11 = FUN_0c1760c8(piVar10,0x2cc0cb44);
      iVar11 = *(int *)(iVar11 + 0x18);
      puVar8 = (undefined4 *)report_screen_on_count_power_event(iVar11 * 0x1c);
      if (puVar8 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cc0cb50,0x2cd48f2c);
        iVar2 = *(int *)(param_1 + 0x234);
        if (iVar2 < 1) goto LAB_0c638bb0;
        iVar11 = 0;
        iVar12 = param_1;
        goto LAB_0c638b86;
      }
      iVar12 = FUN_0c1760c8(piVar10,uVar9);
      if (iVar12 == 0) {
        FUN_0c130d20(3,0x2cc0cbc8,0x2cd48f2c,*(undefined4 *)(iVar2 + 0x10));
        aod_alarm_cb(puVar8);
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) break;
        goto LAB_0c63864a;
      }
      iVar2 = FUN_0c176ad8();
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cc0cb7c,0x2cd48f2c,uVar9);
        goto LAB_0c63864a;
      }
      puVar13 = puVar8;
      for (iVar2 = 0; iVar4 = FUN_0c17607c(iVar12), iVar2 < iVar4; iVar2 = iVar2 + 1) {
        iVar4 = FUN_0c17609c(iVar12,iVar2);
        iVar5 = FUN_0c176ad8();
        if (iVar5 == 0) {
          FUN_0c130d20(3,0x2cc0cb7c,0x2cd48f2c,*(undefined4 *)(iVar4 + 0x10));
        }
        else {
          iVar5 = FUN_0c17607c(iVar4);
          if (0 < iVar5) {
            iVar6 = 0;
            do {
              iVar7 = FUN_0c17609c(iVar4,iVar6);
              auStack_144[iVar6] = *(undefined4 *)(iVar7 + 0x18);
              if (iVar6 == 6) {
                puVar13[2] = auStack_144[2];
                puVar13[3] = auStack_144[3];
                puVar13[5] = uStack_130;
                *puVar13 = auStack_144[0];
                puVar13[1] = auStack_144[1];
                puVar13[4] = uStack_134;
                puVar13[6] = uStack_12c;
                if (iVar5 == 7) break;
                FUN_0c17609c(iVar4,7);
                iVar6 = 7;
              }
              iVar6 = iVar6 + 1;
            } while (iVar5 != iVar6);
          }
        }
        puVar13 = puVar13 + 7;
      }
      iVar2 = param_1 + *(int *)(param_1 + 0x234) * 0x18;
      *(undefined4 **)(iVar2 + 0x144) = puVar8;
      *(int *)(iVar2 + 0x148) = iVar11;
      iVar2 = FUN_0c1760c8(piVar10,0x2cb579e0);
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x234) * 0x18 + 0x14c) =
           *(undefined4 *)(iVar2 + 0x18);
      iVar2 = FUN_0c1760c8(piVar10,0x2cc0cba4);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + *(int *)(param_1 + 0x234) * 0x18 + 0x150) =
             *(undefined4 *)(iVar2 + 0x18);
      }
      iVar2 = FUN_0c1760c8(piVar10,0x2cc0cbb0);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + *(int *)(param_1 + 0x234) * 0x18 + 0x154) =
             *(undefined4 *)(iVar2 + 0x18);
      }
      iVar2 = FUN_0c1760c8(piVar10,0x2cc0cbbc);
      if (iVar2 == 0) {
        iVar11 = *(int *)(param_1 + 0x234);
      }
      else {
        iVar11 = *(int *)(param_1 + 0x234);
        *(undefined4 *)(param_1 + iVar11 * 0x18 + 0x158) = *(undefined4 *)(iVar2 + 0x18);
      }
      *(int *)(param_1 + 0x234) = iVar11 + 1;
LAB_0c63882e:
    }
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0cc38);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)) {
    iVar11 = FUN_0c1760c8(iVar2,0x2cc0cc60);
    iVar12 = FUN_0c1760c8(iVar2,0x2cc0c990);
    iVar4 = FUN_0c1760c8(iVar2,0x2cc0c9a0);
    if ((iVar11 != 0) && ((iVar12 != 0 && (iVar4 != 0)))) {
      *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(iVar11 + 0x18);
      *(undefined4 *)(param_1 + 0x2a4) = *(undefined4 *)(iVar12 + 0x18);
      *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(iVar4 + 0x18);
    }
    iVar2 = FUN_0c1760c8(iVar2,0x2cc0cc74);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cc0ccbc,0x2cd48f2c);
    }
    else {
      iVar11 = param_1;
      for (iVar12 = 0; iVar4 = FUN_0c17607c(iVar2), iVar12 < iVar4; iVar12 = iVar12 + 1) {
        uVar9 = FUN_0c17609c(iVar2,iVar12);
        iVar4 = FUN_0c176ad8();
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2cc0cc84,0x2cd48f2c);
        }
        else {
          iVar4 = FUN_0c17607c(uVar9);
          if (0 < iVar4) {
            iVar5 = 0;
            puVar8 = auStack_144;
            do {
              while( true ) {
                iVar6 = FUN_0c17609c(uVar9,iVar5);
                bVar14 = iVar5 != 2;
                *puVar8 = *(undefined4 *)(iVar6 + 0x18);
                iVar5 = iVar5 + 1;
                if (bVar14) break;
                *(undefined4 *)(iVar11 + 0x26c) = auStack_144[1];
                *(undefined4 *)(iVar11 + 0x270) = auStack_144[2];
                *(undefined4 *)(iVar11 + 0x268) = auStack_144[0];
                if (iVar4 == 3) goto LAB_0c6388a8;
                iVar5 = 3;
                puVar8 = puVar8 + 1;
              }
              puVar8 = puVar8 + 1;
            } while (iVar4 != iVar5);
          }
        }
LAB_0c6388a8:
        iVar11 = iVar11 + 0xc;
      }
    }
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cc0cd04);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)) {
    iVar11 = FUN_0c1760c8(iVar2,0x2cc0cd2c);
    iVar12 = FUN_0c1760c8(iVar2,0x2cc0c990);
    iVar4 = FUN_0c1760c8(iVar2,0x2cc0c9a0);
    if ((iVar11 != 0) && ((iVar12 != 0 && (iVar4 != 0)))) {
      *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(iVar11 + 0x18);
      *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(iVar12 + 0x18);
      *(undefined4 *)(param_1 + 0x2f4) = *(undefined4 *)(iVar4 + 0x18);
    }
    iVar2 = FUN_0c1760c8(iVar2,0x2cc0cc74);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cc0cd40,0x2cd48f2c);
    }
    else {
      for (iVar11 = 0; iVar12 = FUN_0c17607c(iVar2), iVar11 < iVar12; iVar11 = iVar11 + 1) {
        uVar9 = FUN_0c17609c(iVar2,iVar11);
        iVar12 = FUN_0c176ad8();
        if ((iVar12 != 0) && (iVar12 = FUN_0c17607c(uVar9), 2 < iVar12)) {
          iVar12 = FUN_0c17609c(uVar9,0);
          iVar4 = FUN_0c17609c(uVar9,1);
          iVar5 = FUN_0c17609c(uVar9,2);
          if ((iVar12 != 0) && ((iVar4 != 0 && (iVar5 != 0)))) {
            *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(iVar12 + 0x18);
            *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(iVar4 + 0x18);
            *(undefined4 *)(param_1 + 700) = *(undefined4 *)(iVar5 + 0x18);
          }
        }
        param_1 = param_1 + 0xc;
      }
    }
  }
  png_set_keep_unknown_chunks(iVar1);
  aod_alarm_cb(iVar3);
  return 0;
LAB_0c638b86:
  if (*(int *)(iVar12 + 0x144) == 0) {
    iVar11 = iVar11 + 1;
    iVar12 = iVar12 + 0x18;
    if (iVar2 <= iVar11) goto LAB_0c638bb0;
    goto LAB_0c638b86;
  }
  aod_alarm_cb();
  *(undefined4 *)(iVar12 + 0x144) = 0;
  iVar2 = *(int *)(param_1 + 0x234);
  iVar11 = iVar11 + 1;
  iVar12 = iVar12 + 0x18;
  if (iVar2 <= iVar11) {
LAB_0c638bb0:
    png_set_keep_unknown_chunks(iVar1);
    aod_alarm_cb(iVar3);
    return 0xffffffff;
  }
  goto LAB_0c638b86;
}


