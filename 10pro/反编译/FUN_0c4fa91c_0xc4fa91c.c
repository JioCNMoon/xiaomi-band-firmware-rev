// FUN_0c4fa91c @ 0xc4fa91c  (thumb)

void FUN_0c4fa91c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_48;
  undefined4 uStack_30;
  undefined4 auStack_24 [2];
  
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar1 = FUN_0c4caffc(param_1,uVar1);
  if (param_2 == 0) {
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
        FUN_0c99fdcc(uVar2,2,0x4788ff);
      }
      else {
        uVar5 = Keyboard(0x2010cd54);
        FUN_0c99fdf8(uVar2,uVar5,0x2cb417c4,0x2cb31d9c);
        uVar5 = Keyboard(0x2010d054);
        FUN_0c99fdf8(uVar2,uVar5,0x2cb417c4,0x2cbdfc00);
        uVar5 = Keyboard(0x2010cd54);
        FUN_0c99fdf8(uVar2,uVar5,0x2cbbd668,0);
        FUN_0c99fdcc(uVar2,2,0x4788ff);
      }
    }
    else {
      uVar5 = Keyboard(0x2010cd54);
      FUN_0c99fdf8(uVar2,uVar5,0x2cbbd668,0);
      uVar5 = Keyboard(0x2010d054);
      FUN_0c99fdf8(uVar2,uVar5,0x2cb417c4,0x2cbdfc00);
    }
    FUN_0c99fdcc(uVar2,0,0x4788ff);
    FUN_0c99fdcc(uVar2,1,0x4788ff);
    func_0x0c4c9188(uVar2,2,0,0x4f);
    uRam201171a4 = uVar2;
    uVar2 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    uVar5 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar5,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar5 = FUN_0c125c38(0x2cbbed48);
    func_0x0c4c9490(uVar2,uVar5);
    func_0x0c4c9188(uVar2,2,0,0xb9);
    uVar2 = func_0x0c4c80d0(uVar1);
    uRam201171a0 = uVar2;
    func_0x0c4c8628(uVar2,0x144,0xc);
    func_0x0c4c9188(uVar2,2,0,0xee);
    func_0x0c4c83d8(uVar2,0,100);
    func_0x0c4c8cb8(uVar2,0x4788ff,0);
    func_0x0c4c83f8(uVar2,0x4c,0);
    func_0x0c4c8500(uVar2,100,0);
    func_0x0c4c8cb8(uVar2,0x4788ff,0x20000);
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
    uVar1 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8628(uVar1,0x144,0x200007d1);
    uVar2 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar1,uVar2,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
    func_0x0c4c8a70(uVar1,uStack_30,0);
    func_0x0c4c8830(uVar1,2,0);
    uVar2 = FUN_0c125c38(0x2cbbed68);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,2,0,0x122);
    func_0x0c4c93c0(uVar1,10,0);
    if (iRam20117194 == 0) {
      iRam20117194 = FUN_0c9e5048(0x2cdc3088,&UNK_0c5ba839);
    }
    if (iRam20117190 == 0) {
      iRam20117190 = FUN_0c9e5048(0x2cd464c4,&UNK_0c5ba6d1);
    }
    auStack_24[0] = 0;
    iVar3 = FUN_0c22965c(0x2cd464b4,0,auStack_24,1,0);
    if (-1 < iVar3) {
      auStack_24[0] = CONCAT31(auStack_24[0]._1_3_,1);
      FUN_0c2297a0(iVar3,auStack_24,uRam2cd464b8);
      FUN_0c229650(iVar3);
    }
    if (iRam20117198 != 0) {
      return;
    }
    iRam20117198 = func_0x0c4c7ed0(&UNK_0c5ba5a5,1000);
    return;
  }
  func_0x0c4c93c0(uVar1,0x20,0);
  uVar2 = FUN_0c125c38(0x2cbbed04);
  iVar3 = func_0x0c4c86e0(uVar1,0xffffffff);
  iVar4 = func_0x0c4c86d8(iVar3,0x2cd1aca8);
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bbac);
  }
  else if (iVar3 != 0) {
    FUN_0c40a950(iVar3,uVar2);
    goto LAB_0c4fa988;
  }
  uVar2 = FUN_0c9a7260(uVar1,uVar2,1,0,0);
  auStack_24[0] = CONCAT13(auStack_24[0]._3_1_,0xffffff);
  FUN_0c40a9a4(uVar2,auStack_24[0]);
LAB_0c4fa988:
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar1,0x144,0x200007d1);
  uVar2 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar1,uVar2,0);
  uStack_48 = CONCAT13(uStack_48._3_1_,0xe50000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0xe5e5);
  func_0x0c4c8a70(uVar1,uStack_48,0);
  uVar2 = FUN_0c125c38(0x2cbbed24);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,2,0,0x44);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8830(uVar1,3,0);
    return;
  }
  func_0x0c4c8830(uVar1,1,0);
  return;
}


