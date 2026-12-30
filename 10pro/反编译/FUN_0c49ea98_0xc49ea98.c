// FUN_0c49ea98 @ 0xc49ea98  (thumb)

void FUN_0c49ea98(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint *unaff_r7;
  uint unaff_r8;
  uint uVar9;
  uint uVar10;
  
  func_0x0c4c8a70();
  func_0x0c4c8628();
  func_0x0c4c89c0();
  func_0x0c4c7c60();
  func_0x0c4c8830();
  FUN_0c125c38(0x2cbabcf8);
  func_0x0c4c9490();
  func_0x0c4c8ef0();
  iVar1 = FUN_0c3fb834();
  if (iVar1 == 0) {
    func_0x0c4c8830();
  }
  else {
    func_0x0c4c8830();
    func_0x0c4c92b0();
  }
  uVar2 = FUN_0c408514(unaff_r7[3]);
  func_0x0c4c8980(unaff_r7 + 6,0,0xff);
  LAYOUT_GRID(0x2cb87324,unaff_r7 + 6);
  iVar1 = iRam200eb644;
  uVar7 = 0;
  bRam20112a2c = 0;
  iVar8 = *(int *)(iRam200eb644 + 4);
  uRam20112a28 = 0;
  if (iRam200eb644 == iVar8) {
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    *unaff_r7 = 0;
    uVar10 = uVar7;
  }
  else {
    unaff_r7[2] = unaff_r8;
    do {
      while( true ) {
        (**(code **)(iVar8 + 0x1c))(iVar8);
        FUN_0c130d20(6,0x2cbabd14,0x2cbabba4,0x2cd24f70);
        uVar3 = (**(code **)(iVar8 + 0x1c))(iVar8);
        uVar4 = FUN_0c125c38(0x2cb86ee4);
        iVar5 = func_0x0c4c9518(uVar3,uVar4);
        if (iVar5 != 0) break;
        uRam20112a28 = CONCAT31(uRam20112a28._1_3_,1);
LAB_0c49eb80:
        iVar8 = *(int *)(iVar8 + 4);
        if (iVar1 == iVar8) goto LAB_0c49ebdc;
      }
      uVar3 = (**(code **)(iVar8 + 0x1c))(iVar8);
      uVar4 = FUN_0c125c38(0x2cbabd38);
      iVar5 = func_0x0c4c9518(uVar3,uVar4);
      if (iVar5 != 0) {
        uVar3 = (**(code **)(iVar8 + 0x1c))(iVar8);
        uVar4 = FUN_0c125c38(0x2cb8ef6c);
        iVar5 = func_0x0c4c9518(uVar3,uVar4);
        if (iVar5 == 0) {
          uRam20112a28._0_3_ = CONCAT12(1,(undefined2)uRam20112a28);
        }
        else {
          uVar3 = (**(code **)(iVar8 + 0x1c))(iVar8);
          uVar4 = FUN_0c125c38(0x2cbabd48);
          iVar5 = func_0x0c4c9518(uVar3,uVar4);
          if (iVar5 == 0) {
            bRam20112a2c = 1;
          }
          else {
            uVar3 = (**(code **)(iVar8 + 0x1c))(iVar8);
            uVar4 = FUN_0c125c38(0x2cbabd5c);
            iVar5 = func_0x0c4c9518(uVar3,uVar4);
            if (iVar5 == 0) {
              uRam20112a28 = CONCAT13(1,(undefined3)uRam20112a28);
            }
          }
        }
        goto LAB_0c49eb80;
      }
      iVar8 = *(int *)(iVar8 + 4);
      uRam20112a28._0_2_ = CONCAT11(1,(undefined1)uRam20112a28);
    } while (iVar1 != iVar8);
LAB_0c49ebdc:
    unaff_r8 = unaff_r7[2];
    unaff_r7[1] = uRam20112a28 >> 0x10 & 0xff;
    uVar10 = uRam20112a28 & 0xff;
    unaff_r7[2] = uRam20112a28 >> 0x18;
    uVar7 = uRam20112a28 >> 8 & 0xff;
    *unaff_r7 = (uint)bRam20112a2c;
  }
  iVar1 = FUN_0c31afe0(0x2cb87440,0);
  if (iVar1 == 0) {
    uVar3 = FUN_0c125c38(0x2cbabd6c);
    uVar4 = FUN_0c125c38(0x2cbabd90);
    FUN_0c408560(uVar2,0,uVar3,uVar4);
    uVar3 = FUN_0c125c38(0x2cbabd6c);
    FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar3);
    uVar3 = FUN_0c125c38(0x2cbabd6c);
    uVar4 = FUN_0c125c38(0x2cbabd90);
    FUN_0c48c194(uVar2,0x130,uVar3,uVar4);
  }
  else {
    FUN_0c130d20(3,0x2cbabdb0,0x2cbabba4,0x2cd24f90);
    iVar1 = FUN_0c4a11d4();
    FUN_0c130d20(4,0x2cbabdc0,0x2cbabba4,0x2cd24ff4);
    if (iVar1 != 0) {
      uVar9 = uVar7;
      switch(iVar1) {
      case 1:
        uVar9 = uVar10;
        break;
      case 2:
        break;
      case 3:
        uVar9 = unaff_r7[1];
        break;
      case 4:
        uVar9 = unaff_r7[2];
        break;
      case 5:
        uVar9 = *unaff_r7;
        break;
      default:
        goto LAB_0c49ef82;
      }
      if (uVar9 != 0) {
        uVar3 = FUN_0c125c38(0x2cbabd6c);
        FUN_0c408560(uVar2,0,uVar3,0x2cb31d9c);
        uVar3 = FUN_0c125c38(0x2cbabd6c);
        FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar3);
        uVar3 = FUN_0c125c38(0x2cbabd6c);
        FUN_0c48c194(uVar2,0x130,uVar3,0x2cb31d9c);
        func_0x0c4c8830(uVar2,7,0);
        uRam20112a25 = 1;
        goto LAB_0c49ec56;
      }
    }
