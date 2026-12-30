// FUN_0c49e9ec @ 0xc49e9ec  (thumb)

void FUN_0c49e9ec(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_240;
  uint uStack_23c;
  uint uStack_238;
  undefined4 uStack_22c;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  uVar1 = FUN_0c408514();
  uVar2 = FUN_0c125c38(0x2cbabbcc);
  FUN_0c408560(uVar1,0,uVar2,0,0,0,1);
  uVar2 = FUN_0c125c38(0x2cbabbcc);
  FUN_0c48c058(uVar1,0xdb,0x2010cf28,uVar2);
  uVar2 = FUN_0c125c38(0x2cbabbcc);
  FUN_0c48c194(uVar1,0xdb,uVar2,0);
  func_0x0c4c8ef0(uVar1,uRam20112a40,0xe,0,0);
  uVar2 = FUN_0c408c60(uVar1);
  func_0x0c4c83f0(uVar2,&UNK_0c55f43d,7,1);
  func_0x0c4c91b0(uVar2,4);
  iVar3 = Instruction();
  if (iVar3 == 0) {
    isArray(uVar1,0);
  }
  else {
    isArray(uVar1,1);
  }
  uVar4 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  uStack_22c = CONCAT13(uStack_22c._3_1_,0x660000);
  uStack_22c = CONCAT22(uStack_22c._2_2_,0x6666);
  func_0x0c4c8a70(uVar4,uStack_22c,0);
  func_0x0c4c8628(uVar4,0x20000064,0x200007d1);
  func_0x0c4c89c0(uVar4,0x10,0);
  func_0x0c4c7c60(uVar4,0x10,0);
  func_0x0c4c8830(uVar4,1,0);
  uVar5 = FUN_0c125c38(0x2cbabcf8);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8ef0(uVar4,uVar1,0xe,0,0x10);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8830(uVar4,1,0);
  }
  else {
    func_0x0c4c8830(uVar4,3,0);
    func_0x0c4c92b0(uVar2,0xf0);
  }
  uVar1 = FUN_0c408514(param_1);
  func_0x0c4c8980(auStack_228,0,0xff);
  LAYOUT_GRID(0x2cb87324,auStack_228);
  iVar3 = iRam200eb644;
  uVar7 = 0;
  bRam20112a2c = 0;
  iVar8 = *(int *)(iRam200eb644 + 4);
  uRam20112a28 = 0;
  if (iRam200eb644 == iVar8) {
    uStack_23c = 0;
    uStack_238 = 0;
    uStack_240 = 0;
    uVar10 = uVar7;
  }
  else {
    do {
      while( true ) {
        uVar2 = (**(code **)(iVar8 + 0x1c))(iVar8);
        FUN_0c130d20(6,0x2cbabd14,0x2cbabba4,0x2cd24f70,uVar2);
        uVar2 = (**(code **)(iVar8 + 0x1c))(iVar8);
        uVar5 = FUN_0c125c38(0x2cb86ee4);
        iVar6 = func_0x0c4c9518(uVar2,uVar5);
        if (iVar6 != 0) break;
        uRam20112a28 = CONCAT31(uRam20112a28._1_3_,1);
LAB_0c49eb80:
        iVar8 = *(int *)(iVar8 + 4);
        if (iVar3 == iVar8) goto LAB_0c49ebdc;
      }
      uVar2 = (**(code **)(iVar8 + 0x1c))(iVar8);
      uVar5 = FUN_0c125c38(0x2cbabd38);
      iVar6 = func_0x0c4c9518(uVar2,uVar5);
      if (iVar6 != 0) {
        uVar2 = (**(code **)(iVar8 + 0x1c))(iVar8);
        uVar5 = FUN_0c125c38(0x2cb8ef6c);
        iVar6 = func_0x0c4c9518(uVar2,uVar5);
        if (iVar6 == 0) {
          uRam20112a28._0_3_ = CONCAT12(1,(undefined2)uRam20112a28);
        }
        else {
          uVar2 = (**(code **)(iVar8 + 0x1c))(iVar8);
          uVar5 = FUN_0c125c38(0x2cbabd48);
          iVar6 = func_0x0c4c9518(uVar2,uVar5);
          if (iVar6 == 0) {
            bRam20112a2c = 1;
          }
          else {
            uVar2 = (**(code **)(iVar8 + 0x1c))(iVar8);
            uVar5 = FUN_0c125c38(0x2cbabd5c);
            iVar6 = func_0x0c4c9518(uVar2,uVar5);
            if (iVar6 == 0) {
              uRam20112a28 = CONCAT13(1,(undefined3)uRam20112a28);
            }
          }
        }
        goto LAB_0c49eb80;
      }
      iVar8 = *(int *)(iVar8 + 4);
      uRam20112a28._0_2_ = CONCAT11(1,(undefined1)uRam20112a28);
    } while (iVar3 != iVar8);
LAB_0c49ebdc:
    uStack_23c = uRam20112a28 >> 0x10 & 0xff;
    uStack_238 = uRam20112a28 >> 0x18;
    uStack_240 = (uint)bRam20112a2c;
    uVar7 = uRam20112a28 >> 8 & 0xff;
    uVar10 = uRam20112a28 & 0xff;
  }
  iVar3 = FUN_0c31afe0(0x2cb87440,0);
  if (iVar3 == 0) {
    uVar2 = FUN_0c125c38(0x2cbabd6c);
    uVar5 = FUN_0c125c38(0x2cbabd90);
    FUN_0c408560(uVar1,0,uVar2,uVar5,0,0,8);
    uVar2 = FUN_0c125c38(0x2cbabd6c);
    FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar2);
    uVar2 = FUN_0c125c38(0x2cbabd6c);
    uVar5 = FUN_0c125c38(0x2cbabd90);
    FUN_0c48c194(uVar1,0x130,uVar2,uVar5);
  }
  else {
    FUN_0c130d20(3,0x2cbabdb0,0x2cbabba4,0x2cd24f90);
    iVar3 = FUN_0c4a11d4();
    FUN_0c130d20(4,0x2cbabdc0,0x2cbabba4,0x2cd24ff4,iVar3,uVar10,uVar7,uStack_23c,uStack_238,
                 uStack_240);
    if (iVar3 != 0) {
      uVar9 = uVar7;
      switch(iVar3) {
      case 1:
        uVar9 = uVar10;
        break;
      case 2:
        break;
      case 3:
        uVar9 = uStack_23c;
        break;
      case 4:
        uVar9 = uStack_238;
        break;
      case 5:
        uVar9 = uStack_240;
        break;
      default:
        goto LAB_0c49ef82;
      }
      if (uVar9 != 0) {
        uVar2 = FUN_0c125c38(0x2cbabd6c);
        FUN_0c408560(uVar1,0,uVar2,0x2cb31d9c,0,0,8);
        uVar2 = FUN_0c125c38(0x2cbabd6c);
        FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar2);
        uVar2 = FUN_0c125c38(0x2cbabd6c);
        FUN_0c48c194(uVar1,0x130,uVar2,0x2cb31d9c);
        func_0x0c4c8830(uVar1,7,0);
        uRam20112a25 = 1;
        goto LAB_0c49ec56;
      }
    }
