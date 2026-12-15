// FUN_0c602bbc @ 0xc602bbc  (thumb)

void FUN_0c602bbc(int param_1,uint param_2)

{
  short sVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  uint uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined4 uStack_74;
  undefined1 auStack_70 [2];
  undefined1 uStack_6e;
  undefined4 in_stack_ffffff98;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  uint uStack_4c;
  uint auStack_48 [10];
  undefined4 uStack_20;
  
  uStack_20 = 0x2cdc4fd8;
  FUN_0ca4ef40(6,0,0x2cc46e50,0x2cc454b0);
  if (iRam201052f4 == 0) {
    uStack_20 = 0x2cdc4fd8;
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0);
    return;
  }
  if (*(char *)(iRam201052f4 + 0x35) == '\0') {
    return;
  }
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc4fb0);
    return;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc454b0,0x2cdc4fb0);
    return;
  }
  if (*(char *)(iRam201052f4 + 0x35) == '\0') {
    FUN_0ca4ef40(3,0,0x2cc46c80,0x2cc454b0,0x2cdc4fb0);
    return;
  }
  iVar13 = *(int *)(iRam201052f4 + 0xc);
  param_2 = param_2 & 0xff;
  uVar4 = func_0x0c596660(0xf4);
  iVar5 = iRam201052f4;
  *(undefined4 *)(iVar13 + param_2 * 4) = uVar4;
  iVar5 = *(int *)(*(int *)(iVar5 + 0xc) + param_2 * 4);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b74,0x2cc454b0,0x2cdc4fb0);
    return;
  }
  func_0x0c595e00(iVar5,0,0xf4);
  iVar5 = FUN_0c600608(param_1);
  puVar10 = *(undefined4 **)(*(int *)(iRam201052f4 + 0xc) + param_2 * 4);
  if ((iVar5 == 0) || (puVar10 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc454b0,0x2cdc4f9c);
    goto FUN_0c601f00;
  }
  if (3 < param_2) {
    FUN_0ca4ef40(3,0,0x2cc46cc0,0x2cc454b0,0x2cdc4f9c);
    goto FUN_0c601f00;
  }
  iVar5 = func_0x0c5965a8();
  func_0x0c596248(iVar5,0x150,0x1e0);
  func_0x0c595e38(iVar5,0);
  uVar4 = FUN_0c5f96d8(iVar5,*(undefined4 *)(*(int *)(iRam201052f4 + 0x30) + param_2 * 0xc + 4),0,0,
                       0);
  *puVar10 = uVar4;
  func_0x0c596f60(uVar4,0,0);
  uVar4 = func_0x0c595bb0(iVar5);
  func_0x0c597388();
  func_0x0c596248(uVar4,0x200007d1);
  func_0x0c596128(uVar4,0);
  func_0x0c595d68(uVar4,2,2);
  func_0x0c597180(uVar4,0,0);
  func_0x0c597290(uVar4,2,0,0x4c);
  uVar6 = func_0x0c5965a8(uVar4);
  if (param_2 == 0) {
    func_0x0c5963e8(iVar5,0x2cc46ce0);
    func_0x0c5963e8(uVar6,0x2cc46d10);
  }
  else if (param_2 == 1) {
    func_0x0c5963e8(iVar5,0x2cc46d44);
    func_0x0c5963e8(uVar6,0x2cc46d70);
  }
  else if (param_2 == 3) {
    func_0x0c5963e8(iVar5,0x2cc46da0);
    func_0x0c5963e8(uVar6,0x2cc46dd4);
  }
  uVar4 = func_0x0c597170(uVar4);
  uVar6 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar4,uVar6,0);
  func_0x0c595b38(uVar4,1,0);
  func_0x0c5966a0(uVar4,0xffffff,0);
  func_0x0c596868(uVar4,0x99,0);
  puVar10[2] = uVar4;
  uVar4 = FUN_0c6000f0(param_2);
  uVar6 = func_0x0c595bb0(iVar5);
  func_0x0c596248(uVar6,0x121,0xba);
  func_0x0c5964d0(uVar6,0x191919,0);
  func_0x0c597288(uVar6,0);
  func_0x0c597238(uVar6,0);
  func_0x0c5975c0(uVar6,0);
  func_0x0c595bc8(uVar6,0);
  func_0x0c596568(uVar6,0);
  func_0x0c595d88(uVar6,0);
  func_0x0c595e38(uVar6,0x17,0x91);
  func_0x0c5964b8(uVar6,0x10);
  func_0x0c596f60(uVar6,0);
  puVar10[4] = uVar6;
  uVar7 = func_0x0c596200(uVar6);
  func_0x0c596308(uVar7,0x200d7ed0,2);
  func_0x0c595b00(uVar7,0x33,0);
  func_0x0c596690(uVar7,1,0);
  func_0x0c596710(uVar7,0xffffff,0);
  func_0x0c5960e8(uVar7,4,0);
  func_0x0c596d18(uVar7,4,0);
  func_0x0c595e38(uVar7,2,1);
  uVar7 = func_0x0c596200(uVar6);
  func_0x0c596308(uVar7,0x200d7ec0,2);
  func_0x0c595b00(uVar7,0x33,0);
  func_0x0c596690(uVar7,1,0);
  func_0x0c596710(uVar7,0xffffff,0);
  func_0x0c5960e8(uVar7,4,0);
  func_0x0c596d18(uVar7,4,0);
  func_0x0c595e38(uVar7,1,0x98);
  auStack_48[0] = FUN_0ca41974(0x2cc84ee8);
  auStack_48[1] = 0x2cbca4a4;
  auStack_48[2] = 0x2cbe76e8;
  auStack_48[3] = 0x2cd1493c;
  puVar3 = auStack_48;
  iVar13 = 0;
  while( true ) {
    uVar15 = (undefined1)((uint)in_stack_ffffff98 >> 0x18);
    uVar7 = func_0x0c596200(uVar6);
    func_0x0c596308(uVar7,0x200d7eb0,2);
    func_0x0c596690(uVar7,1,0);
    func_0x0c595b00(uVar7,0x33,0);
    in_stack_ffffff98 = CONCAT13(uVar15,0xffffff);
    func_0x0c596710(uVar7,in_stack_ffffff98,0);
    func_0x0c595e38(uVar7,iVar13,2);
    if (iVar13 == 0x120) break;
    uVar7 = FUN_0c89d658();
    FUN_0c909364(uVar7,0x20119f2c,0xff,0);
    func_0x0c595e38(uVar7,iVar13 + 4,0x9e);
    func_0x0c595d88(uVar7,3,0);
    func_0x0c595b38(uVar7,1,0);
    func_0x0c595c20(uVar7,*puVar3);
    func_0x0c5966a0(uVar7,0x666666,0);
    FUN_0c89d674(uVar7);
    puVar3 = puVar3 + 1;
    iVar13 = iVar13 + 0x48;
  }
  uVar7 = FUN_0c878a2c(uVar6);
  puVar10[5] = uVar7;
  FUN_0c878dfc(uVar7,1);
  func_0x0c596248(uVar7,0x121,0x98);
  func_0x0c595e38(uVar7,0);
  func_0x0c596f60(uVar7,0,0x80000);
  func_0x0c596f60(uVar7,0);
  func_0x0c597180(uVar7,3,0);
  func_0x0c597180(uVar7,0,0x50000);
  func_0x0c597288(uVar7,0);
  func_0x0c5975b8(uVar7,3,0x50000);
  FUN_0c878a48(uVar7,2);
  FUN_0c878d7c(uVar7,0);
  FUN_0c878b38(uVar7,0x30);
  FUN_0c878c2c(uVar7,2,0,0x17);
  FUN_0c878c2c(uVar7,1,0,uVar4);
  FUN_0c878c2c(uVar7,0,0,uVar4);
  FUN_0c909364(uVar7,0x20119f2c,0x66,0x70000);
  func_0x0c595d88(uVar7,0,0x70000);
  func_0x0c597238(uVar7,2,0x80000);
  func_0x0c597238(uVar7,3,0x50000);
  func_0x0c596568(uVar7,6,0);
  func_0x0c595d88(uVar7,1,0);
  func_0x0c5975c0(uVar7,2,0);
  func_0x0c595bc8(uVar7,2,0);
  func_0x0c596f60(uVar7,0,0xd0000);
  if (param_2 == 1) {
    uVar15 = 0x22;
    uVar18 = 0xfb;
    uVar17 = 0x7d;
LAB_0c602720:
    iVar13 = 0;
    puVar14 = puVar10 + 6;
    do {
      while( true ) {
        uVar8 = func_0x0c595bb0(uVar6);
        puVar14 = puVar14 + 1;
        *puVar14 = uVar8;
        func_0x0c597388();
        func_0x0c596248(uVar8,3,4);
        func_0x0c597238(uVar8,3,0);
        _auStack_70 = CONCAT12(uVar17,CONCAT11(uVar18,uVar15));
        func_0x0c5964d0(uVar8,_auStack_70,0);
        func_0x0c596f60(uVar8,0x4c,0);
        func_0x0c5964b8(uVar8,0x10);
        func_0x0c595e38(uVar8,(uint)(iVar13 * 0x11f) / 0x30 + 2,0x93);
        iVar9 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
        if (*(short *)(iVar9 + (iVar13 + 4) * 2 + param_2 * 0x68) == 0) break;
        iVar13 = iVar13 + 1;
        func_0x0c596cf0();
        if (iVar13 == 0x30) goto LAB_0c6027da;
      }
      iVar13 = iVar13 + 1;
      func_0x0c5964b8(uVar8,1);
    } while (iVar13 != 0x30);
  }
  else {
    if (param_2 == 3) {
      uVar15 = 0xff;
      uVar18 = 0xd0;
      uVar17 = 0x42;
      goto LAB_0c602720;
    }
    if (param_2 == 0) {
      uVar15 = 10;
      uVar18 = 0x33;
      uVar17 = 0xff;
      goto LAB_0c602720;
    }
  }
