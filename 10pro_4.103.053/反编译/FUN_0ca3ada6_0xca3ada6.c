// FUN_0ca3ada6 @ 0xca3ada6  (thumb)

void FUN_0ca3ada6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0x4c) = param_4;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x54) = param_4;
  uVar1 = FUN_0ca35b74(param_2);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar1 = FUN_0ca35b94(param_2);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  uVar1 = FUN_0ca35bb4(param_2);
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x1cc);
  return;
}


