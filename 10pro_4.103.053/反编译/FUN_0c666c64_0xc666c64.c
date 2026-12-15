// FUN_0c666c64 @ 0xc666c64  (thumb)

void FUN_0c666c64(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_20 [12];
  
  iVar1 = FUN_0c66644c();
  *(int *)(param_1 + 0x70) = iVar1;
  if (iVar1 != 0) {
    FUN_0c666460(iVar1,0xc666b5d,param_1);
    if (*(int *)(param_1 + 0x70) == 0) {
      uVar2 = 0;
      iVar1 = 0;
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x70) + 0x20))();
      iVar1 = *(int *)(param_1 + 0x70);
      if (iVar1 != 0) {
        iVar1 = (**(code **)(iVar1 + 0x24))();
      }
    }
    func_0x0c596b90(param_1 + 0x74,0);
    func_0x0c596b90(param_1 + 0x94,uVar2);
    func_0x0c596b90(param_1 + 0xb4,iVar1);
    func_0x0c596b90(param_1 + 0xd4,0);
    func_0x0c596b90(param_1 + 0xf4,0);
    FUN_0c9005fc(acStack_20,7);
    func_0x0c596b90(param_1 + 0x154,acStack_20[0] == '\x01');
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    func_0x0c597080(param_1 + 0x114,param_1 + 0x1b4);
    func_0x0c597080(param_1 + 0x134,param_1 + 0x1c8);
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    func_0x0c597080(param_1 + 0x174,param_1 + 0x1d8);
    if (*(int *)(param_1 + 0x70) == 0) {
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      *(undefined4 *)(param_1 + 0x1e4) = 0;
      func_0x0c597080(param_1 + 0x194,param_1 + 0x1e0);
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x70) + 0x48))(param_1 + 0x1dc);
      *(undefined4 *)(param_1 + 0x1d8) = uVar2;
      func_0x0c5966c8(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      *(undefined4 *)(param_1 + 0x1e4) = 0;
      func_0x0c597080(param_1 + 0x194,param_1 + 0x1e0);
    }
    iVar1 = *(int *)(param_1 + 0x70);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(iVar1 + 0x44))(param_1 + 0x1e4);
      *(undefined4 *)(param_1 + 0x1e0) = uVar2;
      func_0x0c5966c8(param_1 + 0x194);
      iVar1 = *(int *)(param_1 + 0x70);
    }
    uVar2 = (**(code **)(iVar1 + 0x50))(0x30001,0xc6669e9,param_1,0);
    *(undefined4 *)(param_1 + 0x218) = uVar2;
    uVar2 = (**(code **)(*(int *)(param_1 + 0x70) + 0x50))(0x30003,0xc6669c9,param_1,0);
    *(undefined4 *)(param_1 + 0x10) = 0xc666ab5;
    *(undefined4 *)(param_1 + 0x14) = 0xc666c2d;
    *(undefined4 *)(param_1 + 0x1c) = 0xc6667a1;
    *(undefined4 *)(param_1 + 0xc) = 0xc666b09;
    *(undefined4 *)(param_1 + 0x24) = 0xc6665d9;
    *(undefined4 *)(param_1 + 0x28) = 0xc666a85;
    *(undefined4 *)(param_1 + 0x21c) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = 0xc666c49;
    *(undefined4 *)(param_1 + 0x20) = 0xc666691;
    *(undefined4 *)(param_1 + 0x34) = 0xc66661d;
    *(undefined4 *)(param_1 + 0x38) = 0xc666785;
    *(undefined4 *)(param_1 + 0x2c) = 0xc666a55;
    *(undefined4 *)(param_1 + 0x30) = 0xc666639;
    *(undefined4 *)(param_1 + 0x3c) = 0xc666725;
    *(undefined4 *)(param_1 + 0x40) = 0xc666659;
    *(undefined4 *)(param_1 + 0x44) = 0xc66697d;
    *(undefined4 *)(param_1 + 0x48) = 0xc66696d;
    *(undefined4 *)(param_1 + 0x4c) = 0xc66695d;
    *(undefined4 *)(param_1 + 0x50) = 0xc66694d;
    *(undefined4 *)(param_1 + 0x54) = 0xc66693d;
    *(undefined4 *)(param_1 + 0x58) = 0xc666929;
    *(undefined4 *)(param_1 + 0x5c) = 0xc6668f5;
    *(undefined4 *)(param_1 + 0x60) = 0xc66698d;
    *(undefined4 *)(param_1 + 100) = 0xc6668e1;
    *(undefined4 *)(param_1 + 0x68) = 0xc6668cd;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc57734,0x2cdcc0ec);
  return;
}


