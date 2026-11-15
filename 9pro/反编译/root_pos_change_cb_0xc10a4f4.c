// root_pos_change_cb @ 0xc10a4f4  (thumb)

void root_pos_change_cb(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = new_draw_detail_time(param_1,2,1);
  FUN_0c0ffd16(param_1,1);
  iVar2 = FUN_0c0ffea4(param_1,1);
  if ((iVar2 == 4) && (0 < iVar1)) {
    FUN_0c0febe4(param_1,iVar1);
    FUN_0c0ffe22(param_1,1);
    FUN_0c10a4da(param_1,2);
  }
  uVar3 = func_0x0c0fa1da(param_1);
  iVar1 = FUN_0c0fff1c(uVar3,1);
  if (iVar1 == 0) {
    FUN_0c10541c(uVar3,1);
    FUN_0c0ffd9e(uVar3,1,0xffffffff);
    FUN_0c0ffd16(uVar3,0xfffffffe);
    update_bar_color(uVar3,0x2c64c171);
    FUN_0c0ffd16(uVar3,1);
    root_pos_change_cb(uVar3);
  }
  FUN_0c0ffd04(uVar3);
  return;
}


