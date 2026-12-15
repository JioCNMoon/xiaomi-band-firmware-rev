// FUN_0c7cfb04 @ 0xc7cfb04  (thumb)

/* WARNING: Possible PIC construction at 0x0c7cfc6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7cfc70) */

void FUN_0c7cfb04(int param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  undefined1 uVar20;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [2];
  undefined1 uStack_b6;
  undefined1 auStack_b4 [12];
  undefined8 uStack_a8;
  int aiStack_98 [6];
  byte bStack_80;
  int iStack_28;
  
  iVar10 = *(int *)(param_1 + 8);
  sVar1 = *(short *)(param_1 + 0x66);
  if (iVar10 == 0) {
    uVar4 = func_0x0c595bb8(param_2);
    *(undefined4 *)(param_1 + 8) = uVar4;
    uVar4 = FUN_0c88ee44(param_2);
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    uVar5 = FUN_0c909348(0x20119d10);
    FUN_0c88eedc(uVar4,uVar5,0x2cc8e008,sVar1);
    uVar17 = *(undefined4 *)(param_1 + 0x34);
    uVar4 = FUN_0c909348(0x20119f80);
    uVar5 = FUN_0ca41974(0x2cca08c4);
    FUN_0c88eedc(uVar17,uVar4,0x2cbf3794,uVar5);
    func_0x0c596248(*(undefined4 *)(param_1 + 8),0x10c,0x9e);
    func_0x0c596aa0(*(undefined4 *)(param_1 + 8),3);
    func_0x0c596940(*(undefined4 *)(param_1 + 8),0xe);
    func_0x0c597288(*(undefined4 *)(param_1 + 8),0,0);
    func_0x0c596f60(*(undefined4 *)(param_1 + 8),0,0);
    func_0x0c597238(*(undefined4 *)(param_1 + 8),0,0);
    uVar4 = *(undefined4 *)(param_1 + 8);
    func_0x0c596568(uVar4,0,0);
    func_0x0c595d88(uVar4,0,0);
    uVar4 = *(undefined4 *)(param_1 + 8);
    func_0x0c5975c0(uVar4,1,0);
    func_0x0c595bc8(uVar4,1,0);
    func_0x0c597470(*(undefined4 *)(param_1 + 8),2,0,6);
    func_0x0c596778(*(undefined4 *)(param_1 + 8),0,8);
    func_0x0c596690(*(undefined4 *)(param_1 + 8),0,0x50000);
    func_0x0c5975b8(*(undefined4 *)(param_1 + 8),0,0x20000);
    func_0x0c596d18(*(undefined4 *)(param_1 + 8),2,0);
    func_0x0c5960e8(*(undefined4 *)(param_1 + 8),3,0);
    func_0x0c5964b8(*(undefined4 *)(param_1 + 8),2);
    func_0x0c5964b8(*(undefined4 *)(param_1 + 8),0x10);
    func_0x0c595b40(*(undefined4 *)(param_1 + 8),0);
    func_0x0c597290(*(undefined4 *)(param_1 + 8),1,0xf,0x62);
    uStack_bc = CONCAT13(uStack_bc._3_1_,0x2f0000);
    uStack_bc = CONCAT22(uStack_bc._2_2_,0xff7b);
    func_0x0c596a40(*(undefined4 *)(param_1 + 8),uStack_bc,0);
    iVar10 = FUN_0c875b2c(*(undefined4 *)(param_1 + 8));
    if (iVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2cca08d4,0x2cc91f4c,0x2cde6784);
      return;
    }
    *(int *)(param_1 + 0x44) = iVar10;
    FUN_0c875b50(iVar10,0x10c,0x9e,0x10);
    func_0x0c596248(iVar10,0x10c,0x9e);
    func_0x0c5964b8(iVar10,0x10);
    iVar12 = func_0x0c595f38(iVar10);
    if (iVar12 != 0) {
      func_0x0c597520(iVar12,0);
    }
    iVar10 = FUN_0c875dec(iVar10);
    if (iVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2cca08f4,0x2cc91f4c,0x2cde6784);
      return;
    }
    func_0x0c597388();
    func_0x0c596f60(iVar10,0);
    func_0x0c597288(iVar10,0);
    func_0x0c596248(iVar10,0x10c,0x9e);
    func_0x0c5964b8(iVar10,0x10);
    iVar10 = *(int *)(param_1 + 8);
  }
  if (sVar1 == 0) {
    (*(code *)0x1c029299)();
    return;
  }
  func_0x0c5964b8(iVar10,1);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0x34),1);
  iVar10 = func_0x0c596228(*(undefined4 *)(param_1 + 8),0);
  if (iVar10 == 0) {
    return;
  }
  uVar2 = *(ushort *)(param_1 + 0x6a);
  uVar3 = *(ushort *)(param_1 + 0x66);
  if ((uVar2 == 0) || (uVar2 < *(ushort *)(param_1 + 0x68))) {
    _auStack_b8 = 0x4cbfff;
    FUN_0c88ee60(*(undefined4 *)(param_1 + 0x34),0,0x2cc8e008,uVar3);
  }
  else {
    if (uVar3 < *(ushort *)(param_1 + 0x68)) {
      iVar12 = FUN_0ca41974(0x2cca0918);
      uVar9 = 0xff;
      uVar8 = 0xbf;
      uVar20 = 0x4c;
    }
    else if (uVar2 < uVar3) {
      iVar12 = FUN_0ca41974(0x2cca0924);
      uVar9 = 0x4a;
      uVar8 = 0x8b;
      uVar20 = 0xff;
    }
    else {
      iVar12 = FUN_0ca41974(0x2cca08c4);
      uVar9 = 0x7b;
      uVar8 = 0xff;
      uVar20 = 0x2f;
    }
    _auStack_b8 = CONCAT12(uVar20,CONCAT11(uVar8,uVar9));
    FUN_0c88ee60(*(undefined4 *)(param_1 + 0x34),0,0x2cc8e008,uVar3);
    if (iVar12 != 0) {
      FUN_0c88ee60(*(undefined4 *)(param_1 + 0x34),1,0x2cbf3794,iVar12);
      goto LAB_0c7cfb7c;
    }
  }
  FUN_0c88ee60(*(undefined4 *)(param_1 + 0x34),1,0x2cbe8de4,0x2ccef414);
