// FUN_0c4fab1c @ 0xc4fab1c  (thumb)

void FUN_0c4fab1c(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined4 *unaff_r9;
  
  func_0x0c4c83d8();
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 0x22) = unaff_r6;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  func_0x0c4c8500();
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 0x1e) = unaff_r6;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  func_0x0c4c8500();
  iVar4 = iRam2011719c;
  if (iRam2011719c == 0) {
    func_0x0c4c90a8();
    func_0x0c4c8930(0x20117130);
    uRam20117134 = 0x1c065e05;
    uRam20117150 = 0x1c059859;
    uRam20117158 = 0x80000000;
    uRam2011715c = 5;
    iRam20117154 = iVar4;
    puRam20117140 = &UNK_0c5ba689;
    uRam20117160 = 500;
    uRam20117130 = unaff_r4;
    func_0x0c4c7ce0(0x20117130);
  }
  else {
    func_0x0c4c90a8();
    iVar4 = FUN_0c3fb858();
    if ((iVar4 == 0x12) || (iVar4 = FUN_0c3fb858(), iVar4 == 8)) {
      FUN_0c99fd80(*unaff_r9,2,0x2cbbd668,iRam2011719c);
    }
    else {
      FUN_0c99fd80(*unaff_r9,0,0x2cbbd668,iRam2011719c);
    }
  }
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  uVar3 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x18) = 0x9999;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x18),0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cbbed68);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,0x122);
  func_0x0c4c93c0(uVar2,10,0);
  if (iRam20117194 == 0) {
    iRam20117194 = FUN_0c9e5048(0x2cdc3088,&UNK_0c5ba839);
  }
  if (iRam20117190 == 0) {
    iRam20117190 = FUN_0c9e5048(0x2cd464c4,&UNK_0c5ba6d1);
  }
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  iVar4 = FUN_0c22965c(0x2cd464b4,0,unaff_r7 + 0x24,1);
  uVar1 = uRam2cd464b8;
  if (-1 < iVar4) {
    *(undefined1 *)(unaff_r7 + 0x24) = 1;
    FUN_0c2297a0(iVar4,unaff_r7 + 0x24,uVar1);
    FUN_0c229650(iVar4);
  }
  if (iRam20117198 == 0) {
    iRam20117198 = func_0x0c4c7ed0(&UNK_0c5ba5a5,1000);
  }
  return;
}


