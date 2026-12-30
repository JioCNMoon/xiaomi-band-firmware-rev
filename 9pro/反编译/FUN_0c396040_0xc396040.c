// FUN_0c396040 @ 0xc396040  (thumb)

void FUN_0c396040(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = blend_mode(param_2);
  FUN_0c1c2f3a(*(undefined4 *)(param_1 + 0x240),uVar1,0x20001);
  FUN_0c1c2f4a(*(undefined4 *)(param_1 + 0x240),uVar1 >> 0x18,0x20001);
  *(uint *)(param_1 + 0x244) = uVar1;
  return;
}


