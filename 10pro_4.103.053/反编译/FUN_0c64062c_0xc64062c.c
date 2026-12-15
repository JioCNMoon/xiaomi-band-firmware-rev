// FUN_0c64062c @ 0xc64062c  (thumb)

void FUN_0c64062c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c6404ac();
  if (param_2 != 0) {
    param_2 = 1;
  }
  *(char *)(param_1 + 0x28) = (char)param_2;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_0c6404c0(uVar1,0,param_1,param_2,param_4);
  func_0x0c596e18(param_1 + 0x94,0,0x2e);
  *(undefined4 *)(param_1 + 0xc2) = 0;
  func_0x0c597080(param_1 + 0x34,0);
  func_0x0c596b90(param_1 + 0x54,0);
  func_0x0c597080(param_1 + 0x74,0);
  if (*(char *)(param_1 + 0x28) != '\0') {
    uVar1 = FUN_0c8d95a0(0x2cc42cdc);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    FUN_0c8d9cb4(uVar1,60000);
    FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x24),2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0xc6405c9;
  *(undefined4 *)(param_1 + 0x10) = 0xc64058d;
  *(undefined4 *)(param_1 + 0x14) = 0xc64057d;
  *(undefined4 *)(param_1 + 0x18) = 0xc64056d;
  *(undefined4 *)(param_1 + 0x1c) = 0xc64055d;
  return;
}


