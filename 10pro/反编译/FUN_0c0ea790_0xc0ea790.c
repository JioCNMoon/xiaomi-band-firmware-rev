// FUN_0c0ea790 @ 0xc0ea790  (thumb)

void FUN_0c0ea790(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_4) {
  case 0x31:
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
    return;
  case 0x32:
    (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x44));
    return;
  case 0x33:
    (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 0x6c));
    return;
  case 0x34:
    (**(code **)(param_1 + 0x88))(*(undefined4 *)(param_1 + 0x94));
    break;
  case 0x35:
    (**(code **)(param_1 + 0xb0))(*(undefined4 *)(param_1 + 0xbc));
    return;
  }
  return;
}


