// FUN_0c476fec @ 0xc476fec  (thumb)

void FUN_0c476fec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_0c476fb8();
    }
    (**(code **)(param_1 + 0x14))
              (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),param_3,
               *(code **)(param_1 + 0x14),param_4);
    FUN_0c070790(param_1);
  }
  return;
}


