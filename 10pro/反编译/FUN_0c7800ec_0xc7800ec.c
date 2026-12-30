// FUN_0c7800ec @ 0xc7800ec  (thumb)

void FUN_0c7800ec(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    FUN_0c72ad28(param_1 + 8);
    update_train_info_bak(*param_2);
    status_init();
    status_init(param_2 + -2);
    return;
  }
  return;
}


