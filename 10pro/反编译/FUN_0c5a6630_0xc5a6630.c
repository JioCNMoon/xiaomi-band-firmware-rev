// FUN_0c5a6630 @ 0xc5a6630  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5a6630(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  uVar3 = FUN_0c989010();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
  func_0x0c4c9188(uVar3,2);
  iVar4 = FUN_0c989034(*(undefined4 *)(unaff_r4 + 0xc),0x150,0xd0,0xf);
  if (iVar4 == 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
    uVar3 = FUN_0c566a44();
    *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
    func_0x0c4c9188(uVar3,2,0,0);
    uVar3 = FUN_0c98a9e0(*(undefined4 *)(unaff_r4 + 0xc));
    uVar5 = *(undefined4 *)(unaff_r4 + 0xc);
  }
  else {
    uVar5 = sports_control(*(undefined4 *)(unaff_r4 + 0xc));
    uVar3 = FUN_0c98a9e0();
  }
  *(undefined4 *)(unaff_r4 + 0x44) = uVar3;
  cli_parse_options(uVar5);
  func_0x0c4c89c0(*(undefined4 *)(unaff_r4 + 0x44),4,0x50000);
  func_0x0c4c7c60(*(undefined4 *)(unaff_r4 + 0x44),4,0x50000);
  FUN_0c98ad0c(*(undefined4 *)(unaff_r4 + 0x44),0,5);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x44),0x80000);
  func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 0x44),&UNK_0c626205,0x1d,0);
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  *(undefined2 *)unaff_r7 = 0x2750;
  uVar3 = FUN_0c98e00c(*(undefined4 *)(unaff_r4 + 0x44),*unaff_r7,1);
  *(undefined4 *)(*(int *)(unaff_r4 + 0x44) + 0x18) = uVar3;
  FUN_0c98aad8(*(undefined4 *)(unaff_r4 + 0x44),0x3034);
  FUN_0c5a1784(*(undefined4 *)(unaff_r4 + 0x44),0);
  if (iVar4 != 0) {
    FUN_0c9891f0(*(undefined4 *)(unaff_r4 + 0xc));
  }
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0xc),1);
  iVar4 = iRam2011f99c;
  if (*(int *)(iRam2011f99c + 0x34) == 0) {
    uVar3 = func_0x0c4c81e0();
    iVar1 = iRam2011f99c;
    *(undefined4 *)(iVar4 + 0x34) = uVar3;
    func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x34),0x130,0x59);
    func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x34),2,0,0xe5);
    uVar3 = *(undefined4 *)(iRam2011f99c + 0x34);
    func_0x0c4c89c0(uVar3,0,0);
    func_0x0c4c7c60(uVar3,0,0);
    func_0x0c4c80a0(uVar3,0,0);
    func_0x0c4c93c0(uVar3,0,0);
    func_0x0c4c8500(*(undefined4 *)(iRam2011f99c + 0x34),0,0);
    func_0x0c4c8770(*(undefined4 *)(iRam2011f99c + 0x34),0,0);
    iVar4 = iRam2011f99c;
    *(undefined2 *)(unaff_r7 + 1) = 0;
    *(undefined1 *)((int)unaff_r7 + 6) = 0;
    func_0x0c4c8cb8(*(undefined4 *)(iVar4 + 0x34),unaff_r7[1],0);
    func_0x0c4c83f8(*(undefined4 *)(iRam2011f99c + 0x34),0xff,0);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011f99c + 0x34),0x10);
    func_0x0c4c8240(*(undefined4 *)(iRam2011f99c + 0x34),0);
    uVar3 = func_0x0c4c8f30(*(undefined4 *)(iRam2011f99c + 0x34));
    func_0x0c4c8420(uVar3,0x130);
    *(undefined2 *)(unaff_r7 + 2) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(uVar3,unaff_r7[2],0);
    uVar5 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar3,uVar5,0);
    func_0x0c4c8830(uVar3,2,0);
    uVar3 = func_0x0c4c8f30(*(undefined4 *)(iRam2011f99c + 0x34));
    func_0x0c4c8420(uVar3,0x130);
    func_0x0c4c9188(uVar3,5,0,0);
    *(undefined2 *)(unaff_r7 + 3) = 0x9999;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0x99;
    func_0x0c4c8a70(uVar3,unaff_r7[3],0);
    uVar5 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar3,uVar5,0);
    func_0x0c4c8830(uVar3,2,0);
    Space_Separator();
    if (*(int *)(iRam2011f99c + 0x34) == 0) {
      FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e05c);
      goto LAB_0c5a6084;
    }
    func_0x0c4c8960(*(int *)(iRam2011f99c + 0x34),1);
    iVar4 = *(int *)(unaff_r4 + 0x2c);
    if (iVar4 != 0) goto LAB_0c5a608c;
