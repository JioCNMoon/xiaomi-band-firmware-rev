// get_font_name @ 0xc399126  (thumb)

void get_font_name(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  param_3[0xa9] = param_4;
  if (param_1 == 0) {
    (**(code **)(*param_3 + 200))(param_3,0x12);
    FUN_0c3972a8(param_3,param_2);
    FUN_0c398e48(1,0x2c744b86,0x2c744b74,param_2);
  }
  else {
    FUN_0c3990b4(param_3,param_4,param_4);
  }
  return;
}


