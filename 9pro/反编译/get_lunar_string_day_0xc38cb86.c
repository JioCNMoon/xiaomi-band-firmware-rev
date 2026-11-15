// get_lunar_string_day @ 0xc38cb86  (thumb)

void get_lunar_string_day(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c1c2840(param_2[5],*(undefined4 *)(param_1 + 0x14),param_3,param_4,param_4);
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c1c08d0(*(undefined4 *)(param_3 + 0x14));
    iVar1 = iVar1 + 1;
  }
  func_0x0c1c0ed0(param_2[5],iVar1);
  (**(code **)(*param_2 + 0xc4))(param_2,0x82,param_1);
  return;
}


