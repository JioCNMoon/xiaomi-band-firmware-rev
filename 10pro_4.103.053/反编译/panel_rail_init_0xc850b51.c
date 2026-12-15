// panel_rail_init @ 0xc850b51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_rail_init(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c850b88,_DAT_0c850b84,_DAT_0c850b80);
  }
  else if (*(int *)(param_2 + 0x18) != 0) {
    func_0x0c84e03c();
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}


