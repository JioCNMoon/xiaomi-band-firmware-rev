// FUN_0c9b62e2 @ 0xc9b62e2  (thumb)

void FUN_0c9b62e2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(byte *)(param_2 + 0x60) = *(byte *)(param_2 + 0x60) | 1;
  *(undefined4 *)(param_2 + 100) = param_4;
  *(undefined4 *)(param_2 + 0x68) = param_4;
  *(undefined4 *)(param_2 + 0x6c) = param_4;
  *(undefined4 *)(param_2 + 0x70) = param_4;
  *(byte *)(param_2 + 0x10c) = *(byte *)(param_2 + 0x10c) & 0xfe | (byte)param_4 & 1;
  uVar1 = func_0x0ca00d50();
  *(undefined4 *)(param_2 + 0x5c) = uVar1;
  func_0x0ca00540(param_2,0x300);
  uVar1 = FUN_0c404d00();
  uVar2 = FUN_0c404d10();
  func_0x0ca003b0(param_2,uVar1,uVar2);
  return;
}


