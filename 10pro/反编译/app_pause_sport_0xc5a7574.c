// app_pause_sport @ 0xc5a7574  (FUN_0c3a2658)

void app_pause_sport(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam2011f99c == 0) {
    return;
  }
  interval_train_next_seg();
  if (*(int *)(iRam2011f99c + 0x14) == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(*(int *)(iRam2011f99c + 0x14),1);
  }
  if (*(int *)(iRam2011f99c + 0x18) == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar1 = *(int *)(iRam2011f99c + 0x1c);
  }
  else {
    func_0x0c4c91b0(*(int *)(iRam2011f99c + 0x18),1);
    iVar1 = *(int *)(iRam2011f99c + 0x1c);
  }
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar1 = *(int *)(iRam2011f99c + 0x30);
  }
  else {
    func_0x0c4c91b0(iVar1,1);
    iVar1 = *(int *)(iRam2011f99c + 0x30);
  }
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
    iVar1 = *(int *)(iRam2011f99c + 0xc);
  }
  else {
    func_0x0c4c91b0(iVar1,1);
    iVar1 = *(int *)(iRam2011f99c + 0xc);
  }
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbaa1b0,0x2cb8d474,0x2cd3e050);
  }
  else {
    func_0x0c4c91b0(iVar1,1);
  }
  func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x30),0);
  uVar3 = *(undefined4 *)(iRam2011f99c + 0x30);
  uVar2 = func_0x0c3ff87c(0x2010ce5c);
  func_0x0c4c8e78(uVar3,uVar2,0);
  uVar3 = *(undefined4 *)(iRam2011f99c + 0x30);
  uVar2 = func_0x0c125c38(0x2cbe64f8);
  func_0x0c4c9490(uVar3,uVar2);
  func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x30),2,0,0xe4);
  if (*(int *)(iRam2011f99c + 0x18) == 0) {
    func_0x0c130d20(3,0x2cbe6874,0x2cb8d474,0x2cd3e03c);
    return;
  }
  func_0x0c9d9d5c(0x2cbe5bfc);
  func_0x0c4c82c0(uRam2011f98c);
  func_0x0c4c80f0(uRam2011f98c);
  func_0x0c4c9188(*(undefined4 *)(iRam2011f99c + 0x1c),2,0,0x168);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c3fb654(&uStack_28);
  iVar1 = func_0x0c4c9518(&uStack_28,0x2cb8639c);
  if (iVar1 == 0) {
    func_0x0c4c9160(*(undefined4 *)(iRam2011f99c + 0x1c),0,0);
    func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),3,0);
  }
  else {
    iVar1 = func_0x0c4c9518(&uStack_28,0x2cb89b00);
    if (iVar1 == 0) {
      func_0x0c4c9160(*(undefined4 *)(iRam2011f99c + 0x1c),1,0);
      func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),1,0);
    }
    else {
      func_0x0c4c8830(*(undefined4 *)(iRam2011f99c + 0x1c),0,0);
    }
  }
  func_0x0c9908dc(*(undefined4 *)(iRam2011f99c + 0x40));
  func_0x0c9907e4(*(undefined4 *)(iRam2011f99c + 0x18));
  if ((iRam2011f978 != 0) && (iVar1 = (**(code **)(iRam200eb688 + 0xc))(), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}


