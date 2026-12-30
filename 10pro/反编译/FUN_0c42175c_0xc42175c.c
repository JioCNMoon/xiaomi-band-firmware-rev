// FUN_0c42175c @ 0xc42175c  (thumb)

void FUN_0c42175c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  FUN_0c130d20(4,0x2cb92530,0x2cb91c34,0x2cd1d5c0);
  uVar1 = FUN_0c6f8960();
  iVar2 = iRam2010e9d4;
  switch(uVar1) {
  case 1:
    uRam2010e9b8 = 0;
    sRam2010e9ba = sRam2010e9ba + 1;
    iVar2 = FUN_0c42241c();
    if (iVar2 == 2) {
      FUN_0c130d20(4,0x2cb92550,0x2cb91c34,0x2cd1d5c0);
      FUN_0c41e988();
    }
    break;
  case 2:
  case 3:
    if (uRam2010e9b8 == 0) {
      FUN_0c130d20(4,0x2cb92578,0x2cb91c34,0x2cd1d5b0);
      (*(code *)*puRam200eb688)(uRam2010e9d0,0);
      circlularInOut(0x2cb92594,0x10);
      FUN_0c9b2d64(uRam2010e9c4,1);
      FUN_0c9b2e74(uRam2010e9c4,2);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d5b0,0x2cb37f3c);
      }
      else {
        func_0x0c4c8a30(iVar2);
        func_0x0c4c91b0(iVar2,0x10);
        uVar1 = func_0x0c4c8d58(iVar2,0);
        func_0x0c4c7fa0(uVar1,0x2cb925a4);
        func_0x0c4c9188(uVar1,2,0,0x69);
        uVar1 = func_0x0c4c8f30(iVar2);
        FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
        func_0x0c4c9188(uVar1,2,0,0xf1);
        func_0x0c4c8420(uVar1,0x14a);
        func_0x0c4c8830(uVar1,2,0);
        uVar3 = FUN_0c125c38(0x2cb925c4);
        func_0x0c4c9490(uVar1,uVar3);
      }
    }
    uRam2010e9b8 = uRam2010e9b8 + 1;
    sRam2010e9ba = 0;
    iVar2 = FUN_0c42241c();
    if (iVar2 == 2) {
      uRam2010e9b8 = 0;
      if (iRam2010e9cc != 0) {
        func_0x0c4c8c08();
        iRam2010e9cc = 0;
      }
      stop_screen_session(iRam2010e9d4);
      FUN_0c130d20(4,0x2cb925d4,0x2cb91c34,0x2cd1d5c0);
    }
    break;
  case 4:
    sRam2010e9ba = 0;
    uRam2010e9b8 = 0;
    if (iRam2010e9cc != 0) {
      func_0x0c4c8c08();
      iRam2010e9cc = 0;
    }
    stop_screen_session(iRam2010e9d4);
    FUN_0c130d20(4,0x2cb92600,0x2cb91c34,0x2cd1d5c0);
    break;
  case 5:
    sRam2010e9ba = 0;
    uRam2010e9b8 = 0;
    if (iRam2010e9cc != 0) {
      func_0x0c4c8c08();
      iRam2010e9cc = 0;
    }
    iVar2 = iRam2010e9d4;
    (*(code *)*puRam200eb688)(uRam2010e9d0,1);
    FUN_0c41e9a0();
    circlularInOut(0x2cb92620,0x10);
    FUN_0c9b2d64(uRam2010e9c4,2);
    FUN_0c9b2cbc(uRam2010e9c4,1);
    FUN_0c9b2d10(uRam2010e9c4,1);
    LOG10E(0xe);
    if (iVar2 == 0) {
      uVar1 = 0x2cb37f3c;
      FUN_0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d59c,0x2cb37f3c);
    }
    else {
      func_0x0c4c8a30(iVar2);
      func_0x0c4c91b0(iVar2,0x10);
      uVar1 = func_0x0c4c8d58(iVar2,0);
      func_0x0c4c7fa0(uVar1,0x2cb92438);
      func_0x0c4c9188(uVar1,2,0,0x5a);
      uVar3 = func_0x0c4c8f30(iVar2);
      FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
      func_0x0c4c9188(uVar3,2,0,0xd7);
      uVar1 = FUN_0c125c38(0x2cb92514);
      func_0x0c4c9490(uVar3,uVar1);
      uVar4 = FUN_0c988474(iVar2);
      func_0x0c4c8628(uVar4,0x144,0x58);
      func_0x0c4c8500(uVar4,100,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
      func_0x0c4c8cb8(uVar4,uStack_1c,0);
      uVar1 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar4,uVar1,0);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8da0(uVar4,0xff,0);
      uVar1 = FUN_0c125c38(0x2cb92468);
      FUN_0c988688(uVar4,uVar1);
      uVar1 = 0x18;
      func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
      func_0x0c4c83f0(uVar4,&UNK_0c4e2059,7,0);
    }
    FUN_0c130d20(4,0x2cb92634,0x2cb91c34,0x2cd1d5c0,uVar1);
  }
  if (2999 < uRam2010e9b8) {
    sRam2010e9ba = 0;
    uRam2010e9b8 = 0;
    if (iRam2010e9cc != 0) {
      func_0x0c4c8c08();
      iRam2010e9cc = 0;
    }
    stop_screen_session(iRam2010e9d4);
  }
  return;
}


