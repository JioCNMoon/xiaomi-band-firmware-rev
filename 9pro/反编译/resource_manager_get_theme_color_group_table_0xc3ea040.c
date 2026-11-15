// resource_manager_get_theme_color_group_table @ 0xc3ea040  (thumb)

int resource_manager_get_theme_color_group_table
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    func_0x0c4349c0(auStack_30,0,0x18);
    auStack_30[0] = 6;
    iStack_2c = param_1;
    uStack_28 = param_2;
    iVar1 = FUN_0c3e9c34(auStack_30,1,param_3,param_4);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}


