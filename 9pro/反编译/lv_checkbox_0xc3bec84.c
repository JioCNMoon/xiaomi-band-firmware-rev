// lv_checkbox @ 0xc3bec84  (thumb)

void lv_checkbox(int param_1,uint param_2)

{
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) && (*(byte *)(param_1 + 0x1c) != param_2)
      ) && (*(code **)(param_1 + 8) != (code *)0x0)) {
    (**(code **)(param_1 + 8))(*(int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),param_2);
    *(char *)(param_1 + 0x1c) = (char)param_2;
  }
  return;
}


