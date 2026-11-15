// only_one_updata_info_time @ 0xc628da0  (FUN_0c3a2658)

undefined4
only_one_updata_info_time(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  if (*param_4 != 0) {
    func_0x0c60c4d8(param_4 + 2,param_2,param_3);
    return 0;
  }
  *param_4 = 1;
  func_0x0c60c614(param_1,param_4 + 2,0,1,param_4);
  func_0x0c60c4d8(param_4 + 2,param_2,param_3);
  return 0;
}


