// FUN_0c5a6058 @ 0xc5a6058  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5a6058(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_68;
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2cb90a10,0x2cb8d474,0x2cd3e000);
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar4 = FUN_0c989010(iVar7);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    func_0x0c4c9188(uVar4,2,0,0);
    iVar6 = FUN_0c989034(*(undefined4 *)(param_1 + 0xc),0x150,0xd0,0xf);
    if (iVar6 == 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(param_1 + 0xc) = 0;
      uVar4 = FUN_0c566a44(iVar7);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      func_0x0c4c9188(uVar4,2,0,0);
      uVar4 = FUN_0c98a9e0(*(undefined4 *)(param_1 + 0xc));
      uVar8 = *(undefined4 *)(param_1 + 0xc);
    }
    else {
      uVar8 = sports_control(*(undefined4 *)(param_1 + 0xc));
      uVar4 = FUN_0c98a9e0();
    }
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    cli_parse_options(uVar8);
    func_0x0c4c89c0(*(undefined4 *)(param_1 + 0x44),4,0x50000);
    func_0x0c4c7c60(*(undefined4 *)(param_1 + 0x44),4,0x50000);
    FUN_0c98ad0c(*(undefined4 *)(param_1 + 0x44),0,5);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x44),0x80000);
    func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x44),&UNK_0c626205,0x1d,0);
    uStack_68 = CONCAT13(uStack_68._3_1_,0xff0000);
    uStack_68 = CONCAT22(uStack_68._2_2_,0x2750);
    uVar4 = FUN_0c98e00c(*(undefined4 *)(param_1 + 0x44),uStack_68,1);
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x18) = uVar4;
    FUN_0c98aad8(*(undefined4 *)(param_1 + 0x44),0x3034);
    FUN_0c5a1784(*(undefined4 *)(param_1 + 0x44),0);
    if (iVar6 != 0) {
      FUN_0c9891f0(*(undefined4 *)(param_1 + 0xc));
    }
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0xc),1);
    iVar6 = *(int *)(iRam2011f99c + 0x34);
    if (iVar6 == 0) goto LAB_0c5a6706;
LAB_0c5a6084:
    iVar6 = *(int *)(param_1 + 0x2c);
    if (iVar6 != 0) goto LAB_0c5a608c;
LAB_0c5a6862:
    uVar4 = func_0x0c4c8f30(iVar7);
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
    uVar8 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar4,uVar8,iVar6);
    uStack_58 = CONCAT13(uStack_58._3_1_,0x990000);
    uStack_58 = CONCAT22(uStack_58._2_2_,0x9999);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x2c),uStack_58,iVar6);
    func_0x0c4c8830(*(undefined4 *)(param_1 + 0x2c),2,iVar6);
    uVar8 = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = FUN_0c125c38(0x2cbe6310);
    func_0x0c4c9490(uVar8,uVar4);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x2c),2,iVar6,0x102);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x2c),1);
    iVar6 = *(int *)(param_1 + 0x1c);
  }
  else {
    iVar6 = *(int *)(iRam2011f99c + 0x34);
    if (iVar6 != 0) goto LAB_0c5a6084;
LAB_0c5a6706:
    iVar2 = iRam2011f99c;
    uVar4 = func_0x0c4c81e0(iVar7,iVar6);
    iVar3 = iRam2011f99c;
    *(undefined4 *)(iVar2 + 0x34) = uVar4;
    func_0x0c4c8628(*(undefined4 *)(iVar3 + 0x34),0x130,0x59);
    func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x34),2,iVar6,0xe5);
    uVar4 = *(undefined4 *)(iRam2011f99c + 0x34);
    func_0x0c4c89c0(uVar4,iVar6,iVar6);
    func_0x0c4c7c60(uVar4,iVar6,iVar6);
    func_0x0c4c80a0(uVar4,iVar6,iVar6);
    func_0x0c4c93c0(uVar4,iVar6,iVar6);
    func_0x0c4c8500(*(undefined4 *)(iRam2011f99c + 0x34),iVar6,iVar6);
    func_0x0c4c8770(*(undefined4 *)(iRam2011f99c + 0x34),iVar6,iVar6);
    auStack_64[2] = (char)iVar6;
    auStack_64._0_2_ = (short)iVar6;
    func_0x0c4c8cb8(*(undefined4 *)(iRam2011f99c + 0x34),auStack_64._0_3_,iVar6);
    func_0x0c4c83f8(*(undefined4 *)(iRam2011f99c + 0x34),0xff,iVar6);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011f99c + 0x34),0x10);
    func_0x0c4c8240(*(undefined4 *)(iRam2011f99c + 0x34),iVar6);
    uVar4 = func_0x0c4c8f30(*(undefined4 *)(iRam2011f99c + 0x34));
    func_0x0c4c8420(uVar4,0x130);
    func_0x0c4c8a70(uVar4,0xffffff,iVar6);
    uVar8 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar4,uVar8,iVar6);
    func_0x0c4c8830(uVar4,2,iVar6);
    uVar4 = func_0x0c4c8f30(*(undefined4 *)(iRam2011f99c + 0x34));
    func_0x0c4c8420(uVar4,0x130);
    func_0x0c4c9188(uVar4,5,iVar6,iVar6);
    func_0x0c4c8a70(uVar4,0x999999,iVar6);
    uVar8 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar4,uVar8,iVar6);
    func_0x0c4c8830(uVar4,2,iVar6);
    Space_Separator();
    if (*(int *)(iRam2011f99c + 0x34) == 0) {
      FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e05c);
      goto LAB_0c5a6084;
    }
    func_0x0c4c8960(*(int *)(iRam2011f99c + 0x34),1);
    iVar6 = *(int *)(param_1 + 0x2c);
    if (iVar6 == 0) goto LAB_0c5a6862;
