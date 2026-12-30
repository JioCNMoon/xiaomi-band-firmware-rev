// FUN_0c3e4608 @ 0xc3e4608  (thumb)

undefined4 FUN_0c3e4608(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  update_bar_color(param_1,0x2c7593b7);
  create_compass_view(param_1,0xfff0b9d8);
  iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar1 < 1) {
    FUN_0c100968(param_1,0x2c7593c4);
    uVar2 = 0;
  }
  else {
    uVar2 = edit_cb(param_1,0xffffffff);
  }
  FUN_0c0ffd16(param_1,0xfffffffe);
  return uVar2;
}


