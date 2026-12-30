// stop_btn_callback @ 0xc7ef38c  (thumb)

void stop_btn_callback(int *param_1)

{
  FUN_0c7f8168();
  if (*(code **)(*param_1 + 0x58) == (code *)&UNK_0c8af375) {
    (**(code **)(*(int *)param_1[0x62] + 0x2c))();
    FUN_0c7e2b70(param_1);
    return;
  }
  (**(code **)(*param_1 + 0x58))(param_1);
  return;
}


