// scroll_handler @ 0xc374770  (thumb)

void scroll_handler(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c7425c4;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


