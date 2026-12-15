// FUN_0c680648 @ 0xc680648  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c680648(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined1 uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  bool bVar22;
  uint uStack_7ec;
  uint uStack_7e0;
  uint uStack_7d8;
  undefined2 uStack_7cc;
  undefined1 uStack_7ca;
  undefined4 uStack_7c8;
  undefined4 uStack_7c4;
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  undefined4 uStack_7b8;
  undefined4 uStack_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined4 auStack_798 [8];
  undefined4 auStack_778 [32];
  undefined4 auStack_6f8 [63];
  undefined1 uStack_5fa;
  undefined4 auStack_5f8 [360];
  uint uStack_58;
  
  FUN_0ca4ef40(6,0,0x2cc5ff9c,0x2cc5fa10,0x2cdcd6d8);
  piVar17 = *(int **)(param_1 + 0x48);
  if (piVar17 == (int *)0x0) {
    return;
  }
  if (*piVar17 == 0) {
    return;
  }
  iVar1 = func_0x0c596478(param_2);
  if (iVar1 == 0) {
    FUN_0c67fa18(param_2);
  }
  iVar1 = func_0x0c597210(param_2,0);
  iVar2 = func_0x0c597210(param_2,1);
  iVar3 = func_0x0c597210(param_2,3);
  iVar4 = func_0x0c597210(param_2,4);
  iVar5 = func_0x0c597210(param_2,5);
  iVar6 = func_0x0c597210(param_2,6);
  iVar20 = piVar17[1];
  if (iVar20 == 0) {
    return;
  }
  iVar18 = *(int *)(iVar20 + 4) + -1;
  if (-1 < iVar18) {
    do {
      iVar15 = *(int *)(*(int *)(iVar20 + 8) + iVar18 * 4);
      if (iVar15 != 0) {
        iVar7 = FUN_0c9164e0(iVar15);
        if (iVar7 != 0) {
          uStack_7e0 = 0;
          FUN_0c673d3c(auStack_5f8,iVar15);
          uStack_7cc = 0;
          uStack_7ca = 0;
          FUN_0c673ea8(&uStack_7cc,auStack_5f8);
          uStack_7d8 = uStack_58;
          uVar16 = uStack_58;
          if (0x77 < uStack_58) {
            uVar16 = 0x78;
          }
          if (uStack_58 == 0) {
            puVar21 = auStack_5f8;
            uStack_7e0 = uStack_58;
            uStack_7ec = uStack_58;
            iVar20 = 0;
          }
          else {
            uVar19 = 0;
            uStack_7ec = 0;
            iVar20 = 0;
            puVar21 = auStack_5f8;
            uStack_7d8 = 0;
            do {
              switch(*puVar21) {
              case 0:
                uStack_7ec = uStack_7ec + 1 & 0xff;
                break;
              case 1:
                uStack_7d8 = (uStack_7d8 + puVar21[2]) - puVar21[1];
                break;
              case 2:
                iVar20 = (puVar21[2] + iVar20) - puVar21[1];
                break;
              case 3:
                uStack_7e0 = (puVar21[2] + uStack_7e0) - puVar21[1];
              }
              uVar19 = uVar19 + 1;
              puVar21 = puVar21 + 3;
            } while (uVar19 < uVar16);
            puVar21 = auStack_5f8;
          }
          goto LAB_0c68070c;
        }
      }
      bVar22 = iVar18 != 0;
      iVar18 = iVar18 + -1;
    } while (bVar22);
  }
  iVar7 = 0;
  puVar21 = (undefined4 *)0x0;
  iVar20 = 0;
  iVar15 = 0x20107ddc;
  uStack_7cc = 0;
  uStack_7ca = 0;
  uStack_7ec = 0;
  uStack_7e0 = 0;
  uStack_7d8 = 0;
