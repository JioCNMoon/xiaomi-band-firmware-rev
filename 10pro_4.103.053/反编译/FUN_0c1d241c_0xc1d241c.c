// FUN_0c1d241c @ 0xc1d241c  (thumb)

undefined4 FUN_0c1d241c(int param_1)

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
  
  iVar1 = FUN_0c54c588(0x2cbc7fac,auStack_128,0x2cbc7f8c);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc7fc8,0x2cd77ab4);
    return 0xffffffff;
  }
  iVar1 = FUN_0ca46f2c(auStack_128,0x2cc4f8ec);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbc7ff8,0x2cd77ab4,auStack_128);
    return 0xffffffff;
  }
  FUN_0ca4ef40(6,0,0x2cbc8020,0x2cd77ab4,auStack_128);
  FUN_0ca47358(iVar1,0,2);
  iVar2 = FUN_0ca473f0(iVar1);
  FUN_0ca47358(iVar1,0);
  iVar3 = FUN_0ca57fd4(iVar2 + 1);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cbc804c,0x2cd77ab4);
    FUN_0ca47014(iVar1);
    return 0xffffffff;
  }
  FUN_0ca47178(iVar3,1,iVar2,iVar1);
  FUN_0ca47014(iVar1);
  *(undefined1 *)(iVar3 + iVar2) = 0;
  iVar1 = FUN_0c1ff578(iVar3);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbc8070,0x2cd77ab4);
    FUN_0ca57f88(iVar3);
    return 0xffffffff;
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc80a8);
  if (iVar2 != 0) {
    FUN_0ca4ecfc(param_1,*(undefined4 *)(iVar2 + 0x10),0x20);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc80b8);
  if (iVar2 != 0) {
    FUN_0ca4ecfc(param_1 + 0x20,*(undefined4 *)(iVar2 + 0x10));
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc80c8);
  if (iVar2 != 0) {
    uVar9 = *(undefined4 *)(iVar2 + 0x10);
    iVar2 = FUN_0ca4edf8(uVar9,0x3b);
    if (iVar2 == 0) {
      FUN_0ca4ecfc(param_1 + 0x40,uVar9,0x20);
      *(undefined4 *)(param_1 + 0xc0) = 1;
    }
    else {
      auStack_144[0] = 0;
      iVar2 = FUN_0ca4ebcc(uVar9,0x2cbf3948,auStack_144);
      if (iVar2 != 0) {
        iVar12 = param_1 + 0x40;
        iVar11 = -1;
        do {
          iVar4 = iVar11;
          FUN_0ca4ecfc(iVar12,iVar2,0x20);
          iVar2 = FUN_0ca4ebcc(0,0x2cbf3948,auStack_144);
          iVar12 = iVar12 + 0x20;
          iVar11 = iVar4 + 1;
        } while (iVar2 != 0);
        iVar2 = iVar4 + 2;
      }
      *(int *)(param_1 + 0xc0) = iVar2;
    }
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc80d0);
  if (iVar2 != 0) {
    FUN_0ca4ecfc(param_1 + 0xc4,*(undefined4 *)(iVar2 + 0x10),0x20);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cc327e0);
  if (iVar2 != 0) {
    uVar9 = *(undefined4 *)(iVar2 + 0x10);
    iVar2 = FUN_0ca4edf8(uVar9,0x3b);
    if (iVar2 == 0) {
      FUN_0ca4ecfc(param_1 + 0x80,uVar9,0x20);
    }
    else {
      auStack_144[0] = 0;
      iVar2 = FUN_0ca4ebcc(uVar9,0x2cbf3948,auStack_144);
      if (iVar2 != 0) {
        iVar11 = param_1 + 0x80;
        do {
          FUN_0ca4ecfc(iVar11,iVar2,0x20);
          iVar2 = FUN_0ca4ebcc(0,0x2cbf3948,auStack_144);
          iVar11 = iVar11 + 0x20;
        } while (iVar2 != 0);
      }
    }
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc80dc);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc80f0);
  if (iVar2 == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = *(undefined4 *)(iVar2 + 0x18);
  }
  *(undefined4 *)(param_1 + 700) = uVar9;
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc80fc);
  if (iVar2 == 0) {
    uVar9 = *(undefined4 *)(param_1 + 0xe8);
  }
  else {
    uVar9 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(param_1 + 0xe8) = uVar9;
  }
  *(undefined4 *)(param_1 + 0xf0) = uVar9;
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8110);
  if (iVar2 == 0) {
    uVar9 = *(undefined4 *)(param_1 + 0xec);
  }
  else {
    uVar9 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(param_1 + 0xec) = uVar9;
  }
  *(undefined4 *)(param_1 + 0xf4) = uVar9;
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8124);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8138);
  if (((iVar2 != 0) && (iVar11 = FUN_0c2002d0(), iVar11 != 0)) &&
     (piVar10 = *(int **)(iVar2 + 8), piVar10 != (int *)0x0)) {
    *(int *)(param_1 + 0xfc) = piVar10[6];
    piVar10 = (int *)*piVar10;
    if (piVar10 != (int *)0x0) {
      *(int *)(param_1 + 0x100) = piVar10[6];
      piVar10 = (int *)*piVar10;
      if (piVar10 != (int *)0x0) {
        *(int *)(param_1 + 0x104) = piVar10[6];
        piVar10 = (int *)*piVar10;
        if (piVar10 != (int *)0x0) {
          *(int *)(param_1 + 0x108) = piVar10[6];
          if (*piVar10 != 0) {
            *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(*piVar10 + 0x18);
          }
        }
      }
    }
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc814c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8164);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8178);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8184);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8190);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc819c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc81a8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc81b8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc81c8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc81d8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc81e8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc81f8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8208);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8218);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8228);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8238);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8248);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)) {
    iVar11 = FUN_0c1ff808(iVar2,0x2cbc8260);
    iVar12 = FUN_0c1ff808(iVar2,0x2cbbf39c);
    iVar4 = FUN_0c1ff808(iVar2,0x2cc582dc);
    iVar2 = FUN_0c1ff808(iVar2,0x2cbc826c);
    if (((iVar11 == 0) || ((iVar12 == 0 || (iVar4 == 0)))) || (iVar2 == 0)) {
      FUN_0ca4ef40(3,0,0x2cbc8270,0x2cd77ab4);
    }
    else {
      *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(iVar11 + 0x18);
      *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(iVar12 + 0x18);
      *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(iVar2 + 0x18);
    }
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc82b8);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)) {
    iVar11 = FUN_0c1ff808(iVar2,0x2cbc82d4);
    iVar12 = FUN_0c1ff808(iVar2,0x2cbc82e4);
    iVar4 = FUN_0c1ff808(iVar2,0x2cbc82f4);
    iVar5 = FUN_0c1ff808(iVar2,0x2cbc8304);
    iVar6 = FUN_0c1ff808(iVar2,0x2cbc8314);
    iVar7 = FUN_0c1ff808(iVar2,0x2cbc8324);
    iVar2 = FUN_0c1ff808(iVar2,0x2cbc8334);
    if (((iVar11 == 0) ||
        ((((iVar12 == 0 || (iVar4 == 0)) || (iVar5 == 0)) || ((iVar6 == 0 || (iVar7 == 0)))))) ||
       (iVar2 == 0)) {
      FUN_0ca4ef40(3,0,0x2cbc8340,0x2cd77ab4);
      iVar2 = FUN_0c1ff808(iVar1,0x2cbc8384);
      goto joined_r0x0c1d28f8;
    }
    *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(iVar11 + 0x18);
    *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(iVar12 + 0x18);
    *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(iVar7 + 0x18);
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8384);
joined_r0x0c1d28f8:
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cbc8460,0x2cd77ab4);
  }
  else {
    *(undefined4 *)(param_1 + 0x23c) = 0;
    for (piVar10 = *(int **)(iVar2 + 8); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
LAB_0c1d290c:
      iVar2 = FUN_0c1ff808(piVar10,0x2ccceadc);
      if (iVar2 == 0) goto LAB_0c1d2af6;
      uVar9 = *(undefined4 *)(iVar2 + 0x10);
      iVar11 = FUN_0c1ff808(piVar10,0x2cbc839c);
      iVar11 = *(int *)(iVar11 + 0x18);
      puVar8 = (undefined4 *)FUN_0ca57fd4(iVar11 * 0x1c);
      if (puVar8 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cbc83a8,0x2cd77ab4);
        iVar2 = *(int *)(param_1 + 0x23c);
        if (iVar2 < 1) goto LAB_0c1d2dd2;
        iVar11 = 0;
        iVar12 = param_1;
        goto LAB_0c1d2da8;
      }
      iVar12 = FUN_0c1ff808(piVar10,uVar9);
      if (iVar12 == 0) {
        FUN_0ca4ef40(3,0,0x2cbc8420,0x2cd77ab4,*(undefined4 *)(iVar2 + 0x10));
        FUN_0ca57f88(puVar8);
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) break;
        goto LAB_0c1d290c;
      }
      iVar2 = FUN_0c2002d0();
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cbc83d4,0x2cd77ab4,uVar9);
        goto LAB_0c1d290c;
      }
      puVar13 = puVar8;
      for (iVar2 = 0; iVar4 = FUN_0c1ff7bc(iVar12), iVar2 < iVar4; iVar2 = iVar2 + 1) {
        iVar4 = FUN_0c1ff7dc(iVar12,iVar2);
        iVar5 = FUN_0c2002d0();
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2cbc83d4,0x2cd77ab4,*(undefined4 *)(iVar4 + 0x10));
        }
        else {
          iVar5 = FUN_0c1ff7bc(iVar4);
          if (0 < iVar5) {
            iVar6 = 0;
            do {
              iVar7 = FUN_0c1ff7dc(iVar4,iVar6);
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
                FUN_0c1ff7dc(iVar4,7);
                iVar6 = 7;
              }
              iVar6 = iVar6 + 1;
            } while (iVar5 != iVar6);
          }
        }
        puVar13 = puVar13 + 7;
      }
      iVar2 = param_1 + *(int *)(param_1 + 0x23c) * 0x18;
      *(undefined4 **)(iVar2 + 0x14c) = puVar8;
      *(int *)(iVar2 + 0x150) = iVar11;
      iVar2 = FUN_0c1ff808(piVar10,0x2cc00dbc);
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x23c) * 0x18 + 0x154) =
           *(undefined4 *)(iVar2 + 0x18);
      iVar2 = FUN_0c1ff808(piVar10,0x2cbc83fc);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + *(int *)(param_1 + 0x23c) * 0x18 + 0x158) =
             *(undefined4 *)(iVar2 + 0x18);
      }
      iVar2 = FUN_0c1ff808(piVar10,0x2cbc8408);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + *(int *)(param_1 + 0x23c) * 0x18 + 0x15c) =
             *(undefined4 *)(iVar2 + 0x18);
      }
      iVar2 = FUN_0c1ff808(piVar10,0x2cbc8414);
      if (iVar2 == 0) {
        iVar11 = *(int *)(param_1 + 0x23c);
      }
      else {
        iVar11 = *(int *)(param_1 + 0x23c);
        *(undefined4 *)(param_1 + iVar11 * 0x18 + 0x160) = *(undefined4 *)(iVar2 + 0x18);
      }
      *(int *)(param_1 + 0x23c) = iVar11 + 1;