LAB_0c6027da:
  uVar2 = *(undefined2 *)(param_2 * 0x108 + 0x2cdc51c8);
  uVar15 = (undefined1)((uint)*(undefined4 *)(param_2 * 0x108 + 0x2cdc51c8) >> 0x10);
  uStack_74 = CONCAT22(CONCAT11(uStack_74._3_1_,uVar15),uVar2);
  uVar6 = FUN_0c87c204(uVar7,uStack_74,0);
  uVar8 = *(undefined4 *)(param_2 * 0x108 + 0x2cdc51cc);
  uStack_4f = (undefined1)uVar8;
  uStack_51 = 0xff;
  uStack_50 = 0;
  uStack_4c = CONCAT22(uStack_4c._2_2_,0xffff);
  uStack_4e = (undefined1)((uint)uVar8 >> 8);
  uStack_4d = (undefined1)((uint)uVar8 >> 0x10);
  uStack_54 = uVar2;
  uStack_52 = uVar15;
  FUN_0c87916c(uVar7,uVar6,&uStack_54,2,1);
  puVar10[6] = uVar6;
  iVar13 = func_0x0c595bb0(iVar5);
  if (iVar13 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46e0c,0x2cc454b0,0x2cdc4f84);
  }
  else {
    func_0x0c596248(iVar13,0x43,0x1b);
    func_0x0c596f60(iVar13,0);
    func_0x0c597290(iVar13,3,0,0x94);
    func_0x0c5964d0(iVar13,0x191919,0);
    func_0x0c597288(iVar13,0);
    func_0x0c5975c0(iVar13,0);
    func_0x0c595bc8(iVar13,0);
    func_0x0c596568(iVar13,0);
    func_0x0c595d88(iVar13,0);
    func_0x0c5964b8(iVar13,0x10);
    puVar10[0x38] = iVar13;
    auStack_48[4] = 0;
    auStack_48[5] = 0;
    auStack_48[6] = 0;
    auStack_48[7] = 0;
    FUN_0ca46938(auStack_48 + 4,0x10,0x2cc355d4,uVar4);
    iVar13 = FUN_0c6017dc(iVar5,auStack_48 + 4);
    if (iVar13 != 0) {
      func_0x0c597290(iVar13,3,0xffffffe4,0x94);
    }
    puVar10[0x37] = iVar13;
  }
  uVar6 = uRam2cdc3e64;
  uVar4 = uRam2cdc3e60;
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc4f68);
  }
  else if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46e38,0x2cc454b0,0x2cdc4f68);
  }
  else if (param_2 == 3) {
    iVar13 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
    uVar4 = FUN_0ca41990(uVar4,uVar6,*(undefined4 *)(iVar13 + 0x13c));
    uVar6 = func_0x0c595bb0(iVar5);
    uVar7 = func_0x0c597170();
    uVar8 = FUN_0c909348(0x20119cec);
    func_0x0c595d58(uVar7,uVar8,0);
    iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
    func_0x0c5973b8(uVar7,0x2cc355d4,*(undefined4 *)(iVar5 + 0x13c));
    FUN_0c600378(uVar7);
    uVar7 = func_0x0c597170(uVar6);
    uVar8 = FUN_0c909348(0x2011a0b8);
    func_0x0c595d58(uVar7,uVar8,0);
    auStack_48[4] = CONCAT13(auStack_48[4]._3_1_,0x999999);
    func_0x0c5966a0(uVar7,auStack_48[4],0);
    func_0x0c595c20(uVar7,uVar4);
    FUN_0c600e60(uVar6);
    puVar10[1] = uVar6;
  }
  else {
    uVar4 = func_0x0c595bb0(iVar5);
    uVar6 = func_0x0c597170();
    uVar7 = FUN_0c909348(0x20119cec);
    func_0x0c595d58(uVar6,uVar7,0);
    iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
    func_0x0c5973b8(uVar6,0x2cc355d4,*(undefined4 *)(param_2 * 0x68 + iVar5 + 4));
    FUN_0c600378(uVar6);
    puVar10[1] = uVar4;
    if (param_2 == 0) {
      iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
      uVar6 = FUN_0ca41990(0x2cc46bd0,0x2cc46bb8,*(undefined4 *)(iVar5 + 4));
    }
    else if (param_2 == 1) {
      iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
      uVar6 = FUN_0ca41990(0x2cc46bf8,0x2cc46be4,*(undefined4 *)(iVar5 + 0x6c));
    }
    else {
      uVar6 = 0;
    }
    uVar7 = func_0x0c597170(uVar4);
    uVar8 = FUN_0c909348(0x2011a0b8);
    func_0x0c595d58(uVar7,uVar8,0);
    func_0x0c595c20(uVar7,uVar6);
    FUN_0c600e60(uVar4);
  }