LAB_0c49ef82:
    uVar2 = FUN_0c125c38(0x2cbabd6c);
    uVar5 = FUN_0c125c38(auStack_228);
    FUN_0c408560(uVar1,0,uVar2,uVar5,0,0,8);
    uVar2 = FUN_0c125c38(0x2cbabd6c);
    FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar2);
    uVar2 = FUN_0c125c38(0x2cbabd6c);
    FUN_0c48c194(uVar1,0x130,uVar2,0x2cbabdf0);
    uRam20112a25 = 0;
    iVar3 = func_0x0c4c9518(auStack_228,0x2cb86e88);
    if (iVar3 == 0) {
      iVar3 = FUN_0c408ae0(uVar1);
      iVar8 = FUN_0c408b30(uVar1);
      if (((iVar3 != 0) && (iVar8 != 0)) && (iVar6 = func_0x0c4c79b0(), 0x41 < iVar6)) {
        func_0x0c4c80e8(iVar8,0x46);
        func_0x0c4c8bf8(iVar8,1);
        iVar3 = func_0x0c4c79b0(iVar3);
        iVar8 = func_0x0c4c79b0(iVar8);
        func_0x0c4c80e8(uVar1,iVar3 + iVar8 + 10);
      }
    }
  }
LAB_0c49ec56:
  func_0x0c4c8ef0(uVar1,uVar4,0xe,0,10);
  uVar2 = FUN_0c408c60(uVar1);
  func_0x0c4c83f0(uVar2,&UNK_0c55f43d,7,2);
  func_0x0c4c91b0(uVar2,4);
  uVar2 = FUN_0c408514(param_1);
  func_0x0c4c8980(auStack_128,0,0xff);
  LAYOUT_GRID(0x2cb8733c,auStack_128);
  iVar3 = FUN_0c31afe0(0x2cbabe0c,0);
  if (iVar3 == 0) {
    uVar4 = FUN_0c125c38(0x2cbabe34);
    uVar5 = FUN_0c125c38(0x2cbabd90);
    FUN_0c408560(uVar2,0,uVar4,uVar5,0,0,8);
    uVar4 = FUN_0c125c38(0x2cbabe34);
    FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar4);
    uVar4 = FUN_0c125c38(0x2cbabe34);
    uVar5 = FUN_0c125c38(0x2cbabd90);
    FUN_0c48c194(uVar2,0x130,uVar4,uVar5);
    goto LAB_0c49ed00;
  }
  FUN_0c130d20(6,0x2cbabe50,0x2cbabba4,0x2cd24f90);
  iVar8 = FUN_0c4a11e8();
  iVar3 = iVar8;
  uVar9 = uVar10;
  uVar11 = uVar7;
  uVar12 = uStack_23c;
  uVar13 = uStack_238;
  uVar14 = uStack_240;
  FUN_0c130d20(4,0x2cbabdc0,0x2cbabba4,0x2cd24ff4,iVar8,uVar10,uVar7,uStack_23c,uStack_238,
               uStack_240);
  if (iVar8 != 0) {
    switch(iVar8) {
    case 1:
      uVar7 = uVar10;
      break;
    case 2:
      break;
    case 3:
      uVar7 = uStack_23c;
      break;
    case 4:
      uVar7 = uStack_238;
      break;
    case 5:
      uVar7 = uStack_240;
      break;
    default:
      goto LAB_0c49f034;
    }
    if (uVar7 != 0) {
      FUN_0c130d20(6,0x2cbabe60,0x2cbabba4,0x2cd24f90,iVar3,uVar9,uVar11,uVar12,uVar13,uVar14);
      uVar4 = FUN_0c125c38(0x2cbabe34);
      FUN_0c408560(uVar2,0,uVar4,0x2cb31d9c,0,0,8);
      uVar4 = FUN_0c125c38(0x2cbabe34);
      FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar4);
      uVar4 = FUN_0c125c38(0x2cbabe34);
      FUN_0c48c194(uVar2,0x130,uVar4,0x2cb31d9c);
      uRam20112a24 = 1;
      goto LAB_0c49ed00;
    }
  }
