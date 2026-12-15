// panel_rail_init @ 0xc84fc79  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_rail_init(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c84fcbc;
  if (param_2 == 0) {
    if (param_1 == 0) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x48);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x18);
  }
  if (iVar2 != 0) {
    func_0x0c84e03c();
    iVar2 = *piVar1;
    *_DAT_0c84fcc0 = 0;
    if (iVar2 != 0) {
      func_0x0c596b38();
      *piVar1 = 0;
    }
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x18) = 0;
    }
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


