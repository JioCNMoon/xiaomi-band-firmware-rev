// FUN_0c619d64 @ 0xc619d64  (thumb)

void FUN_0c619d64(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param_1 + 0xc) = 0xc61978d;
  *(undefined4 *)(param_1 + 0x10) = 0xc618e49;
  *(undefined4 *)(param_1 + 0x14) = 0xc618c95;
  *(undefined4 *)(param_1 + 0x2c) = 0xc618cbd;
  *(undefined4 *)(param_1 + 0x30) = 0xc619bf9;
  *(int *)(param_1 + 0xb0) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0xc618c6d;
  *(undefined4 *)(param_1 + 0x38) = 0xc619635;
  *(undefined4 *)(param_1 + 0x1c) = 0xc618c81;
  *(undefined **)(param_1 + 0x20) = &UNK_0c61a0b9;
  *(undefined **)(param_1 + 0x24) = &UNK_0c61a039;
  *(undefined4 *)(param_1 + 0x28) = 0xc618ca9;
  *(undefined4 *)(param_1 + 0x34) = 0xc618fd1;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c61a569;
  *(undefined4 *)(param_1 + 0x40) = 0xc619ba9;
  *(undefined4 *)(param_1 + 0x44) = 0xc618f39;
  *(undefined4 *)(param_1 + 0x48) = 0xc619611;
  *(undefined4 *)(param_1 + 0x4c) = 0xc618cd1;
  *(undefined4 *)(param_1 + 0x50) = 0xc618ced;
  *(undefined4 *)(param_1 + 0x54) = 0xc619055;
  *(undefined4 *)(param_1 + 0x58) = 0xc619ae9;
  *(undefined4 *)(param_1 + 0x5c) = 0xc619a71;
  *(undefined4 *)(param_1 + 0x60) = 0xc619559;
  *(undefined4 *)(param_1 + 100) = 0xc619b45;
  *(undefined4 *)(param_1 + 0x68) = 0xc61950d;
  *(undefined **)(param_1 + 0x6c) = &UNK_0c61a009;
  *(undefined4 *)(param_1 + 0x70) = 0xc6194d9;
  *(undefined4 *)(param_1 + 0x7c) = 0xc618d01;
  *(undefined4 *)(param_1 + 0x80) = 0xc618d15;
  *(undefined4 *)(param_1 + 0x84) = 0xc619485;
  *(undefined4 *)(param_1 + 0x74) = 0xc6190c1;
  *(undefined4 *)(param_1 + 0x78) = 0xc619081;
  *(undefined4 *)(param_1 + 0x88) = 0xc619475;
  *(undefined4 *)(param_1 + 0x8c) = 0xc619465;
  *(undefined4 *)(param_1 + 0x90) = 0xc619455;
  *(undefined4 *)(param_1 + 0x94) = 0xc619441;
  *(undefined4 *)(param_1 + 0x98) = 0xc61942d;
  *(undefined4 *)(param_1 + 0x9c) = 0xc619395;
  *(undefined **)(param_1 + 0xa0) = &UNK_0c619fc9;
  *(undefined4 *)(param_1 + 0xa4) = 0xc619381;
  *(undefined4 *)(param_1 + 0xa8) = 0xc61936d;
  *(undefined4 *)(param_1 + 0xac) = 0xc619351;
  uVar1 = (**(code **)(param_2 + 0x40))(param_2);
  func_0x0c596b90(param_1 + 0xb4,0xffffffff);
  func_0x0c597080(param_1 + 0xd4,0);
  func_0x0c596b90(param_1 + 0xf4,uVar1);
  func_0x0c597080(param_1 + 0x114,0);
  func_0x0c597080(param_1 + 0x134,0);
  func_0x0c597080(param_1 + 0x154,0);
  if (cRam201057f4 == '\0') {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xb0) + 0xa4))();
    func_0x0c596b90(0x201057f8,uVar1);
    cRam201057f4 = '\x01';
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xb0) + 0xa4))();
    func_0x0c596508(0x201057f8,uVar1);
  }
  func_0x0c596b90(param_1 + 0x174,0);
  FUN_0c618a4c(*(undefined4 *)(param_1 + 0xb0),0xc619145,param_1);
  if (cRam20105818 == '\0') {
    func_0x0c597080(0x201058ec);
    cRam20105818 = '\x01';
  }
  uVar3 = FUN_0ca4fa14(0);
  *(undefined8 *)(param_1 + 0x430) = uVar3;
  iVar2 = FUN_0c54c948(0x2cc4bd1c,0);
  FUN_0c54c84c(0x2cc4bd1c,iVar2 + 1);
  FUN_0ca4ef40(6,0,0x2cc4bd38,0x2cc4a27c,0x2cdc6cb4);
  return;
}


