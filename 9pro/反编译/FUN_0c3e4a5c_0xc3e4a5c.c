// FUN_0c3e4a5c @ 0xc3e4a5c  (thumb)

undefined4 FUN_0c3e4a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c108804(param_1,0x2c62b00f,param_3,param_4,param_4);
  create_compass_view(param_1,0xfff0b9d8);
  iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c108804(param_1,0x2c62b00f);
    uVar2 = FUN_0c10a58c(param_1,4,1);
    func_0x0c4349c0(uVar2,0,4);
    update_status_bar(param_1,0xfff0b9d8);
  }
  else {
    uVar2 = edit_cb(param_1,0xffffffff);
  }
  FUN_0c0ffd16(param_1,0xfffffffe);
  return uVar2;
}