FUN_0c601f00:
  uStack_4c = param_2;
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5148);
    return;
  }
  uVar16 = 0;
  puVar3 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
  auStack_48[0] = *puVar3;
  uStack_54 = (undefined2)auStack_48[0];
  uStack_52 = (undefined1)(auStack_48[0] >> 0x10);
  uStack_51 = (undefined1)(auStack_48[0] >> 0x18);
  iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
  uVar4 = *(undefined4 *)(iVar5 + 4);
  auStack_48[1] = uVar4;
  iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
  auStack_48[2] = (uint)*(byte *)(iVar5 + 8);
  iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
  uVar6 = *(undefined4 *)(iVar5 + 0xc);
  puVar3 = auStack_48;
  auStack_48[3] = uVar6;
  do {
    while( true ) {
      iVar5 = *(int *)(*(int *)(iRam201052f4 + 0xc) + uVar16 * 4);
      if ((iVar5 != 0) && ((uStack_4c == 4 || (uStack_4c == uVar16)))) break;
      uVar16 = uVar16 + 1;
      puVar3 = puVar3 + 1;
      if (uVar16 == 4) {
        return;
      }
    }
    iVar13 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
    iVar9 = *(int *)(iVar5 + 4);
    if (*(int *)(iRam201052f4 + 0x3c) == iVar9) {
      func_0x0c5966b0(iRam201052f4 + 0x3c,0xc5ffe79);
      *(undefined4 *)(iRam201052f4 + 0x3c) = 0;
      iVar9 = *(int *)(iVar5 + 4);
    }
    uVar7 = *(undefined4 *)(iVar13 + uVar16 * 0x68 + 4);
    if (uVar16 == 3) {
      iVar13 = func_0x0c597210(iVar9,0);
      if (iVar13 != 0) {
        func_0x0c5973b8(iVar13,0x2cc355d4,uVar7);
      }
      uVar7 = FUN_0ca41990(0x2cc46c6c,0x2cc46c58,uVar6);
    }
    else {
      iVar13 = func_0x0c597210(iVar9,0);
      if (iVar13 != 0) {
        func_0x0c5973b8(iVar13,0x2cc355d4,uVar7);
      }
      if (iRam201052f4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5130);
        if (uVar16 != 1) {
          if (uVar16 != 0) goto LAB_0c601fee;
          goto LAB_0c602124;
        }
LAB_0c60219e:
        uVar7 = FUN_0ca41990(0x2cc46c1c,0x2cc46c08,uVar4);
      }
      else if (uVar16 == 0) {
        iVar13 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
        iVar13 = FUN_0ca41990(0x2cc46bd0,0x2cc46bb8,*(undefined4 *)(iVar13 + 4));
        iVar9 = func_0x0c597210(*(undefined4 *)(iVar5 + 4),1);
        if ((iVar9 != 0) && (iVar13 != 0)) {
          func_0x0c595c20(iVar9,iVar13);
        }
LAB_0c602124:
        uVar7 = FUN_0ca41990(0x2cc46c44,0x2cc46c30,CONCAT13(uStack_51,CONCAT12(uStack_52,uStack_54))
                            );
      }
      else {
        if (uVar16 == 1) {
          iVar13 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
          iVar13 = FUN_0ca41990(0x2cc46bf8,0x2cc46be4,*(undefined4 *)(iVar13 + 0x6c));
          iVar9 = func_0x0c597210(*(undefined4 *)(iVar5 + 4),1);
          if ((iVar9 != 0) && (iVar13 != 0)) {
            func_0x0c595c20(iVar9,iVar13);
          }
          goto LAB_0c60219e;
        }
        func_0x0c597210(*(undefined4 *)(iVar5 + 4),1);
LAB_0c601fee:
        uVar7 = 0;
      }
    }
    func_0x0c5973b8(*(undefined4 *)(*(int *)(*(int *)(iRam201052f4 + 0xc) + uVar16 * 4) + 8),uVar7,
                    *puVar3);
    uVar7 = FUN_0c6000f0(uVar16 & 0xff);
    iVar13 = *(int *)(iVar5 + 0xdc);
    if (iVar13 != 0) {
      uVar8 = func_0x0c597298(iVar13);
      func_0x0c597748(iVar13);
      auStack_48[4] = 0;
      auStack_48[5] = 0;
      auStack_48[6] = 0;
      auStack_48[7] = 0;
      *(undefined4 *)(iVar5 + 0xdc) = 0;
      FUN_0ca46938(auStack_48 + 4,0x10,0x2cc355d4,uVar7);
      iVar13 = FUN_0c6017dc(uVar8,auStack_48 + 4);
      if (iVar13 != 0) {
        func_0x0c597290(iVar13,3,0xffffffe4,0x94);
      }
      *(int *)(iVar5 + 0xdc) = iVar13;
    }
    func_0x0c5974f0(*(undefined4 *)(iVar5 + 0xe0));
    func_0x0c5974f0(*(undefined4 *)(iVar5 + 8));
    func_0x0c5974f0(*(undefined4 *)(iVar5 + 0x14));
    FUN_0c878c2c(*(undefined4 *)(iVar5 + 0x14),1,0,uVar7);
    FUN_0c878c2c(*(undefined4 *)(iVar5 + 0x14),0,0,uVar7);
    uVar11 = 0;
    piVar12 = (int *)(iVar5 + 0x18);
    uStack_50 = (undefined1)uVar16;
    uStack_4f = (undefined1)(uVar16 >> 8);
    uStack_4e = (undefined1)(uVar16 >> 0x10);
    uStack_4d = (undefined1)(uVar16 >> 0x18);
    do {
      while( true ) {
        iVar13 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
        sVar1 = *(short *)(iVar13 + (uVar11 + 4) * 2 + uVar16 * 0x68);
        FUN_0c87c5bc(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),uVar11 & 0xffff,
                     sVar1);
        piVar12 = piVar12 + 1;
        if (*piVar12 != 0) break;
LAB_0c602098:
        uVar11 = uVar11 + 1;
        if (uVar11 == 0x30) goto LAB_0c6020da;
      }
      if (sVar1 == 0) {
        func_0x0c5964b8(*piVar12,1);
        goto LAB_0c602098;
      }
      uVar11 = uVar11 + 1;
      func_0x0c596cf0();
    } while (uVar11 != 0x30);
LAB_0c6020da:
    uVar16 = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50))) + 1;
    FUN_0c87c1a4(*(undefined4 *)(iVar5 + 0x14));
    puVar3 = puVar3 + 1;
    if (uVar16 == 4) {
      return;
    }
  } while( true );
}


