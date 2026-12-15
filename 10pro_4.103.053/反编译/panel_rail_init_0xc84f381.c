// panel_rail_init @ 0xc84f381  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_rail_init(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      return;
    }
    func_0x0c84e03c();
    uVar2 = _DAT_0c84f3d0;
    *_DAT_0c84f3cc = 0;
    func_0x0c595e00(uVar2,0,0x24);
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) {
      return;
    }
    func_0x0c84e03c();
    uVar2 = _DAT_0c84f3d0;
    puVar1 = _DAT_0c84f3cc;
    *_DAT_0c84f3cc = 0;
    func_0x0c595e00(uVar2,0,0x24,puVar1,param_4);
    *(undefined4 *)(param_2 + 0x18) = 0;
    if (param_1 == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


