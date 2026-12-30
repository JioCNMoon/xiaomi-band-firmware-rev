// FUN_0c406ba8 @ 0xc406ba8  (thumb)

bool FUN_0c406ba8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x78);
    param_2[2] = *(undefined4 *)(param_1 + 0x80);
    param_2[1] = *(undefined4 *)(param_1 + 0x7c);
    param_2[3] = *(undefined4 *)(param_1 + 0x84);
  }
  else {
    city_list_create(2,0x2c75e40b,0x2c75e53e,param_4,param_4);
  }
  return param_1 == 0;
}


