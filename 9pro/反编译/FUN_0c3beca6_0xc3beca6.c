// FUN_0c3beca6 @ 0xc3beca6  (thumb)

void FUN_0c3beca6(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) && (*(int *)(param_1 + 4) != 0)) {
    lv_checkbox(param_1,0);
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x24) = 0;
    FUN_0c3bcb68(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


