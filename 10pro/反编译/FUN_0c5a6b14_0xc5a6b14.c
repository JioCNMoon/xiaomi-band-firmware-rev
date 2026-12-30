// FUN_0c5a6b14 @ 0xc5a6b14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5a6b14(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  int *unaff_r8;
  undefined4 uVar5;
  
  if (*(int *)(unaff_r4 + 0x2c) == 0) {
    uVar2 = func_0x0c4c8f30();
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
    uVar5 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar2,uVar5,0);
    *(undefined1 *)(unaff_r7 + 0x12) = 0x99;
    *(undefined2 *)(unaff_r7 + 0x10) = 0x9999;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0x10),0);
    func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x2c),2,0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x2c);
    uVar2 = FUN_0c125c38(0x2cbe6310);
    func_0x0c4c9490(uVar5,uVar2);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x2c),2,0,0x102);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x2c),1);
    iVar4 = *(int *)(unaff_r4 + 0x1c);
  }
  else {
    iVar4 = *(int *)(unaff_r4 + 0x1c);
  }
  if (iVar4 == 0) {
    uVar2 = func_0x0c4c8f30();
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
    func_0x0c4c8420(uVar2,0x130);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x1c);
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar5,uVar2,0);
    *(undefined1 *)(unaff_r7 + 0x16) = 0x66;
    *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r7 + 0x14),0);
    func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x1c),2,0);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x1c),2,0,0x148);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x1c),1);
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x1c),3);
  }
  if (*(int *)(unaff_r4 + 0x30) == 0) {
    uVar2 = func_0x0c4c8f30();
    *(undefined4 *)(unaff_r4 + 0x30) = uVar2;
    func_0x0c4c8420(uVar2,0x130);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar2 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar5,uVar2,0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar2 = FUN_0c125c38(0x2cbe64f8);
    func_0x0c4c9490(uVar5,uVar2);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x30),2,0,0xe4);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x30),1);
  }
  uVar2 = func_0x0c4c94c0();
  *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  ROW_REVERSE(unaff_r7 + 0x38);
  iVar4 = func_0x0c4c9518(unaff_r7 + 0x38,0x2cb8639c);
  if (iVar4 == 0) {
    func_0x0c4c9160(*(undefined4 *)(unaff_r4 + 0x14),0,0);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x14),3,0xfffffff0,0x109);
  }
  else {
    iVar4 = func_0x0c4c9518(unaff_r7 + 0x38,0x2cb89b00);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
    if (iVar4 == 0) {
      func_0x0c4c9160(uVar2,1,0);
      func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x14),1,0x10,0x109);
    }
    else {
      iVar4 = func_0x0c4c9518(unaff_r7 + 0x38,0x2cb89b78);
      if (iVar4 == 0) {
        func_0x0c4c9188(uVar2,3,0xfffffff0,0x109);
      }
      else {
        func_0x0c4c9188(uVar2,1,6,0x109);
      }
    }
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar2 = Keyboard(0x2010d0fc);
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c90d8(uVar5,uVar2,*(undefined4 *)(unaff_r7 + 0x18),0x2cb31d9c);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar2 = Keyboard(0x2010ce44);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
  func_0x0c4c90d8(uVar5,uVar2,*(undefined4 *)(unaff_r7 + 0x1c),0x2cb31d9c);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x14),1);
  uVar2 = FUN_0c9904d4(*(undefined4 *)(unaff_r4 + 0x14));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
  FUN_0c99050c(uVar2,0x200dbef4,1);
  FUN_0c99078c(*(undefined4 *)(unaff_r4 + 0x18),0);
  FUN_0c9907e4(*(undefined4 *)(unaff_r4 + 0x18));
  uVar2 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r4 + 0x38) = uVar2;
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x38),0x200007d1);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x38);
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar5,uVar2,0);
  *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r7 + 0x20),0);
  func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x38),2,0);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x38);
  uVar2 = FUN_0c125c38(0x2cbe6504);
  func_0x0c4c9490(uVar5,uVar2);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x38),2,0,0xe5);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x38),1);
  uVar2 = FUN_0c9a7fe0();
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar2;
  uVar5 = FUN_0c125c38(0x2cbe6510);
  FUN_0c9a80bc(uVar2,uVar5);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x3c);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar5,uVar2,0);
  func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x3c),0x144,0x50);
  FUN_0c9a8004(*(undefined4 *)(unaff_r4 + 0x3c),0xb4,0x50,0x20);
  func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 0x3c),&UNK_0c664bdd,7,0);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x3c),1);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x3c),2,0,0x154);
  uVar2 = FUN_0c9a82a4(*(undefined4 *)(unaff_r4 + 0x3c));
  func_0x0c4c8420(uVar2,0x116);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c8830(uVar2,2,0);
  *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
  *(undefined2 *)(unaff_r7 + 0x24) = 0x2750;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x24),0);
  *(undefined1 *)(unaff_r7 + 0x2a) = 0x22;
  *(undefined2 *)(unaff_r7 + 0x28) = 0x2222;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0x28),0);
  pcVar3 = (char *)FUN_0c59e700();
  if ((*pcVar3 == '\x02') && (pcVar3[5] == '\x02')) goto LAB_0c5a62b4;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  FUN_0c5a4b68(unaff_r7 + 0x2c);
  iVar4 = iRam2011f974;
  if ((2 < *(int *)(unaff_r7 + 0x2c) - 1U) &&
     ((2 < *(int *)(unaff_r7 + 0x30) - 1U && (2 < *(int *)(unaff_r7 + 0x34) - 1U))))
  goto LAB_0c5a62b4;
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
  iVar1 = iRam2011f998;
  FUN_0c130d20(6,0x2cbe6594,0x2cbe5d9c,0x2cd3dfd0);
  if (iRam2011f968 == 0) {
    if (iRam2011f960 != 0) {
LAB_0c5a6b18:
      uVar2 = FUN_0c408514(iVar4);
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      func_0x0c4c8420(uVar2,0x148);
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
      uVar2 = FUN_0c125c38(0x2cbe5d18);
      FUN_0c408560(uVar5,0x2cbe65e4,uVar2,0);
      func_0x0c4c83f0(*(undefined4 *)(iVar1 + 0xc),&UNK_0c661455,7,0xd);
      FUN_0c408ce0(*(undefined4 *)(iVar1 + 0xc),0);
      goto LAB_0c5a6ab8;
    }
    if (iRam2011f958 == 0) {
      FUN_0c130d20(6,0x2cbe65c4,0x2cbe65b8,0x2cd3dfd0);
      goto LAB_0c5a62b4;
    }
  }
  else {
    uVar2 = FUN_0c408514(iVar4);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    func_0x0c4c8420(uVar2,0x148);
    uVar5 = *(undefined4 *)(iVar1 + 8);
    uVar2 = FUN_0c125c38(0x2cbe5d10);
    FUN_0c408560(uVar5,0x2cbe65e4,uVar2,0);
    func_0x0c4c83f0(*(undefined4 *)(iVar1 + 8),&UNK_0c661455,7,0xc);
    FUN_0c408ce0(*(undefined4 *)(iVar1 + 8),0);
    if (iRam2011f960 != 0) goto LAB_0c5a6b18;
LAB_0c5a6ab8:
    if (iRam2011f958 == 0) goto LAB_0c5a62b4;
  }
  uVar2 = FUN_0c408514(iVar4);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  func_0x0c4c8420(uVar2,0x148);
  uVar5 = *(undefined4 *)(iVar1 + 0x10);
  uVar2 = FUN_0c125c38(0x2cbe5d20);
  FUN_0c408560(uVar5,0x2cbe65e4,uVar2,0);
  func_0x0c4c83f0(*(undefined4 *)(iVar1 + 0x10),&UNK_0c661455,7,0xe);
  FUN_0c408ce0(*(undefined4 *)(iVar1 + 0x10),0);
