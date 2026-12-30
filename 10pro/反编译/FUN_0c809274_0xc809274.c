// FUN_0c809274 @ 0xc809274  (thumb)

undefined4 FUN_0c809274(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  fusion_center_page_control_next();
  uVar1 = async_complete_screen_state_change(1,0x70);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  FUN_0c2214e8(param_2,uVar1,&UNK_0c8c9585);
  FUN_0c21df84(*(undefined4 *)(param_1 + 0x1c),param_1);
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x20)) {
    FUN_0c2215a4(*(undefined4 *)(param_1 + 0x1c));
  }
  FUN_0c21cdc4(param_1);
  return 1;
}


