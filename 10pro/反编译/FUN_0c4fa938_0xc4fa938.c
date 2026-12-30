// FUN_0c4fa938 @ 0xc4fa938  (thumb)

void FUN_0c4fa938(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  if (unaff_r6 == 0) {
    uVar2 = FUN_0c99fd64();
    iVar3 = FUN_0c3fb858();
    if ((iVar3 == 8) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x12)) {
      iVar3 = FUN_0c3fb858();
      if (iVar3 == 0x12) {
        uVar5 = Keyboard(0x2010cd54);
        FUN_0c99fdf8(uVar2,uVar5,0x2cbb2b84,0x2cb31d9c);
        uVar5 = Keyboard(0x2010d054);
        FUN_0c99fdf8(uVar2,uVar5,0x2cbb2b84,0x2cbdfc00);
        uVar5 = Keyboard(0x2010cd54);
        FUN_0c99fdf8(uVar2,uVar5,0x2cbbed40,0);
        *(undefined2 *)(unaff_r7 + 1) = 0x88ff;
        *(undefined1 *)((int)unaff_r7 + 6) = 0x47;
        FUN_0c99fdcc(uVar2,2,unaff_r7[1]);
      }
      else {
        uVar5 = Keyboard(0x2010cd54);
        FUN_0c99fdf8(uVar2,uVar5,0x2cb417c4,0x2cb31d9c);
        uVar5 = Keyboard(0x2010d054);
        FUN_0c99fdf8(uVar2,uVar5,0x2cb417c4,0x2cbdfc00);
        uVar5 = Keyboard(0x2010cd54);
        FUN_0c99fdf8(uVar2,uVar5,0x2cbbd668,0);
        *(undefined2 *)(unaff_r7 + 2) = 0x88ff;
        *(undefined1 *)((int)unaff_r7 + 10) = 0x47;
        FUN_0c99fdcc(uVar2,2,unaff_r7[2]);
      }
    }
    else {
      uVar5 = Keyboard(0x2010cd54);
      FUN_0c99fdf8(uVar2,uVar5,0x2cbbd668);
      uVar5 = Keyboard(0x2010d054);
      FUN_0c99fdf8(uVar2,uVar5,0x2cb417c4,0x2cbdfc00);
    }
    *(undefined2 *)(unaff_r7 + 3) = 0x88ff;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0x47;
    FUN_0c99fdcc(uVar2,0,unaff_r7[3]);
    *(undefined2 *)(unaff_r7 + 4) = 0x88ff;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x47;
    FUN_0c99fdcc(uVar2,1,unaff_r7[4]);
    func_0x0c4c9188(uVar2,2,0,0x4f);
    uRam201171a4 = uVar2;
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    uVar5 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar5,0);
    *(undefined2 *)(unaff_r7 + 5) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(uVar2,unaff_r7[5],0);
    func_0x0c4c8830(uVar2,2,0);
    uVar5 = FUN_0c125c38(0x2cbbed48);
    func_0x0c4c9490(uVar2,uVar5);
    func_0x0c4c9188(uVar2,2,0,0xb9);
    uVar2 = func_0x0c4c80d0();
    uRam201171a0 = uVar2;
    func_0x0c4c8628(uVar2,0x144,0xc);
    func_0x0c4c9188(uVar2,2,0,0xee);
    func_0x0c4c83d8(uVar2,0,100);
    *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
    *(undefined1 *)((int)unaff_r7 + 0x22) = 0x47;
    func_0x0c4c8cb8(uVar2,unaff_r7[8],0);
    func_0x0c4c83f8(uVar2,0x4c,0);
    func_0x0c4c8500(uVar2,100,0);
    *(undefined2 *)(unaff_r7 + 7) = 0x88ff;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x47;
    func_0x0c4c8cb8(uVar2,unaff_r7[7],0x20000);
    func_0x0c4c83f8(uVar2,0xff,0x20000);
    func_0x0c4c8500(uVar2,100,0x20000);
    iVar3 = iRam2011719c;
    if (iRam2011719c == 0) {
      func_0x0c4c90a8(uVar2,0,0);
      func_0x0c4c8930(0x20117130);
      uRam20117134 = 0x1c065e05;
      uRam20117150 = 0x1c059859;
      uRam20117158 = 0x80000000;
      uRam2011715c = 5;
      iRam20117154 = iVar3;
      puRam20117140 = &UNK_0c5ba689;
      uRam20117160 = 500;
      uRam20117130 = uVar2;
      func_0x0c4c7ce0(0x20117130);
    }
    else {
      func_0x0c4c90a8(uVar2,iRam2011719c,0);
      iVar3 = FUN_0c3fb858();
      if ((iVar3 == 0x12) || (iVar3 = FUN_0c3fb858(), iVar3 == 8)) {
        FUN_0c99fd80(uRam201171a4,2,0x2cbbd668,iRam2011719c);
      }
      else {
        FUN_0c99fd80(uRam201171a4,0,0x2cbbd668,iRam2011719c);
      }
    }
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    uVar5 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar2,uVar5,0);
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x99;
    *(undefined2 *)(unaff_r7 + 6) = 0x9999;
    func_0x0c4c8a70(uVar2,unaff_r7[6],0);
    func_0x0c4c8830(uVar2,2,0);
    uVar5 = FUN_0c125c38(0x2cbbed68);
    func_0x0c4c9490(uVar2,uVar5);
    func_0x0c4c9188(uVar2,2,0,0x122);
    func_0x0c4c93c0(uVar2,10,0);
    if (iRam20117194 == 0) {
      iRam20117194 = FUN_0c9e5048(0x2cdc3088,&UNK_0c5ba839);
    }
    if (iRam20117190 == 0) {
      iRam20117190 = FUN_0c9e5048(0x2cd464c4,&UNK_0c5ba6d1);
    }
    unaff_r7[9] = 0;
    iVar3 = FUN_0c22965c(0x2cd464b4,0,unaff_r7 + 9,1);
    uVar1 = uRam2cd464b8;
    if (-1 < iVar3) {
      *(undefined1 *)(unaff_r7 + 9) = 1;
      FUN_0c2297a0(iVar3,unaff_r7 + 9,uVar1);
      FUN_0c229650(iVar3);
    }
    if (iRam20117198 != 0) {
      return;
    }
    iRam20117198 = func_0x0c4c7ed0(&UNK_0c5ba5a5,1000);
    return;
  }
  func_0x0c4c93c0(param_1,0x20,0);
  uVar2 = FUN_0c125c38(0x2cbbed04);
  iVar3 = func_0x0c4c86e0();
  iVar4 = func_0x0c4c86d8(iVar3,0x2cd1aca8);
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bbac);
  }
  else if (iVar3 != 0) {
    FUN_0c40a950(iVar3,uVar2);
    goto LAB_0c4fa988;
  }
  uVar2 = FUN_0c9a7260();
  *(undefined2 *)(unaff_r7 + 9) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x26) = 0xff;
  FUN_0c40a9a4(uVar2,unaff_r7[9]);
LAB_0c4fa988:
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  uVar5 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar2,uVar5,0);
  *(undefined1 *)((int)unaff_r7 + 2) = 0xe5;
  *(undefined2 *)unaff_r7 = 0xe5e5;
  func_0x0c4c8a70(uVar2,*unaff_r7,0);
  uVar5 = FUN_0c125c38(0x2cbbed24);
  func_0x0c4c9490(uVar2,uVar5);
  func_0x0c4c9188(uVar2,2,0,0x44);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8830(uVar2,3,0);
    return;
  }
  func_0x0c4c8830(uVar2,1,0);
  return;
}