LAB_0c5a6862:
    uVar3 = func_0x0c4c8f30();
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar3;
    uVar5 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar3,uVar5,iVar4);
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x99;
    *(undefined2 *)(unaff_r7 + 4) = 0x9999;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x2c),unaff_r7[4],iVar4);
    func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x2c),2,iVar4);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x2c);
    uVar3 = FUN_0c125c38(0x2cbe6310);
    func_0x0c4c9490(uVar5,uVar3);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x2c),2,iVar4,0x102);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x2c),1);
    iVar4 = *(int *)(unaff_r4 + 0x1c);
  }
  else {
LAB_0c5a6084:
    iVar4 = *(int *)(unaff_r4 + 0x2c);
    if (iVar4 == 0) goto LAB_0c5a6862;
LAB_0c5a608c:
    iVar4 = *(int *)(unaff_r4 + 0x1c);
  }
  if (iVar4 == 0) {
    uVar3 = func_0x0c4c8f30();
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar3;
    func_0x0c4c8420(uVar3,0x130);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x1c);
    uVar3 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar5,uVar3,0);
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0x66;
    *(undefined2 *)(unaff_r7 + 5) = 0x6666;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7[5],0);
    func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x1c),2,0);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x1c),2,0,0x148);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x1c),1);
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r4 + 0x1c),3);
  }
  if (*(int *)(unaff_r4 + 0x30) == 0) {
    uVar3 = func_0x0c4c8f30();
    *(undefined4 *)(unaff_r4 + 0x30) = uVar3;
    func_0x0c4c8420(uVar3,0x130);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar3 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar5,uVar3,0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar3 = FUN_0c125c38(0x2cbe64f8);
    func_0x0c4c9490(uVar5,uVar3);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x30),2,0,0xe4);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x30),1);
  }
  uVar3 = func_0x0c4c94c0();
  *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
  unaff_r7[0xe] = 0;
  unaff_r7[0xf] = 0;
  unaff_r7[0x10] = 0;
  unaff_r7[0x11] = 0;
  ROW_REVERSE(unaff_r7 + 0xe);
  iVar4 = func_0x0c4c9518(unaff_r7 + 0xe,0x2cb8639c);
  if (iVar4 == 0) {
    func_0x0c4c9160(*(undefined4 *)(unaff_r4 + 0x14),0,0);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x14),3,0xfffffff0,0x109);
  }
  else {
    iVar4 = func_0x0c4c9518(unaff_r7 + 0xe,0x2cb89b00);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
    if (iVar4 == 0) {
      func_0x0c4c9160(uVar3,1,0);
      func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x14),1,0x10,0x109);
    }
    else {
      iVar4 = func_0x0c4c9518(unaff_r7 + 0xe,0x2cb89b78);
      if (iVar4 == 0) {
        func_0x0c4c9188(uVar3,3,0xfffffff0,0x109);
      }
      else {
        func_0x0c4c9188(uVar3,1,6,0x109);
      }
    }
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar3 = Keyboard(0x2010d0fc);
  *(undefined2 *)(unaff_r7 + 6) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c90d8(uVar5,uVar3,unaff_r7[6],0x2cb31d9c);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar3 = Keyboard(0x2010ce44);
  *(undefined2 *)(unaff_r7 + 7) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
  func_0x0c4c90d8(uVar5,uVar3,unaff_r7[7],0x2cb31d9c);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x14),1);
  uVar3 = FUN_0c9904d4(*(undefined4 *)(unaff_r4 + 0x14));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar3;
  FUN_0c99050c(uVar3,0x200dbef4,1);
  FUN_0c99078c(*(undefined4 *)(unaff_r4 + 0x18),0);
  FUN_0c9907e4(*(undefined4 *)(unaff_r4 + 0x18));
  uVar3 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r4 + 0x38) = uVar3;
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c80e8(*(undefined4 *)(unaff_r4 + 0x38),0x200007d1);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x38);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar5,uVar3,0);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x22) = 0xff;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x38),unaff_r7[8],0);
  func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x38),2,0);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x38);
  uVar3 = FUN_0c125c38(0x2cbe6504);
  func_0x0c4c9490(uVar5,uVar3);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x38),2,0,0xe5);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x38),1);
  uVar3 = FUN_0c9a7fe0();
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar3;
  uVar5 = FUN_0c125c38(0x2cbe6510);
  FUN_0c9a80bc(uVar3,uVar5);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x3c);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar5,uVar3,0);
  func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x3c),0x144,0x50);
  FUN_0c9a8004(*(undefined4 *)(unaff_r4 + 0x3c),0xb4,0x50,0x20);
  func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 0x3c),&UNK_0c664bdd,7,0);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x3c),1);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x3c),2,0,0x154);
  uVar3 = FUN_0c9a82a4(*(undefined4 *)(unaff_r4 + 0x3c));
  func_0x0c4c8420(uVar3,0x116);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c8830(uVar3,2,0);
  *(undefined1 *)((int)unaff_r7 + 0x26) = 0xff;
  *(undefined2 *)(unaff_r7 + 9) = 0x2750;
  func_0x0c4c8a70(uVar3,unaff_r7[9],0);
  *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x22;
  *(undefined2 *)(unaff_r7 + 10) = 0x2222;
  func_0x0c4c8cb8(uVar3,unaff_r7[10],0);
  pcVar2 = (char *)FUN_0c59e700();
  if ((*pcVar2 == '\x02') && (pcVar2[5] == '\x02')) goto LAB_0c5a62b4;
  unaff_r7[0xb] = 0;
  unaff_r7[0xc] = 0;
  unaff_r7[0xd] = 0;
  FUN_0c5a4b68(unaff_r7 + 0xb);
  iVar4 = iRam2011f974;
  if ((2 < unaff_r7[0xb] - 1) && ((2 < unaff_r7[0xc] - 1 && (2 < unaff_r7[0xd] - 1))))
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
      uVar3 = FUN_0c408514(iVar4);
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      func_0x0c4c8420(uVar3,0x148);
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
      uVar3 = FUN_0c125c38(0x2cbe5d18);
      FUN_0c408560(uVar5,0x2cbe65e4,uVar3,0);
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
    uVar3 = FUN_0c408514(iVar4);
    *(undefined4 *)(iVar1 + 8) = uVar3;
    func_0x0c4c8420(uVar3,0x148);
    uVar5 = *(undefined4 *)(iVar1 + 8);
    uVar3 = FUN_0c125c38(0x2cbe5d10);
    FUN_0c408560(uVar5,0x2cbe65e4,uVar3,0);
    func_0x0c4c83f0(*(undefined4 *)(iVar1 + 8),&UNK_0c661455,7,0xc);
    FUN_0c408ce0(*(undefined4 *)(iVar1 + 8),0);
    if (iRam2011f960 != 0) goto LAB_0c5a6b18;
