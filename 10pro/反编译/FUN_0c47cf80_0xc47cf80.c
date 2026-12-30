// FUN_0c47cf80 @ 0xc47cf80  (thumb)

void FUN_0c47cf80(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(4,0x2cba4764,0x2cba48a8,0x2cd23264,*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x40));
  func_0x0c4c9520(param_1 + 0x14,0,0x70);
  puVar3 = *(undefined4 **)(param_1 + 0x84);
  if ((puVar3[0x10] & 0xfffffffb) != 0) {
    FUN_0c47c8e0(param_1);
    *(undefined4 *)(param_1 + 0x24) = 10;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    uVar1 = func_0x0c4c7bb0(*(undefined4 *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = FUN_0c125c38(0x2cba4794);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    *(undefined4 *)(param_1 + 0x28) = 0x130;
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined **)(param_1 + 0x2c) = &UNK_0c53c649;
    *(undefined1 *)(param_1 + 0x38) = 0;
    uVar1 = FUN_0c125c38(0x2cba46e0);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = FUN_0c125c38(0x2cba4698);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    *(undefined4 *)(param_1 + 0x44) = 0xd8;
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x15c);
  uVar1 = FUN_0c4787e0(*(undefined1 *)(puVar3 + 1));
  uVar2 = FUN_0c4787ac(*(undefined1 *)(puVar3 + 1));
  func_0x0c4c8d60(uVar4,uVar1,uVar2,*puVar3);
  FUN_0c47c8e0(param_1);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 10;
  uVar1 = func_0x0c4c7bb0(*(undefined4 *)(param_1 + 0x15c));
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = FUN_0c125c38(0x2cba4780);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = 0x130;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c53c60d;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 10;
  uVar1 = func_0x0c4c7bb0(*(undefined4 *)(param_1 + 0x160));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = FUN_0c125c38(0x2cba4794);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x48) = &UNK_0c53c649;
  *(undefined4 *)(param_1 + 0x5c) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0x130;
  *(undefined1 *)(param_1 + 0x54) = 0;
  uVar1 = FUN_0c125c38(0x2cba46e0);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  uVar1 = FUN_0c125c38(0x2cba4698);
  *(undefined4 *)(param_1 + 0x60) = 0xd8;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 10;
  uVar1 = FUN_0c125c38(0x2cba47a4);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x144;
  *(undefined **)(param_1 + 0x80) = &UNK_0c53c869;
  return;
}


