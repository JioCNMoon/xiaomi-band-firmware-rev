// panel_rail_init_2 @ 0xc84eea4  (thumb)

void panel_rail_init_2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      return;
    }
    FUN_0c84e03c();
    iRam20116508 = param_2;
    func_0x0c595e00(0x201164e4,0,0x24);
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) {
      return;
    }
    FUN_0c84e03c();
    iRam20116508 = 0;
    func_0x0c595e00(0x201164e4,0,0x24,0x20116508,param_4);
    *(undefined4 *)(param_2 + 0x18) = 0;
    if (param_1 == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


