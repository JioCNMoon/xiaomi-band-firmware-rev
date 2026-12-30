// FUN_0c395fd6 @ 0xc395fd6  (thumb)

void FUN_0c395fd6(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = blend_mode(param_2);
  *(undefined4 *)(param_1 + 0x24c) = uVar1;
  *(byte *)(param_1 + 0x25a) = *(byte *)(param_1 + 0x25a) | 1;
  return;
}