LAB_0c7cfb7c:
  func_0x0c596388(*(undefined4 *)(param_1 + 8),iVar10,_auStack_b8);
  func_0x0c596ad8(*(undefined4 *)(param_1 + 8),iVar10,0x7fffffff);
  FUN_0c88eeac(*(undefined4 *)(param_1 + 0x34),0,_auStack_b8);
  FUN_0c88eeac(*(undefined4 *)(param_1 + 0x34),1,_auStack_b8);
  func_0x0c597290(*(undefined4 *)(param_1 + 0x34),2,0,0x13d);
  uVar4 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),0);
  uVar5 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),1);
  func_0x0c596ac8(uVar5,uVar4,0x13,0,0xb);
  uVar7 = (uint)*(byte *)(param_1 + 0x6c);
  if (uVar7 == 0xff) {
    uStack_a8 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_a8,aiStack_98);
    uVar7 = (uint)bStack_80;
  }
  if (uVar7 == 0) {
    uVar7 = 6;
  }
  else {
    uVar7 = uVar7 - 1 & 0xff;
  }
  uVar11 = 6 - uVar7;
  uVar18 = 0;
  uVar16 = 0;
  do {
    uVar11 = uVar11 & 0xff;
    if (((uVar7 < (uVar16 & 0xff)) || (6 < uVar11)) || (*(int *)(param_1 + 0x70) == 0)) {
LAB_0c7cfc50:
      func_0x0c597378(*(undefined4 *)(param_1 + 8),iVar10,uVar16,0x7fffffff);
      func_0x0c597378(*(undefined4 *)(param_1 + 8),iVar10,uVar16,0x7fffffff);
    }
    else {
      uStack_c4 = (uint)*(ushort *)(*(int *)(param_1 + 0x70) + uVar11 * 2);
      if (uStack_c4 < 0x1771) {
        if (uStack_c4 == 0) goto LAB_0c7cfc50;
      }
      else {
        uStack_c4 = 6000;
      }
      func_0x0c597378(*(undefined4 *)(param_1 + 8),iVar10,uVar16,0);
      func_0x0c597378(*(undefined4 *)(param_1 + 8),iVar10,uVar16,uStack_c4);
      if (uVar18 < uStack_c4) {
        uVar18 = uStack_c4;
      }
    }
    uVar16 = uVar16 + 1;
    uVar11 = uVar11 + 1;
    if (uVar16 == 7) {
      uVar7 = (uVar18 + 9) / 10;
      iVar10 = uVar7 * 5;
      iVar12 = uVar7 * 10;
      if (iVar10 == 0) {
        iVar12 = 100;
        iVar10 = 0x32;
      }
      func_0x0c597470(*(undefined4 *)(param_1 + 8),0,0,iVar12);
      FUN_0ca468b8(auStack_b4,0x2cc355d4,iVar12);
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x28),auStack_b4);
      FUN_0ca468b8(&uStack_a8,0x2cc355d4,iVar10);
      func_0x0c595c20(*(undefined4 *)(param_1 + 0x2c),&uStack_a8);
      iVar10 = *(int *)(param_1 + 8);
      if ((iVar10 != 0) && (*(int *)(param_1 + 0x44) != 0)) {
        func_0x0c5974f0(iVar10);
        iVar12 = func_0x0c596228(iVar10,0);
        if (iVar12 != 0) {
          iVar6 = func_0x0c595f38(*(undefined4 *)(param_1 + 0x44));
          if (iVar6 != 0) {
            func_0x0c597520(iVar6,0);
          }
          iVar6 = FUN_0c875dec(*(undefined4 *)(param_1 + 0x44));
          if (iVar6 != 0) {
            func_0x0c5972e8();
            piVar13 = aiStack_98;
            func_0x0c596e18(aiStack_98,0,0x70);
            iVar19 = 0;
            piVar14 = piVar13;
            do {
              piVar15 = piVar14 + 2;
              func_0x0c597540(iVar10,iVar12,iVar19,piVar14);
              iVar19 = iVar19 + 1;
              piVar14 = piVar15;
            } while (&iStack_28 != piVar15);
            uVar7 = 0;
            do {
              uVar18 = uVar7 + 1;
              if (((-1 < piVar13[1]) && (iVar10 = piVar13[3], -1 < iVar10)) &&
                 (*piVar13 == piVar13[2])) {
                uVar4 = func_0x0c595bb0(iVar6);
                func_0x0c597388();
                func_0x0c595e38(uVar4,(uVar7 >> 1) * 0x26 + 0xb,iVar10);
                func_0x0c596248(uVar4,0x10,0x9eU - iVar10 & ~((int)(0x9eU - iVar10) >> 0x1f));
                func_0x0c5964d0(uVar4,*(undefined4 *)(iVar12 + 8),0);
                func_0x0c596f60(uVar4,0xff,0);
                func_0x0c597238(uVar4,4,0);
              }
              piVar13 = piVar13 + 2;
              uVar7 = uVar18;
            } while (uVar18 != 0xd);
            FUN_0c875da8(*(undefined4 *)(param_1 + 0x44));
          }
        }
      }
      return;
    }
  } while( true );
}


