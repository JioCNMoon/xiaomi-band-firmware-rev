// get_phone_state @ 0xc9f4228  (thumb)

undefined4 get_phone_state(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = is_temp_list_add_msg(param_1,1);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c60b864(param_1,0x2ccb9a88);
    return 0;
  }
  burial_point_page_view_event(param_1,0xffffffff,0x2ccbab00);
  iVar2 = device_wrist_on(param_1,0xffffffff);
  if (iVar2 != 0) {
    FUN_0c992534(uVar1,iVar2);
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c9ee32c(param_1,0xffffffff,&UNK_0cab4299,uVar1);
  return 0;
}


