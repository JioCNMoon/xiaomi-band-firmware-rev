// set_attr_in_controller @ 0xc5a6eb0  (FUN_0c3a2658)

void set_attr_in_controller(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  interval_train_next_seg();
  if (*(int *)(iRam2011f99c + 0x40) == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar2 = *(int *)(iRam2011f99c + 0x30);
  }
  else {
    func_0x0c4c91b0(*(int *)(iRam2011f99c + 0x40),1);
    iVar2 = *(int *)(iRam2011f99c + 0x30);
  }
  if (iVar2 == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(iVar2,1);
  }
  if (*(int *)(iRam2011f99c + 0x2c) == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(*(int *)(iRam2011f99c + 0x2c),1);
  }
  if ((((*(int *)(iRam2011f99c + 0x40) != 0) && (*(int *)(iRam2011f99c + 0x30) != 0)) &&
      (*(int *)(iRam2011f99c + 0x2c) != 0)) && (*(int *)(iRam2011f99c + 0x18) != 0)) {
    func_0x0c4c8830(*(int *)(iRam2011f99c + 0x30),2,0);
    uVar4 = *(undefined4 *)(iRam2011f99c + 0x30);
    uVar3 = func_0x0c3ff87c(0x2010cf28);
    func_0x0c4c8e78(uVar4,uVar3,0);
    uVar4 = *(undefined4 *)(iRam2011f99c + 0x30);
    uVar3 = func_0x0c125c38(0x2cbe6300);
    func_0x0c4c9490(uVar4,uVar3);
    func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x30),2,0,0xe4);
    uVar4 = *(undefined4 *)(iRam2011f99c + 0x2c);
    uVar3 = func_0x0c125c38(0x2cbe6310);
    func_0x0c4c9490(uVar4,uVar3);
    func_0x0c9908dc(*(undefined4 *)(iRam2011f99c + 0x18));
    iVar2 = *(int *)(iRam2011f99c + 0x40);
    if (*(int *)(iVar2 + 0x18) != 0) {
      uVar3 = func_0x0c4c9578();
      func_0x0c4c8de8(*(undefined4 *)(iRam2011f99c + 0x40));
      iVar2 = iRam2011f99c;
      uVar3 = func_0x0c9904d4(uVar3);
      iVar1 = iRam2011f99c;
      *(undefined4 *)(iVar2 + 0x40) = uVar3;
      func_0x0c99050c(*(undefined4 *)(iVar1 + 0x40),0x200dbf4c,1);
      func_0x0c99078c(*(undefined4 *)(iRam2011f99c + 0x40),&UNK_0c6625a9,0);
      func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x40),2,0,0x33);
      iVar2 = iRam2011f99c;
      *(undefined4 *)(*(int *)(iRam2011f99c + 0x40) + 0x18) = 0;
      iVar2 = *(int *)(iVar2 + 0x40);
    }
    func_0x0c9907e4(iVar2);
    func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x40),2,0,0x33);
    func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x30),2,0,0xe5);
    if ((iRam2011f978 != 0) && (iVar2 = (**(code **)(iRam200eb688 + 0xc))(), iVar2 != 0)) {
      *(undefined4 *)(iVar2 + 0x18) = 1;
    }
    return;
  }
  func_0x0c130d20(3,0x2cbe67d8,0x2cb8d474,0x2cd3e068);
  return;
}


