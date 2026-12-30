// FUN_0c4d1d08 @ 0xc4d1d08  (thumb)

void FUN_0c4d1d08(int param_1,int param_2)

{
  if (param_2 == 2) {
    FUN_0c4c37d8();
    FUN_0c31ae44(0x2cb87bfc,0);
    scroll_by();
    FUN_0c31ae44(0x2cb87c34,1);
    remove_style_all();
    FUN_0c9a8f74(0x2cc03adc,4);
    FUN_0c4ce5b4();
    no_value();
    return;
  }
  if (param_2 == 0x12) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      FUN_0c130d20(4,0x2cbb7494,0x2cb7aa24,0x2cd28f90);
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4) = 2;
    FUN_0c4d1b4c();
  }
  return;
}