LAB_0c5a62b4:
  iVar4 = iRam2011f974;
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
        uVar2 = func_0x0c4c81e0(iVar4,0);
        FUN_0c5a161c();
        func_0x0c4c89c0(uVar2,0);
        func_0x0c4c7c60(uVar2,0);
        func_0x0c4c80a0(uVar2,0);
        func_0x0c4c93c0(uVar2,0);
        iVar4 = iRam2011f994;
        FUN_0c130d20(6,0x2cbe666c,0x2cbe5ff4,0x2cd3dfac);
        if (iRam2011f954 == 0) {
          uVar5 = FUN_0c125c38(0x2cbe5f84);
          iRam2011f954 = FUN_0c566ddc(uVar2,_FUN_0c5a660c,uVar5);
          FUN_0c5a288c(iRam2011f954,iVar4,uRam2011f94c);
        }
      }
    }
  }
  iVar4 = iRam2011f974;
  if (iRam2011f974 == 0) {
    FUN_0c130d20(3,0x2cbe66bc,0x2cb8d474,0x2cd3df9c);
  }
  else {
    FUN_0c130d20(6,0x2cbe6708,0x2cb8629c,0x2cd3df9c);
    if (cRam2011f945 != '\0') {
      uRam2011f970 = func_0x0c4c7a40(0x28);
      func_0x0c4c9520(uRam2011f970,0,0x28);
      uVar2 = func_0x0c4c81e0(iVar4,0);
      FUN_0c5a161c();
      func_0x0c4c89c0(uVar2,0);
      func_0x0c4c7c60(uVar2,0);
      func_0x0c4c80a0(uVar2,0);
      func_0x0c4c93c0(uVar2,0);
      FUN_0c5a5a4c(uVar2,uRam2011f970);
    }
  }
  iVar4 = iRam2011f974;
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
        iVar1 = iRam2011f990;
        uVar2 = FUN_0c99b504(iVar4);
        *(undefined4 *)(iVar1 + 8) = uVar2;
        FUN_0c5a4a2c();
        if (iRam2011f980 != 0) {
          FUN_0c99c714(*(undefined4 *)(iVar1 + 8),1);
          array_null_wrap_set_book(*(undefined4 *)(iVar1 + 8));
          func_0x0c4c8628(*(undefined4 *)(iVar1 + 8),0x150,0x200007d1);
          uVar2 = *(undefined4 *)(iVar1 + 8);
          func_0x0c4c89c0(uVar2,0);
          func_0x0c4c7c60(uVar2,0);
          func_0x0c4c80a0(uVar2,0);
          func_0x0c4c93c0(uVar2,0);
        }
      }
    }
  }
  FUN_0c9907e4(*(undefined4 *)(*unaff_r8 + 0x40));
  widget_event(1);
  user_changed_confirm_btn_cb();
  if (iRam2011f97c == 0) {
    FUN_0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8);
  }
  else if (cRam2011f935 == '\0') {
    FUN_0c9ae9dc();
    cRam2011f935 = '\x01';
    *FUN_0c5a660c = 0;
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


