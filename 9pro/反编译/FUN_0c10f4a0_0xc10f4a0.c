//  @ 0xc10f4a0  (thumb)

undefined4 FUN_0c10f4a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  
  iVar1 = FUN_0c10077c();
  if (iVar1 == 0) {
    FUN_0c10f3dc(*param_2,0x2c64cf72);
  }
  else {
    ctrl_find_widget_by_id(iVar1,&UNK_0c18f919,0);
    FUN_0c107540(iVar1,extraout_r1,param_1,param_1 >> 0x1f);
    FUN_0c108804(iVar1,param_2);
    iVar2 = default_control_btn_click_handler(iVar1,2,1,0,0,0);
    iVar3 = FUN_0c0fff1c(iVar1,0xffffffff);
    if (iVar2 != 0) {
      FUN_0c10f428(iVar1);
    }
    func_0x0c0f8cc4(*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xa0));
    if (iVar3 != 0) {
      if (iVar2 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


