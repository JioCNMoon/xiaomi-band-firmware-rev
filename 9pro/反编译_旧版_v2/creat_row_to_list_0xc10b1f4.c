// creat_row_to_list @ 0xc10b1f4  (thumb)

undefined4 creat_row_to_list(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c0ffea4(param_1,1);
  if (iVar2 == -1) {
    FUN_0c106ea8(param_1);
  }
  iVar2 = FUN_0c0ffea4(param_1,1);
  bVar1 = iVar2 != 0;
  if (bVar1) {
    uVar3 = FUN_0c0fff94(param_1,1,0);
    app_mijia_start_timer(param_1,uVar3,0x2c65c306);
    func_0x0c44eb2c(param_1,1);
    FUN_0c0ffd16(param_1,0xfffffffe);
  }
  else {
    FUN_0c10889c(param_1,0xfff0b9d8,0x2c64beb6);
    func_0x0c44eb2c(param_1,1);
    FUN_0c0ffd16(param_1,0xfffffffe);
    draw_updata_day(param_1);
  }
  on_signal(param_1,bVar1);
  if (bVar1) {
    FUN_0c106ea8(param_1,1);
    FUN_0c106ea8();
    FUN_0c0ffe22();
    uVar3 = 4;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