LAB_0c5a608c:
    iVar6 = *(int *)(param_1 + 0x1c);
  }
  if (iVar6 == 0) {
    uVar4 = func_0x0c4c8f30(iVar7);
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
    func_0x0c4c8420(uVar4,0x130);
    uVar8 = *(undefined4 *)(param_1 + 0x1c);
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar8,uVar4,0);
    uStack_54 = CONCAT13(uStack_54._3_1_,0x660000);
    uStack_54 = CONCAT22(uStack_54._2_2_,0x6666);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x1c),uStack_54,0);
    func_0x0c4c8830(*(undefined4 *)(param_1 + 0x1c),2,0);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x1c),2,0,0x148);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x1c),1);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x1c),3);
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar4 = func_0x0c4c8f30(iVar7);
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    func_0x0c4c8420(uVar4,0x130);
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    uVar4 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar8,uVar4,0);
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    uVar4 = FUN_0c125c38(0x2cbe64f8);
    func_0x0c4c9490(uVar8,uVar4);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x30),2,0,0xe4);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x30),1);
  }
  uVar4 = func_0x0c4c94c0(iVar7);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  ROW_REVERSE(&uStack_30);
  iVar6 = func_0x0c4c9518(&uStack_30,0x2cb8639c);
  if (iVar6 == 0) {
    func_0x0c4c9160(*(undefined4 *)(param_1 + 0x14),0,0);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x14),3,0xfffffff0,0x109);
  }
  else {
    iVar6 = func_0x0c4c9518(&uStack_30,0x2cb89b00);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    if (iVar6 == 0) {
      func_0x0c4c9160(uVar4,1,0);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x14),1,0x10,0x109);
    }
    else {
      iVar6 = func_0x0c4c9518(&uStack_30,0x2cb89b78);
      if (iVar6 == 0) {
        func_0x0c4c9188(uVar4,3,0xfffffff0,0x109);
      }
      else {
        func_0x0c4c9188(uVar4,1,6,0x109);
      }
    }
  }
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = Keyboard(0x2010d0fc);
  func_0x0c4c90d8(uVar8,uVar4,0xffffff,0x2cb31d9c);
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = Keyboard(0x2010ce44);
  func_0x0c4c90d8(uVar8,uVar4,0xffffff,0x2cb31d9c);
  func_0x0c4c8960(*(undefined4 *)(param_1 + 0x14),1);
  uVar4 = FUN_0c9904d4(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  FUN_0c99050c(uVar4,0x200dbef4,1);
  FUN_0c99078c(*(undefined4 *)(param_1 + 0x18),0);
  FUN_0c9907e4(*(undefined4 *)(param_1 + 0x18));
  uVar4 = func_0x0c4c8f30(iVar7);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  func_0x0c4c8420(uVar4,0x130);
  func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x38),0x200007d1);
  uVar8 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar8,uVar4,0);
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),0xffffff,0);
  func_0x0c4c8830(*(undefined4 *)(param_1 + 0x38),2,0);
  uVar8 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = FUN_0c125c38(0x2cbe6504);
  func_0x0c4c9490(uVar8,uVar4);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),2,0,0xe5);
  func_0x0c4c8960(*(undefined4 *)(param_1 + 0x38),1);
  uVar4 = FUN_0c9a7fe0(iVar7);
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  uVar8 = FUN_0c125c38(0x2cbe6510);
  FUN_0c9a80bc(uVar4,uVar8);
  uVar8 = *(undefined4 *)(param_1 + 0x3c);
  uVar4 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar8,uVar4,0);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x3c),0x144,0x50);
  FUN_0c9a8004(*(undefined4 *)(param_1 + 0x3c),0xb4,0x50,0x20);
  func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x3c),&UNK_0c664bdd,7,0);
  func_0x0c4c8960(*(undefined4 *)(param_1 + 0x3c),1);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),2,0,0x154);
  uVar4 = FUN_0c9a82a4(*(undefined4 *)(param_1 + 0x3c));
  func_0x0c4c8420(uVar4,0x116);
  func_0x0c4c8bf8(uVar4,3);
  func_0x0c4c8830(uVar4,2,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0xff0000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x2750);
  func_0x0c4c8a70(uVar4,uStack_44,0);
  uStack_40 = CONCAT13(uStack_40._3_1_,0x220000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x2222);
  func_0x0c4c8cb8(uVar4,uStack_40,0);
  pcVar5 = (char *)FUN_0c59e700();
  if ((*pcVar5 == '\x02') && (pcVar5[5] == '\x02')) goto LAB_0c5a62b4;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  FUN_0c5a4b68(&iStack_3c);
  iVar7 = iRam2011f974;
  if ((2 < iStack_3c - 1U) && ((2 < iStack_38 - 1U && (2 < iStack_34 - 1U)))) goto LAB_0c5a62b4;
  if (iRam2011f974 == 0) {
    FUN_0c130d20(3,0x2cbe5698,0x2cb8d474,0x2cd3dfe0);
    goto LAB_0c5a62b4;
  }
  iRam2011f998 = func_0x0c4c7a40(0x14);
  if (iRam2011f998 == 0) {
    FUN_0c130d20(3,0x2cbe651c,0x2cb8d474,0x2cd3dfe0);
    goto LAB_0c5a62b4;
  }
  func_0x0c4c9520(iRam2011f998,0,0x14);
  FUN_0c130d20(6,0x2cbe6578,0x2cbe5d9c,0x2cd3dfe0);
  iVar6 = iRam2011f998;
  FUN_0c130d20(6,0x2cbe6594,0x2cbe5d9c,0x2cd3dfd0);
  if (iRam2011f968 == 0) {
    if (iRam2011f960 != 0) {
LAB_0c5a6b18:
      uVar4 = FUN_0c408514(iVar7);
      *(undefined4 *)(iVar6 + 0xc) = uVar4;
      func_0x0c4c8420(uVar4,0x148);
      uVar8 = *(undefined4 *)(iVar6 + 0xc);
      uVar4 = FUN_0c125c38(0x2cbe5d18);
      FUN_0c408560(uVar8,0x2cbe65e4,uVar4,0,0,0,0);
      func_0x0c4c83f0(*(undefined4 *)(iVar6 + 0xc),&UNK_0c661455,7,0xd);
      FUN_0c408ce0(*(undefined4 *)(iVar6 + 0xc),0);
      goto LAB_0c5a6ab8;
    }
    if (iRam2011f958 == 0) {
      FUN_0c130d20(6,0x2cbe65c4,0x2cbe65b8,0x2cd3dfd0);
      goto LAB_0c5a62b4;
    }
  }
  else {
    uVar4 = FUN_0c408514(iVar7);
    *(undefined4 *)(iVar6 + 8) = uVar4;
    func_0x0c4c8420(uVar4,0x148);
    uVar8 = *(undefined4 *)(iVar6 + 8);
    uVar4 = FUN_0c125c38(0x2cbe5d10);
    FUN_0c408560(uVar8,0x2cbe65e4,uVar4,0,0,0,0);
    func_0x0c4c83f0(*(undefined4 *)(iVar6 + 8),&UNK_0c661455,7,0xc);
    FUN_0c408ce0(*(undefined4 *)(iVar6 + 8),0);
    if (iRam2011f960 != 0) goto LAB_0c5a6b18;
LAB_0c5a6ab8:
    if (iRam2011f958 == 0) goto LAB_0c5a62b4;
  }
  uVar4 = FUN_0c408514(iVar7);
  *(undefined4 *)(iVar6 + 0x10) = uVar4;
  func_0x0c4c8420(uVar4,0x148);
  uVar8 = *(undefined4 *)(iVar6 + 0x10);
  uVar4 = FUN_0c125c38(0x2cbe5d20);
  FUN_0c408560(uVar8,0x2cbe65e4,uVar4,0,0,0,0);
  func_0x0c4c83f0(*(undefined4 *)(iVar6 + 0x10),&UNK_0c661455,7,0xe);
  FUN_0c408ce0(*(undefined4 *)(iVar6 + 0x10),0);
