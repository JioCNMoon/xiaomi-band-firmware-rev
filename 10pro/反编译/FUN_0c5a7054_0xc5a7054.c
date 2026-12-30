// FUN_0c5a7054 @ 0xc5a7054  (thumb)

void FUN_0c5a7054(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  uint auStack_28 [4];
  
  interval_train_next_seg();
  if (*(int *)(iRam2011f99c + 0x40) == 0) {
    FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar2 = *(int *)(iRam2011f99c + 0x30);
  }
  else {
    func_0x0c4c91b0(*(int *)(iRam2011f99c + 0x40),1);
    iVar2 = *(int *)(iRam2011f99c + 0x30);
  }
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar2 = *(int *)(iRam2011f99c + 0x1c);
  }
  else {
    func_0x0c4c91b0(iVar2,1);
    iVar2 = *(int *)(iRam2011f99c + 0x1c);
  }
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(iVar2,1);
  }
  if (*(int *)(iRam2011f99c + 0xc) == 0) {
    FUN_0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(*(int *)(iRam2011f99c + 0xc),1);
  }
  func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x30),0);
  uVar4 = *(undefined4 *)(iRam2011f99c + 0x30);
  uVar3 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar4,uVar3,0);
  uVar4 = *(undefined4 *)(iRam2011f99c + 0x30);
  uVar3 = FUN_0c125c38(0x2cbe6300);
  func_0x0c4c9490(uVar4,uVar3);
  FUN_0c9908dc(*(undefined4 *)(iRam2011f99c + 0x18));
  if (*(int *)(*(int *)(iRam2011f99c + 0x40) + 0x18) == 0) {
    uVar3 = func_0x0c4c9578();
    func_0x0c4c8de8(*(undefined4 *)(iRam2011f99c + 0x40));
    func_0x0c4c8de8(*(undefined4 *)(iRam2011f99c + 0x30));
    func_0x0c4c8de8(*(undefined4 *)(iRam2011f99c + 0x1c));
    iVar2 = iRam2011f99c;
    uVar4 = FUN_0c9904d4(uVar3);
    iVar1 = iRam2011f99c;
    *(undefined4 *)(iVar2 + 0x40) = uVar4;
    FUN_0c99050c(*(undefined4 *)(iVar1 + 0x40),0x200dbf20,1);
    FUN_0c99078c(*(undefined4 *)(iRam2011f99c + 0x40),&UNK_0c6625a9,0);
    auStack_28[0] = func_0x0c4c9448(*(undefined4 *)(iRam2011f99c + 0x40),0,0x27);
    if ((auStack_28[0] & 0xff) == 1) {
      uVar4 = 3;
    }
    else {
      uVar4 = 1;
    }
    func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x40),uVar4,0xfffffff1,0xef);
    iVar2 = iRam2011f99c;
    *(undefined4 *)(*(int *)(iRam2011f99c + 0x40) + 0x18) = 1;
    uVar4 = func_0x0c4c8f30(uVar3);
    iVar1 = iRam2011f99c;
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x30),0x130);
    func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x30),0,0);
    uVar5 = *(undefined4 *)(iRam2011f99c + 0x30);
    uVar4 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar5,uVar4,0);
    uVar5 = *(undefined4 *)(iRam2011f99c + 0x30);
    uVar4 = FUN_0c125c38(0x2cbe6300);
    func_0x0c4c9490(uVar5,uVar4);
    iVar2 = iRam2011f99c;
    uVar3 = func_0x0c4c8f30(uVar3);
    iVar1 = iRam2011f99c;
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x1c),0x130);
    uVar4 = *(undefined4 *)(iRam2011f99c + 0x1c);
    uVar3 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar4,uVar3,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x660000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x6666);
    func_0x0c4c8a70(*(undefined4 *)(iRam2011f99c + 0x1c),uStack_2c,0);
    func_0x0c4c8bf8(*(undefined4 *)(iRam2011f99c + 0x1c),3);
  }
  auStack_28[0] = 0;
  auStack_28[1] = 0;
  auStack_28[2] = 0;
  auStack_28[3] = 0;
  ROW_REVERSE(auStack_28);
  iVar2 = func_0x0c4c9518(auStack_28,0x2cb8639c);
  if (iVar2 == 0) {
    func_0x0c4c9160(*(undefined4 *)(iRam2011f99c + 0x1c),0,0);
    func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),3,0);
  }
  else {
    iVar2 = func_0x0c4c9518(auStack_28,0x2cb89b00);
    if (iVar2 == 0) {
      func_0x0c4c9160(*(undefined4 *)(iRam2011f99c + 0x1c),1,0);
      func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),1,0);
    }
    else {
      func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),0,0);
    }
  }
  func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x30),2,0,0xe4);
  func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x1c),2,0,0x168);
  FUN_0c9907e4(*(undefined4 *)(iRam2011f99c + 0x40));
  if ((iRam2011f978 != 0) && (iVar2 = (**(code **)(iRam200eb688 + 0xc))(), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x18) = 2;
  }
  return;
}