LAB_0c5a6ab8:
    if (iRam2011f958 == 0) goto LAB_0c5a62b4;
  }
  uVar3 = FUN_0c408514(iVar4);
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  func_0x0c4c8420(uVar3,0x148);
  uVar5 = *(undefined4 *)(iVar1 + 0x10);
  uVar3 = FUN_0c125c38(0x2cbe5d20);
  FUN_0c408560(uVar5,0x2cbe65e4,uVar3,0);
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
        uVar3 = func_0x0c4c81e0(iVar4,0);
        FUN_0c5a161c();
        func_0x0c4c89c0(uVar3,0);
        func_0x0c4c7c60(uVar3,0);
        func_0x0c4c80a0(uVar3,0);
        func_0x0c4c93c0(uVar3,0);
        iVar4 = iRam2011f994;
        FUN_0c130d20(6,0x2cbe666c,0x2cbe5ff4,0x2cd3dfac);
        if (iRam2011f954 == 0) {
          uVar5 = FUN_0c125c38(0x2cbe5f84);
          iRam2011f954 = FUN_0c566ddc(uVar3,_FUN_0c5a660c,uVar5);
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
      uVar3 = func_0x0c4c81e0(iVar4,0);
      FUN_0c5a161c();
      func_0x0c4c89c0(uVar3,0);
      func_0x0c4c7c60(uVar3,0);
      func_0x0c4c80a0(uVar3,0);
      func_0x0c4c93c0(uVar3,0);
      FUN_0c5a5a4c(uVar3,uRam2011f970);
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
        uVar3 = FUN_0c99b504(iVar4);
        *(undefined4 *)(iVar1 + 8) = uVar3;
        FUN_0c5a4a2c();
        if (iRam2011f980 != 0) {
          FUN_0c99c714(*(undefined4 *)(iVar1 + 8),1);
          array_null_wrap_set_book(*(undefined4 *)(iVar1 + 8));
          func_0x0c4c8628(*(undefined4 *)(iVar1 + 8),0x150,0x200007d1);
          uVar3 = *(undefined4 *)(iVar1 + 8);
          func_0x0c4c89c0(uVar3,0);
          func_0x0c4c7c60(uVar3,0);
          func_0x0c4c80a0(uVar3,0);
          func_0x0c4c93c0(uVar3,0);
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


