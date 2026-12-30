// set_editing @ 0xc7ef38c  (FUN_0c3a2658)

void set_editing(int *param_1)

{
  func_0x0c7f8168();
  if (*(code **)(*param_1 + 0x58) == (code *)&UNK_0c8af375) {
    (**(code **)(*(int *)param_1[0x62] + 0x2c))();
    get_gesture_dir(param_1);
    return;
  }
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}


