// FUN_0c73d220 @ 0xc73d220  (thumb)

void FUN_0c73d220(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int aiStack_40 [2];
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c889960(param_2);
  aiStack_40[1] = 0xc73d1a9;
  puStack_38 = &UNK_0c73dd99;
  puStack_2c = &UNK_0c73d9fd;
  puStack_28 = &UNK_0c73dca9;
  puStack_34 = &UNK_0c73e0fd;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  puStack_24 = &UNK_0c73dc4d;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_30 = 0;
  aiStack_40[0] = param_1;
  FUN_0c88997c(uVar1,aiStack_40);
  FUN_0c88b598(uVar1,0);
  uVar2 = FUN_0ca41974(0x2cc85cdc);
  FUN_0c889fb8(uVar1,uVar2,1,0,0);
  func_0x0c5964b8(uVar1,0x1000);
  func_0x0c596568(uVar1,0x38,0);
  func_0x0c596f00(uVar1,8,0);
  func_0x0c595d88(uVar1,0x20,0);
  FUN_0c8899d8(uVar1);
  return;
}


