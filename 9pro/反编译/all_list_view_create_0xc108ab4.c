// all_list_view_create @ 0xc108ab4  (thumb)

undefined4 all_list_view_create(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c0fff94(param_1,1,0);
  FUN_0c10889c(param_1,0xfff0b9d8,0x2c64bf62);
  iVar2 = FUN_0c10889c(param_1,0xffffffff,uVar1);
  if (iVar2 == 0) {
    tail_add_content(param_1,0x2c64bf6b,uVar1);
    uVar1 = 1;
  }
  else {
    update_bar_color(param_1,0x2c64bf8a);
    uVar1 = 2;
  }
  return uVar1;
}


