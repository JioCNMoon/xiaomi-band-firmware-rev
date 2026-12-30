// FUN_0c5adb64 @ 0xc5adb64  (thumb)

void FUN_0c5adb64(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_30;
  
  iVar1 = screen_init(0x34);
  *(int *)(param_1 + 0x3c) = iVar1;
  generate_share_dev_type(0x2cbe8124);
  func_0x0c4c91b0(param_2,0x10);
  uRam2011ff0c = 0;
  uVar2 = FUN_0c125c38(0x2cbe8130);
  FUN_0c40a6c4(param_2,uVar2,0,0,0);
  piVar5 = *(int **)(param_1 + 0x3c);
  if (*piVar5 == 0) {
    iVar6 = func_0x0c4c8f30(param_2);
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(iVar6,uVar2,0);
    uVar2 = FUN_0c125c38(0x2cbe813c);
    func_0x0c4c8d60(iVar6,0x2cb417c4,uVar2);
    func_0x0c4c8420(iVar6,0x144);
    func_0x0c4c8830(iVar6,2,0);
    func_0x0c4c9188(iVar6,9,0,0xffffffe2);
    iVar4 = piVar5[1];
    *piVar5 = iVar6;
  }
  else {
    iVar4 = piVar5[1];
  }
  if (iVar4 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe8154);
    iVar6 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66d969,0x277afa,0xb4,0x50,5,0,0xffffffd8,piVar5);
    iVar4 = piVar5[0xc];
    piVar5[1] = iVar6;
  }
  else {
    iVar4 = piVar5[0xc];
  }
  if (iVar4 == 0) {
    iVar4 = func_0x0c4c7ed0(&UNK_0c66db09,200,piVar5);
    piVar5[0xc] = iVar4;
    func_0x0c4c7ba8();
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar6 = *(int *)(iVar4 + 8);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar6 = *(int *)(iVar4 + 8);
  }
  if (iVar6 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = FUN_0c125c38(0x2cbe8168);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,9,0,0);
    *(undefined4 *)(iVar4 + 8) = uVar2;
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar6 = *(int *)(iVar4 + 0xc);
  }
  else {
    iVar6 = *(int *)(iVar4 + 0xc);
  }
  if (iVar6 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = FUN_0c125c38(0x2cbe8180);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,9,0,0xffffffb0);
    iVar6 = *(int *)(iVar4 + 0x10);
    *(undefined4 *)(iVar4 + 0xc) = uVar2;
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x10);
  }
  if (iVar6 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = FUN_0c125c38(0x2cbe8194);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8420(uVar2,0x144);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,9,0,0x14);
    iVar6 = *(int *)(iVar4 + 0x14);
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x14);
  }
  if (iVar6 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = FUN_0c125c38(0x2cbe813c);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8420(uVar2,0x144);
    func_0x0c4c8a70(uVar2,0xaaaaaa,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,5,0,0xffffffc4);
    iVar6 = *(int *)(iVar4 + 0x18);
    *(undefined4 *)(iVar4 + 0x14) = uVar2;
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x18);
  }
  if (iVar6 == 0) {
    uVar2 = func_0x0c4c7ed0(&UNK_0c66d9b1,3000,iVar4);
    *(undefined4 *)(iVar4 + 0x18) = uVar2;
    func_0x0c4c7ba8();
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar6 = *(int *)(iVar4 + 0x1c);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar6 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar6 == 0) {
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = FUN_0c125c38(0x2cbe81a8);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,9,0,0xffffffc4);
    iVar6 = *(int *)(iVar4 + 0x20);
    *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x20);
  }
  if (iVar6 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe81bc);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66d969,uStack_30,0xb4,0x50,5,0,0xffffff7e,iVar4);
    iVar6 = *(int *)(iVar4 + 0x24);
    *(undefined4 *)(iVar4 + 0x20) = uVar2;
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x24);
  }
  if (iVar6 == 0) {
    uVar2 = FUN_0c125c38(0x2cbe81c8);
    uVar2 = FUN_0c5a9e44(param_2,uVar2,&UNK_0c66d9e5,0x277afa,0xb4,0x50,5,0,0xffffffd8,0);
    *(undefined4 *)(iVar4 + 0x24) = uVar2;
  }
  *(undefined4 *)(iVar1 + 0x28) = 0;
  FUN_0c5ada0c(iVar1);
  return;
}