LAB_0c1d2af6:
    }
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cbc8490);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)) {
    iVar11 = FUN_0c1ff808(iVar2,0x2cbc84b8);
    iVar12 = FUN_0c1ff808(iVar2,0x2cbc81e8);
    iVar4 = FUN_0c1ff808(iVar2,0x2cbc81f8);
    if ((iVar11 != 0) && ((iVar12 != 0 && (iVar4 != 0)))) {
      *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(iVar11 + 0x18);
      *(undefined4 *)(param_1 + 0x2ac) = *(undefined4 *)(iVar12 + 0x18);
      *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(iVar4 + 0x18);
    }
    iVar2 = FUN_0c1ff808(iVar2,0x2cbc84cc);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cbc8514,0x2cd77ab4);
    }
    else {
      for (iVar11 = 0; iVar12 = FUN_0c1ff7bc(iVar2), iVar11 < iVar12; iVar11 = iVar11 + 1) {
        uVar9 = FUN_0c1ff7dc(iVar2,iVar11);
        iVar12 = FUN_0c2002d0();
        if (iVar12 == 0) {
          FUN_0ca4ef40(3,0,0x2cbc84dc,0x2cd77ab4);
        }
        else {
          iVar12 = FUN_0c1ff7bc(uVar9);
          if (0 < iVar12) {
            iVar4 = 0;
            puVar8 = auStack_144;
            do {
              while( true ) {
                iVar5 = FUN_0c1ff7dc(uVar9,iVar4);
                bVar14 = iVar4 != 2;
                *puVar8 = *(undefined4 *)(iVar5 + 0x18);
                iVar4 = iVar4 + 1;
                if (bVar14) break;
                *(undefined4 *)(param_1 + 0x274) = auStack_144[1];
                *(undefined4 *)(param_1 + 0x278) = auStack_144[2];
                *(undefined4 *)(param_1 + 0x270) = auStack_144[0];
                if (iVar12 == 3) goto LAB_0c1d2b72;
                iVar4 = 3;
                puVar8 = puVar8 + 1;
              }
              puVar8 = puVar8 + 1;
            } while (iVar12 != iVar4);
          }
        }
LAB_0c1d2b72:
        param_1 = param_1 + 0xc;
      }
    }
  }
  FUN_0c1feff0(iVar1);
  FUN_0ca57f88(iVar3);
  return 0;
LAB_0c1d2da8:
  if (*(int *)(iVar12 + 0x14c) == 0) {
    iVar11 = iVar11 + 1;
    iVar12 = iVar12 + 0x18;
    if (iVar2 <= iVar11) goto LAB_0c1d2dd2;
    goto LAB_0c1d2da8;
  }
  FUN_0ca57f88();
  *(undefined4 *)(iVar12 + 0x14c) = 0;
  iVar2 = *(int *)(param_1 + 0x23c);
  iVar11 = iVar11 + 1;
  iVar12 = iVar12 + 0x18;
  if (iVar2 <= iVar11) {
LAB_0c1d2dd2:
    FUN_0c1feff0(iVar1);
    FUN_0ca57f88(iVar3);
    return 0xffffffff;
  }
  goto LAB_0c1d2da8;
}


