// FUN_0c7a5744 @ 0xc7a5744  (thumb)

void FUN_0c7a5744(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x40) = param_2;
  uVar1 = async_complete_screen_state_change(1,0x70);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  FUN_0c2214e8(param_2,uVar1,&UNK_0c86616d);
  **(int **)(param_1 + 0x3c) = param_1;
  return;
}


