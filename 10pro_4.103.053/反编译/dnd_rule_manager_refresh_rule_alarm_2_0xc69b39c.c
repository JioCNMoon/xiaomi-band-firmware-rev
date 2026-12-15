// dnd_rule_manager_refresh_rule_alarm_2 @ 0xc69b39c  (thumb)

void dnd_rule_manager_refresh_rule_alarm_2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  iVar1 = FUN_0c69a200();
  *(int *)(param_1 + 200) = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc64f0c,0x2cc65e90,0x2cdcf190);
    return;
  }
  iVar1 = FUN_0c698768();
  *(char *)(param_1 + 0x16f4) = (char)iVar1;
  if ((iVar1 != 0) && (iVar1 = FUN_0c698778(), iVar1 != 0)) {
    *(int *)(param_1 + 200) = iVar1;
    FUN_0ca4ef40(6,0,0x2cc64f38,0x2cc65e90,0x2cdcf190);
  }
  iVar1 = *(int *)(param_1 + 200);
  uVar2 = (**(code **)(iVar1 + 0x4c))();
  func_0x0c597080(param_1 + 0xcc,uVar2);
  uVar2 = (**(code **)(iVar1 + 0x44))();
  func_0x0c597080(param_1 + 0xec,uVar2);
  uVar2 = (**(code **)(iVar1 + 0x48))();
  func_0x0c596b90(param_1 + 0x10c,uVar2);
  func_0x0c597080(param_1 + 300,0);
  func_0x0c597080(param_1 + 0x14c,0);
  func_0x0c597080(param_1 + 0x16c,0);
  func_0x0c596b90(param_1 + 0x18c,0);
  uVar2 = (**(code **)(iVar1 + 0x2c))();
  func_0x0c596b90(param_1 + 0x1ac,uVar2);
  uStack_2c = 0;
  uVar2 = (**(code **)(iVar1 + 0x58))(&uStack_2c);
  func_0x0c597080(param_1 + 0x1cc,uStack_2c);
  func_0x0c596b90(param_1 + 0x1ec,uVar2);
  func_0x0c597080(param_1 + 0x20c,0);
  uVar2 = FUN_0c69b07c(param_1);
  func_0x0c596b90(param_1 + 0x22c,uVar2);
  FUN_0c69ad34(param_1,1,0x2cc64ef8,param_1 + 0x24c,param_1 + 0x2ac,param_1 + 0x30c,0);
  FUN_0c69ad34(param_1,2,0x2cc64f00,param_1 + 0x26c,param_1 + 0x2cc,param_1 + 0x32c,1);
  FUN_0c69ad34(param_1,3,0x2cc64f04,param_1 + 0x28c,param_1 + 0x2ec,param_1 + 0x34c,2);
  uVar2 = (**(code **)(iVar1 + 0x1c))();
  func_0x0c596b90(param_1 + 0x36c,uVar2);
  uVar2 = (**(code **)(iVar1 + 0x20))();
  func_0x0c596b90(param_1 + 0x38c,uVar2);
  uVar2 = (**(code **)(iVar1 + 0x24))();
  func_0x0c596b90(param_1 + 0x3ac,uVar2);
  uVar2 = (**(code **)(iVar1 + 0x28))();
  func_0x0c597080(param_1 + 0x3cc,uVar2);
  uStack_28 = 0;
  uVar2 = (**(code **)(iVar1 + 0x5c))(&uStack_28);
  func_0x0c597080(param_1 + 0x3ec,uStack_28);
  func_0x0c596b90(param_1 + 0x40c,uVar2);
  auStack_24[0] = 0;
  (**(code **)(iVar1 + 0x60))(auStack_24);
  func_0x0c597080(param_1 + 0x42c,auStack_24[0]);
  func_0x0c596b90(param_1 + 0x44c,0);
  uVar2 = FUN_0c69a200();
  FUN_0c69a214(uVar2,0xc69b115,param_1);
  *(undefined4 *)(param_1 + 0xc) = 0xc69a3f1;
  *(undefined4 *)(param_1 + 0x10) = 0xc69a40d;
  *(undefined4 *)(param_1 + 0x14) = 0xc69abed;
  *(undefined4 *)(param_1 + 0x18) = 0xc69af45;
  *(undefined4 *)(param_1 + 0x20) = 0xc69ab9d;
  *(undefined4 *)(param_1 + 0x24) = 0xc69ab31;
  *(undefined4 *)(param_1 + 0x28) = 0xc69ab55;
  *(undefined4 *)(param_1 + 0x2c) = 0xc69a979;
  *(undefined4 *)(param_1 + 0x30) = 0xc69ae35;
  *(undefined4 *)(param_1 + 0x34) = 0xc69a449;
  *(undefined4 *)(param_1 + 0x40) = 0xc69a469;
  *(undefined4 *)(param_1 + 0x44) = 0xc69a8c1;
  *(undefined4 *)(param_1 + 0x3c) = 0xc69a9a1;
  *(undefined4 *)(param_1 + 0x48) = 0xc69a8b1;
  *(undefined4 *)(param_1 + 0x4c) = 0xc69a89d;
  *(undefined4 *)(param_1 + 0x54) = 0xc69a889;
  *(undefined4 *)(param_1 + 0x58) = 0xc69a875;
  *(undefined4 *)(param_1 + 0x60) = 0xc69a861;
  *(undefined4 *)(param_1 + 100) = 0xc69a95d;
  *(undefined4 *)(param_1 + 0x5c) = 0xc69a84d;
  *(undefined4 *)(param_1 + 0x78) = 0xc69a839;
  *(undefined4 *)(param_1 + 0x68) = 0xc69a825;
  *(undefined4 *)(param_1 + 0x6c) = 0xc69a811;
  *(undefined4 *)(param_1 + 0x70) = 0xc69a7fd;
  *(undefined4 *)(param_1 + 0x74) = 0xc69b745;
  *(undefined4 *)(param_1 + 0x7c) = 0xc69a7e9;
  *(undefined4 *)(param_1 + 0x80) = 0xc69a7d5;
  *(undefined4 *)(param_1 + 0x84) = 0xc69a7c1;
  *(undefined4 *)(param_1 + 0x88) = 0xc69a7ad;
  *(undefined4 *)(param_1 + 0x1c) = 0xc69a939;
  *(undefined4 *)(param_1 + 0x94) = 0xc69a799;
  *(undefined4 *)(param_1 + 0x8c) = 0xc69a785;
  *(undefined4 *)(param_1 + 0x98) = 0xc69a771;
  *(undefined4 *)(param_1 + 0x90) = 0xc69a75d;
  *(undefined4 *)(param_1 + 0x9c) = 0xc69a749;
  *(undefined4 *)(param_1 + 0xb0) = 0xc69a4a9;
  *(undefined4 *)(param_1 + 0xb4) = 0xc69a4c9;
  *(undefined4 *)(param_1 + 0xac) = 0xc69a489;
  *(undefined4 *)(param_1 + 0x38) = 0xc69a429;
  *(undefined4 *)(param_1 + 0xbc) = 0xc69a721;
  *(undefined4 *)(param_1 + 0xc0) = 0xc69a70d;
  *(undefined4 *)(param_1 + 0xb8) = 0xc69a735;
  *(undefined4 *)(param_1 + 0xa4) = 0xc69a6d1;
  *(undefined4 *)(param_1 + 0xa8) = 0xc69a6bd;
  *(undefined4 *)(param_1 + 0xc4) = 0xc69a6f9;
  *(undefined4 *)(param_1 + 0xa0) = 0xc69a6e5;
  *(undefined4 *)(param_1 + 0x50) = 0xc69a6a9;
  FUN_0ca4ef40(6,0,0x2cc64f60,0x2cc65e90,0x2cdcf190);
  return;
}