LAB_0c68070c:
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_0c67f710(iVar1,*(undefined4 *)(iVar15 + 4),iVar2);
  }
  if (iVar3 != 0) {
    FUN_0c680120(iVar3,uStack_7ca,iVar20,3,iVar7);
  }
  if (iVar4 == 0) goto LAB_0c680976;
  uVar14 = (undefined1)uStack_7cc;
  iVar1 = func_0x0c596478(iVar4);
  if ((iVar1 != 0) && (iVar1 = func_0x0c596478(iVar4), iVar1 != 3)) {
    FUN_0ca4ef40(4,0,0x2cc5fe98,0x2cc5fa10,0x2cdcd698);
    func_0x0c5972e8(iVar4);
  }
  iVar1 = func_0x0c596478(iVar4);
  if (iVar1 == 0) {
    func_0x0c5970c0(iVar4);
    func_0x0c597170(iVar4);
    FUN_0c5f6560(iVar4);
  }
  uVar8 = func_0x0c597210(iVar4,0);
  uVar9 = func_0x0c597210(iVar4,1);
  uVar10 = func_0x0c597210(iVar4,2);
  uVar11 = FUN_0ca41974(0x2cc5ffc0);
  if (puVar21 == (undefined4 *)0x0) {
    uStack_79c = CONCAT13(uStack_79c._3_1_,0x15394c);
    func_0x0c596248(uVar8,0x7c,0x14);
    func_0x0c596f60(uVar8,0,0);
    func_0x0c597238(uVar8,3,0);
    func_0x0c5964d0(uVar8,uStack_79c,0x20000);
    func_0x0c597238(uVar8,3,0x20000);
    func_0x0c597478(uVar8,0,100);
    func_0x0c5964b8(uVar8,2);
    func_0x0c596680(uVar8,100,0);
    func_0x0c597290(uVar8,0,0,0);
    func_0x0c5964c0(uVar9,0x200007d1);
    uVar12 = FUN_0c909348(0x2011a064);
    func_0x0c595d58(uVar9,uVar12,0);
    uStack_7c8 = CONCAT13(uStack_7c8._3_1_,0xffffff);
    func_0x0c5966a0(uVar9,uStack_7c8,0);
    func_0x0c596e18(auStack_778,0,0x80);
    auStack_778[0]._0_3_ = (undefined3)uRam2cbd9654;
  }
  else {
    uStack_79c = CONCAT13(uStack_79c._3_1_,0x47beff);
    func_0x0c596248(uVar8,0x7c,0x14);
    func_0x0c596f60(uVar8,0);
    func_0x0c597238(uVar8,3,0);
    func_0x0c5964d0(uVar8,uStack_79c,0x20000);
    func_0x0c597238(uVar8,3,0x20000);
    func_0x0c597478(uVar8,0,100);
    func_0x0c5964b8(uVar8,2);
    func_0x0c596680(uVar8,uVar14,0);
    func_0x0c597290(uVar8,0,0);
    func_0x0c5964c0(uVar9,0x200007d1);
    uVar12 = FUN_0c909348(0x2011a064);
    func_0x0c595d58(uVar9,uVar12,0);
    uStack_7c8 = CONCAT13(uStack_7c8._3_1_,0xffffff);
    func_0x0c5966a0(uVar9,uStack_7c8,0);
    func_0x0c596e18(auStack_778,0,0x80);
    func_0x0c596e18(auStack_6f8,0,0xff);
    FUN_0c9081b0(auStack_6f8);
    uStack_5fa = 0;
    iVar1 = func_0x0c597140(auStack_6f8,0x2cc5cea0);
    if (iVar1 == 0) {
LAB_0c680f02:
      FUN_0ca46938(auStack_778,0x80,0x2cc5ff1c,uVar14);
    }
    else {
      iVar1 = func_0x0c597140(auStack_6f8,0x2cc5cea8);
      if (iVar1 != 0) {
        iVar1 = func_0x0c597140(auStack_6f8,0x2cc5ceb0);
        if (iVar1 == 0) goto LAB_0c680f02;
        func_0x0c597140(auStack_6f8,0x2cc5ceb8);
      }
      FUN_0ca46938(auStack_778,0x80,0x2cc5ff24,uVar14);
    }
  }
  func_0x0c595c20(uVar9,auStack_778);
  func_0x0c596ac8(uVar9,uVar8,7,5,0);
  func_0x0c5964c0(uVar10,0x9b);
  FUN_0c5f6610(uVar10,8);
  iVar1 = FUN_0c5f67a8(uVar10);
  if (iVar1 != 2) {
    FUN_0c5f6868(uVar10);
  }
  iVar1 = FUN_0c5f67a8(uVar10);
  if (iVar1 == 0) {
    uVar8 = FUN_0c909348(0x2011a070);
    uStack_7c4 = CONCAT13(uStack_7c4._3_1_,0xcbcbcb);
    FUN_0c5f657c(uVar10,uVar8,uStack_7c4,0x2ccef414);
    uVar8 = FUN_0c909348(0x2011a070);
    uStack_7c0 = CONCAT13(uStack_7c0._3_1_,0xcbcbcb);
    FUN_0c5f657c(uVar10,uVar8,uStack_7c0,0x2ccef414);
  }
  FUN_0c5f6660(uVar10,0,uVar11);
  func_0x0c597290(uVar10,2,0,0x15);
  if (uStack_7e0 == 0) {
    func_0x0c596e18(auStack_798,0,0x20);
    func_0x0c596e18(auStack_6f8,0,0x20);
    uVar8 = FUN_0ca41990(0x2cc5ff48,0x2cc5ff2c,0);
    FUN_0ca46938(auStack_798,0x20,uVar8,0);
    auStack_798[0] = CONCAT31(auStack_798[0]._1_3_,0x2d);
    uVar8 = FUN_0ca41990(0x2cc5ff80,0x2cc5ff64,0);
    FUN_0ca46938(auStack_6f8,0x20,uVar8,0);
    auStack_6f8[0] = CONCAT31(auStack_6f8[0]._1_3_,0x2d);
    uVar8 = FUN_0ca41974(0x2cc5fb48);
    FUN_0c5f6660(uVar10,1,uVar8,auStack_798,auStack_6f8);
    uStack_7bc = CONCAT13(uStack_7bc._3_1_,0x3d3d3d);
    FUN_0c5f66e4(uVar10,0,uStack_7bc);
    uStack_7b8 = CONCAT13(uStack_7b8._3_1_,0x3d3d3d);
    FUN_0c5f66e4(uVar10,1,uStack_7b8);
  }
  else {
    uVar16 = (uStack_7e0 / 0x3c) % 0x3c;
    uVar19 = uStack_7e0 / 0xe10;
    if (uVar16 == 0) {
      uVar8 = FUN_0ca41990(0x2cc5ff48,0x2cc5ff2c,uVar19);
      FUN_0ca46938(auStack_778,0x80,uVar8,uVar19);
    }
    else if (uStack_7e0 < 0xe10) {
      uVar8 = FUN_0ca41990(0x2cc5ff80,0x2cc5ff64,uVar16);
      FUN_0ca46938(auStack_778,0x80,uVar8,uVar16);
    }
    else {
      func_0x0c596e18(auStack_798,0,0x20);
      func_0x0c596e18(auStack_6f8,0,0x20);
      uVar8 = FUN_0ca41990(0x2cc5ff48,0x2cc5ff2c,uVar19);
      FUN_0ca46938(auStack_798,0x20,uVar8,uVar19);
      uVar8 = FUN_0ca41990(0x2cc5ff80,0x2cc5ff64,uVar16);
      FUN_0ca46938(auStack_6f8,0x20,uVar8,uVar16);
      uVar8 = FUN_0ca41974(0x2cc5fb48);
      FUN_0ca46938(auStack_778,0x80,uVar8,auStack_798,auStack_6f8);
    }
    FUN_0c5f6660(uVar10,1,auStack_778);
    uStack_7b4 = CONCAT13(uStack_7b4._3_1_,0xcbcbcb);
    FUN_0c5f66e4(uVar10,0,uStack_7b4);
    uStack_7b0 = CONCAT13(uStack_7b0._3_1_,0xcbcbcb);
    FUN_0c5f66e4(uVar10,1,uStack_7b0);
  }
