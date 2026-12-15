// FUN_0c71d3d0 @ 0xc71d3d0  (thumb)

void FUN_0c71d3d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_20 [3];
  
  uVar1 = FUN_0c71d138();
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  func_0x0c596b90(param_1 + 0x4c,0);
  func_0x0c595e00(param_1 + 0x30c,0,8);
  FUN_0c71d338((undefined4 *)(param_1 + 0x48));
  func_0x0c597080(param_1 + 0x6c,param_1 + 0x30c);
  uVar1 = FUN_0c71a534();
  func_0x0c597080(param_1 + 0x8c,uVar1);
  FUN_0c9005fc(aiStack_20,0xd);
  iVar2 = param_1 + 0x10c;
  func_0x0c596b90(param_1 + 0xac,(uint)(aiStack_20[0] << 0xd) >> 0x1f);
  FUN_0c9081b0(iVar2);
  *(undefined1 *)(param_1 + 0x20a) = 0;
  func_0x0c596b70(param_1 + 0xcc,iVar2,param_1 + 0x20b,0xff,iVar2);
  uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x60))();
  func_0x0c596b90(param_1 + 0xec,uVar1);
  FUN_0c71d14c(*(undefined4 *)(param_1 + 0x48),&UNK_0c71d4f1,param_1);
  *(undefined4 *)(param_1 + 0xc) = 0xc71d319;
  *(undefined **)(param_1 + 0x10) = &UNK_0c71d1d1;
  *(undefined4 *)(param_1 + 0x14) = 0xc71d309;
  *(undefined4 *)(param_1 + 0x18) = 0xc71d2f9;
  *(undefined4 *)(param_1 + 0x24) = 0xc71d2c1;
  *(undefined4 *)(param_1 + 0x28) = 0xc71d2b1;
  *(undefined4 *)(param_1 + 0x2c) = 0xc71d2a1;
  *(undefined4 *)(param_1 + 0x30) = 0xc71d291;
  *(undefined4 *)(param_1 + 0x34) = 0xc71d281;
  *(undefined4 *)(param_1 + 0x1c) = 0xc71d2e9;
  *(undefined **)(param_1 + 0x38) = &UNK_0c71d271;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c71d261;
  *(undefined **)(param_1 + 0x40) = &UNK_0c71d1e5;
  *(undefined **)(param_1 + 0x44) = &UNK_0c71d251;
  *(undefined4 *)(param_1 + 0x20) = 0xc71d2d5;
  return;
}


