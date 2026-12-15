// panel_rail_init_5 @ 0xc84fc78  (thumb)

void panel_rail_init_5(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (param_1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x48);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x18);
  }
  if (iVar1 != 0) {
    FUN_0c84e03c();
    uRam20116568 = 0;
    if (iRam20116564 != 0) {
      func_0x0c596b38();
      iRam20116564 = 0;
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