LAB_0c49f034:
  uVar4 = FUN_0c125c38(0x2cbabe34);
  uVar5 = FUN_0c125c38(auStack_128);
  FUN_0c408560(uVar2,0,uVar4,uVar5,0,0,8);
  uVar4 = FUN_0c125c38(0x2cbabe34);
  FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar4);
  uVar4 = FUN_0c125c38(0x2cbabe34);
  uVar5 = FUN_0c125c38(auStack_128);
  FUN_0c48c194(uVar2,0x130,uVar4,uVar5);
  uRam20112a24 = 0;
  iVar3 = func_0x0c4c9518(auStack_128,0x2cb86e88);
  if (iVar3 == 0) {
    iVar3 = FUN_0c408ae0(uVar2);
    iVar8 = FUN_0c408b30(uVar2);
    if (((iVar3 != 0) && (iVar8 != 0)) && (iVar6 = func_0x0c4c79b0(), 0x41 < iVar6)) {
      func_0x0c4c80e8(iVar8,0x46);
      func_0x0c4c8bf8(iVar8,1);
      iVar3 = func_0x0c4c79b0(iVar3);
      iVar8 = func_0x0c4c79b0(iVar8);
      func_0x0c4c80e8(uVar2,iVar8 + iVar3 + 10);
    }
  }
LAB_0c49ed00:
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,8);
  uVar1 = FUN_0c408c60(uVar2);
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,3);
  func_0x0c4c91b0(uVar1,4);
  uVar1 = FUN_0c408514(param_1);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c408560(uVar1,0,uVar4,0,0,0,8);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar4);
  uVar4 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c194(uVar1,0x130,uVar4,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,8);
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,6);
  func_0x0c4c91b0(uVar1,4);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    uVar2 = FUN_0c408ae0(uVar1);
    func_0x0c4c80e8(uVar2,0x38);
  }
  uVar2 = FUN_0c408514(param_1);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c408560(uVar2,0,uVar4,0,0,0,8);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar4);
  uVar4 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c194(uVar2,0x130,uVar4,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,8);
  uVar1 = FUN_0c408c60(uVar2);
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,5);
  func_0x0c4c91b0(uVar1,4);
  uRam20112a2d = 1;
  return;
}


