// FUN_0c6993e8 @ 0xc6993e8  (thumb)

void FUN_0c6993e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    uVar1 = FUN_0c8ee498(0x2ce0a7c0,0xc699011,param_1,0,param_4);
    *(undefined4 *)(param_1 + 0xb4) = uVar1;
  }
  FUN_0c69a2dc(param_1);
  if (*(int *)(param_1 + 0xc4) != 0) {
    return;
  }
  uVar1 = FUN_0c8ee498(0x2ce0a798,0xc699105,param_1,0,param_4);
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  return;
}


