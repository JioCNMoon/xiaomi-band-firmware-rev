// grid_layout2_create_ud @ 0xc0051c8  (thumb)

undefined4
grid_layout2_create_ud
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_2 == 0) {
    Gxf(param_1,6,0,param_4,param_4);
  }
  else {
    FUN_0c0042e0(param_1,0x50,0);
  }
  create_delete_btn(param_1);
  aid_to_del(param_1,param_4,param_5);
  FUN_0c0042e0(param_1,param_3,param_5);
  FUN_0c004ee8(param_1,0);
  return 0;
}