LAB_0c5a62b4:
  iVar7 = iRam2011f974;
  if (0 < iRam2011f948) {
    if (iRam2011f974 == 0) {
      FUN_0c130d20(3,0x2cbe5698,0x2cb8d474,0x2cd3dfc0);
    }
    else {
      iRam2011f994 = func_0x0c4c7a40(0x60);
      if (iRam2011f994 == 0) {
        FUN_0c130d20(3,0x2cbe660c,0x2cb8d474,0x2cd3dfc0);
      }
      else {
        func_0x0c4c9520(iRam2011f994,0,0x60);
        uVar4 = func_0x0c4c81e0(iVar7,0);
        FUN_0c5a161c();
        func_0x0c4c89c0(uVar4,0);
        func_0x0c4c7c60(uVar4,0);
        func_0x0c4c80a0(uVar4,0);
        func_0x0c4c93c0(uVar4,0);
        iVar7 = iRam2011f994;
        FUN_0c130d20(6,0x2cbe666c,0x2cbe5ff4,0x2cd3dfac,*(undefined2 *)(iRam2011f94c + 10),
                     *(undefined2 *)(iRam2011f94c + 0xc),*(undefined2 *)(iRam2011f94c + 0xe),
                     *(undefined2 *)(iRam2011f94c + 0x10),*(undefined2 *)(iRam2011f94c + 0x12));
        if (iRam2011f954 == 0) {
          uVar8 = FUN_0c125c38(0x2cbe5f84);
          iRam2011f954 = FUN_0c566ddc(uVar4,_FUN_0c5a660c,uVar8);
          FUN_0c5a288c(iRam2011f954,iVar7,iRam2011f94c);
        }
      }
    }
  }
  iVar7 = iRam2011f974;
  if (iRam2011f974 == 0) {
    FUN_0c130d20(3,0x2cbe66bc,0x2cb8d474,0x2cd3df9c);
  }
  else {
    FUN_0c130d20(6,0x2cbe6708,0x2cb8629c,0x2cd3df9c,cRam2011f945);
    if (cRam2011f945 != '\0') {
      uRam2011f970 = func_0x0c4c7a40(0x28);
      func_0x0c4c9520(uRam2011f970,0,0x28);
      uVar4 = func_0x0c4c81e0(iVar7,0);
      FUN_0c5a161c();
      func_0x0c4c89c0(uVar4,0);
      func_0x0c4c7c60(uVar4,0);
      func_0x0c4c80a0(uVar4,0);
      func_0x0c4c93c0(uVar4,0);
      FUN_0c5a5a4c(uVar4,uRam2011f970);
    }
  }
  iVar7 = iRam2011f974;
  if (iRam2011f974 == 0) {
    FUN_0c130d20(3,0x2cbe5698,0x2cb8d474,0x2cd3df74);
  }
  else {
    iRam2011f980 = func_0x0c4c7a40(8);
    if (iRam2011f980 == 0) {
      FUN_0c130d20(3,0x2cbe6724,0x2cb8d474,0x2cd3df74);
    }
    else {
      func_0x0c4c9520(iRam2011f980,0,8);
      iRam2011f990 = func_0x0c4c7a40(0xc);
      if (iRam2011f990 == 0) {
        FUN_0c130d20(3,0x2cbe6748,0x2cb8d474,0x2cd3df74);
      }
      else {
        func_0x0c4c9520(iRam2011f990,0,0xc);
        iVar6 = iRam2011f990;
        uVar4 = FUN_0c99b504(iVar7);
        *(undefined4 *)(iVar6 + 8) = uVar4;
        FUN_0c5a4a2c();
        if (iRam2011f980 != 0) {
          FUN_0c99c714(*(undefined4 *)(iVar6 + 8),1);
          array_null_wrap_set_book(*(undefined4 *)(iVar6 + 8));
          func_0x0c4c8628(*(undefined4 *)(iVar6 + 8),0x150,0x200007d1);
          uVar4 = *(undefined4 *)(iVar6 + 8);
          func_0x0c4c89c0(uVar4,0);
          func_0x0c4c7c60(uVar4,0);
          func_0x0c4c80a0(uVar4,0);
          func_0x0c4c93c0(uVar4,0);
        }
      }
    }
  }
  FUN_0c9907e4(*(undefined4 *)(iRam2011f99c + 0x40));
  widget_event(1);
  user_changed_confirm_btn_cb();
  if (iRam2011f97c == 0) {
    FUN_0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8);
  }
  else {
    cVar1 = cRam2011f935;
    if (cRam2011f935 == '\0') {
      FUN_0c9ae9dc();
      cRam2011f935 = '\x01';
      cRam2011f934 = cVar1;
    }
  }
  if (iRam2011f988 != 0) {
    func_0x0c4c82c0();
  }
  if (iRam2011f98c != 0) {
    func_0x0c4c82c0();
  }
  FUN_0c59f290();
  FUN_0c130d20(6,0x2cbe676c,0x2cb8d474,0x2cd3e000);
  FUN_0c566870();
  return;
}


