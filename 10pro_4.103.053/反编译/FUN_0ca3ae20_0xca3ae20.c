// FUN_0ca3ae20 @ 0xca3ae20  (thumb)

void FUN_0ca3ae20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0ca2cfec();
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x70) = param_4;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


