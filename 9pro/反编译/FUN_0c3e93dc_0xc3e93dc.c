// FUN_0c3e93dc @ 0xc3e93dc  (thumb)

undefined4 FUN_0c3e93dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  update_bar_color(param_1,0x2c759b07,param_3,param_4,param_4);
  create_compass_view(param_1,0xfff0b9d8);
  iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar1 == 0) {
    update_bar_color(param_1,0x2c759b07);
    uVar2 = FUN_0c10a58c(param_1,0x10,1);
    func_0x0c4349c0(uVar2,0,0x10);
    update_status_bar(param_1,0xfff0b9d8);
  }
  else {
    uVar2 = edit_cb(param_1,0xffffffff);
  }
  FUN_0c0ffd16(param_1,0xfffffffe);
  return uVar2;
}


