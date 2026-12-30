// CC_DECODE @ 0xc88f694  (thumb)

void CC_DECODE(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c96fbec(param_2);
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 2;
  *(undefined4 *)(param_1 + 0x278) = uVar1;
  func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x284));
  return;
}