LAB_0c49ef82:
    uVar3 = FUN_0c125c38(0x2cbabd6c);
    uVar4 = FUN_0c125c38(unaff_r7 + 6);
    FUN_0c408560(uVar2,0,uVar3,uVar4);
    uVar3 = FUN_0c125c38(0x2cbabd6c);
    FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar3);
    uVar3 = FUN_0c125c38(0x2cbabd6c);
    FUN_0c48c194(uVar2,0x130,uVar3,0x2cbabdf0);
    uRam20112a25 = 0;
    iVar1 = func_0x0c4c9518(unaff_r7 + 6,0x2cb86e88);
    if (iVar1 == 0) {
      iVar1 = FUN_0c408ae0(uVar2);
      iVar8 = FUN_0c408b30(uVar2);
      if (((iVar1 != 0) && (iVar8 != 0)) && (iVar5 = func_0x0c4c79b0(), 0x41 < iVar5)) {
        func_0x0c4c80e8(iVar8,0x46);
        func_0x0c4c8bf8(iVar8,1);
        iVar1 = func_0x0c4c79b0(iVar1);
        iVar8 = func_0x0c4c79b0(iVar8);
        func_0x0c4c80e8(uVar2,iVar1 + iVar8 + 10);
      }
    }
  }
LAB_0c49ec56:
  func_0x0c4c8ef0(uVar2,unaff_r8,0xe,0);
  uVar3 = FUN_0c408c60(uVar2);
  func_0x0c4c83f0(uVar3,&UNK_0c55f43d,7,2);
  func_0x0c4c91b0(uVar3,4);
  uVar3 = FUN_0c408514(unaff_r7[3]);
  func_0x0c4c8980(unaff_r7 + 0x46,0,0xff);
  LAYOUT_GRID(0x2cb8733c,unaff_r7 + 0x46);
  iVar1 = FUN_0c31afe0(0x2cbabe0c,0);
  if (iVar1 == 0) {
    uVar4 = FUN_0c125c38(0x2cbabe34);
    uVar6 = FUN_0c125c38(0x2cbabd90);
    FUN_0c408560(uVar3,0,uVar4,uVar6);
    uVar4 = FUN_0c125c38(0x2cbabe34);
    FUN_0c48c058(uVar3,0x130,0x2010cf28,uVar4);
    uVar4 = FUN_0c125c38(0x2cbabe34);
    uVar6 = FUN_0c125c38(0x2cbabd90);
    FUN_0c48c194(uVar3,0x130,uVar4,uVar6);
    goto LAB_0c49ed00;
  }
  FUN_0c130d20(6,0x2cbabe50,0x2cbabba4,0x2cd24f90);
  iVar1 = FUN_0c4a11e8();
  FUN_0c130d20(4,0x2cbabdc0,0x2cbabba4,0x2cd24ff4);
  if (iVar1 != 0) {
    switch(iVar1) {
    case 1:
      uVar7 = uVar10;
      break;
    case 2:
      break;
    case 3:
      uVar7 = unaff_r7[1];
      break;
    case 4:
      uVar7 = unaff_r7[2];
      break;
    case 5:
      uVar7 = *unaff_r7;
      break;
    default:
      goto LAB_0c49f034;
    }
    if (uVar7 != 0) {
      FUN_0c130d20(6,0x2cbabe60,0x2cbabba4,0x2cd24f90);
      uVar4 = FUN_0c125c38(0x2cbabe34);
      FUN_0c408560(uVar3,0,uVar4,0x2cb31d9c);
      uVar4 = FUN_0c125c38(0x2cbabe34);
      FUN_0c48c058(uVar3,0x130,0x2010cf28,uVar4);
      uVar4 = FUN_0c125c38(0x2cbabe34);
      FUN_0c48c194(uVar3,0x130,uVar4,0x2cb31d9c);
      uRam20112a24 = 1;
      goto LAB_0c49ed00;
    }
  }
