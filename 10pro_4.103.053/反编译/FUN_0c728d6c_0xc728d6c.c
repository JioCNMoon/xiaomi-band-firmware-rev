// FUN_0c728d6c @ 0xc728d6c  (thumb)

void FUN_0c728d6c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_50;
  
  iVar1 = FUN_0ca58054(0x50);
  *(int *)(param_1 + 0x44) = iVar1;
  iVar2 = FUN_0c725f1c();
  *(int *)(iVar1 + 0x4c) = iVar2;
  (**(code **)(iVar2 + 0x18))(iVar2,0x2cc81e18);
  uVar3 = FUN_0ca41974(0x2cc81d74);
  FUN_0c5f96d8(param_2,uVar3,0,0,0);
  FUN_0c72c538(param_2,0x12);
  puVar6 = *(undefined4 **)(param_1 + 0x44);
  uVar3 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar3,0x144);
  uVar4 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c5966a0(uVar3,0xaaaaaa,0);
  uVar4 = FUN_0ca41974(0x2cc81e24);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c597290(uVar3,9,0,0);
  *puVar6 = uVar3;
  uVar3 = FUN_0ca41974(0x2cc817d8);
  uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc728ca5,0x222222,0x8c,0x50,5,0xffffffb0,0xffffffdd,puVar6);
  puVar6[1] = uVar3;
  uVar3 = FUN_0ca41974(0x2cc817f0);
  uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc7289e1,0xe52c20,0x8c,0x50,5,0x50,0xffffffdd,puVar6);
  puVar6[2] = uVar3;
  iVar2 = *(int *)(param_1 + 0x44);
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar3 = FUN_0ca41974(0x2cc81e3c);
    uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc728d25,0x222222,0x140,0x50,9,0,0xffffffd3,iVar2);
    iVar5 = *(int *)(iVar2 + 0x10);
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x10);
  }
  if (iVar5 == 0) {
    uVar3 = FUN_0ca41974(0x2cc81e4c);
    uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc728cdd,0x222222,0x140,0x50,9,0,0x2d,iVar2);
    iVar5 = *(int *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x14);
  }
  if (iVar5 == 0) {
    uVar3 = FUN_0ca41974(0x2cc8153c);
    uVar3 = FUN_0c72c5b0(param_2,uVar3,&UNK_0c729371,0x277afa,0x8c,0x50,5,0xffffffb0,0xffffffd8,
                         iVar2);
    iVar5 = *(int *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x18);
  }
  if (iVar5 == 0) {
    uVar3 = FUN_0ca41974(0x2cc813d0);
    uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc729315,0xe52c20,0x8c,0x50,5,0x50,0xffffffd8,iVar2);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    iVar2 = *(int *)(param_1 + 0x44);
    iVar5 = *(int *)(iVar2 + 0x1c);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x44);
    iVar5 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar5 == 0) {
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2cc81d80);
    func_0x0c597290(uVar3,9,0,0xffffffd8);
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    iVar5 = *(int *)(iVar2 + 0x20);
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x20);
  }
  if (iVar5 == 0) {
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc81e3c);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,9,0,0xffffffd8);
    iVar5 = *(int *)(iVar2 + 0x24);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x24);
  }
  if (iVar5 == 0) {
    uVar3 = func_0x0c597170(param_2);
    func_0x0c5964c0(uVar3,0x144);
    uVar4 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c5966a0(uVar3,0xaaaaaa,0);
    uVar4 = FUN_0ca41974(0x2cc81e64);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,9,0,0x50);
    iVar5 = *(int *)(iVar2 + 0x28);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x28);
  }
  if (iVar5 == 0) {
    uVar3 = FUN_0ca41974(0x2cc813d0);
    uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc729315,0xe52c20,0xb4,0x50,5,0,0xffffffe2,iVar2);
    *(undefined4 *)(iVar2 + 0x28) = uVar3;
    iVar2 = *(int *)(param_1 + 0x44);
    iVar5 = *(int *)(iVar2 + 0x2c);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x44);
    iVar5 = *(int *)(iVar2 + 0x2c);
  }
  if (iVar5 == 0) {
    uVar3 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar3,0x2cc81d80);
    func_0x0c597290(uVar3,9,0,0xffffffd8);
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    iVar5 = *(int *)(iVar2 + 0x30);
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x30);
  }
  if (iVar5 == 0) {
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc81e4c);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,9,0,0xffffffd8);
    iVar5 = *(int *)(iVar2 + 0x34);
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x34);
  }
  if (iVar5 == 0) {
    uVar3 = func_0x0c597170(param_2);
    uVar4 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c5966a0(uVar3,0xaaaaaa,0);
    uVar4 = FUN_0ca41974(0x2cc81e7c);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,9,0,0x50);
    iVar5 = *(int *)(iVar2 + 0x38);
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x38);
  }
  if (iVar5 == 0) {
    uVar3 = FUN_0ca41974(0x2cc813d0);
    uStack_50 = CONCAT13(uStack_50._3_1_,0xe50000);
    uStack_50 = CONCAT22(uStack_50._2_2_,0x2c20);
    uVar3 = FUN_0c72c5b0(param_2,uVar3,0xc729315,uStack_50,0xb4,0x50,5,0,0xffffffe2,iVar2);
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
  }
  *(undefined4 *)(iVar1 + 0x40) = 0;
  FUN_0c728a2c(iVar1);
  (**(code **)(*(int *)(iVar1 + 0x4c) + 0x20))(*(int *)(iVar1 + 0x4c),0x410003);
  (**(code **)(*(int *)(iVar1 + 0x4c) + 0x24))(*(int *)(iVar1 + 0x4c),0xc7288f9,param_2,iVar1);
  uVar3 = func_0x0c596ed8(&UNK_0c7293b9,300000,iVar1);
  *(undefined4 *)(iVar1 + 0x48) = uVar3;
  uVar3 = func_0x0c596ed8(0xc728c6d,2000,iVar1);
  *(undefined4 *)(iVar1 + 0x44) = uVar3;
  (*(code *)0x1c064fd9)();
  return;
}


