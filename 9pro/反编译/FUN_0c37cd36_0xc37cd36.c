// FUN_0c37cd36 @ 0xc37cd36  (thumb)

void FUN_0c37cd36(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = blend_mode(param_2);
  *(undefined4 *)(param_1 + 0x26c) = uVar1;
  *(byte *)(param_1 + 0x274) = *(byte *)(param_1 + 0x274) | 1;
  return;
}


