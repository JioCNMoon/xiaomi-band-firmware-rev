// FUN_0c74af94 @ 0xc74af94  (thumb)

void FUN_0c74af94(undefined1 *param_1,int param_2)

{
  if (param_1 != (undefined1 *)0x0) {
    if (param_2 != 0) {
      FUN_0c72ad28(*piRam2013c118 + 0x58,param_1);
    }
    update_train_info_bak(*(undefined4 *)(param_1 + 0x10));
    if (((int)((uint)(byte)param_1[2] << 0x1e) < 0) && (*(code **)(param_1 + 0xc) != (code *)0x0)) {
      (**(code **)(param_1 + 0xc))(*param_1,6,0);
    }
    status_init(*(undefined4 *)(param_1 + 0x14));
    status_init(*(undefined4 *)(param_1 + 0x18));
    status_init(*(undefined4 *)(param_1 + 0x1c));
    status_init(param_1 + -8);
    return;
  }
  return;
}


