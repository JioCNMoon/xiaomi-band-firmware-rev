// daily_fitness @ 0xc7d0089  (thumb)

/* WARNING: Possible PIC construction at 0x0c7cfc6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7cfc70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void daily_fitness(int param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  undefined1 uVar21;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [2];
  undefined1 uStack_b6;
  undefined1 auStack_b4 [12];
  undefined8 uStack_a8;
  int aiStack_98 [6];
  byte bStack_80;
  int aiStack_28 [3];
  
  iVar11 = *(int *)(param_1 + 0xc);
  if (iVar11 == 0) {
    return;
  }
  uVar3 = func_0x0c596428(param_2);
  *(ushort *)(iVar11 + 0x66) = uVar3;
  if (*(char *)(iVar11 + 0x74) == '\0') {
    return;
  }
  iVar8 = *(int *)(iVar11 + 0x3c);
  if (iVar8 == 0) {
    return;
  }
  if (*(ushort *)(iVar11 + 100) != uVar3) {
    uVar2 = *(ushort *)(iVar11 + 0x6a);
    if (uVar3 == 0) {
      func_0x0c5963e8(iVar8,_DAT_0c7d0134);
    }
    else if (((uVar2 == 0) || (uVar2 < *(ushort *)(iVar11 + 0x68))) ||
            (uVar3 < *(ushort *)(iVar11 + 0x68))) {
      func_0x0c5963e8(iVar8,_DAT_0c7d0130);
    }
    else if (uVar2 < uVar3) {
      func_0x0c5963e8(iVar8,_DAT_0c7d012c);
    }
    else {
      func_0x0c5963e8(iVar8,_DAT_0c7d0138);
    }
    func_0x0c7cf4ec(iVar11,*(undefined4 *)(iVar11 + 0x3c));
    func_0x0c7cf680(iVar11,*(undefined4 *)(iVar11 + 0x3c));
    func_0x0c7cfa90(iVar11,*(undefined4 *)(iVar11 + 0x3c));
    func_0x0c7cf8f4(iVar11,*(undefined4 *)(iVar11 + 0x3c));
    iVar8 = *(int *)(iVar11 + 0x3c);
    *(ushort *)(iVar11 + 100) = uVar3;
  }
  iVar12 = *(int *)(iVar11 + 8);
  sVar1 = *(short *)(iVar11 + 0x66);
  if (iVar12 == 0) {
    uVar4 = func_0x0c595bb8(iVar8);
    *(undefined4 *)(iVar11 + 8) = uVar4;
    uVar5 = func_0x0c88ee44(iVar8);
    uVar4 = _DAT_0c7d0060;
    *(undefined4 *)(iVar11 + 0x34) = uVar5;
    uVar4 = func_0x0c909348(uVar4);
    func_0x0c88eedc(uVar5,uVar4,_DAT_0c7d0064,sVar1);
    uVar18 = *(undefined4 *)(iVar11 + 0x34);
    uVar4 = func_0x0c909348(_DAT_0c7d0068);
    uVar5 = func_0x0ca41974(_DAT_0c7d006c);
    func_0x0c88eedc(uVar18,uVar4,_DAT_0c7d0070,uVar5);
    func_0x0c596248(*(undefined4 *)(iVar11 + 8),0x10c,0x9e);
    func_0x0c596aa0(*(undefined4 *)(iVar11 + 8),3);
    func_0x0c596940(*(undefined4 *)(iVar11 + 8),0xe);
    func_0x0c597288(*(undefined4 *)(iVar11 + 8),0,0);
    func_0x0c596f60(*(undefined4 *)(iVar11 + 8),0,0);
    func_0x0c597238(*(undefined4 *)(iVar11 + 8),0,0);
    uVar4 = *(undefined4 *)(iVar11 + 8);
    func_0x0c596568(uVar4,0,0);
    func_0x0c595d88(uVar4,0,0);
    uVar4 = *(undefined4 *)(iVar11 + 8);
    func_0x0c5975c0(uVar4,1,0);
    func_0x0c595bc8(uVar4,1,0);
    func_0x0c597470(*(undefined4 *)(iVar11 + 8),2,0,6);
    func_0x0c596778(*(undefined4 *)(iVar11 + 8),0,8);
    func_0x0c596690(*(undefined4 *)(iVar11 + 8),0,0x50000);
    func_0x0c5975b8(*(undefined4 *)(iVar11 + 8),0,0x20000);
    func_0x0c596d18(*(undefined4 *)(iVar11 + 8),2,0);
    func_0x0c5960e8(*(undefined4 *)(iVar11 + 8),3,0);
    func_0x0c5964b8(*(undefined4 *)(iVar11 + 8),2);
    func_0x0c5964b8(*(undefined4 *)(iVar11 + 8),0x10);
    func_0x0c595b40(*(undefined4 *)(iVar11 + 8),0);
    func_0x0c597290(*(undefined4 *)(iVar11 + 8),1,0xf,0x62);
    uStack_bc = CONCAT13(uStack_bc._3_1_,0x2f0000);
    uStack_bc = CONCAT22(uStack_bc._2_2_,0xff7b);
    func_0x0c596a40(*(undefined4 *)(iVar11 + 8),uStack_bc,0);
    iVar8 = func_0x0c875b2c(*(undefined4 *)(iVar11 + 8));
    if (iVar8 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7d0080,_DAT_0c7d007c,_DAT_0c7d0078);
      return;
    }
    *(int *)(iVar11 + 0x44) = iVar8;
    func_0x0c875b50(iVar8,0x10c,0x9e,0x10);
    func_0x0c596248(iVar8,0x10c,0x9e);
    func_0x0c5964b8(iVar8,0x10);
    iVar12 = func_0x0c595f38(iVar8);
    if (iVar12 != 0) {
      func_0x0c597520(iVar12,0);
    }
    iVar8 = func_0x0c875dec(iVar8);
    if (iVar8 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7d0084,_DAT_0c7d007c,_DAT_0c7d0078);
      return;
    }
    func_0x0c597388();
    func_0x0c596f60(iVar8,0);
    func_0x0c597288(iVar8,0);
    func_0x0c596248(iVar8,0x10c,0x9e);
    func_0x0c5964b8(iVar8,0x10);
    iVar12 = *(int *)(iVar11 + 8);
  }
  if (sVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596cf4)();
    return;
  }
  func_0x0c5964b8(iVar12,1);
  func_0x0c5964b8(*(undefined4 *)(iVar11 + 0x34),1);
  iVar8 = func_0x0c596228(*(undefined4 *)(iVar11 + 8),0);
  if (iVar8 == 0) {
    return;
  }
  uVar3 = *(ushort *)(iVar11 + 0x6a);
  uVar2 = *(ushort *)(iVar11 + 0x66);
  if ((uVar3 == 0) || (uVar3 < *(ushort *)(iVar11 + 0x68))) {
    _auStack_b8 = 0x4cbfff;
    func_0x0c88ee60(*(undefined4 *)(iVar11 + 0x34),0,_DAT_0c7cfe34,uVar2);
  }
  else {
    if (uVar2 < *(ushort *)(iVar11 + 0x68)) {
      iVar12 = func_0x0ca41974(_DAT_0c7d0074);
      uVar10 = 0xff;
      uVar9 = 0xbf;
      uVar21 = 0x4c;
    }
    else if (uVar3 < uVar2) {
      iVar12 = func_0x0ca41974(_DAT_0c7cfe40);
      uVar10 = 0x4a;
      uVar9 = 0x8b;
      uVar21 = 0xff;
    }
    else {
      iVar12 = func_0x0ca41974(_DAT_0c7d006c);
      uVar10 = 0x7b;
      uVar9 = 0xff;
      uVar21 = 0x2f;
    }
    _auStack_b8 = CONCAT12(uVar21,CONCAT11(uVar9,uVar10));
    func_0x0c88ee60(*(undefined4 *)(iVar11 + 0x34),0,_DAT_0c7cfe34,uVar2);
    if (iVar12 != 0) {
      func_0x0c88ee60(*(undefined4 *)(iVar11 + 0x34),1,_DAT_0c7cfe44,iVar12);
      goto LAB_0c7cfb7c;
    }
  }
  func_0x0c88ee60(*(undefined4 *)(iVar11 + 0x34),1,_DAT_0c7cfe3c,_DAT_0c7cfe38);
LAB_0c7cfb7c:
  func_0x0c596388(*(undefined4 *)(iVar11 + 8),iVar8,_auStack_b8);
  func_0x0c596ad8(*(undefined4 *)(iVar11 + 8),iVar8,0x7fffffff);
  func_0x0c88eeac(*(undefined4 *)(iVar11 + 0x34),0,_auStack_b8);
  func_0x0c88eeac(*(undefined4 *)(iVar11 + 0x34),1,_auStack_b8);
  func_0x0c597290(*(undefined4 *)(iVar11 + 0x34),2,0,0x13d);
  uVar4 = func_0x0c597210(*(undefined4 *)(iVar11 + 0x34),0);
  uVar5 = func_0x0c597210(*(undefined4 *)(iVar11 + 0x34),1);
  func_0x0c596ac8(uVar5,uVar4,0x13,0,0xb);
  uVar7 = (uint)*(byte *)(iVar11 + 0x6c);
  if (uVar7 == 0xff) {
    uStack_a8 = func_0x0ca4fa14(0);
    func_0x0ca52f8c(&uStack_a8,aiStack_98);
    uVar7 = (uint)bStack_80;
  }
  if (uVar7 == 0) {
    uVar7 = 6;
  }
  else {
    uVar7 = uVar7 - 1 & 0xff;
  }
  uVar13 = 6 - uVar7;
  uVar19 = 0;
  uVar17 = 0;
  do {
    uVar13 = uVar13 & 0xff;
    if (((uVar7 < (uVar17 & 0xff)) || (6 < uVar13)) || (*(int *)(iVar11 + 0x70) == 0)) {
LAB_0c7cfc50:
      func_0x0c597378(*(undefined4 *)(iVar11 + 8),iVar8,uVar17,0x7fffffff);
      func_0x0c597378(*(undefined4 *)(iVar11 + 8),iVar8,uVar17,0x7fffffff);
    }
    else {
      uStack_c4 = (uint)*(ushort *)(*(int *)(iVar11 + 0x70) + uVar13 * 2);
      if (uStack_c4 < 0x1771) {
        if (uStack_c4 == 0) goto LAB_0c7cfc50;
      }
      else {
        uStack_c4 = 6000;
      }
      func_0x0c597378(*(undefined4 *)(iVar11 + 8),iVar8,uVar17,0);
      func_0x0c597378(*(undefined4 *)(iVar11 + 8),iVar8,uVar17,uStack_c4);
      if (uVar19 < uStack_c4) {
        uVar19 = uStack_c4;
      }
    }
    uVar17 = uVar17 + 1;
    uVar13 = uVar13 + 1;
    if (uVar17 == 7) {
      uVar7 = (uint)((ulonglong)_DAT_0c7cfe48 * (ulonglong)(uVar19 + 9) >> 0x23);
      iVar8 = uVar7 * 5;
      iVar12 = uVar7 * 10;
      if (iVar8 == 0) {
        iVar8 = 0x32;
        iVar12 = 100;
      }
      func_0x0c597470(*(undefined4 *)(iVar11 + 8),0,0,iVar12);
      func_0x0ca468b8(auStack_b4,_DAT_0c7cfe4c,iVar12);
      func_0x0c595c20(*(undefined4 *)(iVar11 + 0x28),auStack_b4);
      func_0x0ca468b8(&uStack_a8,_DAT_0c7cfe4c,iVar8);
      func_0x0c595c20(*(undefined4 *)(iVar11 + 0x2c),&uStack_a8);
      iVar8 = *(int *)(iVar11 + 8);
      if ((iVar8 != 0) && (*(int *)(iVar11 + 0x44) != 0)) {
        func_0x0c5974f0(iVar8);
        iVar12 = func_0x0c596228(iVar8,0);
        if (iVar12 != 0) {
          iVar6 = func_0x0c595f38(*(undefined4 *)(iVar11 + 0x44));
          if (iVar6 != 0) {
            func_0x0c597520(iVar6,0);
          }
          iVar6 = func_0x0c875dec(*(undefined4 *)(iVar11 + 0x44));
          if (iVar6 != 0) {
            func_0x0c5972e8();
            piVar14 = aiStack_98;
            func_0x0c596e18(aiStack_98,0,0x70);
            iVar20 = 0;
            piVar15 = piVar14;
            do {
              piVar16 = piVar15 + 2;
              func_0x0c597540(iVar8,iVar12,iVar20,piVar15);
              iVar20 = iVar20 + 1;
              piVar15 = piVar16;
            } while (aiStack_28 != piVar16);
            uVar7 = 0;
            do {
              uVar19 = uVar7 + 1;
              if (((-1 < piVar14[1]) && (iVar8 = piVar14[3], -1 < iVar8)) &&
                 (*piVar14 == piVar14[2])) {
                uVar4 = func_0x0c595bb0(iVar6);
                func_0x0c597388();
                func_0x0c595e38(uVar4,(uVar7 >> 1) * 0x26 + 0xb,iVar8);
                func_0x0c596248(uVar4,0x10,0x9eU - iVar8 & ~((int)(0x9eU - iVar8) >> 0x1f));
                func_0x0c5964d0(uVar4,*(undefined4 *)(iVar12 + 8),0);
                func_0x0c596f60(uVar4,0xff,0);
                func_0x0c597238(uVar4,4,0);
              }
              piVar14 = piVar14 + 2;
              uVar7 = uVar19;
            } while (uVar19 != 0xd);
            func_0x0c875da8(*(undefined4 *)(iVar11 + 0x44));
          }
        }
      }
      return;
    }
  } while( true );
}


