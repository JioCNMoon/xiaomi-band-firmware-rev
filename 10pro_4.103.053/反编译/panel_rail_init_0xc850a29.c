// panel_rail_init @ 0xc850a29  (thumb)

void panel_rail_init(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  func_0x0c84e03c();
  *(undefined4 *)(param_2 + 0x18) = 0;
  return;
}


