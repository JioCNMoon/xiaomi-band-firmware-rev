// file_handler_get @ 0xc0057c0  (FUN_0c3a2658)

undefined4 file_handler_get(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x0c004d48();
  FUN_0c004368(param_1);
  image_coord_y(param_1,0x7a,0);
  if (**(char **)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) == -0x7b) {
    uVar1 = 0xfa;
  }
  else {
    uVar1 = 100;
  }
  func_0x0c0291f0(uVar1);
  uVar1 = update_order_info_list_cb(param_1,param_2);
  func_0x0c004d98(param_1);
  return uVar1;
}


