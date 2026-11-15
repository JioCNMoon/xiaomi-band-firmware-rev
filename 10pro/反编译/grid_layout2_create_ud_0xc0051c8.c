// grid_layout2_create_ud @ 0xc0051c8  (FUN_0c3a2658)

undefined4
grid_layout2_create_ud
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_2 == 0) {
    image_coord_x(param_1,6,0,param_4,param_4);
  }
  else {
    image_coord_y(param_1,0x50,0);
  }
  FUN_0c0043a0(param_1);
  lIF(param_1,param_4,param_5);
  image_coord_y(param_1,param_3,param_5);
  update_order_info_list_cb(param_1,0);
  return 0;
}


