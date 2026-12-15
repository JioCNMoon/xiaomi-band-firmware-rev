// panel_rail_init_4 @ 0xc84f820  (thumb)

void panel_rail_init_4(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      return;
    }
    FUN_0c84e03c();
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) {
      return;
    }
    FUN_0c84e03c();
    *(undefined4 *)(param_2 + 0x18) = 0;
    if (param_1 == 0) {
      uRam2011655c = 0;
      return;
    }
  }
  uRam2011655c = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


