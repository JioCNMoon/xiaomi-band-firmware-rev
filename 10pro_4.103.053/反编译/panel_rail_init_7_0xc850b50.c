// panel_rail_init_7 @ 0xc850b50  (thumb)

void panel_rail_init_7(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdeffc8);
  }
  else if (*(int *)(param_2 + 0x18) != 0) {
    FUN_0c84e03c();
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}


