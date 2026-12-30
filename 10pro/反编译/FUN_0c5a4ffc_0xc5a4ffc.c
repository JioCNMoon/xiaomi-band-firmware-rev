// FUN_0c5a4ffc @ 0xc5a4ffc  (thumb)

void FUN_0c5a4ffc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uStack_48;
  undefined4 uStack_40;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cbdea40,0x2cb8d474,0x2cd3df40);
  uRam2011f945 = 0;
  uRam200dbf78 = 1;
  iRam2011f978 = param_1;
  uRam2011f97c = FUN_0c9ae7d4(0x60000006,0x2cbe61dc);
  uRam2011f968 = FUN_0c5fcba8(1,0x2011f96c);
  uRam2011f960 = FUN_0c5fcba8(2,0x2011f964);
  uRam2011f958 = FUN_0c5fcba8(3,0x2011f95c);
  FUN_0c130d20(6,0x2cbe61f4,0x2cb8d474,0x2cd3df40,uRam2011f968);
  FUN_0c130d20(6,0x2cbe6210,0x2cb8d474,0x2cd3df40,uRam2011f960);
  FUN_0c130d20(6,0x2cbe622c,0x2cb8d474,0x2cd3df40,uRam2011f958);
  uRam2011f948 = FUN_0c5fca18(0x2011f94c);
  uVar1 = uRam2011f948;
  FUN_0c130d20(6,0x2cbe6248,0x2cb8d474,0x2cd3df40,uRam2011f948);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d6b8,0x2cbe5ff4,0x2cd3df18,uVar1);
    goto joined_r0x0c5a574e;
  }
  iRam2011f99c = func_0x0c4c7a40(0x50);
  if (iRam2011f99c == 0) {
    FUN_0c130d20(3,0x2cbe6264,0x2cbe5ff4,0x2cd3df18,uVar1);
    goto joined_r0x0c5a574e;
  }
  func_0x0c4c9520(iRam2011f99c,0,0x50);
  uVar1 = FUN_0c125c38(uRam2cd1a6e8);
  iVar3 = iRam2011f99c;
  uVar1 = FUN_0c40a6c4(param_2,uVar1,0,0,0);
  iVar2 = iRam2011f99c;
  *(undefined4 *)(iVar3 + 4) = uVar1;
  func_0x0c4c83f8(*(undefined4 *)(iVar2 + 4),0xff,0);
  if (iRam2011f99c == 0) {
    FUN_0c130d20(3,0x2cbe6284,0x2cbe5ff4,0x2cd3df04);
    goto joined_r0x0c5a574e;
  }
  uRam2011f974 = FUN_0c9a7244(param_2);
  func_0x0c4c8628(uRam2011f974,0x150,0x1a8);
  func_0x0c4c7b20(uRam2011f974,1);
  func_0x0c4c93b0(uRam2011f974,0,2);
  func_0x0c4c8248(uRam2011f974,8,0);
  uVar1 = uRam2011f974;
  func_0x0c4c89c0(uRam2011f974,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c93c0(uRam2011f974,0x28,0);
  uStack_48 = uStack_48 & 0xff000000;
  func_0x0c4c8cb8(uRam2011f974,uStack_48,0);
  func_0x0c4c8770(uRam2011f974,0,0);
  func_0x0c4c83f8(uRam2011f974,0,0);
  func_0x0c4c9188(uRam2011f974,2,0,0x38);
  iVar3 = iRam2011f99c;
  uVar1 = func_0x0c4c81e0(uRam2011f974,0);
  iVar2 = iRam2011f99c;
  *(undefined4 *)(iVar3 + 8) = uVar1;
  FUN_0c5a161c(*(undefined4 *)(iVar2 + 8));
  func_0x0c4c8628(*(undefined4 *)(iRam2011f99c + 8),0x150,0x1a8);
  uVar1 = *(undefined4 *)(iRam2011f99c + 8);
  func_0x0c4c89c0(uVar1,6,0);
  func_0x0c4c7c60(uVar1,6,0);
  func_0x0c4c80a0(uVar1,6,0);
  func_0x0c4c93c0(uVar1,6,0);
  func_0x0c4c83f8(*(undefined4 *)(iRam2011f99c + 8),0,0);
  iVar2 = FUN_0c59e6ec();
  *(undefined1 *)(iVar2 + 0x14) = 0;
  iVar3 = iRam2011f98c;
  *(undefined1 *)(iVar2 + 4) = 0;
  *(undefined1 *)(iVar2 + 5) = 0;
  *(undefined1 *)(iVar2 + 6) = 0;
  *(undefined1 *)(iVar2 + 7) = 0;
  if (iVar3 == 0) {
    iRam2011f98c = func_0x0c4c7ed0(&UNK_0c66172d,15000,0);
    FUN_0c130d20(6,0x2cbe62a8,0x2cb8d474,0x2cd3df04);
    iVar3 = iRam2011f98c;
  }
  func_0x0c4c7ba8(iVar3);
  if (iRam2011f988 == 0) {
    iRam2011f988 = func_0x0c4c7ed0(&UNK_0c6621d9,3000,0);
    FUN_0c130d20(6,0x2cbe62d0,0x2cb8d474,0x2cd3df04);
  }
  func_0x0c4c7ba8(iRam2011f988);
  iVar3 = FUN_0c3ff4a4();
  if (iVar3 == 0) {
    iVar4 = FUN_0c59e9d0();
    iVar8 = FUN_0c59e9bc();
    iVar9 = iVar8;
    FUN_0c130d20(6,0x2cbe5410,0x2cb8d474,0x2cd3df04,iVar8);
    iVar2 = iRam2011f99c;
    iVar3 = iRam2011f978;
    if (0 < iVar8) goto LAB_0c5a5266;
    *(undefined1 *)(iRam2011f99c + 0x10) = 1;
    if ((iVar3 != 0) &&
       (iVar3 = (**(code **)(iRam200eb688 + 0xc))(), iVar2 = iRam2011f99c, iVar3 != 0)) {
      *(undefined4 *)(iVar3 + 0x18) = 1;
    }
    FUN_0c9d9d20(0x2cbe5bfc,&UNK_0c664b45,3);
    uVar5 = *(undefined4 *)(iVar2 + 8);
    uVar1 = FUN_0c9904d4(uVar5);
    *(undefined4 *)(iVar2 + 0x40) = uVar1;
    FUN_0c99050c(uVar1,0x200dbf4c,1);
    FUN_0c99078c(*(undefined4 *)(iVar2 + 0x40),&UNK_0c6625a9,0);
    func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x40),2,0,0x33);
    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x18) = 0;
    uVar1 = func_0x0c4c8f30(uVar5);
    *(undefined4 *)(iVar2 + 0x30) = uVar1;
    func_0x0c4c8420(uVar1,0x130);
    func_0x0c4c8830(*(undefined4 *)(iVar2 + 0x30),2,0);
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    uVar1 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar6,uVar1,0);
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    uVar1 = FUN_0c125c38(0x2cbe6300);
    func_0x0c4c9490(uVar6,uVar1);
    func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x30),2,0,0xe4);
    uVar1 = func_0x0c4c8f30(uVar5);
    *(undefined4 *)(iVar2 + 0x2c) = uVar1;
    uVar5 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar1,uVar5,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x990000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x9999);
    func_0x0c4c8a70(*(undefined4 *)(iVar2 + 0x2c),uStack_38,0);
    func_0x0c4c8830(*(undefined4 *)(iVar2 + 0x2c),2,0);
    uVar5 = *(undefined4 *)(iVar2 + 0x2c);
    uVar1 = FUN_0c125c38(0x2cbe6310);
    func_0x0c4c9490(uVar5,uVar1);
    func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x2c),2,0,0x119);
  }
  else {
    iVar4 = FUN_0c59e6ec();
    iVar9 = 0x1e;
    FUN_0c130d20(6,0x2cbe5410,0x2cb8d474,0x2cd3df04,0x1e);
    iVar8 = 0x1e;
LAB_0c5a5266:
    iVar2 = iRam2011f99c;
    iVar3 = iRam2011f978;
    *(undefined1 *)(iRam2011f99c + 0x10) = 0;
    if (iVar3 == 0) {
LAB_0c5a5288:
      uVar1 = *(undefined4 *)(iVar2 + 8);
      iVar3 = FUN_0c989010(uVar1);
      *(int *)(iVar2 + 0xc) = iVar3;
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cbe6318,0x2cb8d474,0x2cd3decc,iVar9);
      }
      else {
        func_0x0c4c9188(iVar3,2,0);
        iVar3 = FUN_0c9890f8(*(undefined4 *)(iVar2 + 0xc),0x150,0xd0);
        if (iVar3 == 0) {
          func_0x0c4c8de8();
          *(undefined4 *)(iVar2 + 0xc) = 0;
          iVar9 = FUN_0c566a44(uVar1);
          *(int *)(iVar2 + 0xc) = iVar9;
          if (iVar9 == 0) {
            FUN_0c130d20(3,0x2cbe633c,0x2cb8d474,0x2cd3decc);
            goto LAB_0c5a551e;
          }
          func_0x0c4c9188(iVar9,2,0,0);
          uVar5 = FUN_0c98a9e0(*(undefined4 *)(iVar2 + 0xc));
          uVar6 = *(undefined4 *)(iVar2 + 0xc);
        }
        else {
          uVar6 = sports_control(*(undefined4 *)(iVar2 + 0xc));
          uVar5 = FUN_0c98a9e0();
        }
        *(undefined4 *)(iVar2 + 0x44) = uVar5;
        cli_parse_options(uVar6);
        func_0x0c4c89c0(*(undefined4 *)(iVar2 + 0x44),4,0x50000);
        func_0x0c4c7c60(*(undefined4 *)(iVar2 + 0x44),4,0x50000);
        FUN_0c98ad0c(*(undefined4 *)(iVar2 + 0x44),0,5);
        func_0x0c4c8960(*(undefined4 *)(iVar2 + 0x44),0x80000);
        func_0x0c4c83f0(*(undefined4 *)(iVar2 + 0x44),&UNK_0c626205,0x1d,0);
        uVar5 = FUN_0c98e00c(*(undefined4 *)(iVar2 + 0x44),0xff2750,1);
        *(undefined4 *)(*(int *)(iVar2 + 0x44) + 0x18) = uVar5;
        FUN_0c98aad8(*(undefined4 *)(iVar2 + 0x44),0x3034);
        if (iVar4 != 0) {
          FUN_0c130d20(6,0x2cbe6378,0x2cb8d474,0x2cd3decc,*(undefined4 *)(iVar4 + 4));
          FUN_0c5a1784(*(undefined4 *)(iVar2 + 0x44),iVar4,iVar8);
        }
        if ((iVar3 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
          FUN_0c9891f0();
        }
        uVar5 = FUN_0c9904d4(uVar1);
        *(undefined4 *)(iVar2 + 0x40) = uVar5;
        FUN_0c99050c(uVar5,0x200dbf20,1);
        FUN_0c99078c(*(undefined4 *)(iVar2 + 0x40),&UNK_0c6625a9,0);
        uStack_38 = func_0x0c4c9448(*(undefined4 *)(iRam2011f99c + 0x40),0,0x27);
        if ((uStack_38 & 0xff) == 1) {
          uVar5 = 3;
        }
        else {
          uVar5 = 1;
        }
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x40),uVar5,0xfffffff1,0xef);
        *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x18) = 1;
        uVar5 = func_0x0c4c8f30(uVar1);
        *(undefined4 *)(iVar2 + 0x30) = uVar5;
        func_0x0c4c8420(uVar5,0x130);
        uVar6 = *(undefined4 *)(iVar2 + 0x30);
        uVar5 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(uVar6,uVar5,0);
        uVar6 = *(undefined4 *)(iVar2 + 0x30);
        uVar5 = FUN_0c125c38(0x2cbe6300);
        func_0x0c4c9490(uVar6,uVar5);
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x30),2,0,0xe4);
        uVar1 = func_0x0c4c8f30(uVar1);
        *(undefined4 *)(iVar2 + 0x1c) = uVar1;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        ROW_REVERSE(&uStack_38);
        iVar3 = func_0x0c4c9518(&uStack_38,0x2cb8639c);
        if (iVar3 == 0) {
          func_0x0c4c9160(*(undefined4 *)(iRam2011f99c + 0x1c),0,0);
          func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),3,0);
        }
        else {
          iVar3 = func_0x0c4c9518(&uStack_38,0x2cb89b00);
          if (iVar3 == 0) {
            func_0x0c4c9160(*(undefined4 *)(iRam2011f99c + 0x1c),1,0);
            func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),1,0);
          }
          else {
            func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),0,0);
          }
        }
        func_0x0c4c8420(*(undefined4 *)(iVar2 + 0x1c),0x130);
        uVar5 = *(undefined4 *)(iVar2 + 0x1c);
        uVar1 = Keyboard(0x2010cef8);
        func_0x0c4c8e78(uVar5,uVar1,0);
        uStack_40 = CONCAT13(uStack_40._3_1_,0x660000);
        uStack_40 = CONCAT22(uStack_40._2_2_,0x6666);
        func_0x0c4c8a70(*(undefined4 *)(iVar2 + 0x1c),uStack_40,0);
        func_0x0c4c9188(*(undefined4 *)(iVar2 + 0x1c),2,0,0x168);
        func_0x0c4c8bf8(*(undefined4 *)(iVar2 + 0x1c),3);
      }
    }
    else {
      iVar3 = (**(code **)(iRam200eb688 + 0xc))();
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x18) = 2;
      }
      iVar2 = iRam2011f99c;
      if (iRam2011f99c != 0) goto LAB_0c5a5288;
      FUN_0c130d20(3,0x2cbdefc0,0x2cb8d474,0x2cd3decc,iVar9);
    }
