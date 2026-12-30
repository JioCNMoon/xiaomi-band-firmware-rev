// FUN_0c787d92 @ 0xc787d92  (thumb)

undefined4 FUN_0c787d92(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*param_1 == 0) {
    return 0x36b2;
  }
  iVar1 = FUN_0c789464();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,8);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = *param_1;
      FUN_0c21ce44(iVar1 + 0x1810);
      *puVar2 = 0;
      if (*(int *)(iVar1 + 0x1800) == 0) {
        *(undefined4 **)(iVar1 + 0x1800) = puVar2;
      }
      else {
        **(undefined4 **)(iVar1 + 0x1804) = puVar2;
      }
      *(undefined4 **)(iVar1 + 0x1804) = puVar2;
      font_manager_check_font_file(iVar1 + 0x1810);
      return 0;
    }
    return 0x2715;
  }
  return 0x36b3;
}


