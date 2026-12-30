// APP_UX @ 0xc88f66c  (thumb)

void APP_UX(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c96fbec(param_2);
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 1;
  *(undefined4 *)(param_1 + 0x27c) = uVar1;
  func_0x0c4c8420(*(undefined4 *)(param_1 + 0x284));
  return;
}