LAB_0c5a551e:
    FUN_0c5a1b28(iRam2011f99c);
    iVar3 = iRam2011f99c;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    FUN_0c5a4b68(&uStack_38);
    iVar2 = FUN_0c59e700();
    if (uStack_38 != 0) {
      if (uStack_38 == 1) {
        uVar7 = *(uint *)(iRam2011f96c + 0x18);
        uVar1 = FUN_0c125c38(0x2cbe6394);
      }
      else {
        if (uStack_38 != 2) {
          FUN_0c130d20(4,0x2cbe63b0,0x2cb8d474,0x2cd3deb8,uStack_38);
          goto LAB_0c5a5740;
        }
        uVar7 = *(uint *)(iRam2011f964 + 0x18);
        uVar1 = FUN_0c125c38(0x2cbe63a4);
      }
      *(undefined4 *)(iVar3 + 0x20) = uVar1;
      if ((*(uint *)(iVar2 + 0xe) == 0 &&
           (uint)(uVar7 <= *(uint *)(iVar2 + 10)) <= *(uint *)(iVar2 + 0xe)) &&
         (*(int *)(iRam2011f99c + 0x1c) != 0)) {
        *(undefined1 *)(iVar2 + 0x12) = 1;
        *(undefined1 *)(iVar3 + 0x24) = 1;
        func_0x0c4c8a70(*(undefined4 *)(iVar3 + 0x1c),0xff2750,0);
        func_0x0c4c8da0(*(undefined4 *)(iVar3 + 0x1c),0xff,0);
        func_0x0c4c9490(*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20));
        func_0x0c4c8830(*(undefined4 *)(iVar3 + 0x1c),0);
      }
    }
  }
LAB_0c5a5740:
  FUN_0c5a1e7c();
  uRam200dbf78 = 0;
joined_r0x0c5a574e:
  if (iRam2011f984 != 0) {
    return;
  }
  iRam2011f984 = func_0x0c4c7ed0(&UNK_0c666bed,1000);
  FUN_0c130d20(6,0x2cbe63cc,0x2cb8d474,0x2cd3df40);
  return;
}


