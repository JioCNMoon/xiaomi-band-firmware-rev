// FUN_0c85313c @ 0xc85313c  (thumb)

void FUN_0c85313c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char acStack_20 [8];
  
  *(undefined4 *)(param_1 + 0x24) = 0xc85310d;
  *(undefined4 *)(param_1 + 0x28) = 0xc8530fd;
  *(undefined4 *)(param_1 + 0x1c) = 0xc85312d;
  *(undefined4 *)(param_1 + 0x20) = 0xc85311d;
  *(undefined4 *)(param_1 + 0x14) = 0xc8530a9;
  *(undefined4 *)(param_1 + 0x18) = 0xc8530b9;
  *(undefined4 *)(param_1 + 0xc) = 0xc853079;
  *(undefined4 *)(param_1 + 0x10) = 0xc853091;
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  FUN_0c853004(param_1 + 0x2c);
  func_0x0c596e18(param_1 + 0x1b8,0,0x30);
  FUN_0c9005fc(&uStack_28,10);
  *(undefined4 *)(param_1 + 0x1e8) = uStack_28;
  *(undefined4 *)(param_1 + 0x1ec) = uStack_24;
  func_0x0c597080(param_1 + 0x30,param_1 + 0xb0);
  func_0x0c597080(param_1 + 0x50,param_1 + 0x134);
  func_0x0c597080(param_1 + 0x70,param_1 + 0x1b8);
  FUN_0c9005fc(acStack_20,10);
  func_0x0c596b90(param_1 + 0x90,acStack_20[0] == '\x01');
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c5f575c(iVar2,0xc853211,param_1);
  iVar3 = *(int *)(iVar2 + 0x3c);
  *(int *)(iVar2 + 0x3c) = iVar3 + 1;
  if (iVar3 != 0) {
    return;
  }
  uVar1 = FUN_0c8f7330(0x3b0001,0xc852ed1,0,0);
  *(undefined4 *)(iVar2 + 0x40) = uVar1;
  uVar1 = FUN_0c8f7330(0x3b0002,0xc852ea9,0,0);
  *(undefined4 *)(iVar2 + 0x44) = uVar1;
  uVar1 = FUN_0c8f7330(9,0xc852e85,0,0);
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  return;
}


