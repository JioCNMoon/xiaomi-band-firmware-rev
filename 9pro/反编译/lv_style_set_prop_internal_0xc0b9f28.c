// lv_style_set_prop_internal @ 0xc0b9f28  (thumb)

void lv_style_set_prop_internal(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x24) <= iVar1) break;
    FUN_0c0b6c28(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4));
    *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  }
  FUN_0c0b66ba(param_2);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