LAB_0c49f034:
  uVar4 = FUN_0c125c38(0x2cbabe34);
  uVar6 = FUN_0c125c38(unaff_r7 + 0x46);
  FUN_0c408560(uVar3,0,uVar4,uVar6);
  uVar4 = FUN_0c125c38(0x2cbabe34);
  FUN_0c48c058(uVar3,0x130,0x2010cf28,uVar4);
  uVar4 = FUN_0c125c38(0x2cbabe34);
  uVar6 = FUN_0c125c38(unaff_r7 + 0x46);
  FUN_0c48c194(uVar3,0x130,uVar4,uVar6);
  uRam20112a24 = 0;
  iVar1 = func_0x0c4c9518(unaff_r7 + 0x46,0x2cb86e88);
  if (iVar1 == 0) {
    iVar1 = FUN_0c408ae0(uVar3);
    iVar8 = FUN_0c408b30(uVar3);
    if (((iVar1 != 0) && (iVar8 != 0)) && (iVar5 = func_0x0c4c79b0(), 0x41 < iVar5)) {
      func_0x0c4c80e8(iVar8,0x46);
      func_0x0c4c8bf8(iVar8,1);
      iVar1 = func_0x0c4c79b0(iVar1);
      iVar8 = func_0x0c4c79b0(iVar8);
      func_0x0c4c80e8(uVar3,iVar8 + iVar1 + 10);
    }
  }
LAB_0c49ed00:
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  uVar2 = FUN_0c408c60(uVar3);
  func_0x0c4c83f0(uVar2,&UNK_0c55f43d,7,3);
  func_0x0c4c91b0(uVar2,4);
  uVar2 = FUN_0c408514(unaff_r7[3]);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c408560(uVar2,0,uVar4,0);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar4);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c194(uVar2,0x130,uVar4,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
  func_0x0c4c83f0(uVar2,&UNK_0c55f43d,7,6);
  func_0x0c4c91b0(uVar2,4);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    uVar3 = FUN_0c408ae0(uVar2);
    func_0x0c4c80e8(uVar3,0x38);
  }
  uVar3 = FUN_0c408514(unaff_r7[3]);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c408560(uVar3,0,uVar4,0);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c058(uVar3,0x130,0x2010cf28,uVar4);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c194(uVar3,0x130,uVar4,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  uVar2 = FUN_0c408c60(uVar3);
  func_0x0c4c83f0(uVar2,&UNK_0c55f43d,7,5);
  func_0x0c4c91b0(uVar2,4);
  uRam20112a2d = 1;
  return;
}


