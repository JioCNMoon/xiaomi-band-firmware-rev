// panel_rail_init @ 0xc84f821  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_rail_init(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      return;
    }
    func_0x0c84e03c();
    *_DAT_0c84f858 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) {
      return;
    }
    func_0x0c84e03c();
    puVar1 = _DAT_0c84f858;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *puVar1 = 0;
    if (param_1 == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