LAB_0c680976:
  if (iVar5 != 0) {
    FUN_0c680120(iVar5,uStack_7cc._1_1_,uStack_7d8,2,iVar7);
  }
  if (iVar6 != 0) {
    iVar1 = func_0x0c596478(iVar6);
    if ((iVar1 != 0) && (iVar1 = func_0x0c596478(iVar6), iVar1 != 2)) {
      FUN_0ca4ef40(4,0,0x2cc5fe98,0x2cc5fa10,0x2cdcd64c);
      func_0x0c5972e8(iVar6);
    }
    iVar1 = func_0x0c596478(iVar6);
    if (iVar1 == 0) {
      func_0x0c595bb0(iVar6);
      FUN_0c5f6560(iVar6);
    }
    uVar8 = func_0x0c597210(iVar6,0);
    uVar9 = func_0x0c597210(iVar6,1);
    if (puVar21 == (undefined4 *)0x0) {
      uVar13 = 0x2312;
      uVar14 = 0x4c;
      uVar10 = 0x7c;
    }
    else {
      uVar13 = 0x763b;
      uVar14 = 0xff;
      uVar10 = 0x28;
    }
    uStack_7ac._0_3_ = CONCAT12(uVar14,uVar13);
    func_0x0c596248(uVar8,uVar10,0x13);
    func_0x0c5964d0(uVar8,uStack_7ac,0);
    func_0x0c597288(uVar8,0);
    func_0x0c597238(uVar8,3,0);
    func_0x0c5975c0(uVar8,0);
    func_0x0c595bc8(uVar8,0);
    func_0x0c596568(uVar8,0);
    func_0x0c595d88(uVar8,0);
    func_0x0c5964b8(uVar8,0x10);
    func_0x0c597290(uVar8,0,0);
    func_0x0c5964b8(uVar8,2);
    iVar1 = func_0x0c596478(uVar8);
    if (iVar1 == 1) {
      uVar8 = func_0x0c597210(uVar8,0);
    }
    else {
      func_0x0c5972e8(uVar8);
      uVar8 = func_0x0c597170(uVar8);
    }
    uVar10 = FUN_0c909348(0x2011a064);
    func_0x0c595d58(uVar8,uVar10,0);
    auStack_778[0] = CONCAT13(auStack_778[0]._3_1_,0xffffff);
    func_0x0c5966a0(uVar8,auStack_778[0],0);
    if (puVar21 == (undefined4 *)0x0) {
      func_0x0c597290(uVar8,7,8,0);
      func_0x0c595c20(uVar8,&uRam2cbd9654);
    }
    else {
      func_0x0c597290(uVar8,9,0);
      func_0x0c5973b8(uVar8,0x2cc8e008,uStack_7ec);
    }
    func_0x0c5964c0(uVar9,0x9b);
    FUN_0c5f6610(uVar9,8);
    iVar1 = FUN_0c5f67a8(uVar9);
    if (iVar1 != 2) {
      FUN_0c5f6868(uVar9);
    }
    iVar1 = FUN_0c5f67a8(uVar9);
    if (iVar1 == 0) {
      uVar8 = FUN_0c909348(0x2011a070);
      auStack_798[0] = CONCAT13(auStack_798[0]._3_1_,0xcbcbcb);
      FUN_0c5f657c(uVar9,uVar8,auStack_798[0],0x2ccef414);
      uVar8 = FUN_0c909348(0x2011a070);
      uStack_79c = CONCAT13(uStack_79c._3_1_,0xcbcbcb);
      FUN_0c5f657c(uVar9,uVar8,uStack_79c,0x2ccef414);
    }
    uVar8 = FUN_0ca41974(0x2cc5ffdc);
    FUN_0c5f6660(uVar9,0,uVar8);
    func_0x0c597290(uVar9,2,0,0x15);
    if (puVar21 != (undefined4 *)0x0) {
      uVar8 = FUN_0ca41990(0x2cc60020,0x2cc5fffc,uStack_7ec);
      FUN_0c5f6660(uVar9,1,uVar8,uStack_7ec);
      auStack_6f8[0] = CONCAT13(auStack_6f8[0]._3_1_,0xcbcbcb);
      FUN_0c5f66e4(uVar9,0,auStack_6f8[0]);
      uStack_7a8 = CONCAT13(uStack_7a8._3_1_,0xcbcbcb);
      FUN_0c5f66e4(uVar9,1,uStack_7a8);
      return;
    }
    func_0x0c596e18(auStack_6f8,0,0x20);
    uVar8 = FUN_0ca41990(0x2cc60020,0x2cc5fffc,uStack_7ec);
    FUN_0ca46938(auStack_6f8,0x20,uVar8,uStack_7ec);
    auStack_6f8[0] = CONCAT31(auStack_6f8[0]._1_3_,0x2d);
    FUN_0c5f6660(uVar9,1,auStack_6f8);
    uStack_7a0 = CONCAT13(uStack_7a0._3_1_,0x3d3d3d);
    FUN_0c5f66e4(uVar9,0,uStack_7a0);
    uStack_7a4 = CONCAT13(uStack_7a4._3_1_,0x3d3d3d);
    FUN_0c5f66e4(uVar9,1,uStack_7a4);
  }
  return;
}


